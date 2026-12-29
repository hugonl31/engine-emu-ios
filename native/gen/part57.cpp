#include "game.hpp"
// poly2 7417
Value f40(Value p_6458, Value col_6459, Value L2_6436) { 
return ({ const Value t390 = L2_6436; ({ const Value t391[] = {listed({Value(2.0), p_6458, Value(0.0), col_6459})}; invoke(t390, NM(5), SITE(321), t391, uint32_t(1)); }); });
}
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
// lamp 8306
Value w112(const Call& c) { Globals& G = *now_; (void)c;   const Value L2_6867 = c.fn->held_()[0]; const Value css11_6865 = c.fn->held_()[1]; const Value c2_6864 = c.fn->held_()[2]; const Value X_6875 = c.fn->held_()[3]; const Value Y_6876 = c.fn->held_()[4]; const Value x_6871 = c.fn->held_()[5]; Box* ox_6881 = reinterpret_cast<Box*>(c.fn->held_()[6].b); const double m3_6869 = num(c.fn->held_()[7]); const Value dir_6870 = c.fn->held_()[8]; const double y_6872 = num(c.fn->held_()[9]);  Value a2_7004 = c[0]; Value b_7005 = c[1]; Value t1058 = c[2]; if (t1058.undef()) t1058 = Value(1.5); Value r_7006 = t1058; Value t1059 = c[3]; if (t1059.undef()) t1059 = G.WARM3_262; Value q2_7007 = t1059; Value t1060 = c[4]; if (t1060.undef()) t1060 = Value(0.9); Value al_7008 = t1060; Value t1061 = c[5]; if (t1061.undef()) t1061 = Value(0.4); Value p_7009 = t1061; 
double v_7010 = (num(({ const Value t1062 = L2_6867; ({ const Value t1063[] = {p_7009, Value(1.0), Value((-3.0)), Value(0.8)}; invoke(t1062, NM(171), SITE(695), t1063, uint32_t(4)); }); })) * num(al_7008));
if ((v_7010 < 0.02)) {
return undefined;
}
(void)({ const Value t1065 = ({ const Value t1064[] = {q2_7007, Value(v_7010)}; call(css11_6865, undefined, t1064, uint32_t(2)); }); set(c2_6864, NM(49), t1065, SITE(696)); t1065; });
(void)({ const Value t1066 = c2_6864; ({ const Value t1067[] = {Value(({ Value t1068 = f90(a2_7004, x_6871, ox_6881, m3_6869, dir_6870); (num(t1068) - (num(r_7006) / 2.0)); })), Value(({ double t1069 = f91(b_7005, y_6872, m3_6869); (t1069 - (num(r_7006) / 2.0)); })), r_7006, r_7006}; invoke(t1066, NM(235), SITE(697), t1067, uint32_t(4)); }); });
return undefined;
}
// function 16824
Value w276(const Call& c) { (void)c;   Box* a2_8508 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value t_8511 = c[0]; 
return Value((({ Value t4361 = add(a2_8508->v, Value(900.0)); less(t4361, element(t_8511, 0.0), 1); }) && ({ double t4362 = (num(a2_8508->v) - 900.0); less(Value(t4362), element(t_8511, 1.0), 0); })));
}
// wished 16603
Value f326(Value c2_8671, Box* seed2_8250, Box* REG_8253, Box* journeys9_8260, Box* JOURNEYS_8254) { Globals& G = *now_; 
Value p_8673 = f324(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250); Value pt_8674 = f327(p_8673, REG_8253); Value ct_8675 = f327(c2_8671, REG_8253); Value a2_8676 = (truthy(pt_8674) ? f325(f324(p_8673, journeys9_8260, JOURNEYS_8254, seed2_8250), REG_8253, seed2_8250) : f325(p_8673, REG_8253, seed2_8250)); Value b_8677 = (truthy(ct_8675) ? f325(f323(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250), REG_8253, seed2_8250) : f325(c2_8671, REG_8253, seed2_8250));
Value far6_8680 = (truthy(ct_8675) ? f323(c2_8671, journeys9_8260, JOURNEYS_8254, seed2_8250) : (truthy(pt_8674) ? f324(p_8673, journeys9_8260, JOURNEYS_8254, seed2_8250) : c2_8671)); Value low9_8681 = ({ const Value t4532 = ({ const Value t4527 = f329(p_8673, REG_8253); truthy(t4527) ? t4527 : f329(c2_8671, REG_8253); }); truthy(t4532) ? t4532 : ({ const Value t4531 = ({ const Value t4528 = pt_8674; truthy(t4528) ? t4528 : ct_8675; }); !truthy(t4531) ? t4531 : ({ const Value t4530 = ({ const Value t4529 = f328(p_8673, REG_8253); truthy(t4529) ? t4529 : f328(c2_8671, REG_8253); }); truthy(t4530) ? t4530 : f328(far6_8680, REG_8253); }); }); });
if (truthy(low9_8681)) {
return Value((truthy(({ const Value t4538 = listed({p_8673, c2_8671, far6_8680}); ({ const Value t4539[] = {Value(function(w330, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4538, NM(8), SITE(2935), t4539, uint32_t(1)); }); })) ? (8.0 + (4.0 * num(({ const Value t4533[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2928)), get(c2_8671, NM(78), SITE(2929))}; call(G.hash_29, undefined, t4533, uint32_t(4)); })))) : (truthy(({ const Value t4536 = listed({p_8673, c2_8671, far6_8680}); ({ const Value t4537[] = {Value(function(w331, "", 1, {Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2))}; invoke(t4536, NM(8), SITE(2934), t4537, uint32_t(1)); }); })) ? (5.0 + (2.0 * num(({ const Value t4534[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2930)), get(c2_8671, NM(78), SITE(2931))}; call(G.hash_29, undefined, t4534, uint32_t(4)); })))) : (14.0 + (10.0 * num(({ const Value t4535[] = {seed2_8250->v, Value(32.0), get(c2_8671, NM(327), SITE(2932)), get(c2_8671, NM(78), SITE(2933))}; call(G.hash_29, undefined, t4535, uint32_t(4)); })))))));
}
if (truthy(({ const Value t4540 = pt_8674; truthy(t4540) ? t4540 : ct_8675; }))) {
return ({ const Value t4541[] = {a2_8676, b_8677, Value((truthy(pt_8674) ? 0.53 : 0.47))}; call(G.mix_26, undefined, t4541, uint32_t(3)); });
}
return Value((({ Value t4544 = get(p_8673, NM(67), SITE(2939)); equal(t4544, get(c2_8671, NM(67), SITE(2940))); }) ? (num(add(a2_8676, b_8677)) / 2.0) : (Jmin(num(a2_8676), num(b_8677)) + ({ double t4543 = std::fabs((num(a2_8676) - num(b_8677))); (t4543 * num(({ const Value t4542 = get((less(a2_8676, b_8677, 1) ? element(REG_8253->v, get(p_8673, NM(67), SITE(2936))) : element(REG_8253->v, get(c2_8671, NM(67), SITE(2937)))), NM(474), SITE(2938)); !t4542.none() ? t4542 : Value(0.42); }))); }))));
}
Value w326(const Call& c) { (void)c; Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f326(c[0], seed2_8250, REG_8253, journeys9_8260, JOURNEYS_8254)); }
// laneEnds 17058
Value f361(Value a2_8767, Value b_8768, Box* find_8290, Box* here3_8289, Box* journeys9_8260, Box* JOURNEYS_8254, Box* seed2_8250, Box* N8_8268, Box* chapters_8262, Box* build7_8286, Box* land_8252, Box* REG_8253) { 
Value out7_8769 = Value(array());
Box* c2_8770 = box(f353(a2_8767, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
{ double n3_8771 = 0.0;
for (; truthy(({ const bool t4670 = (n3_8771 < 9.0); !t4670 ? Value(t4670) : c2_8770->v; })); (n3_8771 = (n3_8771 + 1.0))) {
{
Value l_8772 = ({ const Value t4672 = c2_8770->v; Value t4671 = get(t4672, NM(478), SITE(3050)); if (!truthy(t4671)) { t4671 = ({ const Value t4673 = Value(function(w362, "", 0, {Value(reinterpret_cast<uint64_t>(c2_8770), 0), Value(reinterpret_cast<uint64_t>(journeys9_8260), 0), Value(reinterpret_cast<uint64_t>(JOURNEYS_8254), 0), Value(reinterpret_cast<uint64_t>(seed2_8250), 0), Value(reinterpret_cast<uint64_t>(land_8252), 0), Value(reinterpret_cast<uint64_t>(REG_8253), 0)}, 2)); call(t4673, undefined, nullptr, uint32_t(0)); }); set(t4672, NM(478), t4671, SITE(3051)); } t4671; });
for (Walk t4674(l_8772); t4674.next();) { Value q2_8782 = t4674.now();
if ((less(get(q2_8782, NM(81), SITE(3052)), a2_8767, 3) && less(get(q2_8782, NM(81), SITE(3053)), b_8768, 2))) {
(void)({ const Value t4675 = out7_8769; ({ const Value t4676[] = {q2_8782}; invoke(t4675, NM(5), SITE(3054), t4676, uint32_t(1)); }); });
}
}
if (less(get(c2_8770->v, NM(82), SITE(3055)), b_8768, 3)) {
break;
}
(void)(c2_8770->v = f353(add(get(c2_8770->v, NM(82), SITE(3056)), Value(1.0)), here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286));
}
} }
return out7_8769;
}
Value w361(const Call& c) { (void)c; Box* find_8290 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* here3_8289 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* journeys9_8260 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* JOURNEYS_8254 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* seed2_8250 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* N8_8268 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* chapters_8262 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* build7_8286 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* land_8252 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* REG_8253 = reinterpret_cast<Box*>(c.fn->held_()[9].b); return Value(f361(c[0], c[1], find_8290, here3_8289, journeys9_8260, JOURNEYS_8254, seed2_8250, N8_8268, chapters_8262, build7_8286, land_8252, REG_8253)); }
// function 17736
Value w419(const Call& c) { (void)c;     Value e_9104 = c[0]; 
return get(e_9104, NM(401), SITE(3454));
}
// shine 17833
Value f426(Value c2_9138, Value x_9139, Value y_9140, double r_9141, Value rgb8_9142) { 
Value g_9143 = ({ const Value t5290 = c2_9138; ({ const Value t5291[] = {x_9139, y_9140, Value(0.0), x_9139, y_9140, Value(r_9141)}; invoke(t5290, NM(236), SITE(3468), t5291, uint32_t(6)); }); });
for (Walk t5292(listed({listed({Value(0.0), Value(0.95)}), listed({Value(0.18), Value(0.7)}), listed({Value(0.42), Value(0.2)}), listed({Value(1.0), Value(0.0)})})); t5292.next();) { const Value t5293 = listOf(t5292.now()); Value q2_9144 = element(t5293, 0.0); Value a2_9145 = element(t5293, 1.0);
(void)({ const Value t5294 = g_9143; ({ const Value t5295[] = {q2_9144, glue({TX(73), rgb8_9142, TX(25), a2_9145, TX(74)})}; invoke(t5294, NM(226), SITE(3469), t5295, uint32_t(2)); }); });
}
(void)({ const Value t5296 = g_9143; set(c2_9138, NM(49), t5296, SITE(3470)); t5296; });
(void)({ const Value t5297 = c2_9138; ({ const Value t5298[] = {Value((num(x_9139) - r_9141)), Value((num(y_9140) - r_9141)), Value((2.0 * r_9141)), Value((2.0 * r_9141))}; invoke(t5297, NM(235), SITE(3471), t5298, uint32_t(4)); }); });
return undefined;
}
// crate 22582
Value w578(const Call& c) { (void)c;   const Value S37_9747 = c.fn->held_()[0]; const Value y_9751 = c.fn->held_()[1]; const Value tint4_9742 = c.fn->held_()[2]; const Value disc_9746 = c.fn->held_()[3]; const Value o_9748 = c.fn->held_()[4]; const Value area5_9745 = c.fn->held_()[5];   
(void)({ Value t7329 = add(element(S37_9747, 0.0), Value(0.1)); double t7330 = (num(y_9751) - 0.04); f494(t7329, Value(t7330), 0.46, 0.28, ({ const Value t7328[] = {TX(411)}; call(tint4_9742, undefined, t7328, uint32_t(1)); }), undefined, area5_9745); });
{ double i_9802 = 0.0;
for (; (i_9802 < 4.0); (i_9802 = (i_9802 + 1.0))) {
(void)({ const Value t7332[] = {({ Value t7333 = add(element(S37_9747, 0.0), Value(0.17)); add(t7333, Value((i_9802 * 0.1))); }), add(y_9751, Value(0.26)), Value(0.055), ({ const Value t7334[] = {({ const Value t7336 = get(o_9748, NM(121), SITE(4843)); truthy(t7336) ? t7336 : ({ Value t7335 = listed({TX(388), TX(412)}); element(t7335, double(i32(i_9802) & i32(1.0))); }); })}; call(tint4_9742, undefined, t7334, uint32_t(1)); }), Value(false)}; call(disc_9746, undefined, t7332, uint32_t(5)); });
} }
return undefined;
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
// function 28231
Value w858(const Call& c) { (void)c;     Value a2_11636 = c[0]; 
return Value(({ const double t13548 = (-1.0); set(a2_11636, NM(85), Value(t13548), SITE(8615)); t13548; }));
}
// function 28310
Value w881(const Call& c) { (void)c;     Value a2_11674 = c[0]; 
return ({ const Value t13722 = a2_11674; ({ const Value t13723[] = {Value((-1.0))}; invoke(t13722, NM(892), SITE(8727), t13723, uint32_t(1)); }); });
}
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
// function 30292
static Sleeper g1147(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_12239 = c.fn->held_()[0]; const Value i_12251 = c.fn->held_()[1]; const Value m3_12250 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18005 = S37_12239; ({ const Value t18006[] = {Value((num(i_12251) * 0.15))}; invoke(t18005, NM(822), SITE(11679), t18006, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18007 = m3_12250; ({ const Value t18008[] = {add(element(get(S37_12239, NM(288), SITE(11680)), 1.0), Value(3.0)), get(m3_12250, NM(74), SITE(11681)), made(SHAPE(169), {Value(4.4)})}; invoke(t18007, NM(886), SITE(11682), t18008, uint32_t(3)); }); })});
(void)({ const bool t18009 = true; set(m3_12250, NM(896), Value(t18009), SITE(11683)); t18009; });
co_return undefined;
}
Value w1147(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1147(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31343
static Sleeper g1265(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12600 = c.fn->held_()[0]; const Value i_12601 = c.fn->held_()[1]; const Value l_12599 = c.fn->held_()[2]; const Value S37_12598 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t20138 = a2_12600; ({ const Value t20139[] = {Value(({ double t20140 = (num(get(G.WC_898, NM(826), SITE(13033))) - 1.1); (t20140 - (num(i_12601) * 0.8)); })), Value(24.2), G.slow_932}; invoke(t20138, NM(886), SITE(13034), t20139, uint32_t(3)); }); })});
(void)({ const double t20141 = 1.0; set(a2_12600, NM(85), Value(t20141), SITE(13035)); t20141; });
while (truthy(({ const Value t20144 = ({ const Value t20142 = l_12599; ({ const Value t20143[] = {Value(0.0), i_12601}; invoke(t20142, NM(187), SITE(13036), t20143, uint32_t(2)); }); }); ({ const Value t20145[] = {Value(function(w1266, "", 1, {}, 2))}; invoke(t20144, NM(8), SITE(13037), t20145, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t20146 = a2_12600; ({ const Value t20147[] = {({ const Value t20148 = S37_12598; ({ const Value t20149[] = {TX(47), TX(922), TX(46), TX(663)}; invoke(t20148, NM(887), SITE(13038), t20149, uint32_t(4)); }); }), ({ const Value t20150 = S37_12598; ({ const Value t20151[] = {Value(2.0), Value(4.0)}; invoke(t20150, NM(86), SITE(13039), t20151, uint32_t(2)); }); })}; invoke(t20146, NM(890), SITE(13040), t20147, uint32_t(2)); }); })});
}
if (truthy(i_12601)) {
(void)(co_await Each{({ const Value t20152 = a2_12600; ({ const Value t20153[] = {Value((num(get(G.WC_898, NM(826), SITE(13041))) - 1.1)), Value(24.2), G.slow_932}; invoke(t20152, NM(886), SITE(13042), t20153, uint32_t(3)); }); })});
}
(void)(co_await Each{({ const Value t20154[] = {S37_12598, a2_12600, ({ const Value t20155 = S37_12598; ({ const Value t20156[] = {Value(9.0), Value(16.0)}; invoke(t20155, NM(86), SITE(13043), t20156, uint32_t(2)); }); })}; call(G.toilet_5337, undefined, t20154, uint32_t(3)); })});
(void)({ const bool t20157 = true; set(a2_12600, NM(825), Value(t20157), SITE(13044)); t20157; });
(void)(co_await Each{({ const Value t20158 = a2_12600; ({ const Value t20159[] = {({ Value t20160 = add(get(G.WC_898, NM(826), SITE(13045)), Value(1.4)); add(t20160, Value((num(i_12601) * 0.2))); }), Value(23.7), G.slow_932}; invoke(t20158, NM(886), SITE(13046), t20159, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20161 = a2_12600; ({ const Value t20162[] = {Value(1.0), G.slow_932}; invoke(t20161, NM(892), SITE(13047), t20162, uint32_t(2)); }); })});
co_return undefined;
}
Value w1265(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1265(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31478
Value w1291(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_12650 = c.fn->held_()[0];  Value a2_12657 = c[0]; 
return ({ const Value t20537[] = {S37_12650, a2_12657, add(get(a2_12657, NM(0), SITE(13269)), Value(0.1)), Value(0.8)}; call(G.leap_5340, undefined, t20537, uint32_t(4)); });
}
// touch 33455
Value w1400(const Call& c) { Globals& G = *now_; (void)c;     Value L2_13015 = c[0]; Value a2_13016 = c[1]; Value x_13017 = c[2]; Value z_13018 = c[3]; Value t22385 = c[4]; if (t22385.undef()) t22385 = Value(object()); const Value t22386 = t22385; needObject(t22386); Value t22387 = get(t22386, NM(497), SITE(14491)); if (t22387.undef()) t22387 = Value(false); Value still11_13019 = t22387; Value t22388 = get(t22386, NM(946), SITE(14492)); if (t22388.undef()) t22388 = Value(true); Value solid3_13020 = t22388; Value t22389 = get(t22386, NM(947), SITE(14493)); if (t22389.undef()) t22389 = Value(true); Value others_13021 = t22389; 
const Value t22391 = listOf(({ const Value t22390 = f1387(a2_13016); truthy(t22390) ? t22390 : listed({Value(0.2), Value(0.15)}); })); Value w_13022 = element(t22391, 0.0); Value d_13023 = element(t22391, 1.0);
if (truthy(solid3_13020)) {
{
for (Walk t22392(({ const Value t22393 = L2_13015; invoke(t22393, NM(948), SITE(14494), nullptr, uint32_t(0)); })); t22392.next();) { Value s2_13024 = t22392.now();
if ((({ Value t22396 = ({ const Value t22394[] = {Value((num(x_13017) - num(get(s2_13024, NM(0), SITE(14495)))))}; call(G.abs6_955, undefined, t22394, uint32_t(1)); }); less(t22396, ({ Value t22395 = get(s2_13024, NM(32), SITE(14496)); add(t22395, Value((num(w_13022) * 0.8))); }), 0); }) && ({ Value t22399 = ({ const Value t22397[] = {Value((num(z_13018) - num(get(s2_13024, NM(74), SITE(14497)))))}; call(G.abs6_955, undefined, t22397, uint32_t(1)); }); less(t22399, ({ Value t22398 = get(s2_13024, NM(755), SITE(14498)); add(t22398, Value((num(d_13023) * 0.8))); }), 0); }))) {
return s2_13024;
}
}
}
}
if (!truthy(others_13021)) {
return null;
}
for (Walk t22400(f1399(L2_13015)); t22400.next();) { Value b_13025 = t22400.now();
if ((((((!equal(get(b_13025, NM(100), SITE(14499)), a2_13016) && !truthy(({ const Value t22402 = still11_13019; !truthy(t22402) ? t22402 : Value(({ Value t22401 = get(get(b_13025, NM(100), SITE(14500)), NM(79), SITE(14501)); !equal(t22401, ({ 0.0; undefined; })); })); }))) && !equal(get(get(b_13025, NM(100), SITE(14502)), NM(924), SITE(14503)), a2_13016)) && ({ Value t22403 = get(a2_13016, NM(924), SITE(14504)); !equal(t22403, get(b_13025, NM(100), SITE(14505))); })) && !truthy(({ const Value t22404[] = {a2_13016, get(b_13025, NM(100), SITE(14506))}; call(G.own3_967, undefined, t22404, uint32_t(2)); }))) && less(({ const Value t22405[] = {x_13017, z_13018, b_13025, get(get(b_13025, NM(100), SITE(14507)), NM(0), SITE(14508)), get(get(b_13025, NM(100), SITE(14509)), NM(74), SITE(14510)), ({ Value t22406 = add(w_13022, get(b_13025, NM(32), SITE(14511))); add(t22406, Value(G.AIR3_966)); }), ({ Value t22407 = add(d_13023, get(b_13025, NM(755), SITE(14512))); add(t22407, Value(G.AIR3_966)); })}; call(G.deep_968, undefined, t22405, uint32_t(7)); }), Value(1.0), 0))) {
return b_13025;
}
}
return null;
}
// bow 40689
Value f1494(Value p_13844, Value a2_13845, Value b_13846) { 
double t_13847 = (4.0 * std::atan(num(get(b_13846, NM(169), SITE(15918))))); double d_13848 = ({ double t24259 = ({ Value t24257 = get(b_13846, NM(0), SITE(15919)); (num(t24257) - num(get(a2_13845, NM(0), SITE(15920)))); }); Jhypot(t24259, ({ Value t24258 = get(b_13846, NM(33), SITE(15921)); (num(t24258) - num(get(a2_13845, NM(33), SITE(15922)))); })); }); double R3_13849 = ((d_13848 / 2.0) / std::sin((t_13847 / 2.0))); double h4_13850 = ((({ double t24262 = ({ Value t24260 = get(b_13846, NM(33), SITE(15923)); (num(t24260) - num(get(a2_13845, NM(33), SITE(15924)))); }); std::atan2(t24262, ({ Value t24261 = get(b_13846, NM(0), SITE(15925)); (num(t24261) - num(get(a2_13845, NM(0), SITE(15926)))); })); }) + (M_PI / 2.0)) - (t_13847 / 2.0)); Value x_13851 = add(get(a2_13845, NM(0), SITE(15927)), Value((R3_13849 * std::cos(h4_13850)))); Value y_13852 = add(get(a2_13845, NM(33), SITE(15928)), Value((R3_13849 * std::sin(h4_13850)))); double s2_13853 = ({ double t24263 = (num(get(a2_13845, NM(33), SITE(15929))) - num(y_13852)); std::atan2(t24263, (num(get(a2_13845, NM(0), SITE(15930))) - num(x_13851))); });
(void)({ const Value t24264 = p_13844; ({ const Value t24265[] = {x_13851, y_13852, Value(std::fabs(R3_13849)), Value(s2_13853), Value((s2_13853 + t_13847)), Value((t_13847 < 0.0))}; invoke(t24264, NM(146), SITE(15931), t24265, uint32_t(6)); }); });
return undefined;
}
// lorry 42083
Value f1602(bool deep4_14546, double l_14547, double turn4_14548, Value blur3_14549, Value ctx_14255, Value tone3_14273, Value base9_14283) { 

(void)({ const Value t26214 = base9_14283; set(ctx_14255, NM(151), t26214, SITE(17392)); t26214; });
(void)({ const Value t26215 = TX(1533); set(ctx_14255, NM(131), t26215, SITE(17393)); t26215; });
(void)({ const double t26216 = (0.8 * l_14547); set(ctx_14255, NM(135), Value(t26216), SITE(17394)); t26216; });
Value C3_14552 = listed({TX(1534), TX(1535), TX(1536), TX(1537), TX(1538)});
(void)f1603(1.0, C3_14552, ctx_14255, turn4_14548, tone3_14273);
if (deep4_14546) {
{
(void)f1603(0.88, listed({TX(1474), TX(204), TX(1526), TX(1538)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.68, 0.1, TX(1510), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.63, listed({TX(1523), TX(1524), TX(1538)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(8.0, 0.5, 0.06, TX(1539), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.33, listed({TX(1540), TX(1538), TX(1526)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1603(0.2, C3_14552, ctx_14255, turn4_14548, tone3_14273);
}
} else {
{
(void)f1603(0.9, listed({TX(1538), TX(1541), TX(1532), TX(1542), TX(1535)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.7, 0.095, TX(1474), MISSING, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.54, listed({TX(1535), TX(1538), TX(1543)}), ctx_14255, turn4_14548, tone3_14273);
(void)f1605(10.0, 0.42, 0.055, TX(1544), 0.5, ctx_14255, tone3_14273, base9_14283, blur3_14549);
(void)f1603(0.29, C3_14552, ctx_14255, turn4_14548, tone3_14273);
}
}
return undefined;
}
// Y 42869
Value f1655(Value u_14974, Value y_14968, Value y2_14970) { Globals& G = *now_; 
return ({ const Value t27114[] = {y_14968, y2_14970, u_14974}; call(G.mix_26, undefined, t27114, uint32_t(3)); });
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
// level2 45745
double f1792(double q2_16233) { 
return ((q2_16233 < 0.86) ? 0.0 : ((q2_16233 < 1.2) ? 1.2 : ((q2_16233 < 1.7) ? 1.7 : 2.4)));
}
// up6 48707
Value f1838(double o_16758, Value ve_16759, Value C3_16760) { Globals& G = *now_; if (missing(C3_16760)) C3_16760 = G.CO_1346; 
Value i_16761 = ({ const Value t30178[] = {G.VE_1305, ve_16759, G.W4_1327}; call(G.near4_1326, undefined, t30178, uint32_t(3)); });
double l_16762 = 0.0; double a2_16763 = 0.0; double b_16764 = 0.0;
{ double k_16765 = 0.0;
for (; (k_16765 < 4.0); (k_16765 = (k_16765 + 1.0))) {
{
Value w_16766 = ({ Value t30180 = G.W4_1327; element(t30180, k_16765); });
if (!truthy(w_16766)) {
continue;
}
double j_16767 = (o_16758 + (({ double t30181 = (num(i_16761) - 1.0); (t30181 + k_16765); }) * 3.0));
(void)(l_16762 = ({ double t30182 = l_16762; (t30182 + (num(w_16766) * num(element(C3_16760, j_16767)))); }));
(void)(a2_16763 = ({ double t30183 = a2_16763; (t30183 + (num(w_16766) * num(element(C3_16760, (j_16767 + 1.0))))); }));
(void)(b_16764 = ({ double t30184 = b_16764; (t30184 + (num(w_16766) * num(element(C3_16760, (j_16767 + 2.0))))); }));
}
} }
return listed({Value(l_16762), Value(a2_16763), Value(b_16764)});
}
// tone 53182
Value w2077(const Call& c) { Globals& G = *now_; (void)c;   Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_18832 = c.fn->held_()[1]; Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value o_18831 = c.fn->held_()[3]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value st4_17096 = c.fn->held_()[6]; Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value h5_18867 = c[0]; 
return ({ const Value t36230[] = {f2070(h5_18867, tone3_17186, z_18832, L2_17146, o_18831, ground4_17179, airy2_17184, st4_17096, here3_17117)}; call(G.css_1312, undefined, t36230, uint32_t(1)); });
}
// thing 50437
Value w2159(const Call& c) { (void)c;   Box* f3_17114 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_17106 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_17125 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_17126 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_17095 = c.fn->held_()[4]; Box* land_17111 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* airy2_17184 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* tone3_17186 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* L2_17146 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value MATS_17173 = c.fn->held_()[9]; const Value line__17183 = c.fn->held_()[10]; Box* win3_17166 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* c2_17093 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* time_17108 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* bot_17123 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* big3_17190 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* here3_17117 = reinterpret_cast<Box*>(c.fn->held_()[16].b); Box* turn4_17110 = reinterpret_cast<Box*>(c.fn->held_()[17].b); const Value box10_17094 = c.fn->held_()[18]; Box* right_17124 = reinterpret_cast<Box*>(c.fn->held_()[19].b); Box* hour_17162 = reinterpret_cast<Box*>(c.fn->held_()[20].b); Box* k_17113 = reinterpret_cast<Box*>(c.fn->held_()[21].b); Box* carX_17120 = reinterpret_cast<Box*>(c.fn->held_()[22].b); Box* s2_17116 = reinterpret_cast<Box*>(c.fn->held_()[23].b); Box* yh_17122 = reinterpret_cast<Box*>(c.fn->held_()[24].b); Box* H0_17119 = reinterpret_cast<Box*>(c.fn->held_()[25].b); const Value st4_17096 = c.fn->held_()[26]; Box* ground4_17179 = reinterpret_cast<Box*>(c.fn->held_()[27].b); Box* gone__17109 = reinterpret_cast<Box*>(c.fn->held_()[28].b); Box* keep4_17197 = reinterpret_cast<Box*>(c.fn->held_()[29].b); Box* sunX_17131 = reinterpret_cast<Box*>(c.fn->held_()[30].b); Box* view10_17127 = reinterpret_cast<Box*>(c.fn->held_()[31].b); Box* along3_17294 = reinterpret_cast<Box*>(c.fn->held_()[32].b); Box* inTunnel_17203 = reinterpret_cast<Box*>(c.fn->held_()[33].b); Box* v_17103 = reinterpret_cast<Box*>(c.fn->held_()[34].b); Box* vel_17102 = reinterpret_cast<Box*>(c.fn->held_()[35].b); Box* X02_17221 = reinterpret_cast<Box*>(c.fn->held_()[36].b); Box* X12_17222 = reinterpret_cast<Box*>(c.fn->held_()[37].b); Box* line8_17182 = reinterpret_cast<Box*>(c.fn->held_()[38].b); Box* pale2_17181 = reinterpret_cast<Box*>(c.fn->held_()[39].b); Box* white2_17140 = reinterpret_cast<Box*>(c.fn->held_()[40].b); Box* sky2_17128 = reinterpret_cast<Box*>(c.fn->held_()[41].b); Box* lamps3_17159 = reinterpret_cast<Box*>(c.fn->held_()[42].b); Box* lampK_17156 = reinterpret_cast<Box*>(c.fn->held_()[43].b); Box* glare_17161 = reinterpret_cast<Box*>(c.fn->held_()[44].b); Box* thick_17163 = reinterpret_cast<Box*>(c.fn->held_()[45].b); Box* dew_17189 = reinterpret_cast<Box*>(c.fn->held_()[46].b); Box* doy_17135 = reinterpret_cast<Box*>(c.fn->held_()[47].b); Box* sunEl_17129 = reinterpret_cast<Box*>(c.fn->held_()[48].b); Box* bare6_17137 = reinterpret_cast<Box*>(c.fn->held_()[49].b); Box* autumn2_17136 = reinterpret_cast<Box*>(c.fn->held_()[50].b); Box* snow2_17138 = reinterpret_cast<Box*>(c.fn->held_()[51].b); Box* ra_17141 = reinterpret_cast<Box*>(c.fn->held_()[52].b); Box* rb_17142 = reinterpret_cast<Box*>(c.fn->held_()[53].b); Box* rt_17143 = reinterpret_cast<Box*>(c.fn->held_()[54].b); Box* RG_17107 = reinterpret_cast<Box*>(c.fn->held_()[55].b); Box* now3_17168 = reinterpret_cast<Box*>(c.fn->held_()[56].b); Box* own8_17101 = reinterpret_cast<Box*>(c.fn->held_()[57].b); Box* len_17112 = reinterpret_cast<Box*>(c.fn->held_()[58].b); Box* water5_17202 = reinterpret_cast<Box*>(c.fn->held_()[59].b); Box* seaNow_17211 = reinterpret_cast<Box*>(c.fn->held_()[60].b); Box* FARS2_17216 = reinterpret_cast<Box*>(c.fn->held_()[61].b); Box* motor_17217 = reinterpret_cast<Box*>(c.fn->held_()[62].b); Box* across2_17255 = reinterpret_cast<Box*>(c.fn->held_()[63].b); Box* frost_17176 = reinterpret_cast<Box*>(c.fn->held_()[64].b); Box* dry6_17177 = reinterpret_cast<Box*>(c.fn->held_()[65].b); Box* rock2_17180 = reinterpret_cast<Box*>(c.fn->held_()[66].b); Box* smear_17187 = reinterpret_cast<Box*>(c.fn->held_()[67].b); Box* ride4_17329 = reinterpret_cast<Box*>(c.fn->held_()[68].b); Box* veh_17331 = reinterpret_cast<Box*>(c.fn->held_()[69].b); Box* folk3_17287 = reinterpret_cast<Box*>(c.fn->held_()[70].b); Box* lives_17283 = reinterpret_cast<Box*>(c.fn->held_()[71].b); Box* herd_17291 = reinterpret_cast<Box*>(c.fn->held_()[72].b); Box* animal_17289 = reinterpret_cast<Box*>(c.fn->held_()[73].b); Box* stroll2_17288 = reinterpret_cast<Box*>(c.fn->held_()[74].b); Box* looks_17286 = reinterpret_cast<Box*>(c.fn->held_()[75].b); Box* dust2_17292 = reinterpret_cast<Box*>(c.fn->held_()[76].b); Box* blinkOn_17293 = reinterpret_cast<Box*>(c.fn->held_()[77].b); Box* headlamp_17333 = reinterpret_cast<Box*>(c.fn->held_()[78].b); Box* near11_17229 = reinterpret_cast<Box*>(c.fn->held_()[79].b); Box* clearOf_17236 = reinterpret_cast<Box*>(c.fn->held_()[80].b); Box* kit__17193 = reinterpret_cast<Box*>(c.fn->held_()[81].b);  Value q2_19271 = c[0]; 
return f1962(q2_19271, f3_17114, dz_17106, PX_17125, PY_17126, world_17095, land_17111, airy2_17184, tone3_17186, L2_17146, MATS_17173, line__17183, win3_17166, c2_17093, time_17108, bot_17123, big3_17190, here3_17117, turn4_17110, box10_17094, right_17124, hour_17162, k_17113, carX_17120, s2_17116, yh_17122, H0_17119, st4_17096, ground4_17179, gone__17109, keep4_17197, sunX_17131, view10_17127, along3_17294, inTunnel_17203, v_17103, vel_17102, X02_17221, X12_17222, line8_17182, pale2_17181, white2_17140, sky2_17128, lamps3_17159, lampK_17156, glare_17161, thick_17163, dew_17189, doy_17135, sunEl_17129, bare6_17137, autumn2_17136, snow2_17138, ra_17141, rb_17142, rt_17143, RG_17107, now3_17168, own8_17101, len_17112, water5_17202, seaNow_17211, FARS2_17216, motor_17217, across2_17255, frost_17176, dry6_17177, rock2_17180, smear_17187, ride4_17329, veh_17331, folk3_17287, lives_17283, herd_17291, animal_17289, stroll2_17288, looks_17286, dust2_17292, blinkOn_17293, headlamp_17333, near11_17229, clearOf_17236, kit__17193);
}
// function 52487
Value w2179(const Call& c) { (void)c;   const double X_19417 = num(c.fn->held_()[0]);  Value q2_19418 = c[0]; 
return Value(((equal(get(q2_19418, NM(20), SITE(23735)), TX(5)) && less(Value(X_19417), get(q2_19418, NM(100), SITE(23736)), 1)) && less(Value(X_19417), get(q2_19418, NM(169), SITE(23737)), 0)));
}
// joint2 56536
Value f2247(Value name_19791, Value front5_19792, Value tow_19793, Value can5_19794) { Globals& G = *now_; 
const Value t37827 = listOf(get(front5_19792, NM(409), SITE(24327))); Value x_19795 = element(t37827, 0.0); Value t_19796 = ({ Obj* t37828 = object(5); copyInto(t37828, tow_19793); t37828->put(NM(507), Value((num(get(tow_19793, NM(507), SITE(24328))) - num(x_19795)))); t37828->put(NM(508), Value((num(get(tow_19793, NM(508), SITE(24329))) - num(x_19795)))); t37828->put(NM(32), ({ const Value t37829 = get(tow_19793, NM(32), SITE(24330)); ({ const Value t37830[] = {Value(function(w2248, "", 1, {x_19795}, 2))}; invoke(t37829, NM(41), SITE(24331), t37830, uint32_t(1)); }); })); t37828->put(NM(509), listed({Value((num(element(get(tow_19793, NM(509), SITE(24332)), 0.0)) - num(x_19795))), element(get(tow_19793, NM(509), SITE(24333)), 1.0)})); Value{t37828}; });
for (Walk t37831(G.KEYS2_1558); t37831.next();) { Value k_19799 = t37831.now();
if (equal(Value(kindOf(element(t_19796, k_19799))), TX(86))) {
(void)({ const Value t37833 = ({ const Value t37832[] = {element(t_19796, k_19799), Value((-num(x_19795)))}; call(G.slide_1557, undefined, t37832, uint32_t(2)); }); put(t_19796, k_19799, t37833); t37833; });
}
}
(void)({ const Value t37834[] = {front5_19792}; call(G.ready4_1559, undefined, t37834, uint32_t(1)); });
(void)({ const Value t37835[] = {t_19796}; call(G.ready4_1559, undefined, t37835, uint32_t(1)); });
(void)({ const Value t37837 = G.JOINT_577; const Value t37838 = name_19791; Value t37836 = element(t37837, t37838); if (!truthy(t37836)) { t37836 = Value(function(w2249, "", 0, {front5_19792, t_19796}, 2)); put(t37837, t37838, t37836); } t37836; });
if (truthy(can5_19794)) {
(void)({ const Value t37840 = G.CAN_606; const Value t37841 = name_19791; Value t37839 = element(t37840, t37841); if (!truthy(t37839)) { t37839 = can5_19794; put(t37840, t37841, t37839); } t37839; });
}
return undefined;
}
// porch 58160
Value f2304(double h4_20190, Value col_20191, Value P14_20163, double W6_20169, Value trim_20172, Value mat5_20165, Value L2_20167, Value K_20162, Value c2_20168) { Globals& G = *now_; 
(void)({ const Value t38768 = P14_20163; ({ const Value t38769[] = {listed({listed({Value((-0.4)), Value(h4_20190)}), listed({Value((-0.1)), Value((h4_20190 + 0.75))}), listed({Value((W6_20169 + 0.1)), Value((h4_20190 + 0.75))}), listed({Value((W6_20169 + 0.4)), Value(h4_20190)})}), col_20191}; invoke(t38768, NM(203), SITE(24893), t38769, uint32_t(2)); }); });
Value l_20192 = Value(array());
{ double e_20193 = 0.0;
for (; (e_20193 <= 3.0); (e_20193 = (e_20193 + 1.0))) {
(void)({ const Value t38771 = l_20192; ({ const Value t38772[] = {listed({listed({Value((0.15 + ((e_20193 * (W6_20169 - 0.3)) / 3.0))), Value(0.25)}), listed({Value((0.15 + ((e_20193 * (W6_20169 - 0.3)) / 3.0))), Value(h4_20190)})})}; invoke(t38771, NM(5), SITE(24894), t38772, uint32_t(1)); }); });
} }
(void)({ const Value t38773 = P14_20163; ({ const Value t38774[] = {l_20192, trim_20172, Value(Jmax(1.3, (0.16 * num(get(P14_20163, NM(191), SITE(24895))))))}; invoke(t38773, NM(205), SITE(24896), t38774, uint32_t(3)); }); });
(void)({ const Value t38775 = P14_20163; ({ const Value t38776[] = {Value((-0.3)), Value(0.0), Value((W6_20169 + 0.6)), Value(0.26), ({ const Value t38777[] = {listed({Value(138.0), Value(112.0), Value(84.0)})}; call(mat5_20165, undefined, t38777, uint32_t(1)); })}; invoke(t38775, NM(204), SITE(24897), t38776, uint32_t(5)); }); });
if (less(get(L2_20167, NM(179), SITE(24898)), Value(0.01), 1)) {
{
(void)({ const Value t38780 = ({ const Value t38778 = K_20162; ({ const Value t38779[] = {G.WARM8_1563, Value((0.1 * num(get(L2_20167, NM(179), SITE(24899)))))}; invoke(t38778, NM(188), SITE(24900), t38779, uint32_t(2)); }); }); set(c2_20168, NM(49), t38780, SITE(24901)); t38780; });
(void)({ const Value t38781 = c2_20168; ({ const Value t38782[] = {({ const Value t38783 = P14_20163; ({ const Value t38784[] = {Value(0.0)}; invoke(t38783, NM(76), SITE(24902), t38784, uint32_t(1)); }); }), ({ const Value t38785 = P14_20163; ({ const Value t38786[] = {Value(h4_20190)}; invoke(t38785, NM(198), SITE(24903), t38786, uint32_t(1)); }); }), Value((W6_20169 * num(get(P14_20163, NM(191), SITE(24904))))), Value((h4_20190 * num(get(P14_20163, NM(191), SITE(24905)))))}; invoke(t38781, NM(235), SITE(24906), t38782, uint32_t(4)); }); });
}
}
return undefined;
}
// y 58523
Value f2318(Value X_20302, Value zz_20303, Value K_20277, Value land_20285) { 
return ({ const Value t38914 = K_20277; ({ const Value t38915[] = {(less(zz_20303, Value(60.0), 0) ? ({ const Value t38916 = get(K_20277, NM(90), SITE(24986)); ({ const Value t38917[] = {X_20302}; invoke(t38916, NM(338), SITE(24987), t38917, uint32_t(1)); }); }) : ({ const Value t38918 = land_20285; ({ const Value t38919[] = {X_20302, zz_20303}; invoke(t38918, NM(6), SITE(24988), t38919, uint32_t(2)); }); })), zz_20303}; invoke(t38914, NM(261), SITE(24989), t38915, uint32_t(2)); }); });
}
// groves 58620
Value f2327(Value K_20404, Value n3_20405, Value z_20406, Value i0_20407, Value N8_20408, Value x02_20409, Value dx_20410, Value SP_20411, Value Y_20412) { Globals& G = *now_; 
const Value t39052 = K_20404; needObject(t39052); Value c2_20413 = get(t39052, NM(99), SITE(25083)); Value css11_20414 = get(t39052, NM(188), SITE(25084)); Value L2_20415 = get(t39052, NM(190), SITE(25085)); Value sd_20416 = get(get(K_20404, NM(90), SITE(25086)), NM(72), SITE(25087)); double m3_20417 = ({ Value t39053 = get(K_20404, NM(154), SITE(25088)); (num(t39053) / num(add(z_20406, get(K_20404, NM(249), SITE(25089))))); }); Value on13_20418 = ({ const Value t39054[] = {K_20404, TX(491)}; call(G.share_1632, undefined, t39054, uint32_t(2)); }); double doy_20419 = Jmod(num(({ Value t39055 = get(get(K_20404, NM(90), SITE(25090)), NM(320), SITE(25091)); add(t39055, Value((num(get(get(K_20404, NM(92), SITE(25092)), NM(93), SITE(25093))) / 24.0))); })), 365.0); Value d_20420 = Value(array());
{ double i_20422 = 0.0;
for (; less(Value(i_20422), N8_20408, 0); (i_20422 = (i_20422 + 1.0))) {
{
double X_20423 = (num(add(i0_20407, Value(i_20422))) * num(dx_20410));
(void)({ const Value t39057 = d_20420; ({ const Value t39058[] = {Value(((less(({ const Value t39062[] = {Value(X_20423)}; call(on13_20418, undefined, t39062, uint32_t(1)); }), Value(0.9), 1) && !truthy(({ const Value t39063[] = {K_20404, TX(1760)}; call(G.has4_1631, undefined, t39063, uint32_t(2)); }))) ? (num(({ Value t39061 = ({ const Value t39059[] = {sd_20416, add(Value(1810.0), n3_20405), Value((X_20423 / (num(z_20406) * 0.3)))}; call(G.noise_30, undefined, t39059, uint32_t(3)); }); add(t39061, Value((0.5 * num(({ const Value t39060[] = {sd_20416, add(Value(1815.0), n3_20405), Value((X_20423 / (num(z_20406) * 0.08)))}; call(G.noise_30, undefined, t39060, uint32_t(3)); }))))); })) - 0.02) : 0.0))}; invoke(t39057, NM(5), SITE(25094), t39058, uint32_t(1)); }); });
}
} }
Value q2_20421 = get(f2310(G.leaf_1643, Value(doy_20419)), NM(1481), SITE(25095));
(void)({ const Value t39064 = c2_20413; invoke(t39064, NM(132), SITE(25096), nullptr, uint32_t(0)); });
(void)({ const Value t39065[] = {N8_20408, Value(function(w2328, "", 1, {d_20420}, 2)), Value(function(w2329, "", 2, {c2_20413, x02_20409, SP_20411, Y_20412, d_20420, sd_20416, i0_20407, Value(m3_20417), z_20406}, 2))}; call(G.runs_1648, undefined, t39065, uint32_t(3)); });
(void)({ const Value t39073 = ({ const Value t39066[] = {({ const Value t39067 = K_20404; ({ const Value t39068[] = {z_20406, ({ const Value t39069 = K_20404; ({ const Value t39070[] = {({ const Value t39071 = L2_20415; ({ const Value t39072[] = {q2_20421}; invoke(t39071, NM(229), SITE(25097), t39072, uint32_t(1)); }); }), Value(0.5)}; invoke(t39069, NM(245), SITE(25098), t39070, uint32_t(2)); }); })}; invoke(t39067, NM(248), SITE(25099), t39068, uint32_t(2)); }); }), Value(0.9)}; call(css11_20414, undefined, t39066, uint32_t(2)); }); set(c2_20413, NM(49), t39073, SITE(25100)); t39073; });
(void)({ const Value t39074 = c2_20413; invoke(t39074, NM(134), SITE(25101), nullptr, uint32_t(0)); });
return undefined;
}
// function 63758
Value w2442(const Call& c) { (void)c;   const Value K_21092 = c.fn->held_()[0];  Value X_21120 = c[0]; 
return listed({Value((num(X_21120) - num(get(K_21092, NM(81), SITE(26079))))), Value((({ double t40666 = f2439(X_21120, K_21092); (t40666 + f2437(X_21120, K_21092)); }) - 1.5))});
}
// function 66602
Value w2512(const Call& c) { (void)c;   const Value K_21686 = c.fn->held_()[0]; const Value z_21688 = c.fn->held_()[1];  Value q2_21701 = c[0]; 
return ({ const Value t41872 = K_21686; ({ const Value t41873[] = {({ const Value t41874 = K_21686; ({ const Value t41875[] = {({ const Value t41876 = K_21686; ({ const Value t41877[] = {z_21688, ({ const Value t41878 = get(K_21686, NM(190), SITE(26839)); ({ const Value t41879[] = {q2_21701}; invoke(t41878, NM(229), SITE(26840), t41879, uint32_t(1)); }); })}; invoke(t41876, NM(248), SITE(26841), t41877, uint32_t(2)); }); }), get(get(K_21686, NM(190), SITE(26842)), NM(62), SITE(26843)), Value((0.15 + (0.4 * (1.0 - num(get(get(K_21686, NM(190), SITE(26844)), NM(223), SITE(26845)))))))}; invoke(t41874, NM(189), SITE(26846), t41875, uint32_t(3)); }); })}; invoke(t41872, NM(188), SITE(26847), t41873, uint32_t(1)); }); });
}
// function 70292
Value w2664(const Call& c) { (void)c;   const double X_22933 = num(c.fn->held_()[0]);  Value q2_22934 = c[0]; 
return Value(((equal(get(q2_22934, NM(9), SITE(28347)), TX(97)) && less(Value(X_22933), add(get(q2_22934, NM(81), SITE(28348)), Value(61.0)), 1)) && (X_22933 < (num(get(q2_22934, NM(82), SITE(28349))) - 87.0))));
}
// over12 71827
Value f2700(Value K_23275, Value n3_23276, Value z_23277, Value i0_23278, Value N8_23279, Value x02_23280, Value dx_23281, Value SP_23282, Value Y_23283) { Globals& G = *now_; 
(void)({ const Value t45127 = G.view4_1873; ({ const Value t45128[] = {K_23275, n3_23276, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283}; invoke(t45127, NM(454), SITE(28738), t45128, uint32_t(9)); }); });
(void)f2544(K_23275, z_23277, i0_23278, N8_23279, dx_23281, G.backhouse_2055);
Value A3_23284 = ({ Value t45129 = get(K_23275, NM(344), SITE(28739)); element(t45129, get(K_23275, NM(345), SITE(28740))); }); Value B8_23285 = ({ Value t45130 = get(K_23275, NM(344), SITE(28741)); element(t45130, get(K_23275, NM(347), SITE(28742))); });
if (truthy(({ const bool t45131 = less(z_23277, Value(7000.0), 3); !t45131 ? Value(t45131) : f2701(TX(1878), A3_23284, B8_23285); }))) {
(void)f2692(K_23275, n3_23276, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
if (truthy(({ const bool t45132 = equal(z_23277, Value(1800.0)); !t45132 ? Value(t45132) : f2701(TX(1879), A3_23284, B8_23285); }))) {
(void)f2688(K_23275);
}
if (truthy(({ const bool t45133 = less(z_23277, Value(260.0), 2); !t45133 ? Value(t45133) : f2701(TX(1880), A3_23284, B8_23285); }))) {
(void)f2696(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
if (truthy(({ const bool t45134 = (equal(z_23277, Value(95.0)) || equal(z_23277, Value(68.0))); !t45134 ? Value(t45134) : f2701(TX(1881), A3_23284, B8_23285); }))) {
(void)f2597(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283, undefined);
}
if (truthy(({ const bool t45135 = (((equal(z_23277, Value(1800.0)) || equal(z_23277, Value(900.0))) || equal(z_23277, Value(480.0))) || equal(z_23277, Value(260.0))); !t45135 ? Value(t45135) : f2701(TX(1638), A3_23284, B8_23285); }))) {
(void)f2648(K_23275, z_23277, i0_23278, N8_23279, x02_23280, dx_23281, SP_23282, Y_23283);
}
return undefined;
}
Value w2700(const Call& c) { (void)c;  return Value(f2700(c[0], c[1], c[2], c[3], c[4], c[5], c[6], c[7], c[8])); }
// function 72039
Value w2723(const Call& c) { Globals& G = *now_; (void)c;   const Value ink_23464 = c.fn->held_()[0]; const Value draw4_23445 = c.fn->held_()[1]; const Value r_23467 = c.fn->held_()[2]; Box* i_23465 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const double G14_23444 = num(c.fn->held_()[4]); const double X_23466 = num(c.fn->held_()[5]);  Value K2_23474 = c[0]; Value P14_23475 = c[1]; 
(void)({ const double t45595 = 0.9; set(get(K2_23474, NM(99), SITE(28951)), NM(135), Value(t45595), SITE(28952)); t45595; });
(void)({ const Value t45596 = ink_23464; set(get(K2_23474, NM(99), SITE(28953)), NM(131), t45596, SITE(28954)); t45596; });
(void)({ const Value t45597[] = {K2_23474, P14_23475, r_23467, ({ const Value t45598[] = {K2_23474}; call(G.near6_1913, undefined, t45598, uint32_t(1)); }), i_23465->v, Value(G14_23444), Value(X_23466)}; call(draw4_23445, undefined, t45597, uint32_t(7)); });
return undefined;
}
// r 75934
Value f2739(double n3_23583, Value sd_23568, Box* e_23571, Box* i_23576) { Globals& G = *now_; 
return ({ const Value t45874[] = {sd_23568, add(Value((1630.0 + (n3_23583 * 9.0))), e_23571->v), i_23576->v}; call(G.hash_29, undefined, t45874, uint32_t(3)); });
}
// function 78653
Value w2828(const Call& c) { (void)c;   const Value w_24444 = c.fn->held_()[0];  Value __24473 = c[0]; Value e_24474 = c[1]; 
return listed({listed({Value(((num(e_24474) * num(w_24444)) / 16.0)), Value(4.2)}), listed({Value(((num(e_24474) * num(w_24444)) / 16.0)), Value(5.0)})});
}
// down5 81713
bool f2862(Value k_24770, Box* S37_24693) { 
return ((equal(element(get(S37_24693->v, NM(80), SITE(30696)), k_24770), Value(0.0)) && equal(element(get(S37_24693->v, NM(141), SITE(30697)), k_24770), Value(0.0))) && !truthy(element(get(S37_24693->v, NM(265), SITE(30698)), k_24770)));
}
// frontRow 84932
Value f3082(Value K0_26138, Value Q_26139, Value X_26140, double W6_26141) { 
double z_26142 = 60.0; double m3_26143 = ({ Value t51746 = get(K0_26138, NM(154), SITE(32673)); (num(t51746) / num(add(Value(z_26142), get(K0_26138, NM(249), SITE(32674))))); }); Value x_26144 = ({ const Value t51747 = K0_26138; ({ const Value t51748[] = {X_26140, Value(z_26142)}; invoke(t51747, NM(260), SITE(32675), t51748, uint32_t(2)); }); }); double r_26145 = (((W6_26141 / 2.0) + 9.0) * m3_26143);
(void)f2932(({ Obj* t51749 = object(4); copyInto(t51749, K0_26138); t51749->put(NM(1569), Value(true)); t51749->put(NM(204), ({ Obj* t51750 = object(3); copyInto(t51750, get(K0_26138, NM(204), SITE(32676))); t51750->put(NM(0), Value((num(x_26144) - r_26145))); t51750->put(NM(32), Value((2.0 * r_26145))); Value{t51750}; })); t51749->put(NM(264), add(x_26144, Value(r_26145))); Value{t51749}; }), Q_26139);
return undefined;
}
// locks 85878
Value f3127(Value K_26609) { Globals& G = *now_; 
Value out7_26610 = Value(array()); const Value t52689 = K_26609; needObject(t52689); Value X02_26611 = get(t52689, NM(88), SITE(33240)); Value X12_26612 = get(t52689, NM(89), SITE(33241));
for (Walk t52690(({ const Value t52691[] = {K_26609}; call(G.seen_2494, undefined, t52691, uint32_t(1)); })); t52690.next();) { Value q2_26613 = t52690.now();
{
Value S37_26614 = ({ const Value t52692[] = {get(K_26609, NM(90), SITE(33242)), q2_26613}; call(G.lockState_2330, undefined, t52692, uint32_t(2)); });
{ Box* k_26615 = box(Value(0.0));
for (bool t52693 = false;; t52693 = true) { if (t52693) { k_26615 = box(k_26615->v); (k_26615->v = Value((num(k_26615->v) + 1.0)));
 } if (!({ Value t52694 = k_26615->v; less(t52694, lengthOf(get(q2_26613, NM(1547), SITE(33243)), SITE(33244)), 0); })) break;
{
Value X_26616 = ({ Value t52695 = get(q2_26613, NM(1547), SITE(33245)); element(t52695, k_26615->v); });
if ((less(X_26616, Value((num(X02_26611) - 4.0)), 0) || less(X_26616, add(X12_26612, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t52696 = out7_26610; ({ const Value t52697[] = {listed({Value(99.0), Value(function(w3128, "", 0, {K_26609, q2_26613, X_26616}, 2))})}; invoke(t52696, NM(5), SITE(33246), t52697, uint32_t(1)); }); });
if (less(({ Value t52698 = get(S37_26614, NM(80), SITE(33247)); element(t52698, k_26615->v); }), Value(0.999), 0)) {
(void)({ const Value t52699 = out7_26610; ({ const Value t52700[] = {listed({Value((({ Value t52705 = ({ const Value t52701 = K_26609; ({ const Value t52702[] = {X_26616, Value(33.0)}; invoke(t52701, NM(260), SITE(33248), t52702, uint32_t(2)); }); }); less(t52705, ({ const Value t52703 = K_26609; ({ const Value t52704[] = {get(K_26609, NM(815), SITE(33249)), Value(33.0)}; invoke(t52703, NM(260), SITE(33250), t52704, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3129, "", 0, {K_26609, q2_26613, S37_26614, Value(reinterpret_cast<uint64_t>(k_26615), 0)}, 2))})}; invoke(t52699, NM(5), SITE(33251), t52700, uint32_t(1)); }); });
}
if (less(({ Value t52706 = get(S37_26614, NM(80), SITE(33252)); element(t52706, k_26615->v); }), Value(0.999), 0)) {
(void)({ const Value t52707 = out7_26610; ({ const Value t52708[] = {listed({add(G.Z0_2480, Value(0.1)), Value(function(w3130, "", 0, {K_26609, q2_26613, S37_26614, Value(reinterpret_cast<uint64_t>(k_26615), 0)}, 2))})}; invoke(t52707, NM(5), SITE(33253), t52708, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t52709 = out7_26610; ({ const Value t52710[] = {listed({Value(99.0), Value(function(w3131, "", 0, {K_26609, q2_26613}, 2))})}; invoke(t52709, NM(5), SITE(33254), t52710, uint32_t(1)); }); });
{ double i_26617 = 0.0;
for (; ({ double t52712 = i_26617; less(Value(t52712), get(q2_26613, NM(1548), SITE(33255)), 0); }); (i_26617 = (i_26617 + 1.0))) {
for (Walk t52713(f3141(q2_26613, i_26617)); t52713.next();) { Value w_26618 = t52713.now();
if ((({ Value t52714 = get(w_26618, NM(76), SITE(33256)); less(t52714, Value((num(X02_26611) - 2.0)), 1); }) && ({ Value t52715 = get(w_26618, NM(76), SITE(33257)); less(t52715, add(X12_26612, Value(2.0)), 0); }))) {
(void)({ const Value t52716 = out7_26610; ({ const Value t52717[] = {listed({get(w_26618, NM(74), SITE(33258)), Value(function(w3132, "", 0, {K_26609, w_26618}, 2))})}; invoke(t52716, NM(5), SITE(33259), t52717, uint32_t(1)); }); });
}
}
} }
}
}
return out7_26610;
}
// r 86552
Value f3161(double n3_26804, Value o_26780, Box* i_26798) { Globals& G = *now_; 
return ({ const Value t53155[] = {Value(Jmod(std::fabs(num(({ const Value t53156 = get(o_26780, NM(1), SITE(33521)); truthy(t53156) ? t53156 : Value(0.0); }))), 991.0)), Value((8100.0 + n3_26804)), i_26798->v}; call(G.hash_29, undefined, t53155, uint32_t(3)); });
}
// function 86961
Value w3167(const Call& c) { (void)c;   const double N8_26853 = num(c.fn->held_()[0]); const Value x_26849 = c.fn->held_()[1];  Value __26856 = c[0]; Value q2_26857 = c[1]; 
double u_26858 = (((num(q2_26857) / (N8_26853 - 1.0)) * 2.0) - 1.0);
return listed({add(x_26849, Value((u_26858 * 1.95))), Value((2.22 + (0.42 * (1.0 - (u_26858 * u_26858)))))});
}
// function 88979
Value w3246(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_27457 = c.fn->held_()[0];  Value e_27458 = c[0]; 
return listed({listed({Value(0.3), Value(7.0)}), listed({Value((0.3 + (0.5 * std::cos(num(add(a2_27457, Value(((num(e_27458) * G.TAU50_2618) / 3.0)))))))), Value((7.0 + (0.6 * std::sin(num(add(a2_27457, Value(((num(e_27458) * G.TAU50_2618) / 3.0))))))))})});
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
// half5 89423
Value f3283(double h4_27788) { Globals& G = *now_; 
return ((h4_27788 < 145.0) ? Value(((40.0 * Jpow((1.0 - (h4_27788 / 145.0)), 1.7)) + 11.0)) : ((h4_27788 < 250.0) ? ({ const Value t55184[] = {Value(9.0), Value(3.6), Value(((h4_27788 - 145.0) / 105.0))}; call(G.mix_26, undefined, t55184, uint32_t(3)); }) : ({ const Value t55185[] = {Value(2.6), Value(0.8), Value(((h4_27788 - 250.0) / 83.0))}; call(G.mix_26, undefined, t55185, uint32_t(3)); })));
}
// function 89710
Value w3313(const Call& c) { (void)c;     Value v_28010 = c[0]; 
return Value((num(v_28010) * 0.8));
}
// F6 95497
Value f3517(Value s2_29559, Value C3_29550, Value sc_29538, Value out7_29540) { 
Value p_29560 = ({ const Value t59869 = C3_29550; ({ const Value t59870[] = {s2_29559}; invoke(t59869, NM(147), SITE(37029), t59870, uint32_t(1)); }); });
if (!truthy(p_29560)) {
(void)({ const Value t59871 = C3_29550; ({ const Value t59872[] = {s2_29559, (p_29560 = ({ const Value t59873 = sc_29538; ({ const Value t59874[] = {s2_29559, out7_29540}; invoke(t59873, NM(199), SITE(37030), t59874, uint32_t(2)); }); }))}; invoke(t59871, NM(150), SITE(37031), t59872, uint32_t(2)); }); });
}
return p_29560;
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
// mine4 96071
bool f3547(Value s2_29742, Value S03_29731, Value S110_29732) { 
return (less(s2_29742, S03_29731, 3) && less(s2_29742, S110_29732, 0));
}
// clear 97947
bool f3579(Value i_30034, Value j_30035, Value box10_30028) { Globals& G = *now_; 
return less(({ const Value t60870[] = {element(element(box10_30028, i_30034), 0.0), element(element(box10_30028, i_30034), 1.0), element(element(box10_30028, j_30035), 0.0), element(element(box10_30028, j_30035), 1.0)}; call(G.cross2_2987, undefined, t60870, uint32_t(4)); }), Value(0.15), 1);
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
// function 98187
Value w3598(const Call& c) { (void)c;     Value q2_30107 = c[0]; 
return element(q2_30107, 0.0);
}
// function 98257
Value w3620(const Call& c) { (void)c;     Value v_30246 = c[0]; 
return element(v_30246, 1.0);
}
// function 98335
Value w3645(const Call& c) { (void)c;   const Value ys_30332 = c.fn->held_()[0];  Value y_30343 = c[0]; Value i_30344 = c[1]; 
return Value((!truthy(i_30344) || ((num(y_30343) - num(element(ys_30332, (num(i_30344) - 1.0)))) > 1.6)));
}
// function 98335
Value w3646(const Call& c) { (void)c;     Value q2_30345 = c[0]; 
return get(q2_30345, NM(297), SITE(38331));
}
// M6 98561
Value f3686(Value v_30571, Value card2_30510, double q2_30522, double k_30516) { 
return ({ Value t61775 = get(card2_30510, NM(297), SITE(38613)); add(t61775, Value(((num(v_30571) * q2_30522) / k_30516))); });
}
// quad 99809
Value f3795(double X02_31253, double X12_31254, Value o0_31255, Value o1_31256, double y02_31257, double y12_31258, Value q2_31259, Value d0_31260, Value d1_31261, Value H5_31229, Value mid6_31238, double ca_31236, double sa_31237) { if (missing(d1_31261)) d1_31261 = d0_31260; 
return ({ const Value t62795 = H5_31229; ({ const Value t62796[] = {f3792(X02_31253, o0_31255, y02_31257, d0_31260, mid6_31238, ca_31236, sa_31237), f3792(X02_31253, o1_31256, y02_31257, d0_31260, mid6_31238, ca_31236, sa_31237), f3792(X12_31254, o1_31256, y12_31258, d1_31261, mid6_31238, ca_31236, sa_31237), f3792(X12_31254, o0_31255, y12_31258, d1_31261, mid6_31238, ca_31236, sa_31237), q2_31259, Value(3.0)}; invoke(t62795, NM(1588), SITE(39233), t62796, uint32_t(6)); }); });
}
// hub2 102340
Value f3932(double z_32051, double y_32052, Value open10_31988) { 
return ({ const Value t64304 = open10_31988; ({ const Value t64305[] = {Value(function(w3933, "", 1, {Value(z_32051), Value(y_32052)}, 2))}; invoke(t64304, NM(326), SITE(40113), t64305, uint32_t(1)); }); });
}
// function 102346
Value w3935(const Call& c) { (void)c;   const double tw_31770 = num(c.fn->held_()[0]); const double kE_31772 = num(c.fn->held_()[1]); const double S37_31760 = num(c.fn->held_()[2]); const double sideY_31769 = num(c.fn->held_()[3]); const double th_31771 = num(c.fn->held_()[4]); const double TT_31762 = num(c.fn->held_()[5]);  Value p_32076 = c[0]; 
return ({ Value t64372 = element(p_32076, 0.0); f3916(t64372, element(p_32076, 1.0), Value(0.0), tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); });
}
// leaf4 102546
Value f3989(Value z_32326, double x02_32327, double x12_32328, double y02_32329, Value y12_32330, Value r_32331, double tw_31770, double kE_31772, double S37_31760, double sideY_31769, double th_31771, double TT_31762, Value V3_31802, Value len_31766) { 
Value q2_32332 = listed({listed({Value(x02_32327), Value(y02_32329), z_32326}), listed({Value(x12_32328), Value(y02_32329), z_32326}), listed({Value(x12_32328), y12_32330, z_32326}), listed({Value(x02_32327), y12_32330, z_32326})});
for (Walk t64526(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t64526.next();) { Value i_32333 = t64526.now();
(void)({ Value t64528 = element(q2_32332, i_32333); Value t64529 = ({ Value t64527 = (truthy(r_32331) ? Value((-num(element(element(q2_32332, i_32333), 0.0)))) : element(element(q2_32332, i_32333), 0.0)); f3916(t64527, element(element(q2_32332, i_32333), 1.0), r_32331, tw_31770, kE_31772, S37_31760, sideY_31769, th_31771, TT_31762); }); double t64530 = (truthy(r_32331) ? 2.0 : 1.0); f3917(t64528, t64529, Value(0.25), t64530, listed({Value(0.0), Value(0.0), Value((truthy(r_32331) ? 1.0 : (-1.0)))}), V3_31802, len_31766); });
}
return undefined;
}
// function 102620
Value w3999(const Call& c) { (void)c;   const Value s2_32406 = c.fn->held_()[0];  const Value t64559 = listOf(c[0]); Value y_32409 = element(t64559, 0.0); Value a2_32410 = element(t64559, 1.0); Value b_32411 = element(t64559, 2.0); Value e_32412 = element(t64559, 3.0); Value f3_32413 = element(t64559, 4.0); 
return listed({listed({Value((num(s2_32406) * num(a2_32410))), y_32409, e_32412}), listed({Value((num(s2_32406) * num(b_32411))), y_32409, e_32412}), listed({Value((num(s2_32406) * num(b_32411))), y_32409, f3_32413}), listed({Value((num(s2_32406) * num(a2_32410))), y_32409, f3_32413})});
}
// nt 102638
Value f4006(Value t2_32446, Value i_32447, Value s2_32438, double N8_32423) { Globals& G = *now_; 
return ({ const Value t64564[] = {listed({Value((num(s2_32438) * std::cos((((num(t2_32446) / N8_32423) * 2.0) * M_PI)))), Value(std::sin((((num(t2_32446) / N8_32423) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_32447)})}; call(G.norm_3156, undefined, t64564, uint32_t(1)); });
}
// function 119862
Value w4098(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_32864 = c.fn->held_()[0]; const Value K_32867 = c.fn->held_()[1]; const Value more7_32869 = c.fn->held_()[2]; const Value names6_32868 = c.fn->held_()[3]; const Value two6_32871 = c.fn->held_()[4]; const Value body3_32870 = c.fn->held_()[5]; const Value gl_32863 = c.fn->held_()[6]; const Value out7_32865 = c.fn->held_()[7];  Value p_32884 = c[0]; Value n3_32885 = c[1]; 
Value side7_32886 = f3858(made(SHAPE(600), {get(q2_32864, NM(9), SITE(40781)), get(q2_32864, NM(525), SITE(40782)), get(q2_32864, NM(1057), SITE(40783)), get(q2_32864, NM(1694), SITE(40784)), (less(lengthOf(get(K_32867, NM(506), SITE(40785)), SITE(40786)), Value(1.0), 1) ? n3_32885 : ({ 0.0; undefined; })), more7_32869})); double h4_32887 = (num(get(p_32884, NM(401), SITE(40787))) * 100.0); Value E2_32888 = ({ const Value t65807 = ({ Value t65806 = G.KINDS7_3188; element(t65806, element(names6_32868, n3_32885)); }); truthy(t65807) ? t65807 : f3882(((h4_32887 > 220.0) ? 245.0 : 180.0), h4_32887, ((h4_32887 > 220.0) ? 200.0 : 95.0), Value((h4_32887 > 220.0))); });
(void)({ const Value t65812 = ({ const bool t65811 = !!truthy(get(side7_32886, NM(240), SITE(40788))); !t65811 ? Value(t65811) : ({ const Value t65808 = regex(TX(2367), ""); ({ const Value t65809[] = {({ const Value t65810 = element(names6_32868, n3_32885); truthy(t65810) ? t65810 : TX(26); })}; invoke(t65808, NM(186), SITE(40789), t65809, uint32_t(1)); }); }); }); set(side7_32886, NM(240), t65812, SITE(40790)); t65812; });
(void)({ Value t65815 = (truthy(({ const Value t65813 = n3_32885; !truthy(t65813) ? t65813 : two6_32871; })) ? two6_32871 : body3_32870); Value t65816 = (truthy(n3_32885) ? null : two6_32871); f4097(side7_32886, E2_32888, t65815, t65816, more7_32869, (num(({ Value t65814 = get(p_32884, NM(507), SITE(40791)); add(t65814, get(p_32884, NM(508), SITE(40792))); })) / 2.0), n3_32885, gl_32863, q2_32864, out7_32865); });
return undefined;
}
// function 120662
Value w4107(const Call& c) { (void)c;     Value i_32938 = c[0]; 
return Value((equal(get(i_32938, NM(9), SITE(40838)), TX(17)) || equal(get(i_32938, NM(9), SITE(40839)), TX(18))));
}
// function 130775
Value w4185(const Call& c) { (void)c;   const Value x_33486 = c.fn->held_()[0]; const Value o_33514 = c.fn->held_()[1]; const Value cx_33489 = c.fn->held_()[2]; const Value k_33488 = c.fn->held_()[3]; const Value cy_33490 = c.fn->held_()[4];  const Value t67228 = listOf(c[0]); Value a2_33518 = element(t67228, 0.0); Value b_33519 = element(t67228, 1.0); Value i_33520 = c[1]; 
return ({ const Value t67229 = x_33486; const Value t67230 = element(t67229, (truthy(i_33520) ? TX(87) : TX(88))); ({ Arr* t67231 = array(1); spread(t67231, ({ Value t67232 = add(a2_33518, o_33514); f4183(t67232, Value((num(b_33519) - num(o_33514))), cx_33489, k_33488, cy_33490); })); const Value t67231r = call(t67230, t67229, t67231->a, uint32_t(t67231->n)); keep(t67231); t67231r; }); });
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
// knows 139070
Value f4295(Value s2_34072, Value k_34073, double v_34074) { if (missing(v_34074)) v_34074 = 1.0; 
(void)({ const double t68276 = v_34074; put(({ const Value t68275 = get(s2_34072, NM(1815), SITE(42532)); Value t68274 = get(t68275, NM(1763), SITE(42530)); if (!truthy(t68274)) { t68274 = Value(object()); set(t68275, NM(1763), t68274, SITE(42531)); } t68274; }), k_34073, Value(t68276)); t68276; });
return undefined;
}
// function 139072
Value w4298(const Call& c) { (void)c;   const Value c2_34077 = c.fn->held_()[0];  Value x_34078 = c[0]; 
return Value(!truthy(({ const Value t68285 = get(get(c2_34077, NM(422), SITE(42540)), NM(825), SITE(42541)); ({ const Value t68286[] = {get(x_34078, NM(1), SITE(42542))}; invoke(t68285, NM(241), SITE(42543), t68286, uint32_t(1)); }); })));
}
// function 140047
Value w4405(const Call& c) { (void)c;   const Value i2_34388 = c.fn->held_()[0];  Value c2_34389 = c[0]; 
return Value(equal(get(c2_34389, NM(78), SITE(43284)), i2_34388));
}
// function 142001
Value w4530(const Call& c) { (void)c;   const Value e_34812 = c.fn->held_()[0];  Value l_34842 = c[0]; 
return (truthy(get(e_34812, NM(59), SITE(45176))) ? ({ Obj* t71055 = object(2); copyInto(t71055, l_34842); t71055->put(NM(1921), null); Value{t71055}; }) : l_34842);
}
// function 144629
Value w4765(const Call& c) { Globals& G = *now_; (void)c;     Value p2_35656 = c[0]; 
(void)({ const Value t73143 = p2_35656; ({ const Value t73144[] = {Value((-0.065)), Value(0.74), Value(0.13), Value((G.HIGH5_4430 - 0.74)), ({ const Value t73145 = p2_35656; ({ const Value t73146[] = {Value((-0.065)), Value(0.0), Value(0.065), Value(0.0), listed({Value(0.0), TX(3756)}), listed({Value(0.35), TX(3757)}), listed({Value(1.0), TX(3758)})}; invoke(t73145, NM(192), SITE(46650), t73146, uint32_t(7)); }); }), Value(0.0)}; invoke(t73143, NM(97), SITE(46651), t73144, uint32_t(6)); }); });
for (Walk t73147(listed({Value(1.5), Value(2.4)})); t73147.next();) { Value y_35657 = t73147.now();
(void)({ const Value t73148 = p2_35656; ({ const Value t73149[] = {Value((-0.075)), y_35657, Value(0.15), Value(0.04), TX(3759)}; invoke(t73148, NM(97), SITE(46652), t73149, uint32_t(5)); }); });
}
(void)({ const Value t73150 = p2_35656; ({ const Value t73151[] = {Value((-0.3)), Value((-0.012)), Value(0.6), Value(0.02), TX(2404)}; invoke(t73150, NM(97), SITE(46653), t73151, uint32_t(5)); }); });
return undefined;
}
// function 145854
Value w4857(const Call& c) { (void)c;   const double c2_35972 = num(c.fn->held_()[0]); const Value W6_35976 = c.fn->held_()[1];  Value n3_35987 = c[0]; Value k_35988 = c[1]; 
return ({ Value t74118 = add(TX(3903), k_35988); double t74119 = ((c2_35972 - 0.3) + (num(k_35988) * 0.38)); f4856(t74118, t74119, 1.93, TX(622), made(SHAPE(184), {listed({Value(0.34), Value(0.2)})}), W6_35976); });
}
// patch3 148419
Value f5211(Value c2_37128) { Globals& G = *now_; 
if (truthy(({ const Value t76580 = ({ const Value t76577 = G.NOSTEEL_4632; ({ const Value t76578[] = {({ const Value t76579[] = {get(get(c2_37128, NM(398), SITE(48619)), NM(78), SITE(48620))}; call(G.bodyOf_158, undefined, t76579, uint32_t(1)); })}; invoke(t76577, NM(10), SITE(48621), t76578, uint32_t(1)); }); }); truthy(t76580) ? t76580 : get(get(c2_37128, NM(398), SITE(48622)), NM(1140), SITE(48623)); }))) {
return f5208(c2_37128);
}
const Value t76581 = c2_37128; needObject(t76581); Value G14_37129 = get(t76581, NM(398), SITE(48624)); Value wx_37130 = add(get(G14_37129, NM(99), SITE(48625)), Value(0.1)); Value wy_37131 = add(get(G14_37129, NM(503), SITE(48626)), Value(0.07)); double mx_37132 = (num(wx_37130) - 0.62);
return made(SHAPE(758), {TX(440), listed({wx_37130, Value(0.8), Value(1.8)}), Value(4.6), listed({Value(0.5), Value(2.9)}), listed({listed({Value(0.25), get(c2_37128, NM(877), SITE(48627)), TX(440)})}), listed({listed({Value(0.5), TX(1996), Value(0.0), Value(0.5), Value(1.5)}), listed({Value(1.8), TX(1996), Value(0.0), Value(0.5), Value(3.0)}), listed({Value(3.4), TX(4238), Value(0.0), Value(0.5), Value(4.3)})}), Value(function(w5212, "at", 1, {wx_37130, c2_37128, Value(mx_37132), wy_37131}, 0))});
}
Value w5211(const Call& c) { (void)c;  return Value(f5211(c[0])); }
// start2 151086
Value f5301(Value c2_37535, Value d_37536) { Globals& G = *now_; 
Value a2_37537 = f5229(TX(2562), ({ Obj* t77337 = object(8); copyInto(t77337, c2_37535); t77337->put(NM(877), ({ const Value t77338[] = {get(d_37536, NM(392), SITE(49182))}; call(G.HOST_4695, undefined, t77338, uint32_t(1)); })); t77337->put(NM(392), get(d_37536, NM(392), SITE(49183))); t77337->put(NM(990), get(d_37536, NM(990), SITE(49184))); t77337->put(NM(2057), get(d_37536, NM(2057), SITE(49185))); t77337->put(NM(2058), get(d_37536, NM(2058), SITE(49186))); t77337->put(NM(314), Value(1.0)); t77337->put(NM(522), get(d_37536, NM(522), SITE(49187))); Value{t77337}; })); Value said_37538 = Value(object());
return ({ Obj* t77339 = object(4); copyInto(t77339, a2_37537); t77339->put(NM(522), get(d_37536, NM(522), SITE(49188))); t77339->put(NM(205), ({ const Value t77342 = ({ const Value t77340 = get(a2_37537, NM(205), SITE(49189)); ({ const Value t77341[] = {Value(function(w5302, "", 1, {said_37538, d_37536}, 2))}; invoke(t77340, NM(41), SITE(49190), t77341, uint32_t(1)); }); }); ({ const Value t77343[] = {Value(function(w5304, "", 1, {d_37536}, 2))}; invoke(t77342, NM(4), SITE(49191), t77343, uint32_t(1)); }); })); t77339->put(NM(912), Value((num(get(a2_37537, NM(11), SITE(49192))) - 0.05))); Value{t77339}; });
}
// function 151125
Value w5318(const Call& c) { Globals& G = *now_; (void)c;   const Value X_37601 = c.fn->held_()[0]; const Value Y_37600 = c.fn->held_()[1]; const double h4_37585 = num(c.fn->held_()[2]); const bool open10_37610 = truthy(c.fn->held_()[3]); const bool first3_37583 = truthy(c.fn->held_()[4]); const double g_37604 = num(c.fn->held_()[5]); const double land_37608 = num(c.fn->held_()[6]); const double ly2_37609 = num(c.fn->held_()[7]); const Value t_37594 = c.fn->held_()[8]; const Value P14_37581 = c.fn->held_()[9];  Value p_37612 = c[0]; 
(void)({ const Value t77411 = p_37612; ({ const Value t77412[] = {X_37601, Y_37600, Value(function(w5319, "", 1, {Value(h4_37585), Value(open10_37610), Value(first3_37583)}, 2))}; invoke(t77411, NM(404), SITE(49235), t77412, uint32_t(3)); }); });
if (open10_37610) {
(void)({ const Value t77413 = p_37612; ({ const Value t77414[] = {((g_37604 < land_37608) ? add(X_37601, Value((0.5 * g_37604))) : ({ Value t77416 = add(X_37601, Value((0.5 * land_37608))); add(t77416, Value((0.22 * num(({ const Value t77415[] = {Value(((g_37604 - land_37608) / 0.6))}; call(G.clamp43_4730, undefined, t77415, uint32_t(1)); }))))); })), Value(ly2_37609), Value(function(w5320, "", 1, {Value(h4_37585)}, 2)), Value(((g_37604 < land_37608) ? (g_37604 * 5.0) : (land_37608 * 5.0)))}; invoke(t77413, NM(404), SITE(49236), t77414, uint32_t(4)); }); });
}
if (!first3_37583) {
{ Box* n3_37615 = box(Value(0.0));
for (bool t77417 = false;; t77417 = true) { if (t77417) { n3_37615 = box(n3_37615->v); (n3_37615->v = Value((num(n3_37615->v) + 1.0)));
 } if (!less(n3_37615->v, Value(34.0), 0)) break;
{
double s2_37616 = ({ double t77418 = (num(t_37594) - 2.6); (t77418 - (Jmod(num(n3_37615->v), 9.0) * 0.16)); });
if ((s2_37616 < 0.0)) {
continue;
}
double yy_37617 = (3.1 - (s2_37616 * (0.55 + (Jmod(num(n3_37615->v), 5.0) * 0.1))));
if ((yy_37617 > 0.02)) {
(void)({ const Value t77419 = p_37612; ({ const Value t77420[] = {Value(({ double t77422 = ({ double t77421 = (num(get(P14_37581, NM(97), SITE(49237))) - 0.8); (t77421 + ((Jmod((num(n3_37615->v) * 61.0), 100.0) / 100.0) * 3.2)); }); (t77422 + (0.1 * std::sin(num(add(Value((s2_37616 * 3.0)), n3_37615->v))))); })), Value(yy_37617), Value(function(w5321, "", 1, {Value(reinterpret_cast<uint64_t>(n3_37615), 0)}, 2)), add(Value((s2_37616 * 4.0)), n3_37615->v)}; invoke(t77419, NM(404), SITE(49238), t77420, uint32_t(4)); }); });
}
}
} }
}
return undefined;
}
// function 151466
Value w5353(const Call& c) { (void)c;   const Value f3_37721 = c.fn->held_()[0];  Value o_37727 = c[0]; 
return Value(({ Value t77619 = get(o_37727, NM(1), SITE(49409)); equal(t77619, get(f3_37721, NM(1), SITE(49410))); }));
}
// ease 414
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value x_38181 = c[0]; Value a2_38182 = c[1]; Value b_38183 = c[2]; 
return ({ const Value t79812[] = {({ const Value t79813[] = {Value(({ double t79814 = (num(x_38181) - num(a2_38182)); (t79814 / (num(b_38183) - num(a2_38182))); }))}; call(G.clamp_25, undefined, t79813, uint32_t(1)); })}; call(G.S_27, undefined, t79812, uint32_t(1)); });
}
// F 1222
Value w5584(const Call& c) { (void)c;     Value px3_38673 = c[0]; Value t80717 = c[1]; if (t80717.undef()) t80717 = Value(500.0); Value w_38674 = t80717; 
return glue({w_38674, TX(183), px3_38673, TX(4649)});
}
// function 1617
Value w5625(const Call& c) { Globals& G = *now_; (void)c;   const Value out7_38801 = c.fn->held_()[0]; const Value cw_38799 = c.fn->held_()[1]; const double pad2_38802 = num(c.fn->held_()[2]); const Value row7_38800 = c.fn->held_()[3]; const double base9_38807 = num(c.fn->held_()[4]); const Value small9_38805 = c.fn->held_()[5]; const double foot7_38806 = num(c.fn->held_()[6]);  Value b_38808 = c[0]; 
for (Walk t81202(out7_38801); t81202.next();) { Value i_38809 = t81202.now();
{
double px3_38810 = ((num(get(i_38809, NM(199), SITE(52985))) * num(cw_38799)) + pad2_38802); double W6_38811 = (num(cw_38799) - (pad2_38802 * 2.0)); Value y_38812 = get(i_38809, NM(33), SITE(52986));
if (truthy(get(i_38809, NM(86), SITE(52987)))) {
{
(void)({ const Value t81203[] = {b_38808, get(i_38809, NM(86), SITE(52988)), Value(px3_38810), Value((num(add(y_38812, Value((num(row7_38800) * 0.72)))) - 6.0)), Value(12.0), get(G.C_113, NM(60), SITE(52989)), TX(35), Value(600.0)}; call(G.label_132, undefined, t81203, uint32_t(8)); });
continue;
}
}
(void)({ const Value t81204[] = {b_38808, element(get(i_38809, NM(99), SITE(52990)), 1.0), Value(px3_38810), Value((num(add(y_38812, row7_38800)) - base9_38807)), small9_38805, get(G.C_113, NM(210), SITE(52991))}; call(G.label_132, undefined, t81204, uint32_t(6)); });
(void)({ const Value t81206 = ({ const Value t81205[] = {Value(Jmin(11.0, num(small9_38805))), Value(500.0)}; call(G.F_114, undefined, t81205, uint32_t(2)); }); set(b_38808, NM(48), t81206, SITE(52992)); t81206; });
(void)({ const Value t81207 = get(G.C_113, NM(210), SITE(52993)); set(b_38808, NM(49), t81207, SITE(52994)); t81207; });
(void)({ const Value t81208 = TX(32); set(b_38808, NM(52), t81208, SITE(52995)); t81208; });
(void)({ const Value t81209 = b_38808; ({ const Value t81210[] = {element(get(i_38809, NM(99), SITE(52996)), 2.0), Value((px3_38810 + W6_38811)), Value((num(add(y_38812, row7_38800)) - base9_38807))}; invoke(t81209, NM(53), SITE(52997), t81210, uint32_t(3)); }); });
(void)({ const Value t81211 = TX(35); set(b_38808, NM(52), t81211, SITE(52998)); t81211; });
(void)({ const Value t81212 = get(G.C_113, NM(195), SITE(52999)); set(b_38808, NM(49), t81212, SITE(53000)); t81212; });
(void)({ const Value t81213 = b_38808; ({ const Value t81214[] = {Value(px3_38810), Value((num(add(y_38812, row7_38800)) - foot7_38806)), Value(W6_38811), Value(2.0)}; invoke(t81213, NM(235), SITE(53001), t81214, uint32_t(4)); }); });
{ double k_38813 = 0.0;
for (; (k_38813 <= 10.0); (k_38813 = (k_38813 + 1.0))) {
{
(void)({ const Value t81216 = (truthy(Jmod(k_38813, 5.0)) ? TX(4713) : TX(4714)); set(b_38808, NM(49), t81216, SITE(53002)); t81216; });
(void)({ const Value t81217 = b_38808; ({ const Value t81218[] = {Value((px3_38810 + (((W6_38811 - 1.0) * k_38813) / 10.0))), Value(((num(add(y_38812, row7_38800)) - foot7_38806) + 2.0)), Value(1.0), Value((truthy(Jmod(k_38813, 5.0)) ? 1.0 : 2.0))}; invoke(t81217, NM(235), SITE(53003), t81218, uint32_t(4)); }); });
}
} }
}
}
return undefined;
}
// clear 1815
Value w5656(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t81462(({ Arr* t81463 = array(4); spread(t81463, get(self, NM(415), SITE(53205))); t81463->push(TX(1194)); t81463->push(TX(1340)); t81463->push(TX(4657)); Value{t81463}; })); t81462.next();) { Value k_38956 = t81462.now();
(void)({ Value t81466 = get(self, NM(2415), SITE(53208)); ({ const Value t81465 = ({ const Value t81464[] = {get(self, NM(86), SITE(53206))}; construct(global(NM(485), SITE(53207)), t81464, uint32_t(1)); }); put(t81466, k_38956, t81465); t81465; }); });
}
(void)({ const double t81467 = 0.0; set(self, NM(78), Value(t81467), SITE(53209)); t81467; });
return undefined;
}
// constructor 1873
Value w5663(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_38995 = c[0]; 
(void)({ const Value t81541 = ({ const Value t81540[] = {el2_38995}; construct(G.Surface_129, t81540, uint32_t(1)); }); set(self, NM(81), t81541, SITE(53284)); t81541; });
(void)({ const double t81542 = 60.0; set(self, NM(38), Value(t81542), SITE(53285)); t81542; });
(void)({ const Value t81543 = construct(G.Calm_131, nullptr, uint32_t(0)); set(self, NM(726), t81543, SITE(53286)); t81543; });
return self;
}
// live 2827
Value w5754(const Call& c) { (void)c; Value self = c.self;  const Value water5_39115 = c.fn->held_()[0]; const Value oilP2_39113 = c.fn->held_()[1]; const Value fuel2_39116 = c.fn->held_()[2]; const Value TAU83_39120 = c.fn->held_()[3]; const Value clk2_39110 = c.fn->held_()[4]; const Value SOFT7_39127 = c.fn->held_()[5]; const Value clamp50_39112 = c.fn->held_()[6]; const Value U2_39121 = c.fn->held_()[7];  Value p_39533 = c[0]; Value S37_39534 = c[1]; Value D9_39535 = c[2]; Value v_39536 = c[3]; 
Value t_39537 = get(v_39536, NM(93), SITE(54151)); Value N8_39538 = TX(5077); Value d_39539 = construct(global(NM(486), SITE(54152)), nullptr, uint32_t(0));
(void)({ const Value t82925 = listed({({ const Value t82922[] = {t_39537}; call(water5_39115, undefined, t82922, uint32_t(1)); }), ({ const Value t82923[] = {t_39537}; call(oilP2_39113, undefined, t82923, uint32_t(1)); }), ({ const Value t82924[] = {t_39537, D9_39535}; call(fuel2_39116, undefined, t82924, uint32_t(2)); }), Value((truthy(get(t_39537, NM(2178), SITE(54154))) ? 0.56 : (truthy(get(v_39536, NM(171), SITE(54153))) ? 0.36 : 0.5)))}); ({ const Value t82926[] = {Value(function(w5755, "", 2, {p_39533, N8_39538, self}, 2))}; invoke(t82925, NM(12), SITE(54155), t82926, uint32_t(1)); }); });
double h4_39540 = ({ double t82929 = Jmod(num(({ const Value t82927 = d_39539; invoke(t82927, NM(1272), SITE(54156), nullptr, uint32_t(0)); })), 12.0); (t82929 + (num(({ const Value t82928 = d_39539; invoke(t82928, NM(1273), SITE(54157), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_39541 = ({ const Value t82930 = d_39539; invoke(t82930, NM(1273), SITE(54158), nullptr, uint32_t(0)); });
(void)({ const Value t82931 = p_39533; ({ const Value t82932[] = {Value(70.0), Value(6.0), Value((((h4_39540 / 12.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(8.4), Value(2.0), N8_39538, Value(0.0)}; invoke(t82931, NM(522), SITE(54159), t82932, uint32_t(8)); }); });
(void)({ const Value t82933 = p_39533; ({ const Value t82934[] = {Value(70.0), Value(6.0), Value((((num(m3_39541) / 60.0) * num(TAU83_39120)) - (M_PI / 2.0))), TX(4797), Value(12.6), Value(1.6), N8_39538, Value(0.0)}; invoke(t82933, NM(522), SITE(54160), t82934, uint32_t(8)); }); });
(void)f5693(p_39533, get(v_39536, NM(867), SITE(54161)), Value((-70.0)), Value((-6.0)), 12.0, 3.0, undefined, undefined, SOFT7_39127);
(void)({ Value t82937 = get(v_39536, NM(57), SITE(54162)); f5693(p_39533, t82937, Value(0.0), Value((-8.0)), 13.0, 1.0, ({ const Value t82935 = v_39536; ({ const Value t82936[] = {TX(4776), TX(4796)}; invoke(t82935, NM(196), SITE(54163), t82936, uint32_t(2)); }); }), undefined, SOFT7_39127); });
for (Walk t82938(listed({listed({Value((-70.0)), ({ const Value t82940[] = {Value(((-130.0) + (260.0 * num(f5698(v_39536, f5694(D9_39535), clamp50_39112, U2_39121)))))}; call(clk2_39110, undefined, t82940, uint32_t(1)); })}), listed({Value(70.0), ({ const Value t82941 = p_39533; ({ const Value t82942[] = {S37_39534, get(v_39536, NM(28), SITE(54164))}; invoke(t82941, NM(1353), SITE(54165), t82942, uint32_t(2)); }); })})})); t82938.next();) { const Value t82939 = listOf(t82938.now()); Value X_39544 = element(t82939, 0.0); Value w_39545 = element(t82939, 1.0);
{
(void)({ const Value t82943 = p_39533; ({ const Value t82944[] = {X_39544, Value((-30.0)), w_39545, TX(4873), Value(54.0), Value(3.4), N8_39538, Value(10.0)}; invoke(t82943, NM(522), SITE(54166), t82944, uint32_t(8)); }); });
(void)({ const Value t82945 = p_39533; ({ const Value t82946[] = {X_39544, Value((-30.0)), Value(7.4), TX(5078)}; invoke(t82945, NM(207), SITE(54167), t82946, uint32_t(4)); }); });
(void)({ const Value t82947 = p_39533; ({ const Value t82948[] = {X_39544, Value((-30.0)), Value(3.0), TX(5079)}; invoke(t82947, NM(207), SITE(54168), t82948, uint32_t(4)); }); });
}
}
return undefined;
}
// function 3046
Value w5774(const Call& c) { (void)c;   const Value p_39676 = c.fn->held_()[0];  const Value t83269 = listOf(c[0]); Value c2_39688 = element(t83269, 0.0); Value on13_39689 = element(t83269, 1.0); Value i_39690 = c[1]; 
return ({ const Value t83270 = p_39676; ({ const Value t83271[] = {Value(((-24.0) + (num(i_39690) * 16.0))), Value(80.0), Value(4.0), (truthy(on13_39689) ? c2_39688 : TX(1515))}; invoke(t83270, NM(207), SITE(54366), t83271, uint32_t(4)); }); });
}
// lin 4916
Value w5900(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x02_40591 = c[0]; Value y02_40592 = c[1]; Value x12_40593 = c[2]; Value y12_40594 = c[3]; Value s2_40595 = restArgs(c, 4); 
Value g_40596 = ({ const Value t85227 = get(self, NM(0), SITE(55511)); ({ const Value t85228[] = {x02_40591, y02_40592, x12_40593, y12_40594}; invoke(t85227, NM(225), SITE(55512), t85228, uint32_t(4)); }); });
(void)({ const Value t85229 = s2_40595; ({ const Value t85230[] = {Value(function(w5901, "", 2, {g_40596, s2_40595}, 2))}; invoke(t85229, NM(12), SITE(55513), t85230, uint32_t(1)); }); });
return g_40596;
}
// function 6266
Value w6011(const Call& c) { (void)c;      
return TX(5756);
}
// live 6430
Value w6032(const Call& c) { Globals& G = *now_; (void)c;     Value p_41307 = c[0]; Value S37_41308 = c[1]; Value D9_41309 = c[2]; Value v_41310 = c[3]; 
Value t_41311 = get(v_41310, NM(93), SITE(56922));
(void)({ const Value t87467 = listed({({ const Value t87462[] = {t_41311, D9_41309}; call(G.press_181, undefined, t87462, uint32_t(2)); }), ({ const Value t87463[] = {t_41311}; call(G.oilP_177, undefined, t87463, uint32_t(1)); }), ({ const Value t87464[] = {t_41311}; call(G.volt_182, undefined, t87464, uint32_t(1)); }), ({ const Value t87465[] = {t_41311}; call(G.water_179, undefined, t87465, uint32_t(1)); }), ({ const Value t87466[] = {t_41311, D9_41309}; call(G.fuel_180, undefined, t87466, uint32_t(2)); })}); ({ const Value t87468[] = {Value(function(w6033, "", 2, {p_41307}, 2))}; invoke(t87467, NM(12), SITE(56923), t87468, uint32_t(1)); }); });
(void)({ const Value t87469 = p_41307; ({ const Value t87470[] = {get(v_41310, NM(57), SITE(56924)), Value((-25.0)), Value(68.8), Value(11.0), ({ const Value t87471 = v_41310; ({ const Value t87472[] = {TX(5273), TX(5636)}; invoke(t87471, NM(196), SITE(56925), t87472, uint32_t(2)); }); }), ({ Obj* t87473 = object(2); copyInto(t87473, G.SANS_189); t87473->put(NM(2400), Value(15.0)); Value{t87473}; })}; invoke(t87469, NM(2430), SITE(56926), t87470, uint32_t(6)); }); });
(void)({ const Value t87474 = p_41307; ({ const Value t87475[] = {get(v_41310, NM(867), SITE(56927)), Value(1.0), Value(68.8), Value(10.5), TX(5273), ({ Obj* t87476 = object(2); copyInto(t87476, G.SANS_189); t87476->put(NM(2400), Value(21.0)); Value{t87476}; })}; invoke(t87474, NM(2430), SITE(56928), t87475, uint32_t(6)); }); });
(void)({ const Value t87477 = p_41307; ({ const Value t87478[] = {get(v_41310, NM(2439), SITE(56929)), Value(24.0), Value(69.2), Value(6.0), TX(5634), made(SHAPE(1024), {Value(19.0)})}; invoke(t87477, NM(60), SITE(56930), t87478, uint32_t(6)); }); });
(void)({ const Value t87479 = p_41307; ({ const Value t87480[] = {Value(0.0), Value(4.0), ({ const Value t87481 = p_41307; ({ const Value t87482[] = {S37_41308, get(v_41310, NM(28), SITE(56931))}; invoke(t87481, NM(1353), SITE(56932), t87482, uint32_t(2)); }); }), TX(4797), Value(47.0), Value(4.4), TX(4822), Value(9.0)}; invoke(t87479, NM(522), SITE(56933), t87480, uint32_t(8)); }); });
(void)({ const Value t87483 = p_41307; ({ const Value t87484[] = {Value(0.0), Value(4.0), Value(7.0), ({ const Value t87485 = p_41307; ({ const Value t87486[] = {Value(0.0), Value(4.0), Value(7.0)}; invoke(t87485, NM(1016), SITE(56934), t87486, uint32_t(3)); }); })}; invoke(t87483, NM(207), SITE(56935), t87484, uint32_t(4)); }); });
return undefined;
}
// n 7563
Value w6133(const Call& c) { (void)c;     Value r_41756 = c[0]; 
return Value((1.0 + double(i32((num(({ const Value t88740[] = {Value(4.0)}; call(r_41756, undefined, t88740, uint32_t(1)); })) * 2.0)) | i32(0.0))));
}
// see 8563
Value w6164(const Call& c) { Globals& G = *now_; (void)c;     Value x_41901 = c[0]; Value y_41902 = c[1]; 
if (less(x_41901, G.x0_277, 0)) {
(void)(G.x0_277 = x_41901);
}
if (less(x_41901, G.x1_279, 1)) {
(void)(G.x1_279 = x_41901);
}
if (less(y_41902, G.y0_278, 0)) {
(void)(G.y0_278 = y_41902);
}
if (less(y_41902, G.y1_280, 1)) {
(void)(G.y1_280 = y_41902);
}
return undefined;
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
// function 9682
Value w6252(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_42347 = c.fn->held_()[0]; const double up6_42340 = num(c.fn->held_()[1]);  Value q2_42349 = c[0]; Value e_42350 = c[1]; 
return ({ const Value t89952[] = {element(n3_42347, e_42350), q2_42349, Value(up6_42340)}; call(G.mix_26, undefined, t89952, uint32_t(3)); });
}
// draw 10181
Value w6296(const Call& c) { Globals& G = *now_; (void)c;     Value P14_42598 = c[0]; Value r_42599 = c[1]; Value s2_42600 = c[2]; 
(void)({ const Value t90568 = P14_42598; ({ const Value t90569[] = {Value(2.0), Value((-2.0)), Value(36.0), Value(15.0), G.WHITEWASH_352}; invoke(t90568, NM(215), SITE(59136), t90569, uint32_t(5)); }); });
(void)({ const Value t90570 = P14_42598; ({ const Value t90571[] = {listed({listed({Value(1.4), Value(12.7)}), listed({Value(6.0), Value(17.0)}), listed({Value(34.0), Value(17.0)}), listed({Value(38.6), Value(12.7)})}), ({ const Value t90572 = P14_42598; ({ const Value t90573[] = {G.COPPER_354}; invoke(t90572, NM(209), SITE(59137), t90573, uint32_t(1)); }); })}; invoke(t90570, NM(203), SITE(59138), t90571, uint32_t(2)); }); });
(void)({ const Value t90574 = P14_42598; ({ const Value t90575[] = {Value(5.0), Value(4.0), Value(8.0), Value(1.0), Value(4.0), Value(0.0), Value(1.6), Value(5.0), s2_42600, made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t90574, NM(214), SITE(59139), t90575, uint32_t(10)); }); });
(void)({ const Value t90576 = P14_42598; ({ const Value t90577[] = {Value(8.0), Value(15.6), Value(24.0), Value(9.0), G.WHITEWASH_352}; invoke(t90576, NM(215), SITE(59140), t90577, uint32_t(5)); }); });
(void)({ const Value t90578 = P14_42598; ({ const Value t90579[] = {Value(10.4), Value(18.0), Value(6.0), Value(1.0), Value(3.6), Value(0.0), Value(1.5), Value(4.0), add(s2_42600, Value(1.0)), made(SHAPE(405), {Value(1.0), Value(0.3)})}; invoke(t90578, NM(214), SITE(59141), t90579, uint32_t(10)); }); });
Value l_42601 = Value(array());
{ double e_42602 = 0.0;
for (; (e_42602 <= 10.0); (e_42602 = (e_42602 + 1.0))) {
{
double t_42603 = (M_PI * (1.0 - (e_42602 / 10.0)));
(void)({ const Value t90581 = l_42601; ({ const Value t90582[] = {listed({Value((20.0 + (12.5 * std::cos(t_42603)))), Value((24.3 + (7.6 * std::sin(t_42603))))})}; invoke(t90581, NM(5), SITE(59142), t90582, uint32_t(1)); }); });
}
} }
(void)({ const Value t90583 = P14_42598; ({ const Value t90584[] = {l_42601, ({ const Value t90585 = P14_42598; ({ const Value t90586[] = {G.COPPER_354}; invoke(t90585, NM(209), SITE(59143), t90586, uint32_t(1)); }); })}; invoke(t90583, NM(203), SITE(59144), t90584, uint32_t(2)); }); });
(void)({ const Value t90587 = P14_42598; ({ const Value t90588[] = {Value(18.4), Value(31.4), Value(3.2), Value(2.6), G.WHITEWASH_352}; invoke(t90587, NM(204), SITE(59145), t90588, uint32_t(5)); }); });
(void)({ const Value t90589[] = {P14_42598, Value(18.4), Value(33.8), Value(3.2), Value(2.4), G.COPPER_354, Value(0.2)}; call(G.tri_358, undefined, t90589, uint32_t(7)); });
(void)({ const Value t90590[] = {P14_42598, Value(20.0), Value(36.0)}; call(G.cross_360, undefined, t90590, uint32_t(3)); });
(void)({ const Value t90591 = P14_42598; ({ const Value t90592[] = {Value(12.0), Value((-2.0)), Value(16.0), Value(12.0), G.WHITEWASH_352}; invoke(t90591, NM(204), SITE(59146), t90592, uint32_t(5)); }); });
(void)({ const Value t90593 = P14_42598; ({ const Value t90594[] = {listed({listed({Value(11.4), Value(9.8)}), listed({Value(20.0), Value(14.4)}), listed({Value(28.6), Value(9.8)})}), G.WHITEWASH_352}; invoke(t90593, NM(203), SITE(59147), t90594, uint32_t(2)); }); });
for (Walk t90595(listed({Value(12.6), Value(16.4), Value(22.0), Value(25.8)})); t90595.next();) { Value a2_42604 = t90595.now();
(void)({ const Value t90596 = P14_42598; ({ const Value t90597[] = {a2_42604, Value(0.0), Value(1.6), Value(9.8), listed({Value(238.0), Value(234.0), Value(224.0)})}; invoke(t90596, NM(215), SITE(59148), t90597, uint32_t(5)); }); });
}
(void)({ const Value t90598 = P14_42598; ({ const Value t90599[] = {Value(18.4), Value(0.0), Value(3.2), Value(6.0), listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t90598, NM(204), SITE(59149), t90599, uint32_t(5)); }); });
return undefined;
}
// function 10270
Value w6308(const Call& c) { (void)c;   const Value K_42644 = c.fn->held_()[0]; const Value mat5_42650 = c.fn->held_()[1]; const Value css11_42646 = c.fn->held_()[2]; const Value mixc12_42647 = c.fn->held_()[3]; const Value z_42645 = c.fn->held_()[4]; const Value L2_42648 = c.fn->held_()[5]; const double dark4_42649 = num(c.fn->held_()[6]);  Value q2_42653 = c[0]; 
return (less(get(K_42644, NM(300), SITE(59201)), Value(0.3), 1) ? f6307(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css11_42646, mixc12_42647, K_42644, z_42645, L2_42648, dark4_42649) : ({ const Value t90673[] = {({ const Value t90674[] = {({ const Value t90675 = K_42644; ({ const Value t90676[] = {z_42645, ({ const Value t90677 = L2_42648; ({ const Value t90678[] = {q2_42653}; invoke(t90677, NM(350), SITE(59198), t90678, uint32_t(1)); }); })}; invoke(t90675, NM(248), SITE(59199), t90676, uint32_t(2)); }); }), get(L2_42648, NM(62), SITE(59200)), Value(dark4_42649)}; call(mixc12_42647, undefined, t90674, uint32_t(3)); })}; call(css11_42646, undefined, t90673, uint32_t(1)); }));
}
// oldtimers 12269
Value w6449(const Call& c) { (void)c;     Value K_43581 = c[0]; Value q2_43582 = c[1]; Value T4_43583 = c[2]; 
Value P14_43584 = listed({TX(6042), TX(6043), TX(6044), TX(6045), TX(6046)});
(void)({ const Value t93259 = listed({TX(70), TX(191), TX(6047), TX(6048), TX(191)}); ({ const Value t93260[] = {Value(function(w6450, "", 2, {K_43581, q2_43582, P14_43584, T4_43583}, 2))}; invoke(t93259, NM(12), SITE(61029), t93260, uint32_t(1)); }); });
{ double j_43587 = 0.0;
for (; (j_43587 < 6.0); (j_43587 = (j_43587 + 1.0))) {
(void)({ const Value t93262 = K_43581; ({ const Value t93263[] = {Value(({ double t93264 = (num(get(q2_43582, NM(81), SITE(61030))) - 13.0); (t93264 + (j_43587 * 4.7)); })), Value((num(get(q2_43582, NM(74), SITE(61031))) - 0.9)), ({ Obj* t93265 = object(6); copyInto(t93265, ({ const Value t93266 = K_43581; ({ const Value t93267[] = {({ Value t93268 = get(q2_43582, NM(78), SITE(61032)); add(t93268, Value(j_43587)); })}; invoke(t93266, NM(323), SITE(61033), t93267, uint32_t(1)); }); })); t93265->put(NM(115), Value(Jmod(j_43587, 3.0))); t93265->put(NM(116), TX(6049)); t93265->put(NM(84), (truthy(Jmod(j_43587, 2.0)) ? TX(48) : TX(608))); t93265->put(NM(10), ((Jmod(j_43587, 3.0) == 1.0) ? TX(607) : ({ 0.0; undefined; }))); t93265->put(NM(85), Value((truthy(double(i32(j_43587) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t93265}; })}; invoke(t93262, NM(96), SITE(61034), t93263, uint32_t(3)); }); });
} }
return undefined;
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
// sandstone 14050
Value w6562(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44537 = c[0]; Value X_44538 = c[1]; 
return Value((205.0 + (40.0 * num(({ const Value t96353[] = {sd_44537, Value(1424.0), Value((num(X_44538) / 1800.0))}; call(G.noise_30, undefined, t96353, uint32_t(3)); })))));
}
// mesa 14052
Value w6565(const Call& c) { Globals& G = *now_; (void)c;     Value sd_44543 = c[0]; Value X_44544 = c[1]; Value z_44545 = c[2]; 
return ({ const Value t96357[] = {({ Value t96360 = ({ const Value t96358[] = {sd_44543, Value((1660.0 + double(i32((num(z_44545) / 700.0)) | i32(0.0)))), Value((num(X_44544) / ((num(z_44545) * 0.5) + 260.0)))}; call(G.noise_30, undefined, t96358, uint32_t(3)); }); add(t96360, Value((0.12 * num(({ const Value t96359[] = {sd_44543, Value(1661.0), Value((num(X_44544) / ((num(z_44545) * 0.06) + 40.0)))}; call(G.noise_30, undefined, t96359, uint32_t(3)); }))))); }), Value(0.0), Value(0.07)}; call(G.ease_28, undefined, t96357, uint32_t(3)); });
}
// table 15356
Value w6669(const Call& c) { (void)c;     Value P14_45031 = c[0]; Value a2_45032 = c[1]; Value t97272 = c[2]; if (t97272.undef()) t97272 = Value(1.8); Value w_45033 = t97272; 
(void)({ const Value t97273 = P14_45031; ({ const Value t97274[] = {a2_45032, Value(0.7), w_45033, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t97273, NM(204), SITE(63601), t97274, uint32_t(5)); }); });
(void)({ const Value t97275 = P14_45031; ({ const Value t97276[] = {listed({listed({listed({add(a2_45032, Value(0.2)), Value(0.0)}), listed({add(a2_45032, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_45032) - 0.3)), Value(0.42)}), listed({add(a2_45032, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_45032, w_45033)) - 0.2)), Value(0.42)}), listed({add(add(a2_45032, w_45033), Value(0.3)), Value(0.42)})})}), get(P14_45031, NM(196), SITE(63602)), Value(Jmax(1.0, (0.06 * num(get(P14_45031, NM(191), SITE(63603))))))}; invoke(t97275, NM(205), SITE(63604), t97276, uint32_t(3)); }); });
return undefined;
}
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
// scots 16187
Value w6744(const Call& c) { (void)c;     Value set7_45518 = c[0]; Value h4_45519 = c[1]; 
return ({ const Value t98648[] = {Value(6.0), Value(function(w6745, "", 1, {h4_45519}, 2))}; call(set7_45518, undefined, t98648, uint32_t(2)); });
}
// rake 21778
Value w7124(const Call& c) { Globals& G = *now_; (void)c;     Value t_47160 = c[0]; 
return made(SHAPE(1244), {listed({Value((0.3 + (0.16 * num(({ const Value t103108[] = {Value((num(t_47160) * 2.0))}; call(G.sin2_668, undefined, t103108, uint32_t(1)); }))))), Value((-0.36))}), listed({Value((0.26 + (0.12 * num(({ const Value t103109[] = {Value((num(t_47160) * 2.0))}; call(G.sin2_668, undefined, t103109, uint32_t(1)); }))))), Value((-0.14))}), Value(0.2), Value(0.2)});
}
// skate 21822
Value w7153(const Call& c) { Globals& G = *now_; (void)c;     Value t_47193 = c[0]; 
return made(SHAPE(1267), {Value(0.74), Value(0.14), listed({Value(0.36), Value(((-0.1) + (0.05 * num(({ const Value t103166[] = {Value((num(t_47193) * 2.0))}; call(G.sin2_668, undefined, t103166, uint32_t(1)); })))))}), listed({Value((-0.34)), Value((-0.06))}), listed({listed({Value(0.26), Value(0.1)}), listed({Value((-0.24)), Value(0.1)})})});
}
// overone 21838
Value w7162(const Call& c) { Globals& G = *now_; (void)c;     Value t_47204 = c[0]; 
return made(SHAPE(1231), {Value((-0.04)), listed({Value((0.16 + (0.03 * num(({ const Value t103182[] = {Value((num(t_47204) * 5.0))}; call(G.sin2_668, undefined, t103182, uint32_t(1)); }))))), Value(0.47)}), G.E_682, Value((-0.4))});
}
// weld 21840
Value w7164(const Call& c) { Globals& G = *now_; (void)c;     Value t_47206 = c[0]; 
return made(SHAPE(1240), {Value(0.52), Value(0.5), listed({Value(0.4), Value(((-0.1) + (0.008 * num(({ const Value t103184[] = {Value((num(t_47206) * 21.0))}; call(G.sin2_668, undefined, t103184, uint32_t(1)); })))))}), listed({Value(0.34), Value((-0.16))}), listed({listed({Value(0.34), Value(0.0)}), listed({Value((-0.4)), Value(0.03)})}), Value(0.12)});
}
// joint 21856
Value w7173(const Call& c) { Globals& G = *now_; (void)c;     Value a2_47217 = c[0]; Value b_47218 = c[1]; Value p_47219 = c[2]; Value q2_47220 = c[3]; Value s2_47221 = c[4]; 
double dx_47222 = ({ Value t103190 = element(b_47218, 0.0); (num(t103190) - num(element(a2_47217, 0.0))); }); double dy_47223 = ({ Value t103191 = element(b_47218, 1.0); (num(t103191) - num(element(a2_47217, 1.0))); }); Value d_47224 = ({ const Value t103193 = ({ const Value t103192[] = {Value(dx_47222), Value(dy_47223)}; call(G.hypot2_674, undefined, t103192, uint32_t(2)); }); truthy(t103193) ? t103193 : Value(0.000001); });
double top2_47225 = (num(add(p_47219, q2_47220)) * 0.999);
if (less(d_47224, Value(top2_47225), 1)) {
{
(void)(dx_47222 = ({ double t103194 = dx_47222; (t103194 * (top2_47225 / num(d_47224))); }));
(void)(dy_47223 = ({ double t103195 = dy_47223; (t103195 * (top2_47225 / num(d_47224))); }));
(void)(d_47224 = Value(top2_47225));
(void)(b_47218 = listed({({ Value t103196 = element(a2_47217, 0.0); add(t103196, Value(dx_47222)); }), ({ Value t103197 = element(a2_47217, 1.0); add(t103197, Value(dy_47223)); })}));
}
}
double u_47226 = ({ double t103201 = ({ double t103200 = ({ double t103198 = (num(p_47219) * num(p_47219)); (t103198 - (num(q2_47220) * num(q2_47220))); }); (t103200 + ({ Value t103199 = d_47224; (num(t103199) * num(d_47224)); })); }); (t103201 / (2.0 * num(d_47224))); }); Value v_47227 = ({ const Value t103202[] = {({ const Value t103203[] = {Value(0.0), Value(((num(p_47219) * num(p_47219)) - (u_47226 * u_47226)))}; call(G.max2_671, undefined, t103203, uint32_t(2)); })}; call(G.sqrt2_675, undefined, t103202, uint32_t(1)); });
return listed({listed({Value(({ Value t103207 = ({ Value t103205 = element(a2_47217, 0.0); add(t103205, Value((({ double t103204 = dx_47222; (t103204 / num(d_47224)); }) * u_47226))); }); (num(t103207) - ((({ double t103206 = dy_47223; (t103206 / num(d_47224)); }) * num(v_47227)) * num(s2_47221))); })), ({ Value t103211 = ({ Value t103209 = element(a2_47217, 1.0); add(t103209, Value((({ double t103208 = dy_47223; (t103208 / num(d_47224)); }) * u_47226))); }); add(t103211, Value(((({ double t103210 = dx_47222; (t103210 / num(d_47224)); }) * num(v_47227)) * num(s2_47221)))); })}), b_47218});
}
// into 26028
Value w7287(const Call& c) { Globals& G = *now_; (void)c;     Value len_47716 = c[0]; Value t104112 = c[1]; if (t104112.undef()) t104112 = Value(3.0); Value shift_47717 = t104112; 
Value k_47718 = add(add(Value(Jround((num(len_47716) * 5.0))), TX(183)), shift_47717);
Value n3_47719 = ({ const Value t104113 = G.into__836; ({ const Value t104114[] = {k_47718}; invoke(t104113, NM(147), SITE(69651), t104114, uint32_t(1)); }); });
if (({ Value t104115 = n3_47719; equal(t104115, ({ 0.0; undefined; })); })) {
{
(void)(n3_47719 = Value(99.0));
double w_47720 = (less(len_47716, Value(5.4), 0) ? 1.8 : (less(len_47716, Value(6.6), 0) ? 2.1 : 2.5)); Value T4_47721 = listed({made(SHAPE(1279), {({ const Value t104116[] = {Value(0.0), get(G.STOP_527, NM(820), SITE(69652)), Value(4.6), Value(1.9)}; call(G.box3_828, undefined, t104116, uint32_t(4)); })})});
{ double s2_47722 = (-4.0);
for (; (s2_47722 < 14.0); (void)(s2_47722 = (s2_47722 + 0.25))) {
{
Value rec_47723 = Value(array()); Value q2_47724 = ({ Value t104118 = made(SHAPE(1280), {Value(s2_47722), add(get(G.STOP_527, NM(820), SITE(69653)), shift_47717), Value(0.0), len_47716, Value(0.0), Value(w_47720)}); Value t104119 = get(G.STOP_527, NM(820), SITE(69654)); f685(t104118, t104119, Value(0.0), T4_47721, Value(40.0), 0.0, ({ 0.0; undefined; }), rec_47723, undefined); });
if (({ Value t104120 = get(q2_47724, NM(825), SITE(69655)); !equal(t104120, ({ 0.0; undefined; })); })) {
{
(void)(n3_47719 = Value(({ double t104121 = (num(get(rec_47723, NM(82), SITE(69656))) - 2.3); (t104121 - (num(len_47716) / 2.0)); })));
break;
}
}
}
} }
(void)({ const Value t104122 = G.into__836; ({ const Value t104123[] = {k_47718, n3_47719}; invoke(t104122, NM(150), SITE(69657), t104123, uint32_t(2)); }); });
}
}
return n3_47719;
}
// clamp01 26107
Value w7298(const Call& c) { Globals& G = *now_; (void)c;     Value x_47767 = c[0]; 
return ({ const Value t104213[] = {Value(0.0), ({ const Value t104214[] = {Value(1.0), x_47767}; call(G.min5_811, undefined, t104214, uint32_t(2)); })}; call(G.max5_812, undefined, t104213, uint32_t(2)); });
}
// at11 27137
Value f7379(Value q2_48011, Value i_47994) { Globals& G = *now_; 
return ({ const Value t105175[] = {i_47994, q2_48011}; call(G.dockAt_529, undefined, t105175, uint32_t(2)); });
}
// function 27149
Value w7385(const Call& c) { (void)c;     Value g2_48032 = c[0]; 
return Value(equal(get(g2_48032, NM(493), SITE(70580)), TX(913)));
}
// function 32160
static Sleeper g7499(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value x02_48424 = c.fn->held_()[0]; const Value X_48423 = c.fn->held_()[1]; const Value b_48421 = c.fn->held_()[2];  
double t_48425 = 0.0;
while ((t_48425 < 1.0)) {
{
(void)(t_48425 = ({ double t107027 = t_48425; (t107027 + (num((co_await Rest{undefined})) / 0.8)); }));
(void)({ const Value t107029 = add(x02_48424, Value(({ double t107028 = (num(X_48423) - num(x02_48424)); (t107028 * Jmin(1.0, t_48425)); }))); set(b_48421, NM(0), t107029, SITE(72092)); t107029; });
(void)({ const double t107032 = (((({ double t107031 = (4.0 * t_48425); (t107031 * (1.0 - t_48425)); }) * 1.5) > 0.0) ? (({ double t107030 = (4.0 * t_48425); (t107030 * (1.0 - t_48425)); }) * 1.5) : 0.0); set(b_48421, NM(603), Value(t107032), SITE(72093)); t107032; });
}
}
(void)({ const double t107033 = 0.0; set(b_48421, NM(603), Value(t107033), SITE(72094)); t107033; });
co_return undefined;
}
Value w7499(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g7499(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// near3 34161
Value w7649(const Call& c) { Globals& G = *now_; (void)c;     Value g_48884 = c[0]; Value s2_48885 = c[1]; Value z_48886 = c[2]; Value w_48887 = c[3]; Value more7_48888 = c[4]; 
double X_48889 = (num(s2_48885) - num(get(g_48884, NM(81), SITE(73864)))); double Y_48890 = ({ double t109385 = (30.0 - num(z_48886)); (t109385 - num(get(g_48884, NM(820), SITE(73865)))); }); Value a2_48891 = ({ const Value t109386 = get(g_48884, NM(819), SITE(73866)); truthy(t109386) ? t109386 : Value(0.0); }); double c2_48892 = std::cos(num(a2_48891)); double q2_48893 = std::sin(num(a2_48891));
return Value((less(({ const Value t109387[] = {Value(((Y_48890 * c2_48892) - (X_48889 * q2_48893)))}; call(G.abs7_975, undefined, t109387, uint32_t(1)); }), w_48887, 0) && ({ Value t109389 = ({ const Value t109388[] = {Value(((X_48889 * c2_48892) + (Y_48890 * q2_48893)))}; call(G.abs7_975, undefined, t109388, uint32_t(1)); }); less(t109389, add(Value((num(get(g_48884, NM(11), SITE(73867))) / 2.0)), more7_48888), 0); })));
}
// behind 34469
Value w7708(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_49057 = c[0]; Value z_49058 = c[1]; Value half5_49059 = c[2]; Value X_49060 = c[3]; Value Z02_49061 = c[4]; Value h4_49062 = c[5]; 
const Value t109909 = get(self, NM(772), SITE(74428)); needObject(t109909); Value s2_49063 = get(t109909, NM(81), SITE(74429)); Value dz_49064 = get(t109909, NM(249), SITE(74430)); double k_49065 = (1.0 / num(add(z_49058, dz_49064))); double K_49066 = (1.0 / num(add(Z02_49061, dz_49064))); double a2_49067 = (((num(x_49057) - num(half5_49059)) - num(s2_49063)) * k_49065); double b_49068 = ((num(add(x_49057, half5_49059)) - num(s2_49063)) * k_49065); double A3_49069 = (((num(X_49060) - num(h4_49062)) - num(s2_49063)) * K_49066); double B8_49070 = ((num(add(X_49060, h4_49062)) - num(s2_49063)) * K_49066);
return ({ const Value t109910[] = {Value((({ Value t109913 = ({ const Value t109911[] = {Value(b_49068), Value(B8_49070)}; call(G.min8_973, undefined, t109911, uint32_t(2)); }); (num(t109913) - num(({ const Value t109912[] = {Value(a2_49067), Value(A3_49069)}; call(G.max8_974, undefined, t109912, uint32_t(2)); }))); }) / (b_49068 - a2_49067))), Value(0.0), Value(1.0)}; call(G.clamp5_979, undefined, t109910, uint32_t(3)); });
}
// function 34562
Value w7724(const Call& c) { (void)c;     Value a2_49148 = c[0]; 
return ({ const Value t110086 = ({ const Value t110085 = get(a2_49148, NM(404), SITE(74550)); !truthy(t110085) ? t110085 : Value(!truthy(get(a2_49148, NM(919), SITE(74551)))); }); !truthy(t110086) ? t110086 : Value(!truthy(get(a2_49148, NM(896), SITE(74552)))); });
}
// draw 37952
Value w7908(const Call& c) { (void)c;     Value x_50221 = c[0]; Value w_50222 = c[1]; Value h4_50223 = c[2]; 
Value g_50224 = ({ const Value t112219 = x_50221; ({ const Value t112220[] = {Value(0.0), Value(0.0), Value(0.0), h4_50223}; invoke(t112219, NM(225), SITE(76031), t112220, uint32_t(4)); }); });
(void)({ const Value t112221 = listed({listed({TX(6375), Value(0.0)}), listed({TX(6376), Value(0.3)}), listed({TX(6377), Value(0.46)}), listed({TX(4243), Value(0.5)}), listed({TX(6378), Value(0.62)}), listed({TX(6379), Value(0.82)}), listed({TX(6380), Value(1.0)})}); ({ const Value t112222[] = {Value(function(w7909, "", 1, {g_50224}, 2))}; invoke(t112221, NM(12), SITE(76032), t112222, uint32_t(1)); }); });
(void)({ const Value t112223 = g_50224; set(x_50221, NM(49), t112223, SITE(76033)); t112223; });
(void)({ const Value t112224 = x_50221; ({ const Value t112225[] = {Value(0.0), Value(0.0), w_50222, h4_50223}; invoke(t112224, NM(235), SITE(76034), t112225, uint32_t(4)); }); });
return undefined;
}
// function 41272
Value w7972(const Call& c) { (void)c;     Value q2_50448 = c[0]; 
return ({ const Value t112721 = ({ const Value t112719 = q2_50448; ({ const Value t112720[] = {TX(25)}; invoke(t112719, NM(45), SITE(76298), t112720, uint32_t(1)); }); }); ({ const Value t112722[] = {global(NM(1012), SITE(76299))}; invoke(t112721, NM(41), SITE(76300), t112722, uint32_t(1)); }); });
}
// skids 43457
Value w8074(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value j_50898 = c[0]; Value S03_50899 = c[1]; Value K_50900 = c[2]; Value throwN_50901 = c[3]; Value on13_50902 = c[4]; Value line8_50903 = c[5]; Value someLane_50904 = c[6]; 
(void)({ const Value t113632[] = {get(K_50900, NM(2662), SITE(76844)), Value(10.0), Value(function(w8075, "", 1, {S03_50899, someLane_50904, on13_50902, line8_50903, self}, 2))}; call(throwN_50901, undefined, t113632, uint32_t(3)); });
return undefined;
}
// read2 44228
Value w8116(const Call& c) { Globals& G = *now_; (void)c;     Value T4_51147 = c[0]; Value x_51148 = c[1]; Value y_51149 = c[2]; 
(void)(x_51148 = Value((({ Value t113990 = x_51148; (num(t113990) * G.N2_1184); }) + 65536.0)));
(void)(y_51149 = Value((({ Value t113991 = y_51149; (num(t113991) * G.N2_1184); }) + 65536.0)));
double i_51150 = double(i32(num(x_51148)) | i32(0.0)); double j_51151 = double(i32(num(y_51149)) | i32(0.0)); double u_51152 = (num(x_51148) - i_51150); double v_51153 = (num(y_51149) - j_51151); double a2_51154 = double(i32(i_51150) & i32(G.NM2_1185)); double b_51155 = double(i32((i_51150 + 1.0)) & i32(G.NM2_1185)); double c2_51156 = ({ double t113992 = double(i32(j_51151) & i32(G.NM2_1185)); (t113992 * G.N2_1184); }); double d_51157 = ({ double t113993 = double(i32((j_51151 + 1.0)) & i32(G.NM2_1185)); (t113993 * G.N2_1184); }); Value p_51158 = element(T4_51147, (c2_51156 + a2_51154)); Value q2_51159 = element(T4_51147, (d_51157 + a2_51154));
Value l_51160 = add(p_51158, Value(((num(element(T4_51147, (c2_51156 + b_51155))) - num(p_51158)) * u_51152)));
return add(l_51160, Value(((num(add(q2_51159, Value(((num(element(T4_51147, (d_51157 + b_51155))) - num(q2_51159)) * u_51152)))) - num(l_51160)) * v_51153)));
}
// mam 44738
Value w8159(const Call& c) { Globals& G = *now_; (void)c;     Value s2_51594 = c[0]; Value ph_51595 = c[1]; Value r_51596 = c[2]; 
Value a2_51597 = ({ const Value t114573[] = {Value((-0.8)), Value(0.8)}; call(r_51596, undefined, t114573, uint32_t(2)); }); double ca_51598 = std::cos(num(a2_51597)); double sa_51599 = std::sin(num(a2_51597)); Value k_51600 = ({ const Value t114574[] = {Value(1.15), Value(1.6)}; call(r_51596, undefined, t114574, uint32_t(2)); }); Value s0_51601 = ({ const Value t114575[] = {s2_51594, Value(7.0)}; call(G.hash_29, undefined, t114575, uint32_t(2)); }); Value s1_51602 = ({ const Value t114576[] = {s2_51594, Value(8.0)}; call(G.hash_29, undefined, t114576, uint32_t(2)); });
return Value(function(w8160, "", 3, {s0_51601, s1_51602, ph_51595, Value(ca_51598), Value(sa_51599), k_51600, s2_51594}, 2));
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
// draw 46922
Value w8278(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52244 = c.fn->held_()[0]; const Value e_52247 = c.fn->held_()[1];   
return ({ const Value t116609 = self; ({ const Value t116610[] = {K_52244, e_52247}; invoke(t116609, NM(908), SITE(78778), t116610, uint32_t(2)); }); });
}
// function 47363
Value w8313(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_52410 = c.fn->held_()[0]; const Value z_52417 = c.fn->held_()[1];  Value col_52420 = c[0]; Value a2_52421 = c[1]; 
return ({ const Value t117268 = self; ({ const Value t117269[] = {K_52410, z_52417, col_52420, a2_52421}; invoke(t117268, NM(229), SITE(79300), t117269, uint32_t(4)); }); });
}
// held 47680
Value w8340(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_52613 = c[0]; Value x_52614 = c[1]; Value y_52615 = c[2]; Value m3_52616 = c[3]; Value o_52617 = c[4]; 
(void)({ const Value t117680 = get(self, NM(1010), SITE(79647)); ({ const Value t117681[] = {K_52613, x_52614, y_52615, m3_52616, o_52617}; invoke(t117680, NM(1416), SITE(79648), t117681, uint32_t(5)); }); });
return undefined;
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
// high4 48172
double f8379(Value z_53084, Value box10_53068, double E2_53074, Value f3_53069) { 
return ((({ Value t118539 = get(box10_53068, NM(155), SITE(80423)); (num(t118539) * num(add(z_53084, Value(E2_53074)))); }) / num(f3_53069)) + 4.0);
}
// S5 48823
Value w8414(const Call& c) { (void)c;     Value u_53482 = c[0]; 
return Value(({ double t119125 = (num(u_53482) * num(u_53482)); (t119125 * (3.0 - (2.0 * num(u_53482)))); }));
}
// begin 49009
Value w8435(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_53542 = c[0]; Value sig_53543 = c[1]; 
if (!equal(d_53542, get(self, NM(755), SITE(80835)))) {
(void)({ const Value t119270 = self; invoke(t119270, NM(149), SITE(80836), nullptr, uint32_t(0)); });
}
(void)({ const Value t119271 = d_53542; set(self, NM(755), t119271, SITE(80837)); t119271; });
(void)({ const Value t119272 = sig_53543; set(self, NM(2743), t119272, SITE(80838)); t119272; });
({ const Value t119273 = self; const Value t119275 = get(t119273, NM(86), SITE(80839)); const double t119276 = (num(t119275) + 1.0); set(t119273, NM(86), Value(t119276), SITE(80840)); t119276; });
(void)({ const double t119277 = 320000.0; set(self, NM(37), Value(t119277), SITE(80841)); t119277; });
(void)({ const double t119279 = ({ const double t119278 = 0.0; set(self, NM(295), Value(t119278), SITE(80842)); t119278; }); set(self, NM(20), Value(t119279), SITE(80843)); t119279; });
if ((Jmod(num(get(self, NM(86), SITE(80844))), 40.0) == 0.0)) {
{
for (Walk t119280(get(self, NM(191), SITE(80845))); t119280.next();) { const Value t119281 = listOf(t119280.now()); Value k_53544 = element(t119281, 0.0); Value e_53545 = element(t119281, 1.0);
if (({ double t119284 = ({ Value t119282 = get(self, NM(86), SITE(80846)); (num(t119282) - num(get(e_53545, NM(2676), SITE(80847)))); }); (t119284 > (({ Value t119283 = get(self, NM(2742), SITE(80848)); less(t119283, Value((G.MOST7_1369 * 0.7)), 1); }) ? 30.0 : 150.0)); })) {
(void)({ const Value t119285 = self; ({ const Value t119286[] = {k_53544, e_53545}; invoke(t119285, NM(881), SITE(80849), t119286, uint32_t(2)); }); });
}
}
if (less(get(get(self, NM(1914), SITE(80850)), NM(148), SITE(80851)), Value(4000.0), 1)) {
(void)({ const Value t119287 = get(self, NM(1914), SITE(80852)); invoke(t119287, NM(149), SITE(80853), nullptr, uint32_t(0)); });
}
}
}
return undefined;
}
// clear 49021
Value w8436(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t119288(get(self, NM(191), SITE(80854))); t119288.next();) { const Value t119289 = listOf(t119288.now()); Value k_53546 = element(t119289, 0.0); Value e_53547 = element(t119289, 1.0);
(void)({ const Value t119290 = self; ({ const Value t119291[] = {k_53546, e_53547}; invoke(t119290, NM(881), SITE(80855), t119291, uint32_t(2)); }); });
}
return undefined;
}
// alike 49696
Value w8485(const Call& c) { Globals& G = *now_; (void)c;     Value l_53862 = c[0]; 
for (Walk t119886(({ const Value t119887 = l_53862; truthy(t119887) ? t119887 : Value(array()); })); t119886.next();) { Value s2_53863 = t119886.now();
for (Walk t119888(listed({s2_53863, get(s2_53863, NM(523), SITE(81285)), get(s2_53863, NM(305), SITE(81286))})); t119888.next();) { Value q2_53864 = t119888.now();
{
for (Walk t119889(({ const Value t119893 = ({ Value t119891; t119891 = ({ const Value t119892 = q2_53864; if (t119892.none()) goto L119890; get(t119892, NM(184), SITE(81287)); }); L119890: t119891; }); truthy(t119893) ? t119893 : Value(array()); })); t119889.next();) { Value p_53865 = t119889.now();
if (less(({ const Value t119894[] = {p_53865}; call(G.turning_1410, undefined, t119894, uint32_t(1)); }), Value(0.0), 1)) {
(void)({ const Value t119895 = p_53865; invoke(t119895, NM(177), SITE(81288), nullptr, uint32_t(0)); });
}
}
if (truthy(({ Value t119897; t119897 = ({ const Value t119898 = q2_53864; if (t119898.none()) goto L119896; get(t119898, NM(184), SITE(81289)); }); L119896: t119897; }))) {
{
Value all6_53866 = ({ const Value t119899[] = {({ Arr* t119900 = array(3); spread(t119900, get(q2_53864, NM(184), SITE(81290))); spread(t119900, ({ const Value t119901 = get(q2_53864, NM(583), SITE(81291)); truthy(t119901) ? t119901 : Value(array()); })); spread(t119900, (truthy(get(q2_53864, NM(185), SITE(81293))) ? listed({get(q2_53864, NM(185), SITE(81292))}) : Value(array()))); Value{t119900}; })}; construct(global(NM(428), SITE(81294)), t119899, uint32_t(1)); });
double lo_53867 = 9.0; double hi_53868 = (-9.0);
for (Walk t119902(all6_53866); t119902.next();) { Value p_53869 = t119902.now();
for (Walk t119903(p_53869); t119903.next();) { const Value t119904 = listOf(t119903.now()); Value y_53870 = element(t119904, 1.0);
{
(void)(lo_53867 = Jmin(lo_53867, num(y_53870)));
(void)(hi_53868 = Jmax(hi_53868, num(y_53870)));
}
}
}
if ((lo_53867 > 0.08)) {
for (Walk t119905(({ const Value t119906[] = {({ const Value t119908 = ({ Arr* t119907 = array(1); spread(t119907, all6_53866); Value{t119907}; }); invoke(t119908, NM(605), SITE(81295), nullptr, uint32_t(0)); })}; construct(global(NM(428), SITE(81296)), t119906, uint32_t(1)); })); t119905.next();) { Value o_53871 = t119905.now();
(void)({ const double t119913 = ({ double t119912 = ({ double t119911 = ({ Value t119909 = element(o_53871, 1.0); (num(t119909) - lo_53867); }); (t119911 / ({ double t119910 = hi_53868; (t119910 - lo_53867); })); }); (t119912 * hi_53868); }); put(o_53871, Value(1.0), Value(t119913)); t119913; });
}
}
}
}
}
}
}
return l_53862;
}
// function 54324
Value w8549(const Call& c) { Globals& G = *now_; (void)c;   const Value hill_54317 = c.fn->held_()[0]; const Value i_54312 = c.fn->held_()[1]; const Value ups_54316 = c.fn->held_()[2];  const Value t121131 = listOf(c[0]); Value a2_54319 = element(t121131, 0.0); Value b_54320 = element(t121131, 1.0); Value e_54321 = c[1]; 
(void)({ const Value t121132 = hill_54317; ({ const Value t121133[] = {listed({a2_54319, add(b_54320, Value((6.0 * (num(({ const Value t121134[] = {get(i_54312, NM(72), SITE(81991)), add(Value(30.0), e_54321)}; call(G.hash_29, undefined, t121134, uint32_t(2)); })) - 0.5))))})}; invoke(t121132, NM(5), SITE(81992), t121133, uint32_t(1)); }); });
Value n3_54322 = element(ups_54316, add(e_54321, Value(1.0)));
if (truthy(n3_54322)) {
for (Walk t121135(listed({Value(0.33), Value(0.67)})); t121135.next();) { Value u_54323 = t121135.now();
(void)({ const Value t121136 = hill_54317; ({ const Value t121137[] = {listed({({ const Value t121138[] = {a2_54319, element(n3_54322, 0.0), u_54323}; call(G.mix_26, undefined, t121138, uint32_t(3)); }), ({ Value t121142 = ({ const Value t121139[] = {b_54320, element(n3_54322, 1.0), u_54323}; call(G.mix_26, undefined, t121139, uint32_t(3)); }); add(t121142, Value(({ double t121141 = (less(e_54321, Value(3.0), 1) ? 16.0 : 5.0); (t121141 * (num(({ const Value t121140[] = {get(i_54312, NM(72), SITE(81993)), add(Value(50.0), e_54321), Value(double(i32((num(u_54323) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t121140, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t121136, NM(5), SITE(81994), t121137, uint32_t(1)); }); });
}
}
return undefined;
}
// function 55373
Value w8669(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_54951 = c.fn->held_()[0];  Value K_54952 = c[0]; Value i_54953 = c[1]; Value T4_54954 = c[2]; 
if (!truthy(({ const Value t122675[] = {K_54952, i_54953}; call(G.wet3_1513, undefined, t122675, uint32_t(2)); }))) {
return ({ const Value t122676[] = {K_54952, i_54953, T4_54954}; call(f3_54951, undefined, t122676, uint32_t(3)); });
}
Value z_54955 = add(({ const Value t122677[] = {get(K_54952, NM(90), SITE(82974)), get(i_54953, NM(81), SITE(82975))}; call(G.far2_345, undefined, t122677, uint32_t(2)); }), Value(24.0));
if (less(z_54955, Value(200.0), 0)) {
return undefined;
}
double m3_54956 = ({ Value t122678 = get(K_54952, NM(154), SITE(82976)); (num(t122678) / num(add(z_54955, get(K_54952, NM(249), SITE(82977))))); });
(void)({ const Value t122679[] = {K_54952, ({ Obj* t122680 = object(2); copyInto(t122680, i_54953); t122680->put(NM(74), z_54955); Value{t122680}; }), ({ Obj* t122681 = object(5); copyInto(t122681, T4_54954); t122681->put(NM(76), ({ const Value t122682 = K_54952; ({ const Value t122683[] = {get(i_54953, NM(81), SITE(82978)), z_54955}; invoke(t122682, NM(260), SITE(82979), t122683, uint32_t(2)); }); })); t122681->put(NM(33), add(({ const Value t122684 = K_54952; ({ const Value t122685[] = {({ const Value t122686 = get(K_54952, NM(62), SITE(82980)); ({ const Value t122687[] = {get(i_54953, NM(81), SITE(82981)), z_54955}; invoke(t122686, NM(6), SITE(82982), t122687, uint32_t(2)); }); }), z_54955}; invoke(t122684, NM(261), SITE(82983), t122685, uint32_t(2)); }); }), Value(1.0))); t122681->put(NM(191), Value(m3_54956)); t122681->put(NM(197), ({ const Value t122688[] = {K_54952, z_54955}; call(G.near23_1502, undefined, t122688, uint32_t(2)); })); Value{t122681}; })}; call(f3_54951, undefined, t122679, uint32_t(3)); });
return undefined;
}
// one3 55658
Value w8702(const Call& c) { (void)c;     Value K_55006 = c[0]; Value q2_55007 = c[1]; Value d_55008 = c[2]; Value o_55009 = c[3]; Value t122729 = c[4]; if (t122729.undef()) t122729 = Value(0.0); Value i_55010 = t122729; 
return ({ const Value t122730 = K_55006; ({ const Value t122731[] = {add(get(q2_55007, NM(81), SITE(83043)), d_55008), get(q2_55007, NM(74), SITE(83044)), ({ Obj* t122732 = object(2); copyInto(t122732, ({ const Value t122733 = K_55006; ({ const Value t122734[] = {add(Value((num(get(q2_55007, NM(78), SITE(83045))) * 3.0)), i_55010)}; invoke(t122733, NM(323), SITE(83046), t122734, uint32_t(1)); }); })); copyInto(t122732, o_55009); Value{t122732}; })}; invoke(t122730, NM(96), SITE(83047), t122731, uint32_t(3)); }); });
}
// scooters 55728
Value w8712(const Call& c) { Globals& G = *now_; (void)c;     Value K_55062 = c[0]; Value q2_55063 = c[1]; Value T4_55064 = c[2]; 
Value P14_55065 = f89(K_55062, T4_55064, undefined);
{ double e_55066 = 0.0;
for (; (e_55066 < 4.0); (e_55066 = (e_55066 + 1.0))) {
{
double a2_55067 = ((-4.0) + (e_55066 * 1.9)); Value c2_55068 = ({ Value t122827 = listed({listed({Value(170.0), Value(206.0), Value(196.0)}), listed({Value(196.0), Value(60.0), Value(50.0)}), listed({Value(232.0), Value(224.0), Value(200.0)}), listed({Value(90.0), Value(130.0), Value(160.0)})}); element(t122827, double(i32(num(({ double t122826 = e_55066; add(Value(t122826), get(q2_55063, NM(78), SITE(83093))); }))) & i32(3.0))); });
for (Walk t122828(listed({Value((-0.55)), Value(0.6)})); t122828.next();) { Value b_55069 = t122828.now();
(void)({ const Value t122829 = P14_55065; ({ const Value t122830[] = {add(Value(a2_55067), b_55069), Value(0.22), Value(0.22), listed({Value(44.0), Value(44.0), Value(46.0)})}; invoke(t122829, NM(207), SITE(83094), t122830, uint32_t(4)); }); });
}
(void)({ const Value t122831 = P14_55065; ({ const Value t122832[] = {listed({listed({Value((a2_55067 - 0.9)), Value(0.4)}), listed({Value((a2_55067 - 0.75)), Value(0.85)}), listed({Value((a2_55067 - 0.1)), Value(0.8)}), listed({Value((a2_55067 + 0.05)), Value(0.38)}), listed({Value((a2_55067 + 0.35)), Value(0.36)}), listed({Value((a2_55067 + 0.5)), Value(1.02)}), listed({Value((a2_55067 + 0.64)), Value(0.98)}), listed({Value((a2_55067 + 0.55)), Value(0.24)}), listed({Value((a2_55067 - 0.3)), Value(0.22)})}), c2_55068}; invoke(t122831, NM(203), SITE(83095), t122832, uint32_t(2)); }); });
(void)({ const Value t122833 = P14_55065; ({ const Value t122834[] = {listed({listed({Value((a2_55067 - 0.75)), Value(0.85)}), listed({Value((a2_55067 - 0.7)), Value(0.98)}), listed({Value((a2_55067 - 0.05)), Value(0.95)}), listed({Value((a2_55067 - 0.08)), Value(0.82)})}), listed({Value(58.0), Value(48.0), Value(44.0)})}; invoke(t122833, NM(203), SITE(83096), t122834, uint32_t(2)); }); });
(void)({ const Value t122835 = P14_55065; ({ const Value t122836[] = {listed({listed({listed({Value((a2_55067 + 0.5)), Value(1.02)}), listed({Value((a2_55067 + 0.36)), Value(1.12)})})}), get(P14_55065, NM(196), SITE(83097)), Value(1.1)}; invoke(t122835, NM(205), SITE(83098), t122836, uint32_t(3)); }); });
}
} }
if (truthy(({ const Value t122837[] = {K_55062}; call(G.out3_1533, undefined, t122837, uint32_t(1)); }))) {
{
(void)({ const Value t122838[] = {K_55062, q2_55063, Value(4.0), made(SHAPE(175), {Value((-1.0)), TX(606)})}; call(G.one3_1536, undefined, t122838, uint32_t(4)); });
(void)({ const Value t122839[] = {K_55062, q2_55063, Value(4.9), made(SHAPE(1161), {Value((-1.0)), TX(940)}), Value(1.0)}; call(G.one3_1536, undefined, t122839, uint32_t(5)); });
}
}
return undefined;
}
// iceposts 55952
Value w8733(const Call& c) { Globals& G = *now_; (void)c;     Value K_55189 = c[0]; Value q2_55190 = c[1]; Value T4_55191 = c[2]; 
Value P14_55192 = f89(K_55189, T4_55191, undefined);
(void)({ const Value t123125 = listed({listed({TX(6598), Value((-8.0))}), listed({TX(6599), Value(0.0)}), listed({TX(6600), Value(8.0)})}); ({ const Value t123126[] = {Value(function(w8734, "", 1, {P14_55192}, 2))}; invoke(t123125, NM(12), SITE(83264), t123126, uint32_t(1)); }); });
if (truthy(({ const Value t123127[] = {K_55189}; call(G.out3_1533, undefined, t123127, uint32_t(1)); }))) {
{
(void)({ const Value t123128[] = {K_55189, q2_55190, Value(2.0), made(SHAPE(175), {Value((-1.0)), TX(60)})}; call(G.one3_1536, undefined, t123128, uint32_t(4)); });
(void)({ const Value t123129[] = {K_55189, q2_55190, Value(3.0), made(SHAPE(175), {Value((-1.0)), TX(607)}), Value(1.0)}; call(G.one3_1536, undefined, t123129, uint32_t(5)); });
}
}
return undefined;
}
// roped 55965
Value w8735(const Call& c) { Globals& G = *now_; (void)c;     Value K_55195 = c[0]; Value q2_55196 = c[1]; Value T4_55197 = c[2]; 
if (!truthy(({ const Value t123137[] = {K_55195}; call(G.out3_1533, undefined, t123137, uint32_t(1)); }))) {
return undefined;
}
Value g_55198 = ({ const Value t123138[] = {K_55195, Value(60.0), Value(0.8), Value((num(({ const Value t123139 = T4_55197; ({ const Value t123140[] = {Value(1.0)}; invoke(t123139, NM(97), SITE(83268), t123140, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_269, undefined, t123138, uint32_t(4)); }); Value P14_55199 = f89(K_55195, T4_55197, undefined); Value l_55200 = Value(array());
{ double e_55202 = 0.0;
for (; (e_55202 < 5.0); (e_55202 = (e_55202 + 1.0))) {
{
double X_55203 = ({ Value t123144 = ({ Value t123142 = get(q2_55196, NM(81), SITE(83269)); add(t123142, get(g_55198, NM(0), SITE(83270))); }); (num(t123144) - (({ Value t123143 = get(g_55198, NM(85), SITE(83271)); (num(t123143) * e_55202); }) * 2.6)); }); const Value t123147 = listOf(({ const Value t123145 = T4_55197; ({ const Value t123146[] = {Value(X_55203)}; invoke(t123145, NM(6), SITE(83272), t123146, uint32_t(1)); }); })); Value x_55204 = element(t123147, 0.0); Value y_55205 = element(t123147, 1.0);
(void)({ const Value t123148 = K_55195; ({ const Value t123149[] = {Value(X_55203), get(q2_55196, NM(74), SITE(83273)), ({ Obj* t123150 = object(6); copyInto(t123150, ({ const Value t123151 = K_55195; ({ const Value t123152[] = {({ Value t123153 = get(q2_55196, NM(78), SITE(83274)); add(t123153, Value(e_55202)); })}; invoke(t123151, NM(323), SITE(83275), t123152, uint32_t(1)); }); })); t123150->put(NM(79), Value(({ double t123154 = (num(get(g_55198, NM(1204), SITE(83276))) * 4.4); (t123154 + e_55202); }))); t123150->put(NM(85), get(g_55198, NM(85), SITE(83277))); t123150->put(NM(10), TX(60)); t123150->put(NM(115), Value(1.0)); t123150->put(NM(116), ({ Value t123155 = listed({TX(6601), TX(6602), TX(6603)}); element(t123155, Jmod(e_55202, 3.0)); })); Value{t123150}; })}; invoke(t123148, NM(96), SITE(83278), t123149, uint32_t(3)); }); });
(void)({ const Value t123156 = l_55200; ({ const Value t123157[] = {listed({x_55204, Value((num(y_55205) - (0.95 * num(get(T4_55197, NM(191), SITE(83279))))))})}; invoke(t123156, NM(5), SITE(83280), t123157, uint32_t(1)); }); });
}
} }
const Value t123158 = K_55195; needObject(t123158); Value c2_55201 = get(t123158, NM(99), SITE(83281));
(void)({ const Value t123159 = c2_55201; invoke(t123159, NM(132), SITE(83282), nullptr, uint32_t(0)); });
(void)({ const Value t123160 = l_55200; ({ const Value t123161[] = {Value(function(w8736, "", 2, {l_55200, c2_55201, T4_55197}, 2))}; invoke(t123160, NM(12), SITE(83283), t123161, uint32_t(1)); }); });
(void)({ const Value t123164 = ({ const Value t123162 = T4_55197; ({ const Value t123163[] = {listed({Value(214.0), Value(100.0), Value(60.0)})}; invoke(t123162, NM(134), SITE(83284), t123163, uint32_t(1)); }); }); set(c2_55201, NM(131), t123164, SITE(83285)); t123164; });
(void)({ const double t123165 = 1.0; set(c2_55201, NM(135), Value(t123165), SITE(83286)); t123165; });
(void)({ const Value t123166 = c2_55201; invoke(t123166, NM(136), SITE(83287), nullptr, uint32_t(0)); });
(void)({ P14_55199; undefined; });
return undefined;
}
// pane2 56568
Value w8789(const Call& c) { Globals& G = *now_; (void)c;     Value K_55397 = c[0]; Value h4_55398 = c[1]; 
return ({ const Value t123619 = K_55397; ({ const Value t123620[] = {({ const Value t123621 = K_55397; ({ const Value t123622[] = {({ const Value t123623 = K_55397; ({ const Value t123624[] = {({ const Value t123625 = get(K_55397, NM(190), SITE(83566)); ({ const Value t123626[] = {listed({Value(56.0), Value(66.0), Value(74.0)})}; invoke(t123625, NM(229), SITE(83567), t123626, uint32_t(1)); }); }), get(get(K_55397, NM(190), SITE(83568)), NM(62), SITE(83569)), Value(0.3)}; invoke(t123623, NM(189), SITE(83570), t123624, uint32_t(3)); }); }), G.WARM8_1563, Value((0.92 * num(({ const Value t123627 = get(K_55397, NM(190), SITE(83571)); ({ const Value t123628[] = {h4_55398, Value(Jmod((num(h4_55398) * 7.31), 1.0))}; invoke(t123627, NM(231), SITE(83572), t123628, uint32_t(2)); }); }))))}; invoke(t123621, NM(189), SITE(83573), t123622, uint32_t(3)); }); })}; invoke(t123619, NM(188), SITE(83574), t123620, uint32_t(1)); }); });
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
// plot 58134
Value w8931(const Call& c) { Globals& G = *now_; (void)c;     Value sd_56242 = c[0]; Value i_56243 = c[1]; 
double b_56244 = std::floor((num(i_56243) / 16.0)); Value l_56245 = f2293(sd_56242, b_56244); Value k_56246 = element(l_56245, (num(i_56243) - (b_56244 * 16.0))); double N8_56247 = (equal(k_56246, Value(0.0)) ? 9.0 : 4.0); Value all6_56248 = lengthOf(({ const Value t126079 = l_56245; ({ const Value t126080[] = {Value(function(w8932, "", 1, {k_56246}, 2))}; invoke(t126079, NM(4), SITE(85129), t126080, uint32_t(1)); }); }), SITE(85130)); Value o_56249 = lengthOf(({ const Value t126083 = ({ const Value t126081 = l_56245; ({ const Value t126082[] = {Value(0.0), Value((num(i_56243) - (b_56244 * 16.0)))}; invoke(t126081, NM(187), SITE(85131), t126082, uint32_t(2)); }); }); ({ const Value t126084[] = {Value(function(w8933, "", 1, {k_56246}, 2))}; invoke(t126083, NM(4), SITE(85132), t126084, uint32_t(1)); }); }), SITE(85133)); double at11_56250 = ((N8_56247 == 9.0) ? Jmod((Jmod(num(add(o_56249, Value((b_56244 * 5.0)))), 9.0) + 9.0), 9.0) : (equal(all6_56248, Value(1.0)) ? (1.0 + double(i32(b_56244) & i32(1.0))) : (equal(o_56249, Value((num(all6_56248) - 1.0))) ? 3.0 : Jmod(num(o_56249), 3.0))));
return made(SHAPE(1478), {element(element(G.KIND9_1615, k_56246), 0.0), element(element(G.KIND9_1615, k_56246), 1.0), Value((less(k_56246, Value(2.0), 0) ? 6.0 : ((equal(k_56246, Value(3.0)) || equal(k_56246, Value(4.0))) ? 7.0 : (-1.0)))), Value(((at11_56250 + 0.5) / N8_56247))});
}
// over8 58685
Value w8983(const Call& c) { (void)c;     Value first3_56452 = c[0]; Value water5_56453 = c[1]; 
return Value(function(w8984, "", 9, {first3_56452, water5_56453}, 2));
}
// LIT3 58788
Value w8994(const Call& c) { (void)c;     Value K_56506 = c[0]; Value P14_56507 = c[1]; Value l_56508 = c[2]; Value col_56509 = c[3]; Value t126476 = c[4]; if (t126476.undef()) t126476 = Value(0.5); Value al_56510 = t126476; 
double v_56511 = (num(get(get(K_56506, NM(190), SITE(85292)), NM(179), SITE(85293))) * num(al_56510));
if ((v_56511 < 0.02)) {
return undefined;
}
double a0_56512 = 1000000000.0; double a1_56513 = (-1000000000.0);
for (Walk t126477(l_56508); t126477.next();) { const Value t126478 = listOf(t126477.now()); Value b_56515 = element(t126478, 1.0);
{
(void)(a0_56512 = Jmin(a0_56512, Jmax(0.0, num(b_56515))));
(void)(a1_56513 = Jmax(a1_56513, num(b_56515)));
}
}
Value g_56514 = ({ const Value t126479 = get(K_56506, NM(99), SITE(85294)); ({ const Value t126480[] = {Value(0.0), ({ const Value t126481 = P14_56507; ({ const Value t126482[] = {Value(a0_56512)}; invoke(t126481, NM(198), SITE(85295), t126482, uint32_t(1)); }); }), Value(0.0), ({ const Value t126483 = P14_56507; ({ const Value t126484[] = {Value(a1_56513)}; invoke(t126483, NM(198), SITE(85296), t126484, uint32_t(1)); }); })}; invoke(t126479, NM(225), SITE(85297), t126480, uint32_t(4)); }); });
(void)({ const Value t126485 = g_56514; ({ const Value t126486[] = {Value(0.0), ({ const Value t126487 = K_56506; ({ const Value t126488[] = {col_56509, Value(v_56511)}; invoke(t126487, NM(188), SITE(85298), t126488, uint32_t(2)); }); })}; invoke(t126485, NM(226), SITE(85299), t126486, uint32_t(2)); }); });
(void)({ const Value t126489 = g_56514; ({ const Value t126490[] = {Value(0.5), ({ const Value t126491 = K_56506; ({ const Value t126492[] = {col_56509, Value((v_56511 * 0.5))}; invoke(t126491, NM(188), SITE(85300), t126492, uint32_t(2)); }); })}; invoke(t126489, NM(226), SITE(85301), t126490, uint32_t(2)); }); });
(void)({ const Value t126493 = g_56514; ({ const Value t126494[] = {Value(1.0), ({ const Value t126495 = K_56506; ({ const Value t126496[] = {col_56509, Value((v_56511 * 0.26))}; invoke(t126495, NM(188), SITE(85302), t126496, uint32_t(2)); }); })}; invoke(t126493, NM(226), SITE(85303), t126494, uint32_t(2)); }); });
(void)({ const Value t126497 = P14_56507; ({ const Value t126498[] = {l_56508}; invoke(t126497, NM(202), SITE(85304), t126498, uint32_t(1)); }); });
(void)({ const Value t126499 = g_56514; set(get(K_56506, NM(99), SITE(85305)), NM(49), t126499, SITE(85306)); t126499; });
(void)({ const Value t126500 = get(K_56506, NM(99), SITE(85307)); invoke(t126500, NM(134), SITE(85308), nullptr, uint32_t(0)); });
return undefined;
}
// river 59741
Value w9052(const Call& c) { Globals& G = *now_; (void)c;     Value X_56654 = c[0]; Value z_56655 = c[1]; Value base9_56656 = c[2]; Value k_56657 = c[3]; Value sd_56658 = c[4]; 
if (less(z_56655, Value(50.0), 0)) {
return base9_56656;
}
Value B8_56659 = ({ const Value t126711[] = {sd_56658, X_56654}; call(G.BANK4_1698, undefined, t126711, uint32_t(2)); });
if (less(z_56655, Value(60.0), 0)) {
return Value(({ double t126713 = (G.RIVER_1690 + 2.2); (t126713 + (0.5 * num(({ const Value t126712[] = {sd_56658, k_56657, Value((num(X_56654) / 30.0))}; call(G.noise_30, undefined, t126712, uint32_t(3)); })))); }));
}
if (less(z_56655, Value(72.0), 0)) {
return Value((G.RIVER_1690 + 0.7));
}
if (less(z_56655, B8_56659, 0)) {
return Value((G.RIVER_1690 - 3.0));
}
if (less(z_56655, Value(300.0), 0)) {
{
Value on13_56664 = ({ const Value t126714[] = {Value((num(z_56655) - num(B8_56659))), Value(0.0), Value(24.0)}; call(G.ease_28, undefined, t126714, uint32_t(3)); });
return Value(({ double t126718 = ({ double t126715 = (G.RIVER_1690 - 3.0); (t126715 + (6.0 * num(on13_56664))); }); (t126718 + (({ double t126717 = ((5.0 * (num(z_56655) - num(B8_56659))) / 40.0); (t126717 + (5.0 * num(({ const Value t126716[] = {sd_56658, k_56657, Value((num(X_56654) / 120.0))}; call(G.noise_30, undefined, t126716, uint32_t(3)); })))); }) * num(on13_56664))); }));
}
}
if (less(z_56655, Value(600.0), 0)) {
{
double q3_56665 = ({ double t126721 = (num(({ const Value t126719[] = {sd_56658, Value(1990.0), Value((num(X_56654) / 380.0))}; call(G.ridge2_1694, undefined, t126719, uint32_t(3)); })) * 0.7); (t126721 + (0.3 * num(({ const Value t126720[] = {sd_56658, Value(1991.0), Value((num(X_56654) / 110.0))}; call(G.ridge2_1694, undefined, t126720, uint32_t(3)); })))); });
return Value(({ double t126723 = (G.RIVER_1690 + 8.0); (t126723 + (100.0 * num(({ const Value t126722[] = {Value(q3_56665), Value(0.45), Value(0.95)}; call(G.ease_28, undefined, t126722, uint32_t(3)); })))); }));
}
}
double w_56660 = ((num(z_56655) * 0.5) + 260.0); double q2_56661 = ({ double t126728 = ({ double t126726 = (num(({ const Value t126724[] = {sd_56658, add(Value(1992.0), k_56657), Value((num(X_56654) / w_56660))}; call(G.ridge2_1694, undefined, t126724, uint32_t(3)); })) * 0.62); (t126726 + (0.34 * num(({ const Value t126725[] = {sd_56658, add(Value(1994.0), k_56657), Value((num(X_56654) / (w_56660 * 0.36)))}; call(G.ridge2_1694, undefined, t126725, uint32_t(3)); })))); }); (t126728 + (0.08 * num(({ const Value t126727[] = {sd_56658, add(Value(1996.0), k_56657), Value((num(X_56654) / (w_56660 * 0.1)))}; call(G.noise_30, undefined, t126727, uint32_t(3)); })))); }); const Value t126729 = listOf((less(z_56655, Value(1200.0), 0) ? listed({Value(0.06), Value(0.5)}) : (less(z_56655, Value(2400.0), 0) ? listed({Value(0.14), Value(0.72)}) : (less(z_56655, Value(5000.0), 0) ? listed({Value(0.26), Value(0.8)}) : (less(z_56655, Value(9000.0), 0) ? listed({Value(0.46), Value(0.7)}) : listed({Value(0.7), Value(0.5)})))))); Value lo_56662 = element(t126729, 0.0); Value up6_56663 = element(t126729, 1.0);
return ({ Value t126732 = ({ const Value t126730[] = {add(lo_56662, Value((num(up6_56663) * q2_56661)))}; call(G.strat_1693, undefined, t126730, uint32_t(1)); }); add(t126732, ({ const Value t126731[] = {z_56655}; call(G.dip_1695, undefined, t126731, uint32_t(1)); })); });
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
// function 60789
Value w9137(const Call& c) { Globals& G = *now_; (void)c;   const Value i_57145 = c.fn->held_()[0];  Value __57153 = c[0]; Value e_57154 = c[1]; 
return listed({Value(((-32.0) + (num(e_57154) * 8.6))), ({ Value t127929 = listed({TX(1816), TX(1267), TX(1913), TX(1914)}); element(t127929, double(i32(num(add(e_57154, get(i_57145, NM(72), SITE(86194))))) & i32(3.0))); }), ({ Value t127931 = G.PAINT_1727; element(t127931, Jmod(num(({ double t127930 = (num(e_57154) * 3.0); add(Value(t127930), get(i_57145, NM(72), SITE(86195))); })), 7.0)); }), Value((truthy(double(i32(num(e_57154)) & i32(1.0))) ? 1.0 : (-1.0)))});
}
// saltcamp 61782
Value w9246(const Call& c) { Globals& G = *now_; (void)c;     Value K_57799 = c[0]; Value q2_57800 = c[1]; Value T4_57801 = c[2]; 
Value P14_57802 = f89(K_57799, T4_57801, undefined);
(void)({ const Value t129690[] = {P14_57802, Value((-4.0)), Value(4.4), Value(2.0), listed({Value(220.0), Value(150.0), Value(70.0)})}; call(G.tent_1752, undefined, t129690, uint32_t(5)); });
(void)({ const Value t129691[] = {P14_57802, Value(1.4), Value(3.6), Value(1.7), listed({Value(90.0), Value(130.0), Value(150.0)})}; call(G.tent_1752, undefined, t129691, uint32_t(5)); });
(void)({ const Value t129692[] = {K_57799, q2_57800, Value(8.0), TX(299), Value(7.0), TX(7015), Value((-1.0))}; call(G.lying_1748, undefined, t129692, uint32_t(7)); });
if (truthy(({ const Value t129693[] = {K_57799}; call(G.out4_1740, undefined, t129693, uint32_t(1)); }))) {
{
(void)({ const Value t129694[] = {K_57799, q2_57800, Value((-1.2)), made(SHAPE(2), {TX(847), Value(1.0)})}; call(G.one4_1743, undefined, t129694, uint32_t(4)); });
(void)({ const Value t129695[] = {K_57799, q2_57800, Value(3.8), made(SHAPE(198), {TX(606), Value((-1.0))}), Value(1.0)}; call(G.one4_1743, undefined, t129695, uint32_t(5)); });
}
}
if (less(get(get(K_57799, NM(190), SITE(87289)), NM(179), SITE(87290)), Value(0.3), 1)) {
(void)({ const Value t129696 = P14_57802; ({ const Value t129697[] = {Value(1.4), Value(0.8), Value(2.4), G.WARM3_262, Value(0.5)}; invoke(t129696, NM(219), SITE(87291), t129697, uint32_t(5)); }); });
}
return undefined;
}
// function 62050
Value w9275(const Call& c) { (void)c;     Value a2_57963 = c[0]; 
return listed({listed({a2_57963, Value(1.02)}), listed({a2_57963, Value(1.36)})});
}
// day9 63780
Value w9433(const Call& c) { (void)c;     Value e_58912 = c[0]; 
return Value(less(get(e_58912, NM(179), SITE(89091)), Value(0.6), 0));
}
// marula 64404
Value w9491(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t132907[] = {Value(5.0), Value(function(w9492, "", 1, {}, 2))}; call(G.set5_1792, undefined, t132907, uint32_t(2)); });
}
// some 64671
Value w9529(const Call& c) { (void)c;     Value T4_59289 = c[0]; Value n3_59290 = c[1]; Value a2_59291 = c[2]; Value b_59292 = c[3]; 
return Value(double(i32(num(add(a2_59291, Value(({ Value t133077 = ({ const Value t133075 = T4_59289; ({ const Value t133076[] = {n3_59290}; invoke(t133075, NM(97), SITE(89240), t133076, uint32_t(1)); }); }); (num(t133077) * ((num(b_59292) - num(a2_59291)) + 0.99)); }))))) | i32(0.0)));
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
// function 66542
Value w9734(const Call& c) { (void)c;   const Value K_60361 = c.fn->held_()[0]; const Value i_60362 = c.fn->held_()[1]; const Value T4_60363 = c.fn->held_()[2]; const Value w_60364 = c.fn->held_()[3]; const double n3_60367 = num(c.fn->held_()[4]);  Value __60373 = c[0]; Value e_60374 = c[1]; 
return Value(({ Value t136204 = ({ const Value t136200 = K_60361; ({ const Value t136201[] = {({ const Value t136202 = get(K_60361, NM(62), SITE(91309)); ({ const Value t136203[] = {Value(f9733(e_60374, i_60362, w_60364, n3_60367)), get(i_60362, NM(74), SITE(91310))}; invoke(t136202, NM(6), SITE(91311), t136203, uint32_t(2)); }); }), get(i_60362, NM(74), SITE(91312))}; invoke(t136200, NM(261), SITE(91313), t136201, uint32_t(2)); }); }); (num(t136204) - num(get(T4_60363, NM(33), SITE(91314)))); }));
}
// function 66947
Value w9802(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_60570 = c.fn->held_()[0]; const Value P14_60571 = c.fn->held_()[1]; const Value mat5_60572 = c.fn->held_()[2];   
{ double e_60574 = 0.0;
for (; (e_60574 < 5.0); (e_60574 = (e_60574 + 1.0))) {
{
double x_60575 = ((-1.7) + (e_60574 * 0.82)); Value q2_60576 = ({ Value t136751 = listed({listed({Value(214.0), Value(96.0), Value(60.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(96.0), Value(130.0), Value(120.0)}), listed({Value(190.0), Value(120.0), Value(80.0)}), listed({Value(120.0), Value(70.0), Value(60.0)})}); element(t136751, Jmod(double(i32(num(({ double t136750 = e_60574; add(Value(t136750), get(S37_60570, NM(78), SITE(91646))); }))) & i32(7.0)), 5.0)); });
(void)({ const Value t136752 = P14_60571; ({ const Value t136753[] = {Value(x_60575), Value(1.68), Value(0.32), ({ const Value t136754[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_60572, undefined, t136754, uint32_t(1)); })}; invoke(t136752, NM(207), SITE(91647), t136753, uint32_t(4)); }); });
(void)({ const Value t136755 = P14_60571; ({ const Value t136756[] = {Value(x_60575), Value(1.68), Value(0.2), ({ const Value t136757[] = {q2_60576}; call(mat5_60572, undefined, t136757, uint32_t(1)); }), Value(false)}; invoke(t136755, NM(207), SITE(91648), t136756, uint32_t(5)); }); });
(void)({ const Value t136758 = P14_60571; ({ const Value t136759[] = {Value(x_60575), Value(1.68), Value(0.09), ({ const Value t136760[] = {listed({Value(222.0), Value(194.0), Value(142.0)})}; call(mat5_60572, undefined, t136760, uint32_t(1)); }), Value(false)}; invoke(t136758, NM(207), SITE(91649), t136759, uint32_t(5)); }); });
}
} }
(void)({ const Value t136761[] = {S37_60570, Value(0.0), Value(3.8), Value(0.7)}; call(G.board5_1884, undefined, t136761, uint32_t(4)); });
{ double e_60577 = 0.0;
for (; (e_60577 < 6.0); (e_60577 = (e_60577 + 1.0))) {
{
double x_60578 = ((-1.6) + (e_60577 * 0.62)); double k_60579 = Jmod(num(({ double t136763 = e_60577; add(Value(t136763), get(S37_60570, NM(78), SITE(91650))); })), 3.0);
if ((k_60579 == 0.0)) { (void)({ const Value t136764 = P14_60571; ({ const Value t136765[] = {listed({listed({Value((x_60578 - 0.14)), Value(0.7)}), listed({Value((x_60578 - 0.1)), Value(1.16)}), listed({Value((x_60578 + 0.1)), Value(1.16)}), listed({Value((x_60578 + 0.14)), Value(0.7)})}), ({ const Value t136766[] = {listed({Value(118.0), Value(74.0), Value(52.0)})}; call(mat5_60572, undefined, t136766, uint32_t(1)); })}; invoke(t136764, NM(203), SITE(91651), t136765, uint32_t(2)); }); });
 } else { if ((k_60579 == 1.0)) { (void)({ const Value t136767 = P14_60571; ({ const Value t136768[] = {listed({listed({listed({Value((x_60578 - 0.14)), Value(0.7)}), listed({Value((x_60578 - 0.12)), Value(0.94)}), listed({Value((x_60578 + 0.1)), Value(0.96)}), listed({Value((x_60578 + 0.1)), Value(0.7)})}), listed({listed({Value((x_60578 + 0.08)), Value(0.95)}), listed({Value((x_60578 + 0.16)), Value(1.24)})})}), ({ const Value t136769[] = {listed({Value(150.0), Value(98.0), Value(62.0)})}; call(mat5_60572, undefined, t136769, uint32_t(1)); }), Value(Jmax(1.6, (0.07 * num(get(S37_60570, NM(191), SITE(91652))))))}; invoke(t136767, NM(205), SITE(91653), t136768, uint32_t(3)); }); });
 } else { (void)f2523(S37_60570, x_60578, 0.7, 0.42, 0.32, listed({Value(206.0), Value(160.0), Value(90.0)}));
 }
 }
}
} }
(void)f2523(S37_60570, (-1.2), 0.0, 0.7, 0.5, listed({Value(196.0), Value(120.0), Value(74.0)}));
(void)f2523(S37_60570, 1.0, 0.0, 0.8, 0.46, undefined);
return undefined;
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
// mat5 69731
Value f9995(Value q2_61939, Value K_61927, Value T4_61930) { 
return ({ const Value t140565 = K_61927; ({ const Value t140566[] = {({ const Value t140567 = T4_61930; ({ const Value t140568[] = {q2_61939}; invoke(t140567, NM(601), SITE(94122), t140568, uint32_t(1)); }); })}; invoke(t140565, NM(188), SITE(94123), t140566, uint32_t(1)); }); });
}
Value w9995(const Call& c) { (void)c; const Value K_61927 = c.fn->held_()[0]; const Value T4_61930 = c.fn->held_()[1]; return Value(f9995(c[0], K_61927, T4_61930)); }
// ring5 71059
Value f10076(double k_62512, Value c2_62487, Value sd_62496, Value i_62485, double zn_62494, double zf_62493, Value K_62484, Value X_62492, Value H5_62495) { Globals& G = *now_; 
(void)({ const Value t142234 = c2_62487; invoke(t142234, NM(132), SITE(95090), nullptr, uint32_t(0)); });
{ double e_62513 = 0.0;
for (; (e_62513 <= 48.0); (e_62513 = (e_62513 + 1.0))) {
{
double g2_62514 = ({ double t142236 = (e_62513 / 48.0); (t142236 * G.TAU37_1981); }); double q2_62515 = (k_62512 * (1.0 + (0.1 * num(({ const Value t142237[] = {sd_62496, Value(double(i32(num(get(i_62485, NM(81), SITE(95091)))) | i32(0.0))), Value((((std::cos(g2_62514) * 1.7) + 9.0) + std::sin(g2_62514)))}; call(G.noise_30, undefined, t142237, uint32_t(3)); }))))); const Value t142240 = listOf(f10075(((std::cos(g2_62514) * 58.0) * q2_62515), ({ const Value t142238[] = {Value(zn_62494), Value(zf_62493), ({ const Value t142239[] = {Value((0.5 + ((0.5 * std::sin(g2_62514)) * q2_62515))), Value((-0.04)), Value(1.06)}; call(G.clamp_25, undefined, t142239, uint32_t(3)); })}; call(G.mix_26, undefined, t142238, uint32_t(3)); }), K_62484, X_62492, H5_62495)); Value x_62516 = element(t142240, 0.0); Value y_62517 = element(t142240, 1.0);
(void)({ const Value t142241 = c2_62487; const Value t142242 = element(t142241, (truthy(e_62513) ? TX(87) : TX(88))); ({ const Value t142243[] = {x_62516, y_62517}; call(t142242, t142241, t142243, uint32_t(2)); }); });
}
} }
(void)({ const Value t142244 = c2_62487; invoke(t142244, NM(137), SITE(95092), nullptr, uint32_t(0)); });
return undefined;
}
// flip 71634
Value w10117(const Call& c) { (void)c;     Value T4_62882 = c[0]; Value t143277 = c[1]; if (t143277.undef()) t143277 = Value(1.0); Value n3_62883 = t143277; 
return Value((less(({ const Value t143278 = T4_62882; ({ const Value t143279[] = {n3_62883}; invoke(t143278, NM(97), SITE(95764), t143279, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)));
}
// function 72818
Value w10214(const Call& c) { (void)c;   const double n3_63536 = num(c.fn->held_()[0]); const Value K_63530 = c.fn->held_()[1]; const Value q2_63531 = c.fn->held_()[2]; const double dir_63533 = num(c.fn->held_()[3]); const Value u_63534 = c.fn->held_()[4];   
{ double j_63537 = 0.0;
for (; (j_63537 < n3_63536); (j_63537 = (j_63537 + 1.0))) {
(void)({ const Value t145160 = K_63530; ({ const Value t145161[] = {((j_63537 == (n3_63536 - 1.0)) ? TX(1681) : TX(1139)), ({ Value t145162 = get(q2_63531, NM(81), SITE(96819)); add(t145162, Value((dir_63533 * (num(u_63534) - (j_63537 * 2.7))))); }), ({ Value t145163 = get(q2_63531, NM(74), SITE(96820)); add(t145163, Value((Jmod(j_63537, 3.0) * 0.9))); }), made(SHAPE(1647), {Value(dir_63533), Value(({ double t145164 = (num(u_63534) * 1.6); (t145164 + j_63537); })), ({ Value t145165 = get(K_63530, NM(94), SITE(96821)); add(t145165, Value(j_63537)); }), TX(6647), Value(double(i32(j_63537) & i32(3.0)))})}; invoke(t145160, NM(914), SITE(96822), t145161, uint32_t(4)); }); });
} }
(void)({ Value t145167 = ({ Value t145166 = get(q2_63531, NM(81), SITE(96823)); add(t145166, Value((dir_63533 * num(add(u_63534, Value(3.0)))))); }); Value t145168 = get(q2_63531, NM(74), SITE(96824)); Value t145169 = get(q2_63531, NM(78), SITE(96825)); f2731(K_63530, t145167, t145168, t145169, dir_63533, Value((num(u_63534) * 4.2))); });
(void)({ Value t145171 = ({ Value t145170 = get(q2_63531, NM(81), SITE(96826)); add(t145170, Value((dir_63533 * ((num(u_63534) - (n3_63536 * 2.7)) - 0.6)))); }); double t145172 = (num(get(q2_63531, NM(74), SITE(96827))) - 0.3); Value t145173 = add(get(q2_63531, NM(78), SITE(96828)), Value(1.0)); f2731(K_63530, t145171, Value(t145172), t145173, dir_63533, Value(((num(u_63534) * 4.2) + 1.0))); });
return undefined;
}
// species 74192
Value w10299(const Call& c) { (void)c;     Value r_63856 = c[0]; 
return (less(r_63856, Value(0.8), 0) ? listed({TX(1905), Value(8.0), Value(14.0)}) : listed({TX(1836), Value(6.0), Value(9.0)}));
}
// function 74683
Value w10360(const Call& c) { Globals& G = *now_; (void)c;   const Value K_64021 = c.fn->held_()[0]; const Value sd_64023 = c.fn->held_()[1];  Value i_64029 = c[0]; Value X_64030 = c[1]; Value m3_64031 = c[2]; 
if ((!truthy(({ const Value t146243[] = {K_64021, X_64030, Value(40.0)}; call(G.isTown_2099, undefined, t146243, uint32_t(3)); })) || !truthy(({ const Value t146244[] = {K_64021, add(X_64030, Value(2.6)), Value(2.4)}; call(G.room3_2102, undefined, t146244, uint32_t(3)); })))) {
return undefined;
}
(void)({ Value t146255 = ({ const Value t146245[] = {K_64021, ({ const Value t146246 = K_64021; ({ const Value t146247[] = {X_64030, Value(60.0)}; invoke(t146246, NM(260), SITE(97469), t146247, uint32_t(2)); }); }), add(({ const Value t146248 = K_64021; ({ const Value t146249[] = {({ const Value t146250 = get(K_64021, NM(90), SITE(97470)); ({ const Value t146251[] = {add(X_64030, Value(2.6))}; invoke(t146250, NM(338), SITE(97471), t146251, uint32_t(1)); }); }), Value(60.0)}; invoke(t146248, NM(261), SITE(97472), t146249, uint32_t(2)); }); }), Value(2.0)), m3_64031, ({ const Value t146252 = K_64021; ({ const Value t146253[] = {get(K_64021, NM(195), SITE(97473)), Value(0.7)}; invoke(t146252, NM(188), SITE(97474), t146253, uint32_t(2)); }); })}; call(G.pen4_1916, undefined, t146245, uint32_t(5)); }); Value t146256 = Value(function(w10361, "", 1, {sd_64023, i_64029}, 2)); f2626(K_64021, t146255, t146256, ({ const Value t146254[] = {K_64021}; call(G.near6_1913, undefined, t146254, uint32_t(1)); }), i_64029, 5.2, X_64030); });
return undefined;
}
// function 74685
Value w10361(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_64023 = c.fn->held_()[0]; const Value i_64029 = c.fn->held_()[1];  Value n3_64032 = c[0]; 
return (equal(n3_64032, Value(1.0)) ? Value((0.25 + (0.75 * num(({ const Value t146257[] = {sd_64023, Value(2101.0), i_64029}; call(G.hash_29, undefined, t146257, uint32_t(3)); }))))) : (equal(n3_64032, Value(7.0)) ? Value(0.9) : ({ const Value t146258[] = {sd_64023, add(Value(2100.0), n3_64032), i_64029}; call(G.hash_29, undefined, t146258, uint32_t(3)); })));
}
// function 76956
Value w10526(const Call& c) { (void)c;   const Value time_64911 = c.fn->held_()[0]; const double R3_64919 = num(c.fn->held_()[1]);  Value __64929 = c[0]; Value e_64930 = c[1]; 
double a2_64931 = ({ double t148766 = ((num(e_64930) / 8.0) * M_PI); (t148766 + (num(time_64911) * 0.06)); });
return listed({listed({Value((50.0 - (R3_64919 * std::cos(a2_64931)))), Value((27.0 - (R3_64919 * std::sin(a2_64931))))}), listed({Value((50.0 + (R3_64919 * std::cos(a2_64931)))), Value((27.0 + (R3_64919 * std::sin(a2_64931))))})});
}
// armadillo 77645
Value w10598(const Call& c) { Globals& G = *now_; (void)c;     Value K_65447 = c[0]; Value q2_65448 = c[1]; Value T4_65449 = c[2]; 
const Value t150213 = listOf(({ const Value t150209[] = {({ Value t150212 = get(K_65447, NM(94), SITE(99839)); add(t150212, Value((num(({ const Value t150210 = T4_65449; ({ const Value t150211[] = {Value(2.0)}; invoke(t150210, NM(97), SITE(99840), t150211, uint32_t(1)); }); })) * 30.0))); }), Value(0.7), Value(12.0)}; call(G.turn_2186, undefined, t150209, uint32_t(3)); })); Value at11_65450 = element(t150213, 0.0); Value dir_65451 = element(t150213, 1.0); Value P14_65452 = ({ const Value t150214[] = {K_65447, ({ Value t150215 = get(T4_65449, NM(0), SITE(99841)); add(t150215, Value((num(at11_65450) * num(get(T4_65449, NM(191), SITE(99842)))))); }), get(T4_65449, NM(33), SITE(99843)), get(T4_65449, NM(191), SITE(99844)), get(T4_65449, NM(196), SITE(99845)), dir_65451}; call(G.pen4_1916, undefined, t150214, uint32_t(6)); });
Value g_65453 = ({ const Value t150216 = T4_65449; ({ const Value t150217[] = {listed({Value(148.0), Value(134.0), Value(120.0)})}; invoke(t150216, NM(134), SITE(99846), t150217, uint32_t(1)); }); }); double s2_65454 = (0.05 * std::sin((num(get(K_65447, NM(94), SITE(99847))) * 7.0)));
for (Walk t150218(listed({listed({Value((-0.18)), Value(1.0)}), listed({Value((-0.1)), Value((-1.0))}), listed({Value(0.12), Value((-1.0))}), listed({Value(0.2), Value(1.0)})})); t150218.next();) { const Value t150219 = listOf(t150218.now()); Value a2_65455 = element(t150219, 0.0); Value e_65456 = element(t150219, 1.0);
(void)({ const Value t150220 = P14_65452; ({ const Value t150221[] = {listed({listed({listed({a2_65455, Value(0.12)}), listed({add(a2_65455, Value((s2_65454 * num(e_65456)))), Value(0.01)})})}), g_65453, Value(Jmax(1.2, (0.05 * num(get(T4_65449, NM(191), SITE(99848))))))}; invoke(t150220, NM(205), SITE(99849), t150221, uint32_t(3)); }); });
}
(void)({ const Value t150222 = P14_65452; ({ const Value t150223[] = {listed({listed({listed({Value((-0.22)), Value(0.14)}), listed({Value((-0.4)), Value(0.06)}), listed({Value((-0.56)), Value(0.04)})})}), g_65453, Value(Jmax(1.0, (0.035 * num(get(T4_65449, NM(191), SITE(99850))))))}; invoke(t150222, NM(205), SITE(99851), t150223, uint32_t(3)); }); });
(void)({ const Value t150224 = P14_65452; ({ const Value t150225[] = {listed({listed({Value(0.22), Value(0.2)}), listed({Value(0.3), Value(0.22)}), listed({Value(0.31), Value(0.31)}), listed({Value(0.36), Value(0.22)}), listed({Value(0.42), Value(0.16)}), listed({Value(0.54), Value(0.07)}), listed({Value(0.4), Value(0.07)}), listed({Value(0.24), Value(0.1)})}), g_65453}; invoke(t150224, NM(203), SITE(99852), t150225, uint32_t(2)); }); });
(void)({ const Value t150226 = P14_65452; ({ const Value t150227[] = {listed({listed({Value((-0.26)), Value(0.08)}), listed({Value((-0.28)), Value(0.3), Value((-0.04)), Value(0.34)}), listed({Value(0.2), Value(0.36), Value(0.28), Value(0.1)}), listed({Value(0.0), Value(0.05), Value((-0.26)), Value(0.08)})}), g_65453}; invoke(t150226, NM(456), SITE(99853), t150227, uint32_t(2)); }); });
(void)({ const Value t150228 = P14_65452; ({ const Value t150229[] = {listed({listed({listed({Value((-0.1)), Value(0.1)}), listed({Value((-0.1)), Value(0.32)})}), listed({listed({Value((-0.01)), Value(0.09)}), listed({Value(0.0), Value(0.33)})}), listed({listed({Value(0.08), Value(0.1)}), listed({Value(0.1), Value(0.31)})})}), ({ const Value t150230 = K_65447; ({ const Value t150231[] = {G.BLACK13_2144, Value(0.4)}; invoke(t150230, NM(188), SITE(99854), t150231, uint32_t(2)); }); }), Value(0.8)}; invoke(t150228, NM(205), SITE(99855), t150229, uint32_t(3)); }); });
return undefined;
}
// function 79725
Value w10741(const Call& c) { (void)c;     Value __66411 = c[0]; Value e_66412 = c[1]; 
return listed({listed({Value((-18.0)), Value((15.0 + (num(e_66412) * 8.0)))}), listed({Value((-9.0)), Value((15.0 + (num(e_66412) * 8.0)))})});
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
// S0 79906
Value w10762(const Call& c) { Globals& G = *now_; (void)c;     Value K_66531 = c[0]; Value T4_66532 = c[1]; Value t153585 = c[2]; if (t153585.undef()) t153585 = Value(1.0); Value dir_66533 = t153585; 
(void)({ const double t153586 = 0.9; set(get(K_66531, NM(99), SITE(101688)), NM(135), Value(t153586), SITE(101689)); t153586; });
return ({ const Value t153587[] = {K_66531, get(T4_66532, NM(0), SITE(101690)), get(T4_66532, NM(33), SITE(101691)), get(T4_66532, NM(191), SITE(101692)), get(T4_66532, NM(196), SITE(101693)), dir_66533}; call(G.pen4_1916, undefined, t153587, uint32_t(6)); });
}
// inTown 80335
Value w10806(const Call& c) { (void)c;     Value K_66813 = c[0]; Value X_66814 = c[1]; Value t154330 = c[2]; if (t154330.undef()) t154330 = Value(60.0); Value e_66815 = t154330; 
return ({ const Value t154331 = get(K_66813, NM(173), SITE(102102)); ({ const Value t154332[] = {Value(function(w10807, "", 1, {X_66814, e_66815}, 2))}; invoke(t154331, NM(8), SITE(102103), t154332, uint32_t(1)); }); });
}
// function 80494
Value w10827(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_66868 = c.fn->held_()[0]; const Value i_66872 = c.fn->held_()[1];  Value n3_66877 = c[0]; 
return (equal(n3_66877, Value(2.0)) ? Value(((1.0 - ((1.1 * num(({ const Value t154473[] = {sd_66868, Value(2302.0), i_66872}; call(G.hash_29, undefined, t154473, uint32_t(3)); }))) * 0.5)) - 0.5)) : ({ const Value t154474[] = {sd_66868, add(Value(2300.0), n3_66877), i_66872}; call(G.hash_29, undefined, t154474, uint32_t(3)); }));
}
// species 80815
Value w10855(const Call& c) { (void)c;     Value r_66972 = c[0]; 
return (less(r_66972, Value(0.34), 0) ? listed({TX(7593), Value(6.0), Value(13.0)}) : (less(r_66972, Value(0.6), 0) ? listed({TX(1916), Value(4.0), Value(9.0)}) : (less(r_66972, Value(0.84), 0) ? listed({TX(7628), Value(1.4), Value(2.4)}) : listed({TX(1952), Value(2.0), Value(4.0)}))));
}
// function 81411
Value w10893(const Call& c) { (void)c;     Value k_67010 = c[0]; 
return listed({k_67010, listed({(equal(k_67010, TX(7657)) ? listed({TX(7630), TX(7631), TX(7632), TX(7633), TX(7634), TX(7635), TX(7152), TX(7636), TX(7637)}) : (equal(k_67010, TX(7656)) ? listed({TX(7638), TX(7639), TX(7640), TX(7641), TX(7642), TX(7643), TX(7139)}) : listed({TX(7644), TX(7645), TX(7646), TX(7647), TX(7648), TX(7649), TX(7650), TX(7651), TX(7652), TX(7653), TX(7654), TX(7655)}))), (equal(k_67010, TX(3895)) ? listed({TX(7658), TX(7659), TX(7660), TX(7661), TX(7658)}) : (equal(k_67010, TX(7656)) ? listed({TX(7662), TX(7663), TX(7664), TX(7665), TX(7666)}) : (equal(k_67010, TX(7657)) ? listed({TX(7667), TX(7668), TX(7633), TX(7160), TX(7632), TX(7669)}) : listed({TX(7670), TX(7671), TX(7672), TX(7673), TX(7674), TX(7160), TX(7675), TX(7676)}))))})});
}
// old 82658
Value w11021(const Call& c) { (void)c;     Value r_67672 = c[0]; 
return Value((9.6 + (5.4 * num(r_67672))));
}
// orchard 82860
Value w11055(const Call& c) { Globals& G = *now_; (void)c;     Value E2_67791 = c[0]; 
for (Walk t156194(listed({Value((-3.0)), Value(0.2), Value(3.2)})); t156194.next();) { Value x_67792 = t156194.now();
(void)({ const Value t156195 = E2_67791; ({ const Value t156196[] = {x_67792, Value(0.0), Value(4.0), Value(5.0), Value((1.0 + (double(i32(num(get(E2_67791, NM(78), SITE(103120)))) & i32(1.0)) * 3.0)))}; invoke(t156195, NM(221), SITE(103121), t156196, uint32_t(5)); }); });
}
(void)({ const Value t156197 = get(E2_67791, NM(601), SITE(103122)); ({ const Value t156198[] = {listed({listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.5), Value(3.1)})}), listed({listed({Value(1.3), Value(0.0)}), listed({Value(0.8), Value(3.1)})})}), ({ const Value t156199 = E2_67791; ({ const Value t156200[] = {G.POST_2397}; invoke(t156199, NM(199), SITE(103123), t156200, uint32_t(1)); }); }), Value(Jmax(1.0, (0.06 * num(get(E2_67791, NM(191), SITE(103124))))))}; invoke(t156197, NM(205), SITE(103125), t156198, uint32_t(3)); }); });
if (less(get(E2_67791, NM(891), SITE(103126)), Value(0.3), 1)) {
{
(void)({ const Value t156201 = E2_67791; ({ const Value t156202[] = {Value(1.0), Value(0.95), made(SHAPE(1691), {TX(771), Value((-1.0)), Value(0.0)}), Value(1.1)}; invoke(t156201, NM(877), SITE(103127), t156202, uint32_t(4)); }); });
(void)({ const Value t156203 = E2_67791; ({ const Value t156204[] = {Value(2.0), Value(2.2), made(SHAPE(1693), {TX(900), TX(235), Value((-1.0)), Value(0.0)})}; invoke(t156203, NM(877), SITE(103128), t156204, uint32_t(3)); }); });
}
}
return undefined;
}
// span 84004
Value w11139(const Call& c) { (void)c;      
return listed({Value((-1.0)), Value(1.0)});
}
// function 86866
Value w11274(const Call& c) { (void)c;   const Value T4_68729 = c.fn->held_()[0];  Value q2_68733 = c[0]; 
return ({ const Value t158670 = T4_68729; ({ const Value t158671[] = {q2_68733}; invoke(t158670, NM(601), SITE(104628), t158671, uint32_t(1)); }); });
}
// hourOf 88293
Value w11375(const Call& c) { (void)c;     Value K_69269 = c[0]; 
return Value(Jmod((Jmod(num(get(get(K_69269, NM(92), SITE(105395)), NM(93), SITE(105396))), 24.0) + 24.0), 24.0));
}
// ginkgo 88318
Value w11388(const Call& c) { Globals& G = *now_; (void)c;     Value d_69300 = c[0]; 
return ({ const Value t159957[] = {d_69300, Value(310.0), Value(330.0), Value(338.0), Value(347.0)}; call(G.span4_2631, undefined, t159957, uint32_t(5)); });
}
// trees 90705
Value w11531(const Call& c) { (void)c;     Value K_70081 = c[0]; Value P14_70082 = c[1]; Value l_70083 = c[2]; Value seed2_70084 = c[3]; 
return ({ const Value t161237 = l_70083; ({ const Value t161238[] = {Value(function(w11532, "", 2, {K_70081, P14_70082, seed2_70084}, 2))}; invoke(t161237, NM(12), SITE(106012), t161238, uint32_t(1)); }); });
}
// grove 91441
Value w11543(const Call& c) { Globals& G = *now_; (void)c;     Value K_70187 = c[0]; Value i_70188 = c[1]; Value T4_70189 = c[2]; 
Value P14_70190 = ({ const Value t161494[] = {K_70187, T4_70189}; call(G.at6_2743, undefined, t161494, uint32_t(2)); }); Value s2_70191 = get(i_70188, NM(72), SITE(106138));
(void)({ const Value t161495[] = {K_70187, P14_70190, listed({listed({Value((-13.0)), Value(14.0), TX(2118)}), listed({Value((-7.0)), Value(20.0), TX(2187)}), listed({Value((-2.0)), Value(23.0), TX(2187)}), listed({Value(3.0), Value(21.0), TX(2187)}), listed({Value(8.0), Value(18.0), TX(2118)}), listed({Value(13.0), Value(15.0), TX(2187)}), listed({Value(17.0), Value(9.0), TX(7775)}), listed({Value((-18.0)), Value(9.0), TX(7775)})}), s2_70191}; call(G.trees_2748, undefined, t161495, uint32_t(4)); });
(void)f3394(K_70187, P14_70190, 2.0, 6.0, made(SHAPE(1757), {s2_70191, Value(false)}));
(void)({ const Value t161496[] = {K_70187, P14_70190, Value((-4.4)), Value(4.2), G.VERM_2624, Value(object())}; call(G.torii_2650, undefined, t161496, uint32_t(6)); });
(void)({ const Value t161497[] = {K_70187, P14_70190, Value(7.0), Value(1.8)}; call(G.lantern_2737, undefined, t161497, uint32_t(4)); });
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
// teafactory 91768
Value w11575(const Call& c) { Globals& G = *now_; (void)c;     Value K_70435 = c[0]; Value i_70436 = c[1]; Value T4_70437 = c[2]; 
Value P14_70438 = ({ const Value t162214[] = {K_70435, T4_70437}; call(G.at6_2743, undefined, t162214, uint32_t(2)); }); Value f3_70439 = ({ const Value t162215[] = {K_70435}; call(G.near6_1913, undefined, t162215, uint32_t(1)); }); Value s2_70440 = get(i_70436, NM(72), SITE(106518));
(void)({ const Value t162216 = P14_70438; ({ const Value t162217[] = {Value((-13.0)), Value(0.0), Value(26.0), Value(6.0), ({ const Value t162218[] = {listed({Value(226.0), Value(224.0), Value(214.0)})}; call(f3_70439, undefined, t162218, uint32_t(1)); })}; invoke(t162216, NM(204), SITE(106519), t162217, uint32_t(5)); }); });
(void)({ const Value t162219 = P14_70438; ({ const Value t162220[] = {listed({listed({Value((-13.6)), Value(5.9)}), listed({Value(0.0), Value(10.0)}), listed({Value(13.6), Value(5.9)})}), ({ const Value t162221[] = {listed({Value(92.0), Value(130.0), Value(98.0)})}; call(f3_70439, undefined, t162221, uint32_t(1)); })}; invoke(t162219, NM(203), SITE(106520), t162220, uint32_t(2)); }); });
(void)({ const Value t162222 = P14_70438; ({ const Value t162223[] = {Value((-2.0)), Value(9.0), Value(4.0), Value(2.0), ({ const Value t162224[] = {listed({Value(200.0), Value(204.0), Value(200.0)})}; call(f3_70439, undefined, t162224, uint32_t(1)); })}; invoke(t162222, NM(204), SITE(106521), t162223, uint32_t(5)); }); });
(void)({ const Value t162225 = P14_70438; ({ const Value t162226[] = {Value((-11.0)), Value(0.6), Value(8.0), Value(3.0), ({ const Value t162227[] = {listed({Value(84.0), Value(96.0), Value(100.0)})}; call(f3_70439, undefined, t162227, uint32_t(1)); })}; invoke(t162225, NM(204), SITE(106522), t162226, uint32_t(5)); }); });
(void)({ const Value t162228 = P14_70438; ({ const Value t162229[] = {Value(2.0), Value(0.0), Value(6.0), Value(4.2), ({ const Value t162230[] = {listed({Value(110.0), Value(118.0), Value(116.0)})}; call(f3_70439, undefined, t162230, uint32_t(1)); })}; invoke(t162228, NM(204), SITE(106523), t162229, uint32_t(5)); }); });
(void)({ const Value t162231 = P14_70438; ({ const Value t162232[] = {TX(7816), Value((-7.0)), Value(4.2), Value(1.3), ({ const Value t162233[] = {listed({Value(52.0), Value(104.0), Value(62.0)})}; call(f3_70439, undefined, t162233, uint32_t(1)); })}; invoke(t162231, NM(60), SITE(106524), t162232, uint32_t(5)); }); });
if (truthy(({ const Value t162239 = ({ const Value t162234 = G.WHEN_2632; ({ const Value t162235[] = {({ const Value t162236[] = {K_70435}; call(G.dayOf2_2627, undefined, t162236, uint32_t(1)); })}; invoke(t162234, NM(1619), SITE(106525), t162235, uint32_t(1)); }); }); truthy(t162239) ? t162239 : Value((less(({ const Value t162237[] = {K_70435}; call(G.dayOf2_2627, undefined, t162237, uint32_t(1)); }), Value(104.0), 1) && less(({ const Value t162238[] = {K_70435}; call(G.dayOf2_2627, undefined, t162238, uint32_t(1)); }), Value(280.0), 0))); }))) {
(void)({ const Value t162240[] = {K_70435, P14_70438, Value(0.0), Value(11.0), Value(1.2), Value(9.0), Value(0.7), s2_70440}; call(G.steam_2688, undefined, t162240, uint32_t(8)); });
}
(void)({ const Value t162241[] = {K_70435, add(get(i_70436, NM(81), SITE(106526)), Value(11.0)), Value((num(get(i_70436, NM(74), SITE(106527))) - 3.0)), TX(2203), Value((-1.0)), s2_70440}; call(G.park3_2746, undefined, t162241, uint32_t(6)); });
(void)({ const Value t162242[] = {K_70435, P14_70438, listed({listed({Value(17.0), Value(6.0), TX(2213)}), listed({Value((-17.0)), Value(8.0), TX(2170)})}), s2_70440}; call(G.trees_2748, undefined, t162242, uint32_t(4)); });
return undefined;
}
// species 94395
Value w11823(const Call& c) { (void)c;     Value r_71914 = c[0]; 
return (less(r_71914, Value(0.74), 0) ? listed({TX(2111), Value(5.0), Value(12.0)}) : (less(r_71914, Value(0.88), 0) ? listed({TX(2118), Value(5.0), Value(9.0)}) : listed({TX(7775), Value(5.0), Value(9.0)})));
}
// r 95725
Value f11924(Value n3_72354, Value i_72355, Value l_72346) { Globals& G = *now_; if (missing(i_72355)) i_72355 = Value(0.0); 
return ({ const Value t167028[] = {get(l_72346, NM(72), SITE(109351)), n3_72354, i_72355}; call(G.hash_29, undefined, t167028, uint32_t(3)); });
}
Value w11924(const Call& c) { (void)c; const Value l_72346 = c.fn->held_()[0]; return Value(f11924(c[0], c[1], l_72346)); }
// function 95743
Value w11928(const Call& c) { (void)c;   const Value f3_72370 = c.fn->held_()[0]; const Value b_72371 = c.fn->held_()[1];  Value i_72401 = c[0]; 
return Value((num(({ Value t167093 = element(f3_72370, i_72401); add(t167093, element(b_72371, i_72401)); })) / 2.0));
}
// function 96818
Value w12080(const Call& c) { (void)c;     Value p_73099 = c[0]; Value q2_73100 = c[1]; 
return Value((num(p_73099) - num(q2_73100)));
}
// ground 97099
Value w12142(const Call& c) { (void)c;   const Value g_73487 = c.fn->held_()[0];   
return Value((num(g_73487) - 0.3));
}
// function 97113
Value w12147(const Call& c) { (void)c;   const Value h4_73491 = c.fn->held_()[0];  Value s2_73509 = c[0]; 
return Value((less(s2_73509, add(get(h4_73491, NM(100), SITE(110415)), Value(12.0)), 1) && less(s2_73509, Value((num(get(h4_73491, NM(169), SITE(110416))) - 12.0)), 0)));
}
// constructor 98134
Value w12294(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t169679 = c[0]; if (t169679.undef()) t169679 = Value(400.0); Value n3_74191 = t169679; 
(void)({ const Value t169681 = ({ const Value t169680[] = {Value((num(n3_74191) * 32.0))}; construct(global(NM(1669), SITE(111231)), t169680, uint32_t(1)); }); set(self, NM(169), t169681, SITE(111232)); t169681; });
(void)({ const Value t169683 = ({ const Value t169682[] = {get(self, NM(169), SITE(111233))}; construct(global(NM(485), SITE(111234)), t169682, uint32_t(1)); }); set(self, NM(154), t169683, SITE(111235)); t169683; });
(void)({ const Value t169685 = ({ const Value t169684[] = {get(self, NM(169), SITE(111236))}; construct(global(NM(1144), SITE(111237)), t169684, uint32_t(1)); }); set(self, NM(818), t169685, SITE(111238)); t169685; });
(void)({ const double t169686 = 0.0; set(self, NM(86), Value(t169686), SITE(111239)); t169686; });
return self;
}
// MID 98865
Value w12314(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3077);
}
// rnd2 99278
Value w12344(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.seed_3050 = ({ double t169874 = G.seed_3050; double(i32(t169874) ^ i32(double(int32_t(u32(G.seed_3050) << (u32(13.0) & 31))))); }));
(void)(G.seed_3050 = ({ double t169875 = G.seed_3050; double(i32(t169875) ^ i32(double(u32(G.seed_3050) >> (u32(17.0) & 31)))); }));
(void)(G.seed_3050 = ({ double t169876 = G.seed_3050; double(i32(t169876) ^ i32(double(int32_t(u32(G.seed_3050) << (u32(5.0) & 31))))); }));
return Value((double(u32(G.seed_3050) >> (u32(0.0) & 31)) / 4294967296.0));
}
// mark 99460
Value w12359(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_74361 = c[0]; Value x_74362 = c[1]; Value dark4_74363 = c[2]; Value kind3_74364 = c[3]; 
Value M6_74365 = get(self, NM(1122), SITE(111447));
if (((((less(n3_74361, Value(0.0), 3) && ({ Value t169982 = element(M6_74365, ((num(n3_74361) * 4.0) + 3.0)); equal(t169982, add(kind3_74364, Value(1.0))); })) && (std::fabs((num(element(M6_74365, ((num(n3_74361) * 4.0) + 2.0))) - num(dark4_74363))) < 0.12)) && less(x_74362, Value((num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0))) - 0.3)), 3)) && ((num(x_74362) - num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)))) < 6.0))) {
{
(void)({ double t169984 = ((num(n3_74361) * 4.0) + 1.0); ({ const double t169983 = Jmax(num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0))), num(x_74362)); put(M6_74365, Value(t169984), Value(t169983)); t169983; }); });
return n3_74361;
}
}
Value from3_74366 = (((less(n3_74361, Value(0.0), 3) && ({ Value t169985 = element(M6_74365, ((num(n3_74361) * 4.0) + 3.0)); equal(t169985, add(kind3_74364, Value(1.0))); })) && ((num(x_74362) - num(element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)))) < 6.0)) ? element(M6_74365, ((num(n3_74361) * 4.0) + 1.0)) : Value((num(x_74362) - 0.12)));
(void)(n3_74361 = get(self, NM(29), SITE(111448)));
(void)({ const double t169987 = ({ Value t169986 = add(get(self, NM(29), SITE(111449)), Value(1.0)); Jmod(num(t169986), G.NM3_3058); }); set(self, NM(29), Value(t169987), SITE(111450)); t169987; });
(void)({ const Value t169988 = from3_74366; put(M6_74365, Value((num(n3_74361) * 4.0)), t169988); t169988; });
(void)({ const Value t169989 = x_74362; put(M6_74365, Value(((num(n3_74361) * 4.0) + 1.0)), t169989); t169989; });
(void)({ const Value t169990 = dark4_74363; put(M6_74365, Value(((num(n3_74361) * 4.0) + 2.0)), t169990); t169990; });
(void)({ double t169992 = ((num(n3_74361) * 4.0) + 3.0); ({ const Value t169991 = add(kind3_74364, Value(1.0)); put(M6_74365, Value(t169992), t169991); t169991; }); });
return n3_74361;
}
// e 100633
Value f12485(Value p_75000, Value side7_74946) { 
return (less(side7_74946, Value(0.0), 0) ? get(p_75000, NM(1628), SITE(112610)) : get(p_75000, NM(1630), SITE(112611)));
}
// function 100854
Value w12526(const Call& c) { (void)c;   const Value face4_75238 = c.fn->held_()[0]; const Value st4_75182 = c.fn->held_()[1];  Value K_75242 = c[0]; 
(void)({ const Value t172080 = ({ const Value t172079 = ({ const Value t172078 = ({ Value t172076; t172076 = ({ const Value t172077 = face4_75238; if (t172077.none()) goto L172075; get(t172077, NM(271), SITE(113356)); }); L172075: t172076; }); truthy(t172078) ? t172078 : get(get(get(st4_75182, NM(32), SITE(113357)), NM(62), SITE(113358)), NM(1332), SITE(113359)); }); truthy(t172079) ? t172079 : get(K_75242, NM(1332), SITE(113360)); }); ({ const Value t172081[] = {K_75242}; call(t172080, undefined, t172081, uint32_t(1)); }); });
return undefined;
}
// at11 100872
Value w12531(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value i_75174 = c.fn->held_()[0]; const Value z_75254 = c.fn->held_()[1];  Value X_75258 = c[0]; 
return (less(get(i_75174, NM(77), SITE(113373)), Value(0.0), 0) ? ({ const Value t172090 = self; ({ const Value t172091[] = {X_75258, z_75254}; invoke(t172090, NM(37), SITE(113371), t172091, uint32_t(2)); }); }) : ({ const Value t172092 = self; ({ const Value t172093[] = {X_75258, z_75254}; invoke(t172092, NM(264), SITE(113372), t172093, uint32_t(2)); }); }));
}
// function 100881
Value w12532(const Call& c) { (void)c;   const Value i_75174 = c.fn->held_()[0];  Value t_75260 = c[0]; 
return Value((((equal(get(t_75260, NM(9), SITE(113374)), TX(97)) && !truthy(get(t_75260, NM(1115), SITE(113375)))) && ({ Value t172094 = get(i_75174, NM(76), SITE(113376)); less(t172094, add(get(t_75260, NM(81), SITE(113377)), Value(70.0)), 1); })) && ({ Value t172095 = get(i_75174, NM(76), SITE(113378)); less(t172095, Value((num(get(t_75260, NM(82), SITE(113379))) - 120.0)), 0); })));
}
// map 101543
Value f12600(Value e_75754, Value yaw_75734) { Globals& G = *now_; 
return listed({({ const Value t173161[] = {Value((num(yaw_75734) - num(get(e_75754, NM(100), SITE(114508)))))}; call(G.wrap_3129, undefined, t173161, uint32_t(1)); }), Value(0.0), Value(({ Value t173162 = get(e_75754, NM(247), SITE(114509)); (num(t173162) / num(get(e_75754, NM(736), SITE(114510)))); })), Value(({ Value t173163 = get(e_75754, NM(247), SITE(114511)); (num(t173163) / num(get(e_75754, NM(176), SITE(114512)))); }))});
}
// function 101685
Value w12630(const Call& c) { (void)c;   const double W6_75857 = num(c.fn->held_()[0]); const double H5_75858 = num(c.fn->held_()[1]);  Value e2_75865 = c[0]; 
(void)({ const double t173343 = W6_75857; set(e2_75865, NM(51), Value(t173343), SITE(114622)); t173343; });
(void)({ const double t173344 = H5_75858; set(e2_75865, NM(338), Value(t173344), SITE(114623)); t173344; });
return ({ const Value t173345 = e2_75865; ({ const Value t173346[] = {TX(304), made(SHAPE(279), {Value(true)})}; invoke(t173345, NM(592), SITE(114624), t173346, uint32_t(2)); }); });
}
// shell2 102744
Value w12664(const Call& c) { Globals& G = *now_; (void)c;     Value s2_76005 = c[0]; 
Value d_76006 = ({ const Value t173534 = G.shells_3166; ({ const Value t173535[] = {s2_76005}; invoke(t173534, NM(147), SITE(114677), t173535, uint32_t(1)); }); });
if (!truthy(d_76006)) {
(void)({ const Value t173536 = G.shells_3166; ({ const Value t173537[] = {s2_76005, (d_76006 = add(add(TX(2295), ({ const Value t173546 = ({ const Value t173544 = ({ Arr* t173538 = array(2); spread(t173538, s2_76005); spread(t173538, ({ const Value t173542 = ({ const Value t173541 = ({ const Value t173539 = s2_76005; ({ const Value t173540[] = {Value(0.0), (truthy(element(element(s2_76005, (num(lengthOf(s2_76005, SITE(114678))) - 1.0)), 0.0)) ? ({ 0.0; undefined; }) : Value((-1.0)))}; invoke(t173539, NM(187), SITE(114679), t173540, uint32_t(2)); }); }); invoke(t173541, NM(177), SITE(114680), nullptr, uint32_t(0)); }); ({ const Value t173543[] = {Value(function(w12665, "", 1, {}, 2))}; invoke(t173542, NM(41), SITE(114681), t173543, uint32_t(1)); }); })); Value{t173538}; }); ({ const Value t173545[] = {Value(function(w12666, "", 1, {}, 2))}; invoke(t173544, NM(41), SITE(114682), t173545, uint32_t(1)); }); }); ({ const Value t173547[] = {TX(2296)}; invoke(t173546, NM(42), SITE(114683), t173547, uint32_t(1)); }); })), TX(2297)))}; invoke(t173536, NM(150), SITE(114684), t173537, uint32_t(2)); }); });
}
return d_76006;
}
// over 103414
Value w12713(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76127 = c[0]; 
(void)({ Arr* t174045 = array(5); t174045->push(P14_76127); t174045->push(Value(56.0)); t174045->push(Value(151.0)); t174045->push(Value(160.0)); spread(t174045, get(G.LTS_3199, NM(2774), SITE(114840))); const Value t174045r = call(G.beam_3196, undefined, t174045->a, uint32_t(t174045->n)); keep(t174045); t174045r; });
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
// nose 105073
Value w12842(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76421 = c[0]; 
(void)({ const Value t175886 = P14_76421; ({ const Value t175887[] = {({ const Value t175888[] = {Value(30.0), Value(88.0), Value(46.0), Value(118.0)}; call(G.bx_3162, undefined, t175888, uint32_t(4)); }), TX(2304)}; invoke(t175886, NM(169), SITE(115345), t175887, uint32_t(2)); }); });
{ double x_76422 = 8.0;
for (; (x_76422 < 112.0); (void)(x_76422 = (x_76422 + 15.0))) {
(void)({ const Value t175890 = P14_76421; ({ const Value t175891[] = {({ const Value t175892[] = {Value(x_76422), Value(146.0), Value((x_76422 + 8.0)), Value(384.0), Value(1.5)}; call(G.bx_3162, undefined, t175892, uint32_t(5)); }), TX(1408), Value(0.18)}; invoke(t175890, NM(169), SITE(115346), t175891, uint32_t(3)); }); });
} }
(void)({ const Value t175893 = P14_76421; ({ const Value t175894[] = {({ const Value t175895[] = {Value(116.0), Value(141.0), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175895, uint32_t(4)); }), TX(1408)}; invoke(t175893, NM(169), SITE(115347), t175894, uint32_t(2)); }); });
(void)({ const Value t175896 = P14_76421; ({ const Value t175897[] = {({ const Value t175898[] = {Value(116.0), Value(389.0), Value(2.6), Value(3.4)}; call(G.ov_3163, undefined, t175898, uint32_t(4)); }), TX(1408)}; invoke(t175896, NM(169), SITE(115348), t175897, uint32_t(2)); }); });
return undefined;
}
// back 106726
Value w12956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76743 = c[0]; 
Value d_76744 = ({ const Value t177748[] = {Value(48.0), Value(44.0), Value(90.0), Value(46.0), Value(5.0)}; call(G.pan_3164, undefined, t177748, uint32_t(5)); });
(void)({ const Value t177749 = P14_76743; ({ const Value t177750[] = {d_76744, Value(0.7), TX(2299), Value(0.8)}; invoke(t177749, NM(156), SITE(115957), t177750, uint32_t(4)); }); });
(void)({ const Value t177751 = P14_76743; ({ const Value t177752[] = {d_76744, Value(48.0), Value(90.0), listed({listed({Value(0.0), TX(1408), Value(0.14)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177751, NM(192), SITE(115958), t177752, uint32_t(4)); }); });
(void)({ const Value t177753 = P14_76743; ({ const Value t177754[] = {({ const Value t177755[] = {Value((-62.0)), Value(62.0), Value(62.0), Value(65.0)}; call(G.bx_3162, undefined, t177755, uint32_t(4)); }), TX(2349), Value(0.9)}; invoke(t177753, NM(154), SITE(115959), t177754, uint32_t(3)); }); });
(void)({ const Value t177756[] = {P14_76743, listed({listed({Value(50.0), Value(68.0)}), listed({Value(61.0), Value(68.0)}), listed({Value(61.0), Value(90.0)}), listed({Value(50.0), Value(90.0)})}), TX(8286), Value(true), Value(1.6), TX(1407)}; call(G.lam_5878, undefined, t177756, uint32_t(6)); });
(void)({ const Value t177757 = P14_76743; ({ const Value t177758[] = {({ const Value t177759[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177759, uint32_t(5)); }), TX(1407)}; invoke(t177757, NM(154), SITE(115960), t177758, uint32_t(2)); }); });
(void)({ const Value t177760 = P14_76743; ({ const Value t177761[] = {({ const Value t177762[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177762, uint32_t(5)); }), Value(30.0), Value(42.0), listed({listed({Value(0.0), TX(1408), Value(0.55)}), listed({Value(0.4), TX(1408), Value(0.1)}), listed({Value(0.6), TX(1551), Value(0.4)}), listed({Value(1.0), TX(1551), Value(0.1)})})}; invoke(t177760, NM(192), SITE(115961), t177761, uint32_t(4)); }); });
(void)({ const Value t177763 = P14_76743; ({ const Value t177764[] = {({ const Value t177765[] = {Value((-60.0)), Value(30.0), Value(60.0), Value(42.0), Value(3.0)}; call(G.bx_3162, undefined, t177765, uint32_t(5)); }), Value(0.5), TX(1408), Value(0.6)}; invoke(t177763, NM(156), SITE(115962), t177764, uint32_t(4)); }); });
(void)({ const Value t177766 = P14_76743; ({ const Value t177767[] = {Value(0.0), Value(54.0), Value(28.0), Value(14.0)}; invoke(t177766, NM(542), SITE(115963), t177767, uint32_t(4)); }); });
for (Walk t177768(listed({Value(16.0), Value(28.0), Value(40.0)})); t177768.next();) { Value x_76745 = t177768.now();
(void)({ const Value t177769 = P14_76743; ({ const Value t177770[] = {({ const Value t177771[] = {x_76745, Value(95.0), Value(2.4)}; call(G.ov_3163, undefined, t177771, uint32_t(3)); }), (equal(x_76745, Value(28.0)) ? TX(1410) : TX(22))}; invoke(t177769, NM(169), SITE(115964), t177770, uint32_t(2)); }); });
}
(void)({ const Value t177772[] = {P14_76743, Value((-34.0)), Value(26.0), Value(2.6)}; call(G.pipe2_3177, undefined, t177772, uint32_t(4)); });
return undefined;
}
// nose 107365
Value w13007(const Call& c) { Globals& G = *now_; (void)c;     Value P14_76863 = c[0]; 
(void)({ const Value t178455[] = {P14_76863, Value((-128.0)), Value(66.0), Value(128.0), Value(112.0)}; call(G.dust_3284, undefined, t178455, uint32_t(5)); });
(void)({ Value t178456 = listed({Value(182.0), Value(116.0), Value(314.0), Value(108.0), Value(22.0), Value((-3.0)), Value(2.0)}); f4056(P14_76863, t178456, TX(35), made(SHAPE(596), {Value(242.0), Value(58.0), Value(1.25), Value(0.0), Value(3.6)})); });
Value d_76864 = ({ const Value t178457[] = {Value(104.0), Value(114.0), Value(121.0), Value(117.0), Value(7.0)}; call(G.pan_3164, undefined, t178457, uint32_t(5)); });
(void)({ const Value t178458 = P14_76863; ({ const Value t178459[] = {d_76864, listed({Value(26.0), Value(29.0), Value(32.0)})}; invoke(t178458, NM(154), SITE(116181), t178459, uint32_t(2)); }); });
(void)({ const Value t178460[] = {P14_76863, TX(166), ({ const Value t178461[] = {Value(68.0), Value(107.6), Value(108.0), Value(116.8), Value(4.0)}; call(G.bx_3162, undefined, t178461, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178460, uint32_t(3)); });
(void)({ const Value t178462[] = {P14_76863, TX(1711), ({ const Value t178463[] = {Value(52.0), Value(107.6), Value(63.0), Value(116.8), Value(2.6)}; call(G.bx_3162, undefined, t178463, uint32_t(5)); })}; call(G.strip2_3279, undefined, t178462, uint32_t(3)); });
(void)({ const Value t178464[] = {P14_76863, Value(66.0), Value(96.0), TX(2318), Value(125.0), Value(118.0)}; call(G.bump2_5881, undefined, t178464, uint32_t(6)); });
(void)({ const Value t178465 = P14_76863; ({ const Value t178466[] = {({ const Value t178467[] = {Value((-34.0)), Value(156.0), Value(34.0), Value(166.0), Value(3.0)}; call(G.bx_3162, undefined, t178467, uint32_t(5)); }), TX(1408), Value(0.8)}; invoke(t178465, NM(154), SITE(116182), t178466, uint32_t(3)); }); });
(void)({ const Value t178468 = P14_76863; ({ const Value t178469[] = {({ const Value t178470[] = {Value((-28.0)), Value(159.0), Value(28.0), Value(163.0), Value(1.0)}; call(G.bx_3162, undefined, t178470, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t178468, NM(154), SITE(116183), t178469, uint32_t(3)); }); });
return undefined;
}
// s 107737
Value w13044(const Call& c) { Globals& G = *now_; (void)c;     Value t_76931 = c[0]; 
return ({ const Value t178808[] = {t_76931, Value(function(w13045, "", 0, {t_76931}, 2))}; call(G.memo_3288, undefined, t178808, uint32_t(2)); });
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
// v 112535
Value f13253(double x_78164, double y_78165, double w_78166, double h4_78167, Value P14_78162) { Globals& G = *now_; 
(void)({ const Value t188531 = P14_78162; ({ const Value t188532[] = {({ const Value t188533[] = {Value(x_78164), Value(y_78165), Value(w_78166), Value(h4_78167), Value(1.0)}; call(G.box6_3371, undefined, t188533, uint32_t(5)); }), TX(1408)}; invoke(t188531, NM(154), SITE(119585), t188532, uint32_t(2)); }); });
{ double i_78168 = 1.0;
for (; (i_78168 < 5.0); (i_78168 = (i_78168 + 1.0))) {
(void)({ const Value t188535 = P14_78162; ({ const Value t188536[] = {glue({TX(2295), Value(((x_78164 - (w_78166 / 2.0)) + 1.0)), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + ((i_78168 * h4_78167) / 5.0))), TX(2296), Value(((x_78164 + (w_78166 / 2.0)) - 1.0)), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + ((i_78168 * h4_78167) / 5.0)))}), Value(0.5), TX(2318), Value(0.55)}; invoke(t188535, NM(156), SITE(119586), t188536, uint32_t(4)); }); });
} }
(void)({ const Value t188537 = P14_78162; ({ const Value t188538[] = {glue({TX(2295), Value(x_78164), TX(25), Value(((y_78165 - (h4_78167 / 2.0)) + 1.0)), TX(2301), Value((h4_78167 - 2.0))}), Value(0.5), TX(2318), Value(0.6)}; invoke(t188537, NM(156), SITE(119587), t188538, uint32_t(4)); }); });
return undefined;
}
// f3 113105
Value f13271(double d_78263, Value x_78261) { 
return glue({TX(2295), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(2296), add(add(x_78261, Value(6.2)), Value(d_78263)), TX(25), Value((66.6 - d_78263)), TX(2312), add(add(x_78261, Value(6.8)), Value(d_78263)), TX(25), Value((66.6 - d_78263)), TX(183), add(add(x_78261, Value(7.0)), Value(d_78263)), TX(25), Value((67.0 - d_78263)), TX(183), add(add(x_78261, Value(7.0)), Value(d_78263)), TX(25), Value(67.6), TX(2312), add(add(x_78261, Value(6.8)), Value(d_78263)), TX(10428), add(add(x_78261, Value(7.6)), Value(d_78263)), TX(10429), add(add(x_78261, Value(8.6)), Value(d_78263)), TX(25), Value(78.6), TX(2312), add(add(x_78261, Value(8.8)), Value(d_78263)), TX(25), Value((79.4 + d_78263)), TX(183), add(add(x_78261, Value(8.4)), Value(d_78263)), TX(25), Value((79.8 + d_78263)), TX(183), add(add(x_78261, Value(7.6)), Value(d_78263)), TX(25), Value((79.8 + d_78263)), TX(2296), Value((num(add(x_78261, Value(2.6))) - d_78263)), TX(25), Value((79.8 + d_78263)), TX(2312), Value((num(add(x_78261, Value(1.8))) - d_78263)), TX(25), Value((79.8 + d_78263)), TX(183), Value((num(add(x_78261, Value(1.4))) - d_78263)), TX(25), Value((79.4 + d_78263)), TX(183), Value((num(add(x_78261, Value(1.2))) - d_78263)), TX(10430), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(10429), Value(((num(x_78261) - 0.6) - d_78263)), TX(10428), Value(((num(x_78261) - 0.6) - d_78263)), TX(10431), Value(((num(x_78261) - 0.6) - d_78263)), TX(25), Value((67.0 - d_78263)), TX(183), Value(((num(x_78261) - 0.4) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(183), Value((num(add(x_78261, Value(0.2))) - d_78263)), TX(25), Value((66.6 - d_78263)), TX(2297)});
}
// function 113509
Value w13287(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_78343 = c.fn->held_()[0];  const Value t190160 = listOf(c[0]); Value c2_78345 = element(t190160, 0.0); Value x_78346 = element(t190160, 1.0); Value i_78347 = c[1]; 
(void)({ const Value t190161 = P14_78343; ({ const Value t190162[] = {glue({TX(2295), x_78346, TX(10569)}), Value(0.5), TX(2318), Value(0.7)}; invoke(t190161, NM(156), SITE(120242), t190162, uint32_t(4)); }); });
(void)({ const Value t190163 = P14_78343; ({ const Value t190164[] = {({ const Value t190165[] = {x_78346, Value(((-22.2) - (Jmod(num(i_78347), 2.0) * 0.6))), Value(1.2), Value(1.8), Value(0.3)}; call(G.box6_3371, undefined, t190165, uint32_t(5)); }), c2_78345}; invoke(t190163, NM(154), SITE(120243), t190164, uint32_t(2)); }); });
return undefined;
}
// vent4 113967
Value w13320(const Call& c) { Globals& G = *now_; (void)c;     Value P14_78533 = c[0]; Value x_78534 = c[1]; Value y_78535 = c[2]; Value w_78536 = c[3]; Value h4_78537 = c[4]; Value t190924 = c[5]; if (t190924.undef()) t190924 = Value(4.0); Value n3_78538 = t190924; Value t190925 = c[6]; if (t190925.undef()) t190925 = Value(0.0); Value up6_78539 = t190925; 
(void)({ const Value t190926 = P14_78533; ({ const Value t190927[] = {({ const Value t190928[] = {x_78534, y_78535, w_78536, h4_78537, Value(0.8)}; call(G.rr_3402, undefined, t190928, uint32_t(5)); }), TX(1408)}; invoke(t190926, NM(154), SITE(120560), t190927, uint32_t(2)); }); });
{ double i_78540 = 1.0;
for (; less(Value(i_78540), n3_78538, 2); (i_78540 = (i_78540 + 1.0))) {
(void)({ const Value t190930 = P14_78533; ({ const Value t190931[] = {glue({TX(2295), add(x_78534, Value(0.9)), TX(25), add(y_78535, Value(({ double t190932 = (num(h4_78537) * i_78540); (t190932 / num(add(n3_78538, Value(1.0)))); }))), TX(2296), Value((num(add(x_78534, w_78536)) - 0.9)), TX(25), add(y_78535, Value(({ double t190933 = (num(h4_78537) * i_78540); (t190933 / num(add(n3_78538, Value(1.0)))); })))}), Value(((num(h4_78537) / num(add(n3_78538, Value(1.0)))) * 0.34)), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t190930, NM(156), SITE(120561), t190931, uint32_t(4)); }); });
} }
if (truthy(up6_78539)) {
(void)({ const Value t190934 = P14_78533; ({ const Value t190935[] = {glue({TX(2295), add(x_78534, Value((num(w_78536) / 2.0))), TX(25), add(y_78535, Value(0.5)), TX(2296), add(x_78534, Value((num(w_78536) / 2.0))), TX(25), Value((num(add(y_78535, h4_78537)) - 0.5))}), Value(0.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(1.0)}; invoke(t190934, NM(156), SITE(120562), t190935, uint32_t(4)); }); });
}
(void)({ const Value t190936 = P14_78533; ({ const Value t190937[] = {({ const Value t190938[] = {x_78534, y_78535, w_78536, h4_78537, Value(0.8)}; call(G.rr_3402, undefined, t190938, uint32_t(5)); }), Value(0.45), listed({Value(70.0), Value(74.0), Value(78.0)}), Value(0.7)}; invoke(t190936, NM(156), SITE(120563), t190937, uint32_t(4)); }); });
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
// lens 117323
Value w13441(const Call& c) { (void)c;     Value P14_79406 = c[0]; Value d_79407 = c[1]; Value y02_79408 = c[2]; Value y12_79409 = c[3]; 
return ({ const Value t196761 = P14_79406; ({ const Value t196762[] = {d_79407, y02_79408, y12_79409, listed({listed({Value(0.0), TX(1408), Value(0.22)}), listed({Value(0.5), TX(1408), Value(0.0)}), listed({Value(1.0), TX(1551), Value(0.16)})})}; invoke(t196761, NM(1710), SITE(122822), t196762, uint32_t(4)); }); });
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
// id 120034
Value f13604(Value m3_80320) { 
return ({ const Value t201705 = ({ Value t201703; t201703 = ({ const Value t201704 = m3_80320; if (t201704.none()) goto L201702; get(t201704, NM(1), SITE(124561)); }); L201702: t201703; }); truthy(t201705) ? t201705 : Value(0.0); });
}
// A_ 120571
Value w13663(const Call& c) { (void)c;     Value K_80522 = c[0]; Value X_80523 = c[1]; 
return ({ const Value t202352 = get(K_80522, NM(90), SITE(125201)); ({ const Value t202353[] = {X_80523}; invoke(t202352, NM(338), SITE(125202), t202353, uint32_t(1)); }); });
}
// function 121713
Value w13751(const Call& c) { (void)c;     Value q2_81172 = c[0]; 
return Value((equal(get(q2_81172, NM(9), SITE(126605)), TX(17)) || equal(get(q2_81172, NM(9), SITE(126606)), TX(18))));
}
// sure 122131
Value w13803(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self; Box* _Ahead_81401 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value name_81495 = c[0]; Value f3_81496 = c[1]; 
{ try {
return call(f3_81496, undefined, nullptr, uint32_t(0));
}
 catch (Thrown& t204675) { (void)t204675; Value e_81497 = t204675.v;
Value T4_81498 = ({ const Value t204677 = _Ahead_81401->v; Value t204676 = get(t204677, NM(2201), SITE(127112)); if (!truthy(t204676)) { t204676 = construct(global(NM(369), SITE(127114)), nullptr, uint32_t(0)); set(t204677, NM(2201), t204676, SITE(127113)); } t204676; }); Value k_81499 = ({ Value t204678 = add(name_81495, TX(2585)); add(t204678, get(e_81497, NM(2312), SITE(127115))); }); Value n3_81500 = ({ const Value t204681 = ({ const Value t204679 = T4_81498; ({ const Value t204680[] = {k_81499}; invoke(t204679, NM(147), SITE(127116), t204680, uint32_t(1)); }); }); truthy(t204681) ? t204681 : Value(0.0); });
(void)({ const Value t204682 = T4_81498; ({ const Value t204683[] = {k_81499, add(n3_81500, Value(1.0))}; invoke(t204682, NM(150), SITE(127117), t204683, uint32_t(2)); }); });
if (!truthy(n3_81500)) {
(void)({ const Value t204684 = global(NM(2151), SITE(127118)); ({ const Value t204685[] = {TX(4466), k_81499, ({ const Value t204691 = ({ const Value t204689 = ({ const Value t204687 = ({ const Value t204686 = get(e_81497, NM(1458), SITE(127119)); truthy(t204686) ? t204686 : TX(26); }); ({ const Value t204688[] = {TX(1718)}; invoke(t204687, NM(45), SITE(127120), t204688, uint32_t(1)); }); }); ({ const Value t204690[] = {Value(1.0), Value(4.0)}; invoke(t204689, NM(187), SITE(127121), t204690, uint32_t(2)); }); }); ({ const Value t204692[] = {TX(183)}; invoke(t204691, NM(42), SITE(127122), t204692, uint32_t(1)); }); })}; invoke(t204684, NM(58), SITE(127123), t204685, uint32_t(3)); }); });
}
return null;
} }
}
// function 122212
Value w13805(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_81537 = c.fn->held_()[0]; const Value s2_81506 = c.fn->held_()[1]; const Value st4_81503 = c.fn->held_()[2];   
return ({ const Value t205289 = get(self, NM(947), SITE(127725)); ({ const Value t205290[] = {self, K_81537, s2_81506, get(st4_81503, NM(898), SITE(127726))}; invoke(t205289, NM(897), SITE(127727), t205290, uint32_t(4)); }); });
}
// function 123817
Value w13982(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_82480 = c.fn->held_()[0];  const Value t207156 = listOf(c[0]); Value b_82481 = element(t207156, 0.0); Value h4_82482 = element(t207156, 1.0); Value c2_82483 = element(t207156, 2.0); 
return ({ Arr* t207157 = array(2); spread(t207157, ({ const Value t207158 = self; ({ const Value t207159[] = {b_82481, h4_82482, o_82480}; invoke(t207158, NM(6), SITE(129435), t207159, uint32_t(3)); }); })); t207157->push(c2_82483); Value{t207157}; });
}
// function 123932
Value w14017(const Call& c) { (void)c;   const Value w_82637 = c.fn->held_()[0]; const Value k2_82648 = c.fn->held_()[1]; const Value h4_82638 = c.fn->held_()[2]; const Value q2_82631 = c.fn->held_()[3]; const Value u_82635 = c.fn->held_()[4]; const Value dx_82649 = c.fn->held_()[5]; const Value v_82636 = c.fn->held_()[6]; const Value dy_82650 = c.fn->held_()[7];  const Value t207475 = listOf(c[0]); Value x_82652 = element(t207475, 0.0); Value y_82653 = element(t207475, 1.0); Value c3_82654 = element(t207475, 2.0); 
double X_82655 = (((num(x_82652) * num(w_82637)) / 2.0) * num(k2_82648)); double Y_82656 = (((num(y_82653) * num(h4_82638)) / 2.0) * num(k2_82648)); Value a2_82657 = ({ const Value t207476 = get(q2_82631, NM(335), SITE(129621)); truthy(t207476) ? t207476 : Value(0.0); });
return listed({Value((num(add(add(u_82635, dx_82649), Value((X_82655 * std::cos(num(a2_82657)))))) - (Y_82656 * std::sin(num(a2_82657))))), add(add(add(v_82636, dy_82650), Value((X_82655 * std::sin(num(a2_82657))))), Value((Y_82656 * std::cos(num(a2_82657))))), c3_82654});
}
// door 125355
Value w14105(const Call& c) { Globals& G = *now_; (void)c;     Value D9_82933 = c[0]; 
(void)({ const Value t209197 = D9_82933; ({ const Value t209198[] = {TX(12879), Value(0.5), TX(1408), Value(0.7)}; invoke(t209197, NM(156), SITE(130431), t209198, uint32_t(4)); }); });
Value I2_82934 = TX(12985);
(void)({ const Value t209199 = D9_82933; ({ const Value t209200[] = {I2_82934, listed({Value(128.0), Value(131.0), Value(128.0)})}; invoke(t209199, NM(154), SITE(130432), t209200, uint32_t(2)); }); });
{ double h4_82935 = 12.0;
for (; (h4_82935 < 27.0); (void)(h4_82935 = (h4_82935 + 2.0))) {
(void)({ const Value t209202 = D9_82933; ({ const Value t209203[] = {listed({listed({Value(7.0), Value(h4_82935)}), listed({Value(60.0), Value(h4_82935)})}), Value(0.3), listed({Value(96.0), Value(99.0), Value(97.0)}), Value(0.4)}; invoke(t209202, NM(156), SITE(130433), t209203, uint32_t(4)); }); });
} }
(void)({ const Value t209204 = D9_82933; ({ const Value t209205[] = {I2_82934, Value(0.4), TX(1408), Value(0.7)}; invoke(t209204, NM(306), SITE(130434), t209205, uint32_t(4)); }); });
(void)({ const Value t209206 = D9_82933; ({ const Value t209207[] = {({ const Value t209208 = D9_82933; ({ const Value t209209[] = {Value(10.0), Value(13.0), Value(20.0), Value(20.4), Value(1.0)}; invoke(t209208, NM(204), SITE(130435), t209209, uint32_t(5)); }); }), TX(1408)}; invoke(t209206, NM(154), SITE(130436), t209207, uint32_t(2)); }); });
(void)({ const Value t209210 = D9_82933; ({ const Value t209211[] = {({ const Value t209212 = D9_82933; ({ const Value t209213[] = {Value(11.4), Value(14.4), Value(18.6), Value(19.0), Value(0.7)}; invoke(t209212, NM(204), SITE(130437), t209213, uint32_t(5)); }); }), TX(2336), Value(0.8), Value(1.0)}; invoke(t209210, NM(154), SITE(130438), t209211, uint32_t(4)); }); });
(void)({ const Value t209214[] = {D9_82933, Value(24.0), Value(21.0), Value(8.0), Value((-3.0))}; call(G.crank5_3662, undefined, t209214, uint32_t(5)); });
(void)({ const Value t209215 = D9_82933; ({ const Value t209216[] = {TX(12986), listed({Value(30.0), Value(32.0), Value(34.0)}), Value(1.0), Value(3.0)}; invoke(t209215, NM(154), SITE(130439), t209216, uint32_t(4)); }); });
(void)({ const Value t209217 = D9_82933; ({ const Value t209218[] = {TX(12987), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t209217, NM(154), SITE(130440), t209218, uint32_t(2)); }); });
(void)({ const Value t209219 = D9_82933; ({ const Value t209220[] = {TX(12987), Value(0.4), TX(1408), Value(0.8)}; invoke(t209219, NM(306), SITE(130441), t209220, uint32_t(4)); }); });
(void)({ const Value t209221[] = {D9_82933, Value(5.0), Value(44.0), Value(5.0)}; call(G.speaker4_3661, undefined, t209221, uint32_t(4)); });
return undefined;
}
// Y 125816
double f14159(Value d_83173, Value cy_83137, Value fy2_83163, double w_83169, Value k_83135) { 
return (num(cy_83137) - (num(add(fy2_83163, Value((std::sin(w_83169) * num(d_83173))))) * num(k_83135)));
}
// lamp 126056
Value w14216(const Call& c) { Globals& G = *now_; (void)c;      
return G.lamp6_3768;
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
// facepalm 127713
Value w14426(const Call& c) { Globals& G = *now_; (void)c;     Value o_83872 = c[0]; Value u_83873 = c[1]; 
return ({ const Value t211450[] = {o_83872, Value(G.STAND2_3829), Value(5.0), Value((18.0 * num(({ const Value t211451[] = {Value((num(u_83873) * 2.0))}; call(G.ease9_3812, undefined, t211451, uint32_t(1)); })))), TX(1968), (less(u_83873, Value(0.25), 1) ? TX(490) : TX(1968))}; call(G.pose2_3845, undefined, t211450, uint32_t(6)); });
}
// pat 127804
Value w14442(const Call& c) { Globals& G = *now_; (void)c;     Value o_83916 = c[0]; Value u_83917 = c[1]; 
(void)({ const Value t211552[] = {o_83916, Value(G.STAND2_3829), Value(3.0), Value(14.0), TX(1968), TX(2563)}; call(G.pose2_3845, undefined, t211552, uint32_t(6)); });
(void)({ const double t211553 = 0.36; put(o_83916, Value(11.0), Value(t211553)); t211553; });
(void)({ const double t211555 = ((-0.12) + ({ double t211554 = (0.06 * std::fabs(std::sin(((num(u_83917) * G.TAU60_3804) * 1.3)))); (t211554 * (less(u_83917, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_83916, Value(12.0), Value(t211555)); t211555; });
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
// inPlay 131514
Value w14691(const Call& c) { (void)c;     Value cars6_85641 = c[0]; 
return ({ const Value t216828 = ({ Arr* t216827 = array(1); spread(t216827, cars6_85641); Value{t216827}; }); ({ const Value t216829[] = {Value(function(w14692, "", 1, {}, 2))}; invoke(t216828, NM(4), SITE(136698), t216829, uint32_t(1)); }); });
}
// function 131563
Value w14718(const Call& c) { Globals& G = *now_; (void)c;     Value p_85672 = c[0]; 
return Value(({ Value t216892 = get(p_85672, NM(1), SITE(136749)); equal(t216892, get(G.D7_3933, NM(907), SITE(136750))); }));
}
// function 131812
Value w14749(const Call& c) { (void)c;   Box* id_85711 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_85727 = c.fn->held_()[1]; Box* x02_85712 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_85713 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way2_85719 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_85715 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_85714 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_85717 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last3_85716 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at11_85721 = c.fn->held_()[9]; Box* W6_85718 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_85720 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_85746 = c[0]; 
if (truthy(({ const Value t217108 = ({ const bool t217105 = !equal(id_85711->v, null); t217105 ? Value(t217105) : get(e_85746, NM(2392), SITE(136968)); }); truthy(t217108) ? t217108 : Value(!truthy(({ const Value t217106 = get(e_85746, NM(3299), SITE(136969)); ({ const Value t217107[] = {TX(13333)}; invoke(t217106, NM(3300), SITE(136970), t217107, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f14746(land_85720);
(void)(id_85711->v = get(e_85746, NM(2220), SITE(136971)));
(void)(x02_85712->v = get(e_85746, NM(2391), SITE(136972)));
(void)(y02_85713->v = get(e_85746, NM(2218), SITE(136973)));
(void)(dx_85714->v = (vx_85715->v = (way2_85719->v = Value(0.0))));
(void)(on13_85717->v = Value(false));
(void)(last3_85716->v = get(e_85746, NM(3306), SITE(136974)));
(void)(W6_85718->v = ({ const Value t217109 = get(call(at11_85721, undefined, nullptr, uint32_t(0)), NM(3272), SITE(136975)); truthy(t217109) ? t217109 : Value(1.0); }));
return undefined;
}
// function 132890
Value w14857(const Call& c) { (void)c;     Value a2_86067 = c[0]; Value b_86068 = c[1]; 
return Value(({ const double t218567 = ({ Value t218565 = get(a2_86067, NM(3359), SITE(138423)); (num(t218565) - num(get(b_86068, NM(3359), SITE(138424)))); }); truthy(t218567) ? t218567 : ({ Value t218566 = get(a2_86067, NM(479), SITE(138425)); (num(t218566) - num(get(b_86068, NM(479), SITE(138426)))); }); }));
}
// function 132973
Value w14872(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value id_86104 = c.fn->held_()[0];  Value x_86107 = c[0]; 
if (!truthy(x_86107)) {
(void)({ const Value t218668 = get(self, NM(2742), SITE(138522)); ({ const Value t218669[] = {id_86104}; invoke(t218668, NM(471), SITE(138523), t218669, uint32_t(1)); }); });
}
return x_86107;
}
// function 133132
Value w14891(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_86164 = c.fn->held_()[0]; const Value m3_86163 = c.fn->held_()[1];  Value buf2_86166 = c[0]; 
(void)({ const bool t218886 = false; set(b_86164, NM(822), Value(t218886), SITE(138750)); t218886; });
if (truthy(({ const Value t218891 = ({ const Value t218889 = ({ const bool t218887 = !truthy(buf2_86166); t218887 ? Value(t218887) : get(b_86164, NM(1993), SITE(138751)); }); truthy(t218889) ? t218889 : Value(!truthy(({ const Value t218888 = self; invoke(t218888, NM(3380), SITE(138752), nullptr, uint32_t(0)); }))); }); truthy(t218891) ? t218891 : Value(({ Value t218890 = get(self, NM(3375), SITE(138753)); !equal(t218890, get(get(self, NM(155), SITE(138754)), NM(3375), SITE(138755))); })); }))) {
{
(void)({ const bool t218892 = true; set(b_86164, NM(1993), Value(t218892), SITE(138756)); t218892; });
return undefined;
}
}
Value c2_86167 = get(self, NM(3375), SITE(138757)); Value s2_86168 = ({ const Value t218893 = c2_86167; invoke(t218893, NM(3399), SITE(138758), nullptr, uint32_t(0)); }); Value g_86169 = ({ const Value t218894 = c2_86167; invoke(t218894, NM(3394), SITE(138759), nullptr, uint32_t(0)); });
(void)({ const Value t218895 = buf2_86166; set(s2_86168, NM(1626), t218895, SITE(138760)); t218895; });
(void)({ const bool t218896 = true; set(s2_86168, NM(905), Value(t218896), SITE(138761)); t218896; });
(void)({ const Value t218897 = element(get(m3_86163, NM(905), SITE(138762)), 0.0); set(s2_86168, NM(3408), t218897, SITE(138763)); t218897; });
(void)({ const Value t218898 = element(get(m3_86163, NM(905), SITE(138764)), 1.0); set(s2_86168, NM(3409), t218898, SITE(138765)); t218898; });
(void)({ const double t218899 = 0.0; set(get(g_86169, NM(590), SITE(138766)), NM(470), Value(t218899), SITE(138767)); t218899; });
(void)({ const Value t218900 = s2_86168; ({ const Value t218901[] = {g_86169}; invoke(t218900, NM(3386), SITE(138768), t218901, uint32_t(1)); }); });
(void)({ const Value t218902 = g_86169; ({ const Value t218903[] = {(equal(get(buf2_86166, NM(3405), SITE(138771)), Value(1.0)) ? get(self, NM(263), SITE(138769)) : get(self, NM(508), SITE(138770)))}; invoke(t218902, NM(3386), SITE(138772), t218903, uint32_t(1)); }); });
(void)({ const Value t218904 = Value(function(w14892, "", 0, {g_86169, s2_86168}, 2)); set(s2_86168, NM(3406), t218904, SITE(138773)); t218904; });
(void)({ const Value t218905 = s2_86168; ({ const Value t218906[] = {Value(0.0), ({ Value t218910 = element(get(m3_86163, NM(905), SITE(138774)), 0.0); add(t218910, Value(({ Value t218909 = ({ const Value t218907 = self; invoke(t218907, NM(1274), SITE(138775), nullptr, uint32_t(0)); }); (num(t218909) * ({ Value t218908 = element(get(m3_86163, NM(905), SITE(138776)), 1.0); (num(t218908) - num(element(get(m3_86163, NM(905), SITE(138777)), 0.0))); })); }))); })}; invoke(t218905, NM(900), SITE(138778), t218906, uint32_t(2)); }); });
(void)({ const Value t218911 = s2_86168; set(b_86164, NM(814), t218911, SITE(138779)); t218911; });
(void)({ const Value t218912 = g_86169; set(b_86164, NM(590), t218912, SITE(138780)); t218912; });
return undefined;
}
// function 133311
Value w14967(const Call& c) { Globals& G = *now_; (void)c;     Value e_86274 = c[0]; 
return Value((({ double t219564 = ({ Value t219561 = ({ const Value t219558 = e_86274; ({ const Value t219559[] = {TX(185)}; invoke(t219558, NM(6), SITE(139160), t219559, uint32_t(1)); }); }); (num(t219561) * (truthy(({ const Value t219560[] = {e_86274, TX(1912), TX(7605)}; call(G.at9_3975, undefined, t219560, uint32_t(3)); })) ? 0.5 : 1.0)); }); (t219564 * num(({ const Value t219562 = e_86274; ({ const Value t219563[] = {Value((-3.0)), Value(3.0)}; invoke(t219562, NM(350), SITE(139161), t219563, uint32_t(2)); }); }))); }) * 0.8));
}
// function 133329
Value w14984(const Call& c) { Globals& G = *now_; (void)c;     Value e_86291 = c[0]; 
return Value((({ Value t219669 = ({ const Value t219666[] = {e_86291, TX(13512)}; call(G.at9_3975, undefined, t219666, uint32_t(2)); }); (num(t219669) * num(({ const Value t219667 = e_86291; ({ const Value t219668[] = {Value(0.0), Value(5.0)}; invoke(t219667, NM(350), SITE(139206), t219668, uint32_t(2)); }); }))); }) * 0.9));
}
// function 133347
Value w15000(const Call& c) { (void)c;     Value e_86307 = c[0]; 
return Value((({ Value t219763 = ({ Value t219760 = ({ const Value t219756 = e_86307; ({ const Value t219757[] = {TX(168), TX(97)}; invoke(t219756, NM(6), SITE(139255), t219757, uint32_t(2)); }); }); add(t219760, Value((0.5 * num(({ const Value t219758 = e_86307; ({ const Value t219759[] = {Value(500.0)}; invoke(t219758, NM(173), SITE(139256), t219759, uint32_t(1)); }); }))))); }); (num(t219763) * num(({ Value t219762 = ({ Value t219761 = get(e_86307, NM(292), SITE(139257)); add(t219761, get(e_86307, NM(3415), SITE(139258))); }); add(t219762, Value((0.1 * num(get(e_86307, NM(223), SITE(139259)))))); }))); }) * 1.1));
}
// function 133372
Value w15023(const Call& c) { (void)c;     Value e_86330 = c[0]; 
return Value((({ double t219922 = ({ Value t219919 = ({ const Value t219915 = e_86330; ({ const Value t219916[] = {TX(1708), TX(97), TX(168)}; invoke(t219915, NM(6), SITE(139332), t219916, uint32_t(3)); }); }); (num(t219919) * num(({ const Value t219917 = e_86330; ({ const Value t219918[] = {Value((-1.0)), Value(3.0)}; invoke(t219917, NM(350), SITE(139333), t219918, uint32_t(2)); }); }))); }); (t219922 * num(add(Value(0.35), ({ const Value t219920 = e_86330; ({ const Value t219921[] = {Value(25.0), Value(195.0)}; invoke(t219920, NM(368), SITE(139334), t219921, uint32_t(2)); }); })))); }) * 0.8));
}
// warm13 133449
Value w15097(const Call& c) { Globals& G = *now_; (void)c;     Value e_86406 = c[0]; 
return ({ const Value t220468[] = {get(e_86406, NM(70), SITE(139584)), Value(25.0), Value(30.0)}; call(G.up3_3973, undefined, t220468, uint32_t(3)); });
}
// function 133542
Value w15131(const Call& c) { (void)c;     Value e_86446 = c[0]; 
return Value(({ double t220555 = ({ Value t220552 = ({ const Value t220546 = e_86446; ({ const Value t220547[] = {TX(1708), TX(1654), TX(97), TX(13486)}; invoke(t220546, NM(6), SITE(139612), t220547, uint32_t(4)); }); }); (num(t220552) * ({ double t220551 = ({ double t220549 = ({ double t220548 = (num(get(e_86446, NM(3415), SITE(139613))) * 2.6); (t220548 + (num(get(e_86446, NM(3414), SITE(139614))) * 2.2)); }); (t220549 + (0.25 * num(get(e_86446, NM(223), SITE(139615))))); }); (t220551 + ({ double t220550 = (truthy(get(e_86446, NM(1290), SITE(139616))) ? 0.9 : 0.0); (t220550 * num(get(e_86446, NM(223), SITE(139617)))); })); })); }); (t220555 * num(({ const Value t220553 = e_86446; ({ const Value t220554[] = {Value(60.0), Value(200.0)}; invoke(t220553, NM(368), SITE(139618), t220554, uint32_t(2)); }); }))); }));
}
// function 133561
Value w15150(const Call& c) { (void)c;     Value e_86465 = c[0]; 
return Value((({ double t220697 = ({ double t220694 = ({ Value t220691 = ({ const Value t220689 = e_86465; ({ const Value t220690[] = {TX(1708)}; invoke(t220689, NM(6), SITE(139682), t220690, uint32_t(1)); }); }); (num(t220691) * double((less(get(e_86465, NM(155), SITE(139683)), Value(1000.0), 1) && less(get(e_86465, NM(155), SITE(139684)), Value(2100.0), 0)))); }); (t220694 * num(({ const Value t220692 = e_86465; ({ const Value t220693[] = {Value(0.0), Value(5.0)}; invoke(t220692, NM(350), SITE(139685), t220693, uint32_t(2)); }); }))); }); (t220697 * num(add(Value(0.4), ({ const Value t220695 = e_86465; ({ const Value t220696[] = {Value(210.0), Value(310.0)}; invoke(t220695, NM(368), SITE(139686), t220696, uint32_t(2)); }); })))); }) * 0.8));
}
// function 133603
Value w15189(const Call& c) { (void)c;     Value e_86504 = c[0]; 
return Value((({ Value t220980 = ({ const Value t220978 = e_86504; ({ const Value t220979[] = {TX(77), TX(97), TX(1654), TX(1760)}; invoke(t220978, NM(6), SITE(139838), t220979, uint32_t(4)); }); }); (num(t220980) * num(get(e_86504, NM(292), SITE(139839)))); }) * 1.0));
}
// year 133766
Value w15280(const Call& c) { Globals& G = *now_; (void)c;   const double doy_86602 = num(c.fn->held_()[0]);  Value a3_86616 = c[0]; Value b_86617 = c[1]; Value t221707 = c[2]; if (t221707.undef()) t221707 = Value(14.0); Value f3_86618 = t221707; 
double n3_86619 = 365.0; double d_86620 = Jmod(((doy_86602 - num(a3_86616)) + n3_86619), n3_86619); double L2_86621 = Jmod(((num(b_86617) - num(a3_86616)) + n3_86619), n3_86619);
return ((d_86620 <= L2_86621) ? Value(1.0) : ({ const Value t221708[] = {Value((1.0 - (Jmin((d_86620 - L2_86621), (n3_86619 - d_86620)) / num(f3_86618))))}; call(G.lim4_3994, undefined, t221708, uint32_t(1)); }));
}
// takes 134496
Value w15370(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_86974 = c[0]; 
Value L2_86975 = ({ const Value t223001 = get(self, NM(3462), SITE(141529)); ({ const Value t223002[] = {name_86974}; invoke(t223001, NM(147), SITE(141530), t223002, uint32_t(1)); }); });
if (!truthy(L2_86975)) {
(void)({ const Value t223003 = get(self, NM(3462), SITE(141531)); ({ const Value t223004[] = {name_86974, (L2_86975 = ({ const Value t223007 = ({ const Value t223005 = global(NM(2), SITE(141532)); ({ const Value t223006[] = {get(self, NM(3327), SITE(141533))}; invoke(t223005, NM(415), SITE(141534), t223006, uint32_t(1)); }); }); ({ const Value t223008[] = {Value(function(w15371, "", 1, {name_86974, self}, 2))}; invoke(t223007, NM(4), SITE(141535), t223008, uint32_t(1)); }); }))}; invoke(t223003, NM(150), SITE(141536), t223004, uint32_t(2)); }); });
}
return L2_86975;
}
// outside 138043
Value w15710(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value T4_88544 = ({ const Value t227854 = get(self, NM(90), SITE(146077)); !truthy(t227854) ? t227854 : get(({ const Value t227853[] = {get(self, NM(90), SITE(146078))}; call(G.liveOf_1422, undefined, t227853, uint32_t(1)); }), NM(555), SITE(146079)); });
return ({ const bool t227857 = !!truthy(T4_88544); !t227857 ? Value(t227857) : ({ const Value t227856 = ({ const Value t227855 = get(T4_88544, NM(37), SITE(146080)); truthy(t227855) ? t227855 : Value(less(get(T4_88544, NM(886), SITE(146081)), Value(0.0), 1)); }); truthy(t227856) ? t227856 : get(T4_88544, NM(1661), SITE(146082)); }); });
}
// function 138718
Value w15794(const Call& c) { Globals& G = *now_; (void)c;     Value b_88850 = c[0]; 
return ({ const Value t228930 = get(b_88850, NM(3546), SITE(147393)); truthy(t228930) ? t228930 : Value(({ Value t228929 = get(b_88850, NM(470), SITE(147394)); less(t228929, Value(G.ON_4112), 1); })); });
}
// pick4 139538
Value w15834(const Call& c) { (void)c;     Value s2_88945 = c[0]; Value a2_88946 = c[1]; 
return element(a2_88946, std::floor(({ double t229168 = f4367(s2_88945); (t229168 * num(lengthOf(a2_88946, SITE(147592)))); })));
}
// shuffle 139541
Value w15837(const Call& c) { (void)c;     Value s2_88952 = c[0]; Value a2_88953 = c[1]; 
Value o_88954 = ({ Arr* t229170 = array(1); spread(t229170, a2_88953); Value{t229170}; });
{ double i_88955 = (num(lengthOf(o_88954, SITE(147593))) - 1.0);
for (; (i_88955 > 0.0); (i_88955 = (i_88955 - 1.0))) {
{
double j_88956 = std::floor(({ double t229172 = f4367(s2_88952); (t229172 * (i_88955 + 1.0)); }));
(void)({ const Value t229173 = listed({element(o_88954, j_88956), element(o_88954, i_88955)}); const Value t229174 = listOf(t229173); ({ const Value t229175 = element(t229174, 0.0); put(o_88954, Value(i_88955), t229175); t229175; }); ({ const Value t229176 = element(t229174, 1.0); put(o_88954, Value(j_88956), t229176); t229176; }); t229173; });
}
} }
return o_88954;
}
// he 139726
Value w15858(const Call& c) { (void)c;     Value r_89001 = c[0]; 
return (equal(get(r_89001, NM(3593), SITE(147629)), TX(1330)) ? TX(13794) : TX(13795));
}
// wayOf 140031
Value w15939(const Call& c) { Globals& G = *now_; (void)c;     Value km_89149 = c[0]; 
return Value(Jmax(num(km_89149), ({ double t229534 = G.EVENINGKM_4260; Jmin(t229534, (num(km_89149) * G.STAND3_4261)); })));
}
// title 140385
Value w15986(const Call& c) { (void)c;      
return TX(13843);
}
// carOf 141308
Value w16145(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89533 = c[0]; 
Value e_89534 = get(s2_89533, NM(1899), SITE(148863));
return (equal(get(e_89534, NM(1965), SITE(148867)), TX(3037)) ? get(s2_89533, NM(1890), SITE(148864)) : ({ const Value t230851 = get(e_89534, NM(878), SITE(148865)); truthy(t230851) ? t230851 : ({ const Value t230850[] = {s2_89533, get(e_89534, NM(1965), SITE(148866))}; call(G.own7_4226, undefined, t230850, uint32_t(2)); }); }));
}
// function 143989
Value w16501(const Call& c) { (void)c;   const Value k_90342 = c.fn->held_()[0]; const Value dB_90343 = c.fn->held_()[1]; const Value at11_90344 = c.fn->held_()[2];  Value t_90345 = c[0]; 
return listed({t_90345, k_90342, dB_90343, at11_90344});
}
// S16 144074
Value w16544(const Call& c) { Globals& G = *now_; (void)c;     Value t_90362 = c[0]; Value a2_90363 = c[1]; Value b_90364 = c[2]; 
return ({ const Value t233444[] = {Value(({ double t233445 = (num(t_90362) - num(a2_90363)); (t233445 / (num(b_90364) - num(a2_90363))); }))}; call(G.ease13_4410, undefined, t233444, uint32_t(1)); });
}
// function 144652
Value w16584(const Call& c) { (void)c;     Value p2_90489 = c[0]; 
(void)({ const Value t233768 = p2_90489; ({ const Value t233769[] = {TX(14657), TX(3702), TX(14658), Value(0.014)}; invoke(t233768, NM(755), SITE(151903), t233769, uint32_t(4)); }); });
(void)({ const Value t233770 = p2_90489; ({ const Value t233771[] = {TX(14659), Value(0.0), TX(3702), Value(0.05)}; invoke(t233770, NM(755), SITE(151904), t233771, uint32_t(4)); }); });
(void)({ const Value t233772 = p2_90489; ({ const Value t233773[] = {Value((-0.29)), Value(0.0), Value(0.2), Value(0.045), TX(14660), Value(1.0)}; invoke(t233772, NM(97), SITE(151905), t233773, uint32_t(6)); }); });
(void)({ const Value t233774 = p2_90489; ({ const Value t233775[] = {Value((-0.285)), Value(0.045), Value(0.19), Value(0.02), TX(2275)}; invoke(t233774, NM(97), SITE(151906), t233775, uint32_t(5)); }); });
(void)({ const Value t233776 = p2_90489; ({ const Value t233777[] = {TX(14661), Value((-0.19)), Value(0.012), Value(0.024), TX(14662)}; invoke(t233776, NM(93), SITE(151907), t233777, uint32_t(5)); }); });
(void)({ const Value t233778 = p2_90489; ({ const Value t233779[] = {Value((-0.29)), Value(0.06), Value(0.05), Value(0.025), TX(14663), Value(1.0), Value(0.01)}; invoke(t233778, NM(97), SITE(151908), t233779, uint32_t(7)); }); });
(void)({ const Value t233780 = p2_90489; ({ const Value t233781[] = {Value(0.1), Value(0.0), Value(0.1), Value(0.012), TX(3698)}; invoke(t233780, NM(97), SITE(151909), t233781, uint32_t(5)); }); });
(void)({ const Value t233782 = p2_90489; ({ const Value t233783[] = {Value(0.09), Value(0.012), Value(0.12), Value(0.012), TX(3711)}; invoke(t233782, NM(97), SITE(151910), t233783, uint32_t(5)); }); });
(void)({ const Value t233784 = p2_90489; ({ const Value t233785[] = {Value(0.13), Value(0.035), Value(0.012), TX(2428)}; invoke(t233784, NM(80), SITE(151911), t233785, uint32_t(4)); }); });
(void)({ const Value t233786 = p2_90489; ({ const Value t233787[] = {Value(0.02), Value(0.14), Value(0.07), Value(0.055), TX(2275), TX(3778), Value(0.008)}; invoke(t233786, NM(97), SITE(151912), t233787, uint32_t(7)); }); });
(void)({ const Value t233788 = p2_90489; ({ const Value t233789[] = {TX(7687), Value(0.055), Value(0.158), Value(0.016), TX(3534)}; invoke(t233788, NM(93), SITE(151913), t233789, uint32_t(5)); }); });
return undefined;
}
// function 144826
Value w16610(const Call& c) { (void)c;   const Value o_90564 = c.fn->held_()[0];  Value p2_90567 = c[0]; 
(void)({ const Value t233998 = p2_90567; ({ const Value t233999[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-0.62))})}), TX(5778), Value(0.014)}; invoke(t233998, NM(156), SITE(152055), t233999, uint32_t(3)); }); });
(void)({ const Value t234000 = p2_90567; ({ const Value t234001[] = {TX(14693), TX(14694)}; invoke(t234000, NM(755), SITE(152056), t234001, uint32_t(2)); }); });
(void)({ const Value t234002 = p2_90567; ({ const Value t234003[] = {TX(14695), (less(o_90564, Value(0.1), 1) ? TX(14696) : TX(14548))}; invoke(t234002, NM(755), SITE(152057), t234003, uint32_t(2)); }); });
if (less(o_90564, Value(0.1), 1)) {
{
(void)({ const Value t234004 = p2_90567; ({ const Value t234005[] = {Value(0.0), Value((-0.95)), Value(0.9), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.42 * num(o_90564))), Value(0.5)}; invoke(t234004, NM(280), SITE(152058), t234005, uint32_t(6)); }); });
(void)({ const Value t234006 = p2_90567; ({ const Value t234007[] = {Value(0.0), Value((-1.8)), Value(1.4), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.17 * num(o_90564))), Value(1.4)}; invoke(t234006, NM(280), SITE(152059), t234007, uint32_t(6)); }); });
}
}
return undefined;
}
// mine3 145019
Value w16645(const Call& c) { (void)c;     Value a2_90674 = c[0]; Value more7_90675 = c[1]; 
return ({ Obj* t234224 = object(3); copyInto(t234224, a2_90674); t234224->put(NM(205), ({ const Value t234225 = get(a2_90674, NM(205), SITE(152275)); ({ const Value t234226[] = {Value(function(w16646, "", 1, {}, 2))}; invoke(t234225, NM(41), SITE(152276), t234226, uint32_t(1)); }); })); t234224->put(NM(6), Value(function(w16647, "at", 1, {a2_90674, more7_90675}, 2))); Value{t234224}; });
}
// at 145131
Value w16665(const Call& c) { Globals& G = *now_; (void)c;   const Value w_90723 = c.fn->held_()[0]; const Value t0_90724 = c.fn->held_()[1]; const double x_90722 = num(c.fn->held_()[2]);  Value t_90725 = c[0]; 
return made(SHAPE(2344), {({ const Value t234306 = w_90723; ({ const Value t234307[] = {t_90725}; invoke(t234306, NM(6), SITE(152325), t234307, uint32_t(1)); }); }), (truthy(({ const Value t234308[] = {t_90725, add(t0_90724, Value(1.4)), add(t0_90724, Value(4.0))}; call(G.on4_4428, undefined, t234308, uint32_t(3)); })) ? listed({Value(function(w16666, "", 1, {Value(x_90722)}, 2))}) : Value(array()))});
}
// at 145225
Value w16697(const Call& c) { (void)c;   const Value h4_90793 = c.fn->held_()[0]; const Value r_90792 = c.fn->held_()[1];  Value t_90796 = c[0]; 
return made(SHAPE(2351), {({ const Value t234562 = h4_90793; ({ const Value t234563[] = {t_90796}; invoke(t234562, NM(6), SITE(152496), t234563, uint32_t(1)); }); }), listed({({ const Value t234564 = r_90792; ({ const Value t234565[] = {t_90796}; invoke(t234564, NM(6), SITE(152497), t234565, uint32_t(1)); }); })})});
}
// function 145234
Value w16700(const Call& c) { Globals& G = *now_; (void)c;     Value c2_90801 = c[0]; 
const Value t234581 = c2_90801; needObject(t234581); Value P14_90802 = get(t234581, NM(601), SITE(152508)); Value w_90803 = ({ const Value t234582[] = {TX(2706), get(P14_90802, NM(420), SITE(152509))}; construct(G.Way2_4405, t234582, uint32_t(2)); });
(void)({ const Value t234587 = ({ const Value t234585 = ({ const Value t234583 = w_90803; ({ const Value t234584[] = {TX(48), Value(0.6)}; invoke(t234583, NM(890), SITE(152510), t234584, uint32_t(2)); }); }); ({ const Value t234586[] = {Value((num(get(get(get(P14_90802, NM(6), SITE(152511)), NM(483), SITE(152512)), NM(0), SITE(152513))) - 0.3)), Value(1.05)}; invoke(t234585, NM(886), SITE(152514), t234586, uint32_t(2)); }); }); ({ const Value t234588[] = {Value(1.0)}; invoke(t234587, NM(613), SITE(152515), t234588, uint32_t(1)); }); });
Value t0_90804 = get(w_90803, NM(93), SITE(152516));
(void)({ const Value t234597 = ({ const Value t234595 = ({ const Value t234593 = ({ const Value t234591 = ({ const Value t234589 = w_90803; ({ const Value t234590[] = {TX(3792), Value(1.4), made(SHAPE(793), {made(SHAPE(2346), {listed({Value(0.36), Value((-0.24))}), Value(0.3)})})}; invoke(t234589, NM(890), SITE(152517), t234590, uint32_t(3)); }); }); ({ const Value t234592[] = {TX(643), Value(1.2)}; invoke(t234591, NM(890), SITE(152518), t234592, uint32_t(2)); }); }); ({ const Value t234594[] = {TX(889), Value(2.4)}; invoke(t234593, NM(890), SITE(152519), t234594, uint32_t(2)); }); }); ({ const Value t234596[] = {get(P14_90802, NM(420), SITE(152520)), Value(1.05)}; invoke(t234595, NM(886), SITE(152521), t234596, uint32_t(2)); }); }); invoke(t234597, NM(82), SITE(152522), nullptr, uint32_t(0)); });
return made(SHAPE(2340), {get(w_90803, NM(93), SITE(152523)), listed({listed({add(t0_90804, Value(2.2)), TX(2706), TX(14716)})}), listed({listed({add(t0_90804, Value(1.2)), TX(6235), Value(0.0), Value(0.9)})}), Value(function(w16701, "at", 1, {w_90803, t0_90804}, 2))});
}
// function 145247
Value w16706(const Call& c) { (void)c;     Value c2_90808 = c[0]; 
return Value(!less(get(c2_90808, NM(463), SITE(152530)), Value(0.0), 1));
}
// mowed 146050
Value w16826(const Call& c) { (void)c;     Value p_91006 = c[0]; Value t_91007 = c[1]; Value run9_91008 = c[2]; 
(void)({ const Value t235208 = p_91006; ({ const Value t235209[] = {Value(0.0), Value(0.36), Value(0.5)}; invoke(t235208, NM(281), SITE(152980), t235209, uint32_t(3)); }); });
double j_91009 = (truthy(run9_91008) ? (std::sin((num(t_91007) * 60.0)) * 0.004) : 0.0);
(void)({ const Value t235210 = p_91006; ({ const Value t235211[] = {Value(0.0), Value(j_91009), Value(function(w16827, "", 1, {}, 2))}; invoke(t235210, NM(404), SITE(152981), t235211, uint32_t(3)); }); });
return undefined;
}
// function 146739
Value w16909(const Call& c) { (void)c;     Value q2_91216 = c[0]; 
return Value(less(({ Value t235782 = ({ const Value t235776 = ({ Value t235774; t235774 = ({ const Value t235775 = get(q2_91216, NM(420), SITE(153420)); if (t235775.none()) goto L235773; get(t235775, NM(1902), SITE(153421)); }); L235773: t235774; }); truthy(t235776) ? t235776 : Value(0.0); }); add(t235782, ({ const Value t235781 = ({ Value t235778; t235778 = ({ const Value t235780 = ({ const Value t235779 = get(q2_91216, NM(420), SITE(153422)); if (t235779.none()) goto L235777; get(t235779, NM(1326), SITE(153423)); }); if (t235780.none()) goto L235777; lengthOf(t235780, SITE(153424)); }); L235777: t235778; }); truthy(t235781) ? t235781 : Value(0.0); })); }), Value(0.0), 1));
}
// mist4 147940
Value w17064(const Call& c) { (void)c;     Value q2_91620 = c[0]; Value col_91621 = c[1]; Value down5_91622 = c[2]; 
return Value(function(w17065, "", 3, {col_91621, q2_91620, down5_91622}, 2));
}
// at 148922
Value w17133(const Call& c) { (void)c;   const Value w_91805 = c.fn->held_()[0]; const Value c2_91804 = c.fn->held_()[1];  Value t_91806 = c[0]; 
Value m3_91807 = ({ const Value t237144 = w_91805; ({ const Value t237145[] = {t_91806}; invoke(t237144, NM(6), SITE(154263), t237145, uint32_t(1)); }); });
if (less(t_91806, Value(7.0), 0)) {
(void)({ Value t237147 = get(m3_91807, NM(601), SITE(154264)); ({ const double t237146 = (0.55 + (0.2 * std::sin((num(t_91806) * 1.6)))); set(t237147, NM(608), Value(t237146), SITE(154265)); t237146; }); });
}
return made(SHAPE(2392), {m3_91807, made(SHAPE(2393), {Value(less(t_91806, Value(6.6), 1))}), (less(t_91806, Value(6.6), 0) ? listed({add(get(get(c2_91804, NM(601), SITE(154266)), NM(420), SITE(154267)), Value(0.2)), Value(1.75)}) : null)});
}
// function 149100
Value w17186(const Call& c) { (void)c;     Value c2_91967 = c[0]; 
return get(get(c2_91967, NM(398), SITE(154617)), NM(898), SITE(154618));
}
// constructor 149612
Value w17264(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value station5_92146 = c[0]; Value t238045 = c[1]; if (t238045.undef()) t238045 = TX(15068); Value folder_92147 = t238045; 
(void)({ const Value t238046 = station5_92146; set(self, NM(92), t238046, SITE(155023)); t238046; });
(void)({ const Value t238047 = folder_92147; set(self, NM(3698), t238047, SITE(155024)); t238047; });
(void)({ const Value t238048 = null; set(self, NM(3699), t238048, SITE(155025)); t238048; });
(void)({ const Value t238049 = construct(global(NM(369), SITE(155026)), nullptr, uint32_t(0)); set(self, NM(3700), t238049, SITE(155027)); t238049; });
(void)({ const Value t238050 = construct(global(NM(428), SITE(155028)), nullptr, uint32_t(0)); set(self, NM(1323), t238050, SITE(155029)); t238050; });
(void)({ const Value t238051 = Value(object()); set(self, NM(1416), t238051, SITE(155030)); t238051; });
(void)({ const Value t238052 = TX(2705); set(self, NM(392), t238052, SITE(155031)); t238052; });
(void)({ const Value t238053 = Value(object()); set(self, NM(1276), t238053, SITE(155032)); t238053; });
(void)({ const Value t238054 = construct(global(NM(428), SITE(155033)), nullptr, uint32_t(0)); set(self, NM(1690), t238054, SITE(155034)); t238054; });
(void)({ const Value t238055 = Value(array()); set(self, NM(1887), t238055, SITE(155035)); t238055; });
(void)({ const double t238056 = 0.0; set(self, NM(894), Value(t238056), SITE(155036)); t238056; });
(void)({ const double t238057 = 0.0; set(self, NM(1520), Value(t238057), SITE(155037)); t238057; });
(void)({ const Value t238058 = get(global(NM(39), SITE(155038)), NM(1275), SITE(155039)); set(self, NM(1274), t238058, SITE(155040)); t238058; });
(void)({ Value t238060; t238060 = ({ const Value t238061 = get(global(NM(1080), SITE(155041)), NM(30), SITE(155042)); if (t238061.none()) goto L238059; const Value t238062 = get(t238061, NM(2215), SITE(155043)); if (t238062.none()) goto L238059; ({ const Value t238063[] = {TX(4618), Value(function(w17265, "", 0, {self}, 2))}; call(t238062, t238061, t238063, uint32_t(2)); }); }); L238059: t238060; });
return self;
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
// function 150335
Value w17373(const Call& c) { (void)c;   const Value P14_92428 = c.fn->held_()[0];  Value p2_92470 = c[0]; 
return f4672(p2_92470, P14_92428, Value(true));
}
// start 151245
Value w17530(const Call& c) { Globals& G = *now_; (void)c;     Value d_92892 = c[0]; 
return made(SHAPE(2372), {TX(15187), listed({({ const Value t240400[] = {d_92892, made(SHAPE(2452), {get(d_92892, NM(392), SITE(157281)), get(d_92892, NM(420), SITE(157282)), Value(17.0), Value(function(w17531, "play", 1, {d_92892}, 2))})}; call(G.at10_4745, undefined, t240400, uint32_t(2)); }), ({ const Value t240401[] = {d_92892, made(SHAPE(2453), {TX(3796), Value(17.4), Value(0.0), Value(function(w17532, "play", 1, {d_92892}, 2))})}; call(G.at10_4745, undefined, t240401, uint32_t(2)); })})});
}
// step 151335
Value w17546(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value dt_92920 = c[0]; 
if (!truthy(({ const Value t240475 = self; invoke(t240475, NM(1193), SITE(157357), nullptr, uint32_t(0)); }))) {
return undefined;
}
Value r_92921 = get(self, NM(304), SITE(157358)); Value a2_92922 = get(r_92921, NM(818), SITE(157359));
(void)({ const Value t240476[] = {dt_92920}; call(superGet(HOMECLASS, NM(370), false, self), self, t240476, uint32_t(1)); });
if (truthy(({ const Value t240479 = ({ const Value t240477 = get(r_92921, NM(912), SITE(157360)); !truthy(t240477) ? t240477 : Value(less(a2_92922, get(r_92921, NM(912), SITE(157361)), 0)); }); !truthy(t240479) ? t240479 : Value(({ Value t240478 = get(r_92921, NM(818), SITE(157362)); less(t240478, get(r_92921, NM(912), SITE(157363)), 3); })); }))) {
(void)({ Value t240481; t240481 = ({ const Value t240482 = get(self, NM(3372), SITE(157364)); const Value t240483 = get(t240482, NM(1780), SITE(157365)); if (t240483.none()) goto L240480; ({ const Value t240484[] = {Value(false)}; call(t240483, t240482, t240484, uint32_t(1)); }); }); L240480: t240481; });
}
return undefined;
}
// tractor 151532
Value w17588(const Call& c) { Globals& G = *now_; (void)c;     Value p_93036 = c[0]; Value t240774 = c[1]; if (t240774.undef()) t240774 = Value(object()); Value o_93037 = t240774; 
Value red_93038 = ({ const Value t240775 = get(o_93037, NM(1067), SITE(157579)); truthy(t240775) ? t240775 : TX(15207); }); Value cream_93039 = TX(15208);
(void)({ const Value t240776 = p_93036; ({ const Value t240777[] = {listed({listed({Value(0.1), Value(0.55)}), listed({Value(2.2), Value(0.55)}), listed({Value(2.25), Value(0.8)}), listed({Value(0.1), Value(0.85)})}), TX(5198)}; invoke(t240776, NM(571), SITE(157580), t240777, uint32_t(2)); }); });
(void)({ const Value t240778 = p_93036; ({ const Value t240779[] = {TX(15209), red_93038}; invoke(t240778, NM(755), SITE(157581), t240779, uint32_t(2)); }); });
(void)({ const Value t240780 = p_93036; ({ const Value t240781[] = {TX(15210), TX(4243)}; invoke(t240780, NM(755), SITE(157582), t240781, uint32_t(2)); }); });
for (Walk t240782(listed({Value(0.86), Value(0.97), Value(1.08)})); t240782.next();) { Value y_93046 = t240782.now();
(void)({ const Value t240783 = p_93036; ({ const Value t240784[] = {listed({listed({Value(1.1), y_93046}), listed({Value(2.05), y_93046})}), TX(15211), Value(0.03)}; invoke(t240783, NM(156), SITE(157583), t240784, uint32_t(3)); }); });
}
(void)({ const Value t240785 = p_93036; ({ const Value t240786[] = {listed({listed({Value(1.5), Value(1.3)}), listed({Value(1.5), Value(1.98)})}), TX(5198), Value(0.07)}; invoke(t240785, NM(215), SITE(157584), t240786, uint32_t(3)); }); });
(void)({ const Value t240787 = p_93036; ({ const Value t240788[] = {listed({listed({Value(0.62), Value(1.3)}), listed({Value(0.36), Value(1.62)})}), TX(4243), Value(0.04)}; invoke(t240787, NM(215), SITE(157585), t240788, uint32_t(3)); }); });
(void)({ const Value t240789 = p_93036; ({ const Value t240790[] = {listed({listed({Value(0.22), Value(1.5)}), listed({Value(0.5), Value(1.74)})}), G.INK17_4758, Value(0.05)}; invoke(t240789, NM(156), SITE(157586), t240790, uint32_t(3)); }); });
(void)({ const Value t240791 = p_93036; ({ const Value t240792[] = {TX(15212), TX(4243)}; invoke(t240791, NM(755), SITE(157587), t240792, uint32_t(2)); }); });
(void)({ const Value t240793 = p_93036; ({ const Value t240794[] = {listed({listed({Value((-0.38)), Value(1.2)}), listed({Value((-0.44)), Value(1.5)})}), TX(4243), Value(0.06)}; invoke(t240793, NM(156), SITE(157588), t240794, uint32_t(3)); }); });
(void)f17589(0.0, 0.72, 16.0, p_93036, cream_93039, red_93038, o_93037);
(void)f17589(2.05, 0.4, 12.0, p_93036, cream_93039, red_93038, o_93037);
(void)({ const Value t240795 = p_93036; ({ const Value t240796[] = {TX(15213), red_93038}; invoke(t240795, NM(755), SITE(157589), t240796, uint32_t(2)); }); });
(void)({ const Value t240797 = p_93036; ({ const Value t240798[] = {Value(2.5), Value(1.2), Value(0.09), TX(15214)}; invoke(t240797, NM(80), SITE(157590), t240798, uint32_t(4)); }); });
return undefined;
}
// last 153211
Value w17797(const Call& c) { (void)c;     Value l_93984 = c[0]; Value t_93985 = c[1]; 
Value q2_93986 = element(l_93984, 0.0);
for (Walk t243226(l_93984); t243226.next();) { Value e_93987 = t243226.now();
if (less(element(e_93987, 0.0), t_93985, 2)) {
(void)(q2_93986 = e_93987);
}
}
return q2_93986;
}
// function 153758
Value w17871(const Call& c) { (void)c;     Value m3_94245 = c[0]; Value n3_94246 = c[1]; 
return Value((num(m3_94245) - num(n3_94246)));
}
// function 154211
Value w17931(const Call& c) { (void)c;     Value p2_94580 = c[0]; 
(void)({ const Value t244742 = p2_94580; ({ const Value t244743[] = {TX(15689), TX(13003)}; invoke(t244742, NM(755), SITE(160313), t244743, uint32_t(2)); }); });
(void)({ const Value t244744 = p2_94580; ({ const Value t244745[] = {TX(15690), TX(4844)}; invoke(t244744, NM(755), SITE(160314), t244745, uint32_t(2)); }); });
(void)({ const Value t244746 = p2_94580; ({ const Value t244747[] = {Value(0.0), Value(0.21), Value(0.165), TX(2464)}; invoke(t244746, NM(80), SITE(160315), t244747, uint32_t(4)); }); });
{ double i_94581 = 0.0;
for (; (i_94581 < 5.0); (i_94581 = (i_94581 + 1.0))) {
(void)({ const Value t244749 = p2_94580; ({ const Value t244750[] = {Value((std::cos((i_94581 * 1.26)) * 0.09)), Value((0.21 + (std::sin((i_94581 * 1.26)) * 0.09))), Value(0.026), TX(1473), Value(0.0)}; invoke(t244749, NM(80), SITE(160316), t244750, uint32_t(5)); }); });
} }
return undefined;
}
// function 154379
Value w17954(const Call& c) { (void)c;      
return Value(0.0);
}
// function 154428
Value w17964(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94642 = c.fn->held_()[0];  Value p2_94652 = c[0]; 
(void)({ const Value t244952[] = {p2_94652}; call(G.bench_3740, undefined, t244952, uint32_t(1)); });
(void)({ const Value t244953 = p2_94652; ({ const Value t244954[] = {Value(0.5), Value(0.88), Value(function(w17965, "", 1, {q2_94642}, 2)), Value(0.0), Value(0.72)}; invoke(t244953, NM(404), SITE(160394), t244954, uint32_t(5)); }); });
(void)({ const Value t244955 = p2_94652; ({ const Value t244956[] = {Value(1.2), Value(0.88), Value(function(w17966, "", 1, {}, 2))}; invoke(t244955, NM(404), SITE(160395), t244956, uint32_t(3)); }); });
return undefined;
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
// tint 154993
Value w18062(const Call& c) { (void)c;     Value c2_94905 = c[0]; 
return c2_94905;
}
// live 155120
Value w18080(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_94942 = c.fn->held_()[0]; const bool T4_94943 = truthy(c.fn->held_()[1]); const Value y02_94945 = c.fn->held_()[2]; const Value draw4_94944 = c.fn->held_()[3]; const Value big3_94946 = c.fn->held_()[4]; const double foot7_94949 = num(c.fn->held_()[5]); const Value bw_94947 = c.fn->held_()[6]; const Value bh_94948 = c.fn->held_()[7];  Value p_94959 = c[0]; Value t_94960 = c[1]; 
(void)({ const Value t245826 = p_94959; ({ const Value t245827[] = {Value(3.3), Value(0.0), Value(function(w18081, "", 1, {q2_94942, Value(T4_94943), y02_94945, draw4_94944, big3_94946, t_94960, Value(foot7_94949), bw_94947, bh_94948}, 2))}; invoke(t245826, NM(404), SITE(160719), t245827, uint32_t(3)); }); });
(void)({ const Value t245828[] = {p_94959, Value(4.75), TX(2596), ({ Obj* t245829 = object(3); t245829->put(NM(93), t_94960); t245829->put(NM(85), Value((-1.0))); copyInto(t245829, (T4_94943 ? ({ Obj* t245830 = object(2); t245830->put(NM(84), (less(t_94960, Value(3.0), 0) ? TX(922) : TX(452))); copyInto(t245830, (less(t_94960, Value(3.0), 3) ? made(SHAPE(793), {made(SHAPE(1233), {listed({({ const Value t245831[] = {Value(0.2), Value(0.52), ({ const Value t245832[] = {t_94960, Value(3.0), Value(3.5)}; call(G.st3_4843, undefined, t245832, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245831, uint32_t(3)); }), ({ const Value t245833[] = {Value((-0.22)), Value((-0.26)), ({ const Value t245834[] = {t_94960, Value(3.0), Value(3.5)}; call(G.st3_4843, undefined, t245834, uint32_t(3)); })}; call(G.mix37_4888, undefined, t245833, uint32_t(3)); })}), listed({Value(0.05), Value((-0.44))}), Value(0.05)})}) : Value(0.0))); Value{t245830}; }) : (less(t_94960, Value(4.4), 0) ? made(SHAPE(793), {made(SHAPE(566), {listed({Value(0.42), Value(((-0.2) + (0.3 * std::sin((M_PI * num(({ const Value t245835[] = {Value(((num(t_94960) - 2.4) / 2.0))}; call(G.clamp49_4887, undefined, t245835, uint32_t(1)); })))))))}), listed({Value(0.36), Value((-0.26))}), Value(0.1)})}) : made(SHAPE(532), {TX(922)})))); Value{t245829}; })}; call(G.man2_4896, undefined, t245828, uint32_t(4)); });
(void)({ const Value t245836[] = {p_94959, Value(1.95), TX(2701), made(SHAPE(2498), {add(t_94960, Value(1.0)), TX(47)})}; call(G.man2_4896, undefined, t245836, uint32_t(4)); });
return undefined;
}
// coatIn 155333
Value w18124(const Call& c) { (void)c;     Value v_95065 = c[0]; 
return (truthy(({ const Value t246107 = regex(TX(12719), ""); ({ const Value t246108[] = {v_95065}; invoke(t246107, NM(186), SITE(160929), t246108, uint32_t(1)); }); })) ? Value(num(v_95065)) : v_95065);
}
// diary 155946
Value w18285(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_95390 = c[0]; 
Box* y_95391 = box(Value(0.0));
(void)({ const Value t247310 = Value(array()); set(self, NM(3763), t247310, SITE(162212)); t247310; });
return made(SHAPE(2551), {TX(3364), listed({TX(2713)}), ({ const Value t247315 = ({ const Value t247313 = ({ const Value t247312 = ({ Arr* t247311 = array(1); spread(t247311, get(v_95390, NM(205), SITE(162213))); Value{t247311}; }); invoke(t247312, NM(177), SITE(162214), nullptr, uint32_t(0)); }); ({ const Value t247314[] = {Value(function(w18286, "", 1, {Value(reinterpret_cast<uint64_t>(y_95391), 0), self}, 2))}; invoke(t247313, NM(41), SITE(162215), t247314, uint32_t(1)); }); }); ({ const Value t247316[] = {TX(26)}; invoke(t247315, NM(42), SITE(162216), t247316, uint32_t(1)); }); })});
}
// function 155952
Value w18290(const Call& c) { Globals& G = *now_; (void)c;     Value r_95396 = c[0]; 
return glue({TX(16100), (truthy(element(r_95396, 3.0)) ? TX(613) : TX(26)), TX(16112), element(r_95396, 0.0), TX(4404), ({ const Value t247341[] = {element(r_95396, 1.0)}; call(G.h3_4931, undefined, t247341, uint32_t(1)); }), TX(4404), element(r_95396, 2.0), TX(4407)});
}
// crowd3 156534
Value w18344(const Call& c) { Globals& G = *now_; (void)c;     Value k_95474 = c[0]; Value v_95475 = c[1]; 
return ({ const Value t247828 = ({ const Value t247824 = ({ const bool t247823 = equal(get(G.S36_4966, NM(988), SITE(162670)), TX(15)); !t247823 ? Value(t247823) : get(get(G.S36_4966, NM(2193), SITE(162671)), NM(2192), SITE(162672)); }); !truthy(t247824) ? t247824 : Value(!truthy(get(G.stand6_4949, NM(1765), SITE(162673)))); }); !truthy(t247828) ? t247828 : ({ const Value t247825 = G.host3_4947; ({ const Value t247826[] = {TX(2552), made(SHAPE(946), {k_95474, Value((num(v_95475) * num(({ Value t247827 = listed({Value(0.0), Value(0.6), Value(1.0), Value(1.3)}); element(t247827, get(get(G.S36_4966, NM(2193), SITE(162674)), NM(2192), SITE(162675))); }))))})}; invoke(t247825, NM(2174), SITE(162676), t247826, uint32_t(2)); }); }); });
}
// helped 156629
Value w18349(const Call& c) { Globals& G = *now_; (void)c;     Value a2_95482 = c[0]; 
if ((!truthy(a2_95482) && !truthy(G.aided_4998))) {
return undefined;
}
Value was_95483 = G.aided_4998;
(void)(G.aided_4998 = (truthy(({ Value t247858; t247858 = ({ const Value t247859 = a2_95482; if (t247859.none()) goto L247857; get(t247859, NM(1657), SITE(162712)); }); L247857: t247858; })) ? a2_95482 : null));
if (truthy(({ const Value t247860 = G.aided_4998; truthy(t247860) ? t247860 : was_95483; }))) {
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
}
for (Walk t247861(({ const Value t247865 = ({ Value t247863; t247863 = ({ const Value t247864 = a2_95482; if (t247864.none()) goto L247862; get(t247864, NM(1868), SITE(162713)); }); L247862: t247863; }); truthy(t247865) ? t247865 : Value(array()); })); t247861.next();) { Value k_95484 = t247861.now();
if (equal(k_95484, TX(7604))) { if (!truthy(G.handOn_5017)) { (void)(G.handSelf_5020 = true);
(void)({ const Value t247866[] = {Value(true)}; call(G.hand4_5021, undefined, t247866, uint32_t(1)); });
 }
 } else { if (((equal(k_95484, TX(2689)) || equal(k_95484, TX(4494))) || equal(k_95484, TX(4492)))) { (void)({ const Value t247867 = G.host3_4947; ({ const Value t247868[] = {TX(4494), made(SHAPE(55), {(equal(k_95484, TX(2689)) ? Value(Jmax(50.0, num(get(get(G.host3_4947, NM(907), SITE(162714)), NM(1739), SITE(162715))))) : ({ const Value t247869 = get(a2_95482, NM(1739), SITE(162716)); truthy(t247869) ? t247869 : Value(0.0); }))})}; invoke(t247867, NM(2174), SITE(162717), t247868, uint32_t(2)); }); });
 } else { (void)({ const Value t247870 = G.host3_4947; ({ const Value t247871[] = {TX(4526), made(SHAPE(55), {Value((equal(k_95484, TX(2544)) ? (-1.0) : 0.0))})}; invoke(t247870, NM(2174), SITE(162718), t247871, uint32_t(2)); }); });
 }
 }
}
return undefined;
}
// function 157250
Value w18472(const Call& c) { (void)c;     Value d_95596 = c[0]; 
return get(d_95596, NM(18), SITE(163242));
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
(void)({ const Value t248759[] = {made(SHAPE(2562), {m3_95681})}; call(G.padPut_5115, undefined, t248759, uint32_t(1)); });
}
}
if (equal(g_95674, TX(82))) {
{
if (equal(k_95675, TX(16577))) {
(void)({ const Value t248760[] = {made(SHAPE(2562), {({ Obj* t248761 = object(2); copyInto(t248761, get(G.pad_5152, NM(41), SITE(163602))); copyInto(t248761, (truthy(num(v_95673)) ? G.STICKS_4111 : made(SHAPE(2563), {get(G.STD_4110, NM(1751), SITE(163603)), get(G.STD_4110, NM(510), SITE(163604)), get(G.STD_4110, NM(522), SITE(163605))}))); Value{t248761}; })})}; call(G.padPut_5115, undefined, t248760, uint32_t(1)); });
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
// runs 157798
Value w18593(const Call& c) { Globals& G = *now_; (void)c;      
return Value((!!truthy(({ Value t249006; t249006 = ({ const Value t249007 = get(G.S36_4966, NM(2158), SITE(163815)); if (t249007.none()) goto L249005; get(t249007, NM(1855), SITE(163816)); }); L249005: t249006; })) && less(get(get(G.host3_4947, NM(907), SITE(163817)), NM(2178), SITE(163818)), Value(0.0), 1)));
}
// seen 157919
Value w18622(const Call& c) { Globals& G = *now_; (void)c;      
{ try {
(void)({ Value t249145; t249145 = ({ const Value t249146 = get(G.rum_5151, NM(3283), SITE(163911)); if (t249146.none()) goto L249144; ({ const Value t249147[] = {TX(4339)}; invoke(t249146, NM(2300), SITE(163912), t249147, uint32_t(1)); }); }); L249144: t249145; });
}
 catch (Thrown& t249143) { (void)t249143; 
} }
(void)f5423();
if (equal(G.sheet8_5089, TX(4440))) {
(void)f5406(G.sheet8_5089, Value(true));
}
if (!truthy(get(G.pad_5152, NM(171), SITE(163913)))) {
(void)({ const Value t249148[] = {null}; call(G.point_5143, undefined, t249148, uint32_t(1)); });
}
return undefined;
}
// function 157945
Value w18640(const Call& c) { Globals& G = *now_; (void)c;      
return call(G.togAbs_5077, undefined, nullptr, uint32_t(0));
}
// function 157953
Value w18644(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const double t249164 = 0.0; set(G.S36_4966, NM(1808), Value(t249164), SITE(163923)); t249164; });
(void)call(G.pedals_5000, undefined, nullptr, uint32_t(0));
return undefined;
}
void endOf57() {}
extern const Place PLACES57[] = {{(const void*)f40, "townfolk.js:62 poly2"},
{(const void*)f71, "leafwork.js:16 make2"},
{(const void*)w112, "germanykit.js:29 lamp"},
{(const void*)w276, "road.js:125 function"},
{(const void*)f326, "road.js:35 wished"}, {(const void*)w326, "road.js:35 wished"},
{(const void*)f361, "road.js:181 laneEnds"}, {(const void*)w361, "road.js:181 laneEnds"},
{(const void*)w419, "roadcars.js:72 function"},
{(const void*)f426, "roadcars.js:89 shine"},
{(const void*)w578, "figure.js:200 crate"},
{(const void*)f637, "fauna.js:291 tail3"},
{(const void*)w657, "wildkin.js:65 function"},
{(const void*)w858, "stationlocal.js:69 function"},
{(const void*)w881, "stationlocal.js:80 function"},
{(const void*)g966, "stationlocal.js:132 function"}, {(const void*)w966, "stationlocal.js:132 function"},
{(const void*)g1147, "stationwild.js:61 function"}, {(const void*)w1147, "stationwild.js:61 function"},
{(const void*)g1265, "stationmoonrest.js:30 function"}, {(const void*)w1265, "stationmoonrest.js:30 function"},
{(const void*)w1291, "stationmoonrest.js:41 function"},
{(const void*)w1400, "stationway.js:37 touch"},
{(const void*)f1494, "carart.js:1176 bow"},
{(const void*)f1602, "carart.js:1419 lorry"},
{(const void*)f1655, "groundwork.js:16 Y"},
{(const void*)g1768, "cloudpaint.js:49 billow"}, {(const void*)w1768, "cloudpaint.js:49 billow"},
{(const void*)f1792, "clouds.js:189 level2"},
{(const void*)f1838, "light.js:105 up6"},
{(const void*)w2077, "roadview.js:644 tone"},
{(const void*)w2159, "roadview.js:267 thing"},
{(const void*)w2179, "roadview.js:538 function"},
{(const void*)f2247, "tow.js:8 joint2"},
{(const void*)f2304, "nevadaview.js:316 porch"},
{(const void*)f2318, "nevadaland.js:48 y"},
{(const void*)f2327, "nevadaland.js:62 groves"},
{(const void*)w2442, "nevadacity.js:161 function"},
{(const void*)w2512, "stalls.js:27 function"},
{(const void*)w2664, "asiaplaces.js:103 function"},
{(const void*)f2700, "africaplaces.js:57 over12"}, {(const void*)w2700, "africaplaces.js:57 over12"},
{(const void*)w2723, "africaplaces.js:104 function"},
{(const void*)f2739, "floridaview.js:67 r"},
{(const void*)w2828, "floridaplaces.js:118 function"},
{(const void*)f2862, "moonlock.js:58 down5"},
{(const void*)f3082, "mooncity.js:251 frontRow"},
{(const void*)f3127, "moonlockview.js:88 locks"},
{(const void*)f3161, "mooncars.js:31 r"},
{(const void*)w3167, "moonrest.js:31 function"},
{(const void*)w3246, "japankit.js:158 function"},
{(const void*)f3248, "japankit.js:167 woods3"},
{(const void*)f3283, "japantokyo.js:71 half5"},
{(const void*)w3313, "japantokyo.js:134 function"},
{(const void*)f3517, "gallery.js:15 F6"},
{(const void*)f3531, "mend.js:10 mend"},
{(const void*)f3547, "stop.js:15 mine4"},
{(const void*)f3579, "form3.js:62 clear"},
{(const void*)f3587, "form3.js:68 rest2"},
{(const void*)w3598, "form3.js:100 function"},
{(const void*)w3620, "form3.js:137 function"},
{(const void*)w3645, "form3.js:114 function"},
{(const void*)w3646, "form3.js:114 function"},
{(const void*)f3686, "form3.js:178 M6"},
{(const void*)f3795, "meet.js:55 quad"},
{(const void*)f3932, "solid.js:62 hub2"},
{(const void*)w3935, "solid.js:64 function"},
{(const void*)f3989, "solid.js:96 leaf4"},
{(const void*)w3999, "solid.js:111 function"},
{(const void*)f4006, "solid.js:115 nt"},
{(const void*)w4098, "fleet.js:10 function"},
{(const void*)w4107, "moonview.js:38 function"},
{(const void*)w4185, "crash.js:137 function"},
{(const void*)f4248, "builder.js:27 did"}, {(const void*)w4248, "builder.js:27 did"},
{(const void*)f4295, "builder.js:14 knows"},
{(const void*)w4298, "builder.js:14 function"},
{(const void*)w4405, "career.js:328 function"},
{(const void*)w4530, "career.js:775 function"},
{(const void*)w4765, "shopollie.js:72 function"},
{(const void*)w4857, "shophome.js:17 function"},
{(const void*)f5211, "shopacts.js:128 patch3"}, {(const void*)w5211, "shopacts.js:128 patch3"},
{(const void*)f5301, "shopbig.js:12 start2"},
{(const void*)w5318, "shopbig.js:34 function"},
{(const void*)w5353, "shopfilm.js:59 function"},
{(const void*)w5514, "noise.js:2 ease"},
{(const void*)w5584, "draw.js:6 F"},
{(const void*)w5625, "draw.js:127 function"},
{(const void*)w5656, "draw.js:187 clear"},
{(const void*)w5663, "draw.js:206 constructor"},
{(const void*)w5754, "dials2.js:164 live"},
{(const void*)w5774, "dials2.js:211 function"},
{(const void*)w5900, "dials.js:68 lin"},
{(const void*)w6011, "dials.js:319 function"},
{(const void*)w6032, "dials.js:349 live"},
{(const void*)w6133, "trains.js:8 n"},
{(const void*)w6164, "form.js:6 see"},
{(const void*)w6206, "water.js:60 list"},
{(const void*)w6237, "germanyview.js:52 whiteship"},
{(const void*)w6252, "germanyview.js:86 function"},
{(const void*)w6296, "germanchurches.js:38 draw"},
{(const void*)w6308, "germanydom.js:6 function"},
{(const void*)w6449, "alpsview.js:143 oldtimers"},
{(const void*)w6471, "alpsview.js:164 anglers"},
{(const void*)w6562, "germanyland.js:6 sandstone"},
{(const void*)w6565, "germanyland.js:8 mesa"},
{(const void*)w6669, "germanylittles.js:8 table"},
{(const void*)w6720, "germanylittles.js:101 plough"},
{(const void*)w6744, "europe.js:24 scots"},
{(const void*)w7124, "figure.js:88 rake"},
{(const void*)w7153, "figure.js:117 skate"},
{(const void*)w7162, "figure.js:127 overone"},
{(const void*)w7164, "figure.js:129 weld"},
{(const void*)w7173, "figure.js:139 joint"},
{(const void*)w7287, "roadyard.js:48 into"},
{(const void*)w7298, "roadyard.js:72 clamp01"},
{(const void*)f7379, "roadstop.js:128 at11"},
{(const void*)w7385, "roadstop.js:134 function"},
{(const void*)g7499, "stationplays.js:83 function"}, {(const void*)w7499, "stationplays.js:83 function"},
{(const void*)g7524, "stationplays.js:99 function"}, {(const void*)w7524, "stationplays.js:99 function"},
{(const void*)w7649, "stationlife.js:122 near3"},
{(const void*)w7708, "stationlife.js:192 behind"},
{(const void*)w7724, "stationlife.js:210 function"},
{(const void*)w7908, "paint.js:81 draw"},
{(const void*)w7972, "carart.js:1329 function"},
{(const void*)w8074, "roadage.js:129 skids"},
{(const void*)w8116, "cloudpaint.js:18 read2"},
{(const void*)w8159, "cloudpaint.js:169 mam"},
{(const void*)w8193, "clouds.js:129 get"},
{(const void*)w8226, "weather.js:100 step"},
{(const void*)w8278, "wild.js:79 draw"},
{(const void*)w8313, "wild.js:139 function"},
{(const void*)w8340, "weatherview.js:57 held"},
{(const void*)w8346, "weatherview.js:67 fronts"},
{(const void*)f8379, "weatherview.js:144 high4"},
{(const void*)w8414, "light.js:142 S5"},
{(const void*)w8435, "stills.js:16 begin"},
{(const void*)w8436, "stills.js:20 clear"},
{(const void*)w8485, "roadview.js:112 alike"},
{(const void*)w8549, "alpssights.js:71 function"},
{(const void*)w8669, "alpsland.js:81 function"},
{(const void*)w8702, "alpslittles.js:4 one3"},
{(const void*)w8712, "alpslittles.js:21 scooters"},
{(const void*)w8733, "alpslittles.js:56 iceposts"},
{(const void*)w8735, "alpslittles.js:58 roped"},
{(const void*)w8789, "nevadaview.js:9 pane2"},
{(const void*)w8845, "nevadaview.js:173 ghosttown"},
{(const void*)w8923, "nevadaview.js:292 shoetree"},
{(const void*)w8931, "nevadaview.js:309 plot"},
{(const void*)w8983, "nevadaland.js:68 over8"},
{(const void*)w8994, "nevadaland.js:102 LIT3"},
{(const void*)w9052, "nevadacanyon.js:21 river"},
{(const void*)w9094, "nevadasights.js:27 saltworks"},
{(const void*)w9098, "nevadasights.js:31 ironflower"},
{(const void*)w9128, "nevadasights.js:68 castlepark"},
{(const void*)w9132, "nevadasights.js:75 school"},
{(const void*)w9137, "nevadasights.js:79 function"},
{(const void*)w9246, "nevadalittles.js:36 saltcamp"},
{(const void*)w9275, "nevadalittles.js:80 function"},
{(const void*)w9433, "nevada.js:4 day9"},
{(const void*)w9491, "africaplants.js:32 marula"},
{(const void*)w9529, "africalittles.js:4 some"},
{(const void*)w9732, "stalls.js:8 bank3"},
{(const void*)w9734, "stalls.js:9 function"},
{(const void*)w9802, "africamarket.js:35 function"},
{(const void*)w9987, "asiaview.js:407 function"},
{(const void*)f9995, "asiaview.js:418 mat5"}, {(const void*)w9995, "asiaview.js:418 mat5"},
{(const void*)f10076, "asiaplaces.js:203 ring5"},
{(const void*)w10117, "africaplaces.js:7 flip"},
{(const void*)w10214, "africaplaces.js:203 function"},
{(const void*)w10299, "africa.js:166 species"},
{(const void*)w10360, "asiabazaar.js:58 function"},
{(const void*)w10361, "asiabazaar.js:58 function"},
{(const void*)w10526, "floridaview.js:202 function"},
{(const void*)w10598, "floridaview.js:282 armadillo"},
{(const void*)w10741, "floridaplaces.js:231 function"},
{(const void*)w10747, "floridaplaces.js:238 bigwheel"},
{(const void*)w10762, "floridaplaces.js:251 S0"},
{(const void*)w10806, "floridacity.js:8 inTown"},
{(const void*)w10827, "floridacity.js:44 function"},
{(const void*)w10855, "florida.js:45 species"},
{(const void*)w10893, "florida.js:121 function"},
{(const void*)w11021, "moontown.js:45 old"},
{(const void*)w11055, "moontown.js:81 orchard"},
{(const void*)w11139, "mooncity.js:127 span"},
{(const void*)w11274, "moonstation.js:71 function"},
{(const void*)w11375, "japankit.js:7 hourOf"},
{(const void*)w11388, "japankit.js:16 ginkgo"},
{(const void*)w11531, "japansights.js:12 trees"},
{(const void*)w11543, "japanplaces.js:18 grove"},
{(const void*)w11568, "japanplaces.js:40 waterfall"},
{(const void*)w11575, "japanplaces.js:48 teafactory"},
{(const void*)w11823, "japan.js:77 species"},
{(const void*)f11924, "rails.js:61 r"}, {(const void*)w11924, "rails.js:61 r"},
{(const void*)w11928, "rails.js:68 function"},
{(const void*)w12080, "moon.js:84 function"},
{(const void*)w12142, "moon.js:138 ground"},
{(const void*)w12147, "moon.js:140 function"},
{(const void*)w12294, "form3.js:89 constructor"},
{(const void*)w12314, "meet.js:1 MID"},
{(const void*)w12344, "loose.js:5 rnd2"},
{(const void*)w12359, "loose.js:46 mark"},
{(const void*)f12485, "scene.js:137 e"},
{(const void*)w12526, "scene.js:178 function"},
{(const void*)w12531, "scene.js:181 at11"},
{(const void*)w12532, "scene.js:184 function"},
{(const void*)f12600, "sky.js:62 map"},
{(const void*)w12630, "pen.js:31 function"},
{(const void*)w12664, "traffic.js:15 shell2"},
{(const void*)w12713, "traffic.js:138 over"},
{(const void*)w12838, "traffic.js:360 back"},
{(const void*)w12842, "traffic.js:363 nose"},
{(const void*)w12956, "traffic.js:574 back"},
{(const void*)w13007, "traffic.js:650 nose"},
{(const void*)w13044, "eight.js:12 s"},
{(const void*)w13108, "eight.js:630 dash"},
{(const void*)f13253, "street.js:97 v"},
{(const void*)f13271, "street.js:277 f3"},
{(const void*)w13287, "street.js:416 function"},
{(const void*)w13320, "icons.js:25 vent4"},
{(const void*)w13411, "cars3.js:199 dash"},
{(const void*)w13441, "cars2.js:3 lens"},
{(const void*)w13500, "groupc.js:123 dash"},
{(const void*)f13604, "maker.js:31 id"},
{(const void*)w13663, "herd.js:38 A_"},
{(const void*)w13751, "others.js:44 function"},
{(const void*)w13803, "view.js:27 sure"},
{(const void*)w13805, "view.js:42 function"},
{(const void*)w13982, "room.js:26 function"},
{(const void*)w14017, "room.js:60 function"},
{(const void*)w14105, "cars2.js:57 door"},
{(const void*)f14159, "glass.js:23 Y"},
{(const void*)w14216, "shopthings.js:1 lamp"},
{(const void*)w14272, "shopthings.js:51 hub"},
{(const void*)w14402, "heat.js:17 draw"},
{(const void*)w14426, "scene.js:132 facepalm"},
{(const void*)w14442, "scene.js:148 pat"},
{(const void*)w14458, "scene.js:182 clip"},
{(const void*)w14691, "order.js:3 inPlay"},
{(const void*)w14718, "profile.js:11 function"},
{(const void*)w14749, "garage.js:40 function"},
{(const void*)w14857, "crowd.js:241 function"},
{(const void*)w14872, "crowd.js:260 function"},
{(const void*)w14891, "crowd.js:290 function"},
{(const void*)w14967, "surroundlife.js:76 function"},
{(const void*)w14984, "surroundlife.js:94 function"},
{(const void*)w15000, "surroundlife.js:111 function"},
{(const void*)w15023, "surroundlife.js:135 function"},
{(const void*)w15097, "surroundlife.js:206 warm13"},
{(const void*)w15131, "surround.js:39 function"},
{(const void*)w15150, "surround.js:58 function"},
{(const void*)w15189, "surround.js:99 function"},
{(const void*)w15280, "surround.js:186 year"},
{(const void*)w15370, "station.js:67 takes"},
{(const void*)w15710, "tour.js:56 outside"},
{(const void*)w15794, "pad.js:37 function"},
{(const void*)w15834, "career.js:19 pick4"},
{(const void*)w15837, "career.js:20 shuffle"},
{(const void*)w15858, "career.js:160 he"},
{(const void*)w15939, "career.js:321 wayOf"},
{(const void*)w15986, "career.js:452 title"},
{(const void*)w16145, "career.js:608 carOf"},
{(const void*)w16501, "shopway.js:18 function"},
{(const void*)w16544, "shopunder.js:4 S16"},
{(const void*)w16584, "shopollie.js:79 function"},
{(const void*)w16610, "shopollie.js:103 function"},
{(const void*)w16645, "shopollie.js:137 mine3"},
{(const void*)w16665, "shopollie.js:178 at"},
{(const void*)w16697, "shopollie.js:186 at"},
{(const void*)w16700, "shopollie.js:188 function"},
{(const void*)w16706, "shopollie.js:191 function"},
{(const void*)w16826, "shophome.js:39 mowed"},
{(const void*)w16909, "shophome.js:137 function"},
{(const void*)w17064, "shoppaint.js:22 mist4"},
{(const void*)w17133, "shoplife.js:27 at"},
{(const void*)w17186, "shoplife.js:43 function"},
{(const void*)w17264, "shopsound.js:20 constructor"},
{(const void*)w17294, "shopsound.js:49 begin"},
{(const void*)w17373, "shop.js:86 function"},
{(const void*)w17530, "shopbig.js:61 start"},
{(const void*)w17546, "shopfilm.js:29 step"},
{(const void*)w17588, "firstplaces.js:21 tractor"},
{(const void*)w17797, "tin.js:34 last"},
{(const void*)w17871, "lastweek.js:54 function"},
{(const void*)w17931, "weekcard.js:65 function"},
{(const void*)w17954, "weekcard.js:92 function"},
{(const void*)w17964, "weekcard.js:99 function"},
{(const void*)w18056, "weekcard.js:158 live"},
{(const void*)w18062, "weekcard.js:163 tint"},
{(const void*)w18080, "weekcard.js:175 live"},
{(const void*)w18124, "careerview.js:8 coatIn"},
{(const void*)w18285, "careerview.js:239 diary"},
{(const void*)w18290, "careerview.js:240 function"},
{(const void*)w18344, "main.js:153 crowd3"},
{(const void*)w18349, "main.js:185 helped"},
{(const void*)w18472, "main.js:298 function"},
{(const void*)w18538, "main.js:351 function"},
{(const void*)w18593, "main.js:407 runs"},
{(const void*)w18622, "main.js:428 seen"},
{(const void*)w18640, "main.js:429 function"},
{(const void*)w18644, "main.js:429 function"},
{(const void*)endOf57, nullptr}};
extern const size_t PLACED57 = sizeof PLACES57 / sizeof(Place);
