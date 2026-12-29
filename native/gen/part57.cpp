#include "game.hpp"
// make2 7949
Value f71(Value name_6672, Value sh2_6673, double s2_6674) { Globals& G = *now_; 
Value kind3_6675 = element(G.KIND_252, name_6672); Value out7_6676 = made(SHAPE(14), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_6675)) {
return null;
}
Value all6_6677 = ({ const Value t631 = get(sh2_6673, NM(184), SITE(500)); truthy(t631) ? t631 : listed({sh2_6673}); }); Value low9_6678 = (truthy(get(sh2_6673, NM(185), SITE(502))) ? element(({ const Value t632[] = {listed({get(sh2_6673, NM(185), SITE(501))})}; call(G.box_256, undefined, t632, uint32_t(1)); }), 3.0) : Value(((equal(name_6672, TX(77)) || equal(kind3_6675, TX(78))) ? 0.0 : 0.1))); Value leafy_6680 = (equal(lengthOf(all6_6677, SITE(504)), Value(1.0)) ? all6_6677 : ({ const Value t633 = all6_6677; ({ const Value t634[] = {Value(function(w73, "", 1, {kind3_6675, sh2_6673, all6_6677, name_6672}, 2))}; invoke(t633, NM(4), SITE(503), t634, uint32_t(1)); }); })); Value wood4_6681 = (less(lengthOf(all6_6677, SITE(506)), Value(1.0), 1) ? ({ const Value t635 = all6_6677; ({ const Value t636[] = {Value(function(w74, "", 1, {sh2_6673, all6_6677, name_6672, kind3_6675}, 2))}; invoke(t635, NM(4), SITE(505), t636, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_6680, SITE(507)))) {
return null;
}
const Value t638 = listOf(({ const Value t637[] = {leafy_6680}; call(G.box_256, undefined, t637, uint32_t(1)); })); Value x02_6682 = element(t638, 0.0); Value x12_6683 = element(t638, 1.0); Box* y02_6684 = box(element(t638, 2.0)); Value y12_6685 = element(t638, 3.0);
if (!truthy(get(sh2_6673, NM(184), SITE(508)))) {
(void)(y02_6684->v = Value(Jmax(num(y02_6684->v), num(low9_6678))));
}
double W6_6686 = (num(x12_6683) - num(x02_6682)); double H5_6687 = (num(y12_6685) - num(y02_6684->v));
if (equal(kind3_6675, TX(79))) {
{
double r_6707 = (Jmin(W6_6686, (H5_6687 * 1.3)) * ((equal(name_6672, TX(77)) || equal(name_6672, TX(80))) ? 0.17 : 0.135)); double G14_6708 = (r_6707 * 1.55);
double i_6709 = 0.0;
{ Value gy_6710 = add(y02_6684->v, Value((r_6707 * 0.5)));
for (; less(gy_6710, y12_6685, 0); (void)(gy_6710 = add(gy_6710, Value((G14_6708 * 0.8))))) {
{ Value gx_6711 = ({ Value t641 = add(x02_6682, Value((r_6707 * 0.4))); add(t641, Value(((double(i32(i_6709) & i32(1.0)) * G14_6708) * 0.5))); });
for (; less(gx_6711, x12_6683, 0); (void)(gx_6711 = add(gx_6711, Value(G14_6708)))) {
{
(i_6709 = (i_6709 + 1.0));
Value cx_6712 = ({ Value t642 = gx_6711; add(t642, Value((((num(f77(Value(i_6709), 1.0, s2_6674)) - 0.5) * G14_6708) * 1.15))); }); Value cy_6713 = ({ Value t643 = gy_6710; add(t643, Value((((num(f77(Value(i_6709), 2.0, s2_6674)) - 0.5) * G14_6708) * 1.2))); });
if ((!truthy(f75(cx_6712, cy_6713, y02_6684, leafy_6680)) || less(f77(Value(i_6709), 3.0, s2_6674), Value(0.2), 0))) {
continue;
}
double R3_6714 = (r_6707 * (0.55 + (0.85 * num(f77(Value(i_6709), 4.0, s2_6674))))); double up6_6715 = ((num(cy_6713) - num(y02_6684->v)) / H5_6687);
if (truthy(({ const Value t644 = f75(cx_6712, Value((num(cy_6713) - (R3_6714 * 0.5))), y02_6684, leafy_6680); !truthy(t644) ? t644 : Value(less(f77(Value(i_6709), 5.0, s2_6674), Value((1.05 - (0.5 * up6_6715))), 0)); }))) {
{
Value l_6716 = Value(array()); double tilt2_6717 = ((num(f77(Value(i_6709), 8.0, s2_6674)) - 0.5) * 0.5); double A3_6718 = (1.08 + (0.16 * num(f77(Value(i_6709), 7.0, s2_6674)))); double B8_6719 = (0.84 - (0.22 * num(f77(Value(i_6709), 9.0, s2_6674))));
{ double e_6720 = 0.0;
for (; (e_6720 <= 5.0); (e_6720 = (e_6720 + 1.0))) {
{
double a2_6721 = (M_PI * (A3_6718 + ((B8_6719 * e_6720) / 5.0)));
(void)({ const Value t646 = l_6716; ({ const Value t647[] = {listed({add(cx_6712, Value((std::cos(a2_6721) * R3_6714))), add(add(cy_6713, Value(((std::sin(a2_6721) * R3_6714) * 0.74))), Value(((std::cos(a2_6721) * R3_6714) * tilt2_6717)))})}; invoke(t646, NM(5), SITE(509), t647, uint32_t(1)); }); });
}
} }
{ double e_6722 = 4.0;
for (; (e_6722 > 0.0); (e_6722 = (e_6722 - 1.0))) {
{
double a2_6723 = (M_PI * (A3_6718 + ((B8_6719 * e_6722) / 5.0))); Value v_6724 = ({ Value t650 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t650, double(i32(({ double t649 = e_6722; (t649 + i_6709); })) & i32(3.0))); });
(void)({ const Value t651 = l_6716; ({ const Value t652[] = {listed({add(cx_6712, Value(((std::cos(a2_6723) * R3_6714) * 0.9))), add(add(cy_6713, Value(((std::sin(a2_6723) * R3_6714) * num(v_6724)))), Value(((std::cos(a2_6723) * R3_6714) * tilt2_6717)))})}; invoke(t651, NM(5), SITE(510), t652, uint32_t(1)); }); });
}
} }
(void)({ const Value t653 = get(out7_6676, NM(179), SITE(511)); ({ const Value t654[] = {f78(cx_6712, cy_6713, l_6716, y02_6684, leafy_6680)}; invoke(t653, NM(5), SITE(512), t654, uint32_t(1)); }); });
}
}
for (Walk t655(listed({Value(0.0), Value(1.0)})); t655.next();) { Value o_6725 = t655.now();
{
double d_6726 = (truthy(o_6725) ? 1.0 : (-1.0)); Value side7_6727 = ({ const Value t656[] = {Value((0.5 + ((d_6726 * (num(cx_6712) - (num(add(x02_6682, x12_6683)) / 2.0))) / W6_6686)))}; call(G.clamp_25, undefined, t656, uint32_t(1)); });
if (({ Value t657 = f77(Value(i_6709), 6.0, s2_6674); less(t657, Value(((0.16 + (0.5 * up6_6715)) + (0.42 * num(side7_6727)))), 1); })) {
continue;
}
Value l_6728 = Value(array()); double m3_6729 = (M_PI * (0.5 - (d_6726 * 0.13)));
{ double e_6730 = 0.0;
for (; (e_6730 <= 5.0); (e_6730 = (e_6730 + 1.0))) {
{
double a2_6731 = (m3_6729 + (((e_6730 / 5.0) - 0.5) * 2.1));
(void)({ const Value t659 = l_6728; ({ const Value t660[] = {listed({add(cx_6712, Value(((std::cos(a2_6731) * R3_6714) * (truthy(double(i32(e_6730) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_6713, Value(((std::sin(a2_6731) * R3_6714) * (truthy(double(i32(e_6730) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t659, NM(5), SITE(513), t660, uint32_t(1)); }); });
}
} }
{ double e_6732 = 4.0;
for (; (e_6732 > 0.0); (e_6732 = (e_6732 - 1.0))) {
{
double a2_6733 = (m3_6729 + (((e_6732 / 5.0) - 0.5) * 2.1));
(void)({ const Value t662 = l_6728; ({ const Value t663[] = {listed({add(cx_6712, Value(((std::cos(a2_6733) * R3_6714) * 0.6))), add(cy_6713, Value(((std::sin(a2_6733) * R3_6714) * (truthy(double(i32(e_6732) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t662, NM(5), SITE(514), t663, uint32_t(1)); }); });
}
} }
(void)({ const Value t664 = element(get(out7_6676, NM(180), SITE(515)), o_6725); ({ const Value t665[] = {f78(cx_6712, cy_6713, l_6728, y02_6684, leafy_6680)}; invoke(t664, NM(5), SITE(516), t665, uint32_t(1)); }); });
}
}
{ double e_6734 = 0.0;
for (; (e_6734 < 2.0); (e_6734 = (e_6734 + 1.0))) {
{
double a2_6735 = ({ Value t668 = ({ double t667 = i_6709; f77(Value(t667), (10.0 + e_6734), s2_6674); }); (num(t668) * G.TAU5_251); }); Value x_6736 = add(cx_6712, Value(((std::cos(a2_6735) * R3_6714) * 1.05))); Value y_6737 = add(cy_6713, Value(((std::sin(a2_6735) * R3_6714) * 0.8))); double q2_6738 = (r_6707 * (0.15 + (0.08 * num(({ double t669 = i_6709; f77(Value(t669), (14.0 + e_6734), s2_6674); }))))); double t_6739 = (num(({ double t670 = i_6709; f77(Value(t670), (17.0 + e_6734), s2_6674); })) * 3.0);
if (!truthy(f75(x_6736, y_6737, y02_6684, leafy_6680))) {
continue;
}
Value l_6740 = listed({listed({Value((num(x_6736) - (std::cos(t_6739) * q2_6738))), Value((num(y_6737) - (std::sin(t_6739) * q2_6738)))}), listed({add(x_6736, Value(((std::sin(t_6739) * q2_6738) * 0.5))), Value((num(y_6737) - ((std::cos(t_6739) * q2_6738) * 0.5)))}), listed({add(x_6736, Value((std::cos(t_6739) * q2_6738))), add(y_6737, Value(((std::sin(t_6739) * q2_6738) * 1.3)))})});
if (({ double t672 = ((num(y_6737) - num(y02_6684->v)) / H5_6687); (t672 > (0.3 + (0.4 * num(({ double t671 = i_6709; f77(Value(t671), (20.0 + e_6734), s2_6674); }))))); })) {
for (Walk t673(listed({Value(0.0), Value(1.0)})); t673.next();) { Value o_6741 = t673.now();
{
if (less(({ const Value t674[] = {Value((0.5 + (({ double t675 = (truthy(o_6741) ? 1.0 : (-1.0)); (t675 * (num(x_6736) - (num(add(x02_6682, x12_6683)) / 2.0))); }) / W6_6686)))}; call(G.clamp_25, undefined, t674, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t676 = element(get(out7_6676, NM(181), SITE(517)), o_6741); ({ const Value t677[] = {l_6740}; invoke(t676, NM(5), SITE(518), t677, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t678 = get(out7_6676, NM(179), SITE(519)); ({ const Value t679[] = {l_6740}; invoke(t678, NM(5), SITE(520), t679, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t680 = leafy_6680; ({ const Value t681[] = {Value(function(w80, "", 2, {Value(r_6707), Value(reinterpret_cast<uint64_t>(y02_6684), 0), Value(H5_6687), wood4_6681, out7_6676, Value(s2_6674), leafy_6680}, 2))}; invoke(t680, NM(12), SITE(521), t681, uint32_t(1)); }); });
}
} else {
if (equal(kind3_6675, TX(81))) {
{
double n3_6765 = ((H5_6687 > 0.7) ? 9.0 : 6.0);
{ double i_6766 = 0.0;
for (; (i_6766 < n3_6765); (i_6766 = (i_6766 + 1.0))) {
{
Value y_6767 = ({ Value t684 = y02_6684->v; add(t684, Value((H5_6687 * (0.04 + ((0.88 * ({ double t683 = i_6766; (t683 + (0.35 * num(f77(Value(i_6766), 1.0, s2_6674)))); })) / n3_6765))))); }); Value g_6768 = ({ const Value t685[] = {leafy_6680, y_6767, Value(1.0)}; call(G.span2_257, undefined, t685, uint32_t(3)); });
if (!truthy(g_6768)) {
continue;
}
const Value t686 = listOf(g_6768); Value a2_6769 = element(t686, 0.0); Value b_6770 = element(t686, 1.0); double w_6771 = (num(b_6770) - num(a2_6769)); double mid6_6772 = (num(add(a2_6769, b_6770)) / 2.0); double d_6773 = ((H5_6687 / n3_6765) * 0.5);
if ((w_6771 < 0.03)) {
continue;
}
double k_6774 = double(i32(Jmax(4.0, Jround((w_6771 / 0.035)))) | i32(1.0)); Value l_6775 = Value(array());
{ double e_6776 = 0.0;
for (; (e_6776 <= k_6774); (e_6776 = (e_6776 + 1.0))) {
{
double u_6777 = (e_6776 / k_6774);
(void)({ const Value t688 = l_6775; ({ const Value t689[] = {listed({({ const Value t690[] = {a2_6769, b_6770, Value((0.05 + (0.9 * u_6777)))}; call(G.mix_26, undefined, t690, uint32_t(3)); }), add(add(y_6767, Value(((d_6773 * 0.5) * std::sin((M_PI * u_6777))))), Value((d_6773 * 0.1)))})}; invoke(t688, NM(5), SITE(522), t689, uint32_t(1)); }); });
}
} }
{ double e_6778 = k_6774;
for (; (e_6778 >= 0.0); (e_6778 = (e_6778 - 1.0))) {
{
double u_6779 = (e_6778 / k_6774);
(void)({ const Value t692 = l_6775; ({ const Value t693[] = {listed({({ const Value t694[] = {a2_6769, b_6770, Value((0.05 + (0.9 * u_6779)))}; call(G.mix_26, undefined, t694, uint32_t(3)); }), Value(({ Value t697 = add(y_6767, Value(((d_6773 * 0.5) * std::sin((M_PI * u_6779))))); (num(t697) - ({ double t696 = (d_6773 * (truthy(double(i32(e_6778) & i32(1.0))) ? 0.95 : 0.3)); (t696 * (0.7 + (0.5 * num(f77(Value(({ double t695 = (i_6766 * 20.0); (t695 + e_6778); })), 2.0, s2_6674))))); })); }))})}; invoke(t692, NM(5), SITE(523), t693, uint32_t(1)); }); });
}
} }
(void)({ const Value t698 = get(out7_6676, NM(179), SITE(524)); ({ const Value t699[] = {({ const Value t700 = l_6775; ({ const Value t701[] = {Value(function(w83, "", 1, {Value(mid6_6772), Value(reinterpret_cast<uint64_t>(y02_6684), 0), leafy_6680}, 2))}; invoke(t700, NM(41), SITE(525), t701, uint32_t(1)); }); })}; invoke(t698, NM(5), SITE(526), t699, uint32_t(1)); }); });
for (Walk t702(listed({Value(0.0), Value(1.0)})); t702.next();) { Value o_6781 = t702.now();
{
double D9_6782 = (truthy(o_6781) ? 1.0 : (-1.0)); Value E2_6783 = (truthy(o_6781) ? b_6770 : a2_6769);
{ double e_6784 = 0.0;
for (; (e_6784 < 3.0); (e_6784 = (e_6784 + 1.0))) {
{
double u_6785 = ({ double t705 = (0.1 + (0.3 * e_6784)); (t705 + (0.12 * num(f77(Value(({ double t704 = (i_6766 * 9.0); (t704 + e_6784); })), 3.0, s2_6674)))); }); Value x_6786 = ({ const Value t706[] = {E2_6783, Value(mid6_6772), Value(u_6785)}; call(G.mix_26, undefined, t706, uint32_t(3)); }); double z_6787 = (w_6771 * 0.15); Value v_6788 = add(y_6767, Value((d_6773 * (0.95 + (0.5 * u_6785)))));
if (truthy(f75(x_6786, v_6788, y02_6684, leafy_6680))) {
(void)({ const Value t707 = element(get(out7_6676, NM(180), SITE(527)), o_6781); ({ const Value t708[] = {f78(x_6786, v_6788, listed({listed({Value((num(x_6786) - (D9_6782 * z_6787))), add(v_6788, Value((d_6773 * 0.34)))}), listed({add(x_6786, Value(((D9_6782 * z_6787) * 0.2))), add(v_6788, Value((d_6773 * 0.12)))}), listed({add(x_6786, Value(((D9_6782 * z_6787) * 0.9))), Value((num(v_6788) - (d_6773 * 0.34)))}), listed({add(x_6786, Value(((D9_6782 * z_6787) * 0.1))), Value((num(v_6788) - (d_6773 * 0.16)))}), listed({Value((num(x_6786) - ((D9_6782 * z_6787) * 0.5))), add(v_6788, Value((d_6773 * 0.06)))})}), y02_6684, leafy_6680)}; invoke(t707, NM(5), SITE(528), t708, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_6675, TX(82))) {
{
(void)({ const Value t709 = leafy_6680; ({ const Value t710[] = {Value(function(w84, "", 2, {low9_6678, sh2_6673, out7_6676, Value(s2_6674)}, 2))}; invoke(t709, NM(12), SITE(529), t710, uint32_t(1)); }); });
}
} else {
if (equal(kind3_6675, TX(83))) {
{
{ double i_6818 = 0.0;
for (; (i_6818 < 34.0); (i_6818 = (i_6818 + 1.0))) {
{
Value y_6819 = ({ const Value t712[] = {add(y02_6684->v, Value(0.03)), Value((num(y12_6685) - 0.1)), Value((i_6818 / 34.0))}; call(G.mix_26, undefined, t712, uint32_t(3)); }); Value g_6820 = ({ const Value t713[] = {leafy_6680, y_6819, Value(1.0)}; call(G.span2_257, undefined, t713, uint32_t(3)); });
if (!truthy(g_6820)) {
continue;
}
double u_6821 = (0.1 + (0.8 * num(f77(Value(i_6818), 1.0, s2_6674)))); Value x_6822 = ({ const Value t714[] = {element(g_6820, 0.0), element(g_6820, 1.0), Value(u_6821)}; call(G.mix_26, undefined, t714, uint32_t(3)); }); double w_6823 = (({ Value t715 = element(g_6820, 1.0); (num(t715) - num(element(g_6820, 0.0))); }) * 0.09); double z_6824 = (0.05 + (0.05 * num(f77(Value(i_6818), 2.0, s2_6674)))); Value l_6825 = f78(x_6822, y_6819, listed({listed({Value((num(x_6822) - (w_6823 * 0.4))), Value((num(y_6819) - (z_6824 * 0.5)))}), listed({Value((num(x_6822) - w_6823)), add(y_6819, Value((z_6824 * 0.2)))}), listed({add(x_6822, Value((w_6823 * 0.2))), add(y_6819, Value(z_6824))}), listed({add(x_6822, Value(w_6823)), add(y_6819, Value((z_6824 * 0.1)))})}), y02_6684, leafy_6680);
if ((Jmod(i_6818, 3.0) == 0.0)) {
(void)({ const Value t716 = get(out7_6676, NM(179), SITE(530)); ({ const Value t717[] = {l_6825}; invoke(t716, NM(5), SITE(531), t717, uint32_t(1)); }); });
} else {
for (Walk t718(listed({Value(0.0), Value(1.0)})); t718.next();) { Value o_6826 = t718.now();
if (((truthy(o_6826) ? u_6821 : (1.0 - u_6821)) > 0.45)) {
(void)({ const Value t719 = element(get(out7_6676, NM(180), SITE(532)), o_6826); ({ const Value t720[] = {l_6825}; invoke(t719, NM(5), SITE(533), t720, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_6675, TX(84))) {
{
for (Walk t721((truthy(lengthOf(leafy_6680, SITE(534))) ? leafy_6680 : all6_6677)); t721.next();) { Value l_6827 = t721.now();
{
const Value t723 = listOf(({ const Value t722[] = {listed({l_6827})}; call(G.box_256, undefined, t722, uint32_t(1)); })); Value a2_6828 = element(t723, 0.0); Value b_6829 = element(t723, 1.0); Value d_6830 = element(t723, 2.0); Value e_6831 = element(t723, 3.0);
if (({ double t724 = (num(e_6831) - num(d_6830)); (t724 < ((num(b_6829) - num(a2_6828)) * 0.8)); })) {
continue;
}
double N8_6832 = 3.0;
{ double i_6833 = 1.0;
for (; (i_6833 <= N8_6832); (i_6833 = (i_6833 + 1.0))) {
{
Value x_6834 = ({ const Value t726[] = {a2_6828, b_6829, Value((i_6833 / (N8_6832 + 1.0)))}; call(G.mix_26, undefined, t726, uint32_t(3)); }); Value g_6835 = ({ const Value t727[] = {listed({l_6827}), x_6834, Value(0.0)}; call(G.span2_257, undefined, t727, uint32_t(3)); });
if ((!truthy(g_6835) || (({ Value t728 = element(g_6835, 1.0); (num(t728) - num(element(g_6835, 0.0))); }) < 0.06))) {
continue;
}
double w_6836 = ((num(b_6829) - num(a2_6828)) * 0.035); Value v_6837 = listed({listed({Value((num(x_6834) - w_6836)), add(element(g_6835, 0.0), Value(0.005))}), listed({Value((num(x_6834) - w_6836)), Value((num(element(g_6835, 1.0)) - 0.02))}), listed({add(x_6834, Value(w_6836)), Value((num(element(g_6835, 1.0)) - 0.02))}), listed({add(x_6834, Value(w_6836)), add(element(g_6835, 0.0), Value(0.005))})});
(void)({ const Value t729 = get(out7_6676, NM(179), SITE(535)); ({ const Value t730[] = {v_6837}; invoke(t729, NM(5), SITE(536), t730, uint32_t(1)); }); });
for (Walk t731(listed({Value(0.0), Value(1.0)})); t731.next();) { Value o_6838 = t731.now();
if (({ double t732 = i_6833; (t732 == (truthy(o_6838) ? N8_6832 : 1.0)); })) {
(void)({ const Value t733 = element(get(out7_6676, NM(180), SITE(537)), o_6838); ({ const Value t734[] = {({ const Value t735 = v_6837; ({ const Value t736[] = {Value(function(w87, "", 1, {o_6838, Value(w_6836)}, 2))}; invoke(t735, NM(41), SITE(538), t736, uint32_t(1)); }); })}; invoke(t733, NM(5), SITE(539), t734, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_6675, TX(78))) {
{
{ double i_6840 = 0.0;
for (; (i_6840 < 4.0); (i_6840 = (i_6840 + 1.0))) {
{
Value x_6841 = ({ const Value t738[] = {x02_6682, x12_6683, Value(({ double t739 = (0.18 + (0.2 * i_6840)); (t739 + (0.1 * num(f77(Value(i_6840), 1.0, s2_6674)))); }))}; call(G.mix_26, undefined, t738, uint32_t(3)); }); Value y_6842 = ({ const Value t740[] = {y02_6684->v, y12_6685, Value((0.35 + (0.4 * num(f77(Value(i_6840), 2.0, s2_6674)))))}; call(G.mix_26, undefined, t740, uint32_t(3)); }); double z_6843 = (H5_6687 * (0.16 + (0.16 * num(f77(Value(i_6840), 3.0, s2_6674))))); double t_6844 = (((num(f77(Value(i_6840), 4.0, s2_6674)) - 0.5) * W6_6686) * 0.22);
if (truthy(f75(x_6841, y_6842, y02_6684, leafy_6680))) {
(void)({ const Value t741 = get(out7_6676, NM(179), SITE(540)); ({ const Value t742[] = {f78(x_6841, y_6842, listed({listed({x_6841, add(y_6842, Value(z_6843))}), listed({add(add(x_6841, Value((t_6844 * 0.6))), Value((W6_6686 * 0.018))), add(y_6842, Value((z_6843 * 0.2)))}), listed({add(x_6841, Value(t_6844)), Value((num(y_6842) - z_6843))}), listed({Value((num(add(x_6841, Value((t_6844 * 0.4)))) - (W6_6686 * 0.012))), add(y_6842, Value((z_6843 * 0.1)))})}), y02_6684, leafy_6680)}; invoke(t741, NM(5), SITE(541), t742, uint32_t(1)); }); });
}
}
} }
for (Walk t743(listed({Value(0.0), Value(1.0)})); t743.next();) { Value o_6845 = t743.now();
{
double D9_6846 = (truthy(o_6845) ? 1.0 : (-1.0)); Value x_6847 = ({ const Value t744[] = {x02_6682, x12_6683, Value((0.5 + (D9_6846 * 0.2)))}; call(G.mix_26, undefined, t744, uint32_t(3)); }); Value y_6848 = add(y02_6684->v, Value((H5_6687 * 0.68)));
(void)({ const Value t745 = element(get(out7_6676, NM(180), SITE(542)), o_6845); ({ const Value t746[] = {f78(x_6847, y_6848, listed({listed({Value((num(x_6847) - ((D9_6846 * W6_6686) * 0.16))), add(y_6848, Value((H5_6687 * 0.2)))}), listed({add(x_6847, Value(((D9_6846 * W6_6686) * 0.08))), add(y_6848, Value((H5_6687 * 0.13)))}), listed({add(x_6847, Value(((D9_6846 * W6_6686) * 0.2))), Value((num(y_6848) - (H5_6687 * 0.1)))}), listed({add(x_6847, Value(((D9_6846 * W6_6686) * 0.02))), Value((num(y_6848) - (H5_6687 * 0.02)))})}), y02_6684, leafy_6680)}; invoke(t745, NM(5), SITE(543), t746, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh2_6673, NM(185), SITE(544)))) {
{
const Value t748 = listOf(({ const Value t747[] = {listed({get(sh2_6673, NM(185), SITE(545))})}; call(G.box_256, undefined, t747, uint32_t(1)); })); Value a2_6849 = element(t748, 0.0); Value b_6850 = element(t748, 1.0); Value d_6851 = element(t748, 2.0); Value e_6852 = element(t748, 3.0); Value foot7_6853 = ({ const Value t749 = Value(function(w88, "", 1, {}, 2)); ({ const Value t750[] = {({ const Value t751[] = {listed({get(sh2_6673, NM(185), SITE(546))}), add(d_6851, Value(((num(e_6852) - num(d_6851)) * 0.15))), Value(1.0)}; call(G.span2_257, undefined, t751, uint32_t(3)); })}; call(t749, undefined, t750, uint32_t(1)); }); });
{ double i_6855 = 0.0;
for (; (i_6855 < 6.0); (i_6855 = (i_6855 + 1.0))) {
{
Value y_6856 = ({ const Value t753[] = {d_6851, e_6852, Value((({ double t754 = i_6855; (t754 + (0.5 * num(f77(Value(i_6855), 40.0, s2_6674)))); }) / 6.0))}; call(G.mix_26, undefined, t753, uint32_t(3)); }); Value g_6857 = ({ const Value t755[] = {listed({get(sh2_6673, NM(185), SITE(547))}), y_6856, Value(1.0)}; call(G.span2_257, undefined, t755, uint32_t(3)); }); Value g2_6858 = ({ const Value t756[] = {listed({get(sh2_6673, NM(185), SITE(548))}), Value(({ double t757 = (num(e_6852) - 0.001); Jmin(t757, num(add(y_6856, Value(((num(e_6852) - num(d_6851)) * 0.14))))); })), Value(1.0)}; call(G.span2_257, undefined, t756, uint32_t(3)); });
if ((!truthy(g_6857) || !truthy(g2_6858))) {
continue;
}
if ((({ double t759 = ({ Value t758 = element(g_6857, 1.0); (num(t758) - num(element(g_6857, 0.0))); }); (t759 > (1.5 * num(foot7_6853))); }) || ({ double t761 = ({ Value t760 = element(g2_6858, 1.0); (num(t760) - num(element(g2_6858, 0.0))); }); (t761 > (1.5 * num(foot7_6853))); }))) {
continue;
}
double u_6859 = (0.2 + (0.6 * num(f77(Value(i_6855), 41.0, s2_6674)))); double w_6860 = (({ Value t762 = element(g_6857, 1.0); (num(t762) - num(element(g_6857, 0.0))); }) * 0.1);
(void)({ const Value t763 = get(out7_6676, NM(183), SITE(549)); ({ const Value t764[] = {listed({listed({Value((num(({ const Value t765[] = {element(g_6857, 0.0), element(g_6857, 1.0), Value(u_6859)}; call(G.mix_26, undefined, t765, uint32_t(3)); })) - w_6860)), y_6856}), listed({({ const Value t766[] = {element(g2_6858, 0.0), element(g2_6858, 1.0), Value(u_6859)}; call(G.mix_26, undefined, t766, uint32_t(3)); }), add(y_6856, Value(((num(e_6852) - num(d_6851)) * 0.14)))}), listed({add(({ const Value t767[] = {element(g_6857, 0.0), element(g_6857, 1.0), Value(u_6859)}; call(G.mix_26, undefined, t767, uint32_t(3)); }), Value(w_6860)), y_6856})})}; invoke(t763, NM(5), SITE(550), t764, uint32_t(1)); }); });
}
} }
(void)({ a2_6849; undefined; });
(void)({ b_6850; undefined; });
}
}
return out7_6676;
}
// function 9812
Value w160(const Call& c) { (void)c;     Value p_7542 = c[0]; 
return element(p_7542, 1.0);
}
// function 14727
Value w243(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8191 = c.fn->held_()[0];  Value X_8218 = c[0]; 
Value t2_8219 = ({ const Value t3719 = world_8191; ({ const Value t3720[] = {X_8218}; invoke(t3719, NM(64), SITE(2403), t3720, uint32_t(1)); }); });
return (truthy(({ const Value t3727 = ({ Value t3723; t3723 = ({ const Value t3724 = get(t2_8219, NM(65), SITE(2404)); if (t3724.none()) goto L3722; get(t3724, NM(66), SITE(2405)); }); L3722: t3723; }); truthy(t3727) ? t3727 : ({ const Value t3725 = regex(TX(97), ""); ({ const Value t3726[] = {get(t2_8219, NM(67), SITE(2406))}; invoke(t3725, NM(186), SITE(2407), t3726, uint32_t(1)); }); }); })) ? ({ const Value t3721[] = {world_8191, X_8218, Value(0.0)}; call(G.lookOf_465, undefined, t3721, uint32_t(3)); }) : null);
}
// r 14732
Value f244(Value n3_8222, Value sd_8197, Box* g_8201) { Globals& G = *now_; 
return ({ const Value t3728[] = {sd_8197, add(Value(1750.0), n3_8222), g_8201->v}; call(G.hash_29, undefined, t3728, uint32_t(3)); });
}
Value w244(const Call& c) { (void)c; const Value sd_8197 = c.fn->held_()[0]; Box* g_8201 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f244(c[0], sd_8197, g_8201)); }
// down5 16646
Value f254(Value x2_8387, Value Hb_8324, Box* peak3_8330, Box* top2_8331, Value run9_8383) { Globals& G = *now_; 
return add(Hb_8324, Value(({ double t4227 = (num(peak3_8330->v) - num(Hb_8324)); (t4227 * num(({ const Value t4224[] = {Value(({ double t4226 = (num(({ Value t4225 = top2_8331->v; add(t4225, element(run9_8383, 1.0)); })) - num(x2_8387)); (t4226 / num(element(run9_8383, 1.0))); }))}; call(G.clamp_25, undefined, t4224, uint32_t(1)); }))); })));
}
// bend3 16784
Value f268(Value q2_8476, Value arcs_8350, Value want_8351) { Globals& G = *now_; 
double a2_8477 = (-1.0); Value b_8478 = lengthOf(arcs_8350, SITE(2728));
while ((({ Value t4303 = b_8478; (num(t4303) - a2_8477); }) > 1.0)) {
{
double h4_8485 = double(i32(num(({ double t4304 = a2_8477; add(Value(t4304), b_8478); }))) >> (u32(1.0) & 31));
if (less(get(element(arcs_8350, h4_8485), NM(0), SITE(2729)), q2_8476, 2)) {
(void)(a2_8477 = h4_8485);
} else {
(void)(b_8478 = Value(h4_8485));
}
}
}
if ((a2_8477 < 0.0)) {
return listed({Value(0.0), element(want_8351, 0.0)});
}
Value o_8479 = element(arcs_8350, a2_8477); double u_8480 = (num(q2_8476) - num(get(o_8479, NM(0), SITE(2730))));
if (less(Value(u_8480), get(o_8479, NM(11), SITE(2731)), 3)) {
return listed({Value(0.0), ({ Value t4308 = ({ Value t4305 = element(want_8351, 0.0); add(t4305, get(o_8479, NM(407), SITE(2732))); }); add(t4308, Value(({ Value t4307 = get(o_8479, NM(107), SITE(2733)); (num(t4307) * ({ Value t4306 = get(o_8479, NM(11), SITE(2734)); (num(t4306) - num(get(o_8479, NM(406), SITE(2735)))); })); }))); })});
}
double end_8481 = (u_8480 - ({ Value t4309 = get(o_8479, NM(11), SITE(2736)); (num(t4309) - num(get(o_8479, NM(406), SITE(2737)))); })); double v_8482 = Jmin(u_8480, ({ Value t4310 = get(o_8479, NM(11), SITE(2738)); (num(t4310) - num(get(o_8479, NM(406), SITE(2739)))); })); double into2_8483 = (less(Value(v_8482), get(o_8479, NM(406), SITE(2743)), 0) ? ({ Value t4312 = get(o_8479, NM(406), SITE(2740)); (num(t4312) * num(({ const Value t4311[] = {Value((v_8482 / num(get(o_8479, NM(406), SITE(2741)))))}; call(G.area2_512, undefined, t4311, uint32_t(1)); }))); }) : (v_8482 - (num(get(o_8479, NM(406), SITE(2742))) / 2.0))); double away3_8484 = ((end_8481 > 0.0) ? (end_8481 - ({ Value t4314 = get(o_8479, NM(406), SITE(2744)); (num(t4314) * num(({ const Value t4313[] = {Value((end_8481 / num(get(o_8479, NM(406), SITE(2745)))))}; call(G.area2_512, undefined, t4313, uint32_t(1)); }))); })) : 0.0);
return listed({Value(({ Value t4317 = get(o_8479, NM(107), SITE(2746)); (num(t4317) * num((less(Value(u_8480), get(o_8479, NM(406), SITE(2749)), 0) ? ({ const Value t4315[] = {Value((u_8480 / num(get(o_8479, NM(406), SITE(2747)))))}; call(G.S_27, undefined, t4315, uint32_t(1)); }) : Value(((end_8481 > 0.0) ? (1.0 - num(({ const Value t4316[] = {Value((end_8481 / num(get(o_8479, NM(406), SITE(2748)))))}; call(G.S_27, undefined, t4316, uint32_t(1)); }))) : 1.0))))); })), ({ Value t4319 = ({ Value t4318 = element(want_8351, 0.0); add(t4318, get(o_8479, NM(407), SITE(2750))); }); add(t4319, Value((num(get(o_8479, NM(107), SITE(2751))) * (into2_8483 + away3_8484)))); })});
}
Value w268(const Call& c) { (void)c; const Value arcs_8350 = c.fn->held_()[0]; const Value want_8351 = c.fn->held_()[1]; return Value(f268(c[0], arcs_8350, want_8351)); }
// function 16954
Value w300(const Call& c) { (void)c;   const Value out7_8325 = c.fn->held_()[0]; const Value L2_8322 = c.fn->held_()[1]; const Value zones_8373 = c.fn->held_()[2];  Value q2_8584 = c[0]; Value i_8585 = c[1]; 
if ((equal(get(q2_8584, NM(18), SITE(2811)), TX(180)) || equal(get(q2_8584, NM(18), SITE(2812)), TX(5)))) {
(void)({ Value t4411 = get(q2_8584, NM(0), SITE(2813)); f299(t4411, ({ const Value t4410 = ({ Value t4407; t4407 = ({ const Value t4409 = ({ Value t4408 = get(out7_8325, NM(438), SITE(2814)); element(t4408, add(i_8585, Value(1.0))); }); if (t4409.none()) goto L4406; get(t4409, NM(0), SITE(2815)); }); L4406: t4407; }); !t4410.none() ? t4410 : L2_8322; }), 80.0, zones_8373); });
}
return undefined;
}
// journey 16583
Value f316(Value j_8648, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250) { 
return f311(journeys9_8260->v, j_8648, Value(function(w317, "", 0, {Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), j_8648, Value(reinterpret_cast<uint64_t>(seed2_8250), 0)}, 2)), 6.0);
}
// blind 17087
Value f367(Value s2_8790, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286) { Globals& G = *now_; 
Value c2_8791 = f353(s2_8790, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286); double k_8792 = std::floor(((num(s2_8790) - num(get(c2_8791, NM(324), SITE(3091)))) / 20.0)); Value m3_8793 = ({ const Value t4700 = c2_8791; Value t4699 = get(t4700, NM(376), SITE(3092)); if (!truthy(t4699)) { t4699 = construct(global(NM(369), SITE(3094)), nullptr, uint32_t(0)); set(t4700, NM(376), t4699, SITE(3093)); } t4699; });
Value v_8794 = ({ const Value t4701 = m3_8793; ({ const Value t4702[] = {Value(k_8792)}; invoke(t4701, NM(147), SITE(3095), t4702, uint32_t(1)); }); });
if (({ Value t4703 = v_8794; equal(t4703, ({ 0.0; undefined; })); })) {
{
Value x_8795 = ({ const Value t4704[] = {Value(((k_8792 * 20.0) + 10.0)), Value(0.0), get(c2_8791, NM(190), SITE(3096))}; call(G.clamp_25, undefined, t4704, uint32_t(3)); });
(void)({ const Value t4705 = m3_8793; ({ const Value t4706[] = {Value(k_8792), (v_8794 = Value(((std::fabs(num(element(({ const Value t4707 = c2_8791; ({ const Value t4708[] = {x_8795}; invoke(t4707, NM(411), SITE(3097), t4708, uint32_t(1)); }); }), 0.0))) > (1.0 / 760.0)) || less(element(({ const Value t4709 = c2_8791; ({ const Value t4710[] = {x_8795}; invoke(t4709, NM(401), SITE(3098), t4710, uint32_t(1)); }); }), 2.0), Value(((-1.0) / 7100.0)), 0))))}; invoke(t4705, NM(150), SITE(3099), t4706, uint32_t(2)); }); });
}
}
return v_8794;
}
Value w367(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); return Value(f367(c[0], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286)); }
// orbit 17216
Value w398(const Call& c) { Globals& G = *now_; (void)c;   const double d_8889 = num(c.fn->held_()[0]);  const Value t4803 = listOf(c[0]); Value l0_8908 = element(t4803, 0.0); Value n3_8909 = element(t4803, 1.0); Value a2_8910 = element(t4803, 2.0); Value k_8911 = element(t4803, 3.0); Value w_8912 = element(t4803, 4.0); Value i_8913 = element(t4803, 5.0); Value N8_8914 = element(t4803, 6.0); 
double M__8915 = f397(Value((num(add(l0_8908, Value((num(n3_8909) * d_8889)))) - num(w_8912)))); double v_8916 = ({ double t4805 = ({ double t4804 = f397(add(l0_8908, Value((num(n3_8909) * d_8889)))); (t4804 + ((2.0 * num(k_8911)) * std::sin(M__8915))); }); (t4805 + (((1.25 * num(k_8911)) * num(k_8911)) * std::sin((2.0 * M__8915)))); }); double r_8917 = ({ double t4806 = (num(a2_8910) * (1.0 - (num(k_8911) * num(k_8911)))); (t4806 / (1.0 + (num(k_8911) * std::cos((v_8916 - (num(w_8912) * G.RAD2_514)))))); });
return listed({Value((r_8917 * std::cos(v_8916))), Value((r_8917 * std::sin(v_8916))), Value(({ double t4807 = (r_8917 * std::sin((num(i_8913) * G.RAD2_514))); (t4807 * std::sin((v_8916 - (num(N8_8914) * G.RAD2_514)))); })), Value(r_8917)});
}
// function 22264
Value w496(const Call& c) { (void)c;   const Value c2_9739 = c.fn->held_()[0];  Value q2_9766 = c[0]; Value i_9767 = c[1]; 
return ({ const Value t6946 = c2_9739; const Value t6947 = element(t6946, (truthy(i_9767) ? TX(87) : TX(88))); ({ const Value t6948[] = {element(q2_9766, 0.0), element(q2_9766, 1.0)}; call(t6947, t6946, t6948, uint32_t(2)); }); });
}
// harp 22536
Value w564(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value tint4_9742 = c.fn->held_()[1]; const Value area5_9745 = c.fn->held_()[2];   
return ({ Value t7266 = add(element(S37_9747, 0.0), Value(0.12)); Value t7267 = add(element(S37_9747, 1.0), Value(0.13)); f494(t7266, t7267, 0.06, 0.045, ({ const Value t7265[] = {TX(367)}; call(tint4_9742, undefined, t7265, uint32_t(1)); }), undefined, area5_9745); });
}
// tail3 24225
Value f637(Value q2_10190, Value flare_10222, Value fly3_10203, Value a2_10218, Value b_10219, Value w_10202, Value tilt2_10224, Value c2_10184, Value name_10185, Value base9_10210, Value tipc_10212, Value back4_10211, bool near11_10198, double lw_10200, Value bx2_10216, Value ct_10225, Value st4_10226, double by2_10223, bool fine_10197, Value al_10240, Value line8_10201) { Globals& G = *now_; 
const Value t9604 = listOf(get(q2_10190, NM(509), SITE(6218))); Value tl_10313 = element(t9604, 0.0); Value tw_10314 = element(t9604, 1.0); double fan3_10315 = (num(tw_10314) * ({ double t9605 = (1.0 + (1.5 * num(flare_10222))); (t9605 + (0.4 * num(fly3_10203))); })); Value p_10316 = ({ double t9606 = ((-num(a2_10218)) * 0.85); f632(Value(t9606), Value((num(b_10219) * 0.15)), bx2_10216, ct_10225, st4_10226, by2_10223); }); double up6_10317 = (truthy(({ const Value t9609 = get(q2_10190, NM(603), SITE(6221)); !truthy(t9609) ? t9609 : Value(!truthy(w_10202)); })) ? 0.9 : (truthy(({ const Value t9608 = ({ const Value t9607 = get(q2_10190, NM(531), SITE(6219)); !truthy(t9607) ? t9607 : Value(!truthy(get(q2_10190, NM(790), SITE(6220)))); }); !truthy(t9608) ? t9608 : Value(!truthy(w_10202)); })) ? 0.5 : 0.0)); double d_10318 = ({ double t9611 = ({ double t9610 = ((num(add(tilt2_10224, G.PI4_697)) - ((up6_10317 * (-1.0)) * (-1.0))) - 0.05); (t9610 + (truthy(get(q2_10190, NM(790), SITE(6222))) ? 0.1 : 0.0)); }); (t9611 + (truthy(flare_10222) ? (((-0.35) * num(flare_10222)) * (-1.0)) : 0.0)); }); Value ux_10319 = ({ const Value t9612[] = {Value(d_10318)}; call(G.cos3_689, undefined, t9612, uint32_t(1)); }); Value uy_10320 = ({ const Value t9613[] = {Value(d_10318)}; call(G.sin3_688, undefined, t9613, uint32_t(1)); }); Value e_10321 = listed({({ Value t9614 = element(p_10316, 0.0); add(t9614, Value((num(ux_10319) * num(tl_10313)))); }), ({ Value t9615 = element(p_10316, 1.0); add(t9615, Value((num(uy_10320) * num(tl_10313)))); })});
(void)({ const Value t9616 = c2_10184; invoke(t9616, NM(132), SITE(6223), nullptr, uint32_t(0)); });
(void)({ const Value t9617 = c2_10184; ({ const Value t9618[] = {Value(({ Value t9619 = element(p_10316, 0.0); (num(t9619) - ((num(uy_10320) * num(b_10219)) * 0.3)); })), ({ Value t9620 = element(p_10316, 1.0); add(t9620, Value((((num(ux_10319) * num(b_10219)) * 0.3) * 1.0))); })}; invoke(t9617, NM(139), SITE(6224), t9618, uint32_t(2)); }); });
(void)({ const Value t9621 = c2_10184; ({ const Value t9622[] = {Value(({ Value t9623 = element(e_10321, 0.0); (num(t9623) - (num(uy_10320) * fan3_10315)); })), ({ Value t9624 = element(e_10321, 1.0); add(t9624, Value((num(ux_10319) * fan3_10315))); })}; invoke(t9621, NM(138), SITE(6225), t9622, uint32_t(2)); }); });
(void)({ const Value t9625[] = {c2_10184, ({ Value t9626 = element(e_10321, 0.0); add(t9626, Value(((num(ux_10319) * num(tw_10314)) * 0.5))); }), ({ Value t9627 = element(e_10321, 1.0); add(t9627, Value(((num(uy_10320) * num(tw_10314)) * 0.5))); }), listed({({ Value t9628 = element(e_10321, 0.0); add(t9628, Value((num(uy_10320) * fan3_10315))); }), Value(({ Value t9629 = element(e_10321, 1.0); (num(t9629) - (num(ux_10319) * fan3_10315)); }))})}; call(G.curveTo_738, undefined, t9625, uint32_t(4)); });
(void)({ const Value t9630 = c2_10184; ({ const Value t9631[] = {({ Value t9632 = element(p_10316, 0.0); add(t9632, Value(((num(uy_10320) * num(b_10219)) * 0.4))); }), Value(({ Value t9633 = element(p_10316, 1.0); (num(t9633) - ((num(ux_10319) * num(b_10219)) * 0.4)); }))}; invoke(t9630, NM(138), SITE(6226), t9631, uint32_t(2)); }); });
(void)({ const Value t9634 = c2_10184; invoke(t9634, NM(137), SITE(6227), nullptr, uint32_t(0)); });
(void)f634(2.0, fine_10197, al_10240, c2_10184, line8_10201, lw_10200);
(void)({ const Value t9639 = (truthy(({ const Value t9638 = get(q2_10190, NM(794), SITE(6231)); truthy(t9638) ? t9638 : Value(equal(name_10185, TX(546))); })) ? base9_10210 : (truthy(({ const Value t9637 = ({ const Value t9636 = get(q2_10190, NM(792), SITE(6228)); truthy(t9636) ? t9636 : get(q2_10190, NM(603), SITE(6229)); }); truthy(t9637) ? t9637 : get(q2_10190, NM(793), SITE(6230)); })) ? tipc_10212 : ({ const Value t9635[] = {back4_10211, tipc_10212, Value(0.35)}; call(G.blend2_702, undefined, t9635, uint32_t(3)); }))); set(c2_10184, NM(49), t9639, SITE(6232)); t9639; });
(void)({ const Value t9640 = c2_10184; invoke(t9640, NM(134), SITE(6233), nullptr, uint32_t(0)); });
if (truthy(({ const bool t9643 = near11_10198; !t9643 ? Value(t9643) : ({ const Value t9642 = ({ const Value t9641 = flare_10222; truthy(t9641) ? t9641 : get(q2_10190, NM(603), SITE(6234)); }); truthy(t9642) ? t9642 : get(q2_10190, NM(793), SITE(6235)); }); }))) {
{
(void)({ const Value t9644 = c2_10184; invoke(t9644, NM(132), SITE(6236), nullptr, uint32_t(0)); });
for (Walk t9645(listed({Value((-0.5)), Value(0.0), Value(0.5)})); t9645.next();) { Value s2_10322 = t9645.now();
{
(void)({ const Value t9646 = c2_10184; ({ const Value t9647[] = {element(p_10316, 0.0), element(p_10316, 1.0)}; invoke(t9646, NM(139), SITE(6237), t9647, uint32_t(2)); }); });
(void)({ const Value t9648 = c2_10184; ({ const Value t9649[] = {Value(({ Value t9650 = element(e_10321, 0.0); (num(t9650) - ((num(uy_10320) * fan3_10315) * num(s2_10322))); })), ({ Value t9651 = element(e_10321, 1.0); add(t9651, Value(((num(ux_10319) * fan3_10315) * num(s2_10322)))); })}; invoke(t9648, NM(138), SITE(6238), t9649, uint32_t(2)); }); });
}
}
(void)({ const Value t9652 = TX(547); set(c2_10184, NM(131), t9652, SITE(6239)); t9652; });
(void)({ const double t9653 = lw_10200; set(c2_10184, NM(135), Value(t9653), SITE(6240)); t9653; });
(void)({ const Value t9654 = c2_10184; invoke(t9654, NM(136), SITE(6241), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t9655 = get(q2_10190, NM(797), SITE(6242)); !truthy(t9655) ? t9655 : Value(!truthy(w_10202)); }))) {
{
(void)({ const Value t9656 = c2_10184; invoke(t9656, NM(132), SITE(6243), nullptr, uint32_t(0)); });
(void)({ const Value t9657 = c2_10184; ({ const Value t9658[] = {Value((num(element(p_10316, 0.0)) - 0.03)), Value((num(element(p_10316, 1.0)) - 0.03)), Value(0.14), Value(0.07), Value((-1.0)), Value(0.0), Value(G.TAU15_687)}; invoke(t9657, NM(133), SITE(6244), t9658, uint32_t(7)); }); });
(void)({ const Value t9659 = back4_10211; set(c2_10184, NM(49), t9659, SITE(6245)); t9659; });
(void)({ const Value t9660 = c2_10184; invoke(t9660, NM(134), SITE(6246), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 24808
Value w657(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_10399 = c.fn->held_()[0]; Box* A3_10429 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_10401 = c.fn->held_()[2]; Box* c2_10394 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value fine_10407 = c.fn->held_()[4]; const Value base9_10404 = c.fn->held_()[5]; const Value m0_10397 = c.fn->held_()[6]; const Value skin2_10412 = c.fn->held_()[7]; const Value near11_10406 = c.fn->held_()[8];   
if (truthy(get(q2_10399, NM(747), SITE(6431)))) {
{
(void)({ Value t10032 = c2_10394->v; ({ const double t10031 = ({ Value t10030 = A3_10429->v; (num(t10030) * num(get(K_10401, NM(160), SITE(6432)))); }); set(t10032, NM(151), Value(t10031), SITE(6433)); t10031; }); });
(void)({ Value t10034 = c2_10394->v; ({ const Value t10033 = get(K_10401, NM(195), SITE(6434)); set(t10034, NM(131), t10033, SITE(6435)); t10033; }); });
(void)({ Value t10036 = c2_10394->v; ({ const double t10035 = (num(get(K_10401, NM(800), SITE(6436))) * 2.0); set(t10036, NM(135), Value(t10035), SITE(6437)); t10035; }); });
if (truthy(fine_10407)) {
{
(void)({ const Value t10037 = c2_10394->v; ({ const Value t10038[] = {get(q2_10399, NM(65), SITE(6438))}; invoke(t10037, NM(136), SITE(6439), t10038, uint32_t(1)); }); });
(void)({ const Value t10039 = c2_10394->v; ({ const Value t10040[] = {get(q2_10399, NM(176), SITE(6440))}; invoke(t10039, NM(136), SITE(6441), t10040, uint32_t(1)); }); });
}
}
(void)({ Value t10042 = c2_10394->v; ({ const Value t10041 = A3_10429->v; set(t10042, NM(151), t10041, SITE(6442)); t10041; }); });
(void)({ const Value t10043 = base9_10404; set(c2_10394->v, NM(49), t10043, SITE(6443)); t10043; });
(void)({ const Value t10044 = c2_10394->v; ({ const Value t10045[] = {get(q2_10399, NM(176), SITE(6444))}; invoke(t10044, NM(134), SITE(6445), t10045, uint32_t(1)); }); });
(void)({ Value t10048 = c2_10394->v; ({ const Value t10047 = ({ const Value t10046[] = {base9_10404, TX(567), Value(0.2)}; call(G.blend2_702, undefined, t10046, uint32_t(3)); }); set(t10048, NM(49), t10047, SITE(6446)); t10047; }); });
(void)({ const Value t10049 = c2_10394->v; ({ const Value t10050[] = {get(q2_10399, NM(65), SITE(6447))}; invoke(t10049, NM(134), SITE(6448), t10050, uint32_t(1)); }); });
}
} else {
{
if (truthy(fine_10407)) {
{
(void)({ Value t10053 = c2_10394->v; ({ const double t10052 = ({ Value t10051 = A3_10429->v; (num(t10051) * num(get(K_10401, NM(160), SITE(6449)))); }); set(t10053, NM(151), Value(t10052), SITE(6450)); t10052; }); });
(void)({ Value t10055 = c2_10394->v; ({ const Value t10054 = get(K_10401, NM(195), SITE(6451)); set(t10055, NM(131), t10054, SITE(6452)); t10054; }); });
(void)({ Value t10057 = c2_10394->v; ({ const double t10056 = (num(get(K_10401, NM(800), SITE(6453))) * 2.0); set(t10057, NM(135), Value(t10056), SITE(6454)); t10056; }); });
(void)({ const Value t10058 = c2_10394->v; ({ const Value t10059[] = {get(q2_10399, NM(176), SITE(6455))}; invoke(t10058, NM(136), SITE(6456), t10059, uint32_t(1)); }); });
(void)({ Value t10061 = c2_10394->v; ({ const Value t10060 = A3_10429->v; set(t10061, NM(151), t10060, SITE(6457)); t10060; }); });
}
}
(void)({ const Value t10062 = base9_10404; set(c2_10394->v, NM(49), t10062, SITE(6458)); t10062; });
(void)({ const Value t10063 = c2_10394->v; ({ const Value t10064[] = {get(q2_10399, NM(176), SITE(6459))}; invoke(t10063, NM(134), SITE(6460), t10064, uint32_t(1)); }); });
}
}
if ((!truthy(fine_10407) && less(m0_10397, Value(5.0), 1))) {
{
(void)({ const Value t10065 = skin2_10412; set(c2_10394->v, NM(49), t10065, SITE(6461)); t10065; });
(void)({ const Value t10066 = c2_10394->v; ({ const Value t10067[] = {get(q2_10399, NM(247), SITE(6462))}; invoke(t10066, NM(134), SITE(6463), t10067, uint32_t(1)); }); });
}
}
if (truthy(fine_10407)) {
{
if (!truthy(get(q2_10399, NM(747), SITE(6464)))) {
{
(void)({ const Value t10068 = c2_10394->v; invoke(t10068, NM(132), SITE(6465), nullptr, uint32_t(0)); });
(void)({ const Value t10069[] = {c2_10394->v, listed({listed({Value(0.052), Value(0.1)}), listed({Value(0.066), Value(0.062)}), listed({Value(0.06), Value(0.02)}), listed({Value(0.07), Value((-0.012))}), listed({Value(0.03), Value((-0.014))}), listed({Value(0.012), Value(0.02)}), listed({Value(0.026), Value(0.07)})})}; call(G.trace_749, undefined, t10069, uint32_t(2)); });
(void)({ const Value t10070 = K_10401; ({ const Value t10071[] = {({ const Value t10072[] = {base9_10404, TX(567), Value(0.28)}; call(G.blend2_702, undefined, t10072, uint32_t(3)); })}; invoke(t10070, NM(134), SITE(6466), t10071, uint32_t(1)); }); });
}
}
(void)({ const Value t10073 = skin2_10412; set(c2_10394->v, NM(49), t10073, SITE(6467)); t10073; });
(void)({ const Value t10074 = c2_10394->v; ({ const Value t10075[] = {get(q2_10399, NM(247), SITE(6468))}; invoke(t10074, NM(134), SITE(6469), t10075, uint32_t(1)); }); });
(void)({ const Value t10076 = c2_10394->v; invoke(t10076, NM(132), SITE(6470), nullptr, uint32_t(0)); });
(void)({ const Value t10077 = c2_10394->v; ({ const Value t10078[] = {Value(0.052), Value(0.124)}; invoke(t10077, NM(139), SITE(6471), t10078, uint32_t(2)); }); });
(void)({ const Value t10079 = c2_10394->v; ({ const Value t10080[] = {Value(0.07), Value(0.134), Value(0.087), Value(0.117)}; invoke(t10079, NM(322), SITE(6472), t10080, uint32_t(4)); }); });
(void)({ const Value t10081 = K_10401; ({ const Value t10082[] = {({ const Value t10083[] = {base9_10404, TX(427), Value(0.5)}; call(G.blend2_702, undefined, t10083, uint32_t(3)); }), Value(0.011)}; invoke(t10081, NM(271), SITE(6473), t10082, uint32_t(2)); }); });
}
}
(void)({ Value t10085 = c2_10394->v; ({ const Value t10084 = A3_10429->v; set(t10085, NM(151), t10084, SITE(6474)); t10084; }); });
double ex_10477 = (truthy(get(q2_10399, NM(747), SITE(6475))) ? (-0.012) : (-0.006)); double ey_10478 = (truthy(get(q2_10399, NM(747), SITE(6476))) ? 0.082 : 0.078); double er_10479 = (truthy(get(q2_10399, NM(747), SITE(6477))) ? 0.019 : 0.026);
if (truthy(fine_10407)) {
{
(void)({ const Value t10086 = c2_10394->v; invoke(t10086, NM(132), SITE(6478), nullptr, uint32_t(0)); });
(void)({ const Value t10087 = c2_10394->v; ({ const Value t10088[] = {Value(ex_10477), Value(ey_10478), Value((er_10479 * 0.82)), Value(er_10479), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t10087, NM(133), SITE(6479), t10088, uint32_t(7)); }); });
(void)({ const Value t10089 = K_10401; ({ const Value t10090[] = {(truthy(get(q2_10399, NM(747), SITE(6480))) ? ({ const Value t10091[] = {base9_10404, TX(568), Value(0.3)}; call(G.blend2_702, undefined, t10091, uint32_t(3)); }) : ({ const Value t10092[] = {skin2_10412, base9_10404, Value(0.25)}; call(G.blend2_702, undefined, t10092, uint32_t(3)); }))}; invoke(t10089, NM(134), SITE(6481), t10090, uint32_t(1)); }); });
}
}
if (truthy(near11_10406)) {
{
(void)({ const Value t10093 = K_10401; ({ const Value t10094[] = {TX(569), get(K_10401, NM(800), SITE(6482))}; invoke(t10093, NM(271), SITE(6483), t10094, uint32_t(2)); }); });
(void)({ const Value t10095 = c2_10394->v; invoke(t10095, NM(132), SITE(6484), nullptr, uint32_t(0)); });
(void)({ const Value t10096 = c2_10394->v; ({ const Value t10097[] = {Value((ex_10477 + 0.003)), Value((ey_10478 - 0.002)), Value((er_10479 * 0.42)), Value((er_10479 * 0.56)), Value(0.25), Value(0.0), Value(G.TAU16_739)}; invoke(t10096, NM(133), SITE(6485), t10097, uint32_t(7)); }); });
(void)({ const Value t10098 = K_10401; ({ const Value t10099[] = {({ const Value t10100[] = {skin2_10412, TX(570), Value(0.4)}; call(G.blend2_702, undefined, t10100, uint32_t(3)); })}; invoke(t10098, NM(134), SITE(6486), t10099, uint32_t(1)); }); });
}
}
return undefined;
}
// function 25940
Value w681(const Call& c) { Globals& G = *now_; (void)c;   const Value i_10750 = c.fn->held_()[0]; const Value side7_10761 = c.fn->held_()[1];  Value X_10763 = c[0]; 
return Value((({ double t11030 = ((num(X_10763) - num(get(i_10750, NM(81), SITE(7082)))) * num(side7_10761)); less(Value(t11030), add(get(G.STOP_527, NM(479), SITE(7083)), Value(2.0)), 1); }) && ({ Value t11032 = ({ const Value t11031[] = {Value((num(X_10763) - num(get(i_10750, NM(81), SITE(7084)))))}; call(G.abs4_808, undefined, t11031, uint32_t(1)); }); less(t11032, add(get(G.STOP_527, NM(127), SITE(7085)), Value(30.0)), 0); })));
}
// function 28058
static Sleeper g828(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_11558 = c.fn->held_()[0]; const Value g_11560 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t13168 = S37_11558; ({ const Value t13169[] = {({ const Value t13170 = S37_11558; ({ const Value t13171[] = {Value(4.0), Value(8.0)}; invoke(t13170, NM(86), SITE(8360), t13171, uint32_t(2)); }); })}; invoke(t13168, NM(822), SITE(8361), t13169, uint32_t(1)); }); })});
(void)({ const double t13172 = 0.0; set(g_11560, NM(727), Value(t13172), SITE(8362)); t13172; });
(void)({ const double t13173 = 1.0; set(g_11560, NM(351), Value(t13173), SITE(8363)); t13173; });
(void)(co_await Each{({ const Value t13174 = S37_11558; ({ const Value t13175[] = {Value(3.0)}; invoke(t13174, NM(822), SITE(8364), t13175, uint32_t(1)); }); })});
(void)({ const Value t13176 = ({ 0.0; undefined; }); set(g_11560, NM(351), t13176, SITE(8365)); t13176; });
(void)({ const double t13177 = 1.0; set(g_11560, NM(727), Value(t13177), SITE(8366)); t13177; });
co_return undefined;
}
Value w828(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g828(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28155
Value w841(const Call& c) { (void)c;   const Value S37_11597 = c.fn->held_()[0];  Value a2_11599 = c[0]; Value i_11600 = c[1]; 
return ({ const Value t13395 = a2_11599; ({ const Value t13396[] = {add(Value((num(get(S37_11597, NM(0), SITE(8510))) - 1.5)), i_11600), get(S37_11597, NM(74), SITE(8511))}; invoke(t13395, NM(886), SITE(8512), t13396, uint32_t(2)); }); });
}
// function 28767
static Sleeper g957(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11827 = c[0]; 
Value c2_11828 = ({ const Value t14681 = S37_11827; ({ const Value t14682[] = {TX(987), get(S37_11827, NM(0), SITE(9404)), add(get(S37_11827, NM(74), SITE(9405)), Value(0.04)), made(SHAPE(177), {TX(810)})}; invoke(t14681, NM(895), SITE(9406), t14682, uint32_t(4)); }); }); Value a2_11829 = ({ const Value t14683 = S37_11827; ({ const Value t14684[] = {TX(888), TX(668)}; invoke(t14683, NM(888), SITE(9407), t14684, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14685 = a2_11829; ({ const Value t14686[] = {get(S37_11827, NM(0), SITE(9408)), get(S37_11827, NM(74), SITE(9409))}; invoke(t14685, NM(886), SITE(9410), t14686, uint32_t(2)); }); })});
(void)({ const double t14687 = 1.0; set(a2_11829, NM(85), Value(t14687), SITE(9411)); t14687; });
(void)({ const Value t14688 = TX(992); set(a2_11829, NM(433), t14688, SITE(9412)); t14688; });
(void)({ const Value t14689 = S37_11827; ({ const Value t14690[] = {TX(988), Value((-24.0)), a2_11829}; invoke(t14689, NM(870), SITE(9413), t14690, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14691 = a2_11829; ({ const Value t14692[] = {TX(992), ({ const Value t14693 = S37_11827; ({ const Value t14694[] = {Value(15.0), Value(30.0)}; invoke(t14693, NM(86), SITE(9414), t14694, uint32_t(2)); }); })}; invoke(t14691, NM(890), SITE(9415), t14692, uint32_t(2)); }); })});
if (truthy(({ const Value t14697 = get(get(S37_11827, NM(907), SITE(9416)), NM(753), SITE(9417)); truthy(t14697) ? t14697 : ({ const Value t14695 = S37_11827; ({ const Value t14696[] = {Value(0.4)}; invoke(t14695, NM(571), SITE(9418), t14696, uint32_t(1)); }); }); }))) {
{
(void)({ const Value t14698 = S37_11827; ({ const Value t14699[] = {TX(967), Value((-22.0)), a2_11829}; invoke(t14698, NM(870), SITE(9419), t14699, uint32_t(3)); }); });
(void)({ const double t14700 = 0.0; set(a2_11829, NM(433), Value(t14700), SITE(9420)); t14700; });
(void)(co_await Each{({ const Value t14701 = a2_11829; ({ const Value t14702[] = {TX(931), Value(1.0)}; invoke(t14701, NM(890), SITE(9421), t14702, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14703 = a2_11829; ({ const Value t14704[] = {TX(1006), Value(2.0)}; invoke(t14703, NM(890), SITE(9422), t14704, uint32_t(2)); }); })});
}
}
(void)({ const double t14705 = 0.0; set(a2_11829, NM(433), Value(t14705), SITE(9423)); t14705; });
(void)(co_await Each{({ const Value t14706 = a2_11829; ({ const Value t14707[] = {TX(711), Value(3.0)}; invoke(t14706, NM(890), SITE(9424), t14707, uint32_t(2)); }); })});
(void)({ const bool t14708 = true; set(c2_11828, NM(896), Value(t14708), SITE(9425)); t14708; });
(void)(co_await Each{({ const Value t14709 = a2_11829; invoke(t14709, NM(420), SITE(9426), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w957(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g957(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 28827
static Sleeper g966(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_11847 = c[0]; 
(void)({ const bool t14809 = true; set(S37_11847, NM(263), Value(t14809), SITE(9490)); t14809; });
Value o_11848 = ({ const Value t14810 = S37_11847; ({ const Value t14811[] = {({ Obj* t14812 = object(3); copyInto(t14812, ({ const Value t14813 = S37_11847; ({ const Value t14814[] = {TX(653)}; invoke(t14813, NM(877), SITE(9491), t14814, uint32_t(1)); }); })); t14812->put(NM(115), Value(6.0)); t14812->put(NM(116), TX(59)); Value{t14812}; }), TX(35)}; invoke(t14810, NM(888), SITE(9492), t14811, uint32_t(2)); }); }); Value e_11849 = ({ const Value t14815 = S37_11847; ({ const Value t14816[] = {TX(1022), null, made(SHAPE(197), {Value((num(get(o_11848, NM(0), SITE(9493))) - 3.5)), add(get(S37_11847, NM(74), SITE(9494)), Value(0.1)), Value(1.0), Value(4.0)})}; invoke(t14815, NM(889), SITE(9495), t14816, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14817 = S37_11847; ({ const Value t14818[] = {({ const Value t14819 = o_11848; ({ const Value t14820[] = {add(get(S37_11847, NM(0), SITE(9496)), Value(1.0)), get(S37_11847, NM(74), SITE(9497)), made(SHAPE(169), {Value(0.9)})}; invoke(t14819, NM(886), SITE(9498), t14820, uint32_t(3)); }); }), ({ const Value t14821 = e_11849; ({ const Value t14822[] = {Value((num(get(S37_11847, NM(0), SITE(9499))) - 2.4)), add(get(S37_11847, NM(74), SITE(9500)), Value(0.1)), made(SHAPE(169), {Value(0.9)})}; invoke(t14821, NM(886), SITE(9501), t14822, uint32_t(3)); }); })}; invoke(t14817, NM(232), SITE(9502), t14818, uint32_t(2)); }); })});
Value k_11850 = ({ const Value t14823 = S37_11847; ({ const Value t14824[] = {TX(702), TX(32)}; invoke(t14823, NM(888), SITE(9503), t14824, uint32_t(2)); }); });
(void)({ const Value t14825 = TX(1017); set(k_11850, NM(10), t14825, SITE(9504)); t14825; });
(void)(co_await Each{({ const Value t14826 = k_11850; ({ const Value t14827[] = {add(get(S37_11847, NM(0), SITE(9505)), Value(2.0)), get(S37_11847, NM(74), SITE(9506))}; invoke(t14826, NM(886), SITE(9507), t14827, uint32_t(2)); }); })});
(void)({ const Value t14828 = S37_11847; ({ const Value t14829[] = {TX(1022), Value((-12.0)), e_11849}; invoke(t14828, NM(870), SITE(9508), t14829, uint32_t(3)); }); });
(void)({ const double t14830 = 0.6; set(e_11849, NM(727), Value(t14830), SITE(9509)); t14830; });
(void)(co_await Each{({ const Value t14831 = S37_11847; ({ const Value t14832[] = {({ const Value t14833 = k_11850; ({ const Value t14834[] = {TX(900), Value(3.0), made(SHAPE(171), {Value((-1.0))})}; invoke(t14833, NM(890), SITE(9510), t14834, uint32_t(3)); }); }), ({ const Value t14835 = o_11848; ({ const Value t14836[] = {TX(797), Value(3.0)}; invoke(t14835, NM(890), SITE(9511), t14836, uint32_t(2)); }); })}; invoke(t14831, NM(232), SITE(9512), t14832, uint32_t(2)); }); })});
(void)({ const Value t14837 = ({ 0.0; undefined; }); set(k_11850, NM(10), t14837, SITE(9513)); t14837; });
(void)({ const double t14838 = 0.0; set(e_11849, NM(727), Value(t14838), SITE(9514)); t14838; });
(void)({ const Value t14839 = S37_11847; ({ const Value t14840[] = {TX(939), Value((-18.0)), k_11850}; invoke(t14839, NM(870), SITE(9515), t14840, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14841 = k_11850; ({ const Value t14842[] = {TX(931), Value(2.0)}; invoke(t14841, NM(890), SITE(9516), t14842, uint32_t(2)); }); })});
(void)({ const Value t14843 = S37_11847; ({ const Value t14844[] = {({ const Value t14845 = k_11850; ({ const Value t14846[] = {Value(1.0)}; invoke(t14845, NM(892), SITE(9517), t14846, uint32_t(1)); }); })}; invoke(t14843, NM(283), SITE(9518), t14844, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t14847 = S37_11847; ({ const Value t14848[] = {({ const Value t14849 = o_11848; ({ const Value t14850[] = {Value(1.0), made(SHAPE(169), {Value(0.9)})}; invoke(t14849, NM(892), SITE(9519), t14850, uint32_t(2)); }); }), ({ const Value t14851 = Value(function(w967, "", 0, {e_11849, S37_11847}, 0)); call(t14851, undefined, nullptr, uint32_t(0)); })}; invoke(t14847, NM(232), SITE(9520), t14848, uint32_t(2)); }); })});
co_return undefined;
}
Value w966(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g966(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29292
Value w1038(const Call& c) { (void)c;   const Value S37_11999 = c.fn->held_()[0];  Value b_12002 = c[0]; Value i_12003 = c[1]; 
return ({ const Value t15922 = b_12002; ({ const Value t15923[] = {({ Value t15924 = add(get(S37_11999, NM(0), SITE(10189)), Value(1.5)); add(t15924, Value((num(i_12003) * 0.7))); }), get(S37_11999, NM(74), SITE(10190))}; invoke(t15922, NM(886), SITE(10191), t15923, uint32_t(2)); }); });
}
// toilet 30518
static Sleeper g1171(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12305 = c[0]; Value a2_12306 = c[1]; Value t18317 = c[2]; if (t18317.undef()) t18317 = ({ const Value t18318 = S37_12305; ({ const Value t18319[] = {Value(15.0), Value(40.0)}; invoke(t18318, NM(86), SITE(11898), t18319, uint32_t(2)); }); }); Value secs_12307 = t18317; 
(void)(co_await Each{({ const Value t18320 = a2_12306; ({ const Value t18321[] = {get(G.WC_898, NM(826), SITE(11899)), get(G.Z_938, NM(310), SITE(11900))}; invoke(t18320, NM(886), SITE(11901), t18321, uint32_t(2)); }); })});
(void)({ const Value t18322 = S37_12305; ({ const Value t18323[] = {TX(1108), Value((-26.0)), a2_12306}; invoke(t18322, NM(870), SITE(11902), t18323, uint32_t(3)); }); });
(void)({ const bool t18324 = true; set(a2_12306, NM(919), Value(t18324), SITE(11903)); t18324; });
(void)({ const Value t18325 = S37_12305; ({ const Value t18326[] = {TX(1147), Value((-28.0)), ({ const Value t18327[] = {S37_12305}; call(G.wc_929, undefined, t18327, uint32_t(1)); }), Value((num(secs_12307) * 0.8))}; invoke(t18325, NM(870), SITE(11904), t18326, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t18328 = S37_12305; ({ const Value t18329[] = {secs_12307}; invoke(t18328, NM(822), SITE(11905), t18329, uint32_t(1)); }); })});
(void)({ const bool t18330 = false; set(a2_12306, NM(919), Value(t18330), SITE(11906)); t18330; });
(void)({ const Value t18331 = S37_12305; ({ const Value t18332[] = {TX(1148), Value((-24.0)), a2_12306}; invoke(t18331, NM(870), SITE(11907), t18332, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18333 = a2_12306; ({ const Value t18334[] = {TX(667), Value(1.6), made(SHAPE(171), {Value((-1.0))})}; invoke(t18333, NM(890), SITE(11908), t18334, uint32_t(3)); }); })});
co_return undefined;
}
Value w1171(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1171(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 30858
static Sleeper g1220(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; Box* on13_12428 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value l_12426 = c.fn->held_()[1]; const Value b_12427 = c.fn->held_()[2];  
while (truthy(on13_12428->v)) {
{
(void)({ const Value t19130 = l_12426; ({ const Value t19131[] = {Value(function(w1221, "", 2, {b_12427}, 2))}; invoke(t19130, NM(12), SITE(12368), t19131, uint32_t(1)); }); });
(void)(co_await Rest{undefined});
}
}
co_return undefined;
}
Value w1220(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1220(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31319
static Sleeper g1261(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12593 = c[0]; 
Value r_12594 = ({ const Value t20095 = S37_12593; ({ const Value t20096[] = {TX(1260), Value((num(element(get(S37_12593, NM(288), SITE(13008)), 0.0)) - 2.0)), Value(24.4), made(SHAPE(255), {Value(1.0), TX(1261)})}; invoke(t20095, NM(895), SITE(13009), t20096, uint32_t(4)); }); });
for (Walk t20097(listed({Value((-8.2)), Value((-2.6)), Value(3.0)})); t20097.next();) { Value x_12595 = t20097.now();
{
if ((less(x_12595, element(get(S37_12593, NM(288), SITE(13010)), 0.0), 0) || less(x_12595, element(get(S37_12593, NM(288), SITE(13011)), 1.0), 1))) {
continue;
}
(void)(co_await Each{({ const Value t20098 = S37_12593; ({ const Value t20099[] = {r_12594, Value((num(x_12595) - 0.3)), Value(0.9)}; invoke(t20098, NM(937), SITE(13012), t20099, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20100 = S37_12593; ({ const Value t20101[] = {Value(1.4)}; invoke(t20100, NM(822), SITE(13013), t20101, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20102 = S37_12593; ({ const Value t20103[] = {r_12594, add(x_12595, Value(0.3)), Value(0.4)}; invoke(t20102, NM(937), SITE(13014), t20103, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20104 = S37_12593; ({ const Value t20105[] = {Value(2.2)}; invoke(t20104, NM(822), SITE(13015), t20105, uint32_t(1)); }); })});
}
}
(void)(co_await Each{({ const Value t20106 = S37_12593; ({ const Value t20107[] = {r_12594, Value((G.BIN_900 + 0.2)), Value(0.9)}; invoke(t20106, NM(937), SITE(13016), t20107, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20108 = S37_12593; ({ const Value t20109[] = {Value(2.6)}; invoke(t20108, NM(822), SITE(13017), t20109, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20110 = S37_12593; ({ const Value t20111[] = {r_12594, add(element(get(S37_12593, NM(288), SITE(13018)), 1.0), Value(2.0)), Value(1.2)}; invoke(t20110, NM(937), SITE(13019), t20111, uint32_t(3)); }); })});
(void)({ const bool t20112 = true; set(r_12594, NM(896), Value(t20112), SITE(13020)); t20112; });
co_return undefined;
}
Value w1261(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1261(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31381
Value w1271(const Call& c) { (void)c;   const Value S37_12606 = c.fn->held_()[0];  Value a2_12613 = c[0]; Value k_12614 = c[1]; 
return ({ const Value t20233 = a2_12613; ({ const Value t20234[] = {({ const Value t20235 = S37_12606; ({ const Value t20236[] = {TX(663), TX(452), TX(743), TX(906)}; invoke(t20235, NM(887), SITE(13088), t20236, uint32_t(4)); }); }), ({ const Value t20237 = S37_12606; ({ const Value t20238[] = {Value(3.0), Value(6.0)}; invoke(t20237, NM(86), SITE(13089), t20238, uint32_t(2)); }); }), made(SHAPE(92), {(truthy(k_12614) ? ({ 0.0; undefined; }) : ({ const Value t20239 = S37_12606; ({ const Value t20240[] = {({ 0.0; undefined; }), TX(1194)}; invoke(t20239, NM(887), SITE(13090), t20240, uint32_t(2)); }); }))})}; invoke(t20233, NM(890), SITE(13091), t20234, uint32_t(3)); }); });
}
// function 32990
Value w1322(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12806 = c.fn->held_()[0];  Value a2_12809 = c[0]; Value i_12810 = c[1]; 
return ({ const Value t21488 = a2_12809; ({ const Value t21489[] = {Value(({ Value t21490 = get(S37_12806, NM(0), SITE(13884)); (num(t21490) - (truthy(i_12810) ? ((-0.4) - (num(i_12810) * 0.8)) : 1.6)); })), get(S37_12806, NM(74), SITE(13885)), G.slow2_948}; invoke(t21488, NM(886), SITE(13886), t21489, uint32_t(3)); }); });
}
// side7 33419
Value f1397(Value q2_13001) { Globals& G = *now_; 
return (less(q2_13001, Value((num(({ Value t22358 = get(G.H_965, NM(100), SITE(14467)); add(t22358, get(G.H_965, NM(169), SITE(14468))); })) / 2.0)), 0) ? get(G.H_965, NM(100), SITE(14465)) : get(G.H_965, NM(169), SITE(14466)));
}
// function 37594
Value w1471(const Call& c) { (void)c;   const double x02_13527 = num(c.fn->held_()[0]); const double cm_13531 = num(c.fn->held_()[1]); const double W6_13529 = num(c.fn->held_()[2]);  const Value t23808 = listOf(c[0]); Value wx_13602 = element(t23808, 0.0); Value r_13603 = element(t23808, 2.0); 
return listed({Value(Jmax(0.0, std::floor(((((num(wx_13602) - num(r_13603)) - 45.0) - x02_13527) / cm_13531)))), Value(Jmin(W6_13529, std::ceil(((num(add(add(wx_13602, r_13603), Value(45.0))) - x02_13527) / cm_13531))))});
}
// function 43695
Value w1682(const Call& c) { Globals& G = *now_; (void)c;   const Value m3_15127 = c.fn->held_()[0]; const double s0_15128 = num(c.fn->held_()[1]); const Value c2_15051 = c.fn->held_()[2]; const Value PX_15052 = c.fn->held_()[3]; const Value PY_15053 = c.fn->held_()[4]; const Value H5_15061 = c.fn->held_()[5];  const Value t27383 = listOf(c[0]); Value x_15129 = element(t27383, 0.0); Value o_15130 = element(t27383, 1.0); Value i_15131 = c[1]; 
Value X_15132 = add(x_15129, Value((({ double t27385 = (num(x_15129) - num(get(m3_15127, NM(100), SITE(18144)))); (t27385 < (({ Value t27384 = get(m3_15127, NM(169), SITE(18145)); (num(t27384) - num(get(m3_15127, NM(100), SITE(18146)))); }) / 2.0)); }) ? (-s0_15128) : s0_15128))); Value z_15133 = add(Value(G.OURS_33), o_15130);
(void)({ const Value t27386 = c2_15051; const Value t27387 = element(t27386, (truthy(i_15131) ? TX(87) : TX(88))); ({ const Value t27388[] = {({ const Value t27389[] = {X_15132, z_15133}; call(PX_15052, undefined, t27389, uint32_t(2)); }), ({ const Value t27390[] = {({ const Value t27391[] = {X_15132}; call(H5_15061, undefined, t27391, uint32_t(1)); }), z_15133}; call(PY_15053, undefined, t27390, uint32_t(2)); })}; call(t27387, t27386, t27388, uint32_t(2)); }); });
return undefined;
}
// function 43800
Value w1695(const Call& c) { (void)c;   const Value z_15226 = c.fn->held_()[0]; const Value w_15227 = c.fn->held_()[1]; const Value noise3_15199 = c.fn->held_()[2]; const Value sd_15203 = c.fn->held_()[3];  Value X_15229 = c[0]; 
return Value(({ double t27548 = (num(z_15226) - num(w_15227)); (t27548 + (0.16 * num(({ const Value t27547[] = {sd_15203, Value((1746.0 + double(i32(num(z_15226)) | i32(0.0)))), Value((num(X_15229) / 23.0))}; call(noise3_15199, undefined, t27547, uint32_t(3)); })))); }));
}
// function 43910
Value w1715(const Call& c) { (void)c;     Value q2_15355 = c[0]; 
return Value(less(get(q2_15355, NM(160), SITE(18352)), Value(0.3), 1));
}
// billow 44279
static Sleeper g1768(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value w_15625 = c[0]; Value h4_15626 = c[1]; Value seed2_15627 = c[2]; Value ph_15628 = c[3]; Value roots_15629 = c[4]; Value t28099 = c[5]; if (t28099.undef()) t28099 = Value(object()); const Value t28100 = t28099; needObject(t28100); Value t28101 = get(t28100, NM(910), SITE(18589)); if (t28101.undef()) t28101 = Value(3.0); Value gen_15630 = t28101; Value t28102 = get(t28100, NM(1139), SITE(18590)); if (t28102.undef()) t28102 = Value(7.0); Value kids2_15631 = t28102; Value t28103 = get(t28100, NM(1140), SITE(18591)); if (t28103.undef()) t28103 = Value(0.01); Value small9_15632 = t28103; Value t28104 = get(t28100, NM(1141), SITE(18592)); if (t28104.undef()) t28104 = Value(1.0); Value warp_15633 = t28104; Value t28105 = get(t28100, NM(161), SITE(18593)); if (t28105.undef()) t28105 = Value(0.06); Value foot7_15634 = t28105; Value t28106 = get(t28100, NM(726), SITE(18594)); if (t28106.undef()) t28106 = null; Value calm2_15635 = t28106; Value t28107 = get(t28100, NM(59), SITE(18595)); if (t28107.undef()) t28107 = Value(1.0); Value soft9_15636 = t28107; 
double n3_15637 = (num(w_15625) * num(h4_15626)); double W6_15638 = (num(w_15625) / num(h4_15626)); Value S37_15639 = ({ const Value t28109 = ({ const Value t28108[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18596)), t28108, uint32_t(1)); }); ({ const Value t28110[] = {Value((-1.0))}; invoke(t28109, NM(134), SITE(18597), t28110, uint32_t(1)); }); }); Value Z5_15640 = ({ const Value t28111[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18598)), t28111, uint32_t(1)); }); Value wx_15641 = ({ const Value t28112[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18599)), t28112, uint32_t(1)); }); Value wy_15642 = ({ const Value t28113[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18600)), t28113, uint32_t(1)); }); Value ox_15643 = ({ const Value t28114[] = {seed2_15627, Value(1.0)}; call(G.hash_29, undefined, t28114, uint32_t(2)); }); Value oy_15644 = ({ Value t28116 = ({ const Value t28115[] = {seed2_15627, Value(2.0)}; call(G.hash_29, undefined, t28115, uint32_t(2)); }); add(t28116, Value((num(ph_15628) * 0.01))); }); Value r_15645 = ({ const Value t28117[] = {seed2_15627, Value(31.0)}; call(G.dice4_1202, undefined, t28117, uint32_t(2)); });
{ double j_15654 = 0.0;
for (; less(Value(j_15654), h4_15626, 0); (j_15654 = (j_15654 + 1.0))) {
{
double y_15655 = (1.0 - ((j_15654 + 0.5) / num(h4_15626)));
{ double i_15656 = 0.0;
for (; less(Value(i_15656), w_15625, 0); (i_15656 = (i_15656 + 1.0))) {
{
double x_15657 = ((i_15656 + 0.5) / num(h4_15626)); Value a2_15658 = ({ const Value t28120[] = {add(Value((x_15657 * 0.8)), ox_15643), add(Value((y_15655 * 0.8)), oy_15644)}; call(G.fb_1196, undefined, t28120, uint32_t(2)); }); Value b_15659 = ({ const Value t28121[] = {add(add(Value((x_15657 * 0.8)), oy_15644), Value(0.37)), add(Value((y_15655 * 0.8)), ox_15643)}; call(G.fb_1196, undefined, t28121, uint32_t(2)); }); Value c2_15660 = ({ const Value t28122[] = {add(Value((x_15657 * 2.6)), oy_15644), add(Value((y_15655 * 2.6)), ox_15643)}; call(G.fb_1196, undefined, t28122, uint32_t(2)); });
(void)({ double t28126 = ({ double t28124 = (j_15654 * num(w_15625)); (t28124 + i_15656); }); ({ const double t28125 = (x_15657 + (num(warp_15633) * ({ double t28123 = (0.05 * num(a2_15658)); (t28123 + (0.012 * num(c2_15660))); }))); put(wx_15641, Value(t28126), Value(t28125)); t28125; }); });
(void)({ double t28130 = ({ double t28128 = (j_15654 * num(w_15625)); (t28128 + i_15656); }); ({ const double t28129 = (y_15655 + (num(warp_15633) * ({ double t28127 = (0.04 * num(b_15659)); (t28127 - (0.01 * num(c2_15660))); }))); put(wy_15642, Value(t28130), Value(t28129)); t28129; }); });
}
} }
(void)(co_await Rest{Value((num(w_15625) * 0.3))});
}
} }
Value level2_15646 = roots_15629; Value all6_15647 = ({ const Value t28131 = roots_15629; invoke(t28131, NM(187), SITE(18601), nullptr, uint32_t(0)); });
{ double g_15661 = 1.0;
for (; less(Value(g_15661), gen_15630, 0); (g_15661 = (g_15661 + 1.0))) {
{
Value next3_15662 = Value(array());
for (Walk t28133(level2_15646); t28133.next();) { const Value t28134 = listOf(t28133.now()); Value x_15663 = element(t28134, 0.0); Value y_15664 = element(t28134, 1.0); Value z_15665 = element(t28134, 2.0); Value R3_15666 = element(t28134, 3.0);
{
Value c2_15667 = (truthy(calm2_15635) ? ({ const Value t28135[] = {x_15663, y_15664}; call(calm2_15635, undefined, t28135, uint32_t(2)); }) : Value(0.0)); double m3_15668 = Jround((num(kids2_15631) * ((g_15661 == 1.0) ? 1.0 : 0.8)));
{ double k_15669 = 0.0;
for (; (k_15669 < m3_15668); (k_15669 = (k_15669 + 1.0))) {
{
Value a2_15670 = ({ Value t28140 = ({ const Value t28137[] = {Value(0.0), Value(G.TAU23_1186)}; call(r_15645, undefined, t28137, uint32_t(2)); }); add(t28140, Value(({ double t28139 = (num(ph_15628) * 0.03); (t28139 * num(({ const Value t28138[] = {Value((-1.0)), Value(1.0)}; call(r_15645, undefined, t28138, uint32_t(2)); }))); }))); }); double q2_15671 = std::sqrt(num(({ const Value t28141[] = {Value(0.05), Value(1.0)}; call(r_15645, undefined, t28141, uint32_t(2)); }))); double up6_15672 = std::sin(num(a2_15670)); double size2_15673 = (num(R3_15666) * num(({ const Value t28142[] = {Value(0.3), Value(0.6)}; call(r_15645, undefined, t28142, uint32_t(2)); }))); double far6_15674 = (0.8 + (0.1 * num(({ const Value t28143[] = {Value((-1.0)), Value(1.0)}; call(r_15645, undefined, t28143, uint32_t(2)); })))); Value keep4_15675 = call(r_15645, undefined, nullptr, uint32_t(0));
if (((((up6_15672 < (-0.2)) && less(keep4_15675, Value(0.6), 0)) || less(keep4_15675, Value((num(c2_15667) * 0.8)), 0)) || less(Value(size2_15673), small9_15632, 0))) {
continue;
}
Value Y_15676 = add(y_15664, Value((((num(R3_15666) * far6_15674) * q2_15671) * up6_15672)));
if (less(Y_15676, Value((num(foot7_15634) - (size2_15673 * 0.4))), 0)) {
continue;
}
(void)({ const Value t28144 = next3_15662; ({ const Value t28145[] = {listed({add(x_15663, Value((((num(R3_15666) * far6_15674) * q2_15671) * std::cos(num(a2_15670))))), Y_15676, add(z_15665, Value(((num(R3_15666) * far6_15674) * std::sqrt((1.0 - ((q2_15671 * q2_15671) * 0.96)))))), Value(size2_15673)})}; invoke(t28144, NM(5), SITE(18602), t28145, uint32_t(1)); }); });
}
} }
}
}
for (Walk t28146(next3_15662); t28146.next();) { Value q2_15677 = t28146.now();
(void)({ const Value t28147 = all6_15647; ({ const Value t28148[] = {q2_15677}; invoke(t28147, NM(5), SITE(18603), t28148, uint32_t(1)); }); });
}
(void)(level2_15646 = next3_15662);
}
} }
double done2_15648 = 0.0;
for (Walk t28149(all6_15647); t28149.next();) { const Value t28150 = listOf(t28149.now()); Value cx_15678 = element(t28150, 0.0); Value cy_15679 = element(t28150, 1.0); Value cz_15680 = element(t28150, 2.0); Value R3_15681 = element(t28150, 3.0);
{
Value m3_15682 = add(add(R3_15681, Value((0.05 * num(warp_15633)))), Value(0.02)); double i0_15683 = Jmax(0.0, std::floor(((num(cx_15678) - num(m3_15682)) * num(h4_15626)))); double i1_15684 = ({ double t28151 = (num(w_15625) - 1.0); Jmin(t28151, std::ceil((num(add(cx_15678, m3_15682)) * num(h4_15626)))); }); double j0_15685 = Jmax(0.0, std::floor((((1.0 - num(cy_15679)) - num(m3_15682)) * num(h4_15626)))); double j1_15686 = ({ double t28152 = (num(h4_15626) - 1.0); Jmin(t28152, std::ceil((num(add(Value((1.0 - num(cy_15679))), m3_15682)) * num(h4_15626)))); }); double R22_15687 = (num(R3_15681) * num(R3_15681)); double lim9_15688 = Jpow(num(add(R3_15681, Value(0.03))), 2.0); double kz_15689 = (num(R3_15681) * 0.24); double ks_15690 = (0.006 + (num(R3_15681) * 0.05));
{ double j_15691 = j0_15685;
for (; (j_15691 <= j1_15686); (j_15691 = (j_15691 + 1.0))) {
{
{ double o_15692 = ((j_15691 * num(w_15625)) + i0_15683); double e_15693 = ((j_15691 * num(w_15625)) + i1_15684);
for (; (o_15692 <= e_15693); (o_15692 = (o_15692 + 1.0))) {
{
double dx_15694 = (num(element(wx_15641, o_15692)) - num(cx_15678)); double dy_15695 = (num(element(wy_15642, o_15692)) - num(cy_15679)); double d2_15696 = ((dx_15694 * dx_15694) + (dy_15695 * dy_15695));
if ((d2_15696 > lim9_15688)) {
continue;
}
double s2_15697 = (num(R3_15681) - std::sqrt(d2_15696));
(void)({ double t28157 = o_15692; ({ const Value t28156 = (less(element(S37_15639, o_15692), Value((s2_15697 - ks_15690)), 0) ? Value(s2_15697) : (less(element(S37_15639, o_15692), Value((s2_15697 + ks_15690)), 1) ? element(S37_15639, o_15692) : ({ const Value t28155[] = {Value(s2_15697), element(S37_15639, o_15692), Value(ks_15690)}; call(G.join_1203, undefined, t28155, uint32_t(3)); }))); put(S37_15639, Value(t28157), t28156); t28156; }); });
if ((d2_15696 < R22_15687)) {
{
Value z_15698 = add(cz_15680, Value(std::sqrt((R22_15687 - d2_15696))));
(void)({ double t28162 = o_15692; ({ const Value t28161 = (({ Value t28160 = element(Z5_15640, o_15692); less(t28160, Value((num(z_15698) - kz_15689)), 0); }) ? z_15698 : (({ Value t28159 = element(Z5_15640, o_15692); less(t28159, add(z_15698, Value(kz_15689)), 1); }) ? element(Z5_15640, o_15692) : ({ const Value t28158[] = {z_15698, element(Z5_15640, o_15692), Value(kz_15689)}; call(G.join_1203, undefined, t28158, uint32_t(3)); }))); put(Z5_15640, Value(t28162), t28161); t28161; }); });
}
}
}
} }
if (((done2_15648 = (done2_15648 + ((i1_15684 - i0_15683) * 0.04))) > 160.0)) {
{
(void)(co_await Rest{Value(done2_15648)});
(void)(done2_15648 = 0.0);
}
}
}
} }
}
}
Value C3_15649 = ({ const Value t28163[] = {Value(n3_15637)}; construct(global(NM(485), SITE(18604)), t28163, uint32_t(1)); }); Value box10_15650 = Value(function(w1769, "box10", 1, {Value(n3_15637), h4_15626, w_15625, S37_15639, Z5_15640}, 0));
Value B0_15651 = (co_await Each{({ const Value t28164[] = {Value(Jmax(3.0, Jround((num(h4_15626) * 0.075))))}; call(box10_15650, undefined, t28164, uint32_t(1)); })}); Value B1_15652 = (co_await Each{({ const Value t28165[] = {Value(Jmax(2.0, Jround((num(h4_15626) * 0.026))))}; call(box10_15650, undefined, t28165, uint32_t(1)); })}); Value B25_15653 = (co_await Each{({ const Value t28166[] = {Value(Jmax(1.0, Jround((num(h4_15626) * 0.009))))}; call(box10_15650, undefined, t28166, uint32_t(1)); })});
{ double o_15717 = 0.0;
for (; (o_15717 < n3_15637); (o_15717 = (o_15717 + 1.0))) {
{
if (!truthy(element(B1_15652, o_15717))) {
(void)({ double t28169 = o_15717; ({ const Value t28168 = element(B0_15651, o_15717); put(B1_15652, Value(t28169), t28168); t28168; }); });
}
if (!truthy(element(B25_15653, o_15717))) {
(void)({ double t28171 = o_15717; ({ const Value t28170 = element(B1_15652, o_15717); put(B25_15653, Value(t28171), t28170); t28170; }); });
}
Value z_15718 = (less(element(S37_15639, o_15717), Value(0.0), 1) ? element(Z5_15640, o_15717) : element(B25_15653, o_15717));
(void)({ double t28177 = o_15717; ({ const Value t28176 = ({ const Value t28172[] = {Value(({ double t28175 = (1.25 * ({ Value t28173 = element(B0_15651, o_15717); (num(t28173) - num(element(B1_15652, o_15717))); })); (t28175 + (1.5 * ({ Value t28174 = element(B1_15652, o_15717); (num(t28174) - num(element(B25_15653, o_15717))); }))); })), Value((-0.1)), Value(0.2)}; call(G.clamp_25, undefined, t28172, uint32_t(3)); }); put(C3_15649, Value(t28177), t28176); t28176; }); });
(void)({ double t28186 = o_15717; ({ const Value t28185 = ({ Value t28184 = ({ Value t28182 = ({ Value t28179 = element(B0_15651, o_15717); add(t28179, Value((0.8 * ({ Value t28178 = element(B1_15652, o_15717); (num(t28178) - num(element(B0_15651, o_15717))); })))); }); add(t28182, Value(({ double t28181 = (num(soft9_15636) * 0.42); (t28181 * ({ Value t28180 = element(B25_15653, o_15717); (num(t28180) - num(element(B1_15652, o_15717))); })); }))); }); add(t28184, Value(({ double t28183 = (num(soft9_15636) * 0.05); (t28183 * (num(z_15718) - num(element(B25_15653, o_15717)))); }))); }); put(Z5_15640, Value(t28186), t28185); t28185; }); });
}
} }
(void)(co_await Rest{Value((num(w_15625) * 4.0))});
co_return made(SHAPE(305), {S37_15639, Z5_15640, C3_15649});
}
Value w1768(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1768(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// sunAt 46492
Value f1818(Value world_16518, double day17_16519, double el2_16520) { 

return listed({f1820(0.3, 12.5, world_16518, day17_16519, el2_16520), f1820(12.5, 23.9, world_16518, day17_16519, el2_16520)});
}
// function 51357
Value w1949(const Call& c) { (void)c;     Value w2_17962 = c[0]; 
return get(w2_17962, NM(182), SITE(21700));
}
// headlamp 53186
Value f2080(Value x_18870, Value y_18871, Value m3_18872, Value dir_18873, Value a2_18874, Value reach5_18875, Value z_18876, Value X_18877, Value H5_18878, Value world_17095, Box* PY_17126, Box* yh_17122, Box* H0_17119, Box* f3_17114, Box* dz_17106, Box* c2_17093) { if (missing(H5_18878)) H5_18878 = get(world_17095, NM(338), SITE(23286)); 
double y12_18879 = f2095(({ const Value t36231[] = {add(X_18877, Value((num(dir_18873) * num(reach5_18875))))}; call(H5_18878, undefined, t36231, uint32_t(1)); }), z_18876, yh_17122, H0_17119, f3_17114, dz_17106);
(void)({ double t36234 = (num(y_18871) - (0.6 * num(m3_18872))); double t36235 = (num(reach5_18875) * num(m3_18872)); double t36236 = (1.15 * num(m3_18872)); double t36237 = ({ double t36233 = ({ double t36232 = (y12_18879 - (0.5 * num(m3_18872))); (t36232 - (num(y_18871) - (0.6 * num(m3_18872)))); }); std::atan2(t36233, (num(reach5_18875) * num(m3_18872))); }); f2081(x_18870, t36234, dir_18873, t36235, t36236, t36237, (num(a2_18874) * 1.25), undefined, c2_17093); });
return undefined;
}
Value w2080(const Call& c) { (void)c; const Value world_17095 = c.fn->held_()[0]; Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2080(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8], world_17095, PY_17126, yh_17122, H0_17119, f3_17114, dz_17106, c2_17093)); }
// coastOf 49971
Value f2133(double X_19164, Box* s2_17116, Box* coasts_17200) { 
if (less(Value(X_19164), s2_17116->v, 1)) {
{
{ Value i_19165 = lengthOf(get(coasts_17200->v, NM(156), SITE(23560)), SITE(23561));
for (; truthy(({ const double t36792 = num(i_19165); i_19165 = Value((t36792 - 1.0)); t36792; })); ) {
if (less(({ Value t36793 = get(coasts_17200->v, NM(156), SITE(23562)); element(t36793, i_19165); }), Value(X_19164), 0)) {
return (less(({ Value t36795 = get(coasts_17200->v, NM(156), SITE(23564)); element(t36795, i_19165); }), s2_17116->v, 1) ? ({ Value t36794 = get(coasts_17200->v, NM(156), SITE(23563)); element(t36794, i_19165); }) : null);
}
} }
}
} else {
for (Walk t36796(get(coasts_17200->v, NM(156), SITE(23565))); t36796.next();) { Value q2_19166 = t36796.now();
if (less(q2_19166, Value(X_19164), 1)) {
return (less(q2_19166, s2_17116->v, 0) ? q2_19166 : null);
}
}
}
return null;
}
// function 49993
Value w2135(const Call& c) { (void)c;   const Value q2_19178 = c.fn->held_()[0];  Value a2_19180 = c[0]; Value i_19181 = c[1]; 
return Value(({ double t36802 = std::fabs((num(a2_19180) - num(element(get(q2_19178, NM(6), SITE(23567)), i_19181)))); (t36802 > (less(i_19181, Value(2.0), 0) ? 0.0007 : 0.0)); }));
}
// thing 50437
Value w2159(const Call& c) { (void)c;   Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value MATS_17173 = c.fn->held_()[9]; const Value line__17183 = c.fn->held_()[10]; Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17094 = c.fn->held_()[18]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st4_17096 = c.fn->held_()[26]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[81].b);  Value q2_19271 = c[0]; 
return f1962(q2_19271, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
}
// function 50643
Value w2168(const Call& c) { Globals& G = *now_; (void)c;   const Value z_19275 = c.fn->held_()[0]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_19274 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value world_17095 = c.fn->held_()[3];  Value X_19344 = c[0]; 
return (less(z_19275, Value(80.0), 1) ? ({ const Value t37010 = land_17111->v; ({ const Value t37011[] = {X_19344, ({ Value t37012 = G.Z3_1380; element(t37012, add(n3_19274->v, Value(1.0))); })}; invoke(t37010, NM(6), SITE(23721), t37011, uint32_t(2)); }); }) : ({ const Value t37013[] = {({ const Value t37014 = land_17111->v; ({ const Value t37015[] = {X_19344, Value(53.0)}; invoke(t37014, NM(6), SITE(23722), t37015, uint32_t(2)); }); }), ({ const Value t37016 = world_17095; ({ const Value t37017[] = {X_19344}; invoke(t37016, NM(338), SITE(23723), t37017, uint32_t(1)); }); }), Value(0.5)}; call(G.mix_26, undefined, t37013, uint32_t(3)); }));
}
// tracks 52544
Value w2184(const Call& c) { Globals& G = *now_; (void)c;   const Value Q__17228 = c.fn->held_()[0]; const double M6_17223 = num(c.fn->held_()[1]);   
Value q2_19434 = element(Q__17228, double(i32(M6_17223) >> (u32(1.0) & 31))); Value out8_19435 = Value(array());
{ double k2_19436 = 0.0;
for (; ({ double t37069 = k2_19436; less(Value(t37069), ({ const Value t37068[] = {q2_19434}; call(G.tracksOf_62, undefined, t37068, uint32_t(1)); }), 0); }); (k2_19436 = (k2_19436 + 1.0))) {
{
Value l_19437 = Value(array());
{ double i_19438 = 0.0;
for (; (i_19438 <= M6_17223); (i_19438 = (i_19438 + 1.0))) {
(void)({ const Value t37071 = l_19437; ({ const Value t37072[] = {({ const Value t37073[] = {element(Q__17228, i_19438), Value(k2_19436)}; call(G.trackZ_61, undefined, t37073, uint32_t(2)); })}; invoke(t37071, NM(5), SITE(23744), t37072, uint32_t(1)); }); });
} }
(void)({ const Value t37074 = out8_19435; ({ const Value t37075[] = {l_19437}; invoke(t37074, NM(5), SITE(23745), t37075, uint32_t(1)); }); });
}
} }
return out8_19435;
}
// function 53723
Value w2212(const Call& c) { (void)c;   const Value q2_19610 = c.fn->held_()[0]; const double per_19571 = num(c.fn->held_()[1]);  Value o_19614 = c[0]; 
return ({ const Value t37401 = ({ const Value t37399 = ({ const bool t37397 = !equal(o_19614, q2_19610); !t37397 ? Value(t37397) : get(o_19614, NM(1465), SITE(24046)); }); !truthy(t37399) ? t37399 : Value((std::fabs(({ Value t37398 = get(o_19614, NM(81), SITE(24047)); (num(t37398) - num(get(q2_19610, NM(81), SITE(24048)))); })) < (13.5 * per_19571))); }); !truthy(t37401) ? t37401 : Value(({ Value t37400 = get(o_19614, NM(97), SITE(24049)); less(t37400, get(q2_19610, NM(97), SITE(24050)), 1); })); });
}
// P14 55334
Value f2245(Value K_19731, Value x_19776, Value y_19777, double m3_19737, Value r_19773) { Globals& G = *now_; 
return f89(K_19731, made(SHAPE(29), {x_19776, y_19777, Value(m3_19737), ({ const Value t37826[] = {K_19731}; call(G.near_332, undefined, t37826, uint32_t(1)); }), get(K_19731, NM(196), SITE(24326)), r_19773}), undefined);
}
// sash 58156
Value f2303(double a2_20185, double b_20186, double w_20187, double h4_20188, double u_20189, Value P14_20163, Value K_20162, Value r_20164, bool all6_20174) { Globals& G = *now_; 
(void)({ const Value t38760 = P14_20163; ({ const Value t38761[] = {Value(a2_20185), Value(b_20186), Value(w_20187), Value(h4_20188), ({ const Value t38762[] = {K_20162, ({ const Value t38763[] = {Value(u_20189)}; call(r_20164, undefined, t38763, uint32_t(1)); })}; call(G.pane2_1568, undefined, t38762, uint32_t(2)); })}; invoke(t38760, NM(204), SITE(24890), t38761, uint32_t(5)); }); });
if (all6_20174) {
(void)({ const Value t38764 = P14_20163; ({ const Value t38765[] = {listed({listed({listed({Value((a2_20185 + (w_20187 / 2.0))), Value(b_20186)}), listed({Value((a2_20185 + (w_20187 / 2.0))), Value((b_20186 + h4_20188))})}), listed({listed({Value(a2_20185), Value((b_20186 + (h4_20188 * 0.5)))}), listed({Value((a2_20185 + w_20187)), Value((b_20186 + (h4_20188 * 0.5)))})})}), ({ const Value t38766 = K_20162; ({ const Value t38767[] = {G.BLACK7_1564, Value(0.3)}; invoke(t38766, NM(188), SITE(24891), t38767, uint32_t(2)); }); }), Value(0.6)}; invoke(t38764, NM(205), SITE(24892), t38765, uint32_t(3)); }); });
}
return undefined;
}
// function 58910
Value w2356(const Call& c) { Globals& G = *now_; (void)c;   const Value z_20593 = c.fn->held_()[0]; const double X_20591 = num(c.fn->held_()[1]); const Value w_20592 = c.fn->held_()[2];  Value q2_20594 = c[0]; 
return Value(((({ Value t39404 = get(q2_20594, NM(74), SITE(25296)); less(t39404, Value((num(z_20593) - 25.0)), 1); }) && ({ Value t39407 = add(Value(X_20591), w_20592); less(t39407, Value(({ Value t39406 = get(q2_20594, NM(81), SITE(25297)); (num(t39406) - num(({ Value t39405 = G.HALF2_1657; element(t39405, get(q2_20594, NM(140), SITE(25298))); }))); })), 1); })) && less(Value(X_20591), ({ Value t39409 = get(q2_20594, NM(81), SITE(25299)); add(t39409, ({ Value t39408 = G.HALF2_1657; element(t39408, get(q2_20594, NM(140), SITE(25300))); })); }), 0)));
}
// function 58916
Value w2359(const Call& c) { (void)c;   const double X_20609 = num(c.fn->held_()[0]); const Value W6_20610 = c.fn->held_()[1];  Value t_20616 = c[0]; 
return Value(((X_20609 > (num(get(t_20616, NM(81), SITE(25307))) - 160.0)) && ({ Value t39419 = add(Value(X_20609), W6_20610); less(t39419, add(get(t_20616, NM(82), SITE(25308)), Value(200.0)), 0); })));
}
// fronts5 58983
Value f2366(Value K_20652) { Globals& G = *now_; 
Value kinds3_20653 = ({ const Value t39512[] = {({ const Value t39515 = ({ const Value t39513 = get(K_20652, NM(173), SITE(25363)); ({ const Value t39514[] = {Value(function(w2367, "", 1, {}, 2))}; invoke(t39513, NM(4), SITE(25364), t39514, uint32_t(1)); }); }); ({ const Value t39516[] = {Value(function(w2368, "", 1, {K_20652}, 2))}; invoke(t39515, NM(41), SITE(25365), t39516, uint32_t(1)); }); })}; construct(global(NM(428), SITE(25366)), t39512, uint32_t(1)); });
if (truthy(({ const Value t39517 = kinds3_20653; ({ const Value t39518[] = {TX(15)}; invoke(t39517, NM(10), SITE(25367), t39518, uint32_t(1)); }); }))) {
(void)f2369(K_20652);
}
if (truthy(({ const Value t39519 = kinds3_20653; ({ const Value t39520[] = {TX(1779)}; invoke(t39519, NM(10), SITE(25368), t39520, uint32_t(1)); }); }))) {
(void)({ const Value t39521 = get(get(K_20652, NM(90), SITE(25369)), NM(62), SITE(25370)); ({ const Value t39522[] = {K_20652, G.cells2_1664}; invoke(t39521, NM(1495), SITE(25371), t39522, uint32_t(2)); }); });
}
if (truthy(({ const Value t39523 = kinds3_20653; ({ const Value t39524[] = {TX(1763)}; invoke(t39523, NM(10), SITE(25372), t39524, uint32_t(1)); }); }))) {
(void)f2384(K_20652);
}
if (truthy(({ const Value t39525 = kinds3_20653; ({ const Value t39526[] = {TX(97)}; invoke(t39525, NM(10), SITE(25373), t39526, uint32_t(1)); }); }))) {
(void)({ const Value t39527 = G.view3_1620; ({ const Value t39528[] = {K_20652}; invoke(t39527, NM(1332), SITE(25374), t39528, uint32_t(1)); }); });
}
return undefined;
}
Value w2366(const Call& c) { (void)c;  return Value(f2366(c[0])); }
// q2 64448
Value f2446(double n3_21163, Value s2_21149) { Globals& G = *now_; 
return ({ const Value t40763[] = {s2_21149, Value(n3_21163)}; call(G.hash_29, undefined, t40763, uint32_t(2)); });
}
// tank 64490
Value f2452(Value K_21188, Value P14_21189, Value mat5_21190, double x_21191, double up6_21192) { Globals& G = *now_; if (missing(up6_21192)) up6_21192 = 1.6; 
(void)({ const Value t40822 = P14_21189; ({ const Value t40823[] = {listed({listed({listed({Value((x_21191 - 0.7)), Value(0.0)}), listed({Value((x_21191 - 0.6)), Value(up6_21192)})}), listed({listed({Value((x_21191 + 0.7)), Value(0.0)}), listed({Value((x_21191 + 0.6)), Value(up6_21192)})}), listed({listed({Value((x_21191 - 0.7)), Value(0.1)}), listed({Value((x_21191 + 0.6)), Value(up6_21192)})})}), ({ const Value t40824[] = {listed({Value(110.0), Value(96.0), Value(82.0)})}; call(mat5_21190, undefined, t40824, uint32_t(1)); }), Value(Jmax(1.0, (0.08 * num(get(P14_21189, NM(191), SITE(26141))))))}; invoke(t40822, NM(205), SITE(26142), t40823, uint32_t(3)); }); });
(void)({ const Value t40825 = P14_21189; ({ const Value t40826[] = {listed({listed({Value((x_21191 - 0.8)), Value(up6_21192)}), listed({Value((x_21191 - 0.8)), Value((up6_21192 + 1.5))}), listed({Value((x_21191 - 0.5)), Value((up6_21192 + 1.8))}), listed({Value((x_21191 + 0.5)), Value((up6_21192 + 1.8))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 1.5))}), listed({Value((x_21191 + 0.8)), Value(up6_21192)})}), ({ const Value t40827[] = {listed({Value(74.0), Value(104.0), Value(88.0)})}; call(mat5_21190, undefined, t40827, uint32_t(1)); })}; invoke(t40825, NM(203), SITE(26143), t40826, uint32_t(2)); }); });
if (truthy(({ const Value t40828[] = {P14_21189}; call(G.all2_1831, undefined, t40828, uint32_t(1)); }))) {
(void)({ const Value t40829 = P14_21189; ({ const Value t40830[] = {listed({listed({listed({Value((x_21191 - 0.8)), Value((up6_21192 + 0.5))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 0.5))})}), listed({listed({Value((x_21191 - 0.8)), Value((up6_21192 + 1.0))}), listed({Value((x_21191 + 0.8)), Value((up6_21192 + 1.0))})})}), ({ const Value t40831 = K_21188; ({ const Value t40832[] = {G.BLACK8_1826, Value(0.2)}; invoke(t40831, NM(188), SITE(26144), t40832, uint32_t(2)); }); }), Value(0.7)}; invoke(t40829, NM(205), SITE(26145), t40830, uint32_t(3)); }); });
}
return undefined;
}
// function 66128
Value w2488(const Call& c) { Globals& G = *now_; (void)c;   const double X_21419 = num(c.fn->held_()[0]);  Value q2_21425 = c[0]; 
return Value(((equal(get(q2_21425, NM(9), SITE(26448)), TX(159)) && less(get(q2_21425, NM(74), SITE(26449)), Value(90.0), 0)) && ({ double t41338 = std::fabs(((X_21419 + 5.0) - num(get(q2_21425, NM(81), SITE(26450))))); less(Value(t41338), add(({ const Value t41337 = ({ Value t41336 = G.ROOM5_1868; element(t41336, get(q2_21425, NM(140), SITE(26451))); }); !t41337.none() ? t41337 : Value(16.0); }), Value(5.0)), 0); })));
}
// P14 66294
Value f2502(Value l_21571, Value c2_21542, Value x_21561, double m3_21562, Value PY_21554, Value base9_21563, double z_21557) { 
(void)({ const Value t41694 = l_21571; ({ const Value t41695[] = {Value(function(w2503, "", 2, {c2_21542, x_21561, Value(m3_21562), PY_21554, base9_21563, Value(z_21557)}, 2))}; invoke(t41694, NM(12), SITE(26695), t41695, uint32_t(1)); }); });
return undefined;
}
// function 69932
Value w2632(const Call& c) { (void)c;     Value q2_22640 = c[0]; 
return ({ const Value t43873 = get(q2_22640, NM(1526), SITE(28032)); truthy(t43873) ? t43873 : Value(0.0); });
}
// function 69999
Value w2638(const Call& c) { (void)c;   const Value z_22685 = c.fn->held_()[0];  Value q2_22708 = c[0]; 
return Value(((((equal(get(q2_22708, NM(9), SITE(28090)), TX(159)) && ({ Value t43973 = get(q2_22708, NM(74), SITE(28091)); less(t43973, add(z_22685, Value(60.0)), 0); })) && ({ Value t43974 = get(q2_22708, NM(74), SITE(28092)); less(t43974, Value((num(z_22685) - 60.0)), 1); })) || equal(get(q2_22708, NM(9), SITE(28093)), TX(17))) || equal(get(q2_22708, NM(9), SITE(28094)), TX(18))));
}
// r 77822
Value f2780(double n3_24010, Value world_23992, Box* i_24004) { Globals& G = *now_; 
return ({ const Value t46610[] = {get(world_23992, NM(72), SITE(29627)), Value((2360.0 + n3_24010)), i_24004->v}; call(G.hash_29, undefined, t46610, uint32_t(3)); });
}
// function 77923
Value w2793(const Call& c) { (void)c;   const double y_24101 = num(c.fn->held_()[0]);  Value x_24102 = c[0]; 
return listed({listed({x_24102, Value(y_24101)}), listed({x_24102, Value((y_24101 + 2.9))})});
}
// fronts12 78717
Value f2835(Value K_24528) { Globals& G = *now_; 
Value t_24529 = ({ const Value t47840 = get(K_24528, NM(173), SITE(30168)); ({ const Value t47841[] = {Value(function(w2836, "", 1, {K_24528}, 2))}; invoke(t47840, NM(326), SITE(30169), t47841, uint32_t(1)); }); }); Value look7_24530 = ({ const Value t47845 = t_24529; !truthy(t47845) ? t47845 : get(get(({ const Value t47842 = get(K_24528, NM(90), SITE(30170)); ({ const Value t47843[] = {Value((num(({ Value t47844 = get(t_24529, NM(81), SITE(30171)); add(t47844, get(t_24529, NM(82), SITE(30172))); })) / 2.0))}; invoke(t47842, NM(64), SITE(30173), t47843, uint32_t(1)); }); }), NM(65), SITE(30174)), NM(351), SITE(30175)); });
if (equal(look7_24530, TX(1942))) {
{
(void)f2719(K_24528, 24.0, G.bayblock_5603, 0.95, G.ROOM7_2254);
(void)f2831(K_24528, t_24529);
}
} else {
if (equal(look7_24530, TX(1943))) {
(void)f2719(K_24528, 9.4, G.spanishhouse_5604, 0.95, G.ROOM7_2254);
} else {
if (equal(look7_24530, TX(1944))) {
(void)f2719(K_24528, 9.0, G.callehouse_5605, 0.95, G.ROOM7_2254);
} else {
(void)({ const Value t47846 = G.view6_2203; ({ const Value t47847[] = {K_24528}; invoke(t47846, NM(1332), SITE(30176), t47847, uint32_t(1)); }); });
}
}
}
return undefined;
}
Value w2835(const Call& c) { (void)c;  return Value(f2835(c[0])); }
// function 83911
Value w2964(const Call& c) { (void)c;   const Value K_25295 = c.fn->held_()[0]; const Value Q_25296 = c.fn->held_()[1];   
return f2886(K_25295, Q_25296, 46.3);
}
// woods3 88991
Value f3248(Value K_27466, Value n3_27467, Value z_27468, Value i0_27469, Value N8_27470, Value x02_27471, Value dx_27472, Value SP_27473, Value Y_27474) { Globals& G = *now_; 
const Value t54558 = K_27466; needObject(t54558); Value c2_27475 = get(t54558, NM(99), SITE(34401)); Value L2_27476 = get(t54558, NM(190), SITE(34402)); Value css11_27477 = get(t54558, NM(188), SITE(34403)); Value mixc12_27478 = get(t54558, NM(189), SITE(34404)); Value world_27479 = get(t54558, NM(90), SITE(34405)); Value land_27480 = get(t54558, NM(62), SITE(34406)); Value PY_27481 = get(t54558, NM(261), SITE(34407)); Value tone3_27482 = get(t54558, NM(248), SITE(34408)); Value G14_27483 = element(G.CROWN_2686, z_27468); double m3_27484 = ({ Value t54559 = get(K_27466, NM(154), SITE(34409)); (num(t54559) / num(add(z_27468, get(K_27466, NM(249), SITE(34410))))); }); Value sd_27485 = get(world_27479, NM(72), SITE(34411)); Value R3_27486 = element(get(land_27480, NM(573), SITE(34412)), n3_27467); double a2_27487 = (std::floor(((num(i0_27469) * num(dx_27472)) / num(G14_27483))) - 13.0); double b_27488 = (std::ceil(((num(add(i0_27469, N8_27470)) * num(dx_27472)) / num(G14_27483))) + 13.0); Value W__27489 = construct(global(NM(369), SITE(34413)), nullptr, uint32_t(0)); Value fall2_27492 = ({ const Value t54560[] = {K_27466}; call(G.seasonHue_2687, undefined, t54560, uint32_t(1)); }); Value top2_27493 = Value(array()); Value kind3_27494 = Value(array()); Value all6_27495 = Value(array()); Value TH2_27496 = Value(array()); Value low9_27497 = (truthy(({ const Value t54564 = get(({ Value t54562 = get(K_27466, NM(344), SITE(34414)); element(t54562, get(K_27466, NM(345), SITE(34415))); }), NM(434), SITE(34416)); truthy(t54564) ? t54564 : get(({ Value t54563 = get(K_27466, NM(344), SITE(34417)); element(t54563, get(K_27466, NM(347), SITE(34418))); }), NM(434), SITE(34419)); })) ? ({ const Value t54561[] = {Value(0.6), z_27468}; call(PY_27481, undefined, t54561, uint32_t(2)); }) : Value(1000000000.0)); Value B8_27498 = get(get(world_27479, NM(62), SITE(34420)), NM(944), SITE(34421)); Value room7_27499 = ({ const Value t54569 = ({ const Value t54567 = ({ const Value t54565 = get(K_27466, NM(173), SITE(34422)); ({ const Value t54566[] = {Value(function(w3253, "", 1, {z_27468, world_27479}, 2))}; invoke(t54565, NM(4), SITE(34423), t54566, uint32_t(1)); }); }); ({ const Value t54568[] = {Value(function(w3254, "", 1, {B8_27498, z_27468}, 2))}; invoke(t54567, NM(41), SITE(34424), t54568, uint32_t(1)); }); }); ({ const Value t54570[] = {({ const Value t54573 = ({ const Value t54571 = get(K_27466, NM(173), SITE(34425)); ({ const Value t54572[] = {Value(function(w3255, "", 1, {}, 2))}; invoke(t54571, NM(4), SITE(34426), t54572, uint32_t(1)); }); }); ({ const Value t54574[] = {Value(function(w3256, "", 1, {z_27468}, 2))}; invoke(t54573, NM(41), SITE(34427), t54574, uint32_t(1)); }); })}; invoke(t54569, NM(360), SITE(34428), t54570, uint32_t(1)); }); });
bool any2_27500 = false; double left_27501 = 16.0;
{ double i_27523 = a2_27487;
for (; (i_27523 <= b_27488); (i_27523 = (i_27523 + 1.0))) {
{
double X_27524 = (i_27523 * num(G14_27483)); Value H5_27525 = f3251(((X_27524 / num(dx_27472)) - num(i0_27469)), R3_27486, land_27480, n3_27467, K_27466, i0_27469); double k0_27526 = std::floor((X_27524 / 160.0)); double up6_27527 = (num(H5_27525) - num(({ const Value t54576 = world_27479; ({ const Value t54577[] = {Value(X_27524)}; invoke(t54576, NM(338), SITE(34429), t54577, uint32_t(1)); }); }))); Value D9_27528 = f3247(world_27479, n3_27467, i_27523, X_27524); Value g_27529 = get(D9_27528, NM(192), SITE(34430)); Value p_27530 = ({ const Value t54578[] = {f3249(k0_27526, W__27489, world_27479), f3249((k0_27526 + 1.0), W__27489, world_27479), Value(((X_27524 / 160.0) - k0_27526))}; call(G.mix_26, undefined, t54578, uint32_t(3)); });
(void)({ double t54583 = (i_27523 - a2_27487); ({ const double t54582 = (less(p_27530, Value(0.05), 0) ? 0.0 : ({ Value t54581 = ({ const Value t54579[] = {Value((up6_27527 + (7.0 * num(g_27529)))), Value(3.5), Value(9.0)}; call(G.ease_28, undefined, t54579, uint32_t(3)); }); (num(t54581) * num(({ const Value t54580[] = {add(p_27530, Value((num(g_27529) * 0.7))), Value(0.22), Value(0.4)}; call(G.ease_28, undefined, t54580, uint32_t(3)); }))); })); put(top2_27493, Value(t54583), Value(t54582)); t54582; }); });
for (Walk t54584(room7_27499); t54584.next();) { const Value t54585 = listOf(t54584.now()); Value S37_27531 = element(t54585, 0.0); Value W6_27532 = element(t54585, 1.0);
{
double e_27533 = (std::fabs((X_27524 - num(S37_27531))) - num(W6_27532));
if ((e_27533 < 14.0)) {
(void)({ const Value t54586 = top2_27493; const Value t54587 = Value((i_27523 - a2_27487)); const Value t54588 = element(t54586, t54587); const double t54589 = (num(t54588) * num(({ const Value t54590[] = {Value((e_27533 / 14.0))}; call(G.clamp_25, undefined, t54590, uint32_t(1)); }))); put(t54586, t54587, Value(t54589)); t54589; });
}
}
}
(void)({ double t54592 = (i_27523 - a2_27487); ({ const Value t54591 = get(D9_27528, NM(9), SITE(34431)); put(kind3_27494, Value(t54592), t54591); t54591; }); });
(void)({ const Value t54593 = D9_27528; put(all6_27495, Value((i_27523 - a2_27487)), t54593); t54593; });
if (less(element(top2_27493, (i_27523 - a2_27487)), Value(0.1), 1)) {
(void)(any2_27500 = true);
}
}
} }
if (!any2_27500) {
return undefined;
}
Value z2_27502 = element(made(SHAPE(503), {Value(900.0), Value(480.0), Value(260.0), Value(150.0), Value(95.0), Value(68.0)}), z_27468); double dx2_27503 = ({ double t54594 = (5.0 * num(z2_27502)); (t54594 / num(get(K_27466, NM(154), SITE(34432)))); }); Value n22_27504 = add(n3_27467, Value(1.0)); Value R22_27505 = element(get(land_27480, NM(573), SITE(34433)), n22_27504); Value p0_27506 = ({ const Value t54595 = K_27466; ({ const Value t54596[] = {get(K_27466, NM(81), SITE(34434)), z2_27502}; invoke(t54595, NM(260), SITE(34435), t54596, uint32_t(2)); }); }); double bands_27509 = (less(z_27468, Value(1000.0), 1) ? 6.0 : (less(z_27468, Value(200.0), 1) ? 11.0 : 7.0)); Value base9_27510 = listed({({ const Value t54597[] = {z_27468, ({ const Value t54598 = K_27466; ({ const Value t54599[] = {({ const Value t54600 = L2_27476; ({ const Value t54601[] = {listed({Value(44.0), Value(76.0), Value(48.0)})}; invoke(t54600, NM(229), SITE(34436), t54601, uint32_t(1)); }); }), Value(0.8)}; invoke(t54598, NM(245), SITE(34437), t54599, uint32_t(2)); }); })}; call(tone3_27482, undefined, t54597, uint32_t(2)); }), ({ const Value t54602[] = {z_27468, ({ const Value t54603 = K_27466; ({ const Value t54604[] = {({ const Value t54605 = L2_27476; ({ const Value t54606[] = {listed({Value(54.0), Value(88.0), Value(54.0)})}; invoke(t54605, NM(229), SITE(34438), t54606, uint32_t(1)); }); }), Value(0.8)}; invoke(t54603, NM(245), SITE(34439), t54604, uint32_t(2)); }); })}; call(tone3_27482, undefined, t54602, uint32_t(2)); }), ({ const Value t54607[] = {z_27468, ({ const Value t54608 = K_27466; ({ const Value t54609[] = {({ const Value t54610 = L2_27476; ({ const Value t54611[] = {element(fall2_27492, 0.0)}; invoke(t54610, NM(229), SITE(34440), t54611, uint32_t(1)); }); }), Value(0.9)}; invoke(t54608, NM(245), SITE(34441), t54609, uint32_t(2)); }); })}; call(tone3_27482, undefined, t54607, uint32_t(2)); }), ({ const Value t54612[] = {z_27468, ({ const Value t54613 = K_27466; ({ const Value t54614[] = {({ const Value t54615 = L2_27476; ({ const Value t54616[] = {element(fall2_27492, 1.0)}; invoke(t54615, NM(229), SITE(34442), t54616, uint32_t(1)); }); }), Value(0.9)}; invoke(t54613, NM(245), SITE(34443), t54614, uint32_t(2)); }); })}; call(tone3_27482, undefined, t54612, uint32_t(2)); })});
(void)({ const Value t54617 = c2_27475; invoke(t54617, NM(54), SITE(34444), nullptr, uint32_t(0)); });
(void)({ const double t54618 = 0.7; set(c2_27475, NM(135), Value(t54618), SITE(34445)); t54618; });

{ Box* q2_27542 = box(Value(0.0));
for (bool t54619 = false;; t54619 = true) { if (t54619) { q2_27542 = box(q2_27542->v); (q2_27542->v = Value((num(q2_27542->v) + 1.0)));
 } if (!less(q2_27542->v, Value(bands_27509), 0)) break;
{
Value sets2_27543 = listed({Value(array()), Value(array()), Value(array()), Value(array())});
{ Box* i_27544 = box(Value(a2_27487));
for (bool t54620 = false;; t54620 = true) { if (t54620) { i_27544 = box(i_27544->v); (i_27544->v = Value((num(i_27544->v) + 1.0)));
 } if (!less(i_27544->v, Value(b_27488), 2)) break;
{
Value t_27545 = ({ Value t54621 = i_27544->v; f3259(num(t54621), num(q2_27542->v), a2_27487, b_27488, TH2_27496, all6_27495, sd_27485, n3_27467, top2_27493); });
if (less(t_27545, Value(0.1), 0)) {
continue;
}
Value H_2_27546 = get(element(all6_27495, (num(i_27544->v) - a2_27487)), NM(155), SITE(34446)); double X_27548 = (num(({ Value t54623 = ({ Value t54622 = i_27544->v; add(t54622, Value((0.5 * double(i32(num(q2_27542->v)) & i32(1.0))))); }); add(t54623, Value((0.5 * (num(f3260(0.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546)) - 0.5)))); })) * num(G14_27483)); double u_27549 = ((X_27548 / num(dx_27472)) - num(i0_27469)); double j_27550 = std::floor(u_27549); Value y_27551 = ({ Value t54628 = (((j_27550 >= 0.0) && (j_27550 < (num(N8_27470) - 1.0))) ? ({ const Value t54624[] = {element(Y_27474, j_27550), element(Y_27474, (j_27550 + 1.0)), Value((u_27549 - j_27550))}; call(G.mix_26, undefined, t54624, uint32_t(3)); }) : ({ const Value t54625[] = {f3251(u_27549, R3_27486, land_27480, n3_27467, K_27466, i0_27469), z_27468}; call(PY_27481, undefined, t54625, uint32_t(2)); })); add(t54628, Value(({ double t54627 = (({ double t54626 = (num(q2_27542->v) * num(G14_27483)); (t54626 * (0.8 + (0.28 * num(q2_27542->v)))); }) * m3_27484); (t54627 * (1.0 + (0.35 * (num(f3260(5.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546)) - 0.5)))); }))); }); bool leafy_27552 = less(({ Value t54629 = element(kind3_27494, (num(i_27544->v) - a2_27487)); add(t54629, Value((0.5 * (num(f3260(7.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546)) - 0.5)))); }), Value((-0.05)), 2); double T4_27553 = ({ double t54630 = (((!leafy_27552 ? (15.0 + (8.0 * num(f3260(1.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546)))) : (9.0 + (5.0 * num(f3260(1.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546))))) * m3_27484) * num(t_27545)); (t54630 * (0.8 + (0.07 * num(q2_27542->v)))); });
if (truthy(({ const Value t54641 = ({ const Value t54637 = ({ const Value t54634 = ({ const bool t54633 = ({ double t54631 = (num(y_27551) - T4_27553); less(Value(t54631), get(K_27466, NM(258), SITE(34447)), 1); }); t54633 ? Value(t54633) : ({ const Value t54632 = q2_27542->v; !truthy(t54632) ? t54632 : Value(less(t_27545, Value(0.75), 0)); }); }); truthy(t54634) ? t54634 : Value(less(y_27551, low9_27497, 1)); }); truthy(t54637) ? t54637 : ({ const Value t54636 = q2_27542->v; !truthy(t54636) ? t54636 : Value(({ double t54635 = (num(y_27551) - T4_27553); less(Value(t54635), f3258(X_27548, PY_27481, R22_27505, land_27480, n22_27504, K_27466, dx2_27503, z2_27502, z_27468, p0_27506), 1); })); }); }); truthy(t54641) ? t54641 : Value((less(q2_27542->v, Value(3.0), 1) && less(y_27551, ({ const Value t54638[] = {add(({ const Value t54639 = world_27479; ({ const Value t54640[] = {Value(X_27548)}; invoke(t54639, NM(338), SITE(34448), t54640, uint32_t(1)); }); }), Value(2.0)), z_27468}; call(PY_27481, undefined, t54638, uint32_t(2)); }), 1))); }))) {
continue;
}
double k_27554 = (!leafy_27552 ? (less(f3260(2.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546), Value(0.5), 0) ? 0.0 : 1.0) : (less(f3260(2.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546), Value(0.55), 0) ? 2.0 : 3.0));
(void)({ const Value t54642 = element(sets2_27543, k_27554); ({ const Value t54643[] = {({ const Value t54644 = K_27466; ({ const Value t54645[] = {Value(X_27548), z_27468}; invoke(t54644, NM(260), SITE(34449), t54645, uint32_t(2)); }); }), y_27551, Value(T4_27553), f3260(3.0, sd_27485, n3_27467, i_27544, q2_27542, H_2_27546), Value((((less(add(q2_27542->v, Value(1.0)), Value(bands_27509), 0) && less(add(y_27551, Value(((num(G14_27483) * (0.8 + (0.28 * num(q2_27542->v)))) * m3_27484))), low9_27497, 0)) && (({ Value t54649 = ({ double t54646 = (num(i_27544->v) - 1.0); f3259(t54646, num(add(q2_27542->v, Value(1.0))), a2_27487, b_27488, TH2_27496, all6_27495, sd_27485, n3_27467, top2_27493); }); Value t54650 = ({ Value t54647 = i_27544->v; f3259(num(t54647), num(add(q2_27542->v, Value(1.0))), a2_27487, b_27488, TH2_27496, all6_27495, sd_27485, n3_27467, top2_27493); }); Jmin(Jmin(num(t54649), num(t54650)), num(({ Value t54648 = add(i_27544->v, Value(1.0)); f3259(num(t54648), num(add(q2_27542->v, Value(1.0))), a2_27487, b_27488, TH2_27496, all6_27495, sd_27485, n3_27467, top2_27493); }))); }) >= 0.75)) ? 0.0 : 1.0)), get(element(all6_27495, (num(i_27544->v) - a2_27487)), NM(892), SITE(34450))}; invoke(t54642, NM(5), SITE(34451), t54643, uint32_t(6)); }); });
}
} }
{ double k_27556 = 0.0;
for (; (k_27556 < 4.0); (k_27556 = (k_27556 + 1.0))) {
{
Value l_27557 = element(sets2_27543, k_27556);
if (!truthy(lengthOf(l_27557, SITE(34452)))) {
continue;
}
(void)({ const Value t54652 = c2_27475; invoke(t54652, NM(132), SITE(34453), nullptr, uint32_t(0)); });
{ double e_27558 = 0.0;
for (; ({ double t54654 = e_27558; less(Value(t54654), lengthOf(l_27557, SITE(34454)), 0); }); (void)(e_27558 = (e_27558 + 6.0))) {
{
Value x_27559 = element(l_27557, e_27558); Value y_27560 = element(l_27557, (e_27558 + 1.0)); Value T4_27561 = element(l_27557, (e_27558 + 2.0)); Value r_27562 = element(l_27557, (e_27558 + 3.0)); Value foot7_27563 = element(l_27557, (e_27558 + 4.0)); double u_27564 = Jmax(0.35, (num(T4_27561) * 0.035)); double W6_27565 = ({ double t54656 = ({ double t54655 = (num(G14_27483) * m3_27484); (t54655 * ((k_27556 < 2.0) ? 0.56 : 0.78)); }); (t54656 * (0.9 + (0.3 * num(r_27562)))); }); double F6_27566 = Jmin(num(low9_27497), num(add(y_27560, Value(((1.1 * num(G14_27483)) * m3_27484)))));
Value O2_27567 = null;
if (truthy(({ const bool t54657 = equal(get(c2_27475, NM(278), SITE(34455)), Value(true)); !t54657 ? Value(t54657) : get(G.KEPT_242, NM(171), SITE(34456)); }))) {
{
Value out7_27568 = element(l_27557, (e_27558 + 5.0)); Value was_27569 = element(out7_27568, q2_27542->v);
if (truthy(({ const Value t54663 = ({ const Value t54662 = ({ const Value t54661 = ({ const Value t54660 = ({ const Value t54658 = was_27569; !truthy(t54658) ? t54658 : Value(equal(get(was_27569, NM(191), SITE(34457)), Value(m3_27484))); }); !truthy(t54660) ? t54660 : Value(({ Value t54659 = get(was_27569, NM(107), SITE(34458)); equal(t54659, Value(k_27556)); })); }); !truthy(t54661) ? t54661 : Value(equal(get(was_27569, NM(161), SITE(34459)), foot7_27563)); }); !truthy(t54662) ? t54662 : Value((std::fabs((num(get(was_27569, NM(798), SITE(34460))) - num(T4_27561))) < 0.02)); }); !truthy(t54663) ? t54663 : Value((std::fabs(num(add(Value((num(get(was_27569, NM(247), SITE(34461))) - F6_27566)), y_27560))) < 0.02)); }))) {
{
if (truthy(({ const Value t54666 = get(was_27569, NM(176), SITE(34462)); !truthy(t54666) ? t54666 : ({ const Value t54664 = c2_27475; ({ const Value t54665[] = {get(was_27569, NM(176), SITE(34463)), x_27559, y_27560}; invoke(t54664, NM(1599), SITE(34464), t54665, uint32_t(3)); }); }); }))) {
continue;
}
(void)(O2_27567 = was_27569);
}
} else {
(void)({ Value t54668 = q2_27542->v; ({ const Value t54667 = made(SHAPE(504), {Value(m3_27484), Value(k_27556), foot7_27563, T4_27561, Value((F6_27566 - num(y_27560))), null}); put(out7_27568, t54668, t54667); t54667; }); });
}
}
}
if ((k_27556 < 2.0)) {
{
if (truthy(foot7_27563)) {
{
(void)({ const Value t54669 = c2_27475; ({ const Value t54670[] = {Value((num(x_27559) - u_27564)), y_27560}; invoke(t54669, NM(139), SITE(34465), t54670, uint32_t(2)); }); });
(void)({ const Value t54671 = c2_27475; ({ const Value t54672[] = {Value((num(x_27559) - u_27564)), Value((num(y_27560) - (num(T4_27561) * 0.1)))}; invoke(t54671, NM(138), SITE(34466), t54672, uint32_t(2)); }); });
(void)({ const Value t54673 = c2_27475; ({ const Value t54674[] = {Value((num(x_27559) - (W6_27565 * 0.55))), Value((num(y_27560) - (num(T4_27561) * 0.07)))}; invoke(t54673, NM(138), SITE(34467), t54674, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54675 = c2_27475; ({ const Value t54676[] = {Value((num(x_27559) - W6_27565)), Value(F6_27566)}; invoke(t54675, NM(139), SITE(34468), t54676, uint32_t(2)); }); });
}
(void)({ const Value t54677 = c2_27475; ({ const Value t54678[] = {Value((num(x_27559) - (W6_27565 * 0.96))), Value((num(y_27560) - (num(T4_27561) * (truthy(foot7_27563) ? 0.13 : 0.3))))}; invoke(t54677, NM(138), SITE(34469), t54678, uint32_t(2)); }); });
(void)({ const Value t54679 = c2_27475; ({ const Value t54680[] = {Value((num(x_27559) - (W6_27565 * 0.5))), Value((num(y_27560) - (num(T4_27561) * 0.74)))}; invoke(t54679, NM(138), SITE(34470), t54680, uint32_t(2)); }); });
(void)({ const Value t54681 = c2_27475; ({ const Value t54682[] = {add(x_27559, Value(((W6_27565 * 0.1) * (num(r_27562) - 0.5)))), Value((num(y_27560) - num(T4_27561)))}; invoke(t54681, NM(138), SITE(34471), t54682, uint32_t(2)); }); });
(void)({ const Value t54683 = c2_27475; ({ const Value t54684[] = {add(x_27559, Value((W6_27565 * 0.52))), Value((num(y_27560) - (num(T4_27561) * 0.7)))}; invoke(t54683, NM(138), SITE(34472), t54684, uint32_t(2)); }); });
(void)({ const Value t54685 = c2_27475; ({ const Value t54686[] = {add(x_27559, Value(W6_27565)), Value((num(y_27560) - (num(T4_27561) * (truthy(foot7_27563) ? 0.11 : 0.26))))}; invoke(t54685, NM(138), SITE(34473), t54686, uint32_t(2)); }); });
if (truthy(foot7_27563)) {
{
(void)({ const Value t54687 = c2_27475; ({ const Value t54688[] = {add(x_27559, Value((W6_27565 * 0.5))), Value((num(y_27560) - (num(T4_27561) * 0.06)))}; invoke(t54687, NM(138), SITE(34474), t54688, uint32_t(2)); }); });
(void)({ const Value t54689 = c2_27475; ({ const Value t54690[] = {add(x_27559, Value(u_27564)), Value((num(y_27560) - (num(T4_27561) * 0.1)))}; invoke(t54689, NM(138), SITE(34475), t54690, uint32_t(2)); }); });
(void)({ const Value t54691 = c2_27475; ({ const Value t54692[] = {add(x_27559, Value(u_27564)), y_27560}; invoke(t54691, NM(138), SITE(34476), t54692, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54693 = c2_27475; ({ const Value t54694[] = {add(x_27559, Value(W6_27565)), Value(F6_27566)}; invoke(t54693, NM(138), SITE(34477), t54694, uint32_t(2)); }); });
}
}
} else {
{
double o_27570 = (((num(r_27562) - 0.5) * W6_27565) * 0.7); double H5_27571 = (num(T4_27561) * (0.86 + (0.3 * num(r_27562))));
if (truthy(foot7_27563)) {
{
(void)({ const Value t54695 = c2_27475; ({ const Value t54696[] = {Value((num(x_27559) - u_27564)), y_27560}; invoke(t54695, NM(139), SITE(34478), t54696, uint32_t(2)); }); });
(void)({ const Value t54697 = c2_27475; ({ const Value t54698[] = {Value((num(x_27559) - u_27564)), Value((num(y_27560) - (num(T4_27561) * 0.16)))}; invoke(t54697, NM(138), SITE(34479), t54698, uint32_t(2)); }); });
(void)({ const Value t54699 = c2_27475; ({ const Value t54700[] = {Value((num(x_27559) - (W6_27565 * 0.95))), Value((num(y_27560) - (num(T4_27561) * 0.06))), Value((num(x_27559) - (W6_27565 * 1.02))), Value((num(y_27560) - (H5_27571 * 0.3)))}; invoke(t54699, NM(322), SITE(34480), t54700, uint32_t(4)); }); });
}
} else {
{
(void)({ const Value t54701 = c2_27475; ({ const Value t54702[] = {Value((num(x_27559) - (W6_27565 * 0.6))), Value(F6_27566)}; invoke(t54701, NM(139), SITE(34481), t54702, uint32_t(2)); }); });
(void)({ const Value t54703 = c2_27475; ({ const Value t54704[] = {Value((num(x_27559) - (W6_27565 * 1.12))), add(y_27560, Value((num(T4_27561) * 0.1))), Value((num(x_27559) - (W6_27565 * 1.02))), Value((num(y_27560) - (H5_27571 * 0.22)))}; invoke(t54703, NM(322), SITE(34482), t54704, uint32_t(4)); }); });
}
}
(void)({ const Value t54705 = c2_27475; ({ const Value t54706[] = {Value((num(x_27559) - (W6_27565 * 1.04))), Value((num(y_27560) - (H5_27571 * 0.56))), Value(((num(x_27559) - (W6_27565 * 0.62)) + (o_27570 * 0.4))), Value((num(y_27560) - (H5_27571 * 0.6)))}; invoke(t54705, NM(322), SITE(34483), t54706, uint32_t(4)); }); });
(void)({ const Value t54707 = c2_27475; ({ const Value t54708[] = {Value(((num(x_27559) - (W6_27565 * 0.6)) + o_27570)), Value((num(y_27560) - (H5_27571 * 0.96))), Value(((num(x_27559) - (W6_27565 * 0.12)) + o_27570)), Value((num(y_27560) - (H5_27571 * 0.98)))}; invoke(t54707, NM(322), SITE(34484), t54708, uint32_t(4)); }); });
(void)({ const Value t54709 = c2_27475; ({ const Value t54710[] = {add(add(x_27559, Value((W6_27565 * 0.38))), Value(o_27570)), Value((num(y_27560) - (H5_27571 * 1.02))), add(add(x_27559, Value((W6_27565 * 0.48))), Value((o_27570 * 0.5))), Value((num(y_27560) - (H5_27571 * 0.7)))}; invoke(t54709, NM(322), SITE(34485), t54710, uint32_t(4)); }); });
(void)({ const Value t54711 = c2_27475; ({ const Value t54712[] = {add(x_27559, Value((W6_27565 * 0.98))), Value((num(y_27560) - (H5_27571 * 0.68))), add(x_27559, Value((W6_27565 * 1.02))), Value((num(y_27560) - (H5_27571 * 0.26)))}; invoke(t54711, NM(322), SITE(34486), t54712, uint32_t(4)); }); });
if (truthy(foot7_27563)) {
{
(void)({ const Value t54713 = c2_27475; ({ const Value t54714[] = {add(x_27559, Value((W6_27565 * 0.95))), Value((num(y_27560) - (num(T4_27561) * 0.05))), add(x_27559, Value(u_27564)), Value((num(y_27560) - (num(T4_27561) * 0.16)))}; invoke(t54713, NM(322), SITE(34487), t54714, uint32_t(4)); }); });
(void)({ const Value t54715 = c2_27475; ({ const Value t54716[] = {add(x_27559, Value(u_27564)), y_27560}; invoke(t54715, NM(138), SITE(34488), t54716, uint32_t(2)); }); });
}
} else {
(void)({ const Value t54717 = c2_27475; ({ const Value t54718[] = {add(x_27559, Value((W6_27565 * 1.1))), add(y_27560, Value((num(T4_27561) * 0.08))), add(x_27559, Value((W6_27565 * 0.62))), Value(F6_27566)}; invoke(t54717, NM(322), SITE(34489), t54718, uint32_t(4)); }); });
}
}
}
if (truthy(({ const Value t54719 = O2_27567; !truthy(t54719) ? t54719 : Value((left_27501 > 0.0)); }))) {
{
(left_27501 = (left_27501 - 1.0));
(void)({ Value t54723 = O2_27567; ({ const Value t54722 = ({ const Value t54720 = c2_27475; ({ const Value t54721[] = {x_27559, y_27560}; invoke(t54720, NM(606), SITE(34490), t54721, uint32_t(2)); }); }); set(t54723, NM(176), t54722, SITE(34491)); t54722; }); });
}
}
}
} }
(void)({ const Value t54727 = ({ const Value t54724[] = {({ const Value t54725[] = {element(base9_27510, k_27556), G.BLACK19_2622, Value((0.05 + (0.055 * Jmod(({ double t54726 = (num(q2_27542->v) * 2.0); (t54726 + k_27556); }), 3.0))))}; call(mixc12_27478, undefined, t54725, uint32_t(3)); })}; call(css11_27477, undefined, t54724, uint32_t(1)); }); set(c2_27475, NM(49), t54727, SITE(34492)); t54727; });
(void)({ const Value t54728 = c2_27475; invoke(t54728, NM(134), SITE(34493), nullptr, uint32_t(0)); });
if ((less(z_27468, Value(120.0), 0) && less(get(L2_27476, NM(223), SITE(34494)), Value(0.3), 1))) {
{
(void)({ const Value t54731 = ({ const Value t54729[] = {({ const Value t54730[] = {element(base9_27510, k_27556), G.BLACK19_2622, Value(0.3)}; call(mixc12_27478, undefined, t54730, uint32_t(3)); }), Value(0.5)}; call(css11_27477, undefined, t54729, uint32_t(2)); }); set(c2_27475, NM(131), t54731, SITE(34495)); t54731; });
(void)({ const Value t54732 = c2_27475; invoke(t54732, NM(136), SITE(34496), nullptr, uint32_t(0)); });
}
}
}
} }
}
} }
(void)({ const Value t54733 = c2_27475; invoke(t54733, NM(61), SITE(34497), nullptr, uint32_t(0)); });
return undefined;
}
// X2 89013
Value f3257(double X_27534, Value K_27466, Value z_27468, Value p0_27506, Value z2_27502) { 
return ({ Value t54758 = get(K_27466, NM(81), SITE(34518)); add(t54758, Value(({ double t54757 = ({ double t54756 = (num(({ const Value t54754 = K_27466; ({ const Value t54755[] = {Value(X_27534), z_27468}; invoke(t54754, NM(260), SITE(34519), t54755, uint32_t(2)); }); })) - num(p0_27506)); (t54756 * num(add(z2_27502, get(K_27466, NM(249), SITE(34520))))); }); (t54757 / num(get(K_27466, NM(154), SITE(34521)))); }))); });
}
// function 89564
Value w3295(const Call& c) { (void)c;   const Value a2_27866 = c.fn->held_()[0]; const double h4_27868 = num(c.fn->held_()[1]);  Value __27892 = c[0]; Value e_27893 = c[1]; Value l_27894 = c[2]; 
return listed({({ Value t55571 = add(a2_27866, Value(0.2)); add(t55571, Value((num(e_27893) * 0.7))); }), Value((h4_27868 - 1.08))});
}
// function 90067
Value w3357(const Call& c) { (void)c;     Value q2_28266 = c[0]; 
return Value(equal(({ Value t56545; t56545 = ({ const Value t56546 = q2_28266; if (t56546.none()) goto L56544; get(t56546, NM(351), SITE(35384)); }); L56544: t56545; }), TX(2064)));
}
// note2 94845
Value f3490(Value l_29360, Value c2_29361, Value X_29338, Value Y_29339, Value out7_29341, Box* n3_29347) { Globals& G = *now_; 
if (truthy(({ const Value t59564 = ({ const bool t59563 = !truthy(l_29360); t59563 ? Value(t59563) : get(l_29360, NM(1545), SITE(36902)); }); truthy(t59564) ? t59564 : Value(less(lengthOf(l_29360, SITE(36903)), Value(3.0), 0)); }))) {
return undefined;
}
const Value t59566 = listOf(({ const Value t59565[] = {get(c2_29361, NM(49), SITE(36904))}; call(G.colourOf_2871, undefined, t59565, uint32_t(1)); })); Value q2_29362 = element(t59566, 0.0); Value a2_29363 = element(t59566, 1.0); double al_29364 = (num(a2_29363) * num(get(c2_29361, NM(151), SITE(36905))));
if (((al_29364 < 0.6) || !equal(get(c2_29361, NM(273), SITE(36906)), TX(98)))) {
return undefined;
}
Value x02_29365 = Value(1000000000.0); Value x12_29366 = Value((-1000000000.0)); Value y02_29367 = Value(1000000000.0); Value y12_29368 = Value((-1000000000.0));
{ double i_29370 = 0.0;
for (; ({ double t59568 = i_29370; less(Value(t59568), lengthOf(l_29360, SITE(36907)), 0); }); (i_29370 = (i_29370 + 1.0))) {
{
Value X__29371 = ({ const Value t59569[] = {element(element(l_29360, i_29370), 0.0)}; call(X_29338, undefined, t59569, uint32_t(1)); }); Value Y__29372 = ({ const Value t59570[] = {element(element(l_29360, i_29370), 1.0)}; call(Y_29339, undefined, t59570, uint32_t(1)); });
if (less(X__29371, x02_29365, 0)) {
(void)(x02_29365 = X__29371);
}
if (less(X__29371, x12_29366, 1)) {
(void)(x12_29366 = X__29371);
}
if (less(Y__29372, y02_29367, 0)) {
(void)(y02_29367 = Y__29372);
}
if (less(Y__29372, y12_29368, 1)) {
(void)(y12_29368 = Y__29372);
}
}
} }
if ((({ double t59573 = ({ Value t59571 = x12_29366; (num(t59571) - num(x02_29365)); }); (t59573 * ({ Value t59572 = y12_29368; (num(t59572) - num(y02_29367)); })); }) < 0.06)) {
return undefined;
}
Value p_29369 = Value(array());
for (Walk t59574(l_29360); t59574.next();) { const Value t59575 = listOf(t59574.now()); Value x_29373 = element(t59575, 0.0); Value y_29374 = element(t59575, 1.0);
{
Value X__29375 = ({ const Value t59576[] = {x_29373}; call(X_29338, undefined, t59576, uint32_t(1)); }); Value Y__29376 = ({ const Value t59577[] = {y_29374}; call(Y_29339, undefined, t59577, uint32_t(1)); }); Value o_29377 = element(p_29369, (num(lengthOf(p_29369, SITE(36908))) - 1.0));
if ((!truthy(o_29377) || (({ double t59578 = std::fabs((num(element(o_29377, 0.0)) - num(X__29375))); (t59578 + std::fabs((num(element(o_29377, 1.0)) - num(Y__29376)))); }) > 0.02))) {
(void)({ const Value t59579 = p_29369; ({ const Value t59580[] = {listed({X__29375, Y__29376})}; invoke(t59579, NM(5), SITE(36909), t59580, uint32_t(1)); }); });
}
}
}
if (less(lengthOf(p_29369, SITE(36910)), Value(3.0), 0)) {
return undefined;
}
(void)({ const Value t59581 = out7_29341; ({ const Value t59582[] = {made(SHAPE(547), {p_29369, q2_29362, Value(al_29364), Value(({ const double t59583 = num(n3_29347->v); n3_29347->v = Value((t59583 + 1.0)); t59583; })), get(l_29360, NM(40), SITE(36911)), x02_29365, x12_29366, y02_29367, y12_29368})}; invoke(t59581, NM(5), SITE(36912), t59582, uint32_t(1)); }); });
return undefined;
}
// rect 94914
Value w3501(const Call& c) { (void)c; Value self = c.self;  Box* cur_29345 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_29342 = c.fn->held_()[1]; Box* subs_29344 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M6_29343 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_29417 = c[0]; Value y_29418 = c[1]; Value w_29419 = c[2]; Value h4_29420 = c[3]; 
(void)(cur_29345->v = null);
for (Walk t59641(listed({listed({x_29417, y_29418}), listed({add(x_29417, w_29419), y_29418}), listed({add(x_29417, w_29419), add(y_29418, h4_29420)}), listed({x_29417, add(y_29418, h4_29420)})})); t59641.next();) { const Value t59642 = listOf(t59641.now()); Value e_29421 = element(t59642, 0.0); Value g_29422 = element(t59642, 1.0);
(void)f3489(self, e_29421, g_29422, undefined, cur_29345, subs_29344, M6_29343);
}
(void)(cur_29345->v = null);
(void)({ const Value t59643 = get(own8_29342, NM(227), SITE(36947)); ({ const Value t59644[] = {self, x_29417, y_29418, w_29419, h4_29420}; invoke(t59643, NM(272), SITE(36948), t59644, uint32_t(5)); }); });
return undefined;
}
// mend 95890
Value f3531(Value w_29606, Value P14_29607, Value at11_29608, double S03_29609, Value S110_29610) { Globals& G = *now_; 
if (truthy(get(w_29606, NM(63), SITE(37044)))) {
return null;
}
Value A3_29611 = ({ const Value t59888[] = {w_29606}; call(G.ageOf_1170, undefined, t59888, uint32_t(1)); }); Value V3_29612 = Value(array()); double step3_29613 = ({ Value t59889 = get(element(P14_29607, 1.0), NM(81), SITE(37045)); (num(t59889) - num(get(element(P14_29607, 0.0), NM(81), SITE(37046)))); });




for (Walk t59890(({ const Value t59891 = A3_29611; ({ const Value t59892[] = {Value(S03_29609), S110_29610}; invoke(t59891, NM(1111), SITE(37047), t59892, uint32_t(2)); }); })); t59890.next();) { Value q2_29705 = t59890.now();
if (({ Value t59893 = get(q2_29705, NM(1112), SITE(37048)); !equal(t59893, ({ 0.0; undefined; })); })) {
{
{ Value s2_29706 = get(q2_29705, NM(100), SITE(37049));
for (; ({ Value t59895 = s2_29706; less(t59895, Value((num(get(q2_29705, NM(169), SITE(37050))) - 0.01)), 0); }); ) {
{
Value e_29707 = ({ const Value t59896[] = {get(q2_29705, NM(169), SITE(37051)), Value((num(add(({ const Value t59897[] = {Value(((num(s2_29706) / step3_29613) + 0.000001))}; call(G.floor7_2911, undefined, t59897, uint32_t(1)); }), Value(1.0))) * step3_29613))}; call(G.min10_2909, undefined, t59896, uint32_t(2)); }); Value c0_29709 = ({ Value t59898 = get(q2_29705, NM(154), SITE(37052)); f3534(t59898, f3543(s2_29706, q2_29705)); }); Value c1_29710 = ({ Value t59899 = get(q2_29705, NM(154), SITE(37053)); f3534(t59899, f3543(e_29707, q2_29705)); }); Value l0_29711 = ({ Value t59902 = s2_29706; f3532(t59902, ({ const Value t59900 = q2_29705; ({ const Value t59901[] = {s2_29706}; invoke(t59900, NM(1116), SITE(37054), t59901, uint32_t(1)); }); }), P14_29607, S03_29609, step3_29613, at11_29608); }); Value l1_29712 = ({ Value t59905 = s2_29706; f3532(t59905, ({ const Value t59903 = q2_29705; ({ const Value t59904[] = {s2_29706}; invoke(t59903, NM(1113), SITE(37055), t59904, uint32_t(1)); }); }), P14_29607, S03_29609, step3_29613, at11_29608); }); Value r0_29713 = f3532(e_29707, ({ const Value t59906 = q2_29705; ({ const Value t59907[] = {e_29707}; invoke(t59906, NM(1116), SITE(37056), t59907, uint32_t(1)); }); }), P14_29607, S03_29609, step3_29613, at11_29608); Value r12_29714 = f3532(e_29707, ({ const Value t59908 = q2_29705; ({ const Value t59909[] = {e_29707}; invoke(t59908, NM(1113), SITE(37057), t59909, uint32_t(1)); }); }), P14_29607, S03_29609, step3_29613, at11_29608);
(void)f3533(l1_29712, 0.0, 0.0, 0.0, c0_29709, V3_29612);
(void)f3533(l0_29711, 0.0, 0.0, 0.0, c0_29709, V3_29612);
(void)f3533(r0_29713, 0.0, 0.0, 0.0, c1_29710, V3_29612);
(void)f3533(l1_29712, 0.0, 0.0, 0.0, c0_29709, V3_29612);
(void)f3533(r0_29713, 0.0, 0.0, 0.0, c1_29710, V3_29612);
(void)f3533(r12_29714, 0.0, 0.0, 0.0, c1_29710, V3_29612);
(void)(s2_29706 = e_29707);
}
} }
}
} else {
if (truthy(get(q2_29705, NM(459), SITE(37058)))) {
{
Value l_29717 = listed({listed({get(q2_29705, NM(100), SITE(37059)), ({ const Value t59910 = q2_29705; ({ const Value t59911[] = {get(q2_29705, NM(100), SITE(37060))}; invoke(t59910, NM(1113), SITE(37061), t59911, uint32_t(1)); }); })})});
{ double s2_29718 = (num(({ const Value t59913[] = {Value(((num(get(q2_29705, NM(100), SITE(37062))) / step3_29613) + 0.01))}; call(G.ceil_2912, undefined, t59913, uint32_t(1)); })) * step3_29613);
for (; ({ double t59914 = s2_29718; less(Value(t59914), get(q2_29705, NM(169), SITE(37063)), 0); }); (void)(s2_29718 = (s2_29718 + step3_29613))) {
(void)({ const Value t59915 = l_29717; ({ const Value t59916[] = {listed({Value(s2_29718), ({ const Value t59917 = q2_29705; ({ const Value t59918[] = {Value(s2_29718)}; invoke(t59917, NM(1113), SITE(37064), t59918, uint32_t(1)); }); })})}; invoke(t59915, NM(5), SITE(37065), t59916, uint32_t(1)); }); });
} }
(void)({ const Value t59919 = l_29717; ({ const Value t59920[] = {listed({get(q2_29705, NM(169), SITE(37066)), ({ const Value t59921 = q2_29705; ({ const Value t59922[] = {get(q2_29705, NM(169), SITE(37067))}; invoke(t59921, NM(1113), SITE(37068), t59922, uint32_t(1)); }); })})}; invoke(t59919, NM(5), SITE(37069), t59920, uint32_t(1)); }); });
(void)f3539(l_29717, Value(0.05), listed({Value(0.6), Value(0.6), Value(0.6)}), undefined, step3_29613, S03_29609, S110_29610, V3_29612, P14_29607, at11_29608);
}
}
}
}
Value L2_29619 = Value(array());
{ Value j_29719 = ({ const Value t59924[] = {Value(((S03_29609 - 80.0) / G.CELL7_1145))}; call(G.floor7_2911, undefined, t59924, uint32_t(1)); });
for (; less(Value(({ Value t59925 = j_29719; (num(t59925) * G.CELL7_1145); })), S110_29610, 0); (j_29719 = Value((num(j_29719) + 1.0)))) {
for (Walk t59926(({ const Value t59927 = A3_29611; ({ const Value t59928[] = {j_29719}; invoke(t59927, NM(980), SITE(37070), t59928, uint32_t(1)); }); })); t59926.next();) { Value m3_29720 = t59926.now();
{
if ((less(get(m3_29720, NM(169), SITE(37071)), Value(S03_29609), 0) || less(get(m3_29720, NM(100), SITE(37072)), S110_29610, 1))) {
continue;
}
if (equal(get(m3_29720, NM(93), SITE(37073)), TX(494))) {
(void)({ const Value t59929 = L2_29619; ({ const Value t59930[] = {m3_29720}; invoke(t59929, NM(5), SITE(37074), t59930, uint32_t(1)); }); });
} else {
{
(void)({ Value t59931 = get(m3_29720, NM(571), SITE(37075)); f3536(t59931, get(m3_29720, NM(154), SITE(37076)), S03_29609, S110_29610, step3_29613, P14_29607, at11_29608, V3_29612); });
if (truthy(({ const bool t59932 = less(get(m3_29720, NM(182), SITE(37077)), Value(0.5), 1); t59932 ? Value(t59932) : get(m3_29720, NM(123), SITE(37078)); }))) {
(void)({ const Value t59933 = L2_29619; ({ const Value t59934[] = {made(SHAPE(550), {get(m3_29720, NM(571), SITE(37079)), Value(0.05), ({ const Value t59935 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t59936[] = {Value(function(w3544, "", 0, {m3_29720}, 2))}; invoke(t59935, NM(41), SITE(37080), t59936, uint32_t(1)); }); }), Value(1.0)})}; invoke(t59933, NM(5), SITE(37081), t59934, uint32_t(1)); }); });
}
}
}
}
}
} }
for (Walk t59937(L2_29619); t59937.next();) { Value m3_29721 = t59937.now();
(void)({ Value t59938 = get(m3_29721, NM(571), SITE(37082)); Value t59939 = get(m3_29721, NM(32), SITE(37083)); Value t59940 = get(m3_29721, NM(154), SITE(37084)); f3539(t59938, t59939, t59940, get(m3_29721, NM(356), SITE(37085)), step3_29613, S03_29609, S110_29610, V3_29612, P14_29607, at11_29608); });
}
return (truthy(lengthOf(V3_29612, SITE(37087))) ? ({ const Value t59941[] = {V3_29612}; construct(global(NM(485), SITE(37086)), t59941, uint32_t(1)); }) : null);
}
// line8 95939
Value f3539(Value p_29666, Value wide3_29667, Value f3_29668, Value shut3_29669, double step3_29613, double S03_29609, Value S110_29610, Value V3_29612, Value P14_29607, Value at11_29608) { Globals& G = *now_; 
Value l_29670 = Value(array());
for (Walk t59992(({ const Value t59994 = p_29666; invoke(t59994, NM(3), SITE(37100), nullptr, uint32_t(0)); })); t59992.next();) { const Value t59993 = listOf(t59992.now()); Value i_29675 = element(t59993, 0.0); Value q2_29676 = element(t59993, 1.0);
{
if (truthy(i_29675)) {
{
Value r_29677 = element(p_29666, (num(i_29675) - 1.0)); double d_29678 = ({ Value t59995 = element(q2_29676, 0.0); (num(t59995) - num(element(r_29677, 0.0))); }); Value n3_29679 = ({ const Value t59996[] = {Value(1.0), ({ const Value t59997[] = {Value((std::fabs(d_29678) / step3_29613))}; call(G.ceil_2912, undefined, t59997, uint32_t(1)); }), Value(((std::fabs(({ Value t59998 = element(q2_29676, 1.0); (num(t59998) - num(element(r_29677, 1.0))); })) > 6.0) ? 2.0 : 1.0))}; call(G.max10_2910, undefined, t59996, uint32_t(3)); });
{ double k_29680 = 1.0;
for (; less(Value(k_29680), n3_29679, 0); (k_29680 = (k_29680 + 1.0))) {
(void)({ const Value t60000 = l_29670; ({ const Value t60001[] = {listed({({ Value t60002 = element(r_29677, 0.0); add(t60002, Value(((d_29678 * k_29680) / num(n3_29679)))); }), ({ Value t60005 = element(r_29677, 1.0); add(t60005, Value((({ double t60004 = ({ Value t60003 = element(q2_29676, 1.0); (num(t60003) - num(element(r_29677, 1.0))); }); (t60004 * k_29680); }) / num(n3_29679)))); })})}; invoke(t60000, NM(5), SITE(37101), t60001, uint32_t(1)); }); });
} }
}
}
(void)({ const Value t60006 = l_29670; ({ const Value t60007[] = {q2_29676}; invoke(t60006, NM(5), SITE(37102), t60007, uint32_t(1)); }); });
}
}
if (truthy(shut3_29669)) {
(void)({ const Value t60008 = l_29670; ({ const Value t60009[] = {element(l_29670, 0.0)}; invoke(t60008, NM(5), SITE(37103), t60009, uint32_t(1)); }); });
}
Value c2_29671 = f3534(f3_29668, undefined); Value N8_29672 = lengthOf(l_29670, SITE(37104)); Value X_29673 = ({ const Value t60010 = l_29670; ({ const Value t60011[] = {Value(function(w3540, "", 1, {Value(S03_29609), S110_29610, P14_29607, Value(step3_29613), at11_29608}, 2))}; invoke(t60010, NM(41), SITE(37105), t60011, uint32_t(1)); }); });
{ Box* i_29689 = box(Value(1.0));
for (bool t60012 = false;; t60012 = true) { if (t60012) { i_29689 = box(i_29689->v); (i_29689->v = Value((num(i_29689->v) + 1.0)));
 } if (!less(i_29689->v, N8_29672, 0)) break;
{
Value a2_29690 = element(X_29673, (num(i_29689->v) - 1.0)); Value b_29691 = element(X_29673, i_29689->v); Value n3_29692 = ({ double t60013 = (num(i_29689->v) - 1.0); f3541(t60013, num(i_29689->v), X_29673); });
if (!truthy(n3_29692)) {
continue;
}
Value p2_29694 = f3542((num(i_29689->v) - 1.0), N8_29672, i_29689, n3_29692, X_29673); Value q2_29695 = f3542(num(i_29689->v), N8_29672, i_29689, n3_29692, X_29673); double h4_29696 = (num(wide3_29667) / 2.0);
for (Walk t60014(listed({listed({a2_29690, p2_29694, Value((-1.0))}), listed({a2_29690, p2_29694, Value(1.0)}), listed({b_29691, q2_29695, Value(1.0)}), listed({a2_29690, p2_29694, Value((-1.0))}), listed({b_29691, q2_29695, Value(1.0)}), listed({b_29691, q2_29695, Value((-1.0))})})); t60014.next();) { const Value t60015 = listOf(t60014.now()); Value v_29702 = element(t60015, 0.0); Value m3_29703 = element(t60015, 1.0); Value e_29704 = element(t60015, 2.0);
(void)({ double t60016 = (num(element(m3_29703, 0.0)) * num(e_29704)); double t60017 = (num(element(m3_29703, 1.0)) * num(e_29704)); f3533(v_29702, t60016, t60017, (h4_29696 * (less(e_29704, Value(0.0), 0) ? (-1.0) : 1.0)), c2_29671, V3_29612); });
}
}
} }
return undefined;
}
// rest2 97998
Value f3587(Value s2_30055) { Globals& G = *now_; 
Value u_30056 = get(s2_30055, NM(1108), SITE(37887));
if ((equal(get(u_30056, NM(1640), SITE(37888)), TX(2241)) && !truthy(get(u_30056, NM(150), SITE(37889))))) {
(void)f3587(u_30056);
}
(void)({ const bool t60927 = true; set(s2_30055, NM(150), Value(t60927), SITE(37890)); t60927; });
bool small9_30057 = (less(get(s2_30055, NM(32), SITE(37891)), Value(1.7), 0) && !truthy(get(s2_30055, NM(209), SITE(37892)))); Value mid6_30058 = ({ Value t60928 = get(u_30056, NM(169), SITE(37893)); add(t60928, Value((num(get(u_30056, NM(827), SITE(37894))) / 2.0))); });
if (small9_30057) {
{
(void)({ const double t60929 = Jmin(num(get(s2_30055, NM(32), SITE(37895))), 1.2); set(s2_30055, NM(827), Value(t60929), SITE(37896)); t60929; });
(void)({ const Value t60935 = ({ const Value t60930[] = {({ const Value t60931[] = {u_30056, Value(({ Value t60932 = add(get(s2_30055, NM(598), SITE(37897)), Value(0.3)); Jmin(num(t60932), num((truthy(get(u_30056, NM(209), SITE(37900))) ? get(get(u_30056, NM(209), SITE(37898)), NM(599), SITE(37899)) : Value(0.0)))); }))}; call(G.lean2_2992, undefined, t60931, uint32_t(2)); }), get(u_30056, NM(169), SITE(37901)), Value(({ Value t60934 = ({ Value t60933 = get(u_30056, NM(169), SITE(37902)); add(t60933, get(u_30056, NM(827), SITE(37903))); }); (num(t60934) - num(get(s2_30055, NM(827), SITE(37904)))); }))}; call(G.clamp_25, undefined, t60930, uint32_t(3)); }); set(s2_30055, NM(169), t60935, SITE(37905)); t60935; });
if (truthy(({ const Value t60937 = get(u_30056, NM(209), SITE(37906)); !truthy(t60937) ? t60937 : Value(({ Value t60936 = get(s2_30055, NM(598), SITE(37907)); less(t60936, Value((num(get(get(u_30056, NM(209), SITE(37908)), NM(599), SITE(37909))) - 0.8)), 1); })); }))) {
(void)({ const double t60938 = (num(mid6_30058) - (num(get(s2_30055, NM(827), SITE(37910))) / 2.0)); set(s2_30055, NM(169), Value(t60938), SITE(37911)); t60938; });
}
if (!truthy(get(u_30056, NM(209), SITE(37912)))) {
(void)({ const double t60939 = (num(mid6_30058) - (num(get(s2_30055, NM(827), SITE(37913))) / 2.0)); set(s2_30055, NM(169), Value(t60939), SITE(37914)); t60939; });
}
return undefined;
}
}
if (truthy(({ const Value t60944 = ({ const Value t60943 = ({ const Value t60941 = get(u_30056, NM(209), SITE(37915)); !truthy(t60941) ? t60941 : Value(({ Value t60940 = get(s2_30055, NM(598), SITE(37916)); less(t60940, Value((num(get(get(u_30056, NM(209), SITE(37917)), NM(599), SITE(37918))) - 0.3)), 0); })); }); !truthy(t60943) ? t60943 : Value(({ Value t60942 = get(s2_30055, NM(32), SITE(37919)); less(t60942, Value((0.7 * num(get(u_30056, NM(32), SITE(37920))))), 0); })); }); !truthy(t60944) ? t60944 : Value(!equal(get(get(u_30056, NM(209), SITE(37921)), NM(9), SITE(37922)), TX(1711))); }))) {
{
(void)({ const double t60947 = ({ Value t60946 = get(u_30056, NM(169), SITE(37923)); Jmax(num(t60946), num(({ const Value t60945[] = {u_30056, get(s2_30055, NM(598), SITE(37924))}; call(G.lean2_2992, undefined, t60945, uint32_t(2)); }))); }); set(s2_30055, NM(169), Value(t60947), SITE(37925)); t60947; });
(void)({ const double t60948 = Jmax(0.5, (num(mid6_30058) - num(get(s2_30055, NM(169), SITE(37926))))); set(s2_30055, NM(827), Value(t60948), SITE(37927)); t60948; });
(void)({ const bool t60949 = true; set(s2_30055, NM(1646), Value(t60949), SITE(37928)); t60949; });
return undefined;
}
}
if (({ Value t60950 = get(s2_30055, NM(32), SITE(37929)); less(t60950, Value((0.82 * num(get(u_30056, NM(32), SITE(37930))))), 0); })) {
{
(void)({ const double t60953 = ({ Value t60952 = get(s2_30055, NM(827), SITE(37931)); Jmin(num(t60952), ({ Value t60951 = get(u_30056, NM(827), SITE(37932)); (num(t60951) * (less(get(s2_30055, NM(32), SITE(37933)), Value(10.0), 1) ? 0.9 : 1.2)); })); }); set(s2_30055, NM(827), Value(t60953), SITE(37934)); t60953; });
(void)({ const double t60954 = (num(mid6_30058) - (num(get(s2_30055, NM(827), SITE(37935))) / 2.0)); set(s2_30055, NM(169), Value(t60954), SITE(37936)); t60954; });
}
} else {
{
(void)({ const Value t60955 = get(u_30056, NM(827), SITE(37937)); set(s2_30055, NM(827), t60955, SITE(37938)); t60955; });
(void)({ const Value t60956 = get(u_30056, NM(169), SITE(37939)); set(s2_30055, NM(169), t60956, SITE(37940)); t60956; });
}
}
return undefined;
}
// line8 99955
Value f3808(Value p_31365, Value X_31353, Value k_31357, Value b_31354, Value e_31352) { 
double d_31366 = 0.006; Value w_31367 = listed({Value((num(element(X_31353, 0.0)) * d_31366)), Value(0.0), Value((num(element(X_31353, 2.0)) * d_31366))});
for (Walk t63014(listed({listed({element(k_31357, 0.0), Value((-1.0))}), listed({element(k_31357, 0.0), Value(1.0)}), listed({p_31365, Value(1.0)}), listed({element(k_31357, 0.0), Value((-1.0))}), listed({p_31365, Value(1.0)}), listed({p_31365, Value((-1.0))})})); t63014.next();) { const Value t63015 = listOf(t63014.now()); Value o_31371 = element(t63015, 0.0); Value g_31372 = element(t63015, 1.0);
(void)f3806(f3809(o_31371, g_31372, w_31367), 0.012, 0.012, b_31354, e_31352);
}
return undefined;
}
// function 101764
Value w3817(const Call& c) { (void)c;   const Value from3_31382 = c.fn->held_()[0]; const Value len_31381 = c.fn->held_()[1]; const Value corner4_31386 = c.fn->held_()[2]; const Value turn4_31390 = c.fn->held_()[3]; const Value W6_31378 = c.fn->held_()[4]; const double reach5_31389 = num(c.fn->held_()[5]); const Value X_31379 = c.fn->held_()[6];  Value y_31414 = c[0]; 
return f3814(y_31414, (-1.0), from3_31382, len_31381, corner4_31386, turn4_31390, W6_31378, reach5_31389, X_31379);
}
// function 101949
Value w3857(const Call& c) { (void)c;     Value v_31655 = c[0]; 
return v_31655;
}
// function 101992
Value w3868(const Call& c) { (void)c;   const double k_31683 = num(c.fn->held_()[0]);  Value v_31684 = c[0]; 
return Value((num(v_31684) * k_31683));
}
// function 101993
Value w3873(const Call& c) { (void)c;      
return Value(0.0);
}
// function 102301
Value w3922(const Call& c) { (void)c;     Value p_32013 = c[0]; Value q2_32014 = c[1]; 
return Value((num(p_32013) - num(q2_32014)));
}
// rlf 103247
Value f4048(Value P14_32610, double x_32611, double y_32612, double r_32613) { Globals& G = *now_; 
(void)({ const Value t64906 = P14_32610; ({ const Value t64907[] = {({ const Value t64908[] = {Value(x_32611), Value(y_32612), Value(r_32613)}; call(G.ov_3163, undefined, t64908, uint32_t(3)); }), TX(1591), Value(0.75)}; invoke(t64906, NM(169), SITE(40371), t64907, uint32_t(3)); }); });
(void)({ const Value t64909 = P14_32610; ({ const Value t64910[] = {({ const Value t64911[] = {Value(x_32611), Value(y_32612), Value(r_32613)}; call(G.ov_3163, undefined, t64911, uint32_t(3)); }), Value(0.5), TX(1408), Value(0.8)}; invoke(t64909, NM(1709), SITE(40372), t64910, uint32_t(4)); }); });
return undefined;
}
// y 128218
double f4169(double u_33409, double bow4_33402) { 
return ((-bow4_33402) * (1.0 - ((4.0 * u_33409) * u_33409)));
}
// function 131527
Value w4199(const Call& c) { (void)c;     const Value t67338 = listOf(c[0]); Value head5_33591 = element(t67338, 0.0); Value cars7_33592 = element(t67338, 1.0); 
return made(SHAPE(607), {head5_33591, cars7_33592});
}
// did 139103
Value f4248(Value s2_33920, Value c2_33921, Value step3_33922, Value bad_33923, Value who4_33924, Box* FAULTS2_33826, Box* cap3_33854, Box* the2_33848, Box* canHave2_33864, Box* bodily_33884, Box* known4_33834, Box* stamp3_33836, Box* sponsorOffers2_33866, Box* OWNED2_33883) { Globals& G = *now_; 
Value b_33925 = get(c2_33921, NM(422), SITE(41992)); Value kit5_33926 = ({ Value t67807 = G.KITS_161; element(t67807, get(b_33925, NM(107), SITE(41993))); }); Value x_33927 = ({ const Value t67808 = get(kit5_33926, NM(589), SITE(41994)); ({ const Value t67809[] = {Value(function(w4249, "", 1, {step3_33922}, 2))}; invoke(t67808, NM(326), SITE(41995), t67809, uint32_t(1)); }); });
if (equal(step3_33922, TX(643))) {
{
Value e2_33933 = get(b_33925, NM(1805), SITE(41996)); Value done2_33934 = ({ const Value t67810 = get(b_33925, NM(825), SITE(41997)); ({ const Value t67811[] = {Value(function(w4250, "", 1, {}, 2))}; invoke(t67810, NM(4), SITE(41998), t67811, uint32_t(1)); }); }); bool all6_33935 = !truthy(f4297(c2_33921)); Value kept14_33936 = get(b_33925, NM(606), SITE(41999));
if (all6_33935) {
(void)({ const Value t67812 = global(NM(2), SITE(42000)); ({ const Value t67813[] = {e2_33933, made(SHAPE(618), {Value(Jround(num(get(c2_33921, NM(1780), SITE(42001))))), Value(Jround(num(get(c2_33921, NM(1810), SITE(42002))))), get(c2_33921, NM(1463), SITE(42003)), ({ const Value t67814 = get(c2_33921, NM(1801), SITE(42004)); ({ const Value t67815[] = {Value(function(w4251, "", 1, {Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t67814, NM(4), SITE(42005), t67815, uint32_t(1)); }); }), Value(Jround(num(get(c2_33921, NM(1808), SITE(42006))))), Value(Jround(num(get(c2_33921, NM(1800), SITE(42007))))), get(c2_33921, NM(376), SITE(42008)), get(c2_33921, NM(1809), SITE(42009))})}; invoke(t67812, NM(400), SITE(42010), t67813, uint32_t(2)); }); });
}
(void)({ const Value t67816 = made(SHAPE(619), {done2_33934, Value(all6_33935), kept14_33936}); set(e2_33933, NM(1065), t67816, SITE(42011)); t67816; });
(void)f4244(c2_33921, ({ const Value t67820 = ({ const Value t67817 = kept14_33936; !truthy(t67817) ? t67817 : Value(!truthy(f4302(b_33925))); }); truthy(t67820) ? t67820 : Value(!truthy(({ const Value t67818 = get(b_33925, NM(825), SITE(42012)); ({ const Value t67819[] = {TX(235)}; invoke(t67818, NM(241), SITE(42013), t67819, uint32_t(1)); }); }))); }), FAULTS2_33826, OWNED2_33883, bodily_33884);
(void)f4294(s2_33920, TX(2559), e2_33933);
return glue({({ const Value t67821[] = {get(kit5_33926, NM(1205), SITE(42014))}; call(cap3_33854->v, undefined, t67821, uint32_t(1)); }), TX(2560), ({ const Value t67822[] = {get(kit5_33926, NM(112), SITE(42015))}; call(cap3_33854->v, undefined, t67822, uint32_t(1)); }), TX(2561)});
}
}
(void)({ const Value t67823 = get(b_33925, NM(825), SITE(42016)); ({ const Value t67824[] = {step3_33922}; invoke(t67823, NM(5), SITE(42017), t67824, uint32_t(1)); }); });
if (truthy(({ const Value t67829 = ({ const Value t67828 = ({ const Value t67825 = bad_33923; !truthy(t67825) ? t67825 : get(x_33927, NM(1520), SITE(42018)); }); !truthy(t67828) ? t67828 : Value(!truthy(({ const Value t67826 = get(b_33925, NM(1520), SITE(42019)); ({ const Value t67827[] = {get(x_33927, NM(1520), SITE(42020))}; invoke(t67826, NM(241), SITE(42021), t67827, uint32_t(1)); }); }))); }); !truthy(t67829) ? t67829 : Value(less(lengthOf(get(b_33925, NM(1520), SITE(42022)), SITE(42023)), Value(2.0), 0)); }))) {
(void)({ const Value t67830 = get(b_33925, NM(1520), SITE(42024)); ({ const Value t67831[] = {get(x_33927, NM(1520), SITE(42025))}; invoke(t67830, NM(5), SITE(42026), t67831, uint32_t(1)); }); });
}
(void)({ const Value t67832 = made(SHAPE(620), {TX(2562), Value(0.0), Value(0.0)}); set(c2_33921, NM(1804), t67832, SITE(42027)); t67832; });
if (equal(step3_33922, TX(2563))) {
return glue({({ const Value t67833[] = {get(kit5_33926, NM(1205), SITE(42028))}; call(cap3_33854->v, undefined, t67833, uint32_t(1)); }), TX(2564), ({ const Value t67834[] = {get(c2_33921, NM(78), SITE(42029))}; call(the2_33848->v, undefined, t67834, uint32_t(1)); }), TX(2565)});
}
if (truthy(f4297(c2_33921))) {
return glue({(truthy(({ const Value t67835 = get(b_33925, NM(606), SITE(42033)); !truthy(t67835) ? t67835 : get(x_33927, NM(606), SITE(42034)); })) ? get(get(x_33927, NM(606), SITE(42030)), NM(18), SITE(42031)) : get(x_33927, NM(18), SITE(42032))), TX(2566), get(f4297(c2_33921), NM(18), SITE(42035)), TX(2567)});
}
Value e_33928 = get(b_33925, NM(1805), SITE(42036)); Value place6_33929 = ({ Value t67836 = get(b_33925, NM(107), SITE(42037)); f4301(t67836, get(b_33925, NM(606), SITE(42038))); }); Value o_33930 = get(c2_33921, NM(359), SITE(42039));
(void)({ const Value t67837 = place6_33929; set(c2_33921, NM(78), t67837, SITE(42040)); t67837; });
(void)({ const Value t67838 = null; set(c2_33921, NM(1804), t67838, SITE(42041)); t67838; });
(void)({ const Value t67839 = global(NM(2), SITE(42042)); ({ const Value t67840[] = {c2_33921, made(SHAPE(621), {get(e_33928, NM(1806), SITE(42043)), get(e_33928, NM(1807), SITE(42044)), ({ const Value t67841 = get(e_33928, NM(1808), SITE(42045)); !t67841.none() ? t67841 : Value(97.0); }), get(e_33928, NM(1463), SITE(42046)), null, Value(0.0), Value(1.0), Value(array()), ({ const Value t67842 = get(e_33928, NM(1809), SITE(42047)); truthy(t67842) ? t67842 : Value(1.0); }), Value(0.0)})}; invoke(t67839, NM(400), SITE(42048), t67840, uint32_t(2)); }); });
if (truthy(({ const bool t67843 = !truthy(get(b_33925, NM(606), SITE(42049))); t67843 ? Value(t67843) : f4302(b_33925); }))) {
(void)({ const Value t67845 = ({ const Value t67844 = get(e_33928, NM(1800), SITE(42050)); !t67844.none() ? t67844 : Value((truthy(get(b_33925, NM(606), SITE(42051))) ? 80.0 : 95.0)); }); set(c2_33921, NM(1800), t67845, SITE(42052)); t67845; });
}
if (truthy(get(e_33928, NM(376), SITE(42053)))) {
(void)({ const double t67846 = 1.0; set(c2_33921, NM(376), Value(t67846), SITE(42054)); t67846; });
} else {
(void)eraseName(c2_33921, NM(376));
}
(void)eraseName(c2_33921, NM(150));
(void)eraseName(get(c2_33921, NM(506), SITE(42055)), NM(1803));
(void)eraseName(c2_33921, NM(1812));
(void)eraseName(c2_33921, NM(1813));
(void)({ const Value t67854 = ({ Arr* t67847 = array(3); spread(t67847, ({ const Value t67848 = get(c2_33921, NM(1801), SITE(42056)); ({ const Value t67849[] = {Value(function(w4253, "", 1, {Value(reinterpret_cast<uint64_t>(bodily_33884), 0), b_33925, Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0)}, 2))}; invoke(t67848, NM(4), SITE(42057), t67849, uint32_t(1)); }); })); spread(t67847, get(e_33928, NM(1801), SITE(42058))); spread(t67847, ({ const Value t67852 = ({ const Value t67850 = get(b_33925, NM(1520), SITE(42059)); ({ const Value t67851[] = {Value(function(w4254, "", 1, {c2_33921, Value(reinterpret_cast<uint64_t>(FAULTS2_33826), 0), b_33925, Value(reinterpret_cast<uint64_t>(canHave2_33864), 0), place6_33929}, 2))}; invoke(t67850, NM(4), SITE(42060), t67851, uint32_t(1)); }); }); ({ const Value t67853[] = {Value(function(w4256, "", 1, {}, 2))}; invoke(t67852, NM(41), SITE(42061), t67853, uint32_t(1)); }); })); Value{t67847}; }); set(c2_33921, NM(1801), t67854, SITE(42062)); t67854; });
if (truthy(({ const Value t67855 = get(b_33925, NM(1520), SITE(42063)); ({ const Value t67856[] = {TX(2568)}; invoke(t67855, NM(241), SITE(42064), t67856, uint32_t(1)); }); }))) {
(void)({ const double t67857 = Jmin(num(get(c2_33921, NM(1808), SITE(42065))), 34.0); set(c2_33921, NM(1808), Value(t67857), SITE(42066)); t67857; });
}
if (!truthy(({ Value t67858 = f4299(s2_33920); element(t67858, add(TX(2569), get(b_33925, NM(107), SITE(42067)))); }))) {
{
(void)f4295(s2_33920, add(TX(2569), get(b_33925, NM(107), SITE(42068))), MISSING);
(void)({ const Value t67859[] = {s2_33920, get(kit5_33926, NM(1814), SITE(42069))}; call(known4_33834->v, undefined, t67859, uint32_t(2)); });
(void)({ Value t67862 = get(s2_33920, NM(1815), SITE(42070)); ({ const Value t67861 = ({ const Value t67860[] = {s2_33920}; call(stamp3_33836->v, undefined, t67860, uint32_t(1)); }); set(t67862, NM(1094), t67861, SITE(42071)); t67861; }); });
if ((!truthy(lengthOf(get(s2_33920, NM(1816), SITE(42072)), SITE(42073))) && less(lengthOf(get(s2_33920, NM(1817), SITE(42074)), SITE(42075)), Value(2.0), 0))) {
(void)({ const Value t67864 = ({ const Value t67863[] = {s2_33920}; call(sponsorOffers2_33866->v, undefined, t67863, uint32_t(1)); }); set(s2_33920, NM(1816), t67864, SITE(42076)); t67864; });
}
}
}
return get(kit5_33926, NM(825), SITE(42077));
}
Value w4248(const Call& c) { (void)c; Box* FAULTS2_33826 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* cap3_33854 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* the2_33848 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* canHave2_33864 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* bodily_33884 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* known4_33834 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* stamp3_33836 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* sponsorOffers2_33866 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* OWNED2_33883 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f4248(c[0], c[1], c[2], c[3], c[4], FAULTS2_33826, cap3_33854, the2_33848, canHave2_33864, bodily_33884, known4_33834, stamp3_33836, sponsorOffers2_33866, OWNED2_33883)); }
// other2 139073
Value f4302(Value b_34084) { Globals& G = *now_; 
return ({ const Value t68295 = get(b_34084, NM(606), SITE(42551)); !truthy(t68295) ? t68295 : Value(!!truthy(({ Value t68290; t68290 = get(({ const Value t68294 = ({ const Value t68292 = get(({ Value t68291 = G.KITS_161; element(t68291, get(b_34084, NM(107), SITE(42552))); }), NM(589), SITE(42553)); ({ const Value t68293[] = {Value(function(w4303, "", 1, {}, 2))}; invoke(t68292, NM(326), SITE(42554), t68293, uint32_t(1)); }); }); if (t68294.none()) goto L68289; get(t68294, NM(606), SITE(42555)); }), NM(1861), SITE(42556)); L68289: t68290; }))); });
}
// function 139617
Value w4372(const Call& c) { (void)c;     Value d_34239 = c[0]; 
return ({ const Value t68793 = get(d_34239, NM(1280), SITE(43005)); truthy(t68793) ? t68793 : Value(0.3); });
}
// pay 139756
Value f4379(Value s2_34273, Value v_34274, Value what_34275) { 
(void)(v_34274 = Value(Jround(num(v_34274))));
(void)({ const Value t68846 = s2_34273; const Value t68848 = get(t68846, NM(852), SITE(43038)); const Value t68849 = add(t68848, v_34274); set(t68846, NM(852), t68849, SITE(43039)); t68849; });
(void)({ Value t68853 = get(s2_34273, NM(1839), SITE(43041)); ({ const Value t68852 = ({ Value t68851 = ({ const Value t68850 = element(get(s2_34273, NM(1839), SITE(43040)), what_34275); truthy(t68850) ? t68850 : Value(0.0); }); add(t68851, v_34274); }); put(t68853, what_34275, t68852); t68852; }); });
if (truthy(v_34274)) {
{
(void)({ const Value t68856 = ({ const Value t68855 = s2_34273; Value t68854 = get(t68855, NM(1914), SITE(43042)); if (!truthy(t68854)) { t68854 = Value(array()); set(t68855, NM(1914), t68854, SITE(43043)); } t68854; }); ({ const Value t68857[] = {listed({what_34275, v_34274})}; invoke(t68856, NM(5), SITE(43044), t68857, uint32_t(1)); }); });
if (truthy(get(s2_34273, NM(1899), SITE(43045)))) {
(void)({ const Value t68860 = ({ const Value t68859 = get(s2_34273, NM(1899), SITE(43048)); Value t68858 = get(t68859, NM(1914), SITE(43046)); if (!truthy(t68858)) { t68858 = Value(array()); set(t68859, NM(1914), t68858, SITE(43047)); } t68858; }); ({ const Value t68861[] = {listed({what_34275, v_34274})}; invoke(t68860, NM(5), SITE(43049), t68861, uint32_t(1)); }); });
}
}
}
return v_34274;
}
Value w4379(const Call& c) { (void)c;  return Value(f4379(c[0], c[1], c[2])); }
// function 139948
Value w4399(const Call& c) { (void)c;   const Value got_34367 = c.fn->held_()[0];  Value id_34368 = c[0]; 
return Value(({ const double t69128 = 16.0; put(got_34367, id_34368, Value(t69128)); t69128; }));
}
// function 140214
Value w4428(const Call& c) { (void)c;     Value x_34463 = c[0]; 
return get(x_34463, NM(1940), SITE(43583));
}
// function 140449
Value w4461(const Call& c) { Globals& G = *now_; (void)c;   const Value p_34588 = c.fn->held_()[0];  Value x_34589 = c[0]; 
return Value(!equal(get(({ Value t69889 = G.FAULTS_4159; element(t69889, get(x_34589, NM(154), SITE(43922))); }), NM(1693), SITE(43923)), p_34588));
}
// car3 142230
Value f4558(Value c2_34926) { Globals& G = *now_; 
if ((!truthy(c2_34926) || !truthy(({ Value t71422 = G.CARS3_4143; element(t71422, get(c2_34926, NM(78), SITE(45535))); })))) {
return undefined;
}
Value w_34927 = ({ const Value t71423[] = {Value((1.0 - (num(({ Value t71425 = ({ Value t71424 = get(c2_34926, NM(1780), SITE(45536)); add(t71424, get(c2_34926, NM(1800), SITE(45537))); }); add(t71425, get(c2_34926, NM(31), SITE(45538))); })) / 300.0))), Value(0.0), Value(1.0)}; call(G.clamp28_4128, undefined, t71423, uint32_t(3)); });
(void)({ const Value t71427 = c2_34926; Value t71426 = get(t71427, NM(1822), SITE(45539)); if (t71426.none()) { t71426 = Value((Jround((({ double t71432 = ({ Value t71430 = ({ const Value t71429 = ({ Value t71428 = G.ODO_4207; element(t71428, get(c2_34926, NM(78), SITE(45541))); }); truthy(t71429) ? t71429 : Value(0.0); }); (num(t71430) * (0.65 + (0.7 * num(w_34927)))); }); (t71432 * (0.9 + (0.02 * ({ const double t71431 = Jmod((num(get(c2_34926, NM(1), SITE(45542))) * 7.0), 10.0); truthy(t71431) ? t71431 : 0.0; })))); }) / 100.0)) * 100.0)); set(t71427, NM(1822), t71426, SITE(45540)); } t71426; });
(void)({ const Value t71434 = c2_34926; Value t71433 = get(t71434, NM(1205), SITE(45543)); if (t71433.none()) { t71433 = get(c2_34926, NM(1822), SITE(45545)); set(t71434, NM(1205), t71433, SITE(45544)); } t71433; });
(void)({ const Value t71436 = c2_34926; Value t71435 = get(t71436, NM(1863), SITE(45546)); if (t71435.none()) { t71435 = Value(Jround(Jmin(45.0, (num(({ const Value t71437 = get(c2_34926, NM(1423), SITE(45548)); truthy(t71437) ? t71437 : Value(0.0); })) * 0.5)))); set(t71436, NM(1863), t71435, SITE(45547)); } t71435; });
return undefined;
}
Value w4558(const Call& c) { (void)c;  return Value(f4558(c[0])); }
// function 146213
Value w4878(const Call& c) { (void)c;     Value p2_36057 = c[0]; 
(void)({ const Value t74383 = p2_36057; ({ const Value t74384[] = {Value((-0.2)), Value(0.0), Value(0.5), Value(0.003), TX(2474), Value(0.0)}; invoke(t74383, NM(97), SITE(47299), t74384, uint32_t(6)); }); });
(void)({ const Value t74385 = p2_36057; ({ const Value t74386[] = {Value((-0.14)), Value(0.0), Value(0.38), Value(0.11), TX(3828), Value(1.0), Value(0.004)}; invoke(t74385, NM(97), SITE(47300), t74386, uint32_t(7)); }); });
(void)({ const Value t74387 = p2_36057; ({ const Value t74388[] = {TX(3955), Value(0.05), Value(0.055), Value(0.06), TX(3956)}; invoke(t74387, NM(93), SITE(47301), t74388, uint32_t(5)); }); });
(void)({ const Value t74389 = p2_36057; ({ const Value t74390[] = {TX(3957), Value(0.05), Value(0.015), Value(0.04), TX(3956)}; invoke(t74389, NM(93), SITE(47302), t74390, uint32_t(5)); }); });
return undefined;
}
// function 146579
Value w4920(const Call& c) { (void)c;   const Value p2_36136 = c.fn->held_()[0];  const Value t74659 = listOf(c[0]); Value y_36137 = element(t74659, 0.0); Value q2_36138 = element(t74659, 1.0); 
(void)({ const Value t74660 = p2_36136; ({ const Value t74661[] = {listed({listed({Value(0.0), y_36137}), listed({Value(0.07), y_36137})}), TX(3956), Value(0.006)}; invoke(t74660, NM(156), SITE(47459), t74661, uint32_t(3)); }); });
(void)({ const Value t74662 = p2_36136; ({ const Value t74663[] = {q2_36138, Value(0.09), Value((num(y_36137) - 0.012)), Value(0.034), TX(3956), TX(35)}; invoke(t74662, NM(93), SITE(47460), t74663, uint32_t(6)); }); });
return undefined;
}
// function 146831
Value w4933(const Call& c) { Globals& G = *now_; (void)c;     Value i_36180 = c[0]; 
return listed({Value((std::cos(((num(i_36180) * num(G.TAU71_4562)) / 6.0)) * 0.007)), Value((std::sin(((num(i_36180) * num(G.TAU71_4562)) / 6.0)) * 0.007))});
}
// shedV10 147342
Value w4942(const Call& c) { Globals& G = *now_; (void)c;     const Value t74860 = c[0]; needObject(t74860); Value P14_36225 = get(t74860, NM(601), SITE(47548)); 
Value X_36226 = get(P14_36225, NM(99), SITE(47549)); Value r_36227 = ({ const Value t74861[] = {TX(2596), add(X_36226, Value(1.05))}; construct(G.Way2_4405, t74861, uint32_t(2)); }); Value z_36228 = ({ const Value t74862[] = {TX(2615), Value((num(X_36226) - 0.98))}; construct(G.Way2_4405, t74862, uint32_t(2)); }); Value y_36229 = ({ const Value t74863[] = {TX(2701), Value((num(X_36226) - 2.5))}; construct(G.Way2_4405, t74863, uint32_t(2)); });
(void)({ const Value t74874 = ({ const Value t74872 = ({ const Value t74870 = ({ const Value t74868 = ({ const Value t74866 = ({ const Value t74864 = r_36227; ({ const Value t74865[] = {Value((-1.0))}; invoke(t74864, NM(613), SITE(47550), t74865, uint32_t(1)); }); }); ({ const Value t74867[] = {TX(743), Value(2.7)}; invoke(t74866, NM(890), SITE(47551), t74867, uint32_t(2)); }); }); ({ const Value t74869[] = {TX(3644), Value(1.2), made(SHAPE(793), {made(SHAPE(794), {Value(0.88), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.1)), Value(0.0)})})})})}; invoke(t74868, NM(890), SITE(47552), t74869, uint32_t(3)); }); }); ({ const Value t74871[] = {TX(900), Value(9.0)}; invoke(t74870, NM(890), SITE(47553), t74871, uint32_t(2)); }); }); ({ const Value t74873[] = {TX(48), Value(9.0)}; invoke(t74872, NM(890), SITE(47554), t74873, uint32_t(2)); }); }); invoke(t74874, NM(82), SITE(47555), nullptr, uint32_t(0)); });
(void)({ const Value t74885 = ({ const Value t74883 = ({ const Value t74881 = ({ const Value t74879 = ({ const Value t74877 = ({ const Value t74875 = z_36228; ({ const Value t74876[] = {Value((-1.0))}; invoke(t74875, NM(613), SITE(47556), t74876, uint32_t(1)); }); }); ({ const Value t74878[] = {TX(45), Value(2.4)}; invoke(t74877, NM(890), SITE(47557), t74878, uint32_t(2)); }); }); ({ const Value t74880[] = {Value(1.0)}; invoke(t74879, NM(613), SITE(47558), t74880, uint32_t(1)); }); }); ({ const Value t74882[] = {TX(771), Value(2.2)}; invoke(t74881, NM(890), SITE(47559), t74882, uint32_t(2)); }); }); ({ const Value t74884[] = {TX(452), Value(40.0)}; invoke(t74883, NM(890), SITE(47560), t74884, uint32_t(2)); }); }); invoke(t74885, NM(82), SITE(47561), nullptr, uint32_t(0)); });
(void)({ const Value t74894 = ({ const Value t74892 = ({ const Value t74890 = ({ const Value t74888 = ({ const Value t74886 = y_36229; ({ const Value t74887[] = {Value((num(X_36226) - 1.86)), Value(0.9)}; invoke(t74886, NM(886), SITE(47562), t74887, uint32_t(2)); }); }); ({ const Value t74889[] = {Value(1.0)}; invoke(t74888, NM(613), SITE(47563), t74889, uint32_t(1)); }); }); ({ const Value t74891[] = {TX(743), Value(5.4)}; invoke(t74890, NM(890), SITE(47564), t74891, uint32_t(2)); }); }); ({ const Value t74893[] = {TX(4075), Value(40.0)}; invoke(t74892, NM(890), SITE(47565), t74893, uint32_t(2)); }); }); invoke(t74894, NM(82), SITE(47566), nullptr, uint32_t(0)); });
return made(SHAPE(795), {Value(16.4), listed({Value(7.6), Value(12.9)}), Value(function(w4943, "view", 1, {X_36226}, 2)), listed({listed({Value(0.2), TX(2615), TX(4076)}), listed({Value(4.0), TX(2615), TX(4077)}), listed({Value(8.1), TX(2596), TX(4078)}), listed({Value(13.3), TX(2615), TX(4079)})}), listed({listed({Value(2.87), TX(609), Value(5.0)}), listed({Value(10.9), TX(967)})}), Value(function(w4944, "at", 1, {z_36228, r_36227, y_36229, X_36226}, 0))});
}
// stops 147587
Value f5000(Value c2_36380, Value d_36381) { 
const Value t75281 = c2_36380; needObject(t75281); Value P14_36382 = get(t75281, NM(601), SITE(47782)); Value G14_36383 = get(t75281, NM(398), SITE(47783)); bool v_36384 = equal(get(d_36381, NM(107), SITE(47784)), TX(4091)); double dead2_36386 = 1.6; Value X_36387 = (v_36384 ? add(get(G14_36383, NM(507), SITE(47785)), Value(0.35)) : add(get(G14_36383, NM(99), SITE(47786)), Value(0.1))); double len_36388 = 11.5;
return made(SHAPE(812), {Value(len_36388), listed({Value(0.6)}), Value((v_36384 ? dead2_36386 : (len_36388 - 0.2))), (v_36384 ? listed({Value(7.0)}) : Value(array())), Value(function(w5003, "view", 1, {Value(v_36384), G14_36383, P14_36382}, 2)), (v_36384 ? Value(array()) : listed({listed({Value(7.6), TX(4050), TX(4119)})})), ({ Arr* t75282 = array(3); t75282->push(listed({Value(dead2_36386), TX(1390), Value(5.0), Value(0.3)})); spread(t75282, (v_36384 ? Value(array()) : listed({listed({Value((dead2_36386 - 0.05)), TX(4116), Value(6.0), Value(0.4), Value((dead2_36386 + 0.9))}), listed({Value((dead2_36386 + 0.9)), TX(4117), Value(3.0), Value(0.5)}), listed({Value((dead2_36386 + 0.91)), TX(3647), Value(2.0), Value(0.5)})}))); t75282->push(listed({Value(4.5), TX(1108)})); Value{t75282}; }), Value(function(w5004, "at", 1, {G14_36383, Value(v_36384), X_36387, P14_36382, Value(dead2_36386), d_36381}, 0))});
}
Value w5000(const Call& c) { (void)c;  return Value(f5000(c[0], c[1])); }
// x 147774
double f5070(Value t_36592, double hit2_36587) { Globals& G = *now_; 
return (less(t_36592, Value(hit2_36587), 0) ? ((-9.5) * Jpow((1.0 - (num(t_36592) / hit2_36587)), 1.15)) : ({ double t75604 = (0.32 * (1.0 - std::exp(((-(num(t_36592) - hit2_36587)) * 6.0)))); (t75604 - (0.22 * num(({ const Value t75603[] = {t_36592, Value((hit2_36587 + 0.3)), Value((hit2_36587 + 1.4))}; call(G.S19_4564, undefined, t75603, uint32_t(3)); })))); }));
}
// function 147875
Value w5102(const Call& c) { Globals& G = *now_; (void)c;     Value p2_36683 = c[0]; 
return ({ const Value t75782[] = {p2_36683, Value(1.15)}; call(G.bow3_4602, undefined, t75782, uint32_t(2)); });
}
// at 148309
Value w5187(const Call& c) { Globals& G = *now_; (void)c;   const Value G14_37043 = c.fn->held_()[0]; const Value c2_37042 = c.fn->held_()[1]; const Value mx_37045 = c.fn->held_()[2]; const Value d_37044 = c.fn->held_()[3]; const double gx_37046 = num(c.fn->held_()[4]);  Value t_37047 = c[0]; 
Value out7_37048 = ({ const Value t76439[] = {t_37047, Value(0.75), Value(1.2)}; call(G.S21_4622, undefined, t76439, uint32_t(3)); }); Value away3_37049 = ({ const Value t76440[] = {t_37047, Value(2.0), Value(2.35)}; call(G.S21_4622, undefined, t76440, uint32_t(3)); }); Value put5_37050 = ({ const Value t76441[] = {t_37047, Value(2.75), Value(3.15)}; call(G.S21_4622, undefined, t76441, uint32_t(3)); }); Value y_37051 = get(G14_37043, NM(2040), SITE(48546)); Value m3_37052 = ({ Value t76442 = get(c2_37042, NM(877), SITE(48547)); Value t76443 = listed({listed({Value(0.0), mx_37045, TX(1091)}), listed({Value(0.7), mx_37045, TX(3792)}), listed({Value(2.35), mx_37045, TX(3792)}), listed({Value(3.15), mx_37045, TX(1091)}), listed({Value(4.0), mx_37045, TX(4075)})}); f4697(t_37047, t76442, t76443, made(SHAPE(171), {Value((-num(d_37044)))})); }); Value hy2_37053 = (less(t_37047, Value(2.35), 0) ? ({ const Value t76444[] = {Value((num(y_37051) - 0.1)), Value(1.36), out7_37048}; call(G.mix26_4618, undefined, t76444, uint32_t(3)); }) : ({ const Value t76445[] = {Value(1.36), Value((num(y_37051) - 0.1)), put5_37050}; call(G.mix26_4618, undefined, t76445, uint32_t(3)); })); Value hx7_37054 = ({ const Value t76446[] = {Value((gx_37046 - (num(d_37044) * 0.06))), Value((num(mx_37045) - (num(d_37044) * 0.44))), (less(t_37047, Value(2.35), 0) ? out7_37048 : Value((1.0 - num(put5_37050))))}; call(G.mix26_4618, undefined, t76446, uint32_t(3)); });
if ((less(t_37047, Value(0.7), 1) && less(t_37047, Value(3.15), 0))) {
(void)({ Value t76447 = add(hx7_37054, Value((num(d_37044) * 0.03))); Value t76448 = add(hy2_37053, Value(0.02)); f4698(m3_37052, t76447, t76448, made(SHAPE(766), {Value(1.0)})); });
} else {
{
(void)({ const Value t76449 = made(SHAPE(889), {Value(0.6)}); set(m3_37052, NM(601), t76449, SITE(48548)); t76449; });
(void)f4698(m3_37052, Value(gx_37046), add(y_37051, Value((less(t_37047, Value(4.0), 0) ? (0.035 * num(({ const Value t76450[] = {t_37047, Value((less(t_37047, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4399, undefined, t76450, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t76451 = TX(3642); set(m3_37052, NM(10), t76451, SITE(48549)); t76451; });
}
}
return made(SHAPE(879), {made(SHAPE(880), {Value(({ Value t76454 = ({ const Value t76452[] = {t_37047, Value(0.08), Value(0.38)}; call(G.S21_4622, undefined, t76452, uint32_t(3)); }); (num(t76454) * (less(t_37047, Value(4.1), 1) ? (1.0 - num(({ const Value t76453[] = {t_37047, Value(4.1), Value(4.45)}; call(G.S21_4622, undefined, t76453, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_37052}), listed({Value(function(w5188, "", 1, {t_37047, hx7_37054, hy2_37053}, 2))})});
}
// function 150740
Value w5256(const Call& c) { Globals& G = *now_; (void)c;   const Value x02_37339 = c.fn->held_()[0]; const double x12_37340 = num(c.fn->held_()[1]); const Value G14_37332 = c.fn->held_()[2]; const Value R3_37337 = c.fn->held_()[3];  Value a2_37344 = c[0]; Value r_37345 = c[1]; 
return listed({({ const Value t76945[] = {x02_37339, Value(x12_37340), Value(((num(a2_37344) - 0.3) / 2.4))}; call(G.mix29_4705, undefined, t76945, uint32_t(3)); }), Value((num(add(get(G14_37332, NM(503), SITE(48840)), r_37345)) - num(R3_37337)))});
}
// function 151149
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_37631 = c.fn->held_()[0]; const Value d_37630 = c.fn->held_()[1]; const Value t_37639 = c.fn->held_()[2]; const double A3_37635 = num(c.fn->held_()[3]);  Value p_37642 = c[0]; 
return ({ const Value t77446[] = {p_37642, get(P14_37631, NM(99), SITE(49256)), Value(1.3), d_37630, ({ const Value t77447[] = {t_37639, Value((A3_37635 + 0.5)), Value((A3_37635 + 2.6))}; call(G.S35_4734, undefined, t77447, uint32_t(3)); })}; call(G.page2_4743, undefined, t77446, uint32_t(5)); });
}
// evened 1486
Value w5601(const Call& c) { (void)c;     Box* l_38719 = box(c[0]); 
{ double n3_38720 = 0.0;
for (; (n3_38720 < 2.0); (n3_38720 = (n3_38720 + 1.0))) {
{
Value a2_38721 = l_38719->v;
(void)(l_38719->v = Value(array()));
(void)({ const Value t81009 = a2_38721; ({ const Value t81010[] = {Value(function(w5602, "", 2, {a2_38721, Value(reinterpret_cast<uint64_t>(l_38719), 0)}, 2))}; invoke(t81009, NM(12), SITE(52828), t81010, uint32_t(1)); }); });
}
} }
return l_38719->v;
}
// read 1561
Value w5610(const Call& c) { Globals& G = *now_; (void)c;     const Value t81090 = listOf(c[0]); Value k_38753 = element(t81090, 0.0); Value name_38754 = element(t81090, 1.0); Value unit2_38755 = element(t81090, 2.0); Value dec_38756 = element(t81090, 3.0); Value top2_38757 = element(t81090, 4.0); Value t81091 = element(t81090, 5.0); if (t81091.undef()) t81091 = Value(0.0); Value warn_38758 = t81091; Value t81092 = element(t81090, 6.0); if (t81092.undef()) t81092 = Value(0.0); Value alarm_38759 = t81092; Value t81093 = element(t81090, 7.0); if (t81093.undef()) t81093 = Value(0.0); Value low9_38760 = t81093; Value t81094 = element(t81090, 8.0); if (t81094.undef()) t81094 = Value(1.0); Value mul_38761 = t81094; 
if (!truthy(element(get(G.U_107, NM(524), SITE(52903)), unit2_38755))) {
return listed({k_38753, name_38754, unit2_38755, dec_38756, top2_38757, warn_38758, alarm_38759, low9_38760, mul_38761, Value(0.0)});
}

return listed({k_38753, name_38754, ({ const Value t81095 = G.U_107; ({ const Value t81096[] = {unit2_38755}; invoke(t81095, NM(18), SITE(52904), t81096, uint32_t(1)); }); }), ({ const Value t81097 = G.U_107; ({ const Value t81098[] = {unit2_38755, dec_38756}; invoke(t81097, NM(2379), SITE(52905), t81098, uint32_t(2)); }); }), f5611(top2_38757, unit2_38755), ({ const Value t81099 = warn_38758; !truthy(t81099) ? t81099 : f5611(warn_38758, unit2_38755); }), ({ const Value t81100 = alarm_38759; !truthy(t81100) ? t81100 : f5611(alarm_38759, unit2_38755); }), (truthy(({ const Value t81101 = low9_38760; truthy(t81101) ? t81101 : element(element(get(G.U_107, NM(524), SITE(52906)), unit2_38755), 2.0); })) ? f5611(low9_38760, unit2_38755) : Value(0.0)), Value((num(mul_38761) * num(element(element(get(G.U_107, NM(524), SITE(52907)), unit2_38755), 0.0)))), ({ const Value t81102 = element(element(get(G.U_107, NM(524), SITE(52908)), unit2_38755), 2.0); truthy(t81102) ? t81102 : Value(0.0); })});
}
// pos 6822
Value w6083(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_41498 = c[0]; Value r_41499 = c[1]; 
return listed({({ const Value t88047 = self; ({ const Value t88048[] = {({ const Value t88049[] = {Value((num(r_41499) / num(get(S37_41498, NM(252), SITE(57310)))))}; call(G.clamp3_167, undefined, t88049, uint32_t(1)); })}; invoke(t88047, NM(76), SITE(57311), t88048, uint32_t(1)); }); }), Value((-25.0)), Value(0.0), Value(1.0)});
}
// townAt 7899
Value w6149(const Call& c) { (void)c;     Value K_41814 = c[0]; Value X_41815 = c[1]; 
return ({ const Value t88804 = get(K_41814, NM(173), SITE(57954)); ({ const Value t88805[] = {Value(function(w6150, "", 1, {X_41815}, 2))}; invoke(t88804, NM(326), SITE(57955), t88805, uint32_t(1)); }); });
}
// run 8410
Value w6158(const Call& c) { (void)c;     Value K_41860 = c[0]; Value way2_41861 = c[1]; Value v_41862 = c[2]; Value ph_41863 = c[3]; Value dir_41864 = c[4]; 
return Value((num(dir_41864) * ({ double t88865 = Jmod(num(add(Value(Jmod(({ double t88864 = (num(get(K_41860, NM(94), SITE(57980))) * num(v_41862)); (t88864 + (num(ph_41863) * num(way2_41861))); }), num(way2_41861))), way2_41861)), num(way2_41861)); (t88865 - (num(way2_41861) / 2.0)); })));
}
// list 9024
Value w6206(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_42034 = c[0]; Value b_42035 = c[1]; 
Value out7_42036 = Value(array()); Value w_42037 = get(self, NM(32), SITE(58202));
if (((({ Value t89117 = get(self, NM(100), SITE(58203)); !equal(t89117, ({ 0.0; undefined; })); }) && less(a2_42034, get(self, NM(100), SITE(58204)), 3)) && less(b_42035, get(self, NM(169), SITE(58205)), 2))) {
{
for (Walk t89118(get(self, NM(156), SITE(58206))); t89118.next();) { Value q2_42041 = t89118.now();
if ((less(({ Value t89120 = get(q2_42041, NM(81), SITE(58207)); add(t89120, ({ const Value t89119[] = {q2_42041}; call(G.wide_316, undefined, t89119, uint32_t(1)); })); }), a2_42034, 1) && less(Value(({ Value t89122 = get(q2_42041, NM(81), SITE(58208)); (num(t89122) - num(({ const Value t89121[] = {q2_42041}; call(G.wide_316, undefined, t89121, uint32_t(1)); }))); })), b_42035, 0))) {
(void)({ const Value t89123 = out7_42036; ({ const Value t89124[] = {q2_42041}; invoke(t89123, NM(5), SITE(58209), t89124, uint32_t(1)); }); });
}
}
return out7_42036;
}
}
double a0_42038 = (num(a2_42034) - 3000.0); Value b0_42039 = add(b_42035, Value(3000.0)); Value l_42040 = Value(array());
{ double i_42042 = std::floor(((a0_42038 - 12000.0) / G.CELL2_311));
for (; ({ double t89127 = i_42042; (t89127 <= ({ Value t89126 = add(b0_42039, Value(12000.0)); (num(t89126) / G.CELL2_311); })); }); (i_42042 = (i_42042 + 1.0))) {
{
Value q2_42043 = ({ const Value t89128 = self; ({ const Value t89129[] = {Value(i_42042)}; invoke(t89128, NM(1564), SITE(58210), t89129, uint32_t(1)); }); });
if (truthy(({ const Value t89135 = ({ const Value t89132 = q2_42043; !truthy(t89132) ? t89132 : Value(less(({ Value t89131 = get(q2_42043, NM(81), SITE(58211)); add(t89131, ({ const Value t89130[] = {q2_42043}; call(G.wide_316, undefined, t89130, uint32_t(1)); })); }), Value(a0_42038), 1)); }); !truthy(t89135) ? t89135 : Value(less(Value(({ Value t89134 = get(q2_42043, NM(81), SITE(58212)); (num(t89134) - num(({ const Value t89133[] = {q2_42043}; call(G.wide_316, undefined, t89133, uint32_t(1)); }))); })), b0_42039, 0)); }))) {
(void)({ const Value t89136 = l_42040; ({ const Value t89137[] = {q2_42043}; invoke(t89136, NM(5), SITE(58213), t89137, uint32_t(1)); }); });
}
}
} }
for (Walk t89138(({ const Value t89139 = w_42037; ({ const Value t89140[] = {Value((a0_42038 - 700.0)), add(b0_42039, Value(700.0)), TX(159)}; invoke(t89139, NM(83), SITE(58214), t89140, uint32_t(3)); }); })); t89138.next();) { Value i_42044 = t89138.now();
if ((equal(get(i_42044, NM(140), SITE(58215)), TX(167)) && !truthy(get(get(w_42037, NM(62), SITE(58216)), NM(1308), SITE(58217))))) {
{
Value q2_42045 = ({ const Value t89141 = self; ({ const Value t89142[] = {i_42044}; invoke(t89141, NM(2469), SITE(58218), t89142, uint32_t(1)); }); });
if (truthy(q2_42045)) {
(void)({ const Value t89143 = l_42040; ({ const Value t89144[] = {q2_42045}; invoke(t89143, NM(5), SITE(58219), t89144, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t89145 = l_42040; ({ const Value t89146[] = {Value(function(w6207, "", 2, {}, 2))}; invoke(t89145, NM(21), SITE(58220), t89146, uint32_t(1)); }); });
(void)({ const Value t89151 = ({ const Value t89149 = ({ const Value t89147 = l_42040; ({ const Value t89148[] = {Value(function(w6208, "", 2, {l_42040}, 2))}; invoke(t89147, NM(4), SITE(58221), t89148, uint32_t(1)); }); }); ({ const Value t89150[] = {Value(function(w6210, "", 2, {}, 2))}; invoke(t89149, NM(21), SITE(58222), t89150, uint32_t(1)); }); }); set(self, NM(156), t89151, SITE(58223)); t89151; });
(void)({ const double t89152 = a0_42038; set(self, NM(100), Value(t89152), SITE(58224)); t89152; });
(void)({ const Value t89153 = b0_42039; set(self, NM(169), t89153, SITE(58225)); t89153; });
return ({ const Value t89154 = self; ({ const Value t89155[] = {a2_42034, b_42035}; invoke(t89154, NM(83), SITE(58226), t89155, uint32_t(2)); }); });
}
// whiteship 9513
Value w6237(const Call& c) { Globals& G = *now_; (void)c;     Value K_42210 = c[0]; Value i_42211 = c[1]; Value T4_42212 = c[2]; 
const Value t89563 = T4_42212; needObject(t89563); Value r_42213 = get(t89563, NM(97), SITE(58518)); Value R3_42214 = ({ const Value t89564[] = {K_42210}; call(G.river_337, undefined, t89564, uint32_t(1)); });
if (!truthy(R3_42214)) {
return undefined;
}
double dir_42215 = (less(({ const Value t89565[] = {Value(2.0)}; call(r_42213, undefined, t89565, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value x_42216 = ({ Value t89568 = get(i_42211, NM(81), SITE(58519)); add(t89568, ({ const Value t89566[] = {K_42210, Value(480.0), Value(4.4), ({ const Value t89567[] = {Value(3.0)}; call(r_42213, undefined, t89567, uint32_t(1)); }), Value(dir_42215)}; call(G.run2_338, undefined, t89566, uint32_t(5)); })); }); Value z_42217 = get(i_42211, NM(74), SITE(58520)); double m3_42218 = ({ Value t89569 = get(K_42210, NM(154), SITE(58521)); (num(t89569) / num(add(z_42217, get(K_42210, NM(249), SITE(58522))))); }); Value X_42219 = ({ const Value t89570 = K_42210; ({ const Value t89571[] = {x_42216, z_42217}; invoke(t89570, NM(260), SITE(58523), t89571, uint32_t(2)); }); });
if ((less(X_42219, Value((num(get(get(K_42210, NM(204), SITE(58524)), NM(0), SITE(58525))) - (60.0 * m3_42218))), 0) || less(X_42219, add(get(K_42210, NM(264), SITE(58526)), Value((60.0 * m3_42218))), 1))) {
return undefined;
}
Value y_42220 = ({ const Value t89572 = K_42210; ({ const Value t89573[] = {get(R3_42214, NM(395), SITE(58527)), z_42217}; invoke(t89572, NM(261), SITE(58528), t89573, uint32_t(2)); }); }); Value P14_42221 = ({ const Value t89574[] = {K_42210, X_42219, y_42220, Value(m3_42218), get(T4_42212, NM(195), SITE(58529)), Value(dir_42215)}; call(G.pen_333, undefined, t89574, uint32_t(6)); }); Value wh_42222 = ({ const Value t89575 = T4_42212; ({ const Value t89576[] = {listed({Value(224.0), Value(226.0), Value(224.0)})}; invoke(t89575, NM(197), SITE(58530), t89576, uint32_t(1)); }); });
(void)({ const double t89577 = 0.9; set(get(K_42210, NM(99), SITE(58531)), NM(135), Value(t89577), SITE(58532)); t89577; });
(void)({ const Value t89578[] = {K_42210, Value((num(X_42219) - ((dir_42215 * 25.0) * m3_42218))), y_42220, Value(m3_42218), Value(dir_42215), Value(22.0)}; call(G.wake_339, undefined, t89578, uint32_t(6)); });
(void)({ const Value t89579 = P14_42221; ({ const Value t89580[] = {listed({listed({Value((-25.0)), Value(0.0)}), listed({Value((-26.0)), Value(1.7)}), listed({Value(22.0), Value(1.9)}), listed({Value(27.0), Value(2.7)}), listed({Value(24.5), Value(0.0)})}), ({ const Value t89581 = T4_42212; ({ const Value t89582[] = {listed({Value(48.0), Value(72.0), Value(104.0)})}; invoke(t89581, NM(197), SITE(58533), t89582, uint32_t(1)); }); })}; invoke(t89579, NM(203), SITE(58534), t89580, uint32_t(2)); }); });
(void)({ const Value t89583 = P14_42221; ({ const Value t89584[] = {listed({listed({Value((-24.0)), Value(1.7)}), listed({Value((-24.0)), Value(4.4)}), listed({Value(17.0), Value(4.4)}), listed({Value(20.5), Value(1.9)})}), wh_42222}; invoke(t89583, NM(203), SITE(58535), t89584, uint32_t(2)); }); });
(void)({ const Value t89585 = P14_42221; ({ const Value t89586[] = {listed({listed({Value((-22.0)), Value(4.4)}), listed({Value((-22.0)), Value(6.9)}), listed({Value(9.0), Value(6.9)}), listed({Value(11.0), Value(4.4)})}), wh_42222}; invoke(t89585, NM(203), SITE(58536), t89586, uint32_t(2)); }); });
{ double a2_42223 = (-22.6);
for (; (a2_42223 < 16.0); (void)(a2_42223 = (a2_42223 + 2.6))) {
(void)({ const Value t89588 = P14_42221; ({ const Value t89589[] = {Value(a2_42223), Value(2.6), Value(2.0), Value(1.1), ({ const Value t89590[] = {K_42210, Value(0.1)}; call(G.pane_334, undefined, t89590, uint32_t(2)); }), Value(false)}; invoke(t89588, NM(204), SITE(58537), t89589, uint32_t(6)); }); });
} }
{ double a2_42224 = (-20.6);
for (; (a2_42224 < 8.0); (void)(a2_42224 = (a2_42224 + 2.6))) {
(void)({ const Value t89592 = P14_42221; ({ const Value t89593[] = {Value(a2_42224), Value(5.1), Value(2.0), Value(1.1), ({ const Value t89594[] = {K_42210, Value(0.1)}; call(G.pane_334, undefined, t89594, uint32_t(2)); }), Value(false)}; invoke(t89592, NM(204), SITE(58538), t89593, uint32_t(6)); }); });
} }
(void)({ const Value t89595 = P14_42221; ({ const Value t89596[] = {listed({listed({listed({Value((-22.0)), Value(7.9)}), listed({Value(9.0), Value(7.9)})}), listed({listed({Value((-24.6)), Value(1.7)}), listed({Value((-24.6)), Value(5.0)})})}), get(T4_42212, NM(195), SITE(58539)), Value(0.7)}; invoke(t89595, NM(205), SITE(58540), t89596, uint32_t(3)); }); });
{ double e_42225 = 0.0;
for (; (e_42225 < 14.0); (e_42225 = (e_42225 + 1.0))) {
if (((less(({ const Value t89598[] = {Value(10.0), Value(e_42225)}; call(r_42213, undefined, t89598, uint32_t(2)); }), Value(0.7), 0) && ({ Value t89600 = get(get(K_42210, NM(190), SITE(58541)), NM(321), SITE(58542)); less(t89600, Value((1.0 - (5.0 * num(({ const Value t89599[] = {Value(12.0), Value(e_42225)}; call(r_42213, undefined, t89599, uint32_t(2)); }))))), 1); })) && ({ Value t89602 = get(get(K_42210, NM(91), SITE(58543)), NM(69), SITE(58544)); less(t89602, Value((0.05 + (0.1 * num(({ const Value t89601[] = {Value(13.0), Value(e_42225)}; call(r_42213, undefined, t89601, uint32_t(2)); }))))), 0); }))) {
{
(void)({ Value t89608 = get(K_42210, NM(99), SITE(58546)); ({ const Value t89607 = ({ const Value t89603 = T4_42212; ({ const Value t89604[] = {({ Value t89606 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)}), listed({Value(92.0), Value(122.0), Value(86.0)})}); element(t89606, double(i32((num(({ const Value t89605[] = {Value(11.0), Value(e_42225)}; call(r_42213, undefined, t89605, uint32_t(2)); })) * 4.0)) | i32(0.0))); })}; invoke(t89603, NM(197), SITE(58545), t89604, uint32_t(1)); }); }); set(t89608, NM(49), t89607, SITE(58547)); t89607; }); });
(void)({ const Value t89609 = get(K_42210, NM(99), SITE(58548)); ({ const Value t89610[] = {({ const Value t89611 = P14_42221; ({ const Value t89612[] = {Value(((-20.5) + (e_42225 * 2.1)))}; invoke(t89611, NM(76), SITE(58549), t89612, uint32_t(1)); }); }), ({ const Value t89613 = P14_42221; ({ const Value t89614[] = {Value(8.0)}; invoke(t89613, NM(198), SITE(58550), t89614, uint32_t(1)); }); }), Value(Jmax(1.0, (0.5 * m3_42218))), Value(Jmax(1.2, (1.1 * m3_42218)))}; invoke(t89609, NM(235), SITE(58551), t89610, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t89615 = P14_42221; ({ const Value t89616[] = {Value(10.4), Value(4.4), Value(3.4), Value(2.1), wh_42222}; invoke(t89615, NM(204), SITE(58552), t89616, uint32_t(5)); }); });
(void)({ const Value t89617[] = {K_42210, Value((num(X_42219) - (25.0 * m3_42218))), add(X_42219, Value((25.0 * m3_42218))), y_42220, Value((1.4 * m3_42218))}; call(G.mirror2_340, undefined, t89617, uint32_t(5)); });
return undefined;
}
// function 10583
Value w6342(const Call& c) { Globals& G = *now_; (void)c;   const Value i_42789 = c.fn->held_()[0]; const Value K_42788 = c.fn->held_()[1];  Value z_42794 = c[0]; 
{ double e_42795 = 0.0;
for (; (e_42795 < 6.0); (e_42795 = (e_42795 + 1.0))) {
if (less(({ const Value t91027[] = {get(i_42789, NM(72), SITE(59443)), Value(e_42795), Value(3.0)}; call(G.hash_29, undefined, t91027, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t91028[] = {K_42788, Value(({ double t91029 = (num(get(i_42789, NM(81), SITE(59444))) - 30.0); (t91029 + (e_42795 * 6.2)); })), z_42794, (truthy(double(i32(e_42795) & i32(1.0))) ? TX(1816) : TX(1915))}; call(G.cab_397, undefined, t91028, uint32_t(4)); });
}
} }
return undefined;
}
// kid 11850
Value w6426(const Call& c) { Globals& G = *now_; (void)c;     Value K_43393 = c[0]; Value i_43394 = c[1]; Value t92562 = c[2]; if (t92562.undef()) t92562 = Value(object()); Value o_43395 = t92562; 
return ({ Obj* t92563 = object(5); copyInto(t92563, ({ const Value t92564 = K_43393; ({ const Value t92565[] = {i_43394}; invoke(t92564, NM(323), SITE(60490), t92565, uint32_t(1)); }); })); t92563->put(NM(107), Value(0.64)); t92563->put(NM(115), Value((less(get(K_43393, NM(300), SITE(60491)), Value(0.4), 1) ? 3.0 : 0.0))); t92563->put(NM(116), element(G.HATS_424, Jmod(std::fabs(num(i_43394)), 5.0))); copyInto(t92563, o_43395); Value{t92563}; });
}
// anglers 12616
Value w6471(const Call& c) { Globals& G = *now_; (void)c;     Value K_43755 = c[0]; Value q2_43756 = c[1]; Value T4_43757 = c[2]; 
const Value t93906 = K_43755; needObject(t93906); Value c2_43758 = get(t93906, NM(99), SITE(61540)); Value css11_43759 = get(t93906, NM(188), SITE(61541)); Value L2_43760 = get(t93906, NM(190), SITE(61542)); const Value t93907 = T4_43757; needObject(t93907); Value m3_43761 = get(t93907, NM(191), SITE(61543));
{
const Value t93910 = listOf(({ const Value t93908 = T4_43757; ({ const Value t93909[] = {add(get(q2_43756, NM(81), SITE(61544)), Value(6.0))}; invoke(t93908, NM(6), SITE(61545), t93909, uint32_t(1)); }); })); Value x_43762 = element(t93910, 0.0); Value y_43763 = element(t93910, 1.0);
(void)({ const Value t93911 = c2_43758; invoke(t93911, NM(132), SITE(61546), nullptr, uint32_t(0)); });
(void)({ const Value t93912 = c2_43758; ({ const Value t93913[] = {x_43762, add(y_43763, Value((0.25 * num(m3_43761)))), Value((9.0 * num(m3_43761))), Value((1.15 * num(m3_43761))), Value(0.0), Value(0.0), Value(G.TAU10_407)}; invoke(t93912, NM(133), SITE(61547), t93913, uint32_t(7)); }); });
(void)({ const Value t93919 = ({ const Value t93914[] = {({ const Value t93915 = K_43755; ({ const Value t93916[] = {get(L2_43760, NM(238), SITE(61548)), ({ const Value t93917 = L2_43760; ({ const Value t93918[] = {listed({Value(70.0), Value(104.0), Value(116.0)})}; invoke(t93917, NM(229), SITE(61549), t93918, uint32_t(1)); }); }), Value(0.5)}; invoke(t93915, NM(189), SITE(61550), t93916, uint32_t(3)); }); })}; call(css11_43759, undefined, t93914, uint32_t(1)); }); set(c2_43758, NM(49), t93919, SITE(61551)); t93919; });
(void)({ const Value t93920 = c2_43758; invoke(t93920, NM(134), SITE(61552), nullptr, uint32_t(0)); });
(void)({ const Value t93924 = ({ const Value t93921[] = {({ const Value t93922 = K_43755; ({ const Value t93923[] = {get(L2_43760, NM(238), SITE(61553)), G.WHITE5_408, Value(0.3)}; invoke(t93922, NM(189), SITE(61554), t93923, uint32_t(3)); }); }), Value(0.5)}; call(css11_43759, undefined, t93921, uint32_t(2)); }); set(c2_43758, NM(131), t93924, SITE(61555)); t93924; });
(void)({ const double t93925 = 0.8; set(c2_43758, NM(135), Value(t93925), SITE(61556)); t93925; });
(void)({ const Value t93926 = c2_43758; invoke(t93926, NM(136), SITE(61557), nullptr, uint32_t(0)); });
}
for (Walk t93927(listed({Value(0.0), Value(5.0)})); t93927.next();) { Value e_43764 = t93927.now();
{
const Value t93930 = listOf(({ const Value t93928 = T4_43757; ({ const Value t93929[] = {add(get(q2_43756, NM(81), SITE(61558)), e_43764)}; invoke(t93928, NM(6), SITE(61559), t93929, uint32_t(1)); }); })); Value x_43765 = element(t93930, 0.0); Value y_43766 = element(t93930, 1.0);
(void)({ const Value t93931 = K_43755; ({ const Value t93932[] = {add(get(q2_43756, NM(81), SITE(61560)), e_43764), get(q2_43756, NM(74), SITE(61561)), ({ Obj* t93933 = object(5); copyInto(t93933, ({ const Value t93934 = K_43755; ({ const Value t93935[] = {add(get(q2_43756, NM(78), SITE(61562)), e_43764)}; invoke(t93934, NM(323), SITE(61563), t93935, uint32_t(1)); }); })); t93933->put(NM(84), TX(847)); t93933->put(NM(512), TX(1025)); t93933->put(NM(115), Value(2.0)); t93933->put(NM(116), TX(6065)); Value{t93933}; })}; invoke(t93931, NM(96), SITE(61564), t93932, uint32_t(3)); }); });
(void)({ const Value t93936 = get(T4_43757, NM(196), SITE(61565)); set(c2_43758, NM(131), t93936, SITE(61566)); t93936; });
(void)({ const double t93937 = 0.8; set(c2_43758, NM(135), Value(t93937), SITE(61567)); t93937; });
(void)({ const Value t93938 = c2_43758; invoke(t93938, NM(132), SITE(61568), nullptr, uint32_t(0)); });
(void)({ const Value t93939 = c2_43758; ({ const Value t93940[] = {add(x_43765, Value((0.4 * num(m3_43761)))), Value((num(y_43766) - (0.8 * num(m3_43761))))}; invoke(t93939, NM(139), SITE(61569), t93940, uint32_t(2)); }); });
(void)({ const Value t93941 = c2_43758; ({ const Value t93942[] = {add(x_43765, Value((2.0 * num(m3_43761)))), Value((num(y_43766) - (2.2 * num(m3_43761)))), add(x_43765, Value((3.4 * num(m3_43761)))), Value((num(y_43766) - (2.0 * num(m3_43761))))}; invoke(t93941, NM(322), SITE(61570), t93942, uint32_t(4)); }); });
(void)({ const Value t93943 = c2_43758; ({ const Value t93944[] = {add(x_43765, Value((3.5 * num(m3_43761)))), y_43766}; invoke(t93943, NM(138), SITE(61571), t93944, uint32_t(2)); }); });
(void)({ const Value t93945 = c2_43758; invoke(t93945, NM(136), SITE(61572), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// sandstone 14069
Value w6568(const Call& c) { Globals& G = *now_; (void)c;     Value X_44566 = c[0]; Value z_44567 = c[1]; Value base9_44568 = c[2]; Value k_44569 = c[3]; Value sd_44570 = c[4]; Value w_44571 = c[5]; 
Value V3_44572 = get(G.LEVEL2_443, NM(2478), SITE(63012)); Value B8_44573 = ({ const Value t96386[] = {w_44571, X_44566}; call(G.far2_345, undefined, t96386, uint32_t(2)); }); Value R3_44574 = ({ const Value t96387[] = {sd_44570, add(Value(1430.0), k_44569), Value((num(X_44566) / ((num(z_44567) * 0.9) + 300.0)))}; call(G.noise_30, undefined, t96387, uint32_t(3)); }); Value q2_44575 = ({ const Value t96388[] = {sd_44570, add(Value(1440.0), k_44569), Value((num(X_44566) / ((num(z_44567) * 0.16) + 60.0)))}; call(G.noise_30, undefined, t96388, uint32_t(3)); });
if (less(z_44567, Value(62.0), 0)) {
return Value(({ double t96390 = ({ Value t96389 = add(V3_44572, Value(2.0)); Jmax(num(t96389), (num(base9_44568) - 5.0)); }); (t96390 + (0.4 * num(q2_44575))); }));
}
if (less(z_44567, Value(80.0), 0)) {
return Value(({ double t96392 = ({ Value t96391 = add(V3_44572, Value(1.6)); Jmax(num(t96391), (num(base9_44568) - 7.0)); }); (t96392 + (0.4 * num(q2_44575))); }));
}
if ((less(z_44567, Value(262.0), 0) && less(z_44567, B8_44573, 0))) {
return Value((num(V3_44572) - 4.0));
}
if (less(z_44567, Value(400.0), 0)) {
return ({ Value t96393 = add(V3_44572, Value(4.0)); add(t96393, Value((2.0 * num(q2_44575)))); });
}
if (less(z_44567, Value(700.0), 0)) {
return ({ Value t96395 = ({ Value t96394 = add(V3_44572, Value(15.0)); add(t96394, Value((9.0 * num(add(R3_44574, Value(0.5)))))); }); add(t96395, Value((3.0 * num(q2_44575)))); });
}
Value M6_44576 = ({ const Value t96396[] = {sd_44570, X_44566, z_44567}; call(G.mesa_446, undefined, t96396, uint32_t(3)); });
if (less(z_44567, Value(1200.0), 0)) {
return ({ Value t96399 = ({ Value t96398 = ({ Value t96397 = add(V3_44572, Value(44.0)); add(t96397, Value((18.0 * num(R3_44574)))); }); add(t96398, Value((116.0 * num(M6_44576)))); }); add(t96399, Value((7.0 * num(q2_44575)))); });
}
if (less(z_44567, Value(2400.0), 0)) {
return ({ Value t96402 = ({ Value t96401 = ({ Value t96400 = add(V3_44572, Value(105.0)); add(t96400, Value((26.0 * num(R3_44574)))); }); add(t96401, Value((100.0 * num(M6_44576)))); }); add(t96402, Value((6.0 * num(q2_44575)))); });
}
return ({ Value t96405 = ({ Value t96404 = ({ Value t96403 = add(V3_44572, Value(190.0)); add(t96403, Value((30.0 * num(R3_44574)))); }); add(t96404, Value((((less(z_44567, Value(5000.0), 0) ? 130.0 : 170.0) * num(M6_44576)) * num(M6_44576)))); }); add(t96405, Value((7.0 * num(q2_44575)))); });
}
// mat5 14390
Value f6597(Value q2_44806, Value a2_44807, Value css11_44801, Value mixc12_44802, Value K_44799, Value z_44800, Value L2_44803, double dark4_44804) { if (missing(a2_44807)) a2_44807 = Value(1.0); 
return ({ const Value t96896[] = {({ const Value t96897[] = {({ const Value t96898 = K_44799; ({ const Value t96899[] = {z_44800, ({ const Value t96900 = L2_44803; ({ const Value t96901[] = {q2_44806}; invoke(t96900, NM(229), SITE(63330), t96901, uint32_t(1)); }); })}; invoke(t96898, NM(248), SITE(63331), t96899, uint32_t(2)); }); }), get(L2_44803, NM(62), SITE(63332)), Value(dark4_44804)}; call(mixc12_44802, undefined, t96897, uint32_t(3)); }), a2_44807}; call(css11_44801, undefined, t96896, uint32_t(2)); });
}
Value w6597(const Call& c) { (void)c; const Value css11_44801 = c.fn->held_()[0]; const Value mixc12_44802 = c.fn->held_()[1]; const Value K_44799 = c.fn->held_()[2]; const Value z_44800 = c.fn->held_()[3]; const Value L2_44803 = c.fn->held_()[4]; const double dark4_44804 = num(c.fn->held_()[5]); return Value(f6597(c[0], c[1], css11_44801, mixc12_44802, K_44799, z_44800, L2_44803, dark4_44804)); }
// plough 15952
Value w6720(const Call& c) { Globals& G = *now_; (void)c;     Value K_45379 = c[0]; Value q2_45380 = c[1]; Value T4_45381 = c[2]; 
Value doy_45382 = ({ const Value t98236[] = {K_45379}; call(G.doyOf_270, undefined, t98236, uint32_t(1)); }); bool on13_45383 = ((less(doy_45382, Value(250.0), 1) && less(doy_45382, Value(330.0), 0)) || (less(doy_45382, Value(66.0), 1) && less(doy_45382, Value(118.0), 0))); Value g_45384 = ({ const Value t98237[] = {K_45379, Value(80.0), Value(2.0), Value((num(({ const Value t98238 = T4_45381; ({ const Value t98239[] = {Value(1.0)}; invoke(t98238, NM(97), SITE(64203), t98239, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t98237, uint32_t(4)); }); Value X_45385 = ((on13_45383 && less(get(get(K_45379, NM(91), SITE(64207)), NM(463), SITE(64208)), Value(0.4), 0)) ? ({ Value t98240 = get(q2_45380, NM(81), SITE(64204)); add(t98240, get(g_45384, NM(0), SITE(64205))); }) : get(q2_45380, NM(81), SITE(64206))); Value d_45386 = get(g_45384, NM(85), SITE(64209));
(void)({ const Value t98241 = K_45379; ({ const Value t98242[] = {made(SHAPE(1135), {TX(1653), X_45385, d_45386, Value((on13_45383 ? 2.0 : 0.0)), Value(4.6), ({ Value t98243 = listed({TX(942), TX(6112), TX(6113)}); element(t98243, Jmod(std::fabs(num(get(q2_45380, NM(78), SITE(64210)))), 3.0)); }), get(g_45384, NM(1204), SITE(64211)), Value(less(get(get(K_45379, NM(190), SITE(64212)), NM(321), SITE(64213)), Value(1.0), 1))}), get(q2_45380, NM(74), SITE(64214)), get(T4_45381, NM(1407), SITE(64215))}; invoke(t98241, NM(1442), SITE(64216), t98242, uint32_t(3)); }); });
const Value t98246 = listOf(({ const Value t98244 = T4_45381; ({ const Value t98245[] = {Value((num(X_45385) - (num(d_45386) * 3.4)))}; invoke(t98244, NM(6), SITE(64217), t98245, uint32_t(1)); }); })); Value x_45387 = element(t98246, 0.0); Value y_45388 = element(t98246, 1.0); Value P14_45389 = ({ Value t98248 = ({ Obj* t98247 = object(3); copyInto(t98247, T4_45381); t98247->put(NM(0), x_45387); t98247->put(NM(33), y_45388); Value{t98247}; }); f89(K_45379, t98248, made(SHAPE(171), {d_45386})); });
(void)({ const Value t98249 = P14_45389; ({ const Value t98250[] = {({ Arr* t98251 = array(3); t98251->push(listed({listed({Value(1.5), Value(0.75)}), listed({Value(0.0), Value(1.1)}), listed({Value((-2.6)), Value(1.0)})})); t98251->push(listed({listed({Value(1.4), Value(1.2)}), listed({Value(0.0), Value(1.1)})})); spread(t98251, ({ const Value t98252 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t98253[] = {Value(function(w6721, "", 1, {}, 2))}; invoke(t98252, NM(41), SITE(64218), t98253, uint32_t(1)); }); })); Value{t98251}; }), listed({Value(130.0), Value(60.0), Value(48.0)}), Value(1.7)}; invoke(t98249, NM(205), SITE(64219), t98250, uint32_t(3)); }); });
if ((on13_45383 && less(get(get(K_45379, NM(190), SITE(64220)), NM(321), SITE(64221)), Value((-2.0)), 1))) {
{
const Value t98254 = K_45379; needObject(t98254); Value c2_45391 = get(t98254, NM(99), SITE(64222));
(void)({ const Value t98255 = c2_45391; invoke(t98255, NM(132), SITE(64223), nullptr, uint32_t(0)); });
{ double e_45392 = 0.0;
for (; (e_45392 < 11.0); (e_45392 = (e_45392 + 1.0))) {
(void)({ const Value t98257 = K_45379; ({ const Value t98258[] = {c2_45391, ({ const Value t98259 = P14_45389; ({ const Value t98260[] = {Value(({ double t98262 = ((-4.0) - (1.5 * e_45392)); (t98262 + (1.4 * std::sin(({ double t98261 = (num(get(K_45379, NM(94), SITE(64224))) * 0.9); (t98261 + (e_45392 * 2.0)); })))); }))}; invoke(t98259, NM(76), SITE(64225), t98260, uint32_t(1)); }); }), ({ const Value t98263 = P14_45389; ({ const Value t98264[] = {Value(({ double t98267 = (1.4 + (1.6 * num(({ const Value t98265[] = {get(q2_45380, NM(78), SITE(64226)), Value(e_45392)}; call(G.hash_29, undefined, t98265, uint32_t(2)); })))); (t98267 + (0.8 * std::sin(({ double t98266 = (num(get(K_45379, NM(94), SITE(64227))) * 1.3); (t98266 + e_45392); })))); }))}; invoke(t98263, NM(198), SITE(64228), t98264, uint32_t(1)); }); }), Value((0.5 * num(get(T4_45381, NM(191), SITE(64229))))), Value(({ double t98268 = (num(get(K_45379, NM(94), SITE(64230))) * 19.0); (t98268 + (e_45392 * 1.9)); })), Value(0.8), Value(0.1), Value(1.0)}; invoke(t98257, NM(1450), SITE(64231), t98258, uint32_t(8)); }); });
} }
(void)({ const Value t98273 = ({ const Value t98269 = K_45379; ({ const Value t98270[] = {({ const Value t98271 = K_45379; ({ const Value t98272[] = {get(get(K_45379, NM(190), SITE(64232)), NM(195), SITE(64233)), G.WHITE2_261, Value((0.5 * num(get(get(K_45379, NM(190), SITE(64234)), NM(223), SITE(64235)))))}; invoke(t98271, NM(189), SITE(64236), t98272, uint32_t(3)); }); })}; invoke(t98269, NM(188), SITE(64237), t98270, uint32_t(1)); }); }); set(c2_45391, NM(131), t98273, SITE(64238)); t98273; });
(void)({ const double t98274 = 1.1; set(c2_45391, NM(135), Value(t98274), SITE(64239)); t98274; });
(void)({ const Value t98275 = c2_45391; invoke(t98275, NM(136), SITE(64240), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// P2 17644
Value w6775(const Call& c) { Globals& G = *now_; (void)c;     Value t_45597 = c[0]; 
return (G.DOM_562 ? ({ const Value t98722[] = {t_45597}; construct(global(NM(342), SITE(64464)), t98722, uint32_t(1)); }) : t_45597);
}
// isCar 17729
Value w6792(const Call& c) { Globals& G = *now_; (void)c;     Value k_45626 = c[0]; 
return Value((isIn(k_45626, G.CARS_574) || isIn(k_45626, G.JOINT_577)));
}
// pick2 18316
Value w6803(const Call& c) { (void)c;     Value list4_45672 = c[0]; Value r_45673 = c[1]; 
double a2_45674 = (num(r_45673) * num(({ const Value t98890 = list4_45672; ({ const Value t98891[] = {Value(function(w6804, "", 2, {}, 2)), Value(0.0)}; invoke(t98890, NM(473), SITE(64551), t98891, uint32_t(2)); }); })));
for (Walk t98892(list4_45672); t98892.next();) { Value e_45677 = t98892.now();
if (((a2_45674 = ({ double t98893 = a2_45674; (t98893 - num(element(e_45677, 1.0))); })) <= 0.0)) {
return e_45677;
}
}
return element(list4_45672, 0.0);
}
// constructor 18346
Value w6810(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value traffic_45686 = c[0]; 
(void)({ const Value t98903 = traffic_45686; set(self, NM(798), t98903, SITE(64558)); t98903; });
(void)({ const Value t98904 = get(get(traffic_45686, NM(798), SITE(64559)), NM(2495), SITE(64560)); set(self, NM(1121), t98904, SITE(64561)); t98904; });
(void)({ const Value t98905 = TX(26); set(self, NM(1276), t98905, SITE(64562)); t98905; });
(void)({ const double t98906 = 0.0; set(self, NM(1971), Value(t98906), SITE(64563)); t98906; });
(void)({ const double t98907 = 0.0; set(self, NM(1874), Value(t98907), SITE(64564)); t98907; });
(void)({ const double t98908 = 0.0; set(self, NM(2051), Value(t98908), SITE(64565)); t98908; });
(void)({ const double t98909 = 0.0; set(self, NM(474), Value(t98909), SITE(64566)); t98909; });
(void)({ const Value t98910 = Value(array()); set(self, NM(1837), t98910, SITE(64567)); t98910; });
(void)({ const Value t98911 = Value(object()); set(self, NM(2147), t98911, SITE(64568)); t98911; });
(void)({ const Value t98914 = ({ const Value t98913 = ({ const Value t98912 = null; set(self, NM(2496), t98912, SITE(64569)); t98912; }); set(self, NM(2497), t98913, SITE(64570)); t98913; }); set(self, NM(2498), t98914, SITE(64571)); t98914; });
return self;
}
// function 18542
Value w6831(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_45776 = c[0]; 
return ({ const Value t99212 = self; ({ const Value t99213[] = {q2_45776, Value(G.TAP_598), TX(6149)}; invoke(t99212, NM(2495), SITE(64901), t99213, uint32_t(3)); }); });
}
// function 19033
Value w6869(const Call& c) { (void)c;   const Value s2_45912 = c.fn->held_()[0];  Value o_45936 = c[0]; 
return Value(({ Value t99686 = get(o_45936, NM(81), SITE(65410)); less(t99686, add(s2_45912, Value(200.0)), 1); }));
}
// plan 19051
Value w6871(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45942 = c[0]; Value v_45943 = c[1]; Value c2_45944 = c[2]; 
Value T4_45945 = get(self, NM(798), SITE(65412)); Value w_45946 = get(T4_45945, NM(32), SITE(65413));
{ Box* x_45947 = box(add(s2_45942, Value(Jmax(1900.0, (num(v_45943) * num(({ const Value t99689 = self; ({ const Value t99690[] = {Value(55.0), Value(100.0)}; invoke(t99689, NM(404), SITE(65414), t99690, uint32_t(2)); }); }))))))); double n3_45948 = 0.0;
for (bool t99688 = false;; t99688 = true) { if (t99688) { x_45947 = box(x_45947->v); (n3_45948 = (n3_45948 + 1.0));
(void)(x_45947->v = add(x_45947->v, Value(130.0)));
 } if (!(n3_45948 < 60.0)) break;
{
bool ok2_45949 = true;
for (Walk t99691(listed({Value((-60.0)), Value(0.0), Value(60.0)})); t99691.next();) { Value a2_45950 = t99691.now();
{
Value q2_45951 = ({ const Value t99692 = get(T4_45945, NM(1204), SITE(65415)); ({ const Value t99693[] = {add(x_45947->v, a2_45950)}; invoke(t99692, NM(6), SITE(65416), t99693, uint32_t(1)); }); });
if (truthy(({ const Value t99701 = ({ const Value t99697 = ({ const Value t99696 = ({ const Value t99695 = ({ const Value t99694 = get(q2_45951, NM(66), SITE(65417)); truthy(t99694) ? t99694 : get(q2_45951, NM(427), SITE(65418)); }); truthy(t99695) ? t99695 : Value(less(get(q2_45951, NM(456), SITE(65419)), Value((1.0 / 420.0)), 1)); }); truthy(t99696) ? t99696 : Value((std::fabs(num(get(q2_45951, NM(364), SITE(65420)))) > 0.045)); }); truthy(t99697) ? t99697 : Value(equal(get(q2_45951, NM(385), SITE(65421)), TX(162))); }); truthy(t99701) ? t99701 : Value(({ Value t99700 = get(q2_45951, NM(1041), SITE(65422)); !equal(t99700, get(({ const Value t99698 = get(T4_45945, NM(1204), SITE(65423)); ({ const Value t99699[] = {x_45947->v}; invoke(t99698, NM(6), SITE(65424), t99699, uint32_t(1)); }); }), NM(1041), SITE(65425))); })); }))) {
(void)(ok2_45949 = false);
}
}
}
if (truthy(({ const bool t99702 = ok2_45949; !t99702 ? Value(t99702) : get(T4_45945, NM(253), SITE(65426)); }))) {
{
for (Walk t99703(listed({Value((-45.0)), Value((-20.0)), Value(0.0), Value(15.0)})); t99703.next();) { Value a2_45952 = t99703.now();
if (truthy(({ const Value t99711 = ({ const Value t99708 = ({ const Value t99704 = get(T4_45945, NM(253), SITE(65427)); ({ const Value t99705[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99704, NM(480), SITE(65428), t99705, uint32_t(2)); }); }); truthy(t99708) ? t99708 : ({ const Value t99706 = get(T4_45945, NM(253), SITE(65429)); ({ const Value t99707[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99706, NM(356), SITE(65430), t99707, uint32_t(2)); }); }); }); truthy(t99711) ? t99711 : Value(less(({ const Value t99709 = get(T4_45945, NM(253), SITE(65431)); ({ const Value t99710[] = {add(x_45947->v, a2_45952), Value(1.0)}; invoke(t99709, NM(1109), SITE(65432), t99710, uint32_t(2)); }); }), Value(1.2), 0)); }))) {
(void)(ok2_45949 = false);
}
}
}
}
if (truthy(({ const bool t99716 = !ok2_45949; t99716 ? Value(t99716) : ({ const Value t99714 = ({ const Value t99712 = w_45946; ({ const Value t99713[] = {Value((num(x_45947->v) - 420.0)), add(x_45947->v, Value(420.0))}; invoke(t99712, NM(83), SITE(65433), t99713, uint32_t(2)); }); }); ({ const Value t99715[] = {Value(function(w6872, "", 1, {Value(reinterpret_cast<uint64_t>(x_45947), 0)}, 2))}; invoke(t99714, NM(8), SITE(65434), t99715, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t99717 = made(SHAPE(1194), {x_45947->v, get(c2_45944, NM(156), SITE(65435)), null}); set(self, NM(2108), t99717, SITE(65436)); t99717; });
return undefined;
}
} }
return undefined;
}
// function 19790
Value w6950(const Call& c) { (void)c;   const Value z0_46365 = c.fn->held_()[0]; const Value to_46368 = c.fn->held_()[1]; const Value h4_46364 = c.fn->held_()[2];  Value e_46371 = c[0]; 
return Value((({ Value t100699 = get(e_46371, NM(169), SITE(66454)); less(t100699, Value((Jmin(num(z0_46365), num(to_46368)) - num(h4_46364))), 1); }) && ({ Value t100700 = get(e_46371, NM(100), SITE(66455)); less(t100700, add(Value(Jmax(num(z0_46365), num(to_46368))), h4_46364), 0); })));
}
// mix3 21624
Value w7043(const Call& c) { (void)c;     Value a2_47050 = c[0]; Value b_47051 = c[1]; Value u_47052 = c[2]; 
return add(a2_47050, Value(((num(b_47051) - num(a2_47050)) * num(u_47052))));
}
// pray 21832
Value w7157(const Call& c) { Globals& G = *now_; (void)c;     Value t_47199 = c[0]; 
return made(SHAPE(1270), {Value(0.3), Value((0.9 * num(({ const Value t103177[] = {t_47199, Value(6.0), Value(2.0), Value(0.4)}; call(G.tog_679, undefined, t103177, uint32_t(4)); })))), Value((-0.1)), listed({Value(0.3), Value((-0.34))}), listed({Value(0.28), Value((-0.36))}), listed({listed({Value((-0.16)), Value(0.01)}), listed({Value((-0.2)), Value(0.01)})}), Value(0.2)});
}
// monkey 25315
Value w7212(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47424 = c[0]; Value x_47425 = c[1]; Value y_47426 = c[2]; Value m3_47427 = c[3]; Value o_47428 = c[4]; 
return f649(c2_47424, x_47425, y_47426, m3_47427, o_47428, get(G.KINDS3_758, NM(2608), SITE(69259)), 0.0);
}
// at11 26086
Value f7294(Value l_47760, Value q3_47750, double mid6_47743, Value T4_47749, double far6_47751) { Globals& G = *now_; 
return f685(q3_47750, element(G.YARD_816, l_47760), Value(mid6_47743), T4_47749, Value(far6_47751), MISSING, undefined, undefined, undefined);
}
// coat 26143
Value w7301(const Call& c) { Globals& G = *now_; (void)c;     Value id_47771 = c[0]; 
return made(SHAPE(1282), {({ const Value t104220[] = {({ const Value t104221 = G.KIDS_846; ({ const Value t104222[] = {G.TOPS_844}; invoke(t104221, NM(360), SITE(69753), t104222, uint32_t(1)); }); }), id_47771, Value(8120.0)}; call(G.q_849, undefined, t104220, uint32_t(3)); }), ({ const Value t104223[] = {G.BOOTS_847, id_47771, Value(8121.0)}; call(G.q_849, undefined, t104223, uint32_t(3)); }), ({ const Value t104224[] = {G.PACKS_848, id_47771, Value(8122.0)}; call(G.q_849, undefined, t104224, uint32_t(3)); }), (less(({ const Value t104225[] = {id_47771, Value(8123.0)}; call(G.hash_29, undefined, t104225, uint32_t(2)); }), Value(0.5), 0) ? TX(615) : Value(0.0))});
}
// function 27132
Value w7373(const Call& c) { (void)c;   const Value but_47993 = c.fn->held_()[0]; const Value lane3_47990 = c.fn->held_()[1];  Value g_48002 = c[0]; 
return Value(((!equal(g_48002, but_47993) && equal(get(g_48002, NM(493), SITE(70489)), lane3_47990)) && !truthy(get(g_48002, NM(896), SITE(70490)))));
}
// door 29151
Value w7452(const Call& c) { (void)c;     Value S37_48286 = c[0]; 
return ({ const Value t106293 = get(get(S37_48286, NM(897), SITE(71543)), NM(826), SITE(71544)); !t106293.none() ? t106293 : get(S37_48286, NM(0), SITE(71545)); });
}
// function 32036
static Sleeper g7491(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_48388 = c[0]; 
Value o_48389 = ({ const Value t106760 = S37_48388; ({ const Value t106761[] = {TX(665), ({ const Value t106762 = S37_48388; ({ const Value t106763[] = {TX(35), TX(32)}; invoke(t106762, NM(887), SITE(71892), t106763, uint32_t(2)); }); })}; invoke(t106760, NM(888), SITE(71893), t106761, uint32_t(2)); }); }); Value d_48390 = ({ const Value t106764 = S37_48388; ({ const Value t106765[] = {({ const Value t106766[] = {S37_48388}; call(G.breed_941, undefined, t106766, uint32_t(1)); }), o_48389}; invoke(t106764, NM(889), SITE(71894), t106765, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t106767 = o_48389; ({ const Value t106768[] = {Value(({ Value t106769 = get(S37_48388, NM(0), SITE(71895)); (num(t106769) - num(get(o_48389, NM(85), SITE(71896)))); })), get(S37_48388, NM(74), SITE(71897))}; invoke(t106767, NM(886), SITE(71898), t106768, uint32_t(2)); }); })});
(void)({ const Value t106772 = ({ const Value t106770 = S37_48388; ({ const Value t106771[] = {TX(46), TX(47), TX(743)}; invoke(t106770, NM(887), SITE(71899), t106771, uint32_t(3)); }); }); set(o_48389, NM(84), t106772, SITE(71900)); t106772; });
(void)({ const Value t106773 = (equal(get(o_48389, NM(84), SITE(71901)), TX(46)) ? TX(46) : ({ 0.0; undefined; })); set(o_48389, NM(10), t106773, SITE(71902)); t106773; });
(void)(co_await Each{({ const Value t106774[] = {S37_48388, d_48390, ({ const Value t106775 = S37_48388; ({ const Value t106776[] = {Value(1.0), Value(2.0), Value(3.0)}; invoke(t106775, NM(887), SITE(71903), t106776, uint32_t(3)); }); })}; call(G.sniff_5342, undefined, t106774, uint32_t(3)); })});
(void)(co_await Each{({ const Value t106777[] = {S37_48388, d_48390}; call(G.pee_5343, undefined, t106777, uint32_t(2)); })});
if (truthy(({ const Value t106778 = S37_48388; ({ const Value t106779[] = {Value(0.3)}; invoke(t106778, NM(571), SITE(71904), t106779, uint32_t(1)); }); }))) {
{
(void)({ const bool t106780 = true; set(d_48390, NM(891), Value(t106780), SITE(71905)); t106780; });
(void)(co_await Each{({ const Value t106781 = d_48390; ({ const Value t106782[] = {TX(48), Value(0.5)}; invoke(t106781, NM(890), SITE(71906), t106782, uint32_t(2)); }); })});
(void)({ const double t106783 = (-num(get(d_48390, NM(85), SITE(71907)))); set(d_48390, NM(85), Value(t106783), SITE(71908)); t106783; });
(void)({ const Value t106784 = S37_48388; ({ const Value t106785[] = {TX(1649), get(d_48390, NM(0), SITE(71909)), get(d_48390, NM(74), SITE(71910)), made(SHAPE(858), {Value(1.0)})}; invoke(t106784, NM(895), SITE(71911), t106785, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t106786 = S37_48388; ({ const Value t106787[] = {Value(1.2)}; invoke(t106786, NM(822), SITE(71912), t106787, uint32_t(1)); }); })});
(void)({ const bool t106788 = false; set(d_48390, NM(891), Value(t106788), SITE(71913)); t106788; });
}
}
(void)({ const Value t106789 = TX(48); set(o_48389, NM(84), t106789, SITE(71914)); t106789; });
(void)({ const Value t106790 = ({ 0.0; undefined; }); set(o_48389, NM(10), t106790, SITE(71915)); t106790; });
(void)(co_await Each{({ const Value t106791 = o_48389; ({ const Value t106792[] = {Value((equal(get(o_48389, NM(127), SITE(71916)), TX(35)) ? 1.0 : (-1.0)))}; invoke(t106791, NM(892), SITE(71917), t106792, uint32_t(1)); }); })});
co_return undefined;
}
Value w7491(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7491(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32093
Value w7494(const Call& c) { (void)c;   const Value q2_48404 = c.fn->held_()[0];   
return get(q2_48404, NM(825), SITE(71997));
}
// function 32475
static Sleeper g7524(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_48489 = c[0]; 
if (!truthy(get(S37_48489, NM(815), SITE(72518)))) {
co_return undefined;
}
Value a2_48490 = ({ const Value t107654 = S37_48489; ({ const Value t107655[] = {({ const Value t107656 = S37_48489; ({ const Value t107657[] = {TX(653), TX(699), TX(16), TX(925), TX(867)}; invoke(t107656, NM(887), SITE(72519), t107657, uint32_t(5)); }); }), ({ const Value t107658 = S37_48489; ({ const Value t107659[] = {TX(35), TX(32)}; invoke(t107658, NM(887), SITE(72520), t107659, uint32_t(2)); }); })}; invoke(t107654, NM(888), SITE(72521), t107655, uint32_t(2)); }); }); Value m3_48491 = get(S37_48489, NM(815), SITE(72522)); Value F6_48492 = add(({ Value t107660 = get(m3_48491, NM(0), SITE(72523)); add(t107660, Value((num(get(m3_48491, NM(11), SITE(72524))) / 2.0))); }), Value(0.9)); double B8_48493 = (({ Value t107661 = get(m3_48491, NM(0), SITE(72525)); (num(t107661) - (num(get(m3_48491, NM(11), SITE(72526))) / 2.0)); }) - 0.9);
(void)(co_await Each{({ const Value t107662 = a2_48490; ({ const Value t107663[] = {Value(B8_48493), get(G.Z_938, NM(173), SITE(72527))}; invoke(t107662, NM(886), SITE(72528), t107663, uint32_t(2)); }); })});
(void)({ const double t107664 = 1.0; set(a2_48490, NM(85), Value(t107664), SITE(72529)); t107664; });
(void)(co_await Each{({ const Value t107665 = a2_48490; ({ const Value t107666[] = {TX(743), Value(2.5)}; invoke(t107665, NM(890), SITE(72530), t107666, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107667 = a2_48490; ({ const Value t107668[] = {({ Value t107671 = get(m3_48491, NM(0), SITE(72531)); add(t107671, ({ const Value t107669 = S37_48489; ({ const Value t107670[] = {Value((-0.6)), Value(0.6)}; invoke(t107669, NM(86), SITE(72532), t107670, uint32_t(2)); }); })); }), get(G.Z_938, NM(173), SITE(72533)), made(SHAPE(169), {Value(0.7)})}; invoke(t107667, NM(886), SITE(72534), t107668, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107672 = a2_48490; ({ const Value t107673[] = {({ const Value t107674 = S37_48489; ({ const Value t107675[] = {TX(166), TX(603), TX(770)}; invoke(t107674, NM(887), SITE(72535), t107675, uint32_t(3)); }); }), Value(3.0), made(SHAPE(92), {(truthy(({ const Value t107676 = S37_48489; ({ const Value t107677[] = {Value(0.5)}; invoke(t107676, NM(571), SITE(72536), t107677, uint32_t(1)); }); })) ? TX(607) : ({ 0.0; undefined; }))})}; invoke(t107672, NM(890), SITE(72537), t107673, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t107678 = a2_48490; ({ const Value t107679[] = {F6_48492, get(G.Z_938, NM(173), SITE(72538)), made(SHAPE(169), {Value(0.8)})}; invoke(t107678, NM(886), SITE(72539), t107679, uint32_t(3)); }); })});
(void)({ const double t107680 = (-1.0); set(a2_48490, NM(85), Value(t107680), SITE(72540)); t107680; });
(void)(co_await Each{({ const Value t107681 = a2_48490; ({ const Value t107682[] = {({ const Value t107683 = S37_48489; ({ const Value t107684[] = {TX(797), TX(603), TX(743)}; invoke(t107683, NM(887), SITE(72541), t107684, uint32_t(3)); }); }), Value(2.6), made(SHAPE(92), {({ 0.0; undefined; })})}; invoke(t107681, NM(890), SITE(72542), t107682, uint32_t(3)); }); })});
Value t_48494 = Value(0.0);

while ((less(t_48494, Value(6.0), 0) && !f7525(S37_48489))) {
(void)(t_48494 = ({ Value t107685 = t_48494; add(t107685, (co_await Rest{undefined})); }));
}
if (f7525(S37_48489)) {
{
(void)({ const Value t107686 = S37_48489; ({ const Value t107687[] = {TX(772), Value((-20.0)), a2_48490}; invoke(t107686, NM(870), SITE(72543), t107687, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t107688 = a2_48490; ({ const Value t107689[] = {TX(772), Value(3.0)}; invoke(t107688, NM(890), SITE(72544), t107689, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t107690 = a2_48490; ({ const Value t107691[] = {TX(797), Value(2.0)}; invoke(t107690, NM(890), SITE(72545), t107691, uint32_t(2)); }); })});
}
} else {
if (truthy(({ const Value t107692 = S37_48489; ({ const Value t107693[] = {Value(0.3)}; invoke(t107692, NM(571), SITE(72546), t107693, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t107694 = a2_48490; ({ const Value t107695[] = {TX(773), Value(2.4)}; invoke(t107694, NM(890), SITE(72547), t107695, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t107696 = a2_48490; invoke(t107696, NM(892), SITE(72548), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w7524(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7524(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// z 34037
Value w7632(const Call& c) { (void)c;   const Value g_48836 = c.fn->held_()[0];   
return Value(f7630(g_48836));
}
// stool 34815
Value w7770(const Call& c) { Globals& G = *now_; (void)c;     Value K_49365 = c[0]; Value a2_49366 = c[1]; Value x_49367 = c[2]; Value y_49368 = c[3]; Value m3_49369 = c[4]; Value t_49370 = c[5]; Value line8_49371 = c[6]; 
Value P14_49372 = ({ const Value t110444[] = {K_49365, a2_49366, x_49367, y_49368, m3_49369, line8_49371}; call(G.pen2_997, undefined, t110444, uint32_t(6)); });
(void)({ const Value t110445 = P14_49372; ({ const Value t110446[] = {listed({listed({Value((-0.17)), Value(0.4)}), listed({Value(0.17), Value(0.4)}), listed({Value(0.21), Value(0.0)}), listed({Value((-0.21)), Value(0.0)})}), ({ const Value t110447[] = {({ const Value t110448 = get(a2_49366, NM(121), SITE(74769)); truthy(t110448) ? t110448 : TX(810); })}; call(t_49370, undefined, t110447, uint32_t(1)); })}; invoke(t110445, NM(242), SITE(74770), t110446, uint32_t(2)); }); });
return undefined;
}
// balls 34870
Value w7787(const Call& c) { Globals& G = *now_; (void)c;     Value K_49495 = c[0]; Value a2_49496 = c[1]; Value x_49497 = c[2]; Value y_49498 = c[3]; Value m3_49499 = c[4]; Value t_49500 = c[5]; 
Value P14_49501 = ({ const Value t110550[] = {K_49495, a2_49496, x_49497, y_49498, m3_49499}; call(G.pen2_997, undefined, t110550, uint32_t(5)); });
{ double i_49502 = 0.0;
for (; (i_49502 < 9.0); (i_49502 = (i_49502 + 1.0))) {
(void)({ const Value t110552 = P14_49501; ({ const Value t110553[] = {Value(({ double t110556 = (Jmod((i_49502 * 0.37), 1.0) - 0.5); (t110556 + (({ Value t110555 = ({ const Value t110554[] = {Value((num(get(a2_49496, NM(93), SITE(74810))) / 2.0))}; call(G.clamp5_979, undefined, t110554, uint32_t(1)); }); (num(t110555) * (i_49502 - 4.0)); }) * 0.4)); })), Value((0.05 + (({ Value t110558 = ({ const Value t110557[] = {Value(0.0), Value((0.5 - num(get(a2_49496, NM(93), SITE(74811)))))}; call(G.max8_974, undefined, t110557, uint32_t(2)); }); (num(t110558) * i_49502); }) * 0.1))), Value(0.05), ({ const Value t110559[] = {({ Value t110560 = listed({TX(388), TX(412), TX(421)}); element(t110560, Jmod(i_49502, 3.0)); })}; call(t_49500, undefined, t110559, uint32_t(1)); }), Value(false)}; invoke(t110552, NM(207), SITE(74812), t110553, uint32_t(5)); }); });
} }
return undefined;
}
// siren 35030
Value w7805(const Call& c) { Globals& G = *now_; (void)c;     Value K_49648 = c[0]; Value a2_49649 = c[1]; Value x_49650 = c[2]; Value y_49651 = c[3]; Value m3_49652 = c[4]; 
Value P14_49653 = ({ const Value t110828[] = {K_49648, a2_49649, x_49650, y_49651, m3_49652}; call(G.pen2_997, undefined, t110828, uint32_t(5)); }); bool b_49654 = (Jmod((num(get(K_49648, NM(94), SITE(74964))) * 3.0), 1.0) < 0.5);
for (Walk t110829(listed({listed({Value((-0.25)), listed({Value(76.0), Value(141.0), Value(255.0)})}), listed({Value(0.25), (b_49654 ? listed({Value(255.0), Value(60.0), Value(50.0)}) : listed({Value(76.0), Value(141.0), Value(255.0)}))})})); t110829.next();) { const Value t110830 = listOf(t110829.now()); Value d_49655 = element(t110830, 0.0); Value q2_49656 = element(t110830, 1.0);
{
(void)({ const Value t110831 = P14_49653; ({ const Value t110832[] = {d_49655, ({ const Value t110833 = get(a2_49649, NM(155), SITE(74965)); truthy(t110833) ? t110833 : Value(1.55); }), Value(0.5), ({ const Value t110834 = K_49648; ({ const Value t110835[] = {q2_49656, Value(((less(d_49655, Value(0.0), 1) == b_49654) ? 0.3 : 0.08))}; invoke(t110834, NM(188), SITE(74966), t110835, uint32_t(2)); }); }), Value(false)}; invoke(t110831, NM(207), SITE(74967), t110832, uint32_t(5)); }); });
(void)({ const Value t110836 = P14_49653; ({ const Value t110837[] = {d_49655, ({ const Value t110838 = get(a2_49649, NM(155), SITE(74968)); truthy(t110838) ? t110838 : Value(1.55); }), Value(0.09), ({ const Value t110839 = K_49648; ({ const Value t110840[] = {q2_49656, Value(((less(d_49655, Value(0.0), 1) == b_49654) ? 1.0 : 0.4))}; invoke(t110839, NM(188), SITE(74969), t110840, uint32_t(2)); }); }), Value(false)}; invoke(t110836, NM(207), SITE(74970), t110837, uint32_t(5)); }); });
}
}
return undefined;
}
// clamp7 42967
Value w7988(const Call& c) { (void)c;     Value x_50471 = c[0]; Value t112789 = c[1]; if (t112789.undef()) t112789 = Value(0.0); Value a2_50472 = t112789; Value t112790 = c[2]; if (t112790.undef()) t112790 = Value(1.0); Value b_50473 = t112790; 
return (less(x_50471, a2_50472, 0) ? a2_50472 : (less(x_50471, b_50473, 1) ? b_50473 : x_50471));
}
// looks 43241
Value w8026(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_50662 = c[0]; Value b_50663 = c[1]; Value t113155 = c[2]; if (t113155.undef()) t113155 = Value(1.0); Value side7_50664 = t113155; 
Value out7_50665 = Value(array());
{ Value n3_50666 = ({ const Value t113157[] = {Value((num(a2_50662) / G.STEP5_1146))}; call(G.floor4_1149, undefined, t113157, uint32_t(1)); });
for (; less(Value(({ Value t113158 = n3_50666; (num(t113158) * G.STEP5_1146); })), b_50663, 0); (n3_50666 = Value((num(n3_50666) + 1.0)))) {
{
Value k_50667 = ({ const Value t113159 = self; ({ const Value t113160[] = {Value((({ Value t113161 = n3_50666; (num(t113161) * G.STEP5_1146); }) + 1.0)), side7_50664}; invoke(t113159, NM(351), SITE(76655), t113160, uint32_t(2)); }); }); Value q2_50668 = ({ const Value t113162 = out7_50665; ({ const Value t113163[] = {Value((-1.0))}; invoke(t113162, NM(6), SITE(76656), t113163, uint32_t(1)); }); });
if (truthy(({ const Value t113165 = q2_50668; !truthy(t113165) ? t113165 : Value(({ Value t113164 = get(get(q2_50668, NM(107), SITE(76657)), NM(167), SITE(76658)); equal(t113164, get(k_50667, NM(167), SITE(76659))); })); }))) {
(void)({ const Value t113169 = ({ const Value t113166[] = {b_50663, Value(({ double t113168 = ({ Value t113167 = n3_50666; (num(t113167) * G.STEP5_1146); }); (t113168 + G.STEP5_1146); }))}; call(G.min9_1151, undefined, t113166, uint32_t(2)); }); set(q2_50668, NM(169), t113169, SITE(76660)); t113169; });
} else {
(void)({ const Value t113170 = out7_50665; ({ const Value t113171[] = {made(SHAPE(1373), {({ const Value t113172[] = {a2_50662, Value(({ Value t113173 = n3_50666; (num(t113173) * G.STEP5_1146); }))}; call(G.max9_1152, undefined, t113172, uint32_t(2)); }), ({ const Value t113174[] = {b_50663, Value(({ double t113176 = ({ Value t113175 = n3_50666; (num(t113175) * G.STEP5_1146); }); (t113176 + G.STEP5_1146); }))}; call(G.min9_1151, undefined, t113174, uint32_t(2)); }), k_50667})}; invoke(t113170, NM(5), SITE(76661), t113171, uint32_t(1)); }); });
}
}
} }
return out7_50665;
}
// near11 43320
double f8048(Value X_50770, Value w_50727) { Globals& G = *now_; 
return ({ Value t113395 = ({ const Value t113392[] = {({ const Value t113393 = w_50727; ({ const Value t113394[] = {X_50770}; invoke(t113393, NM(87), SITE(76799), t113394, uint32_t(1)); }); })}; call(G.nearOf_42, undefined, t113392, uint32_t(1)); }); (num(t113395) - G.OURS_33); });
}
Value w8048(const Call& c) { (void)c; const Value w_50727 = c.fn->held_()[0]; return Value(f8048(c[0], w_50727)); }
// cc 44708
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51539 = c[0]; Value ph_51540 = c[1]; Value r_51541 = c[2]; 
Value a2_51542 = ({ const Value t114521[] = {Value((-0.6)), Value(0.6)}; call(r_51541, undefined, t114521, uint32_t(2)); }); double ca_51543 = std::cos(num(a2_51542)); double sa_51544 = std::sin(num(a2_51542)); Value k_51545 = ({ const Value t114522[] = {Value(9.0), Value(12.0)}; call(r_51541, undefined, t114522, uint32_t(2)); }); Value s0_51546 = ({ const Value t114523[] = {s2_51539, Value(7.0)}; call(G.hash_29, undefined, t114523, uint32_t(2)); }); Value s1_51547 = ({ const Value t114524[] = {s2_51539, Value(8.0)}; call(G.hash_29, undefined, t114524, uint32_t(2)); });
return Value(function(w8154, "", 3, {s0_51546, s1_51547, ph_51540, Value(ca_51543), Value(sa_51544), k_51545}, 2));
}
// get 45427
Value w8193(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_51790 = c[0]; Value kind3_51791 = c[1]; Value cw_51792 = c[2]; Value ch2_51793 = c[3]; Value seed2_51794 = c[4]; Value p_51795 = c[5]; Value seen2_51796 = c[6]; Value light4_51797 = c[7]; Value order3_51798 = c[8]; 
Value make6_51799 = Value(function(w8194, "make6", 2, {kind3_51791, cw_51792, ch2_51793, seed2_51794, p_51795, self}, 2));
Value q2_51800 = ({ const Value t114903 = ({ const Value t114900 = get(self, NM(413), SITE(77169)); ({ const Value t114901[] = {key7_51790}; invoke(t114900, NM(147), SITE(77170), t114901, uint32_t(1)); }); }); truthy(t114903) ? t114903 : ({ const Value t114902[] = {key7_51790, Value(0.0)}; call(make6_51799, undefined, t114902, uint32_t(2)); }); });
bool other2_51801 = ((((num(get(q2_51800, NM(581), SITE(77171))) / num(cw_51792)) < 0.6) || ((num(get(q2_51800, NM(581), SITE(77172))) / num(cw_51792)) > 2.2)) || !!truthy(({ const Value t114905 = get(q2_51800, NM(571), SITE(77173)); !truthy(t114905) ? t114905 : Value(({ Value t114904 = get(get(q2_51800, NM(571), SITE(77174)), NM(1146), SITE(77175)); !equal(t114904, get(p_51795, NM(1146), SITE(77176))); })); })));
if ((other2_51801 && !truthy(get(q2_51800, NM(642), SITE(77177))))) {
{
(void)({ const Value t114906 = self; ({ const Value t114907[] = {key7_51790, q2_51800}; invoke(t114906, NM(881), SITE(77178), t114907, uint32_t(2)); }); });
(void)(q2_51800 = ({ const Value t114908[] = {key7_51790, Value(0.0)}; call(make6_51799, undefined, t114908, uint32_t(2)); }));
}
} else {
if (other2_51801) {
{
Value e_51805 = get(q2_51800, NM(469), SITE(77179));
if (truthy(({ const Value t114912 = e_51805; !truthy(t114912) ? t114912 : ({ const bool t114911 = (!equal(get(e_51805, NM(581), SITE(77180)), cw_51792) && (((num(get(e_51805, NM(581), SITE(77181))) / num(cw_51792)) < 0.6) || ((num(get(e_51805, NM(581), SITE(77182))) / num(cw_51792)) > 2.2))); t114911 ? Value(t114911) : ({ const Value t114910 = get(e_51805, NM(571), SITE(77183)); !truthy(t114910) ? t114910 : Value(({ Value t114909 = get(get(e_51805, NM(571), SITE(77184)), NM(1146), SITE(77185)); !equal(t114909, get(p_51795, NM(1146), SITE(77186))); })); }); }); }))) {
{
(void)({ const Value t114913 = self; ({ const Value t114914[] = {get(e_51805, NM(167), SITE(77187)), e_51805}; invoke(t114913, NM(881), SITE(77188), t114914, uint32_t(2)); }); });
(void)({ const Value t114915 = null; set(q2_51800, NM(469), t114915, SITE(77189)); t114915; });
}
}
Value m3_51806 = ({ const Value t114917 = q2_51800; Value t114916 = get(t114917, NM(469), SITE(77190)); if (!truthy(t114916)) { t114916 = ({ const Value t114918[] = {add(TX(1579), key7_51790), get(q2_51800, NM(2361), SITE(77192))}; call(make6_51799, undefined, t114918, uint32_t(2)); }); set(t114917, NM(469), t114916, SITE(77191)); } t114916; });
if (truthy(({ const Value t114919 = self; ({ const Value t114920[] = {m3_51806, seen2_51796, light4_51797, Value(0.4)}; invoke(t114919, NM(492), SITE(77193), t114920, uint32_t(4)); }); }))) {
{
(void)({ const Value t114921 = get(self, NM(413), SITE(77194)); ({ const Value t114922[] = {get(m3_51806, NM(167), SITE(77195))}; invoke(t114921, NM(471), SITE(77196), t114922, uint32_t(1)); }); });
(void)({ const Value t114923 = key7_51790; set(m3_51806, NM(167), t114923, SITE(77197)); t114923; });
(void)({ const Value t114924 = get(self, NM(413), SITE(77198)); ({ const Value t114925[] = {key7_51790, m3_51806}; invoke(t114924, NM(150), SITE(77199), t114925, uint32_t(2)); }); });
(void)({ const Value t114926 = null; set(q2_51800, NM(469), t114926, SITE(77200)); t114926; });
if (truthy(get(q2_51800, NM(1210), SITE(77201)))) {
{
(void)({ const Value t114927 = self; ({ const Value t114928[] = {get(q2_51800, NM(1210), SITE(77202))}; invoke(t114927, NM(445), SITE(77203), t114928, uint32_t(1)); }); });
(void)({ const Value t114929 = null; set(q2_51800, NM(1210), t114929, SITE(77204)); t114929; });
}
}
(void)({ const Value t114930 = q2_51800; set(m3_51806, NM(1210), t114930, SITE(77205)); t114930; });
(void)(q2_51800 = m3_51806);
}
}
}
} else {
if (truthy(get(q2_51800, NM(469), SITE(77206)))) {
{
(void)({ const Value t114931 = self; ({ const Value t114932[] = {get(get(q2_51800, NM(469), SITE(77207)), NM(167), SITE(77208)), get(q2_51800, NM(469), SITE(77209))}; invoke(t114931, NM(881), SITE(77210), t114932, uint32_t(2)); }); });
(void)({ const Value t114933 = null; set(q2_51800, NM(469), t114933, SITE(77211)); t114933; });
}
}
}
}
return ({ const Value t114934 = self; ({ const Value t114935[] = {q2_51800, seen2_51796, light4_51797, order3_51798}; invoke(t114934, NM(492), SITE(77212), t114935, uint32_t(4)); }); });
}
// step 46277
Value w8226(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_51981 = c[0]; Value t115662 = c[1]; if (t115662.undef()) t115662 = Value(object()); const Value t115663 = t115662; needObject(t115663); Value t115664 = get(t115663, NM(81), SITE(77981)); if (t115664.undef()) t115664 = Value(0.0); Value s2_51982 = t115664; Value t115665 = get(t115663, NM(141), SITE(77982)); if (t115665.undef()) t115665 = Value(0.0); Value v_51983 = t115665; Value t115666 = get(t115663, NM(93), SITE(77983)); if (t115666.undef()) t115666 = Value(12.0); Value t_51984 = t115666; Value t115667 = get(t115663, NM(1552), SITE(77984)); if (t115667.undef()) t115667 = Value(1.0); Value rate_51985 = t115667; 
if (truthy(get(self, NM(240), SITE(77985)))) {
{
(void)({ const Value t115670 = ({ const Value t115668 = get(self, NM(90), SITE(77986)); ({ const Value t115669[] = {s2_51982, t_51984}; invoke(t115668, NM(6), SITE(77987), t115669, uint32_t(2)); }); }); set(self, NM(1276), t115670, SITE(77988)); t115670; });
return get(self, NM(1276), SITE(77989));
}
}
(void)(dt_51981 = ({ const Value t115671[] = {dt_51981, Value(0.0), Value(0.5)}; call(G.clamp_25, undefined, t115671, uint32_t(3)); }));
{
double e_51993 = (truthy(get(self, NM(1313), SITE(77990))) ? 1.0 : (1.0 - std::exp(((-num(dt_51981)) / 0.9)))); Value k_51994 = get(self, NM(9), SITE(77991));
for (Keys t115672(get(self, NM(2675), SITE(77992))); t115672.next();) { Value q3_51995 = t115672.now();
(void)({ const Value t115673 = get(self, NM(2675), SITE(77993)); const Value t115674 = q3_51995; const Value t115675 = element(t115673, t115674); const Value t115676 = add(t115675, Value((({ Value t115677 = element(get(self, NM(1115), SITE(77994)), q3_51995); (num(t115677) - num(element(get(self, NM(2675), SITE(77995)), q3_51995))); }) * e_51993))); put(t115673, t115674, t115676); t115676; });
}
if (truthy(k_51994)) {
(void)({ const Value t115678 = get(self, NM(2685), SITE(77996)); const Value t115679 = Value(0.0); const Value t115680 = element(t115678, t115679); const Value t115681 = add(t115680, Value(({ double t115683 = ({ Value t115682 = element(get(element(G.SKIES_1235, k_51994), NM(99), SITE(77997)), 0.0); (num(t115682) - num(element(get(self, NM(2685), SITE(77998)), 0.0))); }); (t115683 * (less(element(get(self, NM(2685), SITE(77999)), 1.0), Value(0.001), 0) ? 1.0 : e_51993)); }))); put(t115678, t115679, t115681); t115681; });
}
(void)({ const Value t115684 = get(self, NM(2685), SITE(78000)); const Value t115685 = Value(1.0); const Value t115686 = element(t115684, t115685); const Value t115687 = add(t115686, Value((({ double t115688 = (truthy(k_51994) ? 1.0 : 0.0); (t115688 - num(element(get(self, NM(2685), SITE(78001)), 1.0))); }) * e_51993))); put(t115684, t115685, t115687); t115687; });
}
(void)({ const Value t115689 = self; const Value t115691 = get(t115689, NM(94), SITE(78002)); const Value t115692 = add(t115691, dt_51981); set(t115689, NM(94), t115692, SITE(78003)); t115692; });
(void)({ const Value t115693 = self; const Value t115695 = get(t115693, NM(1143), SITE(78004)); const Value t115696 = add(t115695, dt_51981); set(t115693, NM(1143), t115696, SITE(78005)); t115696; });
(void)({ const Value t115697 = s2_51982; set(self, NM(81), t115697, SITE(78006)); t115697; });
(void)({ const Value t115698 = t_51984; set(self, NM(93), t115698, SITE(78007)); t115698; });
(void)({ const Value t115699 = v_51983; set(self, NM(141), t115699, SITE(78008)); t115699; });
if (less(get(self, NM(818), SITE(78009)), Value(1.0), 0)) {
(void)({ const double t115702 = Jmin(1.0, num(({ Value t115701 = get(self, NM(818), SITE(78010)); add(t115701, Value(({ Value t115700 = dt_51981; (num(t115700) / num(get(self, NM(142), SITE(78011)))); }))); }))); set(self, NM(818), Value(t115702), SITE(78012)); t115702; });
}
(void)({ const double t115704 = Jmax(0.0, ({ Value t115703 = get(self, NM(916), SITE(78013)); (num(t115703) - num(dt_51981)); })); set(self, NM(916), Value(t115704), SITE(78014)); t115704; });
if ((({ Value t115705 = get(self, NM(2683), SITE(78015)); equal(t115705, Value(G.RANDOM_1262)); }) && ({ Value t115706 = get(self, NM(94), SITE(78016)); less(t115706, get(self, NM(469), SITE(78017)), 1); }))) {
{
(void)({ const Value t115709 = ({ Value t115708 = get(self, NM(94), SITE(78018)); add(t115708, Value((60.0 * (5.0 + (10.0 * num(({ const Value t115707 = self; invoke(t115707, NM(1274), SITE(78019), nullptr, uint32_t(0)); }))))))); }); set(self, NM(469), t115709, SITE(78020)); t115709; });
(void)({ const Value t115710 = self; ({ const Value t115711[] = {({ const Value t115712 = self; invoke(t115712, NM(271), SITE(78021), nullptr, uint32_t(0)); }), Value((60.0 + (60.0 * num(({ const Value t115713 = self; invoke(t115713, NM(1274), SITE(78022), nullptr, uint32_t(0)); })))))}; invoke(t115710, NM(335), SITE(78023), t115711, uint32_t(2)); }); });
}
}
Value q2_51986 = get(self, NM(94), SITE(78024)); Value S37_51987 = get(self, NM(72), SITE(78025));
(void)({ const double t115719 = ({ double t115718 = ({ double t115716 = (0.5 * num(({ const Value t115714[] = {S37_51987, Value(97.0), Value((num(q2_51986) / 7.3))}; call(G.noise_30, undefined, t115714, uint32_t(3)); }))); (t115716 + (0.32 * num(({ const Value t115715[] = {S37_51987, Value(98.0), Value((num(q2_51986) / 2.7))}; call(G.noise_30, undefined, t115715, uint32_t(3)); })))); }); (t115718 + (0.18 * num(({ const Value t115717[] = {S37_51987, Value(99.0), Value((num(q2_51986) / 0.85))}; call(G.noise_30, undefined, t115717, uint32_t(3)); })))); }); set(self, NM(192), Value(t115719), SITE(78026)); t115719; });
Value o_51988 = ({ const Value t115720 = get(self, NM(90), SITE(78027)); ({ const Value t115721[] = {s2_51982, t_51984}; invoke(t115720, NM(6), SITE(78028), t115721, uint32_t(2)); }); });
Value R3_51989 = ({ const Value t115725 = ({ Value t115723; t115723 = ({ const Value t115724 = get(get(self, NM(62), SITE(78029)), NM(365), SITE(78030)); if (t115724.none()) goto L115722; element(t115724, get(o_51988, NM(348), SITE(78031))); }); L115722: t115723; }); truthy(t115725) ? t115725 : Value(object()); });
(void)({ const double t115726 = (truthy(get(R3_51989, NM(453), SITE(78032))) ? 1.0 : 0.0); set(self, NM(453), Value(t115726), SITE(78033)); t115726; });
(void)({ const Value t115728 = (equal(get(self, NM(907), SITE(78037)), TX(6423)) ? get(o_51988, NM(70), SITE(78034)) : ({ const Value t115727 = get(self, NM(2384), SITE(78035)); !t115727.none() ? t115727 : get(o_51988, NM(70), SITE(78036)); })); set(self, NM(2384), t115728, SITE(78038)); t115728; });
(void)({ const Value t115730 = ({ const Value t115729 = get(o_51988, NM(1593), SITE(78039)); !t115729.none() ? t115729 : get(o_51988, NM(70), SITE(78040)); }); set(self, NM(483), t115730, SITE(78041)); t115730; });
(void)({ const Value t115731 = self; ({ const Value t115732[] = {dt_51981, o_51988}; invoke(t115731, NM(2700), SITE(78042), t115732, uint32_t(2)); }); });
if (truthy(get(self, NM(1313), SITE(78043)))) {
{
(void)({ const bool t115733 = false; set(self, NM(1313), Value(t115733), SITE(78044)); t115733; });
for (Keys t115734(get(self, NM(336), SITE(78045))); t115734.next();) { Value k_51996 = t115734.now();
(void)({ const double t115735 = 0.0; put(get(self, NM(336), SITE(78046)), k_51996, Value(t115735)); t115735; });
}
{ double i_51997 = 0.0;
for (; (i_51997 < 160.0); (i_51997 = (i_51997 + 1.0))) {
(void)({ const Value t115737 = self; ({ const Value t115738[] = {Value(3.0), o_51988, Value(12.0)}; invoke(t115737, NM(2701), SITE(78047), t115738, uint32_t(3)); }); });
} }
(void)(o_51988 = ({ const Value t115739 = get(self, NM(90), SITE(78048)); ({ const Value t115740[] = {s2_51982, t_51984}; invoke(t115739, NM(6), SITE(78049), t115740, uint32_t(2)); }); }));
}
} else {
(void)({ const Value t115741 = self; ({ const Value t115742[] = {Value(({ Value t115743 = dt_51981; (num(t115743) * (less(get(self, NM(916), SITE(78050)), Value(0.0), 1) ? 5.0 : 1.0)); })), o_51988, rate_51985}; invoke(t115741, NM(2701), SITE(78051), t115742, uint32_t(3)); }); });
}
(void)({ const Value t115744 = o_51988; set(self, NM(1276), t115744, SITE(78052)); t115744; });
double a2_51990 = ({ Value t115745 = get(o_51988, NM(69), SITE(78053)); (num(t115745) * (1.0 - num(get(o_51988, NM(856), SITE(78054))))); }); double b_51991 = ({ Value t115746 = get(o_51988, NM(69), SITE(78055)); (num(t115746) * num(get(o_51988, NM(856), SITE(78056)))); });
(void)({ const Value t115747 = get(o_51988, NM(157), SITE(78057)); set(self, NM(843), t115747, SITE(78058)); t115747; });
(void)({ const Value t115755 = ({ const Value t115748[] = {Value((1.0 - ({ double t115754 = ({ double t115753 = ({ double t115751 = ({ double t115749 = (((1.0 - (0.17 * Jpow(a2_51990, 1.2))) * (1.0 - (0.3 * b_51991))) * (1.0 - (0.26 * num(get(o_51988, NM(2699), SITE(78059)))))); (t115749 * (1.0 - (0.2 * num(get(o_51988, NM(2679), SITE(78060)))))); }); (t115751 * (1.0 - (0.3 * num(({ const Value t115750[] = {get(o_51988, NM(1187), SITE(78061)), Value(0.35), Value(1.0)}; call(G.ease_28, undefined, t115750, uint32_t(3)); }))))); }); (t115753 * (1.0 - (0.45 * (1.0 - num(({ const Value t115752[] = {get(o_51988, NM(157), SITE(78062)), Value(60.0), Value(420.0)}; call(G.ease_28, undefined, t115752, uint32_t(3)); })))))); }); (t115754 * (1.0 - (0.1 * num(get(o_51988, NM(1260), SITE(78063)))))); }))), Value(0.0), Value(0.8)}; call(G.clamp_25, undefined, t115748, uint32_t(3)); }); set(self, NM(455), t115755, SITE(78064)); t115755; });
(void)({ const Value t115756 = self; const Value t115758 = get(t115756, NM(2591), SITE(78065)); const Value t115759 = add(t115758, Value(({ double t115762 = ({ Value t115761 = ({ const Value t115760[] = {Value((num(get(o_51988, NM(77), SITE(78066))) / 22.0)), Value((-1.3)), Value(1.3)}; call(G.clamp_25, undefined, t115760, uint32_t(3)); }); (num(t115761) - num(get(self, NM(2591), SITE(78067)))); }); (t115762 * (1.0 - std::exp(((-num(dt_51981)) * 2.2)))); }))); set(t115756, NM(2591), t115759, SITE(78068)); t115759; });
Value p_51992 = ({ const Value t115763 = self; ({ const Value t115764[] = {s2_51982, v_51983}; invoke(t115763, NM(1108), SITE(78069), t115764, uint32_t(2)); }); });
(void)({ const Value t115765 = p_51992; set(self, NM(2702), t115765, SITE(78070)); t115765; });
return o_51988;
}
// launch 46597
Value w8255(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52109 = c[0]; Value k_52110 = c[1]; 
Value R3_52111 = element(G.RATES2_1288, k_52110); Value r_52112 = get(self, NM(1274), SITE(78398)); Value z_52113 = ({ const Value t116097[] = {element(get(R3_52111, NM(74), SITE(78399)), 0.0), element(get(R3_52111, NM(74), SITE(78400)), 1.0), call(r_52112, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116097, uint32_t(3)); }); double m3_52114 = ({ Value t116098 = get(K_52109, NM(154), SITE(78401)); (num(t116098) / num(add(z_52113, get(K_52109, NM(249), SITE(78402))))); }); Value L2_52115 = ({ Value t116102 = get(K_52109, NM(81), SITE(78403)); add(t116102, Value((({ Value t116101 = get(get(K_52109, NM(204), SITE(78404)), NM(0), SITE(78405)); (num(t116101) - num(({ const Value t116099 = K_52109; ({ const Value t116100[] = {get(K_52109, NM(81), SITE(78406)), z_52113}; invoke(t116099, NM(260), SITE(78407), t116100, uint32_t(2)); }); }))); }) / m3_52114))); }); Value Q_52116 = ({ Value t116106 = get(K_52109, NM(81), SITE(78408)); add(t116106, Value((({ Value t116105 = get(K_52109, NM(264), SITE(78409)); (num(t116105) - num(({ const Value t116103 = K_52109; ({ const Value t116104[] = {get(K_52109, NM(81), SITE(78410)), z_52113}; invoke(t116103, NM(260), SITE(78411), t116104, uint32_t(2)); }); }))); }) / m3_52114))); }); double W6_52117 = (num(Q_52116) - num(L2_52115)); double wd_52118 = (less(get(get(K_52109, NM(91), SITE(78412)), NM(237), SITE(78413)), Value(0.0), 1) ? (-1.0) : 1.0); Value v_52119 = ({ const Value t116107 = get(get(K_52109, NM(92), SITE(78414)), NM(141), SITE(78415)); truthy(t116107) ? t116107 : Value(0.0); });
if (truthy(({ const Value t116109 = ({ const Value t116108 = get(K_52109, NM(387), SITE(78416)); !truthy(t116108) ? t116108 : get(R3_52111, NM(787), SITE(78417)); }); !truthy(t116109) ? t116109 : Value(less(z_52113, Value(45.0), 0)); }))) {
return null;
}
double sp_52120 = ({ double t116110 = Jmax(5.0, std::fabs(num(get(get(K_52109, NM(91), SITE(78418)), NM(237), SITE(78419))))); (t116110 * num(get(R3_52111, NM(154), SITE(78420)))); });
double rel_52121 = ((wd_52118 * sp_52120) - num(v_52119));
double s2_52122 = ((rel_52121 < 0.0) ? (-1.0) : 1.0);
(void)(rel_52121 = (s2_52122 * num(({ const Value t116111[] = {Value(std::fabs(rel_52121)), Value((W6_52117 / 13.0)), Value((W6_52117 / num(get(R3_52111, NM(798), SITE(78421)))))}; call(G.clamp_25, undefined, t116111, uint32_t(3)); }))));
Value X_52123 = ((s2_52122 < 0.0) ? add(Q_52116, Value(3.0)) : Value((num(L2_52115) - 3.0)));
Value e_52124 = made(SHAPE(1418), {k_52110, z_52113, X_52123, add(Value(rel_52121), v_52119), Value(rel_52121), Value(s2_52122), Value(wd_52118), Value(0.0), Value(({ double t116116 = (({ const Value t116112 = self; const Value t116114 = get(t116112, NM(86), SITE(78422)); const double t116115 = (num(t116114) + 1.0); set(t116112, NM(86), Value(t116115), SITE(78423)); t116115; }) * 7.0); (t116116 + double(i32((num(call(r_52112, undefined, nullptr, uint32_t(0))) * 900.0)) | i32(0.0))); })), (truthy(get(R3_52111, NM(787), SITE(78426))) ? Value(0.0) : ({ const Value t116117[] = {get(R3_52111, NM(2713), SITE(78424)), get(R3_52111, NM(2714), SITE(78425)), call(r_52112, undefined, nullptr, uint32_t(0))}; call(G.mix_26, undefined, t116117, uint32_t(3)); })), call(r_52112, undefined, nullptr, uint32_t(0)), Value(({ double t116118 = (less(call(r_52112, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0); (t116118 * (1.5 + (3.0 * num(call(r_52112, undefined, nullptr, uint32_t(0)))))); }))});
(void)({ const Value t116119 = get(self, NM(156), SITE(78427)); ({ const Value t116120[] = {e_52124}; invoke(t116119, NM(5), SITE(78428), t116120, uint32_t(1)); }); });
return e_52124;
}
// frac2 47507
Value w8327(const Call& c) { (void)c;     Value x_52533 = c[0]; 
return Value((num(x_52533) - std::floor(num(x_52533))));
}
// fronts 47726
Value w8346(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52646 = c[0]; 
const Value t117738 = K_52646; needObject(t117738); Value c2_52647 = get(t117738, NM(99), SITE(79702)); Value box10_52648 = get(t117738, NM(204), SITE(79703)); Value right_52649 = get(t117738, NM(264), SITE(79704)); Value f3_52650 = get(t117738, NM(154), SITE(79705)); Value s2_52651 = get(t117738, NM(81), SITE(79706)); Value st4_52652 = get(t117738, NM(92), SITE(79707)); Value css11_52653 = get(t117738, NM(188), SITE(79708)); Value mixc12_52654 = get(t117738, NM(189), SITE(79709)); Value L2_52655 = get(t117738, NM(190), SITE(79710)); Value yh_52656 = get(t117738, NM(574), SITE(79711)); Value here3_52657 = get(t117738, NM(91), SITE(79712)); double z_52658 = 9000.0; double clear_52659 = std::exp(((-6000.0) / num(get(here3_52657, NM(157), SITE(79713)))));
if ((clear_52659 < 0.04)) {
return undefined;
}
double dX_52660 = 300.0; double W6_52661 = ((dX_52660 * num(f3_52650)) / z_52658); Value dark4_52662 = ({ const Value t117739[] = {({ const Value t117740[] = {get(L2_52655, NM(38), SITE(79714)), get(L2_52655, NM(62), SITE(79715)), Value(0.55)}; call(mixc12_52654, undefined, t117740, uint32_t(3)); }), get(L2_52655, NM(238), SITE(79716)), Value(0.1)}; call(mixc12_52654, undefined, t117739, uint32_t(3)); }); Value low9_52663 = ({ const Value t117741[] = {get(L2_52655, NM(238), SITE(79717)), get(L2_52655, NM(62), SITE(79718)), Value(0.4)}; call(mixc12_52654, undefined, t117741, uint32_t(3)); }); Value own8_52664 = get(here3_52657, NM(69), SITE(79719)); double top2_52665 = ({ Value t117742 = get(box10_52648, NM(33), SITE(79720)); Jmax(num(t117742), (num(yh_52656) - 210.0)); });
bool any2_52666 = false;
Value l_52667 = Value(array()); Value c0_52668 = ({ const Value t117743 = K_52646; ({ const Value t117744[] = {s2_52651, Value(1000000000.0)}; invoke(t117743, NM(260), SITE(79721), t117744, uint32_t(2)); }); }); double i0_52669 = std::floor((num(add(s2_52651, Value(((((num(get(box10_52648, NM(0), SITE(79722))) - 60.0) - num(c0_52668)) * z_52658) / num(f3_52650))))) / dX_52660)); double many4_52670 = (std::ceil((((num(right_52649) - num(get(box10_52648, NM(0), SITE(79723)))) + 120.0) / W6_52661)) + 1.0);
{ double j_52678 = 0.0;
for (; (j_52678 < many4_52670); (j_52678 = (j_52678 + 1.0))) {
{
double X_52679 = ((i0_52669 + j_52678) * dX_52660); Value x_52680 = add(c0_52668, Value((((X_52679 - num(s2_52651)) * num(f3_52650)) / z_52658))); double u_52681 = (X_52679 / 400.0); double i_52682 = std::floor(u_52681); Value a2_52683 = ({ const Value t117746 = self; ({ const Value t117747[] = {Value((i_52682 * 400.0)), get(st4_52652, NM(93), SITE(79724))}; invoke(t117746, NM(2729), SITE(79725), t117747, uint32_t(2)); }); }); Value b_52684 = ({ const Value t117748 = self; ({ const Value t117749[] = {Value(((i_52682 * 400.0) + 400.0)), get(st4_52652, NM(93), SITE(79726))}; invoke(t117748, NM(2729), SITE(79727), t117749, uint32_t(2)); }); }); double q3_52685 = (u_52681 - i_52682); Value r_52686 = ({ const Value t117750[] = {element(a2_52683, 0.0), element(b_52684, 0.0), Value(q3_52685)}; call(G.mix_26, undefined, t117750, uint32_t(3)); }); double v_52687 = ({ double t117752 = (num(({ const Value t117751[] = {r_52686, Value(0.06), Value(0.75)}; call(G.ease_28, undefined, t117751, uint32_t(3)); })) * clear_52659); (t117752 * (1.0 - (0.6 * num(own8_52664)))); });
if ((v_52687 > 0.02)) {
(void)(any2_52666 = true);
}
(void)({ const Value t117753 = l_52667; ({ const Value t117754[] = {x_52680, Value((v_52687 * (0.72 + (0.28 * num(({ const Value t117755[] = {Value(7.0), Value(3.0), Value((X_52679 / 800.0))}; call(G.noise_30, undefined, t117755, uint32_t(3)); }))))))}; invoke(t117753, NM(5), SITE(79728), t117754, uint32_t(2)); }); });
}
} }
if (!any2_52666) {
return undefined;
}
if (!G.DOM9_1297) {
return undefined;
}
double n3_52671 = (num(lengthOf(l_52667, SITE(79729))) / 2.0); double H5_52672 = 48.0; Value q2_52673 = ({ const Value t117757 = self; Value t117756 = get(t117757, NM(2730), SITE(79730)); if (!truthy(t117756)) { t117756 = ({ const Value t117758 = global(NM(30), SITE(79732)); ({ const Value t117759[] = {TX(303)}; invoke(t117758, NM(591), SITE(79733), t117759, uint32_t(1)); }); }); set(t117757, NM(2730), t117756, SITE(79731)); } t117756; });
if ((!equal(get(q2_52673, NM(51), SITE(79734)), Value(n3_52671)) || !equal(get(q2_52673, NM(338), SITE(79735)), Value(H5_52672)))) {
{
(void)({ const double t117760 = n3_52671; set(q2_52673, NM(51), Value(t117760), SITE(79736)); t117760; });
(void)({ const double t117761 = H5_52672; set(q2_52673, NM(338), Value(t117761), SITE(79737)); t117761; });
}
}
Value d_52674 = ({ const Value t117762 = q2_52673; ({ const Value t117763[] = {TX(304)}; invoke(t117762, NM(592), SITE(79738), t117763, uint32_t(1)); }); }); Value e_52675 = ({ const Value t117764 = d_52674; ({ const Value t117765[] = {Value(0.0), Value(0.0), Value(0.0), Value(H5_52672)}; invoke(t117764, NM(225), SITE(79739), t117765, uint32_t(4)); }); });
(void)({ const Value t117766 = d_52674; ({ const Value t117767[] = {Value(0.0), Value(0.0), Value(n3_52671), Value(H5_52672)}; invoke(t117766, NM(1687), SITE(79740), t117767, uint32_t(4)); }); });
Value hang_52676 = ({ const Value t117768[] = {Value(({ double t117769 = ((top2_52665 + 20.0) - num(get(box10_52648, NM(33), SITE(79741)))); (t117769 / (num(yh_52656) - num(get(box10_52648, NM(33), SITE(79742))))); })), Value(0.0), Value(0.4)}; call(G.clamp_25, undefined, t117768, uint32_t(3)); });
(void)({ const Value t117770 = e_52675; ({ const Value t117771[] = {Value(0.0), ({ const Value t117772[] = {dark4_52662, Value(0.0)}; call(css11_52653, undefined, t117772, uint32_t(2)); })}; invoke(t117770, NM(226), SITE(79743), t117771, uint32_t(2)); }); });
(void)({ const Value t117773 = e_52675; ({ const Value t117774[] = {hang_52676, ({ const Value t117775[] = {dark4_52662, Value(0.0)}; call(css11_52653, undefined, t117775, uint32_t(2)); })}; invoke(t117773, NM(226), SITE(79744), t117774, uint32_t(2)); }); });
(void)({ const Value t117776 = e_52675; ({ const Value t117777[] = {add(hang_52676, Value(0.3)), ({ const Value t117778[] = {dark4_52662, Value(0.5)}; call(css11_52653, undefined, t117778, uint32_t(2)); })}; invoke(t117776, NM(226), SITE(79745), t117777, uint32_t(2)); }); });
(void)({ const Value t117779 = e_52675; ({ const Value t117780[] = {Value(0.84), ({ const Value t117781[] = {dark4_52662, Value(0.62)}; call(css11_52653, undefined, t117781, uint32_t(2)); })}; invoke(t117779, NM(226), SITE(79746), t117780, uint32_t(2)); }); });
(void)({ const Value t117782 = e_52675; ({ const Value t117783[] = {Value(1.0), ({ const Value t117784[] = {low9_52663, Value(0.5)}; call(css11_52653, undefined, t117784, uint32_t(2)); })}; invoke(t117782, NM(226), SITE(79747), t117783, uint32_t(2)); }); });
(void)({ const Value t117785 = e_52675; set(d_52674, NM(49), t117785, SITE(79748)); t117785; });
{ double i_52688 = 0.0;
for (; (i_52688 < n3_52671); (i_52688 = (i_52688 + 1.0))) {
if (less(element(l_52667, ((i_52688 * 2.0) + 1.0)), Value(0.02), 1)) {
{
(void)({ const double t117787 = Jmin(1.0, num(element(l_52667, ((i_52688 * 2.0) + 1.0)))); set(d_52674, NM(151), Value(t117787), SITE(79749)); t117787; });
(void)({ const Value t117788 = d_52674; ({ const Value t117789[] = {Value(i_52688), Value(0.0), Value(1.0), Value(H5_52672)}; invoke(t117788, NM(235), SITE(79750), t117789, uint32_t(4)); }); });
}
}
} }
(void)({ const double t117790 = 1.0; set(d_52674, NM(151), Value(t117790), SITE(79751)); t117790; });
(void)({ const Value t117791 = c2_52647; invoke(t117791, NM(54), SITE(79752), nullptr, uint32_t(0)); });
Value lean5_52677 = ({ const Value t117792[] = {Value(((-num(get(here3_52657, NM(237), SITE(79753)))) * 0.012)), Value((-0.35)), Value(0.35)}; call(G.clamp_25, undefined, t117792, uint32_t(3)); });
(void)({ const Value t117793 = c2_52647; ({ const Value t117794[] = {Value(1.0), Value(0.0), Value((-num(lean5_52677))), Value(1.0), Value((num(lean5_52677) * num(yh_52656))), Value(0.0)}; invoke(t117793, NM(1462), SITE(79754), t117794, uint32_t(6)); }); });
(void)({ const Value t117795 = c2_52647; ({ const Value t117796[] = {q2_52673, element(l_52667, 0.0), get(box10_52648, NM(33), SITE(79755)), Value((n3_52671 * W6_52661)), Value((num(yh_52656) - num(get(box10_52648, NM(33), SITE(79756)))))}; invoke(t117795, NM(152), SITE(79757), t117796, uint32_t(5)); }); });
(void)({ const Value t117797 = c2_52647; invoke(t117797, NM(61), SITE(79758), nullptr, uint32_t(0)); });
return undefined;
}
// all6 47886
Value f8363(Value l_52820, Value c2_52779) { Globals& G = *now_; 
(void)({ const Value t118068 = c2_52779; invoke(t118068, NM(132), SITE(79972), nullptr, uint32_t(0)); });
for (Walk t118069(l_52820); t118069.next();) { const Value t118070 = listOf(t118069.now()); Value x_52821 = element(t118070, 0.0); Value y_52822 = element(t118070, 1.0); Value rx_52823 = element(t118070, 2.0); Value ry_52824 = element(t118070, 3.0); Value p_52825 = element(t118070, 4.0);
{
double u_52826 = (num(rx_52823) * 0.45); double d_52827 = (num(ry_52824) * 0.3);
(void)({ const Value t118071 = c2_52779; ({ const Value t118072[] = {add(x_52821, rx_52823), y_52822}; invoke(t118071, NM(139), SITE(79973), t118072, uint32_t(2)); }); });
(void)({ const Value t118073 = c2_52779; ({ const Value t118074[] = {x_52821, y_52822, rx_52823, ry_52824, Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118073, NM(133), SITE(79974), t118074, uint32_t(7)); }); });
(void)({ const Value t118075 = c2_52779; ({ const Value t118076[] = {Value((num(x_52821) - (u_52826 * 0.2))), add(y_52822, Value(d_52827))}; invoke(t118075, NM(139), SITE(79975), t118076, uint32_t(2)); }); });
(void)({ const Value t118077 = c2_52779; ({ const Value t118078[] = {Value((num(x_52821) - (num(rx_52823) * 0.75))), add(y_52822, Value(d_52827)), Value(u_52826), Value((num(ry_52824) * 0.62)), Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118077, NM(133), SITE(79976), t118078, uint32_t(7)); }); });
(void)({ const Value t118079 = c2_52779; ({ const Value t118080[] = {add(add(x_52821, Value((num(rx_52823) * 0.7))), Value(u_52826)), Value((num(y_52822) - d_52827))}; invoke(t118079, NM(139), SITE(79977), t118080, uint32_t(2)); }); });
(void)({ const Value t118081 = c2_52779; ({ const Value t118082[] = {add(x_52821, Value((num(rx_52823) * 0.7))), Value((num(y_52822) - d_52827)), Value(u_52826), Value((num(ry_52824) * 0.55)), Value((-num(p_52825))), Value(0.0), Value(G.TAU27_1296)}; invoke(t118081, NM(133), SITE(79978), t118082, uint32_t(7)); }); });
}
}
return undefined;
}
// constructor 48945
Value w8424(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t119196 = Value(array()); set(self, NM(167), t119196, SITE(80773)); t119196; });
(void)({ const Value t119197 = null; set(self, NM(190), t119197, SITE(80774)); t119197; });
(void)({ const double t119198 = 0.0; set(self, NM(86), Value(t119198), SITE(80775)); t119198; });
(void)({ const Value t119201 = ({ const Value t119199[] = {Value((({ double t119200 = G.TX_1343; (t119200 * G.TY_1344); }) * 4.0))}; construct(global(NM(485), SITE(80776)), t119199, uint32_t(1)); }); set(self, NM(1283), t119201, SITE(80777)); t119201; });
return self;
}
// matAt2 54654
Value w8572(const Call& c) { (void)c;     Value K_54511 = c[0]; Value z_54512 = c[1]; 
const Value t121686 = K_54511; needObject(t121686); Value css11_54513 = get(t121686, NM(188), SITE(82349)); Value mixc12_54514 = get(t121686, NM(189), SITE(82350)); Value L2_54515 = get(t121686, NM(190), SITE(82351)); double dark4_54516 = (0.5 * (1.0 - num(get(L2_54515, NM(223), SITE(82352))))); Value mat5_54517 = Value(function(w8573, "mat5", 1, {css11_54513, mixc12_54514, K_54511, z_54512, L2_54515, Value(dark4_54516)}, 2));
(void)({ const Value t121687 = Value(function(w8574, "", 1, {K_54511, mat5_54517, css11_54513, mixc12_54514, z_54512, L2_54515, Value(dark4_54516)}, 2)); set(mat5_54517, NM(222), t121687, SITE(82353)); t121687; });
return mat5_54517;
}
// runOf 54751
Value w8597(const Call& c) { (void)c;     Value i_54621 = c[0]; 
double d_54622 = (truthy(double(i32(num(get(i_54621, NM(72), SITE(82499)))) & i32(1.0))) ? 1.0 : (-1.0)); Value sd_54623 = get(i_54621, NM(72), SITE(82500));
return made(SHAPE(1440), {Value(function(w8598, "X", 1, {i_54621, Value(d_54622), sd_54623}, 2)), Value(function(w8599, "w", 1, {sd_54623}, 2))});
}
// snowy3 55657
Value w8701(const Call& c) { (void)c;     Value K_55005 = c[0]; 
return Value(less(get(K_55005, NM(300), SITE(83042)), Value(0.4), 1));
}
// function 57219
Value w8839(const Call& c) { Globals& G = *now_; (void)c;   const Value K_55616 = c.fn->held_()[0]; const Value i_55617 = c.fn->held_()[1]; const Value r_55619 = c.fn->held_()[2];   
return ({ const Value t124008[] = {K_55616, i_55617, Value((-0.6)), Value((num(get(i_55617, NM(74), SITE(83759))) - 5.0)), Value(Jmod(num(get(i_55617, NM(72), SITE(83760))), 97.0)), made(SHAPE(532), {(less(({ const Value t124009[] = {Value(7.0)}; call(r_55619, undefined, t124009, uint32_t(1)); }), Value(0.5), 0) ? TX(46) : TX(48))})}; call(G.people2_1602, undefined, t124008, uint32_t(6)); });
}
// ghosttown 57287
Value w8845(const Call& c) { Globals& G = *now_; (void)c;     Value K_55665 = c[0]; Value i_55666 = c[1]; Value T4_55667 = c[2]; 
const Value t124159 = T4_55667; needObject(t124159); Value r_55668 = get(t124159, NM(97), SITE(83850)); double n3_55669 = (6.0 + double(i32((num(({ const Value t124160[] = {Value(1.0)}; call(r_55668, undefined, t124160, uint32_t(1)); })) * 3.0)) | i32(0.0))); Value hole3_55671 = ({ const Value t124161 = T4_55667; ({ const Value t124162[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; invoke(t124161, NM(197), SITE(83851), t124162, uint32_t(1)); }); }); Value P14_55672 = ({ const Value t124163[] = {K_55665, get(T4_55667, NM(76), SITE(83852)), add(get(T4_55667, NM(33), SITE(83853)), Value(1.0)), get(T4_55667, NM(191), SITE(83854)), get(T4_55667, NM(195), SITE(83855))}; call(G.pen3_1569, undefined, t124163, uint32_t(5)); });
(void)({ const double t124164 = 0.9; set(get(K_55665, NM(99), SITE(83856)), NM(135), Value(t124164), SITE(83857)); t124164; });
double a2_55673 = ((-n3_55669) * 5.6);
{ double j_55675 = 0.0;
for (; (j_55675 < n3_55669); (j_55675 = (j_55675 + 1.0))) {
{
double w_55676 = (6.0 + (4.0 * num(({ const Value t124166[] = {Value((10.0 + j_55675))}; call(r_55668, undefined, t124166, uint32_t(1)); })))); double h4_55677 = (3.0 + (1.6 * num(({ const Value t124167[] = {Value((20.0 + j_55675))}; call(r_55668, undefined, t124167, uint32_t(1)); })))); double lean5_55678 = ((num(({ const Value t124168[] = {Value((30.0 + j_55675))}; call(r_55668, undefined, t124168, uint32_t(1)); })) - 0.5) * 0.9); Value kind3_55679 = ({ const Value t124169[] = {Value((40.0 + j_55675))}; call(r_55668, undefined, t124169, uint32_t(1)); }); Value f3_55680 = f8846(({ const Value t124170[] = {Value((50.0 + j_55675))}; call(r_55668, undefined, t124170, uint32_t(1)); }), T4_55667);
if ((j_55675 == double(i32(n3_55669) >> (u32(1.0) & 31)))) {
{
(void)({ const Value t124171 = P14_55672; ({ const Value t124172[] = {Value(a2_55673), Value(0.0), Value(7.0), Value(4.0), f3_55680}; invoke(t124171, NM(204), SITE(83858), t124172, uint32_t(5)); }); });
(void)({ const Value t124173 = P14_55672; ({ const Value t124174[] = {listed({listed({Value((a2_55673 - 0.4)), Value(3.9)}), listed({Value((a2_55673 + 3.5)), Value(7.4)}), listed({Value((a2_55673 + 7.4)), Value(3.9)})}), f3_55680}; invoke(t124173, NM(203), SITE(83859), t124174, uint32_t(2)); }); });
(void)({ const Value t124175 = P14_55672; ({ const Value t124176[] = {Value((a2_55673 + 2.4)), Value(5.6), Value(2.2), Value(4.0), f3_55680}; invoke(t124175, NM(204), SITE(83860), t124176, uint32_t(5)); }); });
(void)({ const Value t124177 = P14_55672; ({ const Value t124178[] = {listed({listed({Value((a2_55673 + 2.2)), Value(9.6)}), listed({Value((a2_55673 + 3.5)), Value(13.6)}), listed({Value((a2_55673 + 4.8)), Value(9.6)})}), ({ const Value t124179 = T4_55667; ({ const Value t124180[] = {listed({Value(110.0), Value(98.0), Value(90.0)})}; invoke(t124179, NM(197), SITE(83861), t124180, uint32_t(1)); }); })}; invoke(t124177, NM(203), SITE(83862), t124178, uint32_t(2)); }); });
(void)({ const Value t124181 = P14_55672; ({ const Value t124182[] = {Value((a2_55673 + 2.9)), Value(0.0), Value(1.3), Value(2.4), hole3_55671}; invoke(t124181, NM(204), SITE(83863), t124182, uint32_t(5)); }); });
(void)({ const Value t124183 = P14_55672; ({ const Value t124184[] = {listed({listed({listed({Value((a2_55673 + 3.5)), Value(13.6)}), listed({Value((a2_55673 + 3.5)), Value(14.7)})}), listed({listed({Value((a2_55673 + 3.1)), Value(14.2)}), listed({Value((a2_55673 + 3.9)), Value(14.2)})})})}; invoke(t124183, NM(205), SITE(83864), t124184, uint32_t(1)); }); });
(void)(a2_55673 = (a2_55673 + 11.0));
continue;
}
}
(void)({ const Value t124185 = P14_55672; ({ const Value t124186[] = {listed({listed({Value(a2_55673), Value(0.0)}), listed({Value((a2_55673 + lean5_55678)), Value(h4_55677)}), listed({Value(((a2_55673 + w_55676) + lean5_55678)), Value(h4_55677)}), listed({Value((a2_55673 + w_55676)), Value(0.0)})}), f3_55680}; invoke(t124185, NM(203), SITE(83865), t124186, uint32_t(2)); }); });
if (less(kind3_55679, Value(0.45), 0)) {
(void)({ const Value t124187 = P14_55672; ({ const Value t124188[] = {listed({listed({Value(((a2_55673 + lean5_55678) - 0.3)), Value((h4_55677 - 0.3))}), listed({Value(((a2_55673 + lean5_55678) - 0.3)), Value((h4_55677 + 2.0))}), listed({Value(((a2_55673 + (w_55676 * 0.5)) + lean5_55678)), Value((h4_55677 + 2.5))}), listed({Value((((a2_55673 + w_55676) + lean5_55678) + 0.3)), Value((h4_55677 + 1.8))}), listed({Value((((a2_55673 + w_55676) + lean5_55678) + 0.3)), Value((h4_55677 - 0.3))})}), f3_55680}; invoke(t124187, NM(203), SITE(83866), t124188, uint32_t(2)); }); });
} else {
{
(void)({ const Value t124189 = P14_55672; ({ const Value t124190[] = {listed({listed({Value(((a2_55673 + lean5_55678) - 0.5)), Value(h4_55677)}), listed({Value(((a2_55673 + (w_55676 * 0.5)) + lean5_55678)), Value((h4_55677 + 2.4))}), listed({Value((((a2_55673 + w_55676) + lean5_55678) + 0.5)), Value(h4_55677)})}), f3_55680}; invoke(t124189, NM(203), SITE(83867), t124190, uint32_t(2)); }); });
if (less(({ const Value t124191[] = {Value((60.0 + j_55675))}; call(r_55668, undefined, t124191, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t124192 = P14_55672; ({ const Value t124193[] = {listed({listed({Value(((a2_55673 + (w_55676 * 0.55)) + lean5_55678)), Value((h4_55677 + 0.4))}), listed({Value(((a2_55673 + (w_55676 * 0.6)) + lean5_55678)), Value((h4_55677 + 1.7))}), listed({Value(((a2_55673 + (w_55676 * 0.8)) + lean5_55678)), Value((h4_55677 + 0.6))})}), hole3_55671, Value(false)}; invoke(t124192, NM(203), SITE(83868), t124193, uint32_t(3)); }); });
}
}
}
(void)({ const Value t124194 = P14_55672; ({ const Value t124195[] = {Value((a2_55673 + (w_55676 * 0.2))), Value(0.0), Value(1.1), Value(2.0), hole3_55671}; invoke(t124194, NM(204), SITE(83869), t124195, uint32_t(5)); }); });
(void)({ const Value t124196 = P14_55672; ({ const Value t124197[] = {Value((a2_55673 + (w_55676 * 0.58))), Value(1.0), Value(1.2), Value(1.1), hole3_55671}; invoke(t124196, NM(204), SITE(83870), t124197, uint32_t(5)); }); });
if (less(get(T4_55667, NM(191), SITE(83871)), Value(1.8), 1)) {
{
Value l_55681 = Value(array());
{ double e_55682 = 1.0;
for (; (e_55682 < 6.0); (e_55682 = (e_55682 + 1.0))) {
(void)({ const Value t124199 = l_55681; ({ const Value t124200[] = {listed({listed({Value(({ double t124201 = a2_55673; (t124201 + ((w_55676 * e_55682) / 6.0)); })), Value(0.1)}), listed({Value((({ double t124202 = a2_55673; (t124202 + ((w_55676 * e_55682) / 6.0)); }) + lean5_55678)), Value((h4_55677 - 0.1))})})}; invoke(t124199, NM(5), SITE(83872), t124200, uint32_t(1)); }); });
} }
(void)({ const Value t124203 = P14_55672; ({ const Value t124204[] = {l_55681, ({ const Value t124205 = K_55665; ({ const Value t124206[] = {G.BLACK7_1564, Value(0.16)}; invoke(t124205, NM(188), SITE(83873), t124206, uint32_t(2)); }); }), Value(0.6)}; invoke(t124203, NM(205), SITE(83874), t124204, uint32_t(3)); }); });
(void)({ const Value t124207 = P14_55672; ({ const Value t124208[] = {listed({listed({listed({Value((a2_55673 + (w_55676 * 0.5))), Value(0.9)}), listed({Value((a2_55673 + (w_55676 * 0.82))), Value(2.3)})})}), f3_55680, Value(1.4)}; invoke(t124207, NM(205), SITE(83875), t124208, uint32_t(3)); }); });
}
}
(void)(a2_55673 = ({ double t124210 = a2_55673; (t124210 + ((w_55676 + 1.5) + (4.0 * num(({ const Value t124209[] = {Value((70.0 + j_55675))}; call(r_55668, undefined, t124209, uint32_t(1)); }))))); }));
}
} }
if (less(({ const Value t124211[] = {Value(3.0)}; call(r_55668, undefined, t124211, uint32_t(1)); }), Value(0.7), 0)) {
{
(void)({ const Value t124212 = P14_55672; ({ const Value t124213[] = {listed({listed({listed({Value((a2_55673 + 3.0)), Value(0.0)}), listed({Value((a2_55673 + 3.6)), Value(7.0)})}), listed({listed({Value((a2_55673 + 7.0)), Value(0.0)}), listed({Value((a2_55673 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_55673 + 3.0)), Value(0.0)}), listed({Value((a2_55673 + 6.4)), Value(7.0)})}), listed({listed({Value((a2_55673 + 7.0)), Value(0.0)}), listed({Value((a2_55673 + 3.6)), Value(7.0)})})})}; invoke(t124212, NM(205), SITE(83876), t124213, uint32_t(1)); }); });
(void)({ const Value t124214 = P14_55672; ({ const Value t124215[] = {Value((a2_55673 + 3.0)), Value(7.0), Value(4.0), Value(3.2), f8846(Value(0.5), T4_55667)}; invoke(t124214, NM(204), SITE(83877), t124215, uint32_t(5)); }); });
}
}
(void)({ const Value t124216 = P14_55672; ({ const Value t124217[] = {listed({listed({listed({Value((((-n3_55669) * 5.6) - 9.0)), Value(0.0)}), listed({Value((((-n3_55669) * 5.6) - 8.6)), Value(1.4)}), listed({Value((((-n3_55669) * 5.6) - 5.0)), Value(1.0)}), listed({Value((((-n3_55669) * 5.6) - 4.8)), Value(0.0)})})})}; invoke(t124216, NM(205), SITE(83878), t124217, uint32_t(1)); }); });
if ((less(get(get(K_55665, NM(190), SITE(83879)), NM(292), SITE(83880)), Value(0.4), 1) && (Jmod(num(get(i_55666, NM(72), SITE(83881))), 5.0) == 0.0))) {
{
(void)({ Value t124221 = get(K_55665, NM(99), SITE(83883)); ({ const Value t124220 = ({ const Value t124218 = T4_55667; ({ const Value t124219[] = {Value(0.8)}; invoke(t124218, NM(180), SITE(83882), t124219, uint32_t(1)); }); }); set(t124221, NM(49), t124220, SITE(83884)); t124220; }); });
(void)({ const Value t124222 = get(K_55665, NM(99), SITE(83885)); ({ const Value t124223[] = {({ const Value t124224 = P14_55672; ({ const Value t124225[] = {Value((((-n3_55669) * 5.6) + 5.0))}; invoke(t124224, NM(76), SITE(83886), t124225, uint32_t(1)); }); }), ({ const Value t124226 = P14_55672; ({ const Value t124227[] = {Value(1.8)}; invoke(t124226, NM(198), SITE(83887), t124227, uint32_t(1)); }); }), Value(1.6), Value(1.8)}; invoke(t124222, NM(235), SITE(83888), t124223, uint32_t(4)); }); });
}
}
return undefined;
}
// shoetree 58028
Value w8923(const Call& c) { Globals& G = *now_; (void)c;     Value K_56177 = c[0]; Value q2_56178 = c[1]; Value T4_56179 = c[2]; 
Value P14_56180 = ({ const Value t125911[] = {K_56177, q2_56178, T4_56179}; call(G.straight_1605, undefined, t125911, uint32_t(3)); }); const Value t125912 = K_56177; needObject(t125912); Value c2_56181 = get(t125912, NM(99), SITE(85022)); Value wood4_56182 = ({ const Value t125913 = T4_56179; ({ const Value t125914[] = {listed({Value(112.0), Value(88.0), Value(68.0)})}; invoke(t125913, NM(134), SITE(85023), t125914, uint32_t(1)); }); });
(void)({ const Value t125915 = T4_56179; ({ const Value t125916[] = {get(T4_56179, NM(0), SITE(85024)), get(T4_56179, NM(33), SITE(85025)), Value(3.4)}; invoke(t125915, NM(281), SITE(85026), t125916, uint32_t(3)); }); });
Value B8_56183 = listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.1), Value(1.6)}), listed({Value((-0.1)), Value(2.8)}), listed({Value((-1.6)), Value(4.4)}), listed({Value((-2.6)), Value(4.8)})}), listed({listed({Value((-0.1)), Value(2.8)}), listed({Value(0.5), Value(4.4)}), listed({Value(0.3), Value(6.2)})}), listed({listed({Value(0.05), Value(2.0)}), listed({Value(1.6), Value(3.6)}), listed({Value(2.8), Value(4.2)})}), listed({listed({Value((-1.6)), Value(4.4)}), listed({Value((-1.8)), Value(5.8)})}), listed({listed({Value(1.6), Value(3.6)}), listed({Value(1.9), Value(5.2)})}), listed({listed({Value(0.5), Value(4.4)}), listed({Value(1.2), Value(5.6)})}), listed({listed({Value((-0.8)), Value(3.6)}), listed({Value((-0.9)), Value(5.0)})})});
(void)({ const Value t125917 = TX(70); set(c2_56181, NM(130), t125917, SITE(85027)); t125917; });
(void)({ const Value t125918 = P14_56180; ({ const Value t125919[] = {listed({({ const Value t125920 = element(B8_56183, 0.0); ({ const Value t125921[] = {Value(0.0), Value(3.0)}; invoke(t125920, NM(187), SITE(85028), t125921, uint32_t(2)); }); })}), wood4_56182, Value(Jmax(3.0, (0.5 * num(get(T4_56179, NM(191), SITE(85029))))))}; invoke(t125918, NM(205), SITE(85030), t125919, uint32_t(3)); }); });
(void)({ const Value t125922 = P14_56180; ({ const Value t125923[] = {B8_56183, wood4_56182, Value(Jmax(1.5, (0.16 * num(get(T4_56179, NM(191), SITE(85031))))))}; invoke(t125922, NM(205), SITE(85032), t125923, uint32_t(3)); }); });
(void)({ const Value t125924 = TX(647); set(c2_56181, NM(130), t125924, SITE(85033)); t125924; });
{ double j_56184 = 0.0;
for (; (j_56184 < 34.0); (j_56184 = (j_56184 + 1.0))) {
{
Value b_56185 = element(B8_56183, Jmod(j_56184, 7.0)); double e_56186 = double(i32((1.0 + ({ Value t125928 = ({ const Value t125926 = T4_56179; ({ const Value t125927[] = {Value((10.0 + j_56184))}; invoke(t125926, NM(97), SITE(85034), t125927, uint32_t(1)); }); }); (num(t125928) * (num(lengthOf(b_56185, SITE(85035))) - 1.0)); }))) | i32(0.0)); Value u_56187 = ({ const Value t125929 = T4_56179; ({ const Value t125930[] = {Value((50.0 + j_56184))}; invoke(t125929, NM(97), SITE(85036), t125930, uint32_t(1)); }); }); Value a2_56188 = ({ const Value t125931[] = {element(element(b_56185, (e_56186 - 1.0)), 0.0), element(({ const Value t125932 = element(b_56185, e_56186); truthy(t125932) ? t125932 : element(b_56185, (e_56186 - 1.0)); }), 0.0), u_56187}; call(G.mix_26, undefined, t125931, uint32_t(3)); }); Value h4_56189 = ({ const Value t125933[] = {element(element(b_56185, (e_56186 - 1.0)), 1.0), element(({ const Value t125934 = element(b_56185, e_56186); truthy(t125934) ? t125934 : element(b_56185, (e_56186 - 1.0)); }), 1.0), u_56187}; call(G.mix_26, undefined, t125933, uint32_t(3)); }); double l_56190 = (0.25 + (0.5 * num(({ const Value t125935 = T4_56179; ({ const Value t125936[] = {Value((90.0 + j_56184))}; invoke(t125935, NM(97), SITE(85037), t125936, uint32_t(1)); }); }))));
if (less(h4_56189, Value(1.8), 0)) {
continue;
}
double sw_56191 = (0.06 * std::sin(({ double t125937 = (num(get(K_56177, NM(94), SITE(85038))) * 1.3); (t125937 + j_56184); })));
(void)({ const Value t125938 = P14_56180; ({ const Value t125939[] = {listed({listed({listed({a2_56188, h4_56189}), listed({add(a2_56188, Value(sw_56191)), Value((num(h4_56189) - l_56190))})})}), ({ const Value t125940 = K_56177; ({ const Value t125941[] = {G.BLACK7_1564, Value(0.4)}; invoke(t125940, NM(188), SITE(85039), t125941, uint32_t(2)); }); }), Value(0.6)}; invoke(t125938, NM(205), SITE(85040), t125939, uint32_t(3)); }); });
(void)({ const Value t125942 = P14_56180; ({ const Value t125943[] = {listed({listed({Value((num(add(a2_56188, Value(sw_56191))) - 0.07)), Value((num(h4_56189) - l_56190))}), listed({Value((num(add(a2_56188, Value(sw_56191))) - 0.07)), Value(((num(h4_56189) - l_56190) - 0.2))}), listed({add(add(a2_56188, Value(sw_56191)), Value(0.22)), Value(((num(h4_56189) - l_56190) - 0.2))}), listed({add(add(a2_56188, Value(sw_56191)), Value(0.2)), Value(((num(h4_56189) - l_56190) - 0.12))}), listed({add(add(a2_56188, Value(sw_56191)), Value(0.06)), Value((num(h4_56189) - l_56190))})}), ({ const Value t125944 = T4_56179; ({ const Value t125945[] = {({ Value t125948 = listed({listed({Value(210.0), Value(206.0), Value(196.0)}), listed({Value(176.0), Value(62.0), Value(52.0)}), listed({Value(62.0), Value(92.0), Value(132.0)}), listed({Value(52.0), Value(48.0), Value(46.0)}), listed({Value(206.0), Value(158.0), Value(70.0)})}); element(t125948, double(i32((num(({ const Value t125946 = T4_56179; ({ const Value t125947[] = {Value((130.0 + j_56184))}; invoke(t125946, NM(97), SITE(85041), t125947, uint32_t(1)); }); })) * 5.0)) | i32(0.0))); })}; invoke(t125944, NM(134), SITE(85042), t125945, uint32_t(1)); }); }), Value(false)}; invoke(t125942, NM(203), SITE(85043), t125943, uint32_t(3)); }); });
}
} }
return undefined;
}
// set4 58400
Value w8965(const Call& c) { (void)c;     Value n3_56387 = c[0]; Value f3_56388 = c[1]; 
return ({ const Value t126310 = global(NM(126), SITE(85239)); ({ const Value t126311[] = {made(SHAPE(9), {n3_56387}), Value(function(w8966, "", 2, {f3_56388}, 2))}; invoke(t126310, NM(127), SITE(85240), t126311, uint32_t(2)); }); });
}
// saltworks 60269
Value w9094(const Call& c) { Globals& G = *now_; (void)c;     Value K_56834 = c[0]; Value i_56835 = c[1]; Value T4_56836 = c[2]; 
Value P14_56837 = ({ const Value t126982[] = {K_56834, T4_56836, made(SHAPE(1148), {({ const Value t126983 = K_56834; ({ const Value t126984[] = {Value(0.8), get(T4_56836, NM(191), SITE(85632))}; invoke(t126983, NM(349), SITE(85633), t126984, uint32_t(2)); }); }), Value((less(({ const Value t126985 = T4_56836; ({ const Value t126986[] = {Value(1.0)}; invoke(t126985, NM(97), SITE(85634), t126986, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_1717, undefined, t126982, uint32_t(3)); });
{ double e_56838 = 0.0;
for (; (e_56838 < 5.0); (e_56838 = (e_56838 + 1.0))) {
(void)({ const Value t126988 = P14_56837; ({ const Value t126989[] = {listed({listed({Value(((-96.0) + (e_56838 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_56838 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_56838 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_56838 * 34.0))), Value((-5.0))})}), ({ const Value t126990 = K_56834; ({ const Value t126991[] = {({ Value t126992 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t126992, e_56838); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t126990, NM(189), SITE(85635), t126991, uint32_t(3)); }); }), Value(false)}; invoke(t126988, NM(203), SITE(85636), t126989, uint32_t(3)); }); });
} }
for (Walk t126993(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t126993.next();) { const Value t126994 = listOf(t126993.now()); Value a2_56839 = element(t126994, 0.0); Value h4_56840 = element(t126994, 1.0);
{
(void)({ const Value t126995 = P14_56837; ({ const Value t126996[] = {listed({listed({Value((num(a2_56839) - (num(h4_56840) * 1.45))), Value((-1.0))}), listed({Value((num(a2_56839) - (num(h4_56840) * 0.3))), Value((num(h4_56840) * 0.86))}), listed({a2_56839, h4_56840}), listed({add(a2_56839, Value((num(h4_56840) * 0.34))), Value((num(h4_56840) * 0.84))}), listed({add(a2_56839, Value((num(h4_56840) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t126995, NM(203), SITE(85637), t126996, uint32_t(2)); }); });
(void)({ const Value t126997 = P14_56837; ({ const Value t126998[] = {listed({listed({a2_56839, h4_56840}), listed({add(a2_56839, Value((num(h4_56840) * 0.34))), Value((num(h4_56840) * 0.84))}), listed({add(a2_56839, Value((num(h4_56840) * 1.45))), Value((-1.0))}), listed({add(a2_56839, Value((num(h4_56840) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t126997, NM(210), SITE(85638), t126998, uint32_t(2)); }); });
}
}
(void)({ const Value t126999 = P14_56837; ({ const Value t127000[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t126999, NM(216), SITE(85639), t127000, uint32_t(5)); }); });
for (Walk t127001(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t127001.next();) { Value a2_56841 = t127001.now();
(void)({ const Value t127002 = P14_56837; ({ const Value t127003[] = {listed({listed({listed({Value((num(a2_56841) - 2.0)), Value(0.0)}), listed({a2_56841, Value((less(a2_56841, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_56841, Value(2.0)), Value(0.0)})})}), get(P14_56837, NM(196), SITE(85640)), Value(1.0)}; invoke(t127002, NM(205), SITE(85641), t127003, uint32_t(3)); }); });
}
(void)({ const Value t127004[] = {P14_56837, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_1733, undefined, t127004, uint32_t(7)); });
(void)({ const Value t127005 = P14_56837; ({ const Value t127006[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_56835, NM(72), SITE(85642)), made(SHAPE(413), {Value(0.8)})}; invoke(t127005, NM(214), SITE(85643), t127006, uint32_t(10)); }); });
(void)({ const Value t127007 = P14_56837; ({ const Value t127008[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t127007, NM(215), SITE(85644), t127008, uint32_t(5)); }); });
(void)({ const Value t127009 = P14_56837; ({ const Value t127010[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t127009, NM(204), SITE(85645), t127010, uint32_t(5)); }); });
(void)({ const Value t127011 = P14_56837; ({ const Value t127012[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t127011, NM(204), SITE(85646), t127012, uint32_t(5)); }); });
for (Walk t127013(listed({Value((-12.6)), Value((-8.6))})); t127013.next();) { Value a2_56842 = t127013.now();
(void)({ const Value t127014 = P14_56837; ({ const Value t127015[] = {a2_56842, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t127014, NM(207), SITE(85647), t127015, uint32_t(4)); }); });
}
return undefined;
}
// ironflower 60312
Value w9098(const Call& c) { Globals& G = *now_; (void)c;     Value K_56861 = c[0]; Value i_56862 = c[1]; Value T4_56863 = c[2]; 
Value P14_56864 = ({ const Value t127076[] = {K_56861, T4_56863}; call(G.kit3_1717, undefined, t127076, uint32_t(2)); }); bool k_56865 = less(({ const Value t127077 = T4_56863; ({ const Value t127078[] = {Value(1.0)}; invoke(t127077, NM(97), SITE(85678), t127078, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t127079 = P14_56864; ({ const Value t127080[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(0.7), listed({Value(176.0), Value(168.0), Value(156.0)})}; invoke(t127079, NM(204), SITE(85679), t127080, uint32_t(5)); }); });
(void)({ const Value t127081 = P14_56864; ({ const Value t127082[] = {listed({listed({Value((-0.7)), Value(0.7)}), listed({Value((-0.4)), Value(13.0)}), listed({Value(0.4), Value(13.0)}), listed({Value(0.7), Value(0.7)})}), listed({Value(130.0), Value(96.0), Value(80.0)})}; invoke(t127081, NM(203), SITE(85680), t127082, uint32_t(2)); }); });
if (k_56865) {
{ double e_56866 = 0.0;
for (; (e_56866 < 7.0); (e_56866 = (e_56866 + 1.0))) {
{
double a2_56867 = ((M_PI * (e_56866 + 0.5)) / 7.0); double u_56868 = std::cos(a2_56867); double v_56869 = std::sin(a2_56867); Value q2_56870 = ({ Value t127084 = listed({listed({Value(206.0), Value(92.0), Value(56.0)}), listed({Value(226.0), Value(168.0), Value(70.0)}), listed({Value(80.0), Value(138.0), Value(150.0)})}); element(t127084, Jmod(e_56866, 3.0)); });
(void)({ const Value t127085 = P14_56864; ({ const Value t127086[] = {listed({listed({Value(0.0), Value(13.0)}), listed({Value(((u_56868 * 3.4) - (v_56869 * 1.3))), Value(((13.0 + (v_56869 * 3.4)) + (u_56868 * 1.3)))}), listed({Value((u_56868 * 8.0)), Value((13.0 + (v_56869 * 7.4)))}), listed({Value(((u_56868 * 3.4) + (v_56869 * 1.3))), Value(((13.0 + (v_56869 * 3.4)) - (u_56868 * 1.3)))})}), q2_56870}; invoke(t127085, NM(203), SITE(85681), t127086, uint32_t(2)); }); });
}
} }
} else {
for (Walk t127087(listed({listed({Value((-3.4)), Value(11.0), Value(2.4), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value(2.6), Value(12.4), Value(3.0), listed({Value(80.0), Value(138.0), Value(150.0)})}), listed({Value((-0.6)), Value(17.0), Value(2.2), listed({Value(226.0), Value(168.0), Value(70.0)})}), listed({Value(4.6), Value(18.0), Value(1.5), listed({Value(206.0), Value(92.0), Value(56.0)})}), listed({Value((-4.8)), Value(17.4), Value(1.4), listed({Value(80.0), Value(138.0), Value(150.0)})})})); t127087.next();) { const Value t127088 = listOf(t127087.now()); Value a2_56871 = element(t127088, 0.0); Value b_56872 = element(t127088, 1.0); Value h4_56873 = element(t127088, 2.0); Value q2_56874 = element(t127088, 3.0);
{
(void)({ const Value t127089 = P14_56864; ({ const Value t127090[] = {listed({listed({listed({Value(0.0), Value(9.0)}), listed({a2_56871, b_56872})})}), listed({Value(130.0), Value(96.0), Value(80.0)}), Value(Jmax(1.2, (0.3 * num(get(P14_56864, NM(191), SITE(85682))))))}; invoke(t127089, NM(205), SITE(85683), t127090, uint32_t(3)); }); });
(void)({ const Value t127091 = P14_56864; ({ const Value t127092[] = {a2_56871, b_56872, h4_56873, q2_56874}; invoke(t127091, NM(207), SITE(85684), t127092, uint32_t(4)); }); });
(void)({ const Value t127093 = P14_56864; ({ const Value t127094[] = {listed({listed({a2_56871, Value((num(b_56872) - (num(h4_56873) * 0.96)))}), listed({add(a2_56871, Value((num(h4_56873) * 0.9))), Value((num(b_56872) - (num(h4_56873) * 0.3)))}), listed({add(a2_56871, Value((num(h4_56873) * 0.7))), add(b_56872, Value((num(h4_56873) * 0.6)))}), listed({add(a2_56871, Value((num(h4_56873) * 0.2))), add(b_56872, Value((num(h4_56873) * 0.2)))})}), Value(0.16)}; invoke(t127093, NM(210), SITE(85685), t127094, uint32_t(2)); }); });
}
}
}
(void)({ const Value t127095[] = {K_56861, i_56862, Value((num(get(i_56862, NM(74), SITE(85686))) - 1.0)), listed({listed({Value((-15.0)), TX(1913), ({ Value t127096 = G.PAINT_1727; element(t127096, Jmod(num(get(i_56862, NM(72), SITE(85687))), 7.0)); })})})}; call(G.cars2_1724, undefined, t127095, uint32_t(4)); });
(void)({ const Value t127097[] = {K_56861, i_56862, Value((num(get(i_56862, NM(74), SITE(85688))) - 1.0)), listed({listed({Value((-6.6)), made(SHAPE(198), {TX(607), Value(1.0)})}), listed({Value(5.0), made(SHAPE(2), {TX(940), Value((-1.0))})})})}; call(G.people3_1723, undefined, t127097, uint32_t(4)); });
return undefined;
}
// castlepark 60659
Value w9128(const Call& c) { Globals& G = *now_; (void)c;     Value K_57088 = c[0]; Value i_57089 = c[1]; Value T4_57090 = c[2]; 
Value P14_57091 = ({ const Value t127711[] = {K_57088, T4_57090}; call(G.kit3_1717, undefined, t127711, uint32_t(2)); }); Value W6_57092 = listed({Value(230.0), Value(224.0), Value(216.0)});
(void)({ const Value t127712 = P14_57091; ({ const Value t127713[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(48.0), W6_57092}; invoke(t127712, NM(204), SITE(86050), t127713, uint32_t(5)); }); });
(void)({ const Value t127714 = P14_57091; ({ const Value t127715[] = {Value((-37.0)), Value(3.0), Value(14.0), Value(5.0), Value(5.4), Value(4.8), Value(2.0), Value(2.6), get(i_57089, NM(72), SITE(86051))}; invoke(t127714, NM(214), SITE(86052), t127715, uint32_t(9)); }); });
for (Walk t127716(listed({listed({Value((-46.0)), Value(13.0), Value(46.0), listed({Value(176.0), Value(70.0), Value(62.0)})}), listed({Value((-12.0)), Value(11.0), Value(56.0), listed({Value(70.0), Value(104.0), Value(160.0)})}), listed({Value(6.0), Value(9.0), Value(48.0), listed({Value(206.0), Value(160.0), Value(76.0)})}), listed({Value(33.0), Value(13.0), Value(44.0), listed({Value(70.0), Value(104.0), Value(160.0)})})})); t127716.next();) { const Value t127717 = listOf(t127716.now()); Value a2_57097 = element(t127717, 0.0); Value w_57098 = element(t127717, 1.0); Value h4_57099 = element(t127717, 2.0); Value q2_57100 = element(t127717, 3.0);
{
(void)({ const Value t127718 = P14_57091; ({ const Value t127719[] = {a2_57097, Value((-20.0)), w_57098, add(h4_57099, Value(20.0)), W6_57092}; invoke(t127718, NM(204), SITE(86053), t127719, uint32_t(5)); }); });
(void)({ const Value t127720 = P14_57091; ({ const Value t127721[] = {add(a2_57097, Value((num(w_57098) * 0.66))), Value(0.0), Value((num(w_57098) * 0.34)), h4_57099, Value(0.14)}; invoke(t127720, NM(211), SITE(86054), t127721, uint32_t(5)); }); });
(void)({ const Value t127722 = P14_57091; ({ const Value t127723[] = {add(a2_57097, Value((num(w_57098) * 0.3))), Value((num(h4_57099) - 8.0)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value((num(w_57098) * 0.4)), Value(4.0), add(get(i_57089, NM(72), SITE(86055)), a2_57097), made(SHAPE(408), {Value(1.0)})}; invoke(t127722, NM(214), SITE(86056), t127723, uint32_t(10)); }); });
(void)({ const Value t127724 = P14_57091; ({ const Value t127725[] = {Value((num(a2_57097) - 0.7)), Value((num(h4_57099) - 1.4)), add(w_57098, Value(1.4)), Value(1.6), W6_57092}; invoke(t127724, NM(204), SITE(86057), t127725, uint32_t(5)); }); });
(void)({ const Value t127726 = P14_57091; ({ const Value t127727[] = {listed({listed({Value((num(a2_57097) - 1.0)), h4_57099}), listed({add(a2_57097, Value((num(w_57098) / 2.0))), add(h4_57099, Value(17.0))}), listed({add(add(a2_57097, w_57098), Value(1.0)), h4_57099})}), q2_57100}; invoke(t127726, NM(203), SITE(86058), t127727, uint32_t(2)); }); });
(void)({ const Value t127728 = P14_57091; ({ const Value t127729[] = {listed({listed({a2_57097, Value(0.0)}), listed({a2_57097, h4_57099}), listed({add(a2_57097, w_57098), h4_57099}), listed({add(a2_57097, w_57098), Value(0.0)})}), Value(0.35), Value(0.1)}; invoke(t127728, NM(212), SITE(86059), t127729, uint32_t(3)); }); });
}
}
Value l_57094 = Value(array()); Value s2_57095 = Value(array());
{ double a2_57102 = (-64.0);
for (; (a2_57102 <= 64.0); (void)(a2_57102 = (a2_57102 + 2.0))) {
(void)({ const Value t127731 = l_57094; ({ const Value t127732[] = {listed({Value(a2_57102), Value(f9129(a2_57102))})}; invoke(t127731, NM(5), SITE(86060), t127732, uint32_t(1)); }); });
} }
{ double a2_57103 = (-64.0);
for (; (a2_57103 <= 64.0); (void)(a2_57103 = (a2_57103 + 6.0))) {
(void)({ const Value t127734 = s2_57095; ({ const Value t127735[] = {listed({listed({Value(a2_57103), Value((-10.0))}), listed({Value(a2_57103), Value(f9129(a2_57103))})})}; invoke(t127734, NM(5), SITE(86061), t127735, uint32_t(1)); }); });
} }
(void)({ const Value t127736 = P14_57091; ({ const Value t127737[] = {s2_57095, listed({Value(196.0), Value(80.0), Value(60.0)}), Value(0.8)}; invoke(t127736, NM(205), SITE(86062), t127737, uint32_t(3)); }); });
(void)({ const Value t127738 = P14_57091; ({ const Value t127739[] = {listed({l_57094}), listed({Value(206.0), Value(86.0), Value(62.0)}), Value(Jmax(1.6, (1.1 * num(get(P14_57091, NM(191), SITE(86063))))))}; invoke(t127738, NM(205), SITE(86064), t127739, uint32_t(3)); }); });
Value X_57096 = ({ const Value t127740[] = {K_57088, Value(150.0), Value(13.0), Value(0.0), Value(1.0)}; call(G.run_268, undefined, t127740, uint32_t(5)); });
{ double e_57104 = 0.0;
for (; (e_57104 < 5.0); (e_57104 = (e_57104 + 1.0))) {
{
double a2_57105 = (num(X_57096) - (e_57104 * 2.6));
if ((std::fabs(a2_57105) < 63.0)) {
(void)({ const Value t127742 = P14_57091; ({ const Value t127743[] = {Value(a2_57105), Value((f9129(a2_57105) + 0.4)), Value(2.2), Value(1.6), listed({Value(236.0), Value(196.0), Value(70.0)}), Value(false)}; invoke(t127742, NM(204), SITE(86065), t127743, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// school 60721
Value w9132(const Call& c) { Globals& G = *now_; (void)c;     Value K_57124 = c[0]; Value i_57125 = c[1]; Value T4_57126 = c[2]; 
Value P14_57127 = ({ const Value t127807[] = {K_57124, T4_57126}; call(G.kit3_1717, undefined, t127807, uint32_t(2)); }); Value W6_57128 = listed({Value(206.0), Value(176.0), Value(142.0)});
(void)({ const Value t127808 = P14_57127; ({ const Value t127809[] = {Value((-42.0)), Value((-1.0)), Value(40.0), Value(5.4), W6_57128}; invoke(t127808, NM(204), SITE(86113), t127809, uint32_t(5)); }); });
(void)({ const Value t127810 = P14_57127; ({ const Value t127811[] = {Value((-40.0)), Value(1.0), Value(10.0), Value(1.0), Value(3.9), Value(0.0), Value(2.6), Value(2.0), get(i_57125, NM(72), SITE(86114))}; invoke(t127810, NM(214), SITE(86115), t127811, uint32_t(9)); }); });
(void)({ const Value t127812 = P14_57127; ({ const Value t127813[] = {Value((-14.0)), Value((-1.0)), Value(12.0), Value(8.6), listed({Value(168.0), Value(96.0), Value(74.0)})}; invoke(t127812, NM(204), SITE(86116), t127813, uint32_t(5)); }); });
(void)({ const Value t127814 = P14_57127; ({ const Value t127815[] = {TX(6989), Value((-8.0)), Value(5.8), Value(1.3), listed({Value(246.0), Value(238.0), Value(220.0)})}; invoke(t127814, NM(60), SITE(86117), t127815, uint32_t(5)); }); });
(void)({ const Value t127816 = P14_57127; ({ const Value t127817[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(10.0)})})}), listed({Value(206.0), Value(206.0), Value(206.0)}), Value(1.2)}; invoke(t127816, NM(205), SITE(86118), t127817, uint32_t(3)); }); });
(void)({ const Value t127818 = P14_57127; ({ const Value t127819[] = {listed({listed({Value(2.0), Value(10.0)}), listed({Value(5.4), Value((9.8 + (0.2 * std::sin((num(get(K_57124, NM(94), SITE(86119))) * 2.0)))))}), listed({Value(5.4), Value(8.0)}), listed({Value(2.0), Value(8.0)})}), listed({Value(196.0), Value(66.0), Value(58.0)})}; invoke(t127818, NM(203), SITE(86120), t127819, uint32_t(2)); }); });
(void)({ const Value t127820 = P14_57127; ({ const Value t127821[] = {listed({listed({Value(8.0), Value((-2.0))}), listed({Value(10.0), Value(0.5)}), listed({Value(54.0), Value(0.5)}), listed({Value(58.0), Value((-2.0))})}), ({ const Value t127822 = K_57124; ({ const Value t127823[] = {listed({Value(98.0), Value(144.0), Value(66.0)}), Value(0.8)}; invoke(t127822, NM(245), SITE(86121), t127823, uint32_t(2)); }); })}; invoke(t127820, NM(203), SITE(86122), t127821, uint32_t(2)); }); });
(void)({ const Value t127824 = P14_57127; ({ const Value t127825[] = {listed({listed({listed({Value(13.0), Value(0.5)}), listed({Value(13.0), Value(4.0)}), listed({Value(11.6), Value(4.0)}), listed({Value(11.6), Value(7.4)})}), listed({listed({Value(13.0), Value(4.0)}), listed({Value(14.4), Value(4.0)}), listed({Value(14.4), Value(7.4)})})}), listed({Value(232.0), Value(196.0), Value(70.0)}), Value(1.4)}; invoke(t127824, NM(205), SITE(86123), t127825, uint32_t(3)); }); });
for (Walk t127826(listed({Value(9.0), Value(53.0)})); t127826.next();) { Value a2_57129 = t127826.now();
{
(void)({ const Value t127827 = P14_57127; ({ const Value t127828[] = {listed({listed({listed({a2_57129, Value(0.0)}), listed({a2_57129, Value(21.0)})})}), get(P14_57127, NM(196), SITE(86124)), Value(1.3)}; invoke(t127827, NM(205), SITE(86125), t127828, uint32_t(3)); }); });
(void)({ const Value t127829 = P14_57127; ({ const Value t127830[] = {Value((num(a2_57129) - 2.2)), Value(20.0), Value(4.4), Value(2.6), listed({Value(186.0), Value(190.0), Value(192.0)})}; invoke(t127829, NM(204), SITE(86126), t127830, uint32_t(5)); }); });
{ double e_57130 = 0.0;
for (; (e_57130 < 4.0); (e_57130 = (e_57130 + 1.0))) {
(void)({ const Value t127832 = P14_57127; ({ const Value t127833[] = {Value(({ double t127834 = (num(a2_57129) - 1.5); (t127834 + e_57130); })), Value(21.3), Value(2.4), listed({Value(244.0), Value(246.0), Value(236.0)}), Value(0.95), Value(0.6)}; invoke(t127832, NM(217), SITE(86127), t127833, uint32_t(6)); }); });
} }
(void)({ const Value t127835 = P14_57127; ({ const Value t127836[] = {a2_57129, Value(20.0), Value(9.0), listed({Value(236.0), Value(242.0), Value(246.0)}), Value(0.4), Value(0.6)}; invoke(t127835, NM(219), SITE(86128), t127836, uint32_t(6)); }); });
}
}
(void)({ const Value t127837 = P14_57127; ({ const Value t127838[] = {Value(28.0), Value(0.0), Value(0.5), Value(3.0), listed({Value(120.0), Value(120.0), Value(124.0)})}; invoke(t127837, NM(204), SITE(86129), t127838, uint32_t(5)); }); });
(void)({ const Value t127839 = P14_57127; ({ const Value t127840[] = {Value(24.0), Value(3.0), Value(9.0), Value(4.0), listed({Value(44.0), Value(48.0), Value(60.0)})}; invoke(t127839, NM(204), SITE(86130), t127840, uint32_t(5)); }); });
(void)({ const Value t127841 = P14_57127; ({ const Value t127842[] = {TX(6990), Value(28.5), Value(4.6), Value(0.9), listed({Value(255.0), Value(206.0), Value(110.0)})}; invoke(t127841, NM(60), SITE(86131), t127842, uint32_t(5)); }); });
(void)({ const Value t127843 = K_57124; ({ const Value t127844[] = {made(SHAPE(415), {TX(6991), Value((num(get(i_57125, NM(81), SITE(86132))) - 32.0)), Value(1.0), Value(0.0), Value(10.6), TX(6992), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_57125, NM(74), SITE(86133))) - 1.0)), Value(function(w9133, "", 1, {K_57124, i_57125}, 2))}; invoke(t127843, NM(1442), SITE(86134), t127844, uint32_t(3)); }); });
(void)({ const Value t127845[] = {K_57124, i_57125, Value((num(get(i_57125, NM(74), SITE(86135))) - 1.0)), listed({listed({Value((num(get(P14_57127, NM(85), SITE(86136))) * 24.0)), made(SHAPE(1494), {Value(1.0), Value(1.0), Value((num(get(K_57124, NM(94), SITE(86137))) * 6.0)), Value(0.92)})}), listed({Value((num(get(P14_57127, NM(85), SITE(86138))) * 31.0)), made(SHAPE(1494), {Value(1.0), Value((-1.0)), Value(((num(get(K_57124, NM(94), SITE(86139))) * 6.0) + 2.0)), Value(0.92)})}), listed({Value((-20.0)), made(SHAPE(1495), {Value(1.0), TX(60), Value(0.84)})})})}; call(G.people3_1723, undefined, t127845, uint32_t(4)); });
return undefined;
}
// shorecamp 60888
Value w9146(const Call& c) { Globals& G = *now_; (void)c;     Value K_57201 = c[0]; Value i_57202 = c[1]; Value T4_57203 = c[2]; 
Value P14_57204 = ({ const Value t128081[] = {K_57201, T4_57203}; call(G.kit3_1717, undefined, t128081, uint32_t(2)); });
{ double e_57205 = 0.0;
for (; (e_57205 < 3.0); (e_57205 = (e_57205 + 1.0))) {
{
Value a2_57206 = ({ Value t128083 = listed({Value((-15.0)), Value((-3.0)), Value(13.0)}); element(t128083, e_57205); }); Value q2_57207 = ({ Value t128085 = listed({listed({Value(206.0), Value(110.0), Value(60.0)}), listed({Value(84.0), Value(124.0), Value(140.0)}), listed({Value(120.0), Value(142.0), Value(92.0)})}); element(t128085, Jmod(num(({ double t128084 = e_57205; add(Value(t128084), get(i_57202, NM(72), SITE(86290))); })), 3.0)); });
(void)({ const Value t128086 = P14_57204; ({ const Value t128087[] = {listed({listed({Value((num(a2_57206) - 2.2)), Value(0.0)}), listed({Value((num(a2_57206) - 0.6)), Value(1.7)}), listed({add(a2_57206, Value(0.8)), Value(1.8)}), listed({add(a2_57206, Value(2.4)), Value(0.0)})}), q2_57207}; invoke(t128086, NM(203), SITE(86291), t128087, uint32_t(2)); }); });
(void)({ const Value t128088 = P14_57204; ({ const Value t128089[] = {listed({listed({Value((num(a2_57206) - 0.5)), Value(0.0)}), listed({a2_57206, Value(1.4)}), listed({add(a2_57206, Value(0.7)), Value(0.0)})}), ({ const Value t128090 = q2_57207; ({ const Value t128091[] = {Value(function(w9147, "", 1, {}, 2))}; invoke(t128090, NM(41), SITE(86292), t128091, uint32_t(1)); }); }), Value(false)}; invoke(t128088, NM(203), SITE(86293), t128089, uint32_t(3)); }); });
(void)({ const Value t128092 = P14_57204; ({ const Value t128093[] = {a2_57206, Value(0.8), Value(2.0), G.WARM3_262, Value(0.4)}; invoke(t128092, NM(219), SITE(86294), t128093, uint32_t(5)); }); });
}
} }
(void)({ const Value t128094 = P14_57204; ({ const Value t128095[] = {listed({listed({listed({Value(4.0), Value(0.0)}), listed({Value(4.0), Value(2.5)})}), listed({listed({Value(8.0), Value(0.0)}), listed({Value(8.0), Value(2.5)})})}), get(P14_57204, NM(196), SITE(86295)), Value(1.0)}; invoke(t128094, NM(205), SITE(86296), t128095, uint32_t(3)); }); });
(void)({ const Value t128096 = P14_57204; ({ const Value t128097[] = {listed({listed({Value(3.4), Value(2.4)}), listed({Value(6.0), Value(3.2)}), listed({Value(8.6), Value(2.4)})}), listed({Value(226.0), Value(222.0), Value(208.0)})}; invoke(t128096, NM(203), SITE(86297), t128097, uint32_t(2)); }); });
(void)({ const Value t128098[] = {K_57201, i_57202, Value((num(get(i_57202, NM(74), SITE(86298))) - 1.0)), listed({listed({Value((-22.0)), TX(299), TX(7002), Value(1.0), Value(7.0)}), listed({Value(20.0), TX(1267), ({ Value t128099 = G.PAINT_1727; element(t128099, Jmod(num(get(i_57202, NM(72), SITE(86299))), 7.0)); }), Value((-1.0))})})}; call(G.cars2_1724, undefined, t128098, uint32_t(4)); });
(void)({ const Value t128100[] = {K_57201, i_57202, Value((num(get(i_57202, NM(74), SITE(86300))) - 1.0)), listed({listed({Value(5.0), made(SHAPE(2), {TX(847), Value(1.0)})}), listed({Value(7.2), made(SHAPE(2), {TX(847), Value((-1.0))})}), listed({Value((-8.0)), made(SHAPE(1497), {TX(940), Value(1.0), Value(0.7)})})})}; call(G.people3_1723, undefined, t128100, uint32_t(4)); });
return undefined;
}
// crowd 62026
Value w9272(const Call& c) { Globals& G = *now_; (void)c;     Value K_57946 = c[0]; Value q2_57947 = c[1]; Value T4_57948 = c[2]; 
double n3_57949 = (less(get(get(K_57946, NM(190), SITE(87508)), NM(179), SITE(87509)), Value(0.3), 1) ? 5.0 : 4.0);
if (less(get(get(K_57946, NM(91), SITE(87510)), NM(69), SITE(87511)), Value(0.5), 1)) {
return ({ const Value t130027[] = {K_57946, q2_57947, Value(1.0), Value(6.0)}; call(G.walkers_1757, undefined, t130027, uint32_t(4)); });
}
(void)({ const Value t130028[] = {K_57946, q2_57947, Value(n3_57949), Value(5.0)}; call(G.walkers_1757, undefined, t130028, uint32_t(4)); });
return undefined;
}
// arc2 63216
Value f9402(double u_58700, double W6_58686, double vx_58688, double vy_58689) { Globals& G = *now_; 
return ({ const Value t132120[] = {Value(16.0), Value(function(w9403, "", 1, {Value(W6_58686), Value(u_58700), Value(vx_58688), Value(vy_58689)}, 2))}; call(G.ring_1768, undefined, t132120, uint32_t(2)); });
}
// function 64404
Value w9498(const Call& c) { Globals& G = *now_; (void)c;     Value s2_59198 = c[0]; 
return ({ const Value t132914[] = {add(s2_59198, Value(60.0)), made(SHAPE(1560), {Value(0.2), Value(0.48), Value(7.0)})}; call(G.round6_1801, undefined, t132914, uint32_t(2)); });
}
// elephants 64754
Value w9543(const Call& c) { Globals& G = *now_; (void)c;     Value K_59355 = c[0]; Value q2_59356 = c[1]; Value T4_59357 = c[2]; 
Value n3_59358 = ({ const Value t133136[] = {T4_59357, Value(1.0), Value(3.0), Value(6.0)}; call(G.some_1837, undefined, t133136, uint32_t(4)); }); Value l_59359 = ({ const Value t133137 = global(NM(126), SITE(89278)); ({ const Value t133138[] = {made(SHAPE(9), {n3_59358}), Value(function(w9544, "", 2, {}, 2))}; invoke(t133137, NM(127), SITE(89279), t133138, uint32_t(2)); }); });
if (less(({ const Value t133139 = T4_59357; ({ const Value t133140[] = {Value(3.0)}; invoke(t133139, NM(97), SITE(89280), t133140, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)f2461(K_59355, q2_59356, T4_59357, l_59359, n3_59358, 6.2, 1.2, 130.0, made(SHAPE(1563), {Value(function(w9545, "each", 1, {K_59355, l_59359, T4_59357}, 2))}));
} else {
(void)({ double t133141 = (6.0 * num(n3_59358)); f2459(K_59355, q2_59356, T4_59357, l_59359, n3_59358, t133141, made(SHAPE(1564), {Value(1.6), Value(0.0), Value(function(w9546, "each", 1, {K_59355}, 2))})); });
}
if (less(({ const Value t133142 = T4_59357; ({ const Value t133143[] = {Value(5.0)}; invoke(t133142, NM(97), SITE(89281), t133143, uint32_t(1)); }); }), Value(0.4), 0)) {
{ double j_59364 = 0.0;
for (; (j_59364 < 3.0); (j_59364 = (j_59364 + 1.0))) {
(void)({ const Value t133145 = K_59355; ({ const Value t133146[] = {TX(852), Value(({ double t133147 = (num(get(q2_59356, NM(81), SITE(89282))) - 8.0); (t133147 + (j_59364 * 1.4)); })), Value((num(get(q2_59356, NM(74), SITE(89283))) - 2.0)), made(SHAPE(1565), {Value(1.0), Value(0.7)})}; invoke(t133145, NM(914), SITE(89284), t133146, uint32_t(4)); }); });
} }
}
return undefined;
}
// arm3 65406
Value f9648(double x_59871, double y_59872, Value a2_59873, double L2_59874, double t_59875, double d_59876, Value P14_59864, Value bark2_59867, Value T4_59863, Value ends4_59869) { 
double X_59877 = (x_59871 + (std::sin(num(a2_59873)) * L2_59874)); double Y_59878 = (y_59872 + (std::cos(num(a2_59873)) * L2_59874));
(void)({ const Value t134527 = P14_59864; ({ const Value t134528[] = {listed({listed({Value((x_59871 - t_59875)), Value((y_59872 - 0.2))}), listed({Value((x_59871 + t_59875)), Value((y_59872 - 0.2))}), listed({Value((X_59877 + (t_59875 * 0.45))), Value(Y_59878)}), listed({Value((X_59877 - (t_59875 * 0.45))), Value(Y_59878)})}), bark2_59867, Value(false)}; invoke(t134527, NM(203), SITE(90155), t134528, uint32_t(3)); }); });
(void)({ const Value t134529 = P14_59864; ({ const Value t134530[] = {listed({listed({listed({Value((x_59871 - t_59875)), Value(y_59872)}), listed({Value((X_59877 - (t_59875 * 0.45))), Value(Y_59878)})}), listed({listed({Value((x_59871 + t_59875)), Value(y_59872)}), listed({Value((X_59877 + (t_59875 * 0.45))), Value(Y_59878)})})}), get(T4_59863, NM(195), SITE(90156)), Value(0.7)}; invoke(t134529, NM(205), SITE(90157), t134530, uint32_t(3)); }); });
(void)({ const Value t134531 = ends4_59869; ({ const Value t134532[] = {listed({Value(X_59877), Value(Y_59878)})}; invoke(t134531, NM(5), SITE(90158), t134532, uint32_t(1)); }); });
if (truthy(d_59876)) {
for (Walk t134533(listed({Value((-1.0)), Value(0.0), Value(1.0)})); t134533.next();) { Value e_59879 = t134533.now();
(void)f9648(X_59877, (Y_59878 - 0.05), Value(({ double t134536 = (num(a2_59873) * 0.7); (t134536 + (num(e_59879) * (0.55 + (0.2 * num(({ const Value t134534 = T4_59863; ({ const Value t134535[] = {lengthOf(ends4_59869, SITE(90159))}; invoke(t134534, NM(97), SITE(90160), t134535, uint32_t(1)); }); })))))); })), (L2_59874 * 0.56), (t_59875 * 0.46), (d_59876 - 1.0), P14_59864, bark2_59867, T4_59863, ends4_59869);
}
}
return undefined;
}
// function 65626
Value w9676(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_59998 = c.fn->held_()[0]; const double x_60002 = num(c.fn->held_()[1]); const double R3_60003 = num(c.fn->held_()[2]); const Value K_59995 = c.fn->held_()[3];   
return ({ const Value t134997 = P14_59998; ({ const Value t134998[] = {listed({listed({Value((x_60002 - (R3_60003 * 0.1))), Value((R3_60003 * 0.8))}), listed({Value((x_60002 - (R3_60003 * 0.05))), Value((R3_60003 * 1.69))}), listed({Value((x_60002 + (R3_60003 * 0.15))), Value((R3_60003 * 1.68))}), listed({Value((x_60002 + (R3_60003 * 0.1))), Value((R3_60003 * 0.8))})}), ({ const Value t134999 = K_59995; ({ const Value t135000[] = {G.BLACK8_1826, Value(0.9)}; invoke(t134999, NM(188), SITE(90483), t135000, uint32_t(2)); }); }), Value(false)}; invoke(t134997, NM(203), SITE(90484), t134998, uint32_t(3)); }); });
}
// bank3 66541
Value w9732(const Call& c) { (void)c;     Value K_60361 = c[0]; Value i_60362 = c[1]; Value T4_60363 = c[2]; Value w_60364 = c[3]; 
const Value t136164 = K_60361; needObject(t136164); Value c2_60365 = get(t136164, NM(99), SITE(91278)); Value m3_60366 = get(T4_60363, NM(191), SITE(91279)); double n3_60367 = 8.0; Value low9_60369 = ({ const Value t136165 = global(NM(126), SITE(91280)); ({ const Value t136166[] = {made(SHAPE(9), {Value((n3_60367 + 1.0))}), Value(function(w9734, "", 2, {K_60361, i_60362, T4_60363, w_60364, Value(n3_60367)}, 2))}; invoke(t136165, NM(127), SITE(91281), t136166, uint32_t(2)); }); });
if (({ Value t136169 = ({ const Value t136167 = global(NM(39), SITE(91282)); ({ Arr* t136168 = array(1); spread(t136168, low9_60369); const Value t136168r = invoke(t136167, NM(252), SITE(91283), t136168->a, uint32_t(t136168->n)); keep(t136168); t136168r; }); }); less(t136169, Value((0.35 * num(m3_60366))), 0); })) {
return undefined;
}
double l_60370 = (Jmax(0.0, num(element(low9_60369, 0.0))) / num(m3_60366)); double r_60371 = (Jmax(0.0, num(element(low9_60369, n3_60367))) / num(m3_60366));
(void)({ const Value t136170 = c2_60365; invoke(t136170, NM(132), SITE(91284), nullptr, uint32_t(0)); });
(void)({ const Value t136171 = c2_60365; ({ const Value t136172[] = {Value(({ Value t136173 = get(T4_60363, NM(76), SITE(91285)); (num(t136173) - (num(w_60364) * num(m3_60366))); })), get(T4_60363, NM(33), SITE(91286))}; invoke(t136171, NM(139), SITE(91287), t136172, uint32_t(2)); }); });
(void)({ const Value t136174 = c2_60365; ({ const Value t136175[] = {({ Value t136176 = get(T4_60363, NM(76), SITE(91288)); add(t136176, Value((num(w_60364) * num(m3_60366)))); }), get(T4_60363, NM(33), SITE(91289))}; invoke(t136174, NM(138), SITE(91290), t136175, uint32_t(2)); }); });
(void)({ const Value t136177 = c2_60365; ({ const Value t136178[] = {({ Value t136179 = get(T4_60363, NM(76), SITE(91291)); add(t136179, Value((num(add(w_60364, Value((1.4 * (r_60371 + 8.0))))) * num(m3_60366)))); }), ({ Value t136180 = get(T4_60363, NM(33), SITE(91292)); add(t136180, Value(((r_60371 + 8.0) * num(m3_60366)))); })}; invoke(t136177, NM(138), SITE(91293), t136178, uint32_t(2)); }); });
{ double e_60375 = n3_60367;
for (; (e_60375 >= 0.0); (e_60375 = (e_60375 - 1.0))) {
(void)({ const Value t136182 = c2_60365; ({ const Value t136183[] = {({ Value t136185 = get(T4_60363, NM(76), SITE(91294)); add(t136185, Value((({ double t136184 = f9733(Value(e_60375), i_60362, w_60364, n3_60367); (t136184 - num(get(i_60362, NM(81), SITE(91295)))); }) * num(m3_60366)))); }), ({ Value t136187 = ({ Value t136186 = get(T4_60363, NM(33), SITE(91296)); add(t136186, Value(Jmax(0.0, num(element(low9_60369, e_60375))))); }); add(t136187, Value((8.0 * num(m3_60366)))); })}; invoke(t136182, NM(138), SITE(91297), t136183, uint32_t(2)); }); });
} }
(void)({ const Value t136188 = c2_60365; ({ const Value t136189[] = {Value(({ Value t136190 = get(T4_60363, NM(76), SITE(91298)); (num(t136190) - (num(add(w_60364, Value((1.4 * (l_60370 + 8.0))))) * num(m3_60366))); })), ({ Value t136191 = get(T4_60363, NM(33), SITE(91299)); add(t136191, Value(((l_60370 + 8.0) * num(m3_60366)))); })}; invoke(t136188, NM(138), SITE(91300), t136189, uint32_t(2)); }); });
(void)({ const Value t136192 = c2_60365; invoke(t136192, NM(137), SITE(91301), nullptr, uint32_t(0)); });
(void)({ const Value t136193 = get(T4_60363, NM(1106), SITE(91302)); set(c2_60365, NM(49), t136193, SITE(91303)); t136193; });
(void)({ const Value t136194 = c2_60365; invoke(t136194, NM(134), SITE(91304), nullptr, uint32_t(0)); });
(void)({ const Value t136197 = ({ const Value t136195 = K_60361; ({ const Value t136196[] = {listed({Value(30.0), Value(34.0), Value(24.0)}), Value(0.06)}; invoke(t136195, NM(188), SITE(91305), t136196, uint32_t(2)); }); }); set(c2_60365, NM(49), t136197, SITE(91306)); t136197; });
(void)({ const Value t136198 = c2_60365; invoke(t136198, NM(134), SITE(91307), nullptr, uint32_t(0)); });
return undefined;
}
// function 66778
Value w9775(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60485 = c.fn->held_()[0]; const Value P14_60486 = c.fn->held_()[1]; const Value mat5_60487 = c.fn->held_()[2];   
{ double e_60488 = 0.0;
for (; (e_60488 < 6.0); (e_60488 = (e_60488 + 1.0))) {
(void)({ double t136465 = ((-1.7) + (e_60488 * 0.68)); Value t136466 = ({ Value t136464 = G.GRAIN2_1890; element(t136464, Jmod(double(i32(num(({ double t136463 = e_60488; add(Value(t136463), get(S37_60485, NM(78), SITE(91465))); }))) & i32(7.0)), 5.0)); }); f2524(S37_60485, t136465, t136466, 0.62, (0.5 + (0.14 * double(i32(e_60488) & i32(1.0))))); });
} }
(void)({ const Value t136467 = P14_60486; ({ const Value t136468[] = {Value((-0.2)), Value(0.74), Value(0.2), Value(0.2), ({ const Value t136469[] = {listed({Value(176.0), Value(180.0), Value(178.0)})}; call(mat5_60487, undefined, t136469, uint32_t(1)); })}; invoke(t136467, NM(204), SITE(91466), t136468, uint32_t(5)); }); });
return undefined;
}
// coconuts 66984
Value w9805(const Call& c) { Globals& G = *now_; (void)c;     Value S37_60587 = c[0]; 
const Value t136788 = S37_60587; needObject(t136788); Value P14_60588 = get(t136788, NM(601), SITE(91663)); Value mat5_60589 = get(t136788, NM(197), SITE(91664)); Value K_60590 = get(t136788, NM(956), SITE(91665));
(void)({ const Value t136789[] = {S37_60587, Value((-0.5)), ({ const Value t136790 = S37_60587; ({ const Value t136791[] = {G.CLOTHS_1879, Value(2.0)}; invoke(t136790, NM(887), SITE(91666), t136791, uint32_t(2)); }); })}; call(G.sunshade_5525, undefined, t136789, uint32_t(3)); });
(void)({ const Value t136792 = P14_60588; ({ const Value t136793[] = {Value(0.2), Value(0.5), Value(1.8), Value(0.5), ({ const Value t136794[] = {listed({Value(64.0), Value(118.0), Value(140.0)})}; call(mat5_60589, undefined, t136794, uint32_t(1)); })}; invoke(t136792, NM(204), SITE(91667), t136793, uint32_t(5)); }); });
(void)({ const Value t136795 = P14_60588; ({ const Value t136796[] = {Value(0.6), Value(0.3), Value(0.3), ({ const Value t136797[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_60589, undefined, t136797, uint32_t(1)); })}; invoke(t136795, NM(207), SITE(91668), t136796, uint32_t(4)); }); });
(void)({ const Value t136798 = P14_60588; ({ const Value t136799[] = {Value(1.6), Value(0.3), Value(0.3), ({ const Value t136800[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_60589, undefined, t136800, uint32_t(1)); })}; invoke(t136798, NM(207), SITE(91669), t136799, uint32_t(4)); }); });
(void)({ const Value t136801 = S37_60587; ({ const Value t136802[] = {Value(function(w9806, "", 0, {S37_60587}, 2))}; invoke(t136801, NM(1003), SITE(91670), t136802, uint32_t(1)); }); });
(void)({ const Value t136803[] = {S37_60587, listed({Value(0.0)})}; call(G.buyers_1894, undefined, t136803, uint32_t(2)); });
(void)({ K_60590; undefined; });
return undefined;
}
// function 68800
Value w9931(const Call& c) { (void)c;   const Value K_61378 = c.fn->held_()[0]; const Value i_61379 = c.fn->held_()[1];  Value X_61393 = c[0]; 
return ({ const Value t138991 = get(K_61378, NM(62), SITE(93012)); ({ const Value t138992[] = {X_61393, Value((num(get(i_61379, NM(74), SITE(93013))) - 2.0))}; invoke(t138991, NM(6), SITE(93014), t138992, uint32_t(2)); }); });
}
// top2 69405
double f9981(double a2_61858) { 
double u_61859 = ((a2_61858 + 1.6) / 3.4);
return (0.1 + ((2.0 * u_61859) * (1.0 - u_61859)));
}
// function 69663
Value w9987(const Call& c) { Globals& G = *now_; (void)c;     Value K_61910 = c[0]; Value i_61911 = c[1]; Value T4_61912 = c[2]; 
Value P14_61913 = ({ const Value t140443[] = {K_61910, get(T4_61912, NM(76), SITE(94047)), add(({ const Value t140444 = K_61910; ({ const Value t140445[] = {({ const Value t140446 = get(K_61910, NM(90), SITE(94048)); ({ const Value t140447[] = {get(i_61911, NM(81), SITE(94049))}; invoke(t140446, NM(338), SITE(94050), t140447, uint32_t(1)); }); }), get(i_61911, NM(74), SITE(94051))}; invoke(t140444, NM(261), SITE(94052), t140445, uint32_t(2)); }); }), Value(1.0)), get(T4_61912, NM(191), SITE(94053)), get(T4_61912, NM(195), SITE(94054))}; call(G.pen4_1916, undefined, t140443, uint32_t(5)); }); Value br_61914 = ({ const Value t140448 = T4_61912; ({ const Value t140449[] = {listed({Value(158.0), Value(104.0), Value(80.0)})}; invoke(t140448, NM(197), SITE(94055), t140449, uint32_t(1)); }); }); Value pale2_61915 = ({ const Value t140450 = T4_61912; ({ const Value t140451[] = {listed({Value(190.0), Value(172.0), Value(142.0)})}; invoke(t140450, NM(197), SITE(94056), t140451, uint32_t(1)); }); }); Value dk_61916 = ({ const Value t140452 = K_61910; ({ const Value t140453[] = {G.BLACK10_1908, Value(0.55)}; invoke(t140452, NM(188), SITE(94057), t140453, uint32_t(2)); }); }); Value rows2_61917 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)});
(void)({ const double t140454 = 0.9; set(get(K_61910, NM(99), SITE(94058)), NM(135), Value(t140454), SITE(94059)); t140454; });
(void)({ const Value t140455 = P14_61913; ({ const Value t140456[] = {listed({listed({Value((-19.0)), Value(0.0)}), listed({Value(15.0), Value(0.0)}), listed({Value(21.0), Value((-16.0))}), listed({Value((-25.0)), Value((-16.0))})}), ({ const Value t140457 = T4_61912; ({ const Value t140458[] = {listed({Value(92.0), Value(112.0), Value(62.0)})}; invoke(t140457, NM(197), SITE(94060), t140458, uint32_t(1)); }); })}; invoke(t140455, NM(203), SITE(94061), t140456, uint32_t(2)); }); });
(void)({ const Value t140459 = P14_61913; ({ const Value t140460[] = {Value((-17.0)), Value(0.0), Value(7.0), Value(2.6), ({ const Value t140461 = T4_61912; ({ const Value t140462[] = {listed({Value(140.0), Value(134.0), Value(120.0)})}; invoke(t140461, NM(197), SITE(94062), t140462, uint32_t(1)); }); })}; invoke(t140459, NM(204), SITE(94063), t140460, uint32_t(5)); }); });
for (Walk t140463(listed({Value((-16.0)), Value((-12.6))})); t140463.next();) { Value a2_61918 = t140463.now();
(void)({ const Value t140464 = P14_61913; ({ const Value t140465[] = {a2_61918, Value(1.4), Value(1.5), Value(0.45), dk_61916, Value(false)}; invoke(t140464, NM(204), SITE(94064), t140465, uint32_t(6)); }); });
}
(void)({ const Value t140466 = P14_61913; ({ const Value t140467[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(6.4), br_61914}; invoke(t140466, NM(204), SITE(94065), t140467, uint32_t(5)); }); });
(void)({ const Value t140468 = P14_61913; ({ const Value t140469[] = {listed({listed({Value((-6.4)), Value(6.3)}), listed({Value((-6.4)), Value(7.8)}), listed({Value((-5.2)), Value(7.8)}), listed({Value((-5.2)), Value(7.1)}), listed({Value((-3.8)), Value(7.1)}), listed({Value((-3.8)), Value(7.8)}), listed({Value((-2.6)), Value(7.8)}), listed({Value((-2.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.1)}), listed({Value((-0.6)), Value(7.8)}), listed({Value(0.6), Value(7.8)}), listed({Value(0.6), Value(7.1)}), listed({Value(2.6), Value(7.1)}), listed({Value(2.6), Value(7.8)}), listed({Value(3.8), Value(7.8)}), listed({Value(3.8), Value(7.1)}), listed({Value(5.2), Value(7.1)}), listed({Value(5.2), Value(7.8)}), listed({Value(6.4), Value(7.8)}), listed({Value(6.4), Value(6.3)})}), br_61914}; invoke(t140468, NM(203), SITE(94066), t140469, uint32_t(2)); }); });
(void)({ const Value t140470 = P14_61913; ({ const Value t140471[] = {listed({listed({Value((-1.7)), Value(0.0)}), listed({Value((-1.7)), Value(2.6)}), listed({Value((-1.7)), Value(4.2), Value(0.0), Value(4.3)}), listed({Value(1.7), Value(4.2), Value(1.7), Value(2.6)}), listed({Value(1.7), Value(0.0)})}), dk_61916}; invoke(t140470, NM(456), SITE(94067), t140471, uint32_t(2)); }); });
(void)({ const Value t140472 = P14_61913; ({ const Value t140473[] = {listed({listed({listed({Value((-2.0)), Value(2.6)}), listed({Value((-1.8)), Value(3.6)}), listed({Value((-1.0)), Value(4.4)}), listed({Value(0.0), Value(4.7)}), listed({Value(1.0), Value(4.4)}), listed({Value(1.8), Value(3.6)}), listed({Value(2.0), Value(2.6)})})}), pale2_61915, Value(Jmax(1.2, (0.22 * num(get(T4_61912, NM(191), SITE(94068))))))}; invoke(t140472, NM(205), SITE(94069), t140473, uint32_t(3)); }); });
(void)({ const Value t140474 = P14_61913; ({ const Value t140475[] = {Value((-1.9)), Value(5.0), Value(3.8), Value(0.8), pale2_61915}; invoke(t140474, NM(204), SITE(94070), t140475, uint32_t(5)); }); });
(void)({ const Value t140476 = P14_61913; ({ const Value t140477[] = {({ const Value t140480 = ({ const Value t140478 = rows2_61917; ({ const Value t140479[] = {Value(function(w9988, "", 1, {}, 2))}; invoke(t140478, NM(41), SITE(94071), t140479, uint32_t(1)); }); }); ({ const Value t140481[] = {({ const Value t140482 = rows2_61917; ({ const Value t140483[] = {Value(function(w9989, "", 1, {}, 2))}; invoke(t140482, NM(41), SITE(94072), t140483, uint32_t(1)); }); })}; invoke(t140480, NM(360), SITE(94073), t140481, uint32_t(1)); }); }), ({ const Value t140484 = K_61910; ({ const Value t140485[] = {G.BLACK10_1908, Value(0.16)}; invoke(t140484, NM(188), SITE(94074), t140485, uint32_t(2)); }); }), Value(0.6)}; invoke(t140476, NM(205), SITE(94075), t140477, uint32_t(3)); }); });
(void)({ const Value t140486 = P14_61913; ({ const Value t140487[] = {Value(8.5), Value(0.0), Value(5.0), Value(3.4), ({ const Value t140488 = T4_61912; ({ const Value t140489[] = {listed({Value(150.0), Value(142.0), Value(126.0)})}; invoke(t140488, NM(197), SITE(94076), t140489, uint32_t(1)); }); })}; invoke(t140486, NM(204), SITE(94077), t140487, uint32_t(5)); }); });
(void)({ const Value t140490 = P14_61913; ({ const Value t140491[] = {Value(9.4), Value(1.9), Value(1.3), Value(0.45), dk_61916, Value(false)}; invoke(t140490, NM(204), SITE(94078), t140491, uint32_t(6)); }); });
(void)({ const Value t140492 = P14_61913; ({ const Value t140493[] = {Value(11.8), Value(1.9), Value(1.3), Value(0.45), dk_61916, Value(false)}; invoke(t140492, NM(204), SITE(94079), t140493, uint32_t(6)); }); });
for (Walk t140494(listed({listed({Value((-4.6)), Value(7.9), Value(1.2)}), listed({Value(4.8), Value(7.8), Value(0.9)}), listed({Value(10.0), Value(3.5), Value(1.6)})})); t140494.next();) { const Value t140495 = listOf(t140494.now()); Value a2_61921 = element(t140495, 0.0); Value b_61922 = element(t140495, 1.0); Value w_61923 = element(t140495, 2.0);
(void)({ const Value t140496 = P14_61913; ({ const Value t140497[] = {({ const Value t140498[] = {Value(double(i32((num(a2_61921) * 10.0)) | i32(0.0))), a2_61921, b_61922, w_61923, Value(0.4), Value(9.0), Value(0.5)}; call(G.blob2_1930, undefined, t140498, uint32_t(7)); }), ({ const Value t140499 = T4_61912; ({ const Value t140500[] = {listed({Value(96.0), Value(128.0), Value(66.0)})}; invoke(t140499, NM(197), SITE(94080), t140500, uint32_t(1)); }); }), Value(false)}; invoke(t140496, NM(203), SITE(94081), t140497, uint32_t(3)); }); });
}
{ double e_61924 = 0.0;
for (; (e_61924 < 3.0); (e_61924 = (e_61924 + 1.0))) {
(void)({ const Value t140502[] = {K_61910, ({ Value t140503 = add(get(i_61911, NM(81), SITE(94082)), Value(14.0)); add(t140503, Value((e_61924 * 2.1))); }), Value(50.6), Value(({ double t140504 = e_61924; (t140504 + double(i32(num(get(i_61911, NM(72), SITE(94083)))) & i32(3.0))); }))}; call(G.scoot_1973, undefined, t140502, uint32_t(4)); });
} }
(void)({ const Value t140505 = K_61910; ({ const Value t140506[] = {Value((num(get(i_61911, NM(81), SITE(94084))) - 7.6)), Value(50.8), ({ Obj* t140507 = object(3); copyInto(t140507, ({ const Value t140508 = K_61910; ({ const Value t140509[] = {get(i_61911, NM(72), SITE(94085))}; invoke(t140508, NM(323), SITE(94086), t140509, uint32_t(1)); }); })); t140507->put(NM(10), TX(607)); t140507->put(NM(85), Value(1.0)); Value{t140507}; })}; invoke(t140505, NM(96), SITE(94087), t140506, uint32_t(3)); }); });
return undefined;
}
// coco 71638
Value w10120(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t143289[] = {Value(7.0), ({ const Value t143290[] = {G.palm3_1932}; call(G.mid3_1941, undefined, t143290, uint32_t(1)); })}; call(G.set6_1924, undefined, t143289, uint32_t(2)); });
}
// berg 71685
Value w10134(const Call& c) { Globals& G = *now_; (void)c;     Value X_62961 = c[0]; Value z_62962 = c[1]; Value base9_62963 = c[2]; Value k_62964 = c[3]; Value sd_62965 = c[4]; 
Value n3_62966 = ({ const Value t143379[] = {sd_62965, k_62964, X_62961, z_62962}; call(G.roll_2031, undefined, t143379, uint32_t(4)); }); double off3_62967 = Jmax(0.0, (num(z_62962) - 45.0)); Value a2_62968 = ({ const Value t143380[] = {sd_62965, k_62964, Value((num(X_62961) / ((num(z_62962) * 0.3) + 420.0)))}; call(G.ridge3_2032, undefined, t143380, uint32_t(3)); }); Value low9_62969 = ({ Value t143382 = add(base9_62963, Value(((num(({ const Value t143381[] = {Value(off3_62967), Value(10.0), Value(260.0)}; call(G.ease_28, undefined, t143381, uint32_t(3)); })) * 9.0) * num(n3_62966)))); add(t143382, Value(((Jmin(off3_62967, 2600.0) * 0.06) * num(add(Value((0.4 + (1.3 * num(a2_62968)))), n3_62966))))); });
if (less(z_62962, Value(2600.0), 0)) {
return low9_62969;
}
Value cut3_62970 = ({ const Value t143383[] = {sd_62965, add(k_62964, Value(300.0)), Value((num(X_62961) / ((num(z_62962) * 0.07) + 260.0)))}; call(G.noise_30, undefined, t143383, uint32_t(3)); }); double top2_62971 = (less(z_62962, Value(20000.0), 1) ? 1500.0 : 1250.0);
return add(low9_62969, ({ const Value t143384[] = {Value((150.0 * num(a2_62968))), Value((top2_62971 * ({ double t143389 = ({ double t143387 = (0.8 + (0.16 * num(({ const Value t143385[] = {cut3_62970, Value((-0.2)), Value(0.1)}; call(G.ease_28, undefined, t143385, uint32_t(3)); })))); (t143387 + (0.12 * num(({ const Value t143386[] = {cut3_62970, Value(0.24), Value(0.38)}; call(G.ease_28, undefined, t143386, uint32_t(3)); })))); }); (t143389 - (0.3 * num(({ const Value t143388[] = {Value((-num(cut3_62970))), Value(0.28), Value(0.5)}; call(G.ease_28, undefined, t143388, uint32_t(3)); })))); }))), ({ const Value t143390[] = {Value(std::log(num(z_62962))), Value(std::log(2600.0)), Value(std::log(6200.0))}; call(G.ease_28, undefined, t143390, uint32_t(3)); })}; call(G.mix_26, undefined, t143384, uint32_t(3)); }));
}
// herders 72816
Value w10213(const Call& c) { Globals& G = *now_; (void)c;     Value K_63530 = c[0]; Value q2_63531 = c[1]; Value T4_63532 = c[2]; 
double dir_63533 = (less(({ const Value t145152 = T4_63532; ({ const Value t145153[] = {Value(1.0)}; invoke(t145152, NM(97), SITE(96817), t145153, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t145155 = listOf(({ const Value t145154[] = {K_63530, T4_63532, Value(0.8), Value(36.0)}; call(G.pace2_2052, undefined, t145154, uint32_t(4)); })); Value u_63534 = element(t145155, 0.0); Value a2_63535 = element(t145155, 1.0); double n3_63536 = (5.0 + double(i32((num(({ const Value t145156 = T4_63532; ({ const Value t145157[] = {Value(2.0)}; invoke(t145156, NM(97), SITE(96818), t145157, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const Value t145158[] = {K_63530, a2_63535, Value(function(w10214, "", 0, {Value(n3_63536), K_63530, q2_63531, Value(dir_63533), u_63534}, 2))}; call(G.faded_2053, undefined, t145158, uint32_t(3)); });
return undefined;
}
// r 74808
Value f10374(double n3_64119, Value sd_64101, Box* e_64116) { Globals& G = *now_; 
return ({ const Value t146546[] = {sd_64101, add(Value(300.0), e_64116->v), Value(n3_64119)}; call(G.hash_29, undefined, t146546, uint32_t(3)); });
}
// bank 74979
Value w10400(const Call& c) { Globals& G = *now_; (void)c;     Value sd_64210 = c[0]; Value X_64211 = c[1]; 
return Value((214.0 + (34.0 * num(({ const Value t146629[] = {sd_64210, Value(1420.0), Value((num(X_64211) / 2600.0))}; call(G.noise_30, undefined, t146629, uint32_t(3)); })))));
}
// species 75371
Value w10412(const Call& c) { (void)c;     Value r_64223 = c[0]; 
return (less(r_64223, Value(0.5), 0) ? listed({TX(6739), Value(7.0), Value(12.0)}) : (less(r_64223, Value(0.7), 0) ? listed({TX(1017), Value(2.4), Value(4.0)}) : listed({TX(7380), Value(7.0), Value(12.0)})));
}
// seaoats 75879
Value w10458(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146909[] = {G.seaoats_2170}; call(G.soft4_2171, undefined, t146909, uint32_t(1)); });
}
// function 77208
Value w10544(const Call& c) { (void)c;     Value __65079 = c[0]; Value e_65080 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_65080) * 0.175))), Value((1.6 - (num(e_65080) * 0.025)))}), listed({Value(((-0.7) + (num(e_65080) * 0.175))), Value((2.5 - (num(e_65080) * 0.025)))})});
}
// bigwheel 79781
Value w10747(const Call& c) { Globals& G = *now_; (void)c;     Value K_66441 = c[0]; Value i_66442 = c[1]; Value T4_66443 = c[2]; 
Value P14_66444 = ({ const Value t153253[] = {K_66441, T4_66443}; call(G.P04_2217, undefined, t153253, uint32_t(2)); }); const Value t153254 = T4_66443; needObject(t153254); Value mat5_66445 = get(t153254, NM(197), SITE(101491)); Value m3_66446 = get(t153254, NM(191), SITE(101492)); Value r_66447 = get(t153254, NM(97), SITE(101493)); double R3_66448 = 58.0; double H5_66449 = 64.0; Value w_66450 = ({ const Value t153255[] = {listed({Value(236.0), Value(238.0), Value(236.0)})}; call(mat5_66445, undefined, t153255, uint32_t(1)); }); double a0_66451 = (num(get(K_66441, NM(94), SITE(101494))) * 0.012); Value q2_66452 = ({ Value t153257 = listed({get(G.NEON3_1911, NM(775), SITE(101495)), get(G.NEON3_1911, NM(1498), SITE(101496)), get(G.NEON3_1911, NM(2810), SITE(101497)), get(G.NEON3_1911, NM(864), SITE(101498))}); element(t153257, Jmod(std::floor(num(({ double t153256 = (num(get(K_66441, NM(94), SITE(101499))) / 9.0); add(Value(t153256), get(i_66442, NM(72), SITE(101500))); }))), 4.0)); });
(void)({ const Value t153258 = P14_66444; ({ const Value t153259[] = {listed({listed({listed({Value((-26.0)), Value(0.0)}), listed({Value(0.0), Value(H5_66449)})}), listed({listed({Value(26.0), Value(0.0)}), listed({Value(0.0), Value(H5_66449)})}), listed({listed({Value((-17.0)), Value(0.0)}), listed({Value(0.0), Value(H5_66449)})}), listed({listed({Value(17.0), Value(0.0)}), listed({Value(0.0), Value(H5_66449)})})}), w_66450, Value(Jmax(1.3, (1.4 * num(m3_66446))))}; invoke(t153258, NM(205), SITE(101501), t153259, uint32_t(3)); }); });
(void)({ const Value t153260 = P14_66444; ({ const Value t153261[] = {({ const Value t153262 = global(NM(126), SITE(101502)); ({ const Value t153263[] = {made(SHAPE(9), {Value(24.0)}), Value(function(w10749, "", 2, {Value(H5_66449), Value(a0_66451), Value(R3_66448)}, 2))}; invoke(t153262, NM(127), SITE(101503), t153263, uint32_t(2)); }); }), ({ const Value t153264 = K_66441; ({ const Value t153265[] = {({ const Value t153266 = K_66441; ({ const Value t153267[] = {({ const Value t153268 = K_66441; ({ const Value t153269[] = {get(i_66442, NM(74), SITE(101504)), ({ const Value t153270 = get(K_66441, NM(190), SITE(101505)); ({ const Value t153271[] = {listed({Value(206.0), Value(210.0), Value(210.0)})}; invoke(t153270, NM(229), SITE(101506), t153271, uint32_t(1)); }); })}; invoke(t153268, NM(248), SITE(101507), t153269, uint32_t(2)); }); }), get(get(K_66441, NM(190), SITE(101508)), NM(62), SITE(101509)), Value((0.4 * (1.0 - num(get(get(K_66441, NM(190), SITE(101510)), NM(223), SITE(101511))))))}; invoke(t153266, NM(189), SITE(101512), t153267, uint32_t(3)); }); }), Value(0.6)}; invoke(t153264, NM(188), SITE(101513), t153265, uint32_t(2)); }); }), Value(0.7)}; invoke(t153260, NM(205), SITE(101514), t153261, uint32_t(3)); }); });

(void)({ const Value t153272 = P14_66444; ({ const Value t153273[] = {f10750(1.0, R3_66448, H5_66449), w_66450, Value(Jmax(1.4, (1.2 * num(m3_66446))))}; invoke(t153272, NM(205), SITE(101515), t153273, uint32_t(3)); }); });
(void)({ const Value t153274 = P14_66444; ({ const Value t153275[] = {f10750(0.94, R3_66448, H5_66449), w_66450, Value(1.0)}; invoke(t153274, NM(205), SITE(101516), t153275, uint32_t(3)); }); });
(void)({ const Value t153276[] = {K_66441, P14_66444, f10750(0.97, R3_66448, H5_66449), q2_66452, Value(1.4)}; call(G.tube4_1918, undefined, t153276, uint32_t(5)); });
{ double e_66462 = 0.0;
for (; (e_66462 < 30.0); (e_66462 = (e_66462 + 1.0))) {
{
const Value t153279 = listOf(f10748((a0_66451 + ({ double t153278 = (e_66462 / 30.0); (t153278 * G.TAU40_2208); })), 1.045, R3_66448, H5_66449)); Value x_66463 = element(t153279, 0.0); Value y_66464 = element(t153279, 1.0);
(void)({ const Value t153280 = P14_66444; ({ const Value t153281[] = {x_66463, y_66464, Value(1.9), ({ const Value t153282 = K_66441; ({ const Value t153283[] = {({ const Value t153284 = K_66441; ({ const Value t153285[] = {({ const Value t153286 = K_66441; ({ const Value t153287[] = {({ const Value t153288 = K_66441; ({ const Value t153289[] = {get(i_66442, NM(74), SITE(101517)), ({ const Value t153290 = get(K_66441, NM(190), SITE(101518)); ({ const Value t153291[] = {listed({Value(120.0), Value(160.0), Value(180.0)})}; invoke(t153290, NM(229), SITE(101519), t153291, uint32_t(1)); }); })}; invoke(t153288, NM(248), SITE(101520), t153289, uint32_t(2)); }); }), get(get(K_66441, NM(190), SITE(101521)), NM(62), SITE(101522)), Value((0.3 * (1.0 - num(get(get(K_66441, NM(190), SITE(101523)), NM(223), SITE(101524))))))}; invoke(t153286, NM(189), SITE(101525), t153287, uint32_t(3)); }); }), q2_66452, Value((0.5 * num(get(get(K_66441, NM(190), SITE(101526)), NM(179), SITE(101527)))))}; invoke(t153284, NM(189), SITE(101528), t153285, uint32_t(3)); }); })}; invoke(t153282, NM(188), SITE(101529), t153283, uint32_t(1)); }); }), Value(less(m3_66446, Value(0.7), 1))}; invoke(t153280, NM(207), SITE(101530), t153281, uint32_t(5)); }); });
}
} }
(void)({ const Value t153292 = P14_66444; ({ const Value t153293[] = {Value(0.0), Value(H5_66449), Value(3.4), w_66450}; invoke(t153292, NM(207), SITE(101531), t153293, uint32_t(4)); }); });
(void)({ const Value t153294 = P14_66444; ({ const Value t153295[] = {Value((-46.0)), Value(0.0), Value(92.0), Value(9.0), ({ const Value t153296[] = {listed({Value(222.0), Value(214.0), Value(200.0)})}; call(mat5_66445, undefined, t153296, uint32_t(1)); })}; invoke(t153294, NM(204), SITE(101532), t153295, uint32_t(5)); }); });
(void)({ const Value t153297 = P14_66444; ({ const Value t153298[] = {Value((-40.0)), Value(1.0), Value(80.0), Value(4.0), ({ const Value t153299[] = {K_66441, Value(0.3)}; call(G.glass_2225, undefined, t153299, uint32_t(2)); })}; invoke(t153297, NM(204), SITE(101533), t153298, uint32_t(5)); }); });
if (less(get(get(K_66441, NM(190), SITE(101534)), NM(179), SITE(101535)), Value(0.01), 1)) {
(void)({ const Value t153300[] = {K_66441, ({ const Value t153301 = P14_66444; ({ const Value t153302[] = {Value(0.0)}; invoke(t153301, NM(76), SITE(101536), t153302, uint32_t(1)); }); }), ({ const Value t153303 = P14_66444; ({ const Value t153304[] = {Value(H5_66449)}; invoke(t153303, NM(198), SITE(101537), t153304, uint32_t(1)); }); }), Value((74.0 * num(m3_66446))), q2_66452, Value((0.34 * num(get(get(K_66441, NM(190), SITE(101538)), NM(179), SITE(101539)))))}; call(G.glow2_1917, undefined, t153300, uint32_t(6)); });
}
for (Walk t153305(listed({Value((-56.0)), Value(54.0), Value(64.0)})); t153305.next();) { Value x_66465 = t153305.now();
(void)({ double t153308 = (13.0 + (3.0 * num(({ const Value t153306[] = {add(x_66465, Value(80.0))}; call(r_66447, undefined, t153306, uint32_t(1)); })))); double t153309 = double(i32(num(add(get(i_66442, NM(72), SITE(101540)), x_66465))) & i32(1023.0)); f2761(K_66441, P14_66444, x_66465, Value(t153308), Value(t153309), ({ const Value t153307[] = {G.LEAF2_2213}; call(mat5_66445, undefined, t153307, uint32_t(1)); }), TX(1906)); });
}
return undefined;
}
// function 79803
Value w10755(const Call& c) { (void)c;     const Value t153377 = listOf(c[0]); Value x_66480 = element(t153377, 0.0); Value y_66481 = element(t153377, 1.0); 
return f10753(x_66480, y_66481);
}
// carriage 80089
Value w10784(const Call& c) { Globals& G = *now_; (void)c;     Value K_66681 = c[0]; Value q2_66682 = c[1]; Value T4_66683 = c[2]; 
double dir_66684 = (less(({ const Value t153983 = T4_66683; ({ const Value t153984[] = {Value(1.0)}; invoke(t153983, NM(97), SITE(101926), t153984, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); const Value t153986 = listOf(({ const Value t153985[] = {K_66681, T4_66683, Value(1.5), Value(36.0)}; call(G.pace3_2260, undefined, t153985, uint32_t(4)); })); Value u_66685 = element(t153986, 0.0); Value a2_66686 = element(t153986, 1.0); Value f3_66687 = get(T4_66683, NM(134), SITE(101927));
(void)({ const Value t153987[] = {K_66681, a2_66686, Value(function(w10785, "", 0, {q2_66682, Value(dir_66684), u_66685, K_66681, T4_66683, f3_66687}, 2))}; call(G.faded2_2261, undefined, t153987, uint32_t(3)); });
return undefined;
}
// city 80326
Value w10803(const Call& c) { Globals& G = *now_; (void)c;     Value X_66801 = c[0]; Value z_66802 = c[1]; Value base9_66803 = c[2]; Value k_66804 = c[3]; Value sd_66805 = c[4]; 
Value shore5_66806 = add(({ const Value t154321[] = {sd_66805, X_66801}; call(G.SHORE_1921, undefined, t154321, uint32_t(2)); }), Value(10.0)); Value n3_66807 = ({ const Value t154322[] = {sd_66805, k_66804, Value((num(X_66801) / 60.0))}; call(G.noise_30, undefined, t154322, uint32_t(3)); });
if (less(z_66802, shore5_66806, 0)) {
return ({ Value t154327 = ({ const Value t154323[] = {Value((num(base9_66803) - 0.06)), ({ const Value t154324[] = {Value(Jmax(2.0, (num(base9_66803) - 2.6))), Value(0.9), ({ const Value t154325[] = {z_66802, Value(80.0), shore5_66806}; call(G.ease_28, undefined, t154325, uint32_t(3)); })}; call(G.mix_26, undefined, t154324, uint32_t(3)); }), ({ const Value t154326[] = {z_66802, Value(66.0), Value(76.0)}; call(G.ease_28, undefined, t154326, uint32_t(3)); })}; call(G.mix_26, undefined, t154323, uint32_t(3)); }); add(t154327, Value((less(z_66802, Value(76.0), 1) ? (0.2 * num(n3_66807)) : 0.0))); });
}
return Value((-8.0));
}
// r 80465
Value f10823(Value n3_66863, Value K_66855, Value i_66856) { Globals& G = *now_; 
return ({ const Value t154438[] = {get(get(K_66855, NM(90), SITE(102188)), NM(72), SITE(102189)), add(Value(2780.0), n3_66863), i_66856}; call(G.hash_29, undefined, t154438, uint32_t(3)); });
}
// disc 82001
Value w10953(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_67222 = c[0]; Value y_67223 = c[1]; Value r_67224 = c[2]; Value v_67225 = c[3]; Value t155018 = c[4]; if (t155018.undef()) t155018 = Value(0.0); Value s2_67226 = t155018; 
const Value t155019 = self; needObject(t155019); Value c2_67227 = get(t155019, NM(99), SITE(102618));
(void)({ const Value t155020 = c2_67227; invoke(t155020, NM(132), SITE(102619), nullptr, uint32_t(0)); });
(void)({ const Value t155021 = c2_67227; ({ const Value t155022[] = {x_67222, y_67223, r_67224, Value(0.0), Value(G.TAU42_2353)}; invoke(t155021, NM(146), SITE(102620), t155022, uint32_t(5)); }); });
(void)({ const Value t155027 = (!truthy(({ const Value t155025 = global(NM(126), SITE(102622)); ({ const Value t155026[] = {v_67225}; invoke(t155025, NM(1505), SITE(102623), t155026, uint32_t(1)); }); })) ? v_67225 : ({ const Value t155023 = self; ({ const Value t155024[] = {v_67225}; invoke(t155023, NM(524), SITE(102621), t155024, uint32_t(1)); }); })); set(c2_67227, NM(49), t155027, SITE(102624)); t155027; });
(void)({ const Value t155028 = c2_67227; invoke(t155028, NM(134), SITE(102625), nullptr, uint32_t(0)); });
if (truthy(s2_67226)) {
{
(void)({ const Value t155029 = self; ({ const Value t155030[] = {s2_67226}; invoke(t155029, NM(196), SITE(102626), t155030, uint32_t(1)); }); });
(void)({ const Value t155031 = c2_67227; invoke(t155031, NM(136), SITE(102627), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// lookOf4 83749
Value w11129(const Call& c) { Globals& G = *now_; (void)c;     Value K_68043 = c[0]; Value Q_68044 = c[1]; 
return ({ const Value t156780 = Q_68044; Value t156779 = get(t156780, NM(351), SITE(103555)); if (!truthy(t156779)) { t156779 = ({ ({ const Value t156785 = (truthy(get(Q_68044, NM(755), SITE(103566))) ? ({ const Value t156781[] = {get(K_68043, NM(90), SITE(103557)), get(Q_68044, NM(755), SITE(103558))}; call(G.charOf_2380, undefined, t156781, uint32_t(2)); }) : ({ const Value t156782[] = {get(K_68043, NM(90), SITE(103559)), ({ const Value t156783[] = {get(K_68043, NM(90), SITE(103560)), Value((num(({ Value t156784 = get(get(Q_68044, NM(155), SITE(103561)), NM(100), SITE(103562)); add(t156784, get(get(Q_68044, NM(155), SITE(103563)), NM(169), SITE(103564))); })) / 2.0))}; call(G.underAt_2339, undefined, t156783, uint32_t(2)); }), get(Q_68044, NM(155), SITE(103565))}; call(G.charHall_2381, undefined, t156782, uint32_t(3)); })); set(Q_68044, NM(1160), t156785, SITE(103567)); t156785; }); (({ Obj* t156786 = object(2); copyInto(t156786, ({ Value t156787 = G.LOOKS2_2445; element(t156787, get(Q_68044, NM(9), SITE(103568))); })); copyInto(t156786, ({ Value t156788 = G.SQUARE2_2405; element(t156788, get(Q_68044, NM(1160), SITE(103569))); })); Value{t156786}; })); }); set(t156780, NM(351), t156779, SITE(103556)); } t156779; });
}
// open5 84633
Value w11149(const Call& c) { (void)c;     Value K_68094 = c[0]; Value t_68095 = c[1]; 
return ({ const bool t156845 = !!truthy(get(t_68095, NM(1348), SITE(103603))); !t156845 ? Value(t156845) : ({ const Value t156843 = get(t_68095, NM(1348), SITE(103604)); ({ const Value t156844[] = {Value(function(w11150, "", 1, {K_68094}, 2))}; invoke(t156843, NM(8), SITE(103605), t156844, uint32_t(1)); }); }); });
}
// sum2 85632
Value w11198(const Call& c) { (void)c;     Value q2_68268 = c[0]; 
return Value(Jmod(Jround(num(get(q2_68268, NM(100), SITE(103811)))), 1000.0));
}
// nextAir 85736
Value w11201(const Call& c) { (void)c;     Value K_68271 = c[0]; Value q2_68272 = c[1]; 
return ({ const Value t157255 = q2_68272; Value t157254 = get(t157255, NM(469), SITE(103815)); if (t157254.none()) { t157254 = ({ const Value t157256 = Value(function(w11202, "", 0, {q2_68272, K_68271}, 2)); call(t157256, undefined, nullptr, uint32_t(0)); }); set(t157255, NM(469), t157254, SITE(103816)); } t157254; });
}
// watchers 86409
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_68519 = c[0]; Value i_68520 = c[1]; 
(void)({ const Value t157933 = K_68519; ({ const Value t157934[] = {made(SHAPE(457), {TX(2059), Value(Jmod(num(get(i_68520, NM(72), SITE(104226))), 90.0)), Value((num(get(i_68520, NM(81), SITE(104227))) - 5.0)), Value(1.0), Value(0.0), Value(3.1), TX(7760), Value(0.0), Value(1.0), Value(true)}), get(i_68520, NM(74), SITE(104228)), Value(function(w11243, "", 1, {K_68519, i_68520}, 2))}; invoke(t157933, NM(1442), SITE(104229), t157934, uint32_t(3)); }); });
(void)({ const Value t157935[] = {K_68519, get(i_68520, NM(81), SITE(104230)), get(i_68520, NM(74), SITE(104231)), made(SHAPE(1729), {Value(1.0), element(G.HUE_2583, 0.0)})}; call(G.standing_2520, undefined, t157935, uint32_t(4)); });
(void)({ const Value t157936[] = {K_68519, add(get(i_68520, NM(81), SITE(104232)), Value(1.6)), get(i_68520, NM(74), SITE(104233)), made(SHAPE(1730), {Value(1.0), element(G.HUE_2583, 1.0), (truthy(Jmod(num(get(i_68520, NM(72), SITE(104234))), 3.0)) ? ({ 0.0; undefined; }) : TX(940))})}; call(G.standing_2520, undefined, t157936, uint32_t(4)); });
return undefined;
}
// H5 87490
double f11315(double x_68903, double W6_68899) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t159056[] = {Value(x_68903), Value(((-W6_68899) * 0.2)), Value(W6_68899)}; call(G.ease_28, undefined, t159056, uint32_t(3)); })), 1.6)));
}
// shade7 88442
Value w11415(const Call& c) { Globals& G = *now_; (void)c;     Value K_69413 = c[0]; Value t160162 = c[1]; if (t160162.undef()) t160162 = Value(0.3); Value a2_69414 = t160162; 
return ({ const Value t160163 = K_69413; ({ const Value t160164[] = {G.BLACK19_2622, a2_69414}; invoke(t160163, NM(188), SITE(105519), t160164, uint32_t(2)); }); });
}
// whole 89169
Value w11469(const Call& c) { Globals& G = *now_; (void)c;     Value n3_69752 = c[0]; Value f3_69753 = c[1]; Value K_69754 = c[2]; Value P14_69755 = c[3]; Value a2_69756 = c[4]; Value w_69757 = c[5]; Value s2_69758 = c[6]; Value X_69759 = c[7]; Value o_69760 = restArgs(c, 8); 
return ({ const Value t160773[] = {K_69754, glue({n3_69752, s2_69758, TX(102), Value(Jround(num(add(X_69759, a2_69756))))}), ({ const Value t160774 = P14_69755; ({ const Value t160775[] = {Value(0.0)}; invoke(t160774, NM(76), SITE(105796), t160775, uint32_t(1)); }); }), ({ const Value t160776 = P14_69755; ({ const Value t160777[] = {Value(0.0)}; invoke(t160776, NM(198), SITE(105797), t160777, uint32_t(1)); }); }), get(P14_69755, NM(191), SITE(105798)), listed({Value((num(a2_69756) - 5.0)), Value(90.0), add(add(a2_69756, w_69757), Value(5.0)), Value(2.0)}), Value(function(w11470, "", 2, {f3_69753, a2_69756, w_69757, s2_69758, X_69759, o_69760}, 2)), Value(function(w11471, "", 1, {P14_69755}, 2))}; call(G.kept4_1368, undefined, t160773, uint32_t(8)); });
}
// greenhouses 91509
Value w11550(const Call& c) { Globals& G = *now_; (void)c;     Value K_70238 = c[0]; Value i_70239 = c[1]; Value T4_70240 = c[2]; 
Value P14_70241 = ({ const Value t161642[] = {K_70238, T4_70240}; call(G.at6_2743, undefined, t161642, uint32_t(2)); }); Value f3_70242 = ({ const Value t161643[] = {K_70238}; call(G.near6_1913, undefined, t161643, uint32_t(1)); }); double n3_70243 = (4.0 + double(i32((num(({ const Value t161644 = T4_70240; ({ const Value t161645[] = {Value(1.0)}; invoke(t161644, NM(97), SITE(106243), t161645, uint32_t(1)); }); })) * 4.0)) | i32(0.0)));
{ double e_70244 = 0.0;
for (; (e_70244 < n3_70243); (e_70244 = (e_70244 + 1.0))) {
{
double a2_70245 = ((e_70244 - (n3_70243 / 2.0)) * 7.4); double on13_70246 = ({ Value t161650 = ({ const Value t161647[] = {K_70238}; call(G.eve3_2639, undefined, t161647, uint32_t(1)); }); (num(t161650) * (less(({ const Value t161648 = T4_70240; ({ const Value t161649[] = {Value((10.0 + e_70244))}; invoke(t161648, NM(97), SITE(106244), t161649, uint32_t(1)); }); }), Value(0.4), 0) ? 0.8 : 0.0)); });
(void)({ const Value t161651 = P14_70241; ({ const Value t161652[] = {listed({listed({Value(a2_70245), Value(0.0)}), listed({Value(a2_70245), Value(2.0), Value((a2_70245 + 0.8)), Value(2.8)}), listed({Value((a2_70245 + 3.3)), Value(4.6), Value((a2_70245 + 5.8)), Value(2.8)}), listed({Value((a2_70245 + 6.6)), Value(2.0), Value((a2_70245 + 6.6)), Value(0.0)})}), ({ const Value t161653 = K_70238; ({ const Value t161654[] = {({ const Value t161655 = K_70238; ({ const Value t161656[] = {({ const Value t161657 = K_70238; ({ const Value t161658[] = {({ const Value t161659 = get(K_70238, NM(190), SITE(106245)); ({ const Value t161660[] = {listed({Value(206.0), Value(216.0), Value(214.0)})}; invoke(t161659, NM(229), SITE(106246), t161660, uint32_t(1)); }); }), get(get(K_70238, NM(190), SITE(106247)), NM(238), SITE(106248)), Value(0.3)}; invoke(t161657, NM(189), SITE(106249), t161658, uint32_t(3)); }); }), listed({Value(255.0), Value(226.0), Value(170.0)}), Value(on13_70246)}; invoke(t161655, NM(189), SITE(106250), t161656, uint32_t(3)); }); }), Value(0.92)}; invoke(t161653, NM(188), SITE(106251), t161654, uint32_t(2)); }); })}; invoke(t161651, NM(456), SITE(106252), t161652, uint32_t(2)); }); });
(void)({ const Value t161661 = P14_70241; ({ const Value t161662[] = {listed({listed({listed({Value((a2_70245 + 3.3)), Value(0.0)}), listed({Value((a2_70245 + 3.3)), Value(3.7)})}), listed({listed({Value((a2_70245 + 0.4)), Value(2.0)}), listed({Value((a2_70245 + 6.2)), Value(2.0)})})}), ({ const Value t161663[] = {listed({Value(160.0), Value(166.0), Value(164.0)})}; call(f3_70242, undefined, t161663, uint32_t(1)); }), Value(0.8)}; invoke(t161661, NM(205), SITE(106253), t161662, uint32_t(3)); }); });
(void)({ const Value t161664 = P14_70241; ({ const Value t161665[] = {Value((a2_70245 + 2.3)), Value(0.0), Value(2.0), Value(2.0), ({ const Value t161666[] = {listed({Value(188.0), Value(198.0), Value(196.0)})}; call(f3_70242, undefined, t161666, uint32_t(1)); })}; invoke(t161664, NM(204), SITE(106254), t161665, uint32_t(5)); }); });
}
} }
(void)f3435(K_70238, P14_70241, (((-n3_70243) * 3.7) - 2.0), 2.8, listed({Value(226.0), Value(62.0), Value(70.0)}), TX(7806), undefined);
(void)f3435(K_70238, P14_70241, (((-n3_70243) * 3.7) - 3.4), 2.8, listed({Value(250.0), Value(246.0), Value(236.0)}), TX(7807), undefined);
return undefined;
}
// waterfall 91654
Value w11568(const Call& c) { Globals& G = *now_; (void)c;     Value K_70353 = c[0]; Value i_70354 = c[1]; Value T4_70355 = c[2]; 
Value P14_70356 = ({ const Value t161972[] = {K_70353, T4_70355}; call(G.at6_2743, undefined, t161972, uint32_t(2)); }); const Value t161973 = K_70353; needObject(t161973); Value c2_70357 = get(t161973, NM(99), SITE(106400)); Value L2_70358 = get(t161973, NM(190), SITE(106401)); Value q2_70359 = get(T4_70355, NM(197), SITE(106402)); double H5_70360 = (34.0 + (26.0 * num(({ const Value t161974 = T4_70355; ({ const Value t161975[] = {Value(1.0)}; invoke(t161974, NM(97), SITE(106403), t161975, uint32_t(1)); }); })))); double W6_70361 = (5.0 + (4.0 * num(({ const Value t161976 = T4_70355; ({ const Value t161977[] = {Value(2.0)}; invoke(t161976, NM(97), SITE(106404), t161977, uint32_t(1)); }); })))); Value white2_70362 = ({ const Value t161978 = K_70353; ({ const Value t161979[] = {({ const Value t161980 = K_70353; ({ const Value t161981[] = {get(i_70354, NM(74), SITE(106405)), ({ const Value t161982 = get(K_70353, NM(190), SITE(106406)); ({ const Value t161983[] = {listed({Value(226.0), Value(234.0), Value(238.0)})}; invoke(t161982, NM(229), SITE(106407), t161983, uint32_t(1)); }); })}; invoke(t161980, NM(248), SITE(106408), t161981, uint32_t(2)); }); }), Value(0.92)}; invoke(t161978, NM(188), SITE(106409), t161979, uint32_t(2)); }); });
(void)({ const Value t161984 = P14_70356; ({ const Value t161985[] = {listed({listed({Value((-74.0)), Value((-6.0))}), listed({Value((-52.0)), Value((H5_70360 * 0.3)), Value((-40.0)), Value((H5_70360 * 0.62))}), listed({Value((-20.0)), Value((H5_70360 * 1.16)), Value((-4.0)), Value((H5_70360 * 1.12))}), listed({Value(16.0), Value((H5_70360 * 1.2)), Value(40.0), Value((H5_70360 * 0.6))}), listed({Value(54.0), Value((H5_70360 * 0.3)), Value(78.0), Value((-6.0))})}), ({ const Value t161986[] = {listed({Value(62.0), Value(92.0), Value(54.0)})}; call(q2_70359, undefined, t161986, uint32_t(1)); })}; invoke(t161984, NM(456), SITE(106410), t161985, uint32_t(2)); }); });
{ double e_70364 = 0.0;
for (; (e_70364 < 26.0); (e_70364 = (e_70364 + 1.0))) {
{
double x_70365 = ((-66.0) + (e_70364 * 5.3));
if ((std::fabs(x_70365) > 17.0)) {
(void)({ const Value t161988[] = {K_70353, P14_70356, Value(x_70365), Value((10.0 + (7.0 * num(({ const Value t161989 = T4_70355; ({ const Value t161990[] = {Value((60.0 + e_70364))}; invoke(t161989, NM(97), SITE(106411), t161990, uint32_t(1)); }); }))))), (truthy(Jmod(e_70364, 3.0)) ? TX(2187) : TX(7775)), ({ const Value t161991[] = {({ Value t161992 = get(i_70354, NM(72), SITE(106412)); add(t161992, Value(e_70364)); }), Value(6.0)}; call(G.mod2_2693, undefined, t161991, uint32_t(2)); }), null, Value(Jmax(0.0, ((((H5_70360 * 1.02) * std::exp((-Jpow((x_70365 / 42.0), 2.0)))) - 7.0) - (6.0 * num(({ const Value t161993 = T4_70355; ({ const Value t161994[] = {Value((90.0 + e_70364))}; invoke(t161993, NM(97), SITE(106413), t161994, uint32_t(1)); }); }))))))}; call(G.grow2_2680, undefined, t161988, uint32_t(8)); });
}
}
} }
(void)({ const Value t161995 = P14_70356; ({ const Value t161996[] = {listed({listed({Value((-19.0)), Value((-4.0))}), listed({Value((-16.0)), Value((H5_70360 * 0.4))}), listed({Value((-12.0)), Value((H5_70360 * 0.8))}), listed({Value((-6.0)), Value((H5_70360 + 3.0))}), listed({Value(7.0), Value((H5_70360 + 4.0))}), listed({Value(14.0), Value((H5_70360 * 0.82))}), listed({Value(17.0), Value((H5_70360 * 0.4))}), listed({Value(21.0), Value((-4.0))})}), ({ const Value t161997[] = {listed({Value(98.0), Value(98.0), Value(90.0)})}; call(q2_70359, undefined, t161997, uint32_t(1)); })}; invoke(t161995, NM(203), SITE(106414), t161996, uint32_t(2)); }); });
(void)({ const Value t161998 = P14_70356; ({ const Value t161999[] = {listed({listed({listed({Value((-12.0)), Value((H5_70360 * 0.7))}), listed({Value((-9.0)), Value((H5_70360 * 0.3))}), listed({Value((-13.0)), Value(0.0)})}), listed({listed({Value(12.0), Value((H5_70360 * 0.74))}), listed({Value(10.0), Value((H5_70360 * 0.4))}), listed({Value(15.0), Value(4.0)})}), listed({listed({Value((-17.0)), Value((H5_70360 * 0.4))}), listed({Value((-12.0)), Value((H5_70360 * 0.2))})})}), ({ const Value t162000[] = {listed({Value(74.0), Value(76.0), Value(70.0)})}; call(q2_70359, undefined, t162000, uint32_t(1)); }), Value(1.0)}; invoke(t161998, NM(205), SITE(106415), t161999, uint32_t(3)); }); });
(void)({ const Value t162001 = P14_70356; ({ const Value t162002[] = {listed({listed({Value(((-W6_70361) / 2.0)), Value(H5_70360)}), listed({Value((W6_70361 / 2.0)), Value(H5_70360)}), listed({Value((W6_70361 * 0.62)), Value((H5_70360 * 0.5))}), listed({Value((W6_70361 * 0.8)), Value(0.0)}), listed({Value(((-W6_70361) * 0.8)), Value(0.0)}), listed({Value(((-W6_70361) * 0.56)), Value((H5_70360 * 0.5))})}), white2_70362, Value(false)}; invoke(t162001, NM(203), SITE(106416), t162002, uint32_t(3)); }); });
Value l_70363 = Value(array());
{ double e_70366 = 0.0;
for (; (e_70366 < 16.0); (e_70366 = (e_70366 + 1.0))) {
{
Value u_70367 = ({ Value t162004 = get(K_70353, NM(94), SITE(106417)); double t162005 = e_70366; f45(t162004, 0.5, t162005, Value(16.0), get(i_70354, NM(72), SITE(106418))); }); double x_70368 = (((num(({ const Value t162006 = T4_70355; ({ const Value t162007[] = {Value((20.0 + e_70366))}; invoke(t162006, NM(97), SITE(106419), t162007, uint32_t(1)); }); })) - 0.5) * W6_70361) * 1.1);
(void)({ const Value t162008 = l_70363; ({ const Value t162009[] = {listed({listed({Value(x_70368), Value((H5_70360 * (1.0 - num(u_70367))))}), listed({Value((x_70368 * 1.05)), Value(Jmax(0.0, ((H5_70360 * (1.0 - num(u_70367))) - 4.0)))})})}; invoke(t162008, NM(5), SITE(106420), t162009, uint32_t(1)); }); });
}
} }
(void)({ const Value t162010 = P14_70356; ({ const Value t162011[] = {l_70363, ({ const Value t162012 = K_70353; ({ const Value t162013[] = {({ const Value t162014 = K_70353; ({ const Value t162015[] = {get(i_70354, NM(74), SITE(106421)), ({ const Value t162016 = get(K_70353, NM(190), SITE(106422)); ({ const Value t162017[] = {listed({Value(168.0), Value(190.0), Value(200.0)})}; invoke(t162016, NM(229), SITE(106423), t162017, uint32_t(1)); }); })}; invoke(t162014, NM(248), SITE(106424), t162015, uint32_t(2)); }); }), Value(0.7)}; invoke(t162012, NM(188), SITE(106425), t162013, uint32_t(2)); }); }), Value(1.0)}; invoke(t162010, NM(205), SITE(106426), t162011, uint32_t(3)); }); });
(void)({ const Value t162018[] = {K_70353, P14_70356, Value(0.0), Value(0.0), Value(7.0), Value(9.0), Value(1.0), get(i_70354, NM(72), SITE(106427))}; call(G.steam_2688, undefined, t162018, uint32_t(8)); });
{ double e_70369 = 0.0;
for (; (e_70369 < 10.0); (e_70369 = (e_70369 + 1.0))) {
{
double x_70370 = ((e_70369 < 5.0) ? ((-26.0) + (e_70369 * 4.0)) : (10.0 + ((e_70369 - 5.0) * 4.0)));
(void)({ const Value t162020[] = {K_70353, P14_70356, Value(x_70370), Value((8.0 + (6.0 * num(({ const Value t162021 = T4_70355; ({ const Value t162022[] = {Value((40.0 + e_70369))}; invoke(t162021, NM(97), SITE(106428), t162022, uint32_t(1)); }); }))))), (truthy(Jmod(e_70369, 3.0)) ? TX(2187) : TX(2150)), ({ const Value t162023[] = {({ Value t162024 = get(i_70354, NM(72), SITE(106429)); add(t162024, Value(e_70369)); }), Value(6.0)}; call(G.mod2_2693, undefined, t162023, uint32_t(2)); }), null, Value((H5_70360 * (0.1 + (0.72 * ((e_70369 < 5.0) ? (e_70369 / 5.0) : (1.0 - ((e_70369 - 5.0) / 5.0)))))))}; call(G.grow2_2680, undefined, t162020, uint32_t(8)); });
}
} }
if (less(({ const Value t162025 = T4_70355; ({ const Value t162026[] = {Value(5.0)}; invoke(t162025, NM(97), SITE(106430), t162026, uint32_t(1)); }); }), Value(0.5), 0)) {
{
(void)({ const Value t162027[] = {K_70353, P14_70356, Value(((-W6_70361) - 6.0)), Value(4.0), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t162027, uint32_t(6)); });
}
}
return undefined;
}
// oden 93098
Value w11708(const Call& c) { Globals& G = *now_; (void)c;     Value K_71335 = c[0]; Value q2_71336 = c[1]; Value T4_71337 = c[2]; 
Value P14_71338 = ({ const Value t164861[] = {K_71335, T4_71337}; call(G.at7_2782, undefined, t164861, uint32_t(2)); });
(void)({ const Value t164862 = T4_71337; ({ const Value t164863[] = {get(T4_71337, NM(0), SITE(107951)), get(T4_71337, NM(33), SITE(107952)), Value(1.8)}; invoke(t164862, NM(281), SITE(107953), t164863, uint32_t(3)); }); });
(void)({ const Value t164864[] = {K_71335, P14_71338, Value(3.0), TX(2078), listed({Value(186.0), Value(50.0), Value(42.0)}), listed({listed({Value(200.0), Value(160.0), Value(100.0)}), listed({Value(236.0), Value(226.0), Value(200.0)}), listed({Value(150.0), Value(110.0), Value(70.0)})}), get(q2_71336, NM(78), SITE(107954))}; call(G.stand3_2789, undefined, t164864, uint32_t(7)); });
(void)({ const Value t164865[] = {K_71335, P14_71338, Value((-1.8)), Value(1.9), Value(0.5), Value(0.9), TX(26), listed({Value(214.0), Value(50.0), Value(40.0)})}; call(G.chochin_2652, undefined, t164865, uint32_t(8)); });
(void)({ const Value t164866[] = {K_71335, P14_71338, Value(0.3), Value(1.1), Value(0.5), Value(1.8), Value(1.0), get(q2_71336, NM(78), SITE(107955))}; call(G.steam_2688, undefined, t164866, uint32_t(8)); });
(void)({ const Value t164867 = K_71335; ({ const Value t164868[] = {Value((num(get(q2_71336, NM(81), SITE(107956))) - 0.2)), add(get(q2_71336, NM(74), SITE(107957)), Value(0.4)), ({ Obj* t164869 = object(4); copyInto(t164869, ({ const Value t164870 = K_71335; ({ const Value t164871[] = {get(q2_71336, NM(78), SITE(107958))}; invoke(t164870, NM(323), SITE(107959), t164871, uint32_t(1)); }); })); t164869->put(NM(102), TX(1954)); t164869->put(NM(115), Value(1.0)); t164869->put(NM(116), TX(1954)); Value{t164869}; })}; invoke(t164867, NM(96), SITE(107960), t164868, uint32_t(3)); }); });
{ double e_71339 = 0.0;
for (; (e_71339 < 2.0); (e_71339 = (e_71339 + 1.0))) {
(void)({ const Value t164873 = K_71335; ({ const Value t164874[] = {Value(({ double t164875 = (num(get(q2_71336, NM(81), SITE(107961))) - 1.0); (t164875 + (e_71339 * 1.3)); })), Value((num(get(q2_71336, NM(74), SITE(107962))) - 0.4)), ({ Obj* t164876 = object(4); copyInto(t164876, ({ const Value t164877 = K_71335; ({ const Value t164878[] = {({ Value t164879 = add(get(q2_71336, NM(78), SITE(107963)), Value(2.0)); add(t164879, Value(e_71339)); })}; invoke(t164877, NM(323), SITE(107964), t164878, uint32_t(1)); }); })); t164876->put(NM(84), TX(847)); t164876->put(NM(512), TX(1025)); t164876->put(NM(85), Value((truthy(e_71339) ? (-1.0) : 1.0))); Value{t164876}; })}; invoke(t164873, NM(96), SITE(107965), t164874, uint32_t(3)); }); });
} }
return undefined;
}
// anglers 93212
Value w11720(const Call& c) { Globals& G = *now_; (void)c;     Value K_71410 = c[0]; Value q2_71411 = c[1]; Value T4_71412 = c[2]; 
if ((less(({ const Value t165127 = get(K_71410, NM(62), SITE(108140)); ({ const Value t165128[] = {add(get(q2_71411, NM(81), SITE(108141)), Value(4.0)), Value(70.0)}; invoke(t165127, NM(6), SITE(108142), t165128, uint32_t(2)); }); }), Value(0.6), 1) && less(({ const Value t165129 = get(K_71410, NM(62), SITE(108143)); ({ const Value t165130[] = {add(get(q2_71411, NM(81), SITE(108144)), Value(4.0)), Value(96.0)}; invoke(t165129, NM(6), SITE(108145), t165130, uint32_t(2)); }); }), Value(0.6), 1))) {
return undefined;
}
double n3_71413 = (1.0 + double(i32((num(({ const Value t165131 = T4_71412; ({ const Value t165132[] = {Value(1.0)}; invoke(t165131, NM(97), SITE(108146), t165132, uint32_t(1)); }); })) * 2.0)) | i32(0.0))); Value P14_71414 = ({ const Value t165133[] = {K_71410, T4_71412}; call(G.at7_2782, undefined, t165133, uint32_t(2)); });
{ double j_71415 = 0.0;
for (; (j_71415 < n3_71413); (j_71415 = (j_71415 + 1.0))) {
{
(void)({ const Value t165135 = K_71410; ({ const Value t165136[] = {({ Value t165137 = get(q2_71411, NM(81), SITE(108147)); add(t165137, Value((j_71415 * 3.0))); }), get(q2_71411, NM(74), SITE(108148)), ({ Obj* t165138 = object(6); copyInto(t165138, ({ const Value t165139 = K_71410; ({ const Value t165140[] = {({ Value t165141 = get(q2_71411, NM(78), SITE(108149)); add(t165141, Value(j_71415)); })}; invoke(t165139, NM(323), SITE(108150), t165140, uint32_t(1)); }); })); t165138->put(NM(84), TX(847)); t165138->put(NM(512), TX(909)); t165138->put(NM(85), Value(1.0)); t165138->put(NM(115), Value(2.0)); t165138->put(NM(116), TX(7910)); Value{t165138}; })}; invoke(t165135, NM(96), SITE(108151), t165136, uint32_t(3)); }); });
double w_71416 = (0.08 * std::sin(({ double t165142 = (num(get(K_71410, NM(94), SITE(108152))) * 0.9); (t165142 + j_71415); })));
(void)({ const Value t165143 = P14_71414; ({ const Value t165144[] = {listed({listed({Value(((j_71415 * 3.0) + 0.4)), Value(0.9)}), listed({Value(((j_71415 * 3.0) + 1.6)), Value(2.6), Value(((j_71415 * 3.0) + 3.4)), Value((2.9 + w_71416))})}), null, get(T4_71412, NM(196), SITE(108153))}; invoke(t165143, NM(456), SITE(108154), t165144, uint32_t(3)); }); });
(void)({ const Value t165145 = P14_71414; ({ const Value t165146[] = {listed({listed({listed({Value(((j_71415 * 3.0) + 3.4)), Value((2.9 + w_71416))}), listed({Value(((j_71415 * 3.0) + 3.6)), Value(1.2)})})}), get(T4_71412, NM(196), SITE(108155)), Value(0.5)}; invoke(t165145, NM(205), SITE(108156), t165146, uint32_t(3)); }); });
(void)({ const Value t165147 = P14_71414; ({ const Value t165148[] = {Value(((j_71415 * 3.0) - 0.8)), Value(0.0), Value(0.5), Value(0.36), ({ const Value t165150 = ({ const Value t165149[] = {K_71410}; call(G.near6_1913, undefined, t165149, uint32_t(1)); }); ({ const Value t165151[] = {listed({Value(70.0), Value(130.0), Value(190.0)})}; call(t165150, undefined, t165151, uint32_t(1)); }); })}; invoke(t165147, NM(204), SITE(108157), t165148, uint32_t(5)); }); });
}
} }
return undefined;
}
// add8 93581
Value w11764(const Call& c) { Globals& G = *now_; (void)c;     Value name_71695 = c[0]; Value q2_71696 = c[1]; Value can5_71697 = c[2]; 
for (Walk t165876(listed({TX(555), TX(6138), TX(1340), TX(6139), TX(2069), TX(6140), TX(6141)})); t165876.next();) { Value k_71698 = t165876.now();
if (equal(Value(kindOf(element(q2_71696, k_71698))), TX(86))) {
(void)({ const Value t165878 = ({ const Value t165877[] = {element(q2_71696, k_71698)}; call(G.P28_2805, undefined, t165877, uint32_t(1)); }); put(q2_71696, k_71698, t165878); t165878; });
}
}
(void)({ const Value t165880 = G.CARS_574; const Value t165881 = name_71695; Value t165879 = element(t165880, t165881); if (!truthy(t165879)) { t165879 = q2_71696; put(t165880, t165881, t165879); } t165879; });
(void)({ const Value t165883 = G.CAN_606; const Value t165884 = name_71695; Value t165882 = element(t165883, t165884); if (!truthy(t165882)) { t165882 = can5_71697; put(t165883, t165884, t165882); } t165882; });
return undefined;
}
// function 95092
Value w11867(const Call& c) { (void)c;   Box* text2_72029 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value left_72067 = c.fn->held_()[1]; const Value own8_72066 = c.fn->held_()[2]; const Value n3_72069 = c.fn->held_()[3]; const Value out7_72026 = c.fn->held_()[4];  Value t3_72070 = c[0]; Value x_72071 = c[1]; Value y_72072 = c[2]; Value a2_72073 = restArgs(c, 3); 
(void)(text2_72029->v = Value(true));
if (!truthy(left_72067)) {
{
(void)({ const Value t166541 = element(own8_72066, n3_72069); ({ Arr* t166542 = array(5); t166542->push(out7_72026); t166542->push(t3_72070); t166542->push(x_72071); t166542->push(y_72072); spread(t166542, a2_72073); const Value t166542r = invoke(t166541, NM(272), SITE(108951), t166542->a, uint32_t(t166542->n)); keep(t166542); t166542r; }); });
return undefined;
}
}
Value M6_72074 = ({ const Value t166543 = out7_72026; invoke(t166543, NM(1291), SITE(108952), nullptr, uint32_t(0)); }); double wide3_72075 = ({ Value t166547 = get(({ const Value t166544 = out7_72026; ({ const Value t166545[] = {t3_72070}; invoke(t166544, NM(50), SITE(108953), t166545, uint32_t(1)); }); }), NM(51), SITE(108954)); Jmin(num(t166547), num(({ const Value t166546 = element(a2_72073, 0.0); !t166546.none() ? t166546 : Value(1000000000.0); }))); }); Value al_72076 = get(out7_72026, NM(52), SITE(108955)); Value cx_72077 = add(x_72071, Value((equal(al_72076, TX(34)) ? 0.0 : ((equal(al_72076, TX(32)) || equal(al_72076, TX(7946))) ? ((-wide3_72075) / 2.0) : (wide3_72075 / 2.0))))); Value X_72078 = ({ double t166549 = ({ double t166548 = (num(get(M6_72074, NM(100), SITE(108956))) * num(cx_72077)); (t166548 + (num(get(M6_72074, NM(99), SITE(108957))) * num(y_72072))); }); add(Value(t166549), get(M6_72074, NM(586), SITE(108958))); });
(void)({ const Value t166550 = out7_72026; ({ const Value t166551[] = {Value((-num(get(M6_72074, NM(100), SITE(108959))))), get(M6_72074, NM(169), SITE(108960)), Value((-num(get(M6_72074, NM(99), SITE(108961))))), get(M6_72074, NM(755), SITE(108962)), Value(({ double t166552 = (2.0 * num(X_72078)); (t166552 - num(get(M6_72074, NM(586), SITE(108963)))); })), get(M6_72074, NM(154), SITE(108964))}; invoke(t166550, NM(1008), SITE(108965), t166551, uint32_t(6)); }); });
(void)({ const Value t166553 = element(own8_72066, n3_72069); ({ Arr* t166554 = array(5); t166554->push(out7_72026); t166554->push(t3_72070); t166554->push(x_72071); t166554->push(y_72072); spread(t166554, a2_72073); const Value t166554r = invoke(t166553, NM(272), SITE(108966), t166554->a, uint32_t(t166554->n)); keep(t166554); t166554r; }); });
(void)({ const Value t166555 = out7_72026; ({ const Value t166556[] = {M6_72074}; invoke(t166555, NM(1008), SITE(108967), t166556, uint32_t(1)); }); });
return undefined;
}
// clip 95159
Value w11873(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value on13_72094 = c[0]; 
for (Walk t166583(({ Arr* t166584 = array(2); t166584->push(get(self, NM(351), SITE(108982))); spread(t166584, ({ const Value t166588 = ({ Value t166586; t166586 = ({ const Value t166587 = get(self, NM(2291), SITE(108983)); if (t166587.none()) goto L166585; invoke(t166587, NM(1114), SITE(108984), nullptr, uint32_t(0)); }); L166585: t166586; }); truthy(t166588) ? t166588 : Value(array()); })); Value{t166584}; })); t166583.next();) { Value c2_72095 = t166583.now();
if (truthy(on13_72094)) {
(void)({ const Value t166589 = Value(function(w11874, "", 0, {}, 2)); set(c2_72095, NM(254), t166589, SITE(108985)); t166589; });
} else {
(void)eraseName(c2_72095, NM(254));
}
}
return undefined;
}
// function 95222
Value w11879(const Call& c) { (void)c;      
return undefined;
}
// P14 97210
Value f12201(Value e_73702, double r_73703, double u_73704, Value pt_73690, Value f3_73698, Value o_73699) { 
Value p_73705 = ({ const Value t168946[] = {f3_73698, add(o_73699, Value(((std::sin(num(e_73702)) * r_73703) * 0.5))), Value(u_73704)}; call(pt_73690, undefined, t168946, uint32_t(3)); }); double d_73706 = (std::cos(num(e_73702)) * r_73703);
return listed({({ Value t168947 = element(p_73705, 0.0); add(t168947, Value((num(get(f3_73698, NM(86), SITE(110551))) * d_73706))); }), element(p_73705, 1.0), Value(({ Value t168948 = element(p_73705, 2.0); (num(t168948) - (num(get(f3_73698, NM(99), SITE(110552))) * d_73706)); }))});
}
// ccw 98066
Value w12287(const Call& c) { Globals& G = *now_; (void)c;     Value p_74161 = c[0]; 
return (less(({ const Value t169634[] = {p_74161}; call(G.area4_2979, undefined, t169634, uint32_t(1)); }), Value(0.0), 0) ? ({ const Value t169633 = ({ const Value t169632 = p_74161; invoke(t169632, NM(187), SITE(111208), nullptr, uint32_t(0)); }); invoke(t169633, NM(177), SITE(111209), nullptr, uint32_t(0)); }) : p_74161);
}
// cut3 100296
Value f12422(Value q3_74706, Value r_74707, Value p_74708, double u_74697, double w0_74696, Value at11_74623, Value side7_74657, Value oy_74607) { Globals& G = *now_; 
Value h4_74709 = ({ const Value t170920[] = {get(q3_74706, NM(155), SITE(112169)), get(r_74707, NM(155), SITE(112170)), Value(u_74697)}; call(G.mix_26, undefined, t170920, uint32_t(3)); });
return ({ Obj* t170921 = object(4); copyInto(t170921, q3_74706); t170921->put(NM(755), Value(w0_74696)); t170921->put(NM(155), h4_74709); t170921->put(NM(571), f12415(p_74708, Value((num(side7_74657) * num(add((less(side7_74657, Value(0.0), 0) ? get(p_74708, NM(1628), SITE(112171)) : get(p_74708, NM(1655), SITE(112172))), Value(w0_74696))))), h4_74709, oy_74607)); Value{t170921}; });
}
// function 100740
Value w12505(const Call& c) { Globals& G = *now_; (void)c;   Box* X_75143 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value W6_75139 = c.fn->held_()[1];  Value e_75144 = c[0]; 
return Value(({ double t171727 = std::fabs(({ double t171725 = ({ Value t171724 = get(e_75144, NM(81), SITE(112865)); (num(t171724) - num(X_75143->v)); }); (t171725 - (num(W6_75139) / 2.0)); })); less(Value(t171727), ({ Value t171726 = get(G.STOP_527, NM(127), SITE(112866)); add(t171726, Value((num(W6_75139) / 2.0))); }), 0); }));
}
// quad 101032
Value f12552(Value L2_75424, Value a2_75425, Value b_75426, Value y02_75427, Value y12_75428, double ua_75429, double ub_75430, Value c2_75399) { 
double va_75431 = ({ double t172332 = (num(get(c2_75399, NM(599), SITE(113632))) - num(y02_75427)); (t172332 / ({ Value t172331 = get(c2_75399, NM(599), SITE(113633)); (num(t172331) - num(get(c2_75399, NM(598), SITE(113634)))); })); }); double vb_75432 = ({ double t172334 = (num(get(c2_75399, NM(599), SITE(113635))) - num(y12_75428)); (t172334 / ({ Value t172333 = get(c2_75399, NM(599), SITE(113636)); (num(t172333) - num(get(c2_75399, NM(598), SITE(113637)))); })); });
(void)({ const Value t172335 = L2_75424; ({ const Value t172336[] = {element(a2_75425, 0.0), add(element(a2_75425, 2.0), y02_75427), element(a2_75425, 1.0), Value(ua_75429), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y02_75427), element(b_75426, 1.0), Value(ub_75430), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y12_75428), element(b_75426, 1.0), Value(ub_75430), Value(vb_75432), element(a2_75425, 0.0), add(element(a2_75425, 2.0), y02_75427), element(a2_75425, 1.0), Value(ua_75429), Value(va_75431), element(b_75426, 0.0), add(element(b_75426, 2.0), y12_75428), element(b_75426, 1.0), Value(ub_75430), Value(vb_75432), element(a2_75425, 0.0), add(element(a2_75425, 2.0), y12_75428), element(a2_75425, 1.0), Value(ua_75429), Value(vb_75432)}; invoke(t172335, NM(5), SITE(113638), t172336, uint32_t(30)); }); });
return undefined;
}
// function 104334
Value w12779(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76289 = c.fn->held_()[0]; const Value back4_76290 = c.fn->held_()[1]; const Value hats_76293 = c.fn->held_()[2];  const Value t175070 = listOf(c[0]); Value x_76294 = element(t175070, 0.0); Value y_76295 = element(t175070, 1.0); Value col_76296 = element(t175070, 2.0); Value i_76297 = c[1]; 
if (truthy(get(get(P14_76289, NM(80), SITE(115122)), NM(514), SITE(115123)))) {
return undefined;
}
(void)({ Value t175071 = element(listed({listed({Value(186.0), Value(142.0), Value(112.0)}), listed({Value(112.0), Value(78.0), Value(56.0)}), listed({Value(176.0), Value(130.0), Value(102.0)})}), i_76297); Value t175072 = ({ 0.0; undefined; }); f4049(P14_76289, x_76294, y_76295, 1.0, col_76296, t175071, t175072, Value(!truthy(back4_76290))); });
Value h4_76298 = element(hats_76293, i_76297);
(void)({ const Value t175073 = P14_76289; ({ const Value t175074[] = {({ const Value t175075[] = {x_76294, add(y_76295, Value(5.0)), Value(14.0), Value(2.6)}; call(G.ov_3163, undefined, t175075, uint32_t(4)); }), h4_76298}; invoke(t175073, NM(154), SITE(115124), t175074, uint32_t(2)); }); });
(void)({ const Value t175076 = P14_76289; ({ const Value t175077[] = {glue({TX(2295), Value((num(x_76294) - 8.6)), TX(25), add(y_76295, Value(5.0)), TX(2312), Value((num(x_76294) - 8.0)), TX(25), add(y_76295, Value(15.0)), TX(183), add(x_76294, Value(8.0)), TX(25), add(y_76295, Value(15.0)), TX(183), add(x_76294, Value(8.6)), TX(25), add(y_76295, Value(5.0)), TX(2297)}), h4_76298}; invoke(t175076, NM(154), SITE(115125), t175077, uint32_t(2)); }); });
(void)({ const Value t175078 = P14_76289; ({ const Value t175079[] = {glue({TX(2295), Value((num(x_76294) - 8.6)), TX(25), add(y_76295, Value(5.0)), TX(2312), Value((num(x_76294) - 8.0)), TX(25), add(y_76295, Value(15.0)), TX(183), add(x_76294, Value(8.0)), TX(25), add(y_76295, Value(15.0)), TX(183), add(x_76294, Value(8.6)), TX(25), add(y_76295, Value(5.0)), TX(2297)}), add(y_76295, Value(5.0)), add(y_76295, Value(13.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t175078, NM(192), SITE(115126), t175079, uint32_t(4)); }); });
return undefined;
}
// back 104473
Value w12789(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76322 = c[0]; 
Value g_76323 = ({ const Value t175270[] = {Value(222.0), Value(88.0), Value(292.0), Value(82.0), Value(10.0), Value(0.0), Value(2.0)}; call(G.pan_3164, undefined, t175270, uint32_t(7)); });
(void)({ const Value t175271[] = {P14_76322, g_76323, Value(222.0), Value(294.0), Value(3.0)}; call(G.one5_3205, undefined, t175271, uint32_t(5)); });
(void)({ const Value t175272 = P14_76322; ({ const Value t175273[] = {TX(8131), Value(2.0), TX(1408), Value(0.9)}; invoke(t175272, NM(156), SITE(115182), t175273, uint32_t(4)); }); });
(void)({ const Value t175274[] = {P14_76322, g_76323, Value(function(w12790, "", 0, {P14_76322}, 2))}; call(G.inside7_3169, undefined, t175274, uint32_t(3)); });
(void)({ const Value t175275 = P14_76322; ({ const Value t175276[] = {({ const Value t175277[] = {Value((-98.0)), Value(74.0), Value(98.0), Value(206.0), Value(5.0)}; call(G.bx_3162, undefined, t175277, uint32_t(5)); }), Value(0.9), TX(2299), Value(0.7)}; invoke(t175275, NM(156), SITE(115183), t175276, uint32_t(4)); }); });
(void)({ const Value t175278[] = {P14_76322, Value((-80.0)), Value(80.0), Value(156.0), Value(198.0), Value(7.0)}; call(G.vents_3225, undefined, t175278, uint32_t(6)); });
(void)({ const Value t175279[] = {P14_76322, Value((-80.0)), Value(80.0), Value(82.0), Value(106.0), Value(4.0)}; call(G.vents_3225, undefined, t175279, uint32_t(6)); });
(void)({ const Value t175280 = P14_76322; ({ const Value t175281[] = {TX(8132), Value(0.5), TX(2299), Value(0.5)}; invoke(t175280, NM(156), SITE(115184), t175281, uint32_t(4)); }); });
(void)({ const Value t175282[] = {P14_76322, listed({listed({Value(104.0), Value(88.0)}), listed({Value(121.0), Value(88.0)}), listed({Value(121.0), Value(136.0)}), listed({Value(104.0), Value(136.0)})}), TX(8105), Value(true), Value(1.4), TX(2304)}; call(G.lam_5878, undefined, t175282, uint32_t(6)); });
(void)({ const Value t175283[] = {P14_76322, Value(54.0), Value(74.0), TX(2304), Value(126.0), Value(116.0), Value(0.0)}; call(G.bump2_5881, undefined, t175283, uint32_t(7)); });
(void)({ const Value t175284[] = {P14_76322, Value(122.0), TX(1685)}; call(G.plate3_5882, undefined, t175284, uint32_t(3)); });
(void)({ const Value t175285 = P14_76322; ({ const Value t175286[] = {({ const Value t175287[] = {Value(102.0), Value(312.0), Value(109.0), Value(316.0), Value(1.0)}; call(G.bx_3162, undefined, t175287, uint32_t(5)); }), TX(22)}; invoke(t175285, NM(169), SITE(115185), t175286, uint32_t(2)); }); });
(void)({ const Value t175288[] = {P14_76322, Value(84.0), Value(100.0), Value(214.0), Value(322.0), Value(5.0)}; call(G.rungs_3206, undefined, t175288, uint32_t(6)); });
(void)({ const Value t175289[] = {P14_76322, Value((-92.0)), Value(52.0), Value(5.0)}; call(G.pipe2_3177, undefined, t175289, uint32_t(4)); });
return undefined;
}
// function 104651
Value w12811(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_76352 = c.fn->held_()[0];   
(void)({ const Value t175548 = P14_76352; ({ const Value t175549[] = {({ const Value t175550[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175550, uint32_t(4)); }), listed({Value(54.0), Value(78.0), Value(66.0)})}; invoke(t175548, NM(154), SITE(115257), t175549, uint32_t(2)); }); });
(void)({ const Value t175551 = P14_76352; ({ const Value t175552[] = {({ const Value t175553[] = {Value((-122.0)), Value(262.0), Value(122.0), Value(320.0)}; call(G.bx_3162, undefined, t175553, uint32_t(4)); }), Value(262.0), Value(316.0), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.3), TX(1408), Value(0.1)}), listed({Value(1.0), TX(1551), Value(0.2)})})}; invoke(t175551, NM(192), SITE(115258), t175552, uint32_t(4)); }); });
return undefined;
}
// back 105028
Value w12838(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76414 = c[0]; 
Value e_76415 = ({ const Value t175813[] = {Value(0.0), Value(240.0), Value(98.0), Value(94.0)}; call(G.ov_3163, undefined, t175813, uint32_t(4)); });
(void)({ const Value t175814 = P14_76414; ({ const Value t175815[] = {e_76415, Value(0.9), TX(2299), Value(0.6)}; invoke(t175814, NM(156), SITE(115321), t175815, uint32_t(4)); }); });
(void)({ const Value t175816 = P14_76414; ({ const Value t175817[] = {e_76415, Value(146.0), Value(334.0), listed({listed({Value(0.0), TX(1408), Value(0.28)}), listed({Value(0.4), TX(1408), Value(0.0)}), listed({Value(0.75), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t175816, NM(192), SITE(115322), t175817, uint32_t(4)); }); });
(void)({ const Value t175818 = P14_76414; ({ const Value t175819[] = {({ const Value t175820[] = {Value((-116.0)), Value(224.0), Value(116.0), Value(240.0)}; call(G.bx_3162, undefined, t175820, uint32_t(4)); }), Value((-116.0)), Value(116.0), listed({listed({Value(0.0), TX(1551), Value(0.0)}), listed({Value(0.4), TX(1551), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.0)})})}; invoke(t175818, NM(1708), SITE(115323), t175819, uint32_t(4)); }); });
(void)({ const Value t175821[] = {P14_76414, Value(44.0), Value(70.0), Value(112.0), Value(356.0), Value(9.0)}; call(G.rungs_3206, undefined, t175821, uint32_t(6)); });
(void)({ const Value t175822 = P14_76414; ({ const Value t175823[] = {({ const Value t175824[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3162, undefined, t175824, uint32_t(5)); }), listed({Value(206.0), Value(112.0), Value(34.0)})}; invoke(t175822, NM(154), SITE(115324), t175823, uint32_t(2)); }); });
(void)({ const Value t175825 = P14_76414; ({ const Value t175826[] = {({ const Value t175827[] = {Value((-50.0)), Value(214.0), Value((-10.0)), Value(244.0), Value(1.0)}; call(G.bx_3162, undefined, t175827, uint32_t(5)); }), Value(1.6), TX(1408), Value(0.9)}; invoke(t175825, NM(156), SITE(115325), t175826, uint32_t(4)); }); });
(void)({ const Value t175828 = P14_76414; ({ const Value t175829[] = {TX(8155), Value(1.6), TX(1408), Value(0.9)}; invoke(t175828, NM(156), SITE(115326), t175829, uint32_t(4)); }); });
(void)({ const Value t175830 = P14_76414; ({ const Value t175831[] = {({ const Value t175832[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3161, undefined, t175832, uint32_t(4)); }), listed({Value(190.0), Value(50.0), Value(38.0)})}; invoke(t175830, NM(154), SITE(115327), t175831, uint32_t(2)); }); });
(void)({ const Value t175833 = P14_76414; ({ const Value t175834[] = {({ const Value t175835[] = {listed({Value((-86.0)), Value(214.0), Value(1.0)}), listed({Value((-72.0)), Value(228.0), Value(1.0)}), listed({Value((-86.0)), Value(242.0), Value(1.0)}), listed({Value((-100.0)), Value(228.0), Value(1.0)})}; call(G.pp_3161, undefined, t175835, uint32_t(4)); }), Value(0.8), TX(1551), Value(0.7)}; invoke(t175833, NM(156), SITE(115328), t175834, uint32_t(4)); }); });
(void)({ const Value t175836 = P14_76414; ({ const Value t175837[] = {({ const Value t175838[] = {Value(100.0), Value(128.0), Value(8.0)}; call(G.ov_3163, undefined, t175838, uint32_t(3)); }), TX(2318)}; invoke(t175836, NM(169), SITE(115329), t175837, uint32_t(2)); }); });
(void)({ const Value t175839 = P14_76414; ({ const Value t175840[] = {({ const Value t175841[] = {Value(100.0), Value(128.0), Value(6.0)}; call(G.ov_3163, undefined, t175841, uint32_t(3)); }), TX(1408)}; invoke(t175839, NM(169), SITE(115330), t175840, uint32_t(2)); }); });
(void)({ const Value t175842 = P14_76414; ({ const Value t175843[] = {({ const Value t175844[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t175844, uint32_t(5)); }), TX(2317)}; invoke(t175842, NM(154), SITE(115331), t175843, uint32_t(2)); }); });
(void)({ const Value t175845 = P14_76414; ({ const Value t175846[] = {({ const Value t175847[] = {Value((-46.0)), Value(124.0), Value(26.0), Value(158.0), Value(3.0)}; call(G.bx_3162, undefined, t175847, uint32_t(5)); }), Value(124.0), Value(158.0), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t175845, NM(192), SITE(115332), t175846, uint32_t(4)); }); });
(void)({ const Value t175848 = P14_76414; ({ const Value t175849[] = {TX(8156), Value(0.7), TX(1408), Value(0.7)}; invoke(t175848, NM(156), SITE(115333), t175849, uint32_t(4)); }); });
(void)({ const Value t175850 = P14_76414; ({ const Value t175851[] = {({ const Value t175852[] = {Value((-28.0)), Value(141.0), Value(6.0)}; call(G.ov_3163, undefined, t175852, uint32_t(3)); }), TX(2318)}; invoke(t175850, NM(154), SITE(115334), t175851, uint32_t(2)); }); });
(void)({ const Value t175853 = P14_76414; ({ const Value t175854[] = {({ const Value t175855[] = {Value(8.0), Value(141.0), Value(6.0)}; call(G.ov_3163, undefined, t175855, uint32_t(3)); }), TX(2318)}; invoke(t175853, NM(154), SITE(115335), t175854, uint32_t(2)); }); });
(void)f4060(P14_76414, 118.0, undefined);
return undefined;
}
// function 107643
Value w13035(const Call& c) { (void)c;   const Value P14_76914 = c.fn->held_()[0];   
return f4074(P14_76914, 98.0, 112.0, 90.0);
}
// dash 109545
Value w13108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_77385 = c[0]; 
Value TW_77386 = listed({Value(226.0), Value(229.0), Value(230.0)});
(void)({ const Value t182547 = P14_77385; ({ const Value t182548[] = {({ const Value t182549[] = {TX(9117)}; call(G.s_3291, undefined, t182549, uint32_t(1)); }), listed({Value(92.0), Value(96.0), Value(99.0)})}; invoke(t182547, NM(154), SITE(117585), t182548, uint32_t(2)); }); });
(void)({ const Value t182550 = P14_77385; ({ const Value t182551[] = {({ const Value t182552[] = {TX(9117)}; call(G.s_3291, undefined, t182552, uint32_t(1)); }), Value((-62.0)), Value((-16.0)), listed({listed({Value(0.0), listed({Value(30.0), Value(33.0), Value(35.0)}), Value(1.0)}), listed({Value(0.6), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.6)})})}; invoke(t182550, NM(192), SITE(117586), t182551, uint32_t(4)); }); });
(void)({ const Value t182553 = P14_77385; ({ const Value t182554[] = {({ const Value t182555[] = {TX(9118)}; call(G.s_3291, undefined, t182555, uint32_t(1)); }), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t182553, NM(154), SITE(117587), t182554, uint32_t(2)); }); });
(void)({ const Value t182556 = P14_77385; ({ const Value t182557[] = {({ const Value t182558[] = {TX(9118)}; call(G.s_3291, undefined, t182558, uint32_t(1)); }), Value((-17.4)), Value((-12.6)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.5)})})}; invoke(t182556, NM(192), SITE(117588), t182557, uint32_t(4)); }); });
for (Walk t182559(listed({Value((-22.0)), Value((-6.0)), Value(10.0), Value(26.0), Value(42.0), Value(58.0), Value(74.0)})); t182559.next();) { Value x_77393 = t182559.now();
(void)({ const Value t182560 = P14_77385; ({ const Value t182561[] = {glue({TX(2295), x_77393, TX(9119), add(x_77393, Value(12.0)), TX(9120)}), Value(0.7), TX(1408), Value(0.9)}; invoke(t182560, NM(156), SITE(117589), t182561, uint32_t(4)); }); });
}
(void)({ const Value t182562 = P14_77385; ({ const Value t182563[] = {({ const Value t182564[] = {TX(9121)}; call(G.s_3291, undefined, t182564, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182562, NM(156), SITE(117590), t182563, uint32_t(4)); }); });
(void)({ const Value t182565 = P14_77385; ({ const Value t182566[] = {({ const Value t182567[] = {TX(9122)}; call(G.s_3291, undefined, t182567, uint32_t(1)); }), Value(0.7), TX(1408), Value(1.0)}; invoke(t182565, NM(156), SITE(117591), t182566, uint32_t(4)); }); });
Value K_77388 = ({ const Value t182568[] = {TX(9123)}; call(G.s_3291, undefined, t182568, uint32_t(1)); });
(void)({ const Value t182569 = P14_77385; ({ const Value t182570[] = {K_77388, listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t182569, NM(154), SITE(117592), t182570, uint32_t(2)); }); });
(void)({ const Value t182571 = P14_77385; ({ const Value t182572[] = {K_77388, Value((-45.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.45)}), listed({Value(1.0), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.35)})})}; invoke(t182571, NM(192), SITE(117593), t182572, uint32_t(4)); }); });
(void)({ const Value t182573 = P14_77385; ({ const Value t182574[] = {K_77388, Value(0.4), TX(1408), Value(0.8)}; invoke(t182573, NM(156), SITE(117594), t182574, uint32_t(4)); }); });
(void)({ const Value t182575 = P14_77385; ({ const Value t182576[] = {TX(9124), Value(0.3), listed({Value(90.0), Value(96.0), Value(100.0)}), Value(0.5)}; invoke(t182575, NM(156), SITE(117595), t182576, uint32_t(4)); }); });
(void)({ const Value t182577 = P14_77385; ({ const Value t182578[] = {({ const Value t182579[] = {Value((-10.6)), Value((-29.6)), Value(1.1)}; call(G.ring3_3294, undefined, t182579, uint32_t(3)); }), TX(1410), Value(0.85)}; invoke(t182577, NM(154), SITE(117596), t182578, uint32_t(3)); }); });
(void)({ const Value t182580 = P14_77385; ({ const Value t182581[] = {({ const Value t182582[] = {Value(28.0), Value((-22.4)), Value(2.5)}; call(G.ring3_3294, undefined, t182582, uint32_t(3)); }), TX(1408)}; invoke(t182580, NM(154), SITE(117597), t182581, uint32_t(2)); }); });
(void)({ const Value t182583 = P14_77385; ({ const Value t182584[] = {({ const Value t182585[] = {Value(28.0), Value((-22.4)), Value(2.1)}; call(G.ring3_3294, undefined, t182585, uint32_t(3)); }), listed({Value(196.0), Value(62.0), Value(44.0)})}; invoke(t182583, NM(154), SITE(117598), t182584, uint32_t(2)); }); });
(void)({ const Value t182586 = P14_77385; ({ const Value t182587[] = {({ const Value t182588[] = {Value(27.4), Value((-21.7)), Value(0.8)}; call(G.ring3_3294, undefined, t182588, uint32_t(3)); }), TX(1551), Value(0.3)}; invoke(t182586, NM(154), SITE(117599), t182587, uint32_t(3)); }); });
for (Walk t182589(listed({Value((-27.6)), Value((-30.4))})); t182589.next();) { Value y_77394 = t182589.now();
{
(void)({ const Value t182590 = P14_77385; ({ const Value t182591[] = {({ const Value t182592[] = {Value(28.6), y_77394, Value(1.0)}; call(G.ring3_3294, undefined, t182592, uint32_t(3)); }), TX(2336)}; invoke(t182590, NM(154), SITE(117600), t182591, uint32_t(2)); }); });
(void)({ const Value t182593 = P14_77385; ({ const Value t182594[] = {glue({TX(9125), y_77394, TX(9126), add(y_77394, Value(0.5))}), Value(0.7), listed({Value(220.0), Value(224.0), Value(226.0)}), Value(1.0)}; invoke(t182593, NM(156), SITE(117601), t182594, uint32_t(4)); }); });
}
}
(void)({ const Value t182595 = P14_77385; ({ const Value t182596[] = {({ const Value t182597[] = {Value(23.4), Value((-36.4)), Value(13.0), Value(5.4), Value(0.4)}; call(G.box4_3295, undefined, t182597, uint32_t(5)); }), TX(1408)}; invoke(t182595, NM(154), SITE(117602), t182596, uint32_t(2)); }); });
{ double y_77395 = (-38.2);
for (; (y_77395 < (-34.0)); (void)(y_77395 = (y_77395 + 1.2))) {
(void)({ const Value t182599 = P14_77385; ({ const Value t182600[] = {glue({TX(9127), Value(y_77395), TX(9128), Value(y_77395)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t182599, NM(156), SITE(117603), t182600, uint32_t(4)); }); });
} }
Value Q_77389 = ({ const Value t182601[] = {TX(9129)}; call(G.s_3291, undefined, t182601, uint32_t(1)); });
(void)({ const Value t182602 = P14_77385; ({ const Value t182603[] = {Q_77389, listed({Value(38.0), Value(41.0), Value(44.0)})}; invoke(t182602, NM(154), SITE(117604), t182603, uint32_t(2)); }); });
(void)({ const Value t182604 = P14_77385; ({ const Value t182605[] = {Q_77389, Value(0.35), TX(1408), Value(0.8)}; invoke(t182604, NM(156), SITE(117605), t182605, uint32_t(4)); }); });
for (Walk t182606(listed({Value((-20.8)), Value((-24.4))})); t182606.next();) { Value y_77396 = t182606.now();
{ double x_77397 = 41.0;
for (; (x_77397 < 57.0); (void)(x_77397 = (x_77397 + 3.0))) {
{
(void)({ const Value t182608 = P14_77385; ({ const Value t182609[] = {({ const Value t182610[] = {Value(x_77397), y_77396, Value(1.0)}; call(G.ring3_3294, undefined, t182610, uint32_t(3)); }), TX(1408)}; invoke(t182608, NM(154), SITE(117606), t182609, uint32_t(2)); }); });
(void)({ const Value t182611 = P14_77385; ({ const Value t182612[] = {({ const Value t182613[] = {Value(x_77397), y_77396, Value(0.5)}; call(G.ring3_3294, undefined, t182613, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t182611, NM(154), SITE(117607), t182612, uint32_t(2)); }); });
}
} }
}
for (Walk t182614(listed({Value((-29.4)), Value((-34.2))})); t182614.next();) { Value y_77398 = t182614.now();
{ double x_77399 = 41.6;
for (; (x_77399 < 56.0); (void)(x_77399 = (x_77399 + 4.4))) {
{
(void)({ const Value t182616 = P14_77385; ({ const Value t182617[] = {({ const Value t182618[] = {Value(x_77399), y_77398, Value(3.6), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182618, uint32_t(5)); }), TX(1408)}; invoke(t182616, NM(154), SITE(117608), t182617, uint32_t(2)); }); });
(void)({ const Value t182619 = P14_77385; ({ const Value t182620[] = {({ const Value t182621[] = {Value(x_77399), y_77398, Value(3.6), Value(3.6), Value(0.3)}; call(G.box4_3295, undefined, t182621, uint32_t(5)); }), Value(0.25), listed({Value(96.0), Value(102.0), Value(107.0)}), Value(0.6)}; invoke(t182619, NM(156), SITE(117609), t182620, uint32_t(4)); }); });
}
} }
}
{ double x_77400 = 41.0;
for (; (x_77400 < 57.0); (void)(x_77400 = (x_77400 + 3.0))) {
{
(void)({ const Value t182623 = P14_77385; ({ const Value t182624[] = {({ const Value t182625[] = {Value(x_77400), Value((-39.4)), Value(1.0)}; call(G.ring3_3294, undefined, t182625, uint32_t(3)); }), TX(1408)}; invoke(t182623, NM(154), SITE(117610), t182624, uint32_t(2)); }); });
(void)({ const Value t182626 = P14_77385; ({ const Value t182627[] = {({ const Value t182628[] = {Value(x_77400), Value((-39.4)), Value(0.5)}; call(G.ring3_3294, undefined, t182628, uint32_t(3)); }), listed({Value(96.0), Value(102.0), Value(107.0)})}; invoke(t182626, NM(154), SITE(117611), t182627, uint32_t(2)); }); });
}
} }
for (Walk t182629(listed({listed({Value(42.6), listed({Value(30.0), Value(33.0), Value(36.0)})}), listed({Value(47.0), listed({Value(206.0), Value(210.0), Value(212.0)})}), listed({Value(51.4), listed({Value(190.0), Value(40.0), Value(34.0)})})})); t182629.next();) { const Value t182630 = listOf(t182629.now()); Value x_77401 = element(t182630, 0.0); Value c2_77402 = element(t182630, 1.0);
{
(void)({ const Value t182631 = P14_77385; ({ const Value t182632[] = {({ const Value t182633[] = {x_77401, Value((-45.0)), Value(3.0), Value(4.6), Value(0.4)}; call(G.box4_3295, undefined, t182633, uint32_t(5)); }), TX(1408)}; invoke(t182631, NM(154), SITE(117612), t182632, uint32_t(2)); }); });
(void)({ const Value t182634 = P14_77385; ({ const Value t182635[] = {({ const Value t182636[] = {x_77401, Value((-44.6)), Value(2.0), Value(3.2), Value(0.3)}; call(G.box4_3295, undefined, t182636, uint32_t(5)); }), c2_77402}; invoke(t182634, NM(154), SITE(117613), t182635, uint32_t(2)); }); });
}
}
Value Z5_77390 = ({ const Value t182637[] = {TX(9130)}; call(G.s_3291, undefined, t182637, uint32_t(1)); });
(void)({ const Value t182638 = P14_77385; ({ const Value t182639[] = {Z5_77390, listed({Value(26.0), Value(28.0), Value(30.0)})}; invoke(t182638, NM(154), SITE(117614), t182639, uint32_t(2)); }); });
(void)({ const Value t182640 = P14_77385; ({ const Value t182641[] = {Z5_77390, Value(0.35), TX(1408), Value(0.8)}; invoke(t182640, NM(156), SITE(117615), t182641, uint32_t(4)); }); });
(void)({ const Value t182642 = P14_77385; ({ const Value t182643[] = {({ const Value t182644[] = {TX(9131)}; call(G.s_3291, undefined, t182644, uint32_t(1)); }), TX(1408)}; invoke(t182642, NM(154), SITE(117616), t182643, uint32_t(2)); }); });
{ double y_77403 = (-36.0);
for (; (y_77403 < (-31.6)); (void)(y_77403 = (y_77403 + 1.1))) {
(void)({ const Value t182646 = P14_77385; ({ const Value t182647[] = {glue({TX(9132), Value(y_77403), TX(9133), Value(y_77403)}), Value(0.4), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.9)}; invoke(t182646, NM(156), SITE(117617), t182647, uint32_t(4)); }); });
} }
(void)({ const Value t182648 = P14_77385; ({ const Value t182649[] = {({ const Value t182650[] = {TX(9134)}; call(G.s_3291, undefined, t182650, uint32_t(1)); }), listed({Value(60.0), Value(64.0), Value(67.0)})}; invoke(t182648, NM(154), SITE(117618), t182649, uint32_t(2)); }); });
(void)({ const Value t182651 = P14_77385; ({ const Value t182652[] = {({ const Value t182653[] = {TX(9134)}; call(G.s_3291, undefined, t182653, uint32_t(1)); }), Value((-20.0)), Value(34.0), listed({listed({Value(0.0), listed({Value(120.0), Value(125.0), Value(128.0)}), Value(0.7)}), listed({Value(1.0), listed({Value(150.0), Value(155.0), Value(158.0)}), Value(0.5)})})}; invoke(t182651, NM(192), SITE(117619), t182652, uint32_t(4)); }); });
(void)({ const Value t182654 = P14_77385; ({ const Value t182655[] = {({ const Value t182656[] = {TX(9135)}; call(G.s_3291, undefined, t182656, uint32_t(1)); }), Value(1.1), TX(1408), Value(0.9)}; invoke(t182654, NM(156), SITE(117620), t182655, uint32_t(4)); }); });
(void)f13109(TX(9136), 3.2, P14_77385);
(void)f13109(({ const Value t182657[] = {TX(9137)}; call(G.s_3291, undefined, t182657, uint32_t(1)); }), 3.6, P14_77385);
(void)f13109(TX(9138), 3.6, P14_77385);
(void)({ const Value t182658 = P14_77385; ({ const Value t182659[] = {({ const Value t182660[] = {TX(9139)}; call(G.s_3291, undefined, t182660, uint32_t(1)); }), TW_77386}; invoke(t182658, NM(154), SITE(117621), t182659, uint32_t(2)); }); });
(void)({ const Value t182661 = P14_77385; ({ const Value t182662[] = {({ const Value t182663[] = {TX(9139)}; call(G.s_3291, undefined, t182663, uint32_t(1)); }), Value((-30.0)), Value((-20.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1408), Value(0.02)})})}; invoke(t182661, NM(192), SITE(117622), t182662, uint32_t(4)); }); });
(void)({ const Value t182664 = P14_77385; ({ const Value t182665[] = {({ const Value t182666[] = {Value((-41.6)), Value((-26.0)), Value(3.8)}; call(G.ring3_3294, undefined, t182666, uint32_t(3)); }), TX(1408)}; invoke(t182664, NM(154), SITE(117623), t182665, uint32_t(2)); }); });
(void)({ const Value t182667 = P14_77385; ({ const Value t182668[] = {({ const Value t182669[] = {Value((-41.6)), Value((-26.0)), Value(2.8)}; call(G.ring3_3294, undefined, t182669, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.8)}; invoke(t182667, NM(156), SITE(117624), t182668, uint32_t(4)); }); });
(void)({ const Value t182670 = P14_77385; ({ const Value t182671[] = {({ const Value t182672[] = {Value((-42.4)), Value((-25.0)), Value(0.9)}; call(G.ring3_3294, undefined, t182672, uint32_t(3)); }), TX(1551), Value(0.25)}; invoke(t182670, NM(154), SITE(117625), t182671, uint32_t(3)); }); });
(void)({ const Value t182673 = P14_77385; ({ const Value t182674[] = {({ const Value t182675[] = {Value((-70.0)), Value((-13.6)), Value(5.4), Value(5.8)}; call(G.ring3_3294, undefined, t182675, uint32_t(4)); }), TX(1408)}; invoke(t182673, NM(154), SITE(117626), t182674, uint32_t(2)); }); });
(void)({ const Value t182676 = P14_77385; ({ const Value t182677[] = {({ const Value t182678[] = {Value((-70.8)), Value((-13.6)), Value(4.4), Value(4.9)}; call(G.ring3_3294, undefined, t182678, uint32_t(4)); }), listed({Value(120.0), Value(138.0), Value(148.0)})}; invoke(t182676, NM(154), SITE(117627), t182677, uint32_t(2)); }); });
(void)({ const Value t182679 = P14_77385; ({ const Value t182680[] = {({ const Value t182681[] = {Value((-70.8)), Value((-13.6)), Value(4.4), Value(4.9)}; call(G.ring3_3294, undefined, t182681, uint32_t(4)); }), Value((-18.0)), Value((-9.0)), listed({listed({Value(0.0), listed({Value(92.0), Value(100.0), Value(84.0)}), Value(0.9)}), listed({Value(0.45), listed({Value(92.0), Value(100.0), Value(84.0)}), Value(0.8)}), listed({Value(0.5), listed({Value(176.0), Value(192.0), Value(200.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(140.0), Value(164.0), Value(180.0)}), Value(0.7)})})}; invoke(t182679, NM(192), SITE(117628), t182680, uint32_t(4)); }); });
(void)({ const Value t182682 = P14_77385; ({ const Value t182683[] = {({ const Value t182684[] = {TX(8518)}; call(G.s_3291, undefined, t182684, uint32_t(1)); }), TX(1408)}; invoke(t182682, NM(154), SITE(117629), t182683, uint32_t(2)); }); });
(void)({ const Value t182685 = P14_77385; ({ const Value t182686[] = {({ const Value t182687[] = {TX(9140)}; call(G.s_3291, undefined, t182687, uint32_t(1)); }), TX(1408)}; invoke(t182685, NM(154), SITE(117630), t182686, uint32_t(2)); }); });
(void)({ const Value t182688 = P14_77385; ({ const Value t182689[] = {({ const Value t182690[] = {TX(9141)}; call(G.s_3291, undefined, t182690, uint32_t(1)); }), listed({Value(52.0), Value(64.0), Value(72.0)})}; invoke(t182688, NM(154), SITE(117631), t182689, uint32_t(2)); }); });
return undefined;
}
// draw 112021
Value w13223(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78001 = c[0]; 
(void)({ const Value t187648[] = {P14_78001, TX(10046), Value(2.6), TX(2317)}; call(G.tube6_3343, undefined, t187648, uint32_t(4)); });
(void)({ const Value t187649[] = {P14_78001, ({ const Value t187650[] = {TX(10047)}; call(G.run4_3319, undefined, t187650, uint32_t(1)); }), Value(1.1), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3343, undefined, t187649, uint32_t(5)); });
(void)({ const Value t187651 = P14_78001; ({ const Value t187652[] = {({ const Value t187653[] = {Value(24.0), Value((-4.6)), Value(6.4), Value(7.0), Value(1.4)}; call(G.box5_3321, undefined, t187653, uint32_t(5)); }), TX(1408)}; invoke(t187651, NM(169), SITE(119276), t187652, uint32_t(2)); }); });
(void)({ const Value t187654 = P14_78001; ({ const Value t187655[] = {({ const Value t187656[] = {Value(27.0), Value(0.4), Value(1.1)}; call(G.ov2_3320, undefined, t187656, uint32_t(3)); }), TX(22), Value(0.9)}; invoke(t187654, NM(169), SITE(119277), t187655, uint32_t(3)); }); });
(void)({ const Value t187657[] = {P14_78001, TX(10048), Value(5.6), TX(1408), Value(0.1)}; call(G.tube6_3343, undefined, t187657, uint32_t(5)); });
(void)({ const Value t187658 = P14_78001; ({ const Value t187659[] = {({ const Value t187660[] = {Value(20.0), Value(3.0), Value(5.0), Value(5.0), Value(1.2)}; call(G.box5_3321, undefined, t187660, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t187658, NM(169), SITE(119278), t187659, uint32_t(2)); }); });
return undefined;
}
// bonnet 112281
Value w13231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78043 = c[0]; 
Value f3_78044 = ({ const Value t188127[] = {TX(10133)}; call(G.half2_3316, undefined, t188127, uint32_t(1)); });
(void)({ const Value t188128 = P14_78043; ({ const Value t188129[] = {f3_78044, listed({Value(24.0), Value(27.0), Value(29.0)})}; invoke(t188128, NM(154), SITE(119433), t188129, uint32_t(2)); }); });
(void)({ const Value t188130 = P14_78043; ({ const Value t188131[] = {f3_78044, Value((-30.0)), Value((-10.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t188130, NM(192), SITE(119434), t188131, uint32_t(4)); }); });
(void)({ const Value t188132 = P14_78043; ({ const Value t188133[] = {({ const Value t188134[] = {TX(10134)}; call(G.arch_3317, undefined, t188134, uint32_t(1)); }), Value(1.0), TX(1430), Value(1.0)}; invoke(t188132, NM(156), SITE(119435), t188133, uint32_t(4)); }); });
(void)({ const Value t188135 = P14_78043; ({ const Value t188136[] = {({ const Value t188137[] = {TX(10135)}; call(G.arch_3317, undefined, t188137, uint32_t(1)); }), Value(0.4), TX(2299), Value(0.7)}; invoke(t188135, NM(156), SITE(119436), t188136, uint32_t(4)); }); });
return undefined;
}
// draw 114611
Value w13346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78669 = c[0]; 

for (Walk t192085(listed({Value(14.0), Value(166.0), Value(270.0)})); t192085.next();) { Value a2_78680 = t192085.now();
(void)f13347(a2_78680, undefined, P14_78669);
}
(void)({ const Value t192086[] = {P14_78669, Value(19.8), Value(2.1), listed({Value(150.0), Value(92.0), Value(40.0)}), listed({Value(214.0), Value(160.0), Value(92.0)})}; call(G.rim3_3413, undefined, t192086, uint32_t(5)); });
(void)({ const Value t192087 = P14_78669; ({ const Value t192088[] = {({ const Value t192089[] = {Value(0.0), Value(0.0), Value(19.8)}; call(G.el_3403, undefined, t192089, uint32_t(3)); }), Value(0.3), listed({Value(60.0), Value(32.0), Value(14.0)}), Value(0.8)}; invoke(t192087, NM(156), SITE(120991), t192088, uint32_t(4)); }); });
(void)({ const Value t192090 = P14_78669; ({ const Value t192091[] = {({ const Value t192092[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192092, uint32_t(3)); }), TX(1407)}; invoke(t192090, NM(154), SITE(120992), t192091, uint32_t(2)); }); });
(void)({ const Value t192093 = P14_78669; ({ const Value t192094[] = {({ const Value t192095[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192095, uint32_t(3)); }), Value((-5.4)), Value(5.4), listed({listed({Value(0.0), TX(2317)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t192093, NM(192), SITE(120993), t192094, uint32_t(4)); }); });
(void)({ const Value t192096 = P14_78669; ({ const Value t192097[] = {({ const Value t192098[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.el_3403, undefined, t192098, uint32_t(3)); }), Value(0.35), TX(1408), Value(0.7)}; invoke(t192096, NM(156), SITE(120994), t192097, uint32_t(4)); }); });
(void)({ const Value t192099 = P14_78669; ({ const Value t192100[] = {({ const Value t192101[] = {Value(0.0), Value(0.0), Value(3.4)}; call(G.el_3403, undefined, t192101, uint32_t(3)); }), TX(1408)}; invoke(t192099, NM(154), SITE(120995), t192100, uint32_t(2)); }); });
(void)({ const Value t192102 = P14_78669; ({ const Value t192103[] = {({ const Value t192104[] = {Value(0.0), Value(0.0), Value(2.9)}; call(G.el_3403, undefined, t192104, uint32_t(3)); }), listed({Value(58.0), Value(54.0), Value(40.0)})}; invoke(t192102, NM(154), SITE(120996), t192103, uint32_t(2)); }); });
return undefined;
}
// dash 116321
Value w13411(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79126 = c[0]; 
Value T4_79127 = TX(11542);
(void)({ const Value t195003 = P14_79126; ({ const Value t195004[] = {T4_79127, listed({Value(27.0), Value(28.0), Value(28.0)})}; invoke(t195003, NM(154), SITE(122128), t195004, uint32_t(2)); }); });
(void)({ const Value t195005 = P14_79126; ({ const Value t195006[] = {TX(11543), Value((-34.0)), Value((-18.0)), listed({listed({Value(0.0), TX(1408), Value(0.2)}), listed({Value(0.6), listed({Value(70.0), Value(73.0), Value(73.0)}), Value(0.45)}), listed({Value(1.0), listed({Value(128.0), Value(131.0), Value(130.0)}), Value(0.75)})})}; invoke(t195005, NM(192), SITE(122129), t195006, uint32_t(4)); }); });
(void)({ const Value t195007 = P14_79126; ({ const Value t195008[] = {TX(11544), Value(0.35), TX(1408), Value(0.8)}; invoke(t195007, NM(156), SITE(122130), t195008, uint32_t(4)); }); });
(void)({ const Value t195009 = P14_79126; ({ const Value t195010[] = {TX(11545), TX(2336)}; invoke(t195009, NM(154), SITE(122131), t195010, uint32_t(2)); }); });
for (Walk t195011(listed({Value((-1.0)), Value(1.0)})); t195011.next();) { Value s2_79130 = t195011.now();
(void)({ const Value t195012 = P14_79126; ({ const Value t195013[] = {glue({TX(2295), Value((num(s2_79130) * 2.2)), TX(11546), Value((num(s2_79130) * 5.4)), TX(11547), Value((num(s2_79130) * 2.2)), TX(11548)}), listed({Value(38.0), Value(82.0), Value(60.0)})}; invoke(t195012, NM(154), SITE(122132), t195013, uint32_t(2)); }); });
}
for (Walk t195014(listed({listed({Value((-21.4)), Value((-30.6)), listed({Value(70.0), Value(74.0), Value(76.0)})}), listed({Value((-17.4)), Value((-33.6)), listed({Value(140.0), Value(26.0), Value(26.0)})})})); t195014.next();) { const Value t195015 = listOf(t195014.now()); Value x_79131 = element(t195015, 0.0); Value y_79132 = element(t195015, 1.0); Value c2_79133 = element(t195015, 2.0);
{
(void)({ const Value t195016 = P14_79126; ({ const Value t195017[] = {({ const Value t195018[] = {x_79131, y_79132, Value(1.9)}; call(G.ell_3370, undefined, t195018, uint32_t(3)); }), TX(1408)}; invoke(t195016, NM(154), SITE(122133), t195017, uint32_t(2)); }); });
(void)({ const Value t195019 = P14_79126; ({ const Value t195020[] = {({ const Value t195021[] = {x_79131, y_79132, Value(1.6)}; call(G.ell_3370, undefined, t195021, uint32_t(3)); }), Value(0.5), TX(2336), Value(0.9)}; invoke(t195019, NM(156), SITE(122134), t195020, uint32_t(4)); }); });
(void)({ const Value t195022 = P14_79126; ({ const Value t195023[] = {({ const Value t195024[] = {x_79131, y_79132, Value(1.0)}; call(G.ell_3370, undefined, t195024, uint32_t(3)); }), c2_79133}; invoke(t195022, NM(154), SITE(122135), t195023, uint32_t(2)); }); });
}
}
Value A3_79128 = TX(11549);
(void)({ const Value t195025 = P14_79126; ({ const Value t195026[] = {A3_79128, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), listed({Value(142.0), Value(146.0), Value(146.0)})}), listed({Value(0.5), listed({Value(186.0), Value(190.0), Value(189.0)})}), listed({Value(1.0), listed({Value(164.0), Value(168.0), Value(168.0)})})})}; invoke(t195025, NM(192), SITE(122136), t195026, uint32_t(4)); }); });
{
Value c2_79134 = get(P14_79126, NM(99), SITE(122137));
(void)({ const Value t195027 = c2_79134; invoke(t195027, NM(54), SITE(122138), nullptr, uint32_t(0)); });
(void)({ const Value t195028 = c2_79134; ({ const Value t195029[] = {({ const Value t195030[] = {A3_79128}; construct(global(NM(342), SITE(122139)), t195030, uint32_t(1)); })}; invoke(t195028, NM(254), SITE(122140), t195029, uint32_t(1)); }); });
{ double y_79135 = (-36.6); double i_79136 = 0.0;
for (; (y_79135 < (-21.0)); (void)(y_79135 = (y_79135 + 0.8)), (i_79136 = (i_79136 + 1.0))) {
(void)({ const Value t195032 = P14_79126; ({ const Value t195033[] = {glue({TX(11550), Value(y_79135), TX(11551), Value(y_79135)}), Value(0.22), (truthy(Jmod(i_79136, 2.0)) ? TX(1551) : listed({Value(96.0), Value(100.0), Value(102.0)})), Value(0.26)}; invoke(t195032, NM(156), SITE(122141), t195033, uint32_t(4)); }); });
} }
{ double x_79137 = 18.6;
for (; (x_79137 < 53.0); (void)(x_79137 = (x_79137 + 0.8))) {
(void)({ const Value t195035 = P14_79126; ({ const Value t195036[] = {glue({TX(2295), Value(x_79137), TX(11552), Value(x_79137), TX(11553)}), Value(0.16), listed({Value(96.0), Value(100.0), Value(102.0)}), Value(0.3)}; invoke(t195035, NM(156), SITE(122142), t195036, uint32_t(4)); }); });
} }
(void)({ const Value t195037 = c2_79134; invoke(t195037, NM(61), SITE(122143), nullptr, uint32_t(0)); });
}
(void)({ const Value t195038 = P14_79126; ({ const Value t195039[] = {A3_79128, Value(0.4), TX(1408), Value(0.8)}; invoke(t195038, NM(156), SITE(122144), t195039, uint32_t(4)); }); });
(void)({ const Value t195040 = P14_79126; ({ const Value t195041[] = {({ const Value t195042[] = {Value(35.4), Value((-26.0)), Value(2.6)}; call(G.ell_3370, undefined, t195042, uint32_t(3)); }), TX(1408)}; invoke(t195040, NM(154), SITE(122145), t195041, uint32_t(2)); }); });
(void)({ const Value t195043 = P14_79126; ({ const Value t195044[] = {({ const Value t195045[] = {Value(35.4), Value((-26.0)), Value(2.4)}; call(G.ell_3370, undefined, t195045, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.7)}; invoke(t195043, NM(156), SITE(122146), t195044, uint32_t(4)); }); });
(void)({ const Value t195046 = P14_79126; ({ const Value t195047[] = {({ const Value t195048[] = {Value(35.4), Value((-26.0)), Value(1.0)}; call(G.ell_3370, undefined, t195048, uint32_t(3)); }), TX(2336)}; invoke(t195046, NM(154), SITE(122147), t195047, uint32_t(2)); }); });
(void)({ const Value t195049 = P14_79126; ({ const Value t195050[] = {TX(11554), Value(0.9), TX(2336), Value(1.0)}; invoke(t195049, NM(156), SITE(122148), t195050, uint32_t(4)); }); });
(void)({ const Value t195051 = P14_79126; ({ const Value t195052[] = {TX(11555), Value(0.25), TX(1551), Value(0.8)}; invoke(t195051, NM(156), SITE(122149), t195052, uint32_t(4)); }); });
for (Walk t195053(listed({Value(21.6), Value(25.0), Value(28.4), Value(42.4), Value(45.8), Value(49.2)})); t195053.next();) { Value x_79138 = t195053.now();
{
(void)({ const Value t195054 = P14_79126; ({ const Value t195055[] = {({ const Value t195056[] = {x_79138, Value((-32.2)), Value(1.05)}; call(G.ell_3370, undefined, t195056, uint32_t(3)); }), TX(2336)}; invoke(t195054, NM(154), SITE(122150), t195055, uint32_t(2)); }); });
(void)({ const Value t195057 = P14_79126; ({ const Value t195058[] = {({ const Value t195059[] = {x_79138, Value((-32.2)), Value(1.05)}; call(G.ell_3370, undefined, t195059, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.8)}; invoke(t195057, NM(156), SITE(122151), t195058, uint32_t(4)); }); });
(void)({ const Value t195060 = P14_79126; ({ const Value t195061[] = {glue({TX(2295), Value((num(x_79138) - 0.5)), TX(11556), add(x_79138, Value(0.5)), TX(11556), add(x_79138, Value(0.9)), TX(11557), Value((num(x_79138) - 0.9)), TX(11558)}), TX(1408)}; invoke(t195060, NM(154), SITE(122152), t195061, uint32_t(2)); }); });
(void)({ const Value t195062 = P14_79126; ({ const Value t195063[] = {glue({TX(2295), Value((num(x_79138) - 0.3)), TX(11559), Value((num(x_79138) - 0.5)), TX(11560)}), Value(0.2), TX(2318), Value(0.8)}; invoke(t195062, NM(156), SITE(122153), t195063, uint32_t(4)); }); });
}
}
(void)({ const Value t195064 = P14_79126; ({ const Value t195065[] = {({ const Value t195066[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3370, undefined, t195066, uint32_t(3)); }), TX(1408)}; invoke(t195064, NM(154), SITE(122154), t195065, uint32_t(2)); }); });
(void)({ const Value t195067 = P14_79126; ({ const Value t195068[] = {({ const Value t195069[] = {Value(31.8), Value((-32.4)), Value(1.0)}; call(G.ell_3370, undefined, t195069, uint32_t(3)); }), Value(0.25), TX(2336), Value(0.9)}; invoke(t195067, NM(156), SITE(122155), t195068, uint32_t(4)); }); });
(void)({ const Value t195070 = P14_79126; ({ const Value t195071[] = {({ const Value t195072[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3370, undefined, t195072, uint32_t(3)); }), TX(1408)}; invoke(t195070, NM(154), SITE(122156), t195071, uint32_t(2)); }); });
(void)({ const Value t195073 = P14_79126; ({ const Value t195074[] = {({ const Value t195075[] = {Value(35.4), Value((-32.4)), Value(1.5)}; call(G.ell_3370, undefined, t195075, uint32_t(3)); }), Value(0.3), TX(2336), Value(0.9)}; invoke(t195073, NM(156), SITE(122157), t195074, uint32_t(4)); }); });
(void)({ const Value t195076 = P14_79126; ({ const Value t195077[] = {({ const Value t195078[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3370, undefined, t195078, uint32_t(3)); }), TX(2336)}; invoke(t195076, NM(154), SITE(122158), t195077, uint32_t(2)); }); });
(void)({ const Value t195079 = P14_79126; ({ const Value t195080[] = {({ const Value t195081[] = {Value(39.0), Value((-32.4)), Value(1.2)}; call(G.ell_3370, undefined, t195081, uint32_t(3)); }), Value(0.25), TX(2299), Value(0.8)}; invoke(t195079, NM(156), SITE(122159), t195080, uint32_t(4)); }); });
(void)({ const Value t195082 = P14_79126; ({ const Value t195083[] = {TX(11561), Value(0.35), TX(1408), Value(0.9)}; invoke(t195082, NM(156), SITE(122160), t195083, uint32_t(4)); }); });
(void)({ const Value t195084 = P14_79126; ({ const Value t195085[] = {TX(11562), TX(1408)}; invoke(t195084, NM(154), SITE(122161), t195085, uint32_t(2)); }); });
(void)({ const Value t195086 = P14_79126; ({ const Value t195087[] = {({ const Value t195088[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box6_3371, undefined, t195088, uint32_t(5)); }), TX(2336)}; invoke(t195086, NM(154), SITE(122162), t195087, uint32_t(2)); }); });
(void)({ const Value t195089 = P14_79126; ({ const Value t195090[] = {({ const Value t195091[] = {Value(55.4), Value((-28.4)), Value(2.4), Value(9.6), Value(0.8)}; call(G.box6_3371, undefined, t195091, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.8)}; invoke(t195089, NM(156), SITE(122163), t195090, uint32_t(4)); }); });
(void)({ const Value t195092 = P14_79126; ({ const Value t195093[] = {({ const Value t195094[] = {Value(55.4), Value((-28.4)), Value(0.9), Value(8.0), Value(0.3)}; call(G.box6_3371, undefined, t195094, uint32_t(5)); }), TX(1408)}; invoke(t195092, NM(154), SITE(122164), t195093, uint32_t(2)); }); });
(void)({ const Value t195095 = P14_79126; ({ const Value t195096[] = {({ const Value t195097[] = {Value(55.4), Value((-30.0)), Value(2.2), Value(1.6), Value(0.4)}; call(G.box6_3371, undefined, t195097, uint32_t(5)); }), TX(1407)}; invoke(t195095, NM(154), SITE(122165), t195096, uint32_t(2)); }); });
(void)({ const Value t195098 = P14_79126; ({ const Value t195099[] = {({ const Value t195100[] = {Value(55.4), Value((-21.9)), Value(0.8)}; call(G.ell_3370, undefined, t195100, uint32_t(3)); }), listed({Value(150.0), Value(28.0), Value(26.0)})}; invoke(t195098, NM(154), SITE(122166), t195099, uint32_t(2)); }); });
Value G14_79129 = TX(11563);
(void)({ const Value t195101 = P14_79126; ({ const Value t195102[] = {G14_79129, Value((-34.0)), Value((-23.0)), listed({listed({Value(0.0), listed({Value(38.0), Value(40.0), Value(40.0)})}), listed({Value(0.7), listed({Value(12.0), Value(13.0), Value(13.0)})}), listed({Value(1.0), TX(1408)})})}; invoke(t195101, NM(192), SITE(122167), t195102, uint32_t(4)); }); });
(void)({ const Value t195103 = P14_79126; ({ const Value t195104[] = {G14_79129, Value(0.7), listed({Value(74.0), Value(77.0), Value(77.0)}), Value(0.8)}; invoke(t195103, NM(156), SITE(122168), t195104, uint32_t(4)); }); });
(void)({ const Value t195105 = P14_79126; ({ const Value t195106[] = {TX(11564), listed({Value(150.0), Value(154.0), Value(154.0)})}; invoke(t195105, NM(154), SITE(122169), t195106, uint32_t(2)); }); });
(void)({ const Value t195107 = P14_79126; ({ const Value t195108[] = {TX(11564), Value((-62.0)), Value((-39.0)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.15)})})}; invoke(t195107, NM(192), SITE(122170), t195108, uint32_t(4)); }); });
(void)({ const Value t195109 = P14_79126; ({ const Value t195110[] = {({ const Value t195111[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box6_3371, undefined, t195111, uint32_t(5)); }), TX(1407)}; invoke(t195109, NM(154), SITE(122171), t195110, uint32_t(2)); }); });
(void)({ const Value t195112 = P14_79126; ({ const Value t195113[] = {({ const Value t195114[] = {Value(35.4), Value((-42.6)), Value(9.0), Value(3.4), Value(0.5)}; call(G.box6_3371, undefined, t195114, uint32_t(5)); }), Value(0.3), TX(2299), Value(0.8)}; invoke(t195112, NM(156), SITE(122172), t195113, uint32_t(4)); }); });
(void)({ const Value t195115 = P14_79126; ({ const Value t195116[] = {({ const Value t195117[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box6_3371, undefined, t195117, uint32_t(5)); }), TX(1408)}; invoke(t195115, NM(154), SITE(122173), t195116, uint32_t(2)); }); });
(void)({ const Value t195118 = P14_79126; ({ const Value t195119[] = {({ const Value t195120[] = {Value(35.4), Value((-48.8)), Value(17.0), Value(5.0), Value(0.4)}; call(G.box6_3371, undefined, t195120, uint32_t(5)); }), Value(0.4), TX(2336), Value(0.9)}; invoke(t195118, NM(156), SITE(122174), t195119, uint32_t(4)); }); });
(void)({ const Value t195121 = P14_79126; ({ const Value t195122[] = {({ const Value t195123[] = {Value(35.4), Value((-48.0)), Value(9.0), Value(1.8), Value(0.2)}; call(G.box6_3371, undefined, t195123, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(54.0)})}; invoke(t195121, NM(154), SITE(122175), t195122, uint32_t(2)); }); });
for (Walk t195124(listed({Value(28.6), Value(42.2)})); t195124.next();) { Value x_79139 = t195124.now();
(void)({ const Value t195125 = P14_79126; ({ const Value t195126[] = {({ const Value t195127[] = {x_79139, Value((-48.8)), Value(1.3)}; call(G.ell_3370, undefined, t195127, uint32_t(3)); }), TX(2336)}; invoke(t195125, NM(154), SITE(122176), t195126, uint32_t(2)); }); });
}
(void)({ const Value t195128[] = {P14_79126, Value(48.0), Value(17.6), Value(19.0), Value(6.0)}; call(G.mirror7_3376, undefined, t195128, uint32_t(5)); });
return undefined;
}
// dash 118979
Value w13500(const Call& c) { Globals& G = *now_; (void)c;     Value P14_79767 = c[0]; 
(void)({ const Value t199999 = P14_79767; ({ const Value t200000[] = {TX(12503), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t199999, NM(154), SITE(123933), t200000, uint32_t(2)); }); });
(void)({ const Value t200001 = P14_79767; ({ const Value t200002[] = {TX(12504), Value(0.8), TX(1408), Value(1.0)}; invoke(t200001, NM(156), SITE(123934), t200002, uint32_t(4)); }); });
(void)({ const Value t200003 = P14_79767; ({ const Value t200004[] = {({ const Value t200005[] = {Value((-46.0)), Value(28.0), Value(26.0), Value(6.0), Value(1.4)}; call(G.box5_3321, undefined, t200005, uint32_t(5)); }), listed({Value(40.0), Value(43.0), Value(46.0)})}; invoke(t200003, NM(154), SITE(123935), t200004, uint32_t(2)); }); });
Value tube7_79768 = TX(12505);
(void)({ const Value t200006 = P14_79767; ({ const Value t200007[] = {tube7_79768, Value(5.0), listed({Value(46.0), Value(56.0), Value(62.0)}), Value(1.0)}; invoke(t200006, NM(156), SITE(123936), t200007, uint32_t(4)); }); });
(void)({ const Value t200008 = P14_79767; ({ const Value t200009[] = {TX(12506), Value(1.2), listed({Value(122.0), Value(136.0), Value(144.0)}), Value(0.55)}; invoke(t200008, NM(156), SITE(123937), t200009, uint32_t(4)); }); });
(void)({ const Value t200010 = P14_79767; ({ const Value t200011[] = {TX(12507), Value(1.2), TX(1408), Value(0.9)}; invoke(t200010, NM(156), SITE(123938), t200011, uint32_t(4)); }); });
(void)({ const Value t200012 = P14_79767; ({ const Value t200013[] = {TX(12508), listed({Value(16.0), Value(17.0), Value(19.0)})}; invoke(t200012, NM(154), SITE(123939), t200013, uint32_t(2)); }); });
(void)({ const Value t200014 = P14_79767; ({ const Value t200015[] = {TX(12509), listed({Value(15.0), Value(16.0), Value(18.0)})}; invoke(t200014, NM(154), SITE(123940), t200015, uint32_t(2)); }); });
Value A3_79769 = ({ const Value t200016[] = {TX(12510)}; call(G.shut_3318, undefined, t200016, uint32_t(1)); });
(void)({ const Value t200017 = P14_79767; ({ const Value t200018[] = {A3_79769, listed({Value(118.0), Value(125.0), Value(130.0)})}; invoke(t200017, NM(154), SITE(123941), t200018, uint32_t(2)); }); });
(void)({ const Value t200019 = P14_79767; ({ const Value t200020[] = {A3_79769, Value((-62.0)), Value((-36.0)), listed({listed({Value(0.0), TX(1408), Value(0.5)}), listed({Value(0.6), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.3)})})}; invoke(t200019, NM(192), SITE(123942), t200020, uint32_t(4)); }); });
(void)({ const Value t200021 = P14_79767; ({ const Value t200022[] = {({ const Value t200023[] = {TX(12511)}; call(G.run4_3319, undefined, t200023, uint32_t(1)); }), Value(0.4), TX(1551), Value(0.3)}; invoke(t200021, NM(156), SITE(123943), t200022, uint32_t(4)); }); });
{ double x_79774 = (-70.0);
for (; (x_79774 < 27.0); (void)(x_79774 = (x_79774 + 5.6))) {
{
(void)({ const Value t200025 = P14_79767; ({ const Value t200026[] = {({ const Value t200027[] = {Value(x_79774), Value((-38.0)), Value(0.5)}; call(G.ov2_3320, undefined, t200027, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t200025, NM(154), SITE(123944), t200026, uint32_t(2)); }); });
(void)({ const Value t200028 = P14_79767; ({ const Value t200029[] = {({ const Value t200030[] = {Value((x_79774 + 1.4)), Value((-44.8)), Value(0.5)}; call(G.ov2_3320, undefined, t200030, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t200028, NM(154), SITE(123945), t200029, uint32_t(2)); }); });
}
} }
for (Walk t200031(listed({listed({Value(33.0), Value((-41.6))}), listed({Value(37.0), Value((-46.6))}), listed({Value(41.0), Value((-51.8))}), listed({Value(30.0), Value((-47.0))}), listed({Value(34.6), Value((-51.4))})})); t200031.next();) { const Value t200032 = listOf(t200031.now()); Value x_79775 = element(t200032, 0.0); Value y_79776 = element(t200032, 1.0);
(void)({ const Value t200033 = P14_79767; ({ const Value t200034[] = {({ const Value t200035[] = {x_79775, y_79776, Value(0.5)}; call(G.ov2_3320, undefined, t200035, uint32_t(3)); }), listed({Value(66.0), Value(71.0), Value(75.0)})}; invoke(t200033, NM(154), SITE(123946), t200034, uint32_t(2)); }); });
}
(void)({ const Value t200036 = P14_79767; ({ const Value t200037[] = {({ const Value t200038[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3320, undefined, t200038, uint32_t(3)); }), listed({Value(140.0), Value(24.0), Value(26.0)})}; invoke(t200036, NM(154), SITE(123947), t200037, uint32_t(2)); }); });
(void)({ const Value t200039 = P14_79767; ({ const Value t200040[] = {({ const Value t200041[] = {Value(30.6), Value((-42.8)), Value(2.9)}; call(G.ov2_3320, undefined, t200041, uint32_t(3)); }), Value((-45.7)), Value((-39.9)), listed({listed({Value(0.0), TX(1408), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t200039, NM(192), SITE(123948), t200040, uint32_t(4)); }); });
{ double i_79777 = 0.0;
for (; (i_79777 < 6.0); (i_79777 = (i_79777 + 1.0))) {
{
double t_79778 = ((i_79777 * M_PI) / 3.0);
(void)({ const Value t200043 = P14_79767; ({ const Value t200044[] = {({ const Value t200045[] = {Value((30.6 + (std::cos(t_79778) * 2.7))), Value(((-42.8) + (std::sin(t_79778) * 2.7))), Value(0.6)}; call(G.ov2_3320, undefined, t200045, uint32_t(3)); }), listed({Value(96.0), Value(14.0), Value(18.0)})}; invoke(t200043, NM(154), SITE(123949), t200044, uint32_t(2)); }); });
}
} }
(void)({ const Value t200046 = P14_79767; ({ const Value t200047[] = {({ const Value t200048[] = {Value(30.6), Value((-42.8)), Value(1.0)}; call(G.ov2_3320, undefined, t200048, uint32_t(3)); }), listed({Value(180.0), Value(186.0), Value(190.0)})}; invoke(t200046, NM(154), SITE(123950), t200047, uint32_t(2)); }); });
Value H5_79770 = ({ const Value t200049[] = {TX(12512)}; call(G.shut_3318, undefined, t200049, uint32_t(1)); });
(void)({ const Value t200050 = P14_79767; ({ const Value t200051[] = {H5_79770, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t200050, NM(154), SITE(123951), t200051, uint32_t(2)); }); });
(void)({ const Value t200052 = P14_79767; ({ const Value t200053[] = {H5_79770, Value((-37.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(1.0), listed({Value(58.0), Value(63.0), Value(67.0)}), Value(0.5)})})}; invoke(t200052, NM(192), SITE(123952), t200053, uint32_t(4)); }); });
(void)({ const Value t200054 = P14_79767; ({ const Value t200055[] = {({ const Value t200056[] = {TX(12513)}; call(G.run4_3319, undefined, t200056, uint32_t(1)); }), Value(0.5), listed({Value(64.0), Value(69.0), Value(73.0)}), Value(0.7)}; invoke(t200054, NM(156), SITE(123953), t200055, uint32_t(4)); }); });
Value X_79771 = ({ const Value t200057[] = {Value(28.0), Value((-31.0)), Value(9.0), Value(5.4), Value(0.5)}; call(G.box5_3321, undefined, t200057, uint32_t(5)); });
(void)({ const Value t200058 = P14_79767; ({ const Value t200059[] = {X_79771, listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t200058, NM(154), SITE(123954), t200059, uint32_t(2)); }); });
(void)({ const Value t200060 = P14_79767; ({ const Value t200061[] = {X_79771, Value(0.4), listed({Value(82.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t200060, NM(156), SITE(123955), t200061, uint32_t(4)); }); });
(void)({ const Value t200062 = P14_79767; ({ const Value t200063[] = {({ const Value t200064[] = {Value(30.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3320, undefined, t200064, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t200062, NM(154), SITE(123956), t200063, uint32_t(2)); }); });
(void)({ const Value t200065 = P14_79767; ({ const Value t200066[] = {({ const Value t200067[] = {Value(34.4), Value((-28.2)), Value(0.7)}; call(G.ov2_3320, undefined, t200067, uint32_t(3)); }), listed({Value(170.0), Value(26.0), Value(28.0)})}; invoke(t200065, NM(154), SITE(123957), t200066, uint32_t(2)); }); });
Value R3_79772 = ({ const Value t200068[] = {TX(12514)}; call(G.shut_3318, undefined, t200068, uint32_t(1)); });
(void)({ const Value t200069 = P14_79767; ({ const Value t200070[] = {R3_79772, listed({Value(30.0), Value(33.0), Value(40.0)})}; invoke(t200069, NM(154), SITE(123958), t200070, uint32_t(2)); }); });
(void)({ const Value t200071 = P14_79767; ({ const Value t200072[] = {R3_79772, Value((-25.0)), Value((-16.0)), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.7), listed({Value(66.0), Value(76.0), Value(96.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(124.0), Value(138.0), Value(164.0)}), Value(0.6)})})}; invoke(t200071, NM(192), SITE(123959), t200072, uint32_t(4)); }); });
(void)({ const Value t200073[] = {P14_79767, Value(14.6), Value((-21.9)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200073, uint32_t(5)); });
(void)({ const Value t200074[] = {P14_79767, Value(18.6), Value((-22.1)), Value(1.3), listed({Value(196.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200074, uint32_t(5)); });
(void)({ const Value t200075[] = {P14_79767, Value((-19.2)), Value((-23.0)), Value(1.4), listed({Value(206.0), Value(168.0), Value(32.0)})}; call(G.bulb_3471, undefined, t200075, uint32_t(5)); });
(void)({ const Value t200076[] = {P14_79767, Value((-19.2)), Value((-33.6)), Value(1.4), listed({Value(186.0), Value(26.0), Value(30.0)})}; call(G.bulb_3471, undefined, t200076, uint32_t(5)); });
(void)({ const Value t200077[] = {P14_79767, Value((-52.4)), Value((-24.4)), Value(1.3), listed({Value(30.0), Value(128.0), Value(66.0)})}; call(G.bulb_3471, undefined, t200077, uint32_t(5)); });
for (Walk t200078(listed({Value((-58.0)), Value((-54.0)), Value((-50.0))})); t200078.next();) { Value x_79779 = t200078.now();
(void)({ const Value t200079[] = {P14_79767, x_79779, Value((-33.4))}; call(G.flick2_3472, undefined, t200079, uint32_t(3)); });
}
for (Walk t200080(listed({listed({Value((-54.0)), Value((-30.0)), Value(12.0)}), listed({Value((-19.2)), Value((-20.7)), Value(5.4)}), listed({Value((-19.2)), Value((-36.0)), Value(5.4)}), listed({Value((-39.0)), Value((-35.6)), Value(6.0)}), listed({Value((-29.0)), Value((-35.6)), Value(6.0)})})); t200080.next();) { const Value t200081 = listOf(t200080.now()); Value x_79780 = element(t200081, 0.0); Value y_79781 = element(t200081, 1.0); Value w_79782 = element(t200081, 2.0);
{
(void)({ const Value t200082 = P14_79767; ({ const Value t200083[] = {({ const Value t200084[] = {Value((num(x_79780) - (num(w_79782) / 2.0))), Value((num(y_79781) - 0.55)), w_79782, Value(1.1), Value(0.2)}; call(G.box5_3321, undefined, t200084, uint32_t(5)); }), listed({Value(206.0), Value(211.0), Value(213.0)}), Value(0.85)}; invoke(t200082, NM(154), SITE(123960), t200083, uint32_t(3)); }); });
(void)({ const Value t200085 = P14_79767; ({ const Value t200086[] = {glue({TX(2295), Value(((num(x_79780) - (num(w_79782) / 2.0)) + 0.7)), TX(25), y_79781, TX(8427), Value((num(add(x_79780, Value((num(w_79782) / 2.0)))) - 0.7))}), Value(0.4), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t200085, NM(156), SITE(123961), t200086, uint32_t(4)); }); });
}
}
(void)({ const Value t200087[] = {P14_79767, listed({listed({Value((-72.0)), Value((-24.0))}), listed({Value((-69.0)), Value((-35.0))}), listed({Value(24.0), Value((-35.0))}), listed({Value(42.4), Value((-24.0))})})}; call(G.screws_3470, undefined, t200087, uint32_t(2)); });
(void)({ const Value t200088 = P14_79767; ({ const Value t200089[] = {({ const Value t200090[] = {Value((-64.0)), Value((-29.0)), Value(3.0)}; call(G.ov2_3320, undefined, t200090, uint32_t(3)); }), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t200088, NM(154), SITE(123962), t200089, uint32_t(2)); }); });
(void)({ const Value t200091 = P14_79767; ({ const Value t200092[] = {({ const Value t200093[] = {Value((-64.0)), Value((-29.0)), Value(1.5)}; call(G.ov2_3320, undefined, t200093, uint32_t(3)); }), TX(1408)}; invoke(t200091, NM(154), SITE(123963), t200092, uint32_t(2)); }); });
(void)({ const Value t200094 = P14_79767; ({ const Value t200095[] = {({ const Value t200096[] = {TX(12515)}; call(G.shut_3318, undefined, t200096, uint32_t(1)); }), listed({Value(196.0), Value(30.0), Value(28.0)})}; invoke(t200094, NM(154), SITE(123964), t200095, uint32_t(2)); }); });
(void)({ const Value t200097 = P14_79767; ({ const Value t200098[] = {TX(12516), Value(2.0), listed({Value(120.0), Value(126.0), Value(130.0)}), Value(1.0)}; invoke(t200097, NM(156), SITE(123965), t200098, uint32_t(4)); }); });
(void)({ const Value t200099 = P14_79767; ({ const Value t200100[] = {TX(12517), Value(0.5), TX(1551), Value(0.35)}; invoke(t200099, NM(156), SITE(123966), t200100, uint32_t(4)); }); });
Value K_79773 = ({ const Value t200101[] = {Value(38.4), Value((-57.0)), Value(5.4), Value(8.6), Value(2.6)}; call(G.box5_3321, undefined, t200101, uint32_t(5)); });
(void)({ const Value t200102 = P14_79767; ({ const Value t200103[] = {K_79773, listed({Value(222.0), Value(220.0), Value(208.0)})}; invoke(t200102, NM(154), SITE(123967), t200103, uint32_t(2)); }); });
(void)({ const Value t200104 = P14_79767; ({ const Value t200105[] = {K_79773, Value((-57.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1408), Value(0.3)}), listed({Value(0.6), TX(1551), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.4)})})}; invoke(t200104, NM(192), SITE(123968), t200105, uint32_t(4)); }); });
return undefined;
}
// veils 120950
Value w13711(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value near11_80857 = c[0]; Value wide3_80858 = c[1]; Value O2_80859 = c[2]; 
Value gl_80860 = get(self, NM(278), SITE(125623)); Value g_80861 = get(gl_80860, NM(192), SITE(125624));
bool any2_80862 = false;
for (Walk t202965(listed({({ const Value t202967 = ({ Arr* t202966 = array(1); spread(t202966, wide3_80858); Value{t202966}; }); ({ const Value t202968[] = {Value(function(w13712, "", 2, {}, 2))}; invoke(t202967, NM(21), SITE(125625), t202968, uint32_t(1)); }); }), near11_80857})); t202965.next();) { Value l_80865 = t202965.now();
for (Walk t202969(l_80865); t202969.next();) { Value q2_80866 = t202969.now();
for (Walk t202970(get(q2_80866, NM(413), SITE(125626))); t202970.next();) { Value i_80867 = t202970.now();
if (truthy(({ const Value t202974 = ({ Value t202972; t202972 = ({ const Value t202973 = i_80867; if (t202973.none()) goto L202971; get(t202973, NM(191), SITE(125627)); }); L202971: t202972; }); !truthy(t202974) ? t202974 : Value(equal(get(get(i_80867, NM(191), SITE(125628)), NM(9), SITE(125629)), TX(2291))); }))) {
{
if (!any2_80862) {
{
(void)(any2_80862 = true);
(void)({ const Value t202975 = gl_80860; ({ const Value t202976[] = {TX(2291)}; invoke(t202975, NM(568), SITE(125630), t202976, uint32_t(1)); }); });
(void)({ const Value t202977 = g_80861; ({ const Value t202978[] = {Value(false)}; invoke(t202977, NM(1677), SITE(125631), t202978, uint32_t(1)); }); });
}
}
Value k_80868 = ({ const Value t202979 = get(q2_80866, NM(1693), SITE(125632)); !t202979.none() ? t202979 : Value(1.0); });
if ((!equal(l_80865, near11_80857) && less(k_80868, Value(0.0), 0))) {
continue;
}
(void)({ k_80868; undefined; });
(void)({ const Value t202980 = gl_80860; ({ const Value t202981[] = {TX(2292), ({ const Value t202982[] = {q2_80866}; call(O2_80859, undefined, t202982, uint32_t(1)); })}; invoke(t202980, NM(150), SITE(125633), t202981, uint32_t(2)); }); });
(void)({ const Value t202983 = gl_80860; ({ const Value t202984[] = {get(i_80867, NM(191), SITE(125634))}; invoke(t202983, NM(271), SITE(125635), t202984, uint32_t(1)); }); });
}
}
}
}
}
if (truthy(lengthOf(get(self, NM(83), SITE(125636)), SITE(125637)))) {
{
Value n3_80869 = ({ const Value t202985 = self; invoke(t202985, NM(1548), SITE(125638), nullptr, uint32_t(0)); });
if (truthy(n3_80869)) {
{
if (!any2_80862) {
{
(void)(any2_80862 = true);
(void)({ const Value t202986 = gl_80860; ({ const Value t202987[] = {TX(2291)}; invoke(t202986, NM(568), SITE(125639), t202987, uint32_t(1)); }); });
(void)({ const Value t202988 = g_80861; ({ const Value t202989[] = {Value(false)}; invoke(t202988, NM(1677), SITE(125640), t202989, uint32_t(1)); }); });
}
}
(void)({ const Value t202990 = gl_80860; ({ const Value t202991[] = {TX(2292), listed({Value(0.0), Value(0.0), Value(0.0)})}; invoke(t202990, NM(150), SITE(125641), t202991, uint32_t(2)); }); });
(void)({ const Value t202992 = gl_80860; ({ const Value t202993[] = {TX(2291), get(self, NM(951), SITE(125642)), n3_80869}; invoke(t202992, NM(757), SITE(125643), t202993, uint32_t(3)); }); });
}
}
}
}
if (any2_80862) {
(void)({ const Value t202994 = g_80861; ({ const Value t202995[] = {Value(true)}; invoke(t202994, NM(1677), SITE(125644), t202995, uint32_t(1)); }); });
}
return undefined;
}
// on 122889
Value w13887(const Call& c) { Globals& G = *now_; (void)c;     Value p_81958 = c[0]; Value v_81959 = c[1]; 
(void)({ const Value t206024[] = {p_81958, v_81959, Value((-5.0)), Value((-2.8)), Value(9.6), TX(12665), TX(12666), Value(2.9)}; call(G.TEMPS_3623, undefined, t206024, uint32_t(8)); });
return undefined;
}
// on 123064
Value w13901(const Call& c) { (void)c;     Value p_82032 = c[0]; Value v_82033 = c[1]; Value t_82034 = c[2]; 
(void)({ const Value t206166 = listed({listed({TX(4765), Value((num(add(get(v_82033, NM(1803), SITE(128523)), Value(1.0))) / 2.6))}), listed({TX(3546), Value(((num(get(v_82033, NM(2179), SITE(128524))) - 40.0) / 110.0))}), listed({TX(4755), Value(((num(get(v_82033, NM(1439), SITE(128525))) - 40.0) / 90.0))})}); ({ const Value t206167[] = {Value(function(w13902, "", 2, {p_82032}, 2))}; invoke(t206166, NM(12), SITE(128526), t206167, uint32_t(1)); }); });
return undefined;
}
// function 123268
Value w13924(const Call& c) { (void)c;     Value c3_82113 = c[0]; 
return Value((equal(get(c3_82113, NM(107), SITE(128646)), TX(4721)) && less(get(c3_82113, NM(97), SITE(128647)), Value(7.4), 3)));
}
// face4 123383
Value w13941(const Call& c) { (void)c;   const Value x_82159 = c.fn->held_()[0]; const Value X_82179 = c.fn->held_()[1]; const Value Y_82180 = c.fn->held_()[2]; const Value r_82181 = c.fn->held_()[3]; const Value ink_82168 = c.fn->held_()[4]; const Value F6_82184 = c.fn->held_()[5]; const Value tone3_82160 = c.fn->held_()[6]; const Value glow3_82161 = c.fn->held_()[7];  Value a2_82186 = c[0]; Value b_82187 = c[1]; 
Value g_82188 = ({ const Value t206531 = x_82159; ({ const Value t206532[] = {X_82179, Value((num(Y_82180) - (num(r_82181) * 0.3))), Value((num(r_82181) * 0.1)), X_82179, Y_82180, r_82181}; invoke(t206531, NM(236), SITE(128881), t206532, uint32_t(6)); }); });
(void)({ const Value t206533 = g_82188; ({ const Value t206534[] = {Value(0.0), f13940(a2_82186, ({ Value t206536; t206536 = ({ const Value t206537 = F6_82184; if (t206537.none()) goto L206535; element(t206537, 0.0); }); L206535: t206536; }), undefined, tone3_82160, glow3_82161)}; invoke(t206533, NM(226), SITE(128882), t206534, uint32_t(2)); }); });
(void)({ const Value t206538 = g_82188; ({ const Value t206539[] = {Value(1.0), f13940(b_82187, ({ Value t206541; t206541 = ({ const Value t206542 = F6_82184; if (t206542.none()) goto L206540; element(t206542, 1.0); }); L206540: t206541; }), undefined, tone3_82160, glow3_82161)}; invoke(t206538, NM(226), SITE(128883), t206539, uint32_t(2)); }); });
return g_82188;
}
// door 124618
Value w14058(const Call& c) { (void)c;     Value D9_82778 = c[0]; Value P14_82779 = c[1]; Value far6_82780 = c[2]; 
if (truthy(far6_82780)) {
return undefined;
}
(void)({ const Value t208257 = D9_82778; ({ const Value t208258[] = {TX(12777), Value(0.5), TX(1408), Value(0.75)}; invoke(t208257, NM(156), SITE(129987), t208258, uint32_t(4)); }); });
(void)({ const Value t208259 = D9_82778; ({ const Value t208260[] = {({ const Value t208261 = D9_82778; ({ const Value t208262[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t208261, NM(40), SITE(129988), t208262, uint32_t(3)); }); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t208259, NM(154), SITE(129989), t208260, uint32_t(2)); }); });
(void)({ const Value t208263 = D9_82778; ({ const Value t208264[] = {({ const Value t208265 = D9_82778; ({ const Value t208266[] = {Value(9.0), Value(15.0), Value(6.4)}; invoke(t208265, NM(40), SITE(129990), t208266, uint32_t(3)); }); }), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t208263, NM(306), SITE(129991), t208264, uint32_t(4)); }); });
(void)({ const Value t208267 = D9_82778; ({ const Value t208268[] = {({ const Value t208269 = D9_82778; ({ const Value t208270[] = {Value(9.0), Value(15.0), Value(4.6)}; invoke(t208269, NM(40), SITE(129992), t208270, uint32_t(3)); }); }), Value(0.3), TX(1408), Value(0.8)}; invoke(t208267, NM(306), SITE(129993), t208268, uint32_t(4)); }); });
(void)({ const Value t208271 = D9_82778; ({ const Value t208272[] = {({ const Value t208273 = D9_82778; ({ const Value t208274[] = {Value(4.0), Value(24.0), Value(14.0), Value(29.0), Value(2.0)}; invoke(t208273, NM(204), SITE(129994), t208274, uint32_t(5)); }); }), TX(1408)}; invoke(t208271, NM(154), SITE(129995), t208272, uint32_t(2)); }); });
(void)({ const Value t208275 = D9_82778; ({ const Value t208276[] = {({ const Value t208277 = D9_82778; ({ const Value t208278[] = {Value(6.0), Value(25.0), Value(13.0), Value(27.0), Value(1.0)}; invoke(t208277, NM(204), SITE(129996), t208278, uint32_t(5)); }); }), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.9), Value(1.0)}; invoke(t208275, NM(154), SITE(129997), t208276, uint32_t(4)); }); });
(void)({ const Value t208279 = D9_82778; ({ const Value t208280[] = {TX(12864), listed({Value(46.0), Value(49.0), Value(52.0)}), Value(1.0), Value(4.0)}; invoke(t208279, NM(154), SITE(129998), t208280, uint32_t(4)); }); });
(void)({ const Value t208281 = D9_82778; ({ const Value t208282[] = {TX(12865), Value(0.5), listed({Value(112.0), Value(117.0), Value(121.0)}), Value(0.5), Value(4.0)}; invoke(t208281, NM(156), SITE(129999), t208282, uint32_t(5)); }); });
return undefined;
}
// g 126247
Value w14259(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83262 = c[0]; Value b_83263 = c[1]; Value c2_83264 = c[2]; Value d_83265 = c[3]; Value s2_83266 = restArgs(c, 4); 
Value q2_83267 = ({ const Value t209957 = get(self, NM(0), SITE(131071)); ({ const Value t209958[] = {a2_83262, b_83263, c2_83264, d_83265}; invoke(t209957, NM(225), SITE(131072), t209958, uint32_t(4)); }); });
(void)({ const Value t209959 = s2_83266; ({ const Value t209960[] = {Value(function(w14260, "", 1, {q2_83267}, 2))}; invoke(t209959, NM(12), SITE(131073), t209960, uint32_t(1)); }); });
return q2_83267;
}
// glow 126273
Value w14263(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_83284 = c[0]; Value b_83285 = c[1]; Value r_83286 = c[2]; Value c2_83287 = c[3]; Value al_83288 = c[4]; Value t209984 = c[5]; if (t209984.undef()) t209984 = r_83286; Value q2_83289 = t209984; 
(void)f1825(get(self, NM(0), SITE(131090)), a2_83284, b_83285, r_83286, q2_83289, c2_83287, al_83288);
return undefined;
}
// hub 126330
Value w14272(const Call& c) { Globals& G = *now_; (void)c;     Value p_83327 = c[0]; Value t210041 = c[1]; if (t210041.undef()) t210041 = Value(object()); Value s2_83328 = t210041; 
if (truthy(get(s2_83328, NM(1041), SITE(131127)))) {
{
(void)({ const Value t210042 = p_83327; ({ const Value t210043[] = {Value(0.0), Value(0.0), Value(0.02), TX(13006), Value(0.8)}; invoke(t210042, NM(80), SITE(131128), t210043, uint32_t(5)); }); });
(void)({ const Value t210044 = p_83327; ({ const Value t210045[] = {Value(0.0), Value(0.0), Value(0.008), TX(197), Value(0.0)}; invoke(t210044, NM(80), SITE(131129), t210045, uint32_t(5)); }); });
(void)({ const Value t210046[] = {p_83327, Value(0.105), Value(0.1)}; call(G.caliper_3718, undefined, t210046, uint32_t(3)); });
return undefined;
}
}
Value R3_83329 = ({ const Value t210047 = get(s2_83328, NM(97), SITE(131130)); truthy(t210047) ? t210047 : Value(0.14); });
if (truthy(get(s2_83328, NM(994), SITE(131131)))) {
{
(void)({ const Value t210048 = p_83327; ({ const Value t210049[] = {Value(0.0), Value(0.0), get(s2_83328, NM(994), SITE(131132)), TX(1510), Value(0.0)}; invoke(t210048, NM(80), SITE(131133), t210049, uint32_t(5)); }); });
(void)({ const Value t210050 = get(p_83327, NM(0), SITE(131134)); invoke(t210050, NM(54), SITE(131135), nullptr, uint32_t(0)); });
(void)({ const Value t210051 = get(p_83327, NM(0), SITE(131136)); invoke(t210051, NM(132), SITE(131137), nullptr, uint32_t(0)); });
(void)({ const Value t210052 = get(p_83327, NM(0), SITE(131138)); ({ const Value t210053[] = {Value(0.0), Value(0.0), get(s2_83328, NM(994), SITE(131139)), Value(0.0), Value(G.TAU58_3700)}; invoke(t210052, NM(146), SITE(131140), t210053, uint32_t(5)); }); });
(void)({ const Value t210054 = get(p_83327, NM(0), SITE(131141)); invoke(t210054, NM(254), SITE(131142), nullptr, uint32_t(0)); });
(void)({ const Value t210055 = p_83327; ({ const Value t210056[] = {listed({listed({Value((-0.05)), Value(0.04)}), listed({Value((-0.03)), Value((num(get(s2_83328, NM(994), SITE(131143))) * 1.05))})}), TX(13007), Value(0.045)}; invoke(t210055, NM(215), SITE(131144), t210056, uint32_t(3)); }); });
{ double n3_83330 = 0.0;
for (; (n3_83330 < 5.0); (n3_83330 = (n3_83330 + 1.0))) {
(void)({ const Value t210058 = p_83327; ({ const Value t210059[] = {listed({listed({Value((-0.1)), Value((0.11 + (n3_83330 * 0.042)))}), listed({Value(0.03), Value((0.13 + (n3_83330 * 0.042)))})}), TX(3547), Value(0.017)}; invoke(t210058, NM(156), SITE(131145), t210059, uint32_t(3)); }); });
} }
(void)({ const Value t210060 = p_83327; ({ const Value t210061[] = {listed({listed({Value(0.03), Value((-0.03))}), listed({Value(0.26), Value((-0.06))})}), TX(13008), Value(0.035)}; invoke(t210060, NM(215), SITE(131146), t210061, uint32_t(3)); }); });
(void)({ const Value t210062 = get(p_83327, NM(0), SITE(131147)); invoke(t210062, NM(61), SITE(131148), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t210063 = p_83327; ({ const Value t210064[] = {Value(0.0), Value(0.0), Value(0.075), TX(2404)}; invoke(t210063, NM(80), SITE(131149), t210064, uint32_t(4)); }); });
if (!equal(get(s2_83328, NM(207), SITE(131150)), Value(0.0))) {
(void)({ const Value t210065 = p_83327; ({ const Value t210066[] = {Value(0.0), ({ const Value t210067 = get(s2_83328, NM(1420), SITE(131151)); truthy(t210067) ? t210067 : Value(0.0); }), Value(function(w14273, "", 1, {s2_83328, R3_83329}, 2))}; invoke(t210065, NM(404), SITE(131152), t210066, uint32_t(3)); }); });
}
(void)({ const Value t210068 = p_83327; ({ const Value t210069[] = {Value(0.0), Value(0.0), Value(0.034), TX(13008)}; invoke(t210068, NM(80), SITE(131153), t210069, uint32_t(4)); }); });
{ double n3_83334 = 0.0;
for (; (n3_83334 < 5.0); (n3_83334 = (n3_83334 + 1.0))) {
(void)({ const Value t210071 = p_83327; ({ const Value t210072[] = {Value((std::cos(((({ double t210073 = n3_83334; (t210073 * G.TAU58_3700); }) / 5.0) + 0.3)) * 0.054)), Value((std::sin(((({ double t210074 = n3_83334; (t210074 * G.TAU58_3700); }) / 5.0) + 0.3)) * 0.054)), Value(0.009), TX(13006), Value(0.6)}; invoke(t210071, NM(80), SITE(131154), t210072, uint32_t(5)); }); });
} }
if (!equal(get(s2_83328, NM(1089), SITE(131155)), null)) {
{
Value u_83335 = ({ const Value t210075 = get(s2_83328, NM(1089), SITE(131156)); truthy(t210075) ? t210075 : Value(0.0); }); Value a2_83336 = ({ const Value t210076[] = {Value(0.0), Value(1.05), u_83335}; call(G.mix11_3702, undefined, t210076, uint32_t(3)); });
(void)({ const Value t210077 = p_83327; ({ const Value t210078[] = {Value(({ double t210079 = (((-std::cos(0.35)) * num(R3_83329)) * 0.78); (t210079 - (num(u_83335) * 0.02)); })), Value(({ double t210080 = ((std::sin(0.35) * num(R3_83329)) * 0.78); (t210080 + (num(u_83335) * 0.17)); })), Value(function(w14275, "", 1, {s2_83328}, 2)), add(Value(0.35), a2_83336)}; invoke(t210077, NM(404), SITE(131157), t210078, uint32_t(4)); }); });
if (less(u_83335, Value(0.5), 1)) {
(void)({ const Value t210081 = p_83327; ({ const Value t210082[] = {listed({listed({Value((((-std::cos(0.35)) * num(R3_83329)) * 0.78)), Value(((num(R3_83329) * 0.4) + 0.23))}), listed({Value((-0.04)), Value((num(({ const Value t210083 = get(s2_83328, NM(994), SITE(131158)); truthy(t210083) ? t210083 : Value(0.34); })) * 0.96))})}), TX(13006), Value(0.009)}; invoke(t210081, NM(156), SITE(131159), t210082, uint32_t(3)); }); });
}
}
}
return undefined;
}
// mug 126653
Value w14300(const Call& c) { Globals& G = *now_; (void)c;     Value p_83422 = c[0]; Value t210418 = c[1]; if (t210418.undef()) t210418 = Value(object()); Value s2_83423 = t210418; 
(void)({ const Value t210419 = p_83422; ({ const Value t210420[] = {Value((-0.041)), Value(0.0), Value(0.082), Value(0.095), ({ const Value t210421 = get(s2_83423, NM(99), SITE(131324)); truthy(t210421) ? t210421 : TX(3565); }), Value(1.0), Value(0.008)}; invoke(t210419, NM(97), SITE(131325), t210420, uint32_t(7)); }); });
if (!equal(get(s2_83423, NM(2126), SITE(131326)), Value(0.0))) {
(void)({ const Value t210422 = p_83422; ({ const Value t210423[] = {Value(0.045), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t210424 = get(s2_83423, NM(99), SITE(131327)); truthy(t210424) ? t210424 : TX(3565); }), Value(0.014)}; invoke(t210422, NM(146), SITE(131328), t210423, uint32_t(7)); }); });
}
if (truthy(get(s2_83423, NM(254), SITE(131329)))) {
{
(void)({ const Value t210425 = p_83422; ({ const Value t210426[] = {Value(0.05), Value(0.05), Value(0.026), Value((-1.5)), Value(1.5), ({ const Value t210427 = get(s2_83423, NM(99), SITE(131330)); truthy(t210427) ? t210427 : TX(3565); }), Value(0.014)}; invoke(t210425, NM(146), SITE(131331), t210426, uint32_t(7)); }); });
for (Walk t210428(listed({Value(0.017), Value(0.08)})); t210428.next();) { Value y_83424 = t210428.now();
{
(void)({ const Value t210429 = p_83422; ({ const Value t210430[] = {listed({listed({Value((-0.043)), y_83424}), listed({Value(0.05), y_83424})}), TX(1562), Value(0.011)}; invoke(t210429, NM(156), SITE(131332), t210430, uint32_t(3)); }); });
(void)({ const Value t210431 = p_83422; ({ const Value t210432[] = {listed({listed({Value((-0.042)), add(y_83424, Value(0.002))}), listed({Value(0.05), add(y_83424, Value(0.002))})}), TX(3466), Value(0.005)}; invoke(t210431, NM(156), SITE(131333), t210432, uint32_t(3)); }); });
(void)({ const Value t210433 = p_83422; ({ const Value t210434[] = {Value((-0.014)), Value((num(y_83424) - 0.008)), Value(0.028), Value(0.016), TX(2428), Value(0.8)}; invoke(t210433, NM(97), SITE(131334), t210434, uint32_t(6)); }); });
}
}
}
}
if (truthy(get(s2_83423, NM(2036), SITE(131335)))) {
(void)({ const Value t210435 = p_83422; ({ const Value t210436[] = {TX(7120), Value(0.0), Value(0.035), Value(0.03), G.RED16_3715}; invoke(t210435, NM(93), SITE(131336), t210436, uint32_t(5)); }); });
}
return undefined;
}
// leaf3 126971
Value w14356(const Call& c) { (void)c;     Value p_83580 = c[0]; Value h4_83581 = c[1]; 
(void)({ const Value t210921 = p_83580; ({ const Value t210922[] = {glue({TX(2482), Value((num(h4_83581) * 0.1)), TX(183), Value((num(h4_83581) * 0.5)), TX(183), Value(((-num(h4_83581)) * 0.08)), TX(183), h4_83581}), Value(0.0), TX(13165), Value(0.012)}; invoke(t210921, NM(755), SITE(131602), t210922, uint32_t(4)); }); });
for (Walk t210923(listed({listed({Value(0.45), Value(1.0)}), listed({Value(0.62), Value((-1.0))}), listed({Value(0.85), Value(1.0)}), listed({Value(1.0), Value((-1.0))})})); t210923.next();) { const Value t210924 = listOf(t210923.now()); Value y_83582 = element(t210924, 0.0); Value d_83583 = element(t210924, 1.0);
(void)({ const Value t210925 = p_83580; ({ const Value t210926[] = {glue({TX(3768), Value((num(h4_83581) * num(y_83582))), TX(13166), Value(((num(d_83583) * num(h4_83581)) * 0.16)), TX(183), Value((num(h4_83581) * 0.16)), TX(183), Value(((num(d_83583) * num(h4_83581)) * 0.34)), TX(183), Value((num(h4_83581) * 0.04)), TX(13166), Value((((-num(d_83583)) * num(h4_83581)) * 0.14)), TX(183), Value(((-num(h4_83581)) * 0.16)), TX(183), Value((((-num(d_83583)) * num(h4_83581)) * 0.34)), TX(183), Value(((-num(h4_83581)) * 0.04)), TX(3404)}), TX(4066), TX(13167), Value(0.005)}; invoke(t210925, NM(755), SITE(131603), t210926, uint32_t(4)); }); });
}
return undefined;
}
// noise2 127378
Value w14395(const Call& c) { Globals& G = *now_; (void)c;     Value u_83704 = c[0]; Value s2_83705 = c[1]; 
double i_83706 = std::floor(num(u_83704)); double f3_83707 = (num(u_83704) - i_83706); Value a2_83708 = ({ const Value t211183[] = {add(Value((i_83706 * 7919.0)), s2_83705)}; call(G.grain_3797, undefined, t211183, uint32_t(1)); }); Value b_83709 = ({ const Value t211184[] = {add(Value(((i_83706 + 1.0) * 7919.0)), s2_83705)}; call(G.grain_3797, undefined, t211184, uint32_t(1)); });
return add(a2_83708, Value(((((num(b_83709) - num(a2_83708)) * f3_83707) * f3_83707) * (3.0 - (2.0 * f3_83707)))));
}
// draw 127418
Value w14402(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_83724 = c[0]; Value px3_83725 = c[1]; Value py2_83726 = c[2]; Value k_83727 = c[3]; Value span6_83728 = c[4]; Value t211240 = c[5]; if (t211240.undef()) t211240 = null; Value from3_83729 = t211240; 
if ((((!G.DOM10_3794 || !truthy(lengthOf(get(self, NM(156), SITE(131799)), SITE(131800)))) || less(get(self, NM(1735), SITE(131801)), Value(0.05), 0)) || less(k_83727, Value(9.0), 0))) {
return undefined;
}
double calm2_83730 = (1.0 - num(({ const Value t211241[] = {get(self, NM(237), SITE(131802)), Value(3.0), Value(9.0)}; call(G.ease8_3796, undefined, t211241, uint32_t(3)); })));
if ((calm2_83730 <= 0.02)) {
return undefined;
}
Value M6_83731 = ({ const Value t211242 = x_83724; invoke(t211242, NM(1291), SITE(131803), nullptr, uint32_t(0)); }); Value D9_83732 = get(M6_83731, NM(100), SITE(131804)); Value cv_83733 = get(x_83724, NM(1461), SITE(131805));
if ((!less(D9_83732, Value(0.0), 1) || (std::fabs(num(get(M6_83731, NM(169), SITE(131806)))) > 0.01))) {
return undefined;
}
double L2_83734 = (num(add(span6_83728, Value(0.75))) * num(k_83727)); double T4_83735 = (1.5 * num(k_83727)); double X02_83736 = Jmax(0.0, std::floor(num(({ double t211243 = ((num(px3_83725) - L2_83734) * num(D9_83732)); add(Value(t211243), get(M6_83731, NM(586), SITE(131807))); })))); double Y02_83737 = Jmax(0.0, std::floor(num(({ double t211244 = ((num(py2_83726) - T4_83735) * num(D9_83732)); add(Value(t211244), get(M6_83731, NM(154), SITE(131808))); })))); double W6_83738 = (({ Value t211246 = get(cv_83733, NM(51), SITE(131809)); Jmin(num(t211246), std::ceil(num(({ double t211245 = (num(add(px3_83725, Value(L2_83734))) * num(D9_83732)); add(Value(t211245), get(M6_83731, NM(586), SITE(131810))); })))); }) - X02_83736); double H5_83739 = (({ Value t211248 = get(cv_83733, NM(338), SITE(131811)); Jmin(num(t211248), std::ceil(num(({ double t211247 = (num(py2_83726) * num(D9_83732)); add(Value(t211247), get(M6_83731, NM(154), SITE(131812))); })))); }) - Y02_83737);
if (((W6_83738 < 8.0) || (H5_83739 < 8.0))) {
return undefined;
}
if (equal(get(x_83724, NM(278), SITE(131813)), Value(true))) {
return ({ const Value t211249 = self; ({ const Value t211250[] = {x_83724, from3_83729, made(SHAPE(1986), {px3_83725, py2_83726, k_83727, span6_83728, D9_83732, Value(X02_83736), Value(Y02_83737), Value(W6_83738), Value(H5_83739), Value(calm2_83730), get(M6_83731, NM(586), SITE(131814)), get(M6_83731, NM(154), SITE(131815))})}; invoke(t211249, NM(2274), SITE(131816), t211250, uint32_t(3)); }); });
}
if (truthy(get(x_83724, NM(757), SITE(131817)))) {
return undefined;
}
double ox_83740 = X02_83736; double oy_83741 = Y02_83737; Value src_83742 = from3_83729;
if (!truthy(src_83742)) {
{
(void)(ox_83740 = (oy_83741 = 0.0));
(void)(src_83742 = (G.shot_3800 = ({ const Value t211251[] = {G.shot_3800, Value(W6_83738), Value(H5_83739)}; call(G.paper_3802, undefined, t211251, uint32_t(3)); })));
Value g_83743 = ({ const Value t211252 = G.shot_3800; ({ const Value t211253[] = {TX(304)}; invoke(t211252, NM(592), SITE(131818), t211253, uint32_t(1)); }); });
(void)({ const Value t211254 = TX(2245); set(g_83743, NM(273), t211254, SITE(131819)); t211254; });
(void)({ const Value t211255 = g_83743; ({ const Value t211256[] = {cv_83733, Value(X02_83736), Value(Y02_83737), Value(W6_83738), Value(H5_83739), Value(0.0), Value(0.0), Value(W6_83738), Value(H5_83739)}; invoke(t211255, NM(152), SITE(131820), t211256, uint32_t(9)); }); });
}
}
for (Walk t211257(get(self, NM(156), SITE(131821))); t211257.next();) { Value q2_83744 = t211257.now();
{
double u_83745 = ({ Value t211258 = get(q2_83744, NM(1143), SITE(131822)); (num(t211258) / num(get(q2_83744, NM(839), SITE(131823)))); }); double a2_83746 = (({ double t211259 = (std::sin((M_PI * Jmin(1.0, (((u_83745 * 1.6) > 1.0) ? (0.5 + ((u_83745 - 0.625) / 0.75)) : (u_83745 * 0.8))))) * num(get(q2_83744, NM(1366), SITE(131824)))); (t211259 * num(get(self, NM(1735), SITE(131825)))); }) * calm2_83730); double up6_83747 = ({ Value t211260 = get(q2_83744, NM(1143), SITE(131826)); (num(t211260) * num(get(q2_83744, NM(354), SITE(131827)))); }); double tall_83748 = (Jmin(num(get(q2_83744, NM(969), SITE(131828))), (0.12 + (up6_83747 * 1.25))) * num(k_83727));
if (((a2_83746 < 0.03) || (tall_83748 < 5.0))) {
continue;
}
double lean5_83749 = ((-(0.05 + (0.09 * num(get(self, NM(237), SITE(131829)))))) * num(k_83727)); Value base9_83750 = add(px3_83725, Value(((num(get(q2_83744, NM(6), SITE(131830))) * num(span6_83728)) * num(k_83727))));
double w_83751 = std::ceil((((num(get(q2_83744, NM(263), SITE(131831))) * 3.4) * num(k_83727)) * num(D9_83732))); double h4_83752 = std::ceil((tall_83748 * num(D9_83732))); double x02_83753 = Jround(((num(({ double t211261 = (num(base9_83750) * num(D9_83732)); add(Value(t211261), get(M6_83731, NM(586), SITE(131832))); })) - X02_83736) - (w_83751 / 2.0))); double y02_83754 = Jround(((num(({ double t211262 = (num(py2_83726) * num(D9_83732)); add(Value(t211262), get(M6_83731, NM(154), SITE(131833))); })) - Y02_83737) - h4_83752)); double sl_83755 = Jmax(1.0, Jround(num(D9_83732)));
(void)(G.cell_3801 = ({ const Value t211263[] = {G.cell_3801, Value(w_83751), Value(h4_83752)}; call(G.paper_3802, undefined, t211263, uint32_t(3)); }));
Value c2_83756 = ({ const Value t211264 = G.cell_3801; ({ const Value t211265[] = {TX(304)}; invoke(t211264, NM(592), SITE(131834), t211265, uint32_t(1)); }); });
(void)({ const Value t211266 = TX(98); set(c2_83756, NM(273), t211266, SITE(131835)); t211266; });
(void)({ const Value t211267 = c2_83756; ({ const Value t211268[] = {Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752)}; invoke(t211267, NM(1687), SITE(131836), t211268, uint32_t(4)); }); });
{ double j_83758 = 0.0;
for (; (j_83758 < h4_83752); (void)(j_83758 = (j_83758 + sl_83755))) {
{
double m3_83759 = (((h4_83752 - j_83758) / num(D9_83732)) / num(k_83727)); double f3_83760 = (1.0 - (j_83758 / h4_83752)); double amp_83761 = ((((num(D9_83732) * num(k_83727)) * 0.034) * a2_83746) * (1.0 - (0.45 * f3_83760))); double dx_83762 = (amp_83761 * num(({ Value t211272 = ({ const Value t211270[] = {Value(((m3_83759 * 6.0) - (up6_83747 * 6.0))), get(q2_83744, NM(81), SITE(131837))}; call(G.noise2_3798, undefined, t211270, uint32_t(2)); }); add(t211272, Value((0.3 * num(({ const Value t211271[] = {Value(((m3_83759 * 13.0) - (up6_83747 * 12.0))), add(get(q2_83744, NM(81), SITE(131838)), Value(3.0))}; call(G.noise2_3798, undefined, t211271, uint32_t(2)); }))))); }))); double dy_83763 = ((amp_83761 * 0.4) * num(({ const Value t211273[] = {Value(((m3_83759 * 7.0) - (up6_83747 * 8.0))), add(get(q2_83744, NM(81), SITE(131839)), Value(5.0))}; call(G.noise2_3798, undefined, t211273, uint32_t(2)); }))); Value sx_83764 = ({ const Value t211274[] = {Value((x02_83753 + dx_83762)), Value(0.0), Value((W6_83738 - 1.0))}; call(G.clamp17_3795, undefined, t211274, uint32_t(3)); }); Value sy_83765 = ({ const Value t211275[] = {Value(((y02_83754 + j_83758) + dy_83763)), Value(0.0), Value((H5_83739 - sl_83755))}; call(G.clamp17_3795, undefined, t211275, uint32_t(3)); }); double sw_83766 = Jmin(w_83751, (W6_83738 - num(sx_83764)));
if ((sw_83766 > 1.0)) {
(void)({ const Value t211276 = c2_83756; ({ const Value t211277[] = {src_83742, add(Value(ox_83740), sx_83764), add(Value(oy_83741), sy_83765), Value(sw_83766), Value(sl_83755), Value(0.0), Value(j_83758), Value(sw_83766), Value(sl_83755)}; invoke(t211276, NM(152), SITE(131840), t211277, uint32_t(9)); }); });
}
}
} }
{
double b_83767 = (((0.02 * num(k_83727)) * num(D9_83732)) * a2_83746);
(void)({ const double t211278 = 0.5; set(c2_83756, NM(151), Value(t211278), SITE(131841)); t211278; });
(void)({ const Value t211279 = c2_83756; ({ const Value t211280[] = {G.cell_3801, Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752), Value(b_83767), Value(((-b_83767) * 0.6)), Value(w_83751), Value(h4_83752)}; invoke(t211279, NM(152), SITE(131842), t211280, uint32_t(9)); }); });
(void)({ const double t211281 = 0.33; set(c2_83756, NM(151), Value(t211281), SITE(131843)); t211281; });
(void)({ const Value t211282 = c2_83756; ({ const Value t211283[] = {G.cell_3801, Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752), Value((-b_83767)), Value((b_83767 * 0.6)), Value(w_83751), Value(h4_83752)}; invoke(t211282, NM(152), SITE(131844), t211283, uint32_t(9)); }); });
(void)({ const double t211284 = 1.0; set(c2_83756, NM(151), Value(t211284), SITE(131845)); t211284; });
}
(void)({ const Value t211285 = TX(1723); set(c2_83756, NM(273), t211285, SITE(131846)); t211285; });
Value G14_83757 = ({ const Value t211286 = c2_83756; ({ const Value t211287[] = {Value(0.0), Value(0.0), Value(w_83751), Value(0.0)}; invoke(t211286, NM(225), SITE(131847), t211287, uint32_t(4)); }); });
(void)({ const Value t211288 = G14_83757; ({ const Value t211289[] = {Value(0.0), TX(1427)}; invoke(t211288, NM(226), SITE(131848), t211289, uint32_t(2)); }); });
(void)({ const Value t211290 = G14_83757; ({ const Value t211291[] = {Value(0.3), TX(13224)}; invoke(t211290, NM(226), SITE(131849), t211291, uint32_t(2)); }); });
(void)({ const Value t211292 = G14_83757; ({ const Value t211293[] = {Value(0.7), TX(13224)}; invoke(t211292, NM(226), SITE(131850), t211293, uint32_t(2)); }); });
(void)({ const Value t211294 = G14_83757; ({ const Value t211295[] = {Value(1.0), TX(1427)}; invoke(t211294, NM(226), SITE(131851), t211295, uint32_t(2)); }); });
(void)({ const Value t211296 = G14_83757; set(c2_83756, NM(49), t211296, SITE(131852)); t211296; });
(void)({ const Value t211297 = c2_83756; ({ const Value t211298[] = {Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752)}; invoke(t211297, NM(235), SITE(131853), t211298, uint32_t(4)); }); });
(void)(G14_83757 = ({ const Value t211299 = c2_83756; ({ const Value t211300[] = {Value(0.0), Value(0.0), Value(0.0), Value(h4_83752)}; invoke(t211299, NM(225), SITE(131854), t211300, uint32_t(4)); }); }));
(void)({ const Value t211301 = G14_83757; ({ const Value t211302[] = {Value(0.0), TX(1427)}; invoke(t211301, NM(226), SITE(131855), t211302, uint32_t(2)); }); });
(void)({ const Value t211303 = G14_83757; ({ const Value t211304[] = {Value(0.35), TX(2540)}; invoke(t211303, NM(226), SITE(131856), t211304, uint32_t(2)); }); });
(void)({ const Value t211305 = G14_83757; ({ const Value t211306[] = {Value(0.9), TX(2247)}; invoke(t211305, NM(226), SITE(131857), t211306, uint32_t(2)); }); });
(void)({ const Value t211307 = G14_83757; ({ const Value t211308[] = {Value(1.0), TX(1427)}; invoke(t211307, NM(226), SITE(131858), t211308, uint32_t(2)); }); });
(void)({ const Value t211309 = G14_83757; set(c2_83756, NM(49), t211309, SITE(131859)); t211309; });
(void)({ const Value t211310 = c2_83756; ({ const Value t211311[] = {Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752)}; invoke(t211310, NM(235), SITE(131860), t211311, uint32_t(4)); }); });
(void)({ const Value t211312 = x_83724; ({ const Value t211313[] = {G.cell_3801, Value(0.0), Value(0.0), Value(w_83751), Value(h4_83752), Value((((X02_83736 + x02_83753) - num(get(M6_83731, NM(586), SITE(131861)))) / num(D9_83732))), Value((((Y02_83737 + y02_83754) - num(get(M6_83731, NM(154), SITE(131862)))) / num(D9_83732))), Value((w_83751 / num(D9_83732))), Value((h4_83752 / num(D9_83732)))}; invoke(t211312, NM(152), SITE(131863), t211313, uint32_t(9)); }); });
}
}
return undefined;
}
// pickup 127798
Value w14441(const Call& c) { Globals& G = *now_; (void)c;     Value o_83912 = c[0]; Value u_83913 = c[1]; Value d_83914 = c[2]; 
double s2_83915 = std::sin((num(({ const Value t211546[] = {Value((num(u_83913) / num(d_83914)))}; call(G.clamp18_3810, undefined, t211546, uint32_t(1)); })) * M_PI));
(void)({ const Value t211547[] = {o_83912, Value((G.STAND2_3829 - (0.36 * s2_83915))), Value((52.0 * s2_83915)), Value((20.0 * s2_83915)), TX(1968), TX(1968)}; call(G.pose2_3845, undefined, t211547, uint32_t(6)); });
(void)({ const Value t211549 = ({ const Value t211548[] = {Value(0.05), Value(0.3), Value(s2_83915)}; call(G.mix13_3811, undefined, t211548, uint32_t(3)); }); put(o_83912, Value(9.0), t211549); t211549; });
(void)({ const Value t211551 = ({ const Value t211550[] = {Value(0.03), Value(0.36), Value(s2_83915)}; call(G.mix13_3811, undefined, t211550, uint32_t(3)); }); put(o_83912, Value(11.0), t211551); t211551; });
return undefined;
}
// clip 128004
Value w14458(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_83967 = c[0]; Value u_83968 = c[1]; 
Value K_83969 = get(p_83967, NM(415), SITE(132086)); Value n3_83970 = lengthOf(K_83969, SITE(132087));
double i_83971 = 0.0;
while ((({ double t211797 = i_83971; (t211797 < (num(n3_83970) - 2.0)); }) && less(get(element(K_83969, (i_83971 + 1.0)), NM(93), SITE(132088)), u_83968, 2))) {
(i_83971 = (i_83971 + 1.0));
}
Value a2_83972 = element(K_83969, i_83971); Value b_83973 = element(K_83969, (i_83971 + 1.0)); double h4_83974 = ({ Value t211798 = get(b_83973, NM(93), SITE(132089)); (num(t211798) - num(get(a2_83972, NM(93), SITE(132090)))); }); Value f3_83975 = ({ const Value t211799[] = {Value(((num(u_83968) - num(get(a2_83972, NM(93), SITE(132091)))) / h4_83974))}; call(G.clamp18_3810, undefined, t211799, uint32_t(1)); }); Value z_83976 = element(K_83969, (i_83971 - 1.0)); Value e_83977 = element(K_83969, (i_83971 + 2.0)); double f22_83978 = (num(f3_83975) * num(f3_83975)); double f32_83979 = (f22_83978 * num(f3_83975));
{ double j_83980 = 0.0;
for (; (j_83980 < 15.0); (j_83980 = (j_83980 + 1.0))) {
{
Value v0_83981 = ({ Value t211801 = get(a2_83972, NM(141), SITE(132092)); element(t211801, j_83980); }); Value v1_83982 = ({ Value t211802 = get(b_83973, NM(141), SITE(132093)); element(t211802, j_83980); }); double d_83983 = ((num(v1_83982) - num(v0_83981)) / h4_83974);
double m0_83984 = 0.0; double m1_83985 = 0.0;
if (truthy(z_83976)) {
{
double q2_83987 = ({ double t211805 = (num(v0_83981) - num(({ Value t211803 = get(z_83976, NM(141), SITE(132094)); element(t211803, j_83980); }))); (t211805 / ({ Value t211804 = get(a2_83972, NM(93), SITE(132095)); (num(t211804) - num(get(z_83976, NM(93), SITE(132096)))); })); });
if (((q2_83987 * d_83983) > 0.0)) {
(void)(m0_83984 = (((2.0 * q2_83987) * d_83983) / (q2_83987 + d_83983)));
}
}
}
if (truthy(e_83977)) {
{
double q2_83988 = ({ double t211808 = (num(({ Value t211806 = get(e_83977, NM(141), SITE(132097)); element(t211806, j_83980); })) - num(v1_83982)); (t211808 / ({ Value t211807 = get(e_83977, NM(93), SITE(132098)); (num(t211807) - num(get(b_83973, NM(93), SITE(132099)))); })); });
if (((q2_83988 * d_83983) > 0.0)) {
(void)(m1_83985 = (((2.0 * q2_83988) * d_83983) / (q2_83988 + d_83983)));
}
}
}
double v_83986 = ({ double t211812 = ({ double t211811 = ({ double t211810 = ((((2.0 * f32_83979) - (3.0 * f22_83978)) + 1.0) * num(v0_83981)); (t211810 + ({ double t211809 = (num(add(Value((f32_83979 - (2.0 * f22_83978))), f3_83975)) * h4_83974); (t211809 * m0_83984); })); }); (t211811 + (((3.0 * f22_83978) - (2.0 * f32_83979)) * num(v1_83982))); }); (t211812 + (((f32_83979 - f22_83978) * h4_83974) * m1_83985)); });
if (({ double t211813 = j_83980; (t211813 < G.N7_3842); })) {
(void)({ Value t211815 = get(self, NM(86), SITE(132100)); ({ const double t211814 = v_83986; put(t211815, Value(j_83980), Value(t211814)); t211814; }); });
} else {
if ((j_83980 == 13.0)) {
(void)({ const Value t211816 = add(get(p_83967, NM(0), SITE(132101)), Value(v_83986)); set(self, NM(0), t211816, SITE(132102)); t211816; });
} else {
(void)({ const double t211817 = v_83986; set(self, NM(613), Value(t211817), SITE(132103)); t211817; });
}
}
}
} }
(void)({ Value t211819 = get(self, NM(86), SITE(132104)); ({ const double t211818 = 0.0; put(t211819, Value(G.N7_3842), Value(t211818)); t211818; }); });
if (truthy(get(p_83967, NM(431), SITE(132105)))) {
(void)({ const Value t211820 = get(self, NM(81), SITE(132106)); ({ const Value t211821[] = {get(self, NM(86), SITE(132107))}; invoke(t211820, NM(150), SITE(132108), t211821, uint32_t(1)); }); });
} else {
(void)({ const Value t211822 = self; ({ const Value t211823[] = {Value((num(u_83968) / 0.25))}; invoke(t211822, NM(373), SITE(132109), t211823, uint32_t(1)); }); });
}
(void)({ const Value t211824 = (less(f3_83975, Value(0.5), 0) ? get(a2_83972, NM(2408), SITE(132110)) : get(b_83973, NM(2408), SITE(132111))); set(self, NM(2408), t211824, SITE(132112)); t211824; });
return undefined;
}
// on 130165
Value w14592(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(self, NM(93), SITE(134660)), Value(0.0), 3));
}
// function 130711
Value w14627(const Call& c) { Globals& G = *now_; (void)c;     Value v_85332 = c[0]; 
return ({ const Value t215769[] = {add(v_85332, Value(0.1)), Value(0.12), Value(1.0)}; call(G.clamp19_3888, undefined, t215769, uint32_t(3)); });
}
// function 130714
Value w14629(const Call& c) { Globals& G = *now_; (void)c;     Value v_85335 = c[0]; 
return ({ const Value t215773[] = {Value(Jround(num(v_85335))), Value(0.0), Value(255.0)}; call(G.clamp19_3888, undefined, t215773, uint32_t(3)); });
}
// X 131454
double f14686(Value m3_85616, double P14_85609, Value FIN_85605, Value end_85604, double W6_85610) { Globals& G = *now_; 
return (P14_85609 + ((less(m3_85616, FIN_85605, 2) ? (num(({ const Value t216796[] = {Value((num(m3_85616) / num(FIN_85605)))}; call(G.clamp21_3909, undefined, t216796, uint32_t(1)); })) * 0.8) : (0.8 + (num(({ const Value t216797[] = {Value(({ double t216798 = (num(m3_85616) - num(FIN_85605)); (t216798 / (num(end_85604) - num(FIN_85605))); }))}; call(G.clamp21_3909, undefined, t216797, uint32_t(1)); })) * 0.2))) * W6_85610));
}
// function 131515
Value w14697(const Call& c) { (void)c;     Value c2_85647 = c[0]; 
return Value(equal(get(get(c2_85647, NM(1175), SITE(136709)), NM(3288), SITE(136710)), Value(8.0)));
}
// keys2 131556
Value w14711(const Call& c) { (void)c;     Value id_85665 = c[0]; 
return ({ const Value t216874 = ({ const Value t216872 = global(NM(2), SITE(136734)); ({ const Value t216873[] = {global(NM(3289), SITE(136735))}; invoke(t216872, NM(415), SITE(136736), t216873, uint32_t(1)); }); }); ({ const Value t216875[] = {Value(function(w14712, "", 1, {id_85665}, 2))}; invoke(t216874, NM(4), SITE(136737), t216875, uint32_t(1)); }); });
}
// set 132253
Value w14798(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t217567 = c[0]; if (t217567.undef()) t217567 = Value(object()); const Value t217568 = t217567; needObject(t217568); Value volume_85879 = get(t217568, NM(2188), SITE(137496)); Value level2_85880 = get(t217568, NM(395), SITE(137497)); Value t217569 = get(t217568, NM(3328), SITE(137498)); if (t217569.undef()) t217569 = ({ Value t217571; t217571 = ({ const Value t217572 = element(G.LEVEL5_3970, level2_85880); if (t217572.none()) goto L217570; get(t217572, NM(3328), SITE(137499)); }); L217570: t217571; }); Value involved_85881 = t217569; Value t217573 = get(t217568, NM(1010), SITE(137500)); if (t217573.undef()) t217573 = ({ Value t217575; t217575 = ({ const Value t217576 = element(G.LEVEL5_3970, level2_85880); if (t217576.none()) goto L217574; get(t217576, NM(1010), SITE(137501)); }); L217574: t217575; }); Value wild3_85882 = t217573; Value mic_85883 = get(t217568, NM(692), SITE(137502)); 
if (!looseEqual(volume_85879, null)) {
(void)({ const Value t217578 = ({ const Value t217577[] = {Value(num(volume_85879)), Value(0.0), Value(1.5)}; call(G.lim2_3967, undefined, t217577, uint32_t(3)); }); set(self, NM(2188), t217578, SITE(137503)); t217578; });
}
if (!looseEqual(involved_85881, null)) {
(void)({ const Value t217580 = ({ const Value t217579[] = {Value(num(involved_85881))}; call(G.lim2_3967, undefined, t217579, uint32_t(1)); }); set(self, NM(3328), t217580, SITE(137504)); t217580; });
}
if (!looseEqual(wild3_85882, null)) {
(void)({ const Value t217582 = ({ const Value t217581[] = {Value(num(wild3_85882))}; call(G.lim2_3967, undefined, t217581, uint32_t(1)); }); set(self, NM(1010), t217582, SITE(137505)); t217582; });
}
if (!looseEqual(mic_85883, null)) {
(void)({ const double t217583 = double(i32(num(mic_85883)) | i32(0.0)); set(self, NM(692), Value(t217583), SITE(137506)); t217583; });
}
if (!truthy(({ const Value t217584 = self; invoke(t217584, NM(3342), SITE(137507), nullptr, uint32_t(0)); }))) {
(void)({ const Value t217585 = self; invoke(t217585, NM(2242), SITE(137508), nullptr, uint32_t(0)); });
}
return undefined;
}
// fade 133115
Value w14888(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_86156 = c[0]; Value to_86157 = c[1]; Value s2_86158 = c[2]; Value end_86159 = c[3]; 
if (!truthy(({ Value t218865; t218865 = ({ const Value t218866 = b_86156; if (t218866.none()) goto L218864; get(t218866, NM(590), SITE(138725)); }); L218864: t218865; }))) {
{
if (truthy(b_86156)) {
(void)({ const bool t218867 = true; set(b_86156, NM(1993), Value(t218867), SITE(138726)); t218867; });
}
return undefined;
}
}
Value a2_86160 = get(get(self, NM(3375), SITE(138727)), NM(3376), SITE(138728));
(void)({ const Value t218868 = get(get(b_86156, NM(590), SITE(138729)), NM(590), SITE(138730)); ({ const Value t218869[] = {to_86157, a2_86160, Value(Jmax(0.02, (num(s2_86158) / 3.0)))}; invoke(t218868, NM(3378), SITE(138731), t218869, uint32_t(3)); }); });
if (truthy(end_86159)) {
{ try {
(void)({ const Value t218871 = get(b_86156, NM(814), SITE(138732)); ({ const Value t218872[] = {add(a2_86160, Value((num(s2_86158) * 1.6)))}; invoke(t218871, NM(912), SITE(138733), t218872, uint32_t(1)); }); });
}
 catch (Thrown& t218870) { (void)t218870; 
} }
}
return undefined;
}
// function 133274
Value w14933(const Call& c) { Globals& G = *now_; (void)c;     Value e_86240 = c[0]; 
return Value((({ double t219317 = ({ double t219315 = ({ Value t219312 = ({ const Value t219310[] = {e_86240, TX(1729), TX(6502)}; call(G.at9_3975, undefined, t219310, uint32_t(3)); }); (num(t219312) * num(({ Value t219311 = get(e_86240, NM(292), SITE(139036)); add(t219311, Value((0.4 * num(get(e_86240, NM(3415), SITE(139037)))))); }))); }); (t219315 * num(({ const Value t219313 = e_86240; ({ const Value t219314[] = {Value(112.0), Value(240.0)}; invoke(t219313, NM(368), SITE(139038), t219314, uint32_t(2)); }); }))); }); (t219317 * num(({ const Value t219316[] = {get(e_86240, NM(70), SITE(139039)), Value(10.0), Value(15.0)}; call(G.up3_3973, undefined, t219316, uint32_t(3)); }))); }) * 1.3));
}
// function 133332
Value w14987(const Call& c) { Globals& G = *now_; (void)c;     Value e_86294 = c[0]; 
return Value((({ Value t219683 = ({ const Value t219682[] = {e_86294, TX(7215), TX(162), TX(13509)}; call(G.at9_3975, undefined, t219682, uint32_t(4)); }); (num(t219683) * num(get(e_86294, NM(292), SITE(139213)))); }) * 0.4));
}
// function 133374
Value w15025(const Call& c) { (void)c;     Value e_86332 = c[0]; 
return Value(({ double t219938 = ({ Value t219935 = ({ const Value t219933 = e_86332; ({ const Value t219934[] = {TX(185)}; invoke(t219933, NM(6), SITE(139340), t219934, uint32_t(1)); }); }); (num(t219935) * (equal(get(e_86332, NM(348), SITE(139341)), TX(1942)) ? 0.4 : 1.0)); }); (t219938 * num(({ const Value t219936 = e_86332; ({ const Value t219937[] = {Value((-4.0)), Value(1.0)}; invoke(t219936, NM(350), SITE(139342), t219937, uint32_t(2)); }); }))); }));
}
// function 133431
Value w15078(const Call& c) { (void)c;     Value e_86385 = c[0]; 
return Value((truthy(get(e_86385, NM(392), SITE(139528))) ? 0.35 : 0.0));
}
// function 133438
Value w15083(const Call& c) { Globals& G = *now_; (void)c;     Value e_86390 = c[0]; 
return Value(({ double t220379 = ({ double t220376 = ({ double t220373 = ({ Value t220371 = ({ const Value t220367 = e_86390; ({ const Value t220368[] = {Value(186.0), Value(276.0)}; invoke(t220367, NM(368), SITE(139536), t220368, uint32_t(2)); }); }); (num(t220371) * num(({ const Value t220369 = e_86390; ({ const Value t220370[] = {Value(14.0), Value(28.0)}; invoke(t220369, NM(350), SITE(139537), t220370, uint32_t(2)); }); }))); }); (t220373 * num(({ const Value t220372[] = {get(e_86390, NM(70), SITE(139538)), Value(17.0), Value(22.0)}; call(G.up3_3973, undefined, t220372, uint32_t(3)); }))); }); (t220376 * num(({ const Value t220374 = e_86390; ({ const Value t220375[] = {TX(191), TX(13490), TX(13486), TX(1654)}; invoke(t220374, NM(6), SITE(139539), t220375, uint32_t(4)); }); }))); }); (t220379 * (0.4 + (0.6 * num(({ const Value t220377 = e_86390; ({ const Value t220378[] = {Value(37.0)}; invoke(t220377, NM(24), SITE(139540), t220378, uint32_t(1)); }); }))))); }));
}
// function 133490
Value w15124(const Call& c) { Globals& G = *now_; (void)c;     Value e_86434 = c[0]; 
return ({ const Value t220505 = ({ const Value t220504[] = {Value(18.0), Value(22.5)}; call(G.run6_3992, undefined, t220504, uint32_t(2)); }); ({ const Value t220506[] = {e_86434}; call(t220505, undefined, t220506, uint32_t(1)); }); });
}
// function 133645
Value w15228(const Call& c) { (void)c;     Value e_86543 = c[0]; 
return Value((({ double t221233 = ({ Value t221231 = ({ const Value t221229 = e_86543; ({ const Value t221230[] = {TX(97)}; invoke(t221229, NM(6), SITE(139988), t221230, uint32_t(1)); }); }); (num(t221231) * double(!equal(get(e_86543, NM(348), SITE(139989)), TX(13526)))); }); (t221233 * num(({ Value t221232 = get(e_86543, NM(223), SITE(139990)); add(t221232, get(e_86543, NM(3415), SITE(139991))); }))); }) * 0.8));
}
// function 133670
Value w15267(const Call& c) { Globals& G = *now_; (void)c;     Value e_86582 = c[0]; 
return Value(({ double t221524 = ({ double t221522 = ({ Value t221519 = ({ Value t221516 = get(e_86582, NM(292), SITE(140143)); add(t221516, Value((0.7 * num(get(e_86582, NM(3415), SITE(140144)))))); }); (num(t221519) * num(({ const Value t221517 = e_86582; ({ const Value t221518[] = {Value(100.0), Value(310.0), Value(25.0)}; invoke(t221517, NM(368), SITE(140145), t221518, uint32_t(3)); }); }))); }); (t221522 * num(({ const Value t221520 = e_86582; ({ const Value t221521[] = {TX(1904), TX(13503), TX(97)}; invoke(t221520, NM(6), SITE(140146), t221521, uint32_t(3)); }); }))); }); (t221524 * num(({ const Value t221523[] = {get(e_86582, NM(70), SITE(140147)), Value(14.0), Value(20.0)}; call(G.up4_3995, undefined, t221523, uint32_t(3)); }))); }));
}
// own8 134080
Value w15329(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C3_86774 = c.fn->held_()[0];  Value k_86796 = c[0]; Value n4_86797 = c[1]; 
Value B8_86798 = ({ const Value t222350 = self; ({ const Value t222351[] = {k_86796}; invoke(t222350, NM(3444), SITE(140909), t222351, uint32_t(1)); }); });
return element(B8_86798, ({ double t222354 = double(i32(({ Value t222353 = ({ const Value t222352[] = {get(C3_86774, NM(72), SITE(140910)), n4_86797}; call(G.hash_29, undefined, t222352, uint32_t(2)); }); (num(t222353) * num(lengthOf(B8_86798, SITE(140911)))); })) | i32(0.0)); Jmod(t222354, num(lengthOf(B8_86798, SITE(140912)))); }));
}
// cue 134825
Value w15406(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_87101 = c[0]; Value wait_87102 = c[1]; Value dB_87103 = c[2]; Value t223508 = c[3]; if (t223508.undef()) t223508 = Value(object()); const Value t223509 = t223508; needObject(t223509); Value t223510 = get(t223509, NM(707), SITE(142007)); if (t223510.undef()) t223510 = Value(0.0); Value pan3_87104 = t223510; Value t223511 = get(t223509, NM(305), SITE(142008)); if (t223511.undef()) t223511 = Value(0.0); Value far6_87105 = t223511; Value t223512 = get(t223509, NM(1552), SITE(142009)); if (t223512.undef()) t223512 = null; Value rate_87106 = t223512; Value t223513 = get(t223509, NM(1960), SITE(142010)); if (t223513.undef()) t223513 = TX(26); Value group6_87107 = t223513; Value t223514 = get(t223509, NM(3359), SITE(142011)); if (t223514.undef()) t223514 = Value(1.0); Value pri_87108 = t223514; Value t223515 = get(t223509, NM(755), SITE(142012)); if (t223515.undef()) t223515 = Value(0.0); Value d_87109 = t223515; Value t223516 = get(t223509, NM(411), SITE(142013)); if (t223516.undef()) t223516 = Value(0.0); Value bend3_87110 = t223516; Value t223517 = get(t223509, NM(2191), SITE(142014)); if (t223517.undef()) t223517 = Value(false); Value radio3_87111 = t223517; 
if ((!truthy(element(get(self, NM(3327), SITE(142015)), k_87101)) || less(get(self, NM(90), SITE(142016)), Value(0.004), 0))) {
return undefined;
}
(void)({ const Value t223518 = get(self, NM(418), SITE(142017)); ({ const Value t223519[] = {made(SHAPE(2134), {k_87101, add(get(self, NM(93), SITE(142018)), wait_87102), dB_87103, ({ const Value t223520[] = {pan3_87104, Value((-1.0)), Value(1.0)}; call(G.lim5_4007, undefined, t223520, uint32_t(3)); }), far6_87105, ({ const Value t223522 = rate_87106; !t223522.none() ? t223522 : Value((0.985 + (0.03 * num(({ const Value t223521 = self; invoke(t223521, NM(1274), SITE(142019), nullptr, uint32_t(0)); }))))); }), group6_87107, pri_87108, d_87109, bend3_87110, radio3_87111})}; invoke(t223518, NM(5), SITE(142020), t223519, uint32_t(1)); }); });
if (truthy(({ const Value t223524 = ({ const Value t223523 = self; invoke(t223523, NM(3380), SITE(142021), nullptr, uint32_t(0)); }); !truthy(t223524) ? t223524 : Value(equal(get(get(get(self, NM(155), SITE(142022)), NM(3375), SITE(142023)), NM(494), SITE(142024)), TX(13484))); }))) {
(void)({ const Value t223525 = self; ({ const Value t223526[] = {k_87101}; invoke(t223525, NM(1213), SITE(142025), t223526, uint32_t(1)); }); });
}
return undefined;
}
// function 134913
Value w15418(const Call& c) { (void)c;      
return null;
}
// function 135536
Value w15476(const Call& c) { (void)c;   const Value style_87417 = c.fn->held_()[0]; const Value m3_87413 = c.fn->held_()[1];  Value k_87420 = c[0]; 
return made(SHAPE(2146), {k_87420, style_87417, get(element(m3_87413, k_87420), NM(1752), SITE(143048))});
}
// function 135759
Value w15505(const Call& c) { (void)c;   const Value w_87521 = c.fn->held_()[0];  Value q2_87524 = c[0]; 
return Value(equal(element(q2_87524, 0.0), w_87521));
}
// function 137076
Value w15622(const Call& c) { (void)c;   const Value h4_88115 = c.fn->held_()[0];  Value i_88116 = c[0]; 
return ({ const Value t226608[] = {({ const Value t226609 = h4_88115; ({ const Value t226610[] = {i_88116, add(i_88116, Value(2.0))}; invoke(t226609, NM(187), SITE(144796), t226610, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1075), SITE(144795)), undefined, t226608, uint32_t(2)); });
}
// glow 137329
Value w15648(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t227088 = get(self, NM(956), SITE(145211)); needObject(t227088); Value c2_88328 = get(t227088, NM(99), SITE(145212)); Value lit6_88329 = get(t227088, NM(180), SITE(145213)); Value thick_88330 = get(t227088, NM(968), SITE(145214));
if (less(lit6_88329, Value(0.04), 0)) {
return undefined;
}
double h4_88331 = Jmin(1.0, (0.35 + (num(thick_88330) * 2.5)));
for (Walk t227089(({ const Value t227091 = get(self, NM(3525), SITE(145215)); truthy(t227091) ? t227091 : Value(array()); })); t227089.next();) { const Value t227090 = listOf(t227089.now()); Value x_88332 = element(t227090, 0.0); Value y_88333 = element(t227090, 1.0);
{
(void)({ Value t227092 = add(y_88333, Value(1.0)); double t227093 = (13.0 + (24.0 * num(thick_88330))); double t227094 = (11.0 + (20.0 * num(thick_88330))); Value t227095 = G.LAMP4_4060; f1825(c2_88328, x_88332, t227092, Value(t227093), Value(t227094), t227095, Value(((0.5 * num(lit6_88329)) * h4_88331))); });
(void)({ const Value t227097 = ({ const Value t227096[] = {listed({Value(255.0), Value(244.0), Value(214.0)}), lit6_88329}; call(G.css_1312, undefined, t227096, uint32_t(2)); }); set(c2_88328, NM(49), t227097, SITE(145216)); t227097; });
(void)({ const Value t227098 = c2_88328; ({ const Value t227099[] = {Value((num(x_88332) - 4.0)), Value((num(y_88333) - 1.0)), Value(8.0), Value(2.0)}; invoke(t227098, NM(235), SITE(145217), t227099, uint32_t(4)); }); });
}
}
return undefined;
}
// keepRight 137367
Value w15653(const Call& c) { Globals& G = *now_; (void)c;     Value D9_88346 = c[0]; Value T4_88347 = c[1]; Value v_88348 = c[2]; 
Value f3_88349 = get(D9_88346, NM(414), SITE(145240));
(void)({ const bool t227114 = (!truthy(get(D9_88346, NM(404), SITE(145241))) && less(get(T4_88347, NM(892), SITE(145242)), Value(0.7), 1)); set(D9_88346, NM(1192), Value(t227114), SITE(145243)); t227114; });
if (truthy(({ const Value t227117 = ({ const Value t227115 = get(D9_88346, NM(1192), SITE(145244)); !truthy(t227115) ? t227115 : get(D9_88346, NM(335), SITE(145245)); }); !truthy(t227117) ? t227117 : Value(({ Value t227116 = get(f3_88349, NM(3526), SITE(145246)); less(t227116, Value(Jmax(6.0, (num(v_88348) * 0.3))), 0); })); }))) {
(void)({ const bool t227118 = false; set(D9_88346, NM(335), Value(t227118), SITE(145247)); t227118; });
}
(void)({ const Value t227123 = ({ const bool t227122 = less(v_88348, Value(0.0), 1); !t227122 ? Value(t227122) : (truthy(get(D9_88346, NM(404), SITE(145254))) ? Value((less(get(D9_88346, NM(820), SITE(145248)), Value(2.6), 0) && ({ Value t227119 = get(f3_88349, NM(37), SITE(145249)); less(t227119, get(G.STOP_527, NM(479), SITE(145250)), 1); }))) : ({ const Value t227121 = get(D9_88346, NM(335), SITE(145251)); !truthy(t227121) ? t227121 : Value((equal(get(f3_88349, NM(494), SITE(145252)), TX(191)) || ({ Value t227120 = get(f3_88349, NM(3526), SITE(145253)); less(t227120, Value((num(v_88348) * 12.0)), 0); }))); })); }); set(T4_88347, NM(901), t227123, SITE(145255)); t227123; });
if (truthy(get(T4_88347, NM(901), SITE(145256)))) {
{
(void)({ const bool t227124 = false; set(T4_88347, NM(37), Value(t227124), SITE(145257)); t227124; });
(void)({ const double t227125 = 0.0; set(T4_88347, NM(886), Value(t227125), SITE(145258)); t227125; });
(void)({ const double t227126 = 0.0; set(get(T4_88347, NM(522), SITE(145259)), NM(493), Value(t227126), SITE(145260)); t227126; });
}
}
if (!truthy(({ const Value t227128 = get(T4_88347, NM(901), SITE(145261)); !truthy(t227128) ? t227128 : ({ const Value t227127 = get(D9_88346, NM(404), SITE(145262)); truthy(t227127) ? t227127 : Value(less(get(f3_88349, NM(3526), SITE(145263)), Value(130.0), 0)); }); }))) {
return null;
}
Value r_88350 = null;
for (Walk t227129(get(T4_88347, NM(156), SITE(145264))); t227129.next();) { Value o_88351 = t227129.now();
if (((((less(get(o_88351, NM(85), SITE(145265)), Value(0.0), 1) && !truthy(get(o_88351, NM(497), SITE(145266)))) && less(get(o_88351, NM(6), SITE(145267)), Value(0.6), 0)) && less(get(o_88351, NM(6), SITE(145268)), Value((-0.6)), 1)) && ({ Value t227130 = get(o_88351, NM(81), SITE(145269)); less(t227130, get(T4_88347, NM(81), SITE(145270)), 1); }))) {
{
double d_88352 = ({ double t227133 = ({ Value t227131 = get(o_88351, NM(81), SITE(145271)); (num(t227131) - num(get(T4_88347, NM(81), SITE(145272)))); }); (t227133 - (num(({ Value t227132 = get(o_88351, NM(11), SITE(145273)); add(t227132, get(T4_88347, NM(11), SITE(145274))); })) / 2.0)); });
if (((d_88352 < 90.0) && (!truthy(r_88350) || less(Value(d_88352), get(r_88350, NM(755), SITE(145275)), 0)))) {
(void)(r_88350 = made(SHAPE(2180), {Value(d_88352), get(o_88351, NM(141), SITE(145276))}));
}
}
}
}
return r_88350;
}
// function 137411
Value w15661(const Call& c) { (void)c;     Value p_88385 = c[0]; Value q2_88386 = c[1]; 
return Value(({ Value t227269 = get(p_88385, NM(81), SITE(145448)); (num(t227269) - num(get(q2_88386, NM(81), SITE(145449)))); }));
}
// function 138445
Value w15754(const Call& c) { Globals& G = *now_; (void)c;   const Value x_88694 = c.fn->held_()[0]; const double n3_88758 = num(c.fn->held_()[1]); const double e_88718 = num(c.fn->held_()[2]); const double y2_88754 = num(c.fn->held_()[3]); Box* X_88759 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value W6_88756 = c.fn->held_()[5]; const double free4_88757 = num(c.fn->held_()[6]);  const Value t228630 = listOf(c[0]); Value s2_88763 = element(t228630, 0.0); Value bright2_88764 = element(t228630, 2.0); Value sign4_88765 = element(t228630, 3.0); Value k_88766 = c[1]; 
(void)({ const Value t228631 = (truthy(bright2_88764) ? get(G.C_113, NM(60), SITE(147124)) : get(G.C_113, NM(59), SITE(147125))); set(x_88694, NM(49), t228631, SITE(147126)); t228631; });
if (equal(k_88766, Value(n3_88758))) {
{
(void)({ const Value t228632 = TX(32); set(x_88694, NM(52), t228632, SITE(147127)); t228632; });
(void)({ const Value t228633 = x_88694; ({ const Value t228634[] = {s2_88763, Value(e_88718), Value(y2_88754)}; invoke(t228633, NM(53), SITE(147128), t228634, uint32_t(3)); }); });
(void)({ const Value t228635 = TX(35); set(x_88694, NM(52), t228635, SITE(147129)); t228635; });
}
} else {
{
if (truthy(({ const Value t228636 = sign4_88765; !truthy(t228636) ? t228636 : s2_88763; }))) {
(void)({ const Value t228637[] = {X_88759->v, Value(y2_88754)}; call(sign4_88765, undefined, t228637, uint32_t(2)); });
}
(void)({ const Value t228638 = x_88694; ({ const Value t228639[] = {s2_88763, ({ Value t228640 = X_88759->v; add(t228640, Value((truthy(sign4_88765) ? 16.0 : 0.0))); }), Value(y2_88754)}; invoke(t228638, NM(53), SITE(147130), t228639, uint32_t(3)); }); });
}
}
(void)(X_88759->v = ({ Value t228641 = X_88759->v; add(t228641, add(element(W6_88756, k_88766), Value((free4_88757 / n3_88758)))); }));
return undefined;
}
// function 138506
Value w15762(const Call& c) { (void)c;     Value a2_88792 = c[0]; 
return element(a2_88792, 3.0);
}
// function 138929
Value w15816(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value h4_88915 = c[0]; 
return Value(({ Value t229117 = get(h4_88915, NM(169), SITE(147561)); less(t229117, get(self, NM(798), SITE(147562)), 1); }));
}
// learn 139985
Value w15921(const Call& c) { Globals& G = *now_; (void)c;     Value car3_89121 = c[0]; Value k_89122 = c[1]; 
if (!truthy(get(car3_89121, NM(1842), SITE(147788)))) {
(void)({ const Value t229452 = ({ const Value t229447[] = {({ const Value t229448[] = {({ Value t229451 = ({ const Value t229449 = get(car3_89121, NM(1863), SITE(147789)); truthy(t229449) ? t229449 : Value(0.0); }); add(t229451, Value(((100.0 - num(({ const Value t229450 = get(car3_89121, NM(1863), SITE(147790)); truthy(t229450) ? t229450 : Value(0.0); }))) * num(k_89122)))); }), Value(0.0), Value(100.0)}; call(G.clamp28_4128, undefined, t229448, uint32_t(3)); })}; call(G.r2_4129, undefined, t229447, uint32_t(1)); }); set(car3_89121, NM(1863), t229452, SITE(147791)); t229452; });
}
return undefined;
}
// function 140318
Value w15954(const Call& c) { Globals& G = *now_; (void)c;   const Value cls_89176 = c.fn->held_()[0];  Value id2_89179 = c[0]; 
return ({ const Value t229576 = get(element(G.RIVALS_4186, id2_89179), NM(1925), SITE(147881)); ({ const Value t229577[] = {cls_89176}; invoke(t229576, NM(241), SITE(147882), t229577, uint32_t(1)); }); });
}
// advertise 140657
Value w16073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89322 = c[0]; Value id_89323 = c[1]; 
(void)({ const Value t229944[] = {s2_89322}; call(G.free2_4290, undefined, t229944, uint32_t(1)); });
Value c2_89324 = ({ const Value t229945[] = {s2_89322, id_89323}; call(G.own7_4226, undefined, t229945, uint32_t(2)); });
(void)({ const Value t229946[] = {Value(!truthy(({ Value t229948; t229948 = ({ const Value t229949 = c2_89324; if (t229949.none()) goto L229947; get(t229949, NM(1818), SITE(148175)); }); L229947: t229948; }))), TX(13905)}; call(G.need2_4289, undefined, t229946, uint32_t(2)); });
(void)({ const Value t229950[] = {({ const Value t229955 = ({ const Value t229954 = ({ const Value t229951 = c2_89324; !truthy(t229951) ? t229951 : Value(!truthy(get(c2_89324, NM(1804), SITE(148176)))); }); !truthy(t229954) ? t229954 : Value(({ Value t229953 = get(c2_89324, NM(892), SITE(148177)); less(t229953, ({ const Value t229952[] = {s2_89322}; call(G.stamp2_4225, undefined, t229952, uint32_t(1)); }), 2); })); }); !truthy(t229955) ? t229955 : Value(!truthy(get(c2_89324, NM(1850), SITE(148178)))); }), TX(13911)}; call(G.need2_4289, undefined, t229950, uint32_t(2)); });
(void)({ const Value t229956[] = {Value(!truthy(get(c2_89324, NM(1955), SITE(148179)))), G.NOTYOURS_4326}; call(G.need2_4289, undefined, t229956, uint32_t(2)); });
(void)({ const Value t229957[] = {s2_89322, Value(40.0)}; call(G.cash_4292, undefined, t229957, uint32_t(2)); });
(void)f4379(s2_89322, Value((-40.0)), TX(3132));
(void)({ const Value t229959 = add(({ const Value t229958[] = {s2_89322}; call(G.stamp2_4225, undefined, t229958, uint32_t(1)); }), Value(1.0)); set(c2_89324, NM(1850), t229959, SITE(148180)); t229959; });
return undefined;
}
// function 141148
Value w16112(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_89431 = c.fn->held_()[0];  Value c3_89463 = c[0]; 
return ({ const bool t230670 = (!truthy(get(c3_89463, NM(1804), SITE(148686))) && ({ Value t230667 = get(c3_89463, NM(892), SITE(148687)); less(t230667, ({ const Value t230666[] = {s2_89431}; call(G.stamp2_4225, undefined, t230666, uint32_t(1)); }), 2); })); !t230670 ? Value(t230670) : ({ const Value t230668 = get(c3_89463, NM(1801), SITE(148688)); ({ const Value t230669[] = {Value(function(w16113, "", 1, {}, 2))}; invoke(t230668, NM(8), SITE(148689), t230669, uint32_t(1)); }); }); });
}
// fits 141284
Value w16132(const Call& c) { Globals& G = *now_; (void)c;     Value i_89514 = c[0]; 
return Value((less(get(element(G.CARS3_4143, i_89514), NM(1807), SITE(148831)), Value(0.0), 1) || equal(i_89514, Value(1.0))));
}
// function 142404
Value w16233(const Call& c) { (void)c;   const Value c2_89712 = c.fn->held_()[0];  Value x_89733 = c[0]; 
return Value(!equal(x_89733, c2_89712));
}
// function 142405
Value w16236(const Call& c) { Globals& G = *now_; (void)c;   const Value k_89735 = c.fn->held_()[0];  Value x_89737 = c[0]; 
return ({ const Value t231534 = get(({ Value t231533 = G.FAULTS_4159; element(t231533, get(x_89737, NM(154), SITE(149622))); }), NM(875), SITE(149623)); ({ const Value t231535[] = {k_89735}; invoke(t231534, NM(241), SITE(149624), t231535, uint32_t(1)); }); });
}
// function 142476
Value w16302(const Call& c) { Globals& G = *now_; (void)c;     Value k2_89852 = c[0]; 
return element(G.SAW_4284, k2_89852);
}
// function 142570
Value w16340(const Call& c) { Globals& G = *now_; (void)c;   const Value more7_89914 = c.fn->held_()[0];  Value l_89920 = c[0]; 
return Value(({ Value t232300 = ({ const Value t232299[] = {get(l_89920, NM(1), SITE(150426))}; call(G.landOf3_4257, undefined, t232299, uint32_t(1)); }); equal(t232300, get(more7_89914, NM(62), SITE(150427))); }));
}
// constructor 143476
Value w16441(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t232863 = construct(G.Scene3_3887, nullptr, uint32_t(0)); set(self, NM(1153), t232863, SITE(151181)); t232863; });
(void)({ Value t232866 = get(self, NM(1153), SITE(151184)); ({ const bool t232865 = ({ const bool t232864 = true; set(get(self, NM(1153), SITE(151182)), NM(1203), Value(t232864), SITE(151183)); t232864; }); set(t232866, NM(838), Value(t232865), SITE(151185)); t232865; }); });
return self;
}
// function 143897
Value w16483(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_90292 = c.fn->held_()[0]; const double dir_90300 = num(c.fn->held_()[1]);  Value p_90302 = c[0]; 
return ({ const Value t233327[] = {p_90302, made(SHAPE(2332), {get(c2_90292, NM(93), SITE(151621)), Value(dir_90300)})}; call(G.robot_3762, undefined, t233327, uint32_t(2)); });
}
// drawing 143936
Value w16490(const Call& c) { (void)c;     Value p_90316 = c[0]; Value t233361 = c[1]; if (t233361.undef()) t233361 = Value(0.0); Value askew_90317 = t233361; 
return ({ const Value t233362 = p_90316; ({ const Value t233363[] = {Value(0.21), Value(0.3), Value(function(w16491, "", 1, {}, 2)), askew_90317}; invoke(t233362, NM(404), SITE(151667), t233363, uint32_t(4)); }); });
}
// fits 144053
Value w16527(const Call& c) { Globals& G = *now_; (void)c;      
return G.fits_4443;
}
// key4 144940
Value w16639(const Call& c) { (void)c;     Value s2_90651 = c[0]; 
return ({ const Value t234155 = listed({get(s2_90651, NM(240), SITE(152199)), get(s2_90651, NM(2926), SITE(152200)), get(s2_90651, NM(2063), SITE(152201)), get(s2_90651, NM(425), SITE(152202)), get(s2_90651, NM(1937), SITE(152203)), get(s2_90651, NM(2064), SITE(152204)), get(s2_90651, NM(1717), SITE(152205))}); invoke(t234155, NM(42), SITE(152206), nullptr, uint32_t(0)); });
}
// still 145280
Value w16733(const Call& c) { Globals& G = *now_; (void)c;      
return G.still9_6056;
}
// HIGH 145290
Value w16738(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH6_4495);
}
// function 145705
Value w16771(const Call& c) { Globals& G = *now_; (void)c;   const Value u_90852 = c.fn->held_()[0]; Box* n3_90851 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value p_90854 = c[0]; 
(void)({ const Value t234715 = get(p_90854, NM(0), SITE(152636)); invoke(t234715, NM(54), SITE(152637), nullptr, uint32_t(0)); });
(void)({ const Value t234716 = get(p_90854, NM(0), SITE(152638)); invoke(t234716, NM(132), SITE(152639), nullptr, uint32_t(0)); });
(void)({ const Value t234717 = get(p_90854, NM(0), SITE(152640)); ({ const Value t234718[] = {Value((-0.3)), Value((0.28 - (0.3 * num(u_90852)))), Value(0.6), Value(1.0)}; invoke(t234717, NM(227), SITE(152641), t234718, uint32_t(4)); }); });
(void)({ const Value t234719 = get(p_90854, NM(0), SITE(152642)); invoke(t234719, NM(254), SITE(152643), nullptr, uint32_t(0)); });
(void)({ const Value t234720 = p_90854; ({ const Value t234721[] = {TX(14752), ({ Value t234722 = listed({TX(14753), TX(3561), TX(3852)}); element(t234722, n3_90851->v); }), G.INK12_4493, Value(0.01)}; invoke(t234720, NM(755), SITE(152644), t234721, uint32_t(4)); }); });
(void)({ const Value t234723 = p_90854; ({ const Value t234724[] = {Value(0.0), Value(0.13), Value(0.11), ({ Value t234725 = listed({TX(14754), TX(3854), TX(3543)}); element(t234725, n3_90851->v); }), G.INK12_4493, Value(0.01)}; invoke(t234723, NM(80), SITE(152645), t234724, uint32_t(6)); }); });
(void)({ const Value t234726 = p_90854; ({ const Value t234727[] = {Value((-0.01)), Value(0.14), Value(0.1), Value(0.4), Value(3.4), ({ Value t234728 = listed({TX(14755), TX(14756), TX(4184)}); element(t234728, n3_90851->v); }), Value(0.05)}; invoke(t234726, NM(146), SITE(152646), t234727, uint32_t(7)); }); });
(void)({ const Value t234729 = get(p_90854, NM(0), SITE(152647)); invoke(t234729, NM(61), SITE(152648), nullptr, uint32_t(0)); });
return undefined;
}
// function 146419
Value w16838(const Call& c) { (void)c;     const Value t235307 = listOf(c[0]); Value k_91045 = element(t235307, 0.0); const Value t235308 = listOf(element(t235307, 1.0)); Value l_91046 = element(t235308, 0.0); Value f3_91047 = element(t235308, 1.0); 
return listed({add(TX(14854), k_91045), listed({l_91046, Value(function(w16839, "", 1, {f3_91047}, 2))})});
}
// lying4 147422
Value w17032(const Call& c) { Globals& G = *now_; (void)c;     Value d_91533 = c[0]; 
return (equal(get(d_91533, NM(107), SITE(153938)), TX(1268)) ? made(SHAPE(2373), {Value(G.CHIN_4585), Value(true)}) : (equal(get(d_91533, NM(107), SITE(153937)), TX(4106)) ? made(SHAPE(2374), {Value(G.UP_4588)}) : ({ const Value t236671[] = {d_91533}; call(G.low7_4586, undefined, t236671, uint32_t(1)); })));
}
// function 148889
Value w17119(const Call& c) { (void)c;   const double a2_91763 = num(c.fn->held_()[0]);  Value p_91777 = c[0]; 
return ({ const Value t237063 = p_91777; ({ const Value t237064[] = {Value((a2_91763 - 0.7)), Value(0.0), Value(function(w17120, "", 1, {}, 2))}; invoke(t237063, NM(404), SITE(154201), t237064, uint32_t(3)); }); });
}
// function 149759
Value w17293(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value n4_92236 = c[0]; 
return ({ const Value t238302 = get(self, NM(3700), SITE(155233)); ({ const Value t238303[] = {n4_92236}; invoke(t238302, NM(10), SITE(155234), t238303, uint32_t(1)); }); });
}
// begin 149769
Value w17294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_92237 = c[0]; Value v_92238 = c[1]; 
Value lag_92239 = ({ const Value t238305 = ({ const Value t238304 = get(c2_92237, NM(3705), SITE(155235)); truthy(t238304) ? t238304 : get(c2_92237, NM(3706), SITE(155236)); }); truthy(t238305) ? t238305 : Value(0.0); }); double w_92240 = (({ Value t238307 = ({ const Value t238306 = v_92238; invoke(t238306, NM(2524), SITE(155237), nullptr, uint32_t(0)); }); (num(t238307) - num(get(get(v_92238, NM(524), SITE(155238)), NM(155), SITE(155239)))); }) - num(lag_92239)); Value g_92241 = ({ const Value t238308 = c2_92237; invoke(t238308, NM(3394), SITE(155240), nullptr, uint32_t(0)); }); Value p_92242 = ({ Value t238310; t238310 = ({ const Value t238311 = c2_92237; const Value t238312 = get(t238311, NM(3404), SITE(155241)); if (t238312.none()) goto L238309; call(t238312, t238311, nullptr, uint32_t(0)); }); L238309: t238310; }); Value s2_92243 = ({ const Value t238313 = c2_92237; invoke(t238313, NM(3399), SITE(155242), nullptr, uint32_t(0)); }); double from3_92244 = Jmax(0.0, (-w_92240)); Value a2_92245 = add(get(c2_92237, NM(3376), SITE(155243)), Value(Jmax(0.0, w_92240)));
(void)({ const Value t238316 = ({ const Value t238314 = get(self, NM(3700), SITE(155244)); ({ const Value t238315[] = {get(v_92238, NM(86), SITE(155245))}; invoke(t238314, NM(147), SITE(155246), t238315, uint32_t(1)); }); }); set(s2_92243, NM(1626), t238316, SITE(155247)); t238316; });
if (truthy(get(get(v_92238, NM(524), SITE(155248)), NM(905), SITE(155249)))) {
{
(void)({ const bool t238317 = true; set(s2_92243, NM(905), Value(t238317), SITE(155250)); t238317; });
(void)({ const Value t238318 = get(get(v_92238, NM(524), SITE(155253)), NM(905), SITE(155254)); const Value t238319 = listOf(t238318); ({ const Value t238320 = element(t238319, 0.0); set(s2_92243, NM(3408), t238320, SITE(155251)); t238320; }); ({ const Value t238321 = element(t238319, 1.0); set(s2_92243, NM(3409), t238321, SITE(155252)); t238321; }); t238318; });
}
}
if ((!truthy(get(get(v_92238, NM(524), SITE(155255)), NM(905), SITE(155256))) && less(Value(from3_92244), get(get(v_92238, NM(524), SITE(155257)), NM(81), SITE(155258)), 3))) {
{
(void)({ const bool t238322 = true; set(v_92238, NM(896), Value(t238322), SITE(155259)); t238322; });
(void)({ const Value t238323 = null; set(v_92238, NM(814), t238323, SITE(155260)); t238323; });
return undefined;
}
}
Value mid6_92246 = ({ const bool t238324 = (from3_92244 > 0.02); t238324 ? Value(t238324) : get(get(v_92238, NM(524), SITE(155261)), NM(905), SITE(155262)); });
(void)({ const Value t238325 = get(g_92241, NM(590), SITE(155263)); ({ const Value t238326[] = {(truthy(mid6_92246) ? Value(0.0) : get(v_92238, NM(449), SITE(155264))), a2_92245}; invoke(t238325, NM(3401), SITE(155265), t238326, uint32_t(2)); }); });
if (truthy(mid6_92246)) {
(void)({ const Value t238327 = get(g_92241, NM(590), SITE(155266)); ({ const Value t238328[] = {get(v_92238, NM(449), SITE(155267)), add(a2_92245, Value(0.03))}; invoke(t238327, NM(3402), SITE(155268), t238328, uint32_t(2)); }); });
}
if (truthy(get(get(v_92238, NM(80), SITE(155269)), NM(1351), SITE(155270)))) {
{
Value f3_92248 = ({ const Value t238329 = c2_92237; invoke(t238329, NM(3395), SITE(155271), nullptr, uint32_t(0)); });
(void)({ const Value t238330 = TX(13482); set(f3_92248, NM(67), t238330, SITE(155272)); t238330; });
(void)({ Value t238332 = get(f3_92248, NM(3396), SITE(155275)); ({ const double t238331 = ((5200.0 * (1.0 - num(get(get(v_92238, NM(80), SITE(155273)), NM(1351), SITE(155274))))) + 700.0); set(t238332, NM(470), Value(t238331), SITE(155276)); t238331; }); });
(void)({ const double t238333 = 0.5; set(get(f3_92248, NM(1121), SITE(155277)), NM(470), Value(t238333), SITE(155278)); t238333; });
(void)({ const Value t238334 = s2_92243; ({ const Value t238335[] = {f3_92248}; invoke(t238334, NM(3386), SITE(155279), t238335, uint32_t(1)); }); });
(void)({ const Value t238336 = f3_92248; ({ const Value t238337[] = {g_92241}; invoke(t238336, NM(3386), SITE(155280), t238337, uint32_t(1)); }); });
}
} else {
(void)({ const Value t238338 = s2_92243; ({ const Value t238339[] = {g_92241}; invoke(t238338, NM(3386), SITE(155281), t238339, uint32_t(1)); }); });
}
Value to_92247 = ({ const Value t238340 = self; ({ const Value t238341[] = {c2_92237}; invoke(t238340, NM(892), SITE(155282), t238341, uint32_t(1)); }); });
if (truthy(p_92242)) {
{
(void)({ Value t238343 = get(p_92242, NM(707), SITE(155284)); ({ const Value t238342 = get(v_92238, NM(6), SITE(155283)); set(t238343, NM(470), t238342, SITE(155285)); t238342; }); });
(void)({ const Value t238344 = g_92241; ({ const Value t238345[] = {p_92242}; invoke(t238344, NM(3386), SITE(155286), t238345, uint32_t(1)); }); });
}
}
(void)({ const Value t238347 = ({ const Value t238346 = p_92242; truthy(t238346) ? t238346 : g_92241; }); ({ const Value t238348[] = {get(to_92247, NM(319), SITE(155287))}; invoke(t238347, NM(3386), SITE(155288), t238348, uint32_t(1)); }); });
if (truthy(get(to_92247, NM(463), SITE(155289)))) {
(void)({ const Value t238349 = g_92241; ({ const Value t238350[] = {get(to_92247, NM(463), SITE(155290))}; invoke(t238349, NM(3386), SITE(155291), t238350, uint32_t(1)); }); });
}
(void)({ const Value t238351 = Value(function(w17295, "", 0, {v_92238, s2_92243, g_92241, p_92242}, 2)); set(s2_92243, NM(3406), t238351, SITE(155292)); t238351; });
(void)({ const Value t238352 = s2_92243; ({ const Value t238353[] = {a2_92245, Value(from3_92244)}; invoke(t238352, NM(900), SITE(155293), t238353, uint32_t(2)); }); });
(void)({ const Value t238354 = global(NM(2), SITE(155294)); ({ const Value t238355[] = {v_92238, made(SHAPE(2416), {s2_92243, g_92241, a2_92245, Value(from3_92244), c2_92237})}; invoke(t238354, NM(400), SITE(155295), t238355, uint32_t(2)); }); });
return undefined;
}
// title 151247
Value w17538(const Call& c) { Globals& G = *now_; (void)c;     Value d_92900 = c[0]; 
return made(SHAPE(2372), {glue({get(d_92900, NM(1925), SITE(157286)), TX(15192), get(d_92900, NM(368), SITE(157287))}), listed({({ const Value t240408[] = {d_92900, made(SHAPE(2453), {TX(3796), Value(17.7), Value(0.0), Value(function(w17539, "play", 1, {d_92900}, 2))})}; call(G.at10_4745, undefined, t240408, uint32_t(2)); })})});
}
// at11 152627
double f17719(double a2_93608, double y2_93609, double vx_93600, double hz_93601, double H5_93596) { 
return (vx_93600 + (((a2_93608 - vx_93600) * (y2_93609 - hz_93601)) / (H5_93596 - hz_93601)));
}
// function 153687
Value w17860(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value a2_94186 = c.fn->held_()[0]; const double f3_94190 = num(c.fn->held_()[1]); const double g_94191 = num(c.fn->held_()[2]); const Value y02_94187 = c.fn->held_()[3]; const Value w_94188 = c.fn->held_()[4]; const Value h4_94189 = c.fn->held_()[5];  Value p2_94193 = c[0]; 
(void)({ const Value t243883 = p2_94193; ({ const Value t243884[] = {Value((((num(a2_94186) - f3_94190) - g_94191) + 0.006)), Value((((num(y02_94187) - f3_94190) - g_94191) - 0.008)), add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), add(h4_94189, Value((2.0 * (f3_94190 + g_94191)))), TX(15593), Value(0.0)}; invoke(t243883, NM(97), SITE(159883), t243884, uint32_t(6)); }); });
(void)({ const Value t243885 = p2_94193; ({ const Value t243886[] = {Value(((num(a2_94186) - f3_94190) - g_94191)), Value((num(y02_94187) - f3_94190)), add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), add(add(h4_94189, Value((2.0 * f3_94190))), Value(g_94191)), TX(15411), G.INK20_4864, Value(0.0), Value(0.002)}; invoke(t243885, NM(97), SITE(159884), t243886, uint32_t(8)); }); });
(void)({ const Value t243887 = p2_94193; ({ const Value t243888[] = {Value((num(a2_94186) - g_94191)), Value((num(y02_94187) - g_94191)), add(w_94188, Value((2.0 * g_94191))), add(h4_94189, Value((2.0 * g_94191))), TX(15412), G.INK20_4864, Value(0.0), Value(0.002)}; invoke(t243887, NM(97), SITE(159885), t243888, uint32_t(8)); }); });
(void)({ const Value t243889 = p2_94193; ({ const Value t243890[] = {Value((num(a2_94186) - g_94191)), add(add(y02_94187, h4_94189), Value((g_94191 * 0.6))), add(w_94188, Value((2.0 * g_94191))), Value((g_94191 * 0.4)), TX(15415), Value(0.0)}; invoke(t243889, NM(97), SITE(159886), t243890, uint32_t(6)); }); });
(void)({ const Value t243891 = p2_94193; ({ const Value t243892[] = {add(add(a2_94186, w_94188), Value((g_94191 * 0.25))), add(y02_94187, Value((num(h4_94189) * 0.46))), Value((g_94191 * 0.5)), Value(0.03), TX(15347), G.INK20_4864, Value(0.0), Value(0.0014)}; invoke(t243891, NM(97), SITE(159887), t243892, uint32_t(8)); }); });
(void)({ const Value t243893 = p2_94193; ({ const Value t243894[] = {add(add(a2_94186, w_94188), Value((g_94191 * 0.3))), Value((num(add(y02_94187, Value((num(h4_94189) * 0.46)))) - 0.045)), Value((g_94191 * 0.36)), Value(0.055), TX(1535), G.INK20_4864, Value(0.003), Value(0.0014)}; invoke(t243893, NM(97), SITE(159888), t243894, uint32_t(8)); }); });
(void)({ const Value t243895 = p2_94193; ({ const Value t243896[] = {Value((-0.01)), Value((-0.03)), Value(1.02), Value(0.03), TX(15556), Value(0.0)}; invoke(t243895, NM(97), SITE(159889), t243896, uint32_t(6)); }); });
(void)({ const Value t243897 = self; ({ const Value t243898[] = {p2_94193}; invoke(t243897, NM(1638), SITE(159890), t243898, uint32_t(1)); }); });
(void)({ const Value t243899 = self; ({ const Value t243900[] = {p2_94193}; invoke(t243899, NM(3751), SITE(159891), t243900, uint32_t(1)); }); });
(void)({ const Value t243901 = p2_94193; ({ const Value t243902[] = {element(G.NAIL_4873, 0.0), element(G.NAIL_4873, 1.0), Value(0.005), TX(13028), G.INK20_4864, Value(0.0014)}; invoke(t243901, NM(80), SITE(159892), t243902, uint32_t(6)); }); });
(void)({ const Value t243903 = p2_94193; ({ const Value t243904[] = {Value((((num(a2_94186) - f3_94190) - g_94191) - 0.012)), Value((((num(y02_94187) - f3_94190) - g_94191) - 0.006)), add(add(w_94188, Value((2.0 * (f3_94190 + g_94191)))), Value(0.024)), Value(0.02), TX(15414), G.INK20_4864, Value(0.002), Value(0.0018)}; invoke(t243903, NM(97), SITE(159893), t243904, uint32_t(8)); }); });
(void)({ const Value t243905 = p2_94193; ({ const Value t243906[] = {Value(0.66), Value(0.0), Value(function(w17861, "", 1, {}, 2))}; invoke(t243905, NM(404), SITE(159894), t243906, uint32_t(3)); }); });
return undefined;
}
// function 153699
Value w17861(const Call& c) { Globals& G = *now_; (void)c;     Value p3_94194 = c[0]; 
(void)({ const Value t243907 = p3_94194; ({ const Value t243908[] = {Value(0.0), Value(0.06), Value(0.45), Value(0.007)}; invoke(t243907, NM(281), SITE(159895), t243908, uint32_t(4)); }); });
(void)({ const Value t243909 = p3_94194; ({ const Value t243910[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), G.INK20_4864, Value(0.0135)}; invoke(t243909, NM(146), SITE(159896), t243910, uint32_t(7)); }); });
(void)({ const Value t243911 = p3_94194; ({ const Value t243912[] = {Value(0.041), Value(0.046), Value(0.023), Value((-1.45)), Value(1.45), TX(15594), Value(0.009)}; invoke(t243911, NM(146), SITE(159897), t243912, uint32_t(7)); }); });
(void)({ const Value t243913 = p3_94194; ({ const Value t243914[] = {TX(15595), ({ const Value t243915 = p3_94194; ({ const Value t243916[] = {Value((-0.04)), Value(0.0), Value(0.04), Value(0.0), listed({Value(0.0), TX(15468)}), listed({Value(0.4), TX(15596)}), listed({Value(1.0), TX(15597)})}; invoke(t243915, NM(192), SITE(159898), t243916, uint32_t(7)); }); }), Value(1.0), Value(0.0018)}; invoke(t243913, NM(755), SITE(159899), t243914, uint32_t(4)); }); });
(void)({ const Value t243917 = p3_94194; ({ const Value t243918[] = {Value(0.0), Value(0.088), Value(0.04), Value(0.0095), TX(15598), G.INK20_4864, Value(0.0014)}; invoke(t243917, NM(586), SITE(159900), t243918, uint32_t(7)); }); });
(void)({ const Value t243919 = p3_94194; ({ const Value t243920[] = {Value(0.0), Value(0.087), Value(0.034), Value(0.0068), TX(15472), Value(0.0)}; invoke(t243919, NM(586), SITE(159901), t243920, uint32_t(6)); }); });
return undefined;
}
// function 153982
Value w17896(const Call& c) { (void)c;   const Value q2_94383 = c.fn->held_()[0];  Value x_94384 = c[0]; Value k_94385 = c[1]; 
return f465(x_94384, Value(0.0), Value(0.0), k_94385, q2_94383);
}
// block5 154030
Value w17910(const Call& c) { Globals& G = *now_; (void)c;     Value p_94463 = c[0]; Value a2_94464 = c[1]; Value w_94465 = c[2]; Value h4_94466 = c[3]; Value c2_94467 = c[4]; Value t244403 = c[5]; if (t244403.undef()) t244403 = TX(473); Value line8_94468 = t244403; Value t244404 = c[6]; if (t244404.undef()) t244404 = Value(0.2); Value bh_94469 = t244404; Value t244405 = c[7]; if (t244405.undef()) t244405 = Value(0.42); Value bw_94470 = t244405; 
(void)({ const Value t244406 = p_94463; ({ const Value t244407[] = {a2_94464, Value(0.0), w_94465, h4_94466, c2_94467, Value(0.0)}; invoke(t244406, NM(97), SITE(160176), t244407, uint32_t(6)); }); });
{ double r_94471 = 0.0;
for (; less(Value((r_94471 * num(bh_94469))), h4_94466, 0); (r_94471 = (r_94471 + 1.0))) {
{
(void)({ const Value t244409 = p_94463; ({ const Value t244410[] = {listed({listed({a2_94464, Value((r_94471 * num(bh_94469)))}), listed({add(a2_94464, w_94465), Value((r_94471 * num(bh_94469)))})}), line8_94468, Value(0.008)}; invoke(t244409, NM(156), SITE(160177), t244410, uint32_t(3)); }); });
{ double q2_94472 = 0.0;
for (; less(Value((q2_94472 * num(bw_94470))), w_94465, 0); (q2_94472 = (q2_94472 + 1.0))) {
{
Value x_94473 = ({ Value t244412 = add(a2_94464, Value((q2_94472 * num(bw_94470)))); add(t244412, Value((truthy(double(i32(r_94471) & i32(1.0))) ? (num(bw_94470) / 2.0) : 0.0))); });
if (less(x_94473, add(a2_94464, w_94465), 0)) {
(void)({ const Value t244413 = p_94463; ({ const Value t244414[] = {listed({listed({x_94473, Value((r_94471 * num(bh_94469)))}), listed({x_94473, Value(Jmin(num(h4_94466), num(add(Value((r_94471 * num(bh_94469))), bh_94469))))})}), line8_94468, Value(0.008)}; invoke(t244413, NM(156), SITE(160178), t244414, uint32_t(3)); }); });
}
if (less(({ const Value t244415[] = {Value(r_94471), Value(q2_94472), Value(7.0)}; call(G.hash_29, undefined, t244415, uint32_t(3)); }), Value(0.3), 0)) {
(void)({ const Value t244416 = p_94463; ({ const Value t244417[] = {x_94473, Value((r_94471 * num(bh_94469))), Value(Jmin(num(bw_94470), (num(add(a2_94464, w_94465)) - num(x_94473)))), Value(Jmin(num(bh_94469), (num(h4_94466) - (r_94471 * num(bh_94469))))), (less(({ const Value t244418[] = {Value(r_94471), Value(q2_94472), Value(8.0)}; call(G.hash_29, undefined, t244418, uint32_t(3)); }), Value(0.5), 0) ? TX(15617) : TX(3726)), Value(0.0)}; invoke(t244416, NM(97), SITE(160179), t244417, uint32_t(6)); }); });
}
}
} }
}
} }
return undefined;
}
// live 154546
Value w17988(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94706 = c.fn->held_()[0];  Value p_94713 = c[0]; Value t_94714 = c[1]; 
return ({ const Value t245049 = p_94713; ({ const Value t245050[] = {({ const Value t245051[] = {Value(0.72), Value(0.56), ({ const Value t245052[] = {t_94714, Value(1.15), Value(2.1)}; call(G.st3_4843, undefined, t245052, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245051, uint32_t(3)); }), Value(0.045), Value(function(w17989, "", 1, {q2_94706}, 2)), Value(0.05)}; invoke(t245049, NM(404), SITE(160431), t245050, uint32_t(4)); }); });
}
// live 154967
Value w18056(const Call& c) { Globals& G = *now_; (void)c;     Value p_94882 = c[0]; Value t_94883 = c[1]; 
Value C3_94884 = listed({TX(14892), TX(3783), TX(15804), TX(15803), TX(2505), TX(15636), TX(15805), TX(15806)}); Value H5_94885 = listed({TX(15807), TX(5781), TX(4030), TX(4184), TX(15808), TX(15713)}); Value K_94886 = listed({TX(4185), TX(15809), TX(3543), TX(15810), TX(15811)}); Value A3_94887 = listed({TX(940), TX(931), TX(452), TX(2058), TX(47), TX(772), TX(955), TX(45), TX(969), TX(2058), TX(47), TX(712)});
{ double r_94888 = 1.0;
for (; (r_94888 >= 0.0); (r_94888 = (r_94888 - 1.0))) {
{ double i_94889 = 0.0;
for (; (i_94889 < 12.0); (i_94889 = (i_94889 + 1.0))) {
{
double n3_94890 = ({ double t245608 = (r_94888 * 12.0); (t245608 + i_94889); }); double a2_94891 = ({ double t245611 = ({ double t245609 = (2.35 + (i_94889 * 0.57)); (t245609 + (truthy(r_94888) ? 0.28 : 0.0)); }); (t245611 + (0.1 * (num(({ const Value t245610[] = {Value(n3_94890), Value(1.0)}; call(G.hash_29, undefined, t245610, uint32_t(2)); })) - 0.5))); }); double z_94892 = std::floor(({ Value t245614 = add(t_94883, Value((9.0 * num(({ const Value t245612[] = {Value(n3_94890), Value(2.0)}; call(G.hash_29, undefined, t245612, uint32_t(2)); }))))); (num(t245614) / (1.6 + (1.5 * num(({ const Value t245613[] = {Value(n3_94890), Value(3.0)}; call(G.hash_29, undefined, t245613, uint32_t(2)); }))))); })); Value act5_94893 = element(A3_94887, double(i32(({ Value t245616 = ({ const Value t245615[] = {Value(n3_94890), Value(z_94892), Value(4.0)}; call(G.hash_29, undefined, t245615, uint32_t(3)); }); (num(t245616) * num(lengthOf(A3_94887, SITE(160648)))); })) | i32(0.0))); Value g_94894 = add(t_94883, Value((7.0 * num(({ const Value t245617[] = {Value(n3_94890), Value(5.0)}; call(G.hash_29, undefined, t245617, uint32_t(2)); }))))); bool girl_94895 = less(({ const Value t245618[] = {Value(n3_94890), Value(6.0)}; call(G.hash_29, undefined, t245618, uint32_t(2)); }), Value(0.5), 0);
Value o_94896 = (equal(act5_94893, TX(2058)) ? made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.34), Value(((-0.1) + (0.1 * num(({ const Value t245619[] = {Value((num(g_94894) * 4.0))}; call(G.sin9_4891, undefined, t245619, uint32_t(1)); })))))}), listed({Value(0.32), Value(((-0.1) - (0.1 * num(({ const Value t245620[] = {Value((num(g_94894) * 4.0))}; call(G.sin9_4891, undefined, t245620, uint32_t(1)); })))))}), Value(0.04)})}) : made(SHAPE(532), {act5_94893}));
(void)({ const Value t245621[] = {p_94882, Value(a2_94891), TX(925), ({ Obj* t245622 = object(11); t245622->put(NM(93), g_94894); t245622->put(NM(107), Value((0.6 + (0.1 * num(({ const Value t245623[] = {Value(n3_94890), Value(7.0)}; call(G.hash_29, undefined, t245623, uint32_t(2)); })))))); t245622->put(NM(85), Value((less(({ const Value t245624[] = {Value(n3_94890), Value(z_94892), Value(8.0)}; call(G.hash_29, undefined, t245624, uint32_t(3)); }), Value(0.8), 0) ? (-1.0) : 1.0))); t245622->put(NM(102), element(C3_94884, double(i32((num(({ const Value t245625[] = {Value(n3_94890), Value(9.0)}; call(G.hash_29, undefined, t245625, uint32_t(2)); })) * 8.0)) | i32(0.0)))); t245622->put(NM(103), (less(({ const Value t245626[] = {Value(n3_94890), Value(10.0)}; call(G.hash_29, undefined, t245626, uint32_t(2)); }), Value(0.5), 0) ? TX(15812) : TX(15699))); t245622->put(NM(104), element(H5_94885, double(i32((num(({ const Value t245627[] = {Value(n3_94890), Value(11.0)}; call(G.hash_29, undefined, t245627, uint32_t(2)); })) * 6.0)) | i32(0.0)))); t245622->put(NM(105), element(K_94886, double(i32((num(({ const Value t245628[] = {Value(n3_94890), Value(12.0)}; call(G.hash_29, undefined, t245628, uint32_t(2)); })) * 5.0)) | i32(0.0)))); t245622->put(NM(509), Value(((girl_94895 && less(({ const Value t245629[] = {Value(n3_94890), Value(13.0)}; call(G.hash_29, undefined, t245629, uint32_t(2)); }), Value(0.6), 0)) ? 1.0 : 0.0))); t245622->put(NM(124), Value((girl_94895 ? 1.0 : 0.0))); copyInto(t245622, o_94896); t245622->put(NM(281), Value(0.0)); Value{t245622}; }), Value((truthy(r_94888) ? 0.17 : 0.0))}; call(G.man2_4896, undefined, t245621, uint32_t(5)); });
(void)({ const Value t245630 = p_94882; ({ const Value t245631[] = {Value(a2_94891), Value(0.2), Value(0.3), Value(0.03)}; invoke(t245630, NM(281), SITE(160649), t245631, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t245632[] = {p_94882, Value(1.72), TX(15813), ({ Obj* t245633 = object(4); t245633->put(NM(93), t_94883); t245633->put(NM(85), Value(((less(t_94883, Value(3.0), 1) && less(t_94883, Value(5.4), 0)) ? 1.0 : (-1.0)))); t245633->put(NM(84), TX(922)); copyInto(t245633, (less(t_94883, Value(5.4), 1) ? made(SHAPE(793), {made(SHAPE(1258), {listed({Value(0.03), Value(0.17)}), listed({Value(0.02), Value((-0.42))}), Value(0.3), Value(0.04)})}) : Value(0.0))); Value{t245633}; })}; call(G.man2_4896, undefined, t245632, uint32_t(4)); });
return undefined;
}
// at11 155315
Value w18119(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_95057 = c.fn->held_()[0];  Value f3_95059 = c[0]; 
return ({ const Value t246096 = p_95057; ({ const Value t246097[] = {Value(0.0), get(self, NM(598), SITE(160919)), f3_95059}; invoke(t246096, NM(6), SITE(160920), t246097, uint32_t(3)); }); });
}
// near10 155335
Value w18125(const Call& c) { (void)c;     Value v_95066 = c[0]; 
return ({ const Value t246109 = Value((less(v_95066, Value(1000.0), 3) ? (Jround((num(v_95066) / 1000.0)) * 1000.0) : (less(v_95066, Value(100.0), 3) ? (Jround((num(v_95066) / 10.0)) * 10.0) : Jround(num(v_95066))))); ({ const Value t246110[] = {TX(1693)}; invoke(t246109, NM(1424), SITE(160930), t246110, uint32_t(1)); }); });
}
// inUnits 155337
Value w18127(const Call& c) { Globals& G = *now_; (void)c;     Value t_95068 = c[0]; 
if (!equal(element(get(get(G.U_107, NM(524), SITE(160932)), NM(867), SITE(160933)), 0.0), Value(1.0))) {
(void)(t_95068 = ({ const Value t246113 = t_95068; ({ const Value t246114[] = {regex(TX(15876), "g"), Value(function(w18128, "", 2, {}, 2))}; invoke(t246113, NM(1497), SITE(160934), t246114, uint32_t(2)); }); }));
}
if (!equal(element(get(get(G.U_107, NM(524), SITE(160935)), NM(385), SITE(160936)), 0.0), Value(1.0))) {
(void)(t_95068 = ({ const Value t246117 = ({ const Value t246115 = t_95068; ({ const Value t246116[] = {regex(TX(15877), "g"), Value(function(w18129, "", 2, {}, 2))}; invoke(t246115, NM(1497), SITE(160937), t246116, uint32_t(2)); }); }); ({ const Value t246118[] = {regex(TX(15878), "g"), Value(function(w18130, "", 2, {}, 2))}; invoke(t246117, NM(1497), SITE(160938), t246118, uint32_t(2)); }); }));
}
return t_95068;
}
// function 155630
Value w18172(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value own8_95130 = c.fn->held_()[0];   
if (({ Value t246521 = get(self, NM(171), SITE(161346)); equal(t246521, get(own8_95130, NM(1), SITE(161347))); })) {
{
(void)({ const Value t246522 = self; invoke(t246522, NM(1971), SITE(161348), nullptr, uint32_t(0)); });
(void)({ const Value t246523 = self; ({ const Value t246524[] = {listed({TX(2727), get(own8_95130, NM(1), SITE(161349))})}; invoke(t246523, NM(890), SITE(161350), t246524, uint32_t(1)); }); });
}
}
return undefined;
}
// out 155662
Value w18173(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95136 = c[0]; 
(void)({ const Value t246525 = self; invoke(t246525, NM(1971), SITE(161351), nullptr, uint32_t(0)); });
(void)({ const Value t246526 = listed({TX(2713)}); set(self, NM(6), t246526, SITE(161352)); t246526; });
Value s2_95137 = get(self, NM(81), SITE(161353)); Value j_95138 = ({ const Value t246527 = get(s2_95137, NM(385), SITE(161354)); ({ const Value t246528[] = {Value(function(w18174, "", 1, {c2_95136}, 2))}; invoke(t246527, NM(326), SITE(161355), t246528, uint32_t(1)); }); }); Value car3_95139 = ({ const Value t246534 = ({ Value t246530; t246530 = ({ const Value t246531 = j_95138; if (t246531.none()) goto L246529; get(t246531, NM(898), SITE(161356)); }); L246529: t246530; }); truthy(t246534) ? t246534 : ({ const Value t246532 = get(s2_95137, NM(1363), SITE(161357)); ({ const Value t246533[] = {Value(function(w18175, "", 1, {c2_95136}, 2))}; invoke(t246532, NM(326), SITE(161358), t246533, uint32_t(1)); }); }); }); Value extra2_95140 = ({ Obj* t246535 = object(2); copyInto(t246535, (truthy(j_95138) ? made(SHAPE(2533), {get(j_95138, NM(1), SITE(161359))}) : Value(object()))); copyInto(t246535, (truthy(get(c2_95136, NM(1420), SITE(161361))) ? made(SHAPE(2534), {get(c2_95136, NM(1420), SITE(161360))}) : Value(object()))); Value{t246535}; });
(void)({ const Value t246536 = get(self, NM(3283), SITE(161362)); ({ const Value t246537[] = {f4499(s2_95137, car3_95139), made(SHAPE(2535), {made(SHAPE(2536), {s2_95137, ({ const Value t246538[] = {car3_95139}; call(G.tellsOf_4254, undefined, t246538, uint32_t(1)); }), ({ const Value t246542 = ({ Value t246540; t246540 = ({ const Value t246541 = j_95138; if (t246541.none()) goto L246539; get(t246541, NM(1463), SITE(161363)); }); L246539: t246540; }); truthy(t246542) ? t246542 : Value((truthy(get(c2_95136, NM(1420), SITE(161364))) ? 6.0 : 0.0)); }), (truthy(({ const Value t246543 = j_95138; truthy(t246543) ? t246543 : get(c2_95136, NM(1420), SITE(161366)); })) ? get(c2_95136, NM(1844), SITE(161365)) : TX(26)), Value(!!truthy(({ Value t246545; t246545 = ({ const Value t246546 = j_95138; if (t246546.none()) goto L246544; get(t246546, NM(898), SITE(161367)); }); L246544: t246545; }))), get(c2_95136, NM(1420), SITE(161368))}), Value(function(w18176, "done", 1, {c2_95136, extra2_95140, self}, 2))})}; invoke(t246536, NM(1962), SITE(161369), t246537, uint32_t(2)); }); });
return undefined;
}
// function 155791
Value w18204(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_95206 = c[0]; 
return ({ const Value t246796 = self; ({ const Value t246797[] = {c2_95206}; invoke(t246796, NM(1345), SITE(161688), t246797, uint32_t(1)); }); });
}
// next2 156928
Value w18402(const Call& c) { Globals& G = *now_; (void)c;     Value d_95513 = c[0]; 
if (truthy(get(G.S36_4966, NM(2158), SITE(162899)))) {
return undefined;
}
Value l_95514 = ({ const Value t248051[] = {call(G.garageCars_4946, undefined, nullptr, uint32_t(0)), ({ const Value t248052 = G.store4_3934; ({ const Value t248053[] = {TX(13330), TX(2528)}; invoke(t248052, NM(147), SITE(162900), t248053, uint32_t(2)); }); })}; call(G.row4_3924, undefined, t248051, uint32_t(2)); });
(void)({ Value t248059 = G.S36_4966; ({ const Value t248058 = element(l_95514, ({ Value t248057 = ({ Value t248056 = add(({ const Value t248054 = l_95514; ({ const Value t248055[] = {get(G.S36_4966, NM(78), SITE(162901))}; invoke(t248054, NM(328), SITE(162902), t248055, uint32_t(1)); }); }), d_95513); add(t248056, lengthOf(l_95514, SITE(162903))); }); Jmod(num(t248057), num(lengthOf(l_95514, SITE(162904)))); })); set(t248059, NM(78), t248058, SITE(162905)); t248058; }); });
(void)f5365(undefined);
return undefined;
}
// nextMuch 157038
Value w18427(const Call& c) { Globals& G = *now_; (void)c;      
Value k_95541 = call(G.muchKey_5071, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t248164 = !truthy(k_95541); t248164 ? Value(t248164) : call(G.away2_5128, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t248166 = get(G.S36_4966, NM(1003), SITE(163015)); ({ const double t248165 = Jmod(num(add(element(get(G.S36_4966, NM(1003), SITE(163014)), k_95541), Value(1.0))), 4.0); put(t248166, k_95541, Value(t248165)); t248165; }); });
(void)({ const Value t248167 = G.store4_3934; ({ const Value t248168[] = {TX(2934), get(G.S36_4966, NM(1003), SITE(163016))}; invoke(t248167, NM(150), SITE(163017), t248168, uint32_t(2)); }); });
(void)f5399();
(void)({ const Value t248169[] = {({ Value t248170 = G.MUCH_5070; element(t248170, element(get(G.S36_4966, NM(1003), SITE(163018)), k_95541)); }), TX(16226)}; call(G.showEar_5066, undefined, t248169, uint32_t(2)); });
if ((equal(G.sheet8_5089, TX(16227)) || equal(G.sheet8_5089, TX(4437)))) {
(void)f5406(G.sheet8_5089, Value(true));
}
return undefined;
}
// display 157349
Value w18527(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t248665 = ({ const bool t248660 = ((((((((!truthy(get(get(G.S36_4966, NM(1003), SITE(163493)), NM(830), SITE(163494))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163495)), NM(73), SITE(163496)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163497)), NM(1921), SITE(163498)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163499)), NM(233), SITE(163500)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163501)), NM(77), SITE(163502)))) && equal(get(get(G.S36_4966, NM(1003), SITE(163503)), NM(2230), SITE(163504)), Value(2.0))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163505)), NM(18), SITE(163506)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163507)), NM(3784), SITE(163508)))) && !truthy(get(get(G.S36_4966, NM(1003), SITE(163509)), NM(3785), SITE(163510)))); !t248660 ? Value(t248660) : ({ const Value t248658 = G.TOUCH_5118; ({ const Value t248659[] = {Value(function(w18528, "", 1, {}, 2))}; invoke(t248658, NM(268), SITE(163511), t248659, uint32_t(1)); }); }); }); !truthy(t248665) ? t248665 : ({ const Value t248663 = ({ const Value t248661 = global(NM(2), SITE(163512)); ({ const Value t248662[] = {G.SPEED_70}; invoke(t248661, NM(415), SITE(163513), t248662, uint32_t(1)); }); }); ({ const Value t248664[] = {Value(function(w18529, "", 1, {}, 2))}; invoke(t248663, NM(268), SITE(163514), t248664, uint32_t(1)); }); }); });
}
// function 157394
Value w18538(const Call& c) { Globals& G = *now_; (void)c;     Value e_95670 = c[0]; 
Value b_95671 = ({ const Value t248731 = get(e_95670, NM(3299), SITE(163580)); ({ const Value t248732[] = {TX(16572)}; invoke(t248731, NM(3300), SITE(163581), t248732, uint32_t(1)); }); });
if (!truthy(b_95671)) {
return undefined;
}
const Value t248733 = get(b_95671, NM(2224), SITE(163582)); needObject(t248733); Value p_95672 = get(t248733, NM(571), SITE(163583)); Value v_95673 = get(t248733, NM(141), SITE(163584)); const Value t248736 = listOf(({ const Value t248734 = p_95672; ({ const Value t248735[] = {TX(2621)}; invoke(t248734, NM(45), SITE(163585), t248735, uint32_t(1)); }); })); Value g_95674 = element(t248736, 0.0); Value k_95675 = element(t248736, 1.0);
if (equal(p_95672, TX(4585))) {
{
(void)(G.asking_5103 = (G.chosen_5104 = null));
(void)({ const Value t248737 = null; set(G.pad_5152, NM(822), t248737, SITE(163586)); t248737; });
return f5406(G.sheet8_5089, undefined);
}
}
if (equal(p_95672, TX(16573))) {
{
(void)(G.asking_5103 = (equal(G.asking_5103, v_95673) ? null : v_95673));
(void)({ const Value t248738 = null; set(G.pad_5152, NM(822), t248738, SITE(163587)); t248738; });
if (truthy(G.asking_5103)) {
(void)({ const Value t248739 = G.pad_5152; ({ const Value t248740[] = {Value(function(w18539, "", 1, {}, 2))}; invoke(t248739, NM(1764), SITE(163588), t248740, uint32_t(1)); }); });
}
}
}
if (equal(p_95672, TX(16574))) {
{
(void)({ Value t248744 = G.rum_5151; ({ const Value t248743 = ({ const Value t248742 = ({ Value t248741 = G.POWER2_4116; element(t248741, get(get(G.S36_4966, NM(2222), SITE(163589)), NM(3059), SITE(163590))); }); truthy(t248742) ? t248742 : Value(1.0); }); set(t248744, NM(1366), t248743, SITE(163591)); t248743; }); });
(void)({ const Value t248745 = G.rum_5151; invoke(t248745, NM(186), SITE(163592), nullptr, uint32_t(0)); });
(void)({ const bool t248746 = true; set(G.rum_5151, NM(1952), Value(t248746), SITE(163593)); t248746; });
}
}
if (equal(p_95672, TX(16575))) {
{
(void)({ const Value t248747 = G.store4_3934; ({ const Value t248748[] = {TX(82), Value(object())}; invoke(t248747, NM(150), SITE(163594), t248748, uint32_t(2)); }); });
(void)f5424();
}
}
if (equal(p_95672, TX(2290))) {
(void)(G.chosen_5104 = (equal(G.chosen_5104, v_95673) ? null : v_95673));
}
if (equal(p_95672, TX(16576))) {
{
Value m3_95681 = ({ const Value t248749 = global(NM(2), SITE(163595)); ({ const Value t248750[] = {({ const Value t248753 = ({ const Value t248751 = global(NM(2), SITE(163596)); ({ const Value t248752[] = {get(G.pad_5152, NM(41), SITE(163597))}; invoke(t248751, NM(3), SITE(163598), t248752, uint32_t(1)); }); }); ({ const Value t248754[] = {Value(function(w18542, "", 1, {}, 2))}; invoke(t248753, NM(41), SITE(163599), t248754, uint32_t(1)); }); })}; invoke(t248749, NM(1053), SITE(163600), t248750, uint32_t(1)); }); });
if (truthy(v_95673)) {
(void)({ const Value t248758 = ({ const Value t248757 = ({ Arr* t248755 = array(2); spread(t248755, ({ const Value t248756[] = {element(m3_95681, v_95673)}; call(G.codes_4108, undefined, t248756, uint32_t(1)); })); t248755->push(G.chosen_5104); Value{t248755}; }); invoke(t248757, NM(42), SITE(163601), nullptr, uint32_t(0)); }); put(m3_95681, v_95673, t248758); t248758; });
}
(void)({ const Value t248759[] = {made(SHAPE(2563), {m3_95681})}; call(G.padPut_5115, undefined, t248759, uint32_t(1)); });
}
}
if (equal(g_95674, TX(82))) {
{
if (equal(k_95675, TX(16577))) {
(void)({ const Value t248760[] = {made(SHAPE(2563), {({ Obj* t248761 = object(2); copyInto(t248761, get(G.pad_5152, NM(41), SITE(163602))); copyInto(t248761, (truthy(num(v_95673)) ? G.STICKS_4111 : made(SHAPE(2564), {get(G.STD_4110, NM(1751), SITE(163603)), get(G.STD_4110, NM(510), SITE(163604)), get(G.STD_4110, NM(522), SITE(163605))}))); Value{t248761}; })})}; call(G.padPut_5115, undefined, t248760, uint32_t(1)); });
} else {
(void)({ const Value t248762[] = {({ Obj* t248763 = object(1); { const Name k_ = nameOf(k_95675); t248763->put(k_, (equal(k_95675, TX(2531)) ? v_95673 : Value(num(v_95673)))); } Value{t248763}; })}; call(G.padPut_5115, undefined, t248762, uint32_t(1)); });
}
}
}
if (equal(p_95672, TX(16578))) {
return ({ const Value t248767 = f5406(v_95673, Value(true)); truthy(t248767) ? t248767 : Value(({ const double t248766 = 0.0; set(({ const Value t248764 = G.shEl_5091; ({ const Value t248765[] = {TX(4441)}; invoke(t248764, NM(2232), SITE(163606), t248765, uint32_t(1)); }); }), NM(2233), Value(t248766), SITE(163607)); t248766; })); });
}
if (equal(p_95672, TX(16579))) {
{
if (truthy(({ const Value t248768 = G.shown2_5093; ({ const Value t248769[] = {v_95673}; invoke(t248768, NM(10), SITE(163608), t248769, uint32_t(1)); }); }))) { (void)({ const Value t248770 = G.shown2_5093; ({ const Value t248771[] = {v_95673}; invoke(t248770, NM(471), SITE(163609), t248771, uint32_t(1)); }); });
 } else { (void)({ const Value t248772 = G.shown2_5093; ({ const Value t248773[] = {v_95673}; invoke(t248772, NM(432), SITE(163610), t248773, uint32_t(1)); }); });
 }
Value n3_95685 = ({ const Value t248774 = G.shEl_5091; ({ const Value t248775[] = {glue({TX(16580), v_95673, TX(13449)})}; invoke(t248774, NM(2232), SITE(163611), t248775, uint32_t(1)); }); });
(void)({ const bool t248778 = !truthy(({ const Value t248776 = G.shown2_5093; ({ const Value t248777[] = {v_95673}; invoke(t248776, NM(10), SITE(163612), t248777, uint32_t(1)); }); })); set(n3_95685, NM(919), Value(t248778), SITE(163613)); t248778; });
(void)({ const Value t248779 = b_95671; ({ const Value t248780[] = {TX(16581), ({ const Value t248781 = G.shown2_5093; ({ const Value t248782[] = {v_95673}; invoke(t248781, NM(10), SITE(163614), t248782, uint32_t(1)); }); })}; invoke(t248779, NM(2217), SITE(163615), t248780, uint32_t(2)); }); });
return undefined;
}
}
if (equal(p_95672, TX(4449))) {
{
(void)f5408(num(v_95673));
return f5406((truthy(num(v_95673)) ? TX(4432) : TX(4437)), Value(true));
}
}
if (equal(g_95674, TX(45))) {
{
(void)({ Value t248784 = get(G.S36_4966, NM(2193), SITE(163616)); ({ const double t248783 = num(v_95673); put(t248784, k_95675, Value(t248783)); t248783; }); });
(void)({ const Value t248785 = G.store4_3934; ({ const Value t248786[] = {TX(45), get(G.S36_4966, NM(2193), SITE(163617))}; invoke(t248785, NM(150), SITE(163618), t248786, uint32_t(2)); }); });
(void)({ const Value t248787 = G.pa_4948; ({ const Value t248788[] = {get(G.S36_4966, NM(2193), SITE(163619))}; invoke(t248787, NM(2231), SITE(163620), t248788, uint32_t(1)); }); });
(void)f5373();
if (!equal(k_95675, TX(4307))) {
(void)({ const Value t248789[] = {Value(function(w18544, "", 0, {}, 2)), Value(250.0)}; call(global(NM(999), SITE(163621)), undefined, t248789, uint32_t(2)); });
}
}
}
if ((equal(p_95672, TX(16582)) && !truthy(({ const Value t248790 = get(b_95671, NM(43), SITE(163622)); ({ const Value t248791[] = {TX(2241)}; invoke(t248790, NM(2207), SITE(163623), t248791, uint32_t(1)); }); })))) {
{
(void)f5371();
(void)({ const Value t248792 = G.drivers_3935; ({ const Value t248793[] = {Value(num(v_95673))}; invoke(t248792, NM(568), SITE(163624), t248793, uint32_t(1)); }); });
return ({ const Value t248794 = global(NM(2296), SITE(163625)); invoke(t248794, NM(3774), SITE(163626), nullptr, uint32_t(0)); });
}
}
if (equal(p_95672, TX(16583))) {
{
(void)f5371();
(void)({ const Value t248795 = G.drivers_3935; ({ const Value t248796[] = {TX(26)}; invoke(t248795, NM(432), SITE(163627), t248796, uint32_t(1)); }); });
return ({ const Value t248797 = global(NM(2296), SITE(163628)); invoke(t248797, NM(3774), SITE(163629), nullptr, uint32_t(0)); });
}
}
if (equal(p_95672, TX(16584))) {
{
if (!truthy(G.sureD_5123)) {
(void)(G.sureD_5123 = ({ const Value t248798[] = {Value(function(w18545, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(999), SITE(163630)), undefined, t248798, uint32_t(2)); }));
} else {
{
(void)({ const Value t248799[] = {G.sureD_5123}; call(global(NM(1219), SITE(163631)), undefined, t248799, uint32_t(1)); });
(void)(G.sureD_5123 = Value(0.0));
(void)({ Value t248801 = G.S36_4966; ({ const Value t248800 = ({ 0.0; undefined; }); set(t248801, NM(2177), t248800, SITE(163632)); t248800; }); });
(void)({ const Value t248802 = G.drivers_3935; ({ const Value t248803[] = {get(get(G.drivers_3935, NM(907), SITE(163633)), NM(1), SITE(163634))}; invoke(t248802, NM(2240), SITE(163635), t248803, uint32_t(1)); }); });
return ({ const Value t248804 = global(NM(2296), SITE(163636)); invoke(t248804, NM(3774), SITE(163637), nullptr, uint32_t(0)); });
}
}
}
}
if (equal(p_95672, TX(2245))) {
{
(void)({ const Value t248805[] = {glue({TX(16585), get(get(G.drivers_3935, NM(907), SITE(163639)), NM(18), SITE(163640)), TX(13614)}), ({ const Value t248806 = G.drivers_3935; invoke(t248806, NM(3105), SITE(163641), nullptr, uint32_t(0)); })}; call(global(NM(3787), SITE(163638)), undefined, t248805, uint32_t(2)); });
}
}
if (equal(p_95672, TX(16586))) {
{
(void)({ const Value t248807[] = {Value(function(w18546, "", 1, {b_95671}, 2))}; call(global(NM(3788), SITE(163642)), undefined, t248807, uint32_t(1)); });
return undefined;
}
}
if (equal(p_95672, TX(16388))) {
{
(void)({ Value t248809 = G.S36_4966; ({ const double t248808 = num(v_95673); set(t248809, NM(2197), Value(t248808), SITE(163643)); t248808; }); });
(void)({ const Value t248810 = G.store4_3934; ({ const Value t248811[] = {TX(16388), get(G.S36_4966, NM(2197), SITE(163644))}; invoke(t248810, NM(150), SITE(163645), t248811, uint32_t(2)); }); });
if (!truthy(get(G.S36_4966, NM(2197), SITE(163646)))) {
(void)f5377(Value(true));
}
(void)f5373();
}
}
if (equal(p_95672, TX(4433))) {
(void)f5403(Value(num(v_95673)), undefined);
}
if (equal(g_95674, TX(16587))) {
(void)f5402(k_95675, Value(num(v_95673)));
}
if (truthy(({ const Value t248817 = ({ const Value t248816 = ({ const Value t248815 = ({ const Value t248814 = get(G.S36_4966, NM(2158), SITE(163647)); !truthy(t248814) ? t248814 : ({ const Value t248812 = listed({TX(2270), TX(2622), TX(16232), TX(3079), TX(4415), TX(16588)}); ({ const Value t248813[] = {p_95672}; invoke(t248812, NM(241), SITE(163648), t248813, uint32_t(1)); }); }); }); !truthy(t248815) ? t248815 : Value(!equal(v_95673, TX(4338))); }); !truthy(t248816) ? t248816 : Value(!equal(v_95673, TX(16227))); }); !truthy(t248817) ? t248817 : Value(!equal(v_95673, TX(4440))); }))) {
return undefined;
}
if (equal(p_95672, TX(2270))) {
{
(void)({ Value t248819 = G.S36_4966; ({ const double t248818 = num(v_95673); set(t248819, NM(1300), Value(t248818), SITE(163649)); t248818; }); });
(void)({ const Value t248820 = G.store4_3934; ({ const Value t248821[] = {TX(2270), get(G.S36_4966, NM(1300), SITE(163650))}; invoke(t248820, NM(150), SITE(163651), t248821, uint32_t(2)); }); });
(void)f5365(undefined);
if (equal(get(G.S36_4966, NM(288), SITE(163652)), TX(178))) {
(void)({ const Value t248822 = G.garage2_5133; ({ const Value t248823[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t248822, NM(425), SITE(163653), t248823, uint32_t(1)); }); });
}
}
}
if (equal(p_95672, TX(2622))) {
{
(void)({ const Value t248824 = v_95673; set(G.S36_4966, NM(1682), t248824, SITE(163654)); t248824; });
(void)({ const Value t248825 = G.store4_3934; ({ const Value t248826[] = {TX(2622), v_95673}; invoke(t248825, NM(150), SITE(163655), t248826, uint32_t(2)); }); });
(void)f5382();
}
}
if (equal(p_95672, TX(16232))) {
{
(void)({ Value t248828 = G.S36_4966; ({ const double t248827 = num(v_95673); set(t248828, NM(2205), Value(t248827), SITE(163656)); t248827; }); });
(void)({ const Value t248829 = G.store4_3934; ({ const Value t248830[] = {TX(16232), Value(num(v_95673))}; invoke(t248829, NM(150), SITE(163657), t248830, uint32_t(2)); }); });
(void)f5382();
}
}
if (equal(p_95672, TX(3079))) {
{
(void)({ Value t248832 = G.S36_4966; ({ const double t248831 = num(v_95673); set(t248832, NM(1664), Value(t248831), SITE(163658)); t248831; }); });
(void)({ const Value t248833 = G.store4_3934; ({ const Value t248834[] = {TX(3079), Value(num(v_95673))}; invoke(t248833, NM(150), SITE(163659), t248834, uint32_t(2)); }); });
(void)f5373();
(void)({ Value t248836 = G.strip3_4958; ({ const Value t248835 = get(G.S36_4966, NM(1664), SITE(163660)); set(t248836, NM(1664), t248835, SITE(163661)); t248835; }); });
}
}
if (equal(p_95672, TX(975))) {
{
(void)({ Value t248838 = G.S36_4966; ({ const double t248837 = num(v_95673); set(t248838, NM(692), Value(t248837), SITE(163662)); t248837; }); });
(void)({ const Value t248839 = G.store4_3934; ({ const Value t248840[] = {TX(975), get(G.S36_4966, NM(692), SITE(163663))}; invoke(t248839, NM(150), SITE(163664), t248840, uint32_t(2)); }); });
(void)f5373();
}
}
if (equal(g_95674, TX(13687))) {
{
(void)({ const Value t248841 = G.tour_5129; ({ const Value t248842[] = {k_95675, Value(num(v_95673))}; invoke(t248841, NM(421), SITE(163665), t248842, uint32_t(2)); }); });
(void)({ const Value t248843 = G.tour_5129; invoke(t248843, NM(425), SITE(163666), nullptr, uint32_t(0)); });
}
}
if ((equal(p_95672, TX(16339)) && !truthy(get(G.S36_4966, NM(2158), SITE(163667))))) {
{
Value n3_95687 = ({ const Value t248844 = G.tour_5129; ({ const Value t248845[] = {v_95673}; invoke(t248844, NM(3789), SITE(163668), t248845, uint32_t(1)); }); });
if (truthy(n3_95687)) {
{
(void)({ const Value t248846 = G.tour_5129; invoke(t248846, NM(425), SITE(163669), nullptr, uint32_t(0)); });
if (equal(get(G.S36_4966, NM(988), SITE(163670)), TX(2607))) {
{
(void)({ const Value t248847 = G.host3_4947; ({ const Value t248848[] = {TX(4415)}; invoke(t248847, NM(2174), SITE(163671), t248848, uint32_t(1)); }); });
(void)({ const Value t248849[] = {add(n3_95687, TX(16589)), TX(26), Value(4000.0)}; call(G.say3_6156, undefined, t248849, uint32_t(3)); });
}
}
(void)f5406(G.sheet8_5089, undefined);
if (!equal(get(G.S36_4966, NM(288), SITE(163672)), TX(2607))) {
(void)f5414(TX(2607));
}
return undefined;
}
}
}
}
if (equal(p_95672, TX(16590))) {
{
(void)({ const Value t248850 = G.tour_5129; invoke(t248850, NM(1313), SITE(163673), nullptr, uint32_t(0)); });
(void)({ const Value t248851 = G.tour_5129; invoke(t248851, NM(425), SITE(163674), nullptr, uint32_t(0)); });
}
}
if (equal(g_95674, TX(2934))) {
{
(void)({ Value t248853 = get(G.S36_4966, NM(1003), SITE(163675)); ({ const double t248852 = num(v_95673); put(t248853, k_95675, Value(t248852)); t248852; }); });
(void)({ const Value t248854 = G.store4_3934; ({ const Value t248855[] = {TX(2934), get(G.S36_4966, NM(1003), SITE(163676))}; invoke(t248854, NM(150), SITE(163677), t248855, uint32_t(2)); }); });
if (equal(k_95675, TX(16591))) {
(void)({ const Value t248856 = G.report_12; ({ const Value t248857[] = {Value(num(v_95673))}; invoke(t248856, NM(335), SITE(163678), t248857, uint32_t(1)); }); });
}
(void)f5405();
if (equal(get(G.S36_4966, NM(288), SITE(163679)), TX(178))) {
(void)({ const Value t248858 = G.garage2_5133; ({ const Value t248859[] = {call(G.mineNow_4978, undefined, nullptr, uint32_t(0))}; invoke(t248858, NM(425), SITE(163680), t248859, uint32_t(1)); }); });
}
}
}
if (equal(g_95674, TX(16592))) {
{
(void)({ Value t248861 = get(G.S36_4966, NM(2222), SITE(163681)); ({ const double t248860 = num(v_95673); put(t248861, k_95675, Value(t248860)); t248860; }); });
(void)({ const Value t248862 = G.store4_3934; ({ const Value t248863[] = {TX(16592), get(G.S36_4966, NM(2222), SITE(163682))}; invoke(t248862, NM(150), SITE(163683), t248863, uint32_t(2)); }); });
(void)f5405();
if (equal(k_95675, TX(16593))) {
{
(void)({ const Value t248864 = TX(26); set(G.tilt_5087, NM(494), t248864, SITE(163684)); t248864; });
(void)call(G.tiltNow_5088, undefined, nullptr, uint32_t(0));
}
}
}
}
if (equal(p_95672, TX(16594))) {
{
Value l_95688 = ({ Arr* t248865 = array(1); spread(t248865, ({ const Value t248866 = get(get(G.S36_4966, NM(1003), SITE(163685)), NM(77), SITE(163686)); truthy(t248866) ? t248866 : G.SIDE_STD_148; })); Value{t248865}; });
if (!truthy(v_95673)) {
(void)(l_95688 = null);
} else {
if (truthy(({ const Value t248867 = l_95688; ({ const Value t248868[] = {v_95673}; invoke(t248867, NM(241), SITE(163687), t248868, uint32_t(1)); }); }))) {
(void)(l_95688 = ({ const Value t248869 = l_95688; ({ const Value t248870[] = {Value(function(w18547, "", 1, {v_95673}, 2))}; invoke(t248869, NM(4), SITE(163688), t248870, uint32_t(1)); }); }));
} else {
{
(void)({ const Value t248871 = l_95688; ({ const Value t248872[] = {v_95673}; invoke(t248871, NM(5), SITE(163689), t248872, uint32_t(1)); }); });
if (less(lengthOf(l_95688, SITE(163690)), Value(8.0), 1)) {
(void)({ const Value t248873 = l_95688; invoke(t248873, NM(200), SITE(163691), nullptr, uint32_t(0)); });
}
}
}
}
(void)({ Value t248875 = get(G.S36_4966, NM(1003), SITE(163692)); ({ const Value t248874 = l_95688; set(t248875, NM(77), t248874, SITE(163693)); t248874; }); });
(void)({ const Value t248876 = G.store4_3934; ({ const Value t248877[] = {TX(2934), get(G.S36_4966, NM(1003), SITE(163694))}; invoke(t248876, NM(150), SITE(163695), t248877, uint32_t(2)); }); });
(void)f5405();
}
}
if (equal(p_95672, TX(4415))) {
(void)({ const Value t248878 = G.RESET_5120; const Value t248879 = element(t248878, v_95673); call(t248879, t248878, nullptr, uint32_t(0)); });
}
if (equal(p_95672, TX(16588))) {
{
if (!truthy(G.sure2_5122)) {
{
(void)(G.sure2_5122 = ({ const Value t248880[] = {Value(function(w18548, "", 0, {}, 2)), Value(4000.0)}; call(global(NM(999), SITE(163696)), undefined, t248880, uint32_t(2)); }));
}
} else {
{
(void)({ const Value t248881[] = {G.sure2_5122}; call(global(NM(1219), SITE(163697)), undefined, t248881, uint32_t(1)); });
(void)(G.sure2_5122 = Value(0.0));
(void)({ const double t248882 = 1.0; set(G.S36_4966, NM(395), Value(t248882), SITE(163698)); t248882; });
for (Walk t248883(({ const Value t248884 = global(NM(2), SITE(163699)); ({ const Value t248885[] = {G.RESET_5120}; invoke(t248884, NM(1114), SITE(163700), t248885, uint32_t(1)); }); })); t248883.next();) { Value f3_95690 = t248883.now();
(void)call(f3_95690, undefined, nullptr, uint32_t(0));
}
}
}
}
}
(void)f5406(G.sheet8_5089, Value(true));
(void)f5411();
return undefined;
}
// covered 157792
Value w18589(const Call& c) { Globals& G = *now_; (void)c;      
return Value(!!truthy(G.sheet8_5089));
}
// function 157929
Value w18623(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t249149 = G.tour_5129; ({ const Value t249150[] = {Value((-1.0))}; invoke(t249149, NM(2606), SITE(163914), t249150, uint32_t(1)); }); });
}
// send 158682
Value w18690(const Call& c) { Globals& G = *now_; (void)c;      
if (truthy(lengthOf(G.buf_5181, SITE(164155)))) {
{
(void)({ const Value t249378[] = {G.buf_5181, G.move2_5182}; call(global(NM(2300), SITE(164156)), undefined, t249378, uint32_t(2)); });
(void)(G.buf_5181 = Value(array()));
(void)(G.move2_5182 = Value(array()));
}
}
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f71, "leafwork.js:16 make2"},
{(const void*)w160, "germanyview.js:107 function"},
{(const void*)w243, "germanyland.js:138 function"},
{(const void*)f244, "germanyland.js:138 r"}, {(const void*)w244, "germanyland.js:138 r"},
{(const void*)f254, "road.js:63 down5"},
{(const void*)f268, "road.js:114 bend3"}, {(const void*)w268, "road.js:114 bend3"},
{(const void*)w300, "road.js:154 function"},
{(const void*)f316, "road.js:26 journey"},
{(const void*)f367, "road.js:186 blind"}, {(const void*)w367, "road.js:186 blind"},
{(const void*)w398, "road.js:227 orbit"},
{(const void*)w496, "figure.js:187 function"},
{(const void*)w564, "figure.js:198 harp"},
{(const void*)f637, "fauna.js:291 tail3"},
{(const void*)w657, "wildkin.js:65 function"},
{(const void*)w681, "roadyard.js:18 function"},
{(const void*)g828, "stationlocal.js:53 function"}, {(const void*)w828, "stationlocal.js:53 function"},
{(const void*)w841, "stationlocal.js:60 function"},
{(const void*)g957, "stationlocal.js:126 function"}, {(const void*)w957, "stationlocal.js:126 function"},
{(const void*)g966, "stationlocal.js:132 function"}, {(const void*)w966, "stationlocal.js:132 function"},
{(const void*)w1038, "stationwild.js:19 function"},
{(const void*)g1171, "stationrest.js:35 toilet"}, {(const void*)w1171, "stationrest.js:35 toilet"},
{(const void*)g1220, "stationrest.js:63 function"}, {(const void*)w1220, "stationrest.js:63 function"},
{(const void*)g1261, "stationmoonrest.js:27 function"}, {(const void*)w1261, "stationmoonrest.js:27 function"},
{(const void*)w1271, "stationmoonrest.js:32 function"},
{(const void*)w1322, "stationmoon.js:16 function"},
{(const void*)f1397, "stationway.js:30 side7"},
{(const void*)w1471, "bodylight.js:36 function"},
{(const void*)w1682, "roadpaint.js:30 function"},
{(const void*)w1695, "roadpaint.js:48 function"},
{(const void*)w1715, "roadpaint.js:66 function"},
{(const void*)g1768, "cloudpaint.js:49 billow"}, {(const void*)w1768, "cloudpaint.js:49 billow"},
{(const void*)f1818, "weather.js:182 sunAt"},
{(const void*)w1949, "roadview.js:405 function"},
{(const void*)f2080, "roadview.js:646 headlamp"}, {(const void*)w2080, "roadview.js:646 headlamp"},
{(const void*)f2133, "roadview.js:180 coastOf"},
{(const void*)w2135, "roadview.js:186 function"},
{(const void*)w2159, "roadview.js:267 thing"},
{(const void*)w2168, "roadview.js:294 function"},
{(const void*)w2184, "roadview.js:550 tracks"},
{(const void*)w2212, "roadview.js:741 function"},
{(const void*)f2245, "alpsland.js:70 P14"},
{(const void*)f2303, "nevadaview.js:315 sash"},
{(const void*)w2356, "nevadaland.js:125 function"},
{(const void*)w2359, "nevadaland.js:127 function"},
{(const void*)f2366, "nevadaland.js:141 fronts5"}, {(const void*)w2366, "nevadaland.js:141 fronts5"},
{(const void*)f2446, "africahouses.js:16 q2"},
{(const void*)f2452, "africahouses.js:29 tank"},
{(const void*)w2488, "africaview.js:97 function"},
{(const void*)f2502, "africaview.js:130 P14"},
{(const void*)w2632, "asiaplaces.js:33 function"},
{(const void*)w2638, "asiaplaces.js:51 function"},
{(const void*)f2780, "floridaview.js:320 r"},
{(const void*)w2793, "floridaview.js:343 function"},
{(const void*)f2835, "floridaplaces.js:133 fronts12"}, {(const void*)w2835, "floridaplaces.js:133 fronts12"},
{(const void*)w2964, "mooncity.js:112 function"},
{(const void*)f3248, "japankit.js:167 woods3"},
{(const void*)f3257, "japankit.js:172 X2"},
{(const void*)w3295, "japantokyo.js:100 function"},
{(const void*)w3357, "japantokyo.js:194 function"},
{(const void*)f3490, "mould.js:12 note2"},
{(const void*)w3501, "mould.js:18 rect"},
{(const void*)f3531, "mend.js:10 mend"},
{(const void*)f3539, "mend.js:18 line8"},
{(const void*)f3587, "form3.js:68 rest2"},
{(const void*)f3808, "meet.js:81 line8"},
{(const void*)w3817, "skin.js:11 function"},
{(const void*)w3857, "skin.js:37 function"},
{(const void*)w3868, "solid.js:10 function"},
{(const void*)w3873, "solid.js:11 function"},
{(const void*)w3922, "solid.js:57 function"},
{(const void*)f4048, "traffic.js:109 rlf"},
{(const void*)f4169, "scene.js:231 y"},
{(const void*)w4199, "order.js:12 function"},
{(const void*)f4248, "builder.js:27 did"}, {(const void*)w4248, "builder.js:27 did"},
{(const void*)f4302, "builder.js:15 other2"},
{(const void*)w4372, "career.js:71 function"},
{(const void*)f4379, "career.js:178 pay"}, {(const void*)w4379, "career.js:178 pay"},
{(const void*)w4399, "career.js:270 function"},
{(const void*)w4428, "career.js:366 function"},
{(const void*)w4461, "career.js:494 function"},
{(const void*)f4558, "career.js:830 car3"}, {(const void*)w4558, "career.js:830 car3"},
{(const void*)w4878, "shophome.js:56 function"},
{(const void*)w4920, "shophome.js:110 function"},
{(const void*)w4933, "shopshed.js:17 function"},
{(const void*)w4942, "shopshed.js:119 shedV10"},
{(const void*)f5000, "shopshed.js:197 stops"}, {(const void*)w5000, "shopshed.js:197 stops"},
{(const void*)f5070, "shopshed.js:268 x"},
{(const void*)w5102, "shopshed.js:296 function"},
{(const void*)w5187, "shopacts.js:82 at"},
{(const void*)w5256, "shopdeal.js:9 function"},
{(const void*)w5328, "shopbig.js:43 function"},
{(const void*)w5601, "draw.js:78 evened"},
{(const void*)w5610, "draw.js:104 read"},
{(const void*)w6083, "dials.js:398 pos"},
{(const void*)w6149, "many.js:27 townAt"},
{(const void*)w6158, "germanykit.js:41 run"},
{(const void*)w6206, "water.js:60 list"},
{(const void*)w6237, "germanyview.js:52 whiteship"},
{(const void*)w6342, "germanydom.js:58 function"},
{(const void*)w6426, "alpsview.js:121 kid"},
{(const void*)w6471, "alpsview.js:164 anglers"},
{(const void*)w6568, "germanyland.js:12 sandstone"},
{(const void*)f6597, "germanyland.js:52 mat5"}, {(const void*)w6597, "germanyland.js:52 mat5"},
{(const void*)w6720, "germanylittles.js:101 plough"},
{(const void*)w6775, "roadcars.js:5 P2"},
{(const void*)w6792, "roadcars.js:70 isCar"},
{(const void*)w6803, "roadcars.js:171 pick2"},
{(const void*)w6810, "roadhorn.js:15 constructor"},
{(const void*)w6831, "roadhorn.js:69 function"},
{(const void*)w6869, "roadfast.js:62 function"},
{(const void*)w6871, "roadfast.js:66 plan"},
{(const void*)w6950, "roadroom.js:52 function"},
{(const void*)w7043, "figure.js:5 mix3"},
{(const void*)w7157, "figure.js:121 pray"},
{(const void*)w7212, "wildkin.js:137 monkey"},
{(const void*)f7294, "roadyard.js:64 at11"},
{(const void*)w7301, "moonsuit.js:17 coat"},
{(const void*)w7373, "roadstop.js:126 function"},
{(const void*)w7452, "stationwild.js:4 door"},
{(const void*)g7491, "stationplays.js:78 function"}, {(const void*)w7491, "stationplays.js:78 function"},
{(const void*)w7494, "stationplays.js:80 function"},
{(const void*)g7524, "stationplays.js:99 function"}, {(const void*)w7524, "stationplays.js:99 function"},
{(const void*)w7632, "stationlife.js:105 z"},
{(const void*)w7770, "stationlife.js:255 stool"},
{(const void*)w7787, "stationlife.js:256 balls"},
{(const void*)w7805, "stationlife.js:260 siren"},
{(const void*)w7988, "roaddust.js:6 clamp7"},
{(const void*)w8026, "roadage.js:67 looks"},
{(const void*)f8048, "roadage.js:90 near11"}, {(const void*)w8048, "roadage.js:90 near11"},
{(const void*)w8153, "cloudpaint.js:163 cc"},
{(const void*)w8193, "clouds.js:129 get"},
{(const void*)w8226, "weather.js:100 step"},
{(const void*)w8255, "wild.js:39 launch"},
{(const void*)w8327, "weatherview.js:5 frac2"},
{(const void*)w8346, "weatherview.js:67 fronts"},
{(const void*)f8363, "weatherview.js:93 all6"},
{(const void*)w8424, "light.js:180 constructor"},
{(const void*)w8572, "alpsvillage.js:5 matAt2"},
{(const void*)w8597, "alpsvillage.js:30 runOf"},
{(const void*)w8701, "alpslittles.js:4 snowy3"},
{(const void*)w8839, "nevadaview.js:157 function"},
{(const void*)w8845, "nevadaview.js:173 ghosttown"},
{(const void*)w8923, "nevadaview.js:292 shoetree"},
{(const void*)w8965, "nevadaland.js:26 set4"},
{(const void*)w9094, "nevadasights.js:27 saltworks"},
{(const void*)w9098, "nevadasights.js:31 ironflower"},
{(const void*)w9128, "nevadasights.js:68 castlepark"},
{(const void*)w9132, "nevadasights.js:75 school"},
{(const void*)w9146, "nevadasights.js:90 shorecamp"},
{(const void*)w9272, "nevadalittles.js:77 crowd"},
{(const void*)f9402, "nevadacity.js:65 arc2"},
{(const void*)w9498, "africaplants.js:32 function"},
{(const void*)w9543, "africalittles.js:33 elephants"},
{(const void*)f9648, "africaview.js:19 arm3"},
{(const void*)w9676, "africaview.js:44 function"},
{(const void*)w9732, "stalls.js:8 bank3"},
{(const void*)w9775, "africamarket.js:15 function"},
{(const void*)w9805, "africamarket.js:38 coconuts"},
{(const void*)w9931, "asiaview.js:285 function"},
{(const void*)f9981, "asiaview.js:361 top2"},
{(const void*)w9987, "asiaview.js:407 function"},
{(const void*)w10120, "africaplaces.js:11 coco"},
{(const void*)w10134, "africaplaces.js:30 berg"},
{(const void*)w10213, "africaplaces.js:203 herders"},
{(const void*)f10374, "asiabazaar.js:77 r"},
{(const void*)w10400, "asia.js:38 bank"},
{(const void*)w10412, "asia.js:81 species"},
{(const void*)w10458, "floridaview.js:31 seaoats"},
{(const void*)w10544, "floridaview.js:226 function"},
{(const void*)w10747, "floridaplaces.js:238 bigwheel"},
{(const void*)w10755, "floridaplaces.js:240 function"},
{(const void*)w10784, "floridaplaces.js:278 carriage"},
{(const void*)w10803, "floridacity.js:5 city"},
{(const void*)f10823, "floridacity.js:42 r"},
{(const void*)w10953, "moonstamp.js:18 disc"},
{(const void*)w11129, "mooncity.js:92 lookOf4"},
{(const void*)w11149, "mooncity.js:196 open5"},
{(const void*)w11198, "moonlockview.js:35 sum2"},
{(const void*)w11201, "moonlockview.js:62 nextAir"},
{(const void*)w11242, "moonsights.js:46 watchers"},
{(const void*)f11315, "dreamview.js:109 H5"},
{(const void*)w11415, "japankit.js:56 shade7"},
{(const void*)w11469, "japantokyo.js:18 whole"},
{(const void*)w11550, "japanplaces.js:28 greenhouses"},
{(const void*)w11568, "japanplaces.js:40 waterfall"},
{(const void*)w11708, "japanlittles.js:100 oden"},
{(const void*)w11720, "japanlittles.js:112 anglers"},
{(const void*)w11764, "japancars.js:5 add8"},
{(const void*)w11867, "stamps.js:28 function"},
{(const void*)w11873, "stamps.js:37 clip"},
{(const void*)w11879, "stamps.js:49 function"},
{(const void*)f12201, "moon.js:151 P14"},
{(const void*)w12287, "form3.js:82 ccw"},
{(const void*)f12422, "scene.js:80 cut3"},
{(const void*)w12505, "scene.js:161 function"},
{(const void*)f12552, "scene.js:213 quad"},
{(const void*)w12779, "traffic.js:267 function"},
{(const void*)w12789, "traffic.js:279 back"},
{(const void*)w12811, "traffic.js:295 function"},
{(const void*)w12838, "traffic.js:360 back"},
{(const void*)w13035, "traffic.js:673 function"},
{(const void*)w13108, "eight.js:630 dash"},
{(const void*)w13223, "young.js:689 draw"},
{(const void*)w13231, "young.js:758 bonnet"},
{(const void*)w13346, "icons.js:309 draw"},
{(const void*)w13411, "cars3.js:199 dash"},
{(const void*)w13500, "groupc.js:123 dash"},
{(const void*)w13711, "moonview.js:99 veils"},
{(const void*)w13887, "clocks.js:61 on"},
{(const void*)w13901, "clocks.js:122 on"},
{(const void*)w13924, "clocks.js:215 function"},
{(const void*)w13941, "clocks.js:239 face4"},
{(const void*)w14058, "eight.js:66 door"},
{(const void*)w14259, "shopthings.js:33 g"},
{(const void*)w14263, "shopthings.js:36 glow"},
{(const void*)w14272, "shopthings.js:51 hub"},
{(const void*)w14300, "shopthings.js:104 mug"},
{(const void*)w14356, "shopwrecks.js:10 leaf3"},
{(const void*)w14395, "heat.js:4 noise2"},
{(const void*)w14402, "heat.js:17 draw"},
{(const void*)w14441, "scene.js:147 pickup"},
{(const void*)w14458, "scene.js:182 clip"},
{(const void*)w14592, "crash.js:15 on"},
{(const void*)w14627, "crash.js:122 function"},
{(const void*)w14629, "crash.js:126 function"},
{(const void*)f14686, "strip.js:77 X"},
{(const void*)w14697, "order.js:4 function"},
{(const void*)w14711, "profile.js:5 keys2"},
{(const void*)w14798, "crowd.js:44 set"},
{(const void*)w14888, "crowd.js:287 fade"},
{(const void*)w14933, "surroundlife.js:40 function"},
{(const void*)w14987, "surroundlife.js:97 function"},
{(const void*)w15025, "surroundlife.js:137 function"},
{(const void*)w15078, "surroundlife.js:194 function"},
{(const void*)w15083, "surroundlife.js:199 function"},
{(const void*)w15124, "surroundlife.js:212 function"},
{(const void*)w15228, "surround.js:140 function"},
{(const void*)w15267, "surround.js:166 function"},
{(const void*)w15329, "surround.js:253 own8"},
{(const void*)w15406, "station.js:138 cue"},
{(const void*)w15418, "station.js:153 function"},
{(const void*)w15476, "radio.js:34 function"},
{(const void*)w15505, "announcer.js:39 function"},
{(const void*)w15622, "venue.js:7 function"},
{(const void*)w15648, "venue.js:71 glow"},
{(const void*)w15653, "roaddock.js:13 keepRight"},
{(const void*)w15661, "roaddock.js:21 function"},
{(const void*)w15754, "tour.js:169 function"},
{(const void*)w15762, "tour.js:181 function"},
{(const void*)w15816, "rumble.js:33 function"},
{(const void*)w15921, "career.js:293 learn"},
{(const void*)w15954, "career.js:423 function"},
{(const void*)w16073, "career.js:524 advertise"},
{(const void*)w16112, "career.js:576 function"},
{(const void*)w16132, "career.js:594 fits"},
{(const void*)w16233, "career.js:912 function"},
{(const void*)w16236, "career.js:913 function"},
{(const void*)w16302, "career.js:947 function"},
{(const void*)w16340, "careerrun.js:35 function"},
{(const void*)w16441, "shopcar.js:5 constructor"},
{(const void*)w16483, "shopmarta.js:41 function"},
{(const void*)w16490, "shopmarta.js:50 drawing"},
{(const void*)w16527, "shopollie.js:1 fits"},
{(const void*)w16639, "shopollie.js:120 key4"},
{(const void*)w16733, "shophome.js:1 still"},
{(const void*)w16738, "shopdrive.js:1 HIGH"},
{(const void*)w16771, "shopdrive.js:60 function"},
{(const void*)w16838, "shophome.js:85 function"},
{(const void*)w17032, "shopshed.js:150 lying4"},
{(const void*)w17119, "shoplife.js:23 function"},
{(const void*)w17293, "shopsound.js:46 function"},
{(const void*)w17294, "shopsound.js:49 begin"},
{(const void*)w17538, "shopbig.js:63 title"},
{(const void*)f17719, "firstevening.js:110 at11"},
{(const void*)w17860, "lastweek.js:30 function"},
{(const void*)w17861, "lastweek.js:34 function"},
{(const void*)w17896, "weekcard.js:24 function"},
{(const void*)w17910, "weekcard.js:35 block5"},
{(const void*)w17988, "weekcard.js:113 live"},
{(const void*)w18056, "weekcard.js:158 live"},
{(const void*)w18119, "weekcard.js:207 at11"},
{(const void*)w18125, "careerview.js:11 near10"},
{(const void*)w18127, "careerview.js:12 inUnits"},
{(const void*)w18172, "careerview.js:110 function"},
{(const void*)w18173, "careerview.js:116 out"},
{(const void*)w18204, "careerview.js:154 function"},
{(const void*)w18402, "main.js:235 next2"},
{(const void*)w18427, "main.js:250 nextMuch"},
{(const void*)w18527, "main.js:337 display"},
{(const void*)w18538, "main.js:351 function"},
{(const void*)w18589, "main.js:407 covered"},
{(const void*)w18623, "main.js:429 function"},
{(const void*)w18690, "makerwork.js:3 send"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
