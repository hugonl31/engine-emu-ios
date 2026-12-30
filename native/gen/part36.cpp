#include "game.hpp"
// hull 9875
Value f80(Value p_7561) { 
(void)({ const Value t742 = p_7561; ({ const Value t743[] = {Value(function(w81, "", 2, {}, 2))}; invoke(t742, NM(67), SITE(593), t743, uint32_t(1)); }); });

return ({ Arr* t744 = array(2); spread(t744, f83(p_7561)); spread(t744, f83(({ const Value t746 = ({ Arr* t745 = array(1); spread(t745, p_7561); Value{t745}; }); invoke(t746, NM(201), SITE(594), nullptr, uint32_t(0)); }))); Value{t744}; });
}
// make2 9984
Value f85(Value name_7594, Value sh3_7595, double s2_7596) { Globals& G = *now_; 
Value kind3_7597 = element(G.KIND2_369, name_7594); Value out10_7598 = made(SHAPE(17), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_7597)) {
return null;
}
Value all6_7599 = ({ const Value t776 = get(sh3_7595, NM(208), SITE(606)); truthy(t776) ? t776 : listed({sh3_7595}); }); Value low9_7600 = (truthy(get(sh3_7595, NM(209), SITE(608))) ? element(({ const Value t777[] = {listed({get(sh3_7595, NM(209), SITE(607))})}; call(G.box_373, undefined, t777, uint32_t(1)); }), 3.0) : Value(((equal(name_7594, TX(88)) || equal(kind3_7597, TX(89))) ? 0.0 : 0.1))); Value leafy_7602 = (equal(lengthOf(all6_7599, SITE(610)), Value(1.0)) ? all6_7599 : ({ const Value t778 = all6_7599; ({ const Value t779[] = {Value(function(w87, "", 1, {kind3_7597, sh3_7595, all6_7599, name_7594}, 2))}; invoke(t778, NM(52), SITE(609), t779, uint32_t(1)); }); })); Value wood4_7603 = (less(lengthOf(all6_7599, SITE(612)), Value(1.0), 1) ? ({ const Value t780 = all6_7599; ({ const Value t781[] = {Value(function(w88, "", 1, {sh3_7595, all6_7599, name_7594, kind3_7597}, 2))}; invoke(t780, NM(52), SITE(611), t781, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_7602, SITE(613)))) {
return null;
}
const Value t783 = listOf(({ const Value t782[] = {leafy_7602}; call(G.box_373, undefined, t782, uint32_t(1)); })); Value x02_7604 = element(t783, 0.0); Value x12_7605 = element(t783, 1.0); Box* y02_7606 = box(element(t783, 2.0)); Value y12_7607 = element(t783, 3.0);
if (!truthy(get(sh3_7595, NM(208), SITE(614)))) {
(void)(y02_7606->v = Value(Jmax(num(y02_7606->v), num(low9_7600))));
}
double W8_7608 = (num(x12_7605) - num(x02_7604)); double H6_7609 = (num(y12_7607) - num(y02_7606->v));
if (equal(kind3_7597, TX(90))) {
{
double r_7629 = (Jmin(W8_7608, (H6_7609 * 1.3)) * ((equal(name_7594, TX(88)) || equal(name_7594, TX(91))) ? 0.17 : 0.135)); double G16_7630 = (r_7629 * 1.55);
double i_7631 = 0.0;
{ Value gy_7632 = add(y02_7606->v, Value((r_7629 * 0.5)));
for (; less(gy_7632, y12_7607, 0); (void)(gy_7632 = add(gy_7632, Value((G16_7630 * 0.8))))) {
{ Value gx_7633 = ({ Value t786 = add(x02_7604, Value((r_7629 * 0.4))); add(t786, Value(((double(i32(i_7631) & i32(1.0)) * G16_7630) * 0.5))); });
for (; less(gx_7633, x12_7605, 0); (void)(gx_7633 = add(gx_7633, Value(G16_7630)))) {
{
(i_7631 = (i_7631 + 1.0));
Value cx_7634 = ({ Value t787 = gx_7633; add(t787, Value((((num(f91(Value(i_7631), 1.0, s2_7596)) - 0.5) * G16_7630) * 1.15))); }); Value cy_7635 = ({ Value t788 = gy_7632; add(t788, Value((((num(f91(Value(i_7631), 2.0, s2_7596)) - 0.5) * G16_7630) * 1.2))); });
if ((!truthy(f89(cx_7634, cy_7635, y02_7606, leafy_7602)) || less(f91(Value(i_7631), 3.0, s2_7596), Value(0.2), 0))) {
continue;
}
double R3_7636 = (r_7629 * (0.55 + (0.85 * num(f91(Value(i_7631), 4.0, s2_7596))))); double up6_7637 = ((num(cy_7635) - num(y02_7606->v)) / H6_7609);
if (truthy(({ const Value t789 = f89(cx_7634, Value((num(cy_7635) - (R3_7636 * 0.5))), y02_7606, leafy_7602); !truthy(t789) ? t789 : Value(less(f91(Value(i_7631), 5.0, s2_7596), Value((1.05 - (0.5 * up6_7637))), 0)); }))) {
{
Value l_7638 = Value(array()); double tilt2_7639 = ((num(f91(Value(i_7631), 8.0, s2_7596)) - 0.5) * 0.5); double A3_7640 = (1.08 + (0.16 * num(f91(Value(i_7631), 7.0, s2_7596)))); double B12_7641 = (0.84 - (0.22 * num(f91(Value(i_7631), 9.0, s2_7596))));
{ double e_7642 = 0.0;
for (; (e_7642 <= 5.0); (e_7642 = (e_7642 + 1.0))) {
{
double a2_7643 = (M_PI * (A3_7640 + ((B12_7641 * e_7642) / 5.0)));
(void)({ const Value t791 = l_7638; ({ const Value t792[] = {listed({add(cx_7634, Value((std::cos(a2_7643) * R3_7636))), add(add(cy_7635, Value(((std::sin(a2_7643) * R3_7636) * 0.74))), Value(((std::cos(a2_7643) * R3_7636) * tilt2_7639)))})}; invoke(t791, NM(2), SITE(615), t792, uint32_t(1)); }); });
}
} }
{ double e_7644 = 4.0;
for (; (e_7644 > 0.0); (e_7644 = (e_7644 - 1.0))) {
{
double a2_7645 = (M_PI * (A3_7640 + ((B12_7641 * e_7644) / 5.0))); Value v_7646 = ({ Value t795 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t795, double(i32(({ double t794 = e_7644; (t794 + i_7631); })) & i32(3.0))); });
(void)({ const Value t796 = l_7638; ({ const Value t797[] = {listed({add(cx_7634, Value(((std::cos(a2_7645) * R3_7636) * 0.9))), add(add(cy_7635, Value(((std::sin(a2_7645) * R3_7636) * num(v_7646)))), Value(((std::cos(a2_7645) * R3_7636) * tilt2_7639)))})}; invoke(t796, NM(2), SITE(616), t797, uint32_t(1)); }); });
}
} }
(void)({ const Value t798 = get(out10_7598, NM(203), SITE(617)); ({ const Value t799[] = {f92(cx_7634, cy_7635, l_7638, y02_7606, leafy_7602)}; invoke(t798, NM(2), SITE(618), t799, uint32_t(1)); }); });
}
}
for (Walk t800(listed({Value(0.0), Value(1.0)})); t800.next();) { Value o_7647 = t800.now();
{
double d_7648 = (truthy(o_7647) ? 1.0 : (-1.0)); Value side7_7649 = ({ const Value t801[] = {Value((0.5 + ((d_7648 * (num(cx_7634) - (num(add(x02_7604, x12_7605)) / 2.0))) / W8_7608)))}; call(G.clamp4_220, undefined, t801, uint32_t(1)); });
if (({ Value t802 = f91(Value(i_7631), 6.0, s2_7596); less(t802, Value(((0.16 + (0.5 * up6_7637)) + (0.42 * num(side7_7649)))), 1); })) {
continue;
}
Value l_7650 = Value(array()); double m3_7651 = (M_PI * (0.5 - (d_7648 * 0.13)));
{ double e_7652 = 0.0;
for (; (e_7652 <= 5.0); (e_7652 = (e_7652 + 1.0))) {
{
double a2_7653 = (m3_7651 + (((e_7652 / 5.0) - 0.5) * 2.1));
(void)({ const Value t804 = l_7650; ({ const Value t805[] = {listed({add(cx_7634, Value(((std::cos(a2_7653) * R3_7636) * (truthy(double(i32(e_7652) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_7635, Value(((std::sin(a2_7653) * R3_7636) * (truthy(double(i32(e_7652) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t804, NM(2), SITE(619), t805, uint32_t(1)); }); });
}
} }
{ double e_7654 = 4.0;
for (; (e_7654 > 0.0); (e_7654 = (e_7654 - 1.0))) {
{
double a2_7655 = (m3_7651 + (((e_7654 / 5.0) - 0.5) * 2.1));
(void)({ const Value t807 = l_7650; ({ const Value t808[] = {listed({add(cx_7634, Value(((std::cos(a2_7655) * R3_7636) * 0.6))), add(cy_7635, Value(((std::sin(a2_7655) * R3_7636) * (truthy(double(i32(e_7654) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t807, NM(2), SITE(620), t808, uint32_t(1)); }); });
}
} }
(void)({ const Value t809 = element(get(out10_7598, NM(204), SITE(621)), o_7647); ({ const Value t810[] = {f92(cx_7634, cy_7635, l_7650, y02_7606, leafy_7602)}; invoke(t809, NM(2), SITE(622), t810, uint32_t(1)); }); });
}
}
{ double e_7656 = 0.0;
for (; (e_7656 < 2.0); (e_7656 = (e_7656 + 1.0))) {
{
double a2_7657 = ({ Value t813 = ({ double t812 = i_7631; f91(Value(t812), (10.0 + e_7656), s2_7596); }); (num(t813) * G.TAU6_368); }); Value x_7658 = add(cx_7634, Value(((std::cos(a2_7657) * R3_7636) * 1.05))); Value y_7659 = add(cy_7635, Value(((std::sin(a2_7657) * R3_7636) * 0.8))); double q2_7660 = (r_7629 * (0.15 + (0.08 * num(({ double t814 = i_7631; f91(Value(t814), (14.0 + e_7656), s2_7596); }))))); double t_7661 = (num(({ double t815 = i_7631; f91(Value(t815), (17.0 + e_7656), s2_7596); })) * 3.0);
if (!truthy(f89(x_7658, y_7659, y02_7606, leafy_7602))) {
continue;
}
Value l_7662 = listed({listed({Value((num(x_7658) - (std::cos(t_7661) * q2_7660))), Value((num(y_7659) - (std::sin(t_7661) * q2_7660)))}), listed({add(x_7658, Value(((std::sin(t_7661) * q2_7660) * 0.5))), Value((num(y_7659) - ((std::cos(t_7661) * q2_7660) * 0.5)))}), listed({add(x_7658, Value((std::cos(t_7661) * q2_7660))), add(y_7659, Value(((std::sin(t_7661) * q2_7660) * 1.3)))})});
if (({ double t817 = ((num(y_7659) - num(y02_7606->v)) / H6_7609); (t817 > (0.3 + (0.4 * num(({ double t816 = i_7631; f91(Value(t816), (20.0 + e_7656), s2_7596); }))))); })) {
for (Walk t818(listed({Value(0.0), Value(1.0)})); t818.next();) { Value o_7663 = t818.now();
{
if (less(({ const Value t819[] = {Value((0.5 + (({ double t820 = (truthy(o_7663) ? 1.0 : (-1.0)); (t820 * (num(x_7658) - (num(add(x02_7604, x12_7605)) / 2.0))); }) / W8_7608)))}; call(G.clamp4_220, undefined, t819, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t821 = element(get(out10_7598, NM(205), SITE(623)), o_7663); ({ const Value t822[] = {l_7662}; invoke(t821, NM(2), SITE(624), t822, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t823 = get(out10_7598, NM(203), SITE(625)); ({ const Value t824[] = {l_7662}; invoke(t823, NM(2), SITE(626), t824, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t825 = leafy_7602; ({ const Value t826[] = {Value(function(w94, "", 2, {Value(r_7629), Value(reinterpret_cast<uint64_t>(y02_7606), 0), Value(H6_7609), wood4_7603, out10_7598, Value(s2_7596), leafy_7602}, 2))}; invoke(t825, NM(21), SITE(627), t826, uint32_t(1)); }); });
}
} else {
if (equal(kind3_7597, TX(92))) {
{
double n3_7687 = ((H6_7609 > 0.7) ? 9.0 : 6.0);
{ double i_7688 = 0.0;
for (; (i_7688 < n3_7687); (i_7688 = (i_7688 + 1.0))) {
{
Value y_7689 = ({ Value t829 = y02_7606->v; add(t829, Value((H6_7609 * (0.04 + ((0.88 * ({ double t828 = i_7688; (t828 + (0.35 * num(f91(Value(i_7688), 1.0, s2_7596)))); })) / n3_7687))))); }); Value g_7690 = ({ const Value t830[] = {leafy_7602, y_7689, Value(1.0)}; call(G.span2_374, undefined, t830, uint32_t(3)); });
if (!truthy(g_7690)) {
continue;
}
const Value t831 = listOf(g_7690); Value a2_7691 = element(t831, 0.0); Value b_7692 = element(t831, 1.0); double w_7693 = (num(b_7692) - num(a2_7691)); double mid5_7694 = (num(add(a2_7691, b_7692)) / 2.0); double d_7695 = ((H6_7609 / n3_7687) * 0.5);
if ((w_7693 < 0.03)) {
continue;
}
double k_7696 = double(i32(Jmax(4.0, Jround((w_7693 / 0.035)))) | i32(1.0)); Value l_7697 = Value(array());
{ double e_7698 = 0.0;
for (; (e_7698 <= k_7696); (e_7698 = (e_7698 + 1.0))) {
{
double u_7699 = (e_7698 / k_7696);
(void)({ const Value t833 = l_7697; ({ const Value t834[] = {listed({({ const Value t835[] = {a2_7691, b_7692, Value((0.05 + (0.9 * u_7699)))}; call(G.mix3_221, undefined, t835, uint32_t(3)); }), add(add(y_7689, Value(((d_7695 * 0.5) * std::sin((M_PI * u_7699))))), Value((d_7695 * 0.1)))})}; invoke(t833, NM(2), SITE(628), t834, uint32_t(1)); }); });
}
} }
{ double e_7700 = k_7696;
for (; (e_7700 >= 0.0); (e_7700 = (e_7700 - 1.0))) {
{
double u_7701 = (e_7700 / k_7696);
(void)({ const Value t837 = l_7697; ({ const Value t838[] = {listed({({ const Value t839[] = {a2_7691, b_7692, Value((0.05 + (0.9 * u_7701)))}; call(G.mix3_221, undefined, t839, uint32_t(3)); }), Value(({ Value t842 = add(y_7689, Value(((d_7695 * 0.5) * std::sin((M_PI * u_7701))))); (num(t842) - ({ double t841 = (d_7695 * (truthy(double(i32(e_7700) & i32(1.0))) ? 0.95 : 0.3)); (t841 * (0.7 + (0.5 * num(f91(Value(({ double t840 = (i_7688 * 20.0); (t840 + e_7700); })), 2.0, s2_7596))))); })); }))})}; invoke(t837, NM(2), SITE(629), t838, uint32_t(1)); }); });
}
} }
(void)({ const Value t843 = get(out10_7598, NM(203), SITE(630)); ({ const Value t844[] = {({ const Value t845 = l_7697; ({ const Value t846[] = {Value(function(w97, "", 1, {Value(mid5_7694), Value(reinterpret_cast<uint64_t>(y02_7606), 0), leafy_7602}, 2))}; invoke(t845, NM(16), SITE(631), t846, uint32_t(1)); }); })}; invoke(t843, NM(2), SITE(632), t844, uint32_t(1)); }); });
for (Walk t847(listed({Value(0.0), Value(1.0)})); t847.next();) { Value o_7703 = t847.now();
{
double D9_7704 = (truthy(o_7703) ? 1.0 : (-1.0)); Value E2_7705 = (truthy(o_7703) ? b_7692 : a2_7691);
{ double e_7706 = 0.0;
for (; (e_7706 < 3.0); (e_7706 = (e_7706 + 1.0))) {
{
double u_7707 = ({ double t850 = (0.1 + (0.3 * e_7706)); (t850 + (0.12 * num(f91(Value(({ double t849 = (i_7688 * 9.0); (t849 + e_7706); })), 3.0, s2_7596)))); }); Value x_7708 = ({ const Value t851[] = {E2_7705, Value(mid5_7694), Value(u_7707)}; call(G.mix3_221, undefined, t851, uint32_t(3)); }); double z_7709 = (w_7693 * 0.15); Value v_7710 = add(y_7689, Value((d_7695 * (0.95 + (0.5 * u_7707)))));
if (truthy(f89(x_7708, v_7710, y02_7606, leafy_7602))) {
(void)({ const Value t852 = element(get(out10_7598, NM(204), SITE(633)), o_7703); ({ const Value t853[] = {f92(x_7708, v_7710, listed({listed({Value((num(x_7708) - (D9_7704 * z_7709))), add(v_7710, Value((d_7695 * 0.34)))}), listed({add(x_7708, Value(((D9_7704 * z_7709) * 0.2))), add(v_7710, Value((d_7695 * 0.12)))}), listed({add(x_7708, Value(((D9_7704 * z_7709) * 0.9))), Value((num(v_7710) - (d_7695 * 0.34)))}), listed({add(x_7708, Value(((D9_7704 * z_7709) * 0.1))), Value((num(v_7710) - (d_7695 * 0.16)))}), listed({Value((num(x_7708) - ((D9_7704 * z_7709) * 0.5))), add(v_7710, Value((d_7695 * 0.06)))})}), y02_7606, leafy_7602)}; invoke(t852, NM(2), SITE(634), t853, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_7597, TX(93))) {
{
(void)({ const Value t854 = leafy_7602; ({ const Value t855[] = {Value(function(w98, "", 2, {low9_7600, sh3_7595, out10_7598, Value(s2_7596)}, 2))}; invoke(t854, NM(21), SITE(635), t855, uint32_t(1)); }); });
}
} else {
if (equal(kind3_7597, TX(94))) {
{
{ double i_7740 = 0.0;
for (; (i_7740 < 34.0); (i_7740 = (i_7740 + 1.0))) {
{
Value y_7741 = ({ const Value t857[] = {add(y02_7606->v, Value(0.03)), Value((num(y12_7607) - 0.1)), Value((i_7740 / 34.0))}; call(G.mix3_221, undefined, t857, uint32_t(3)); }); Value g_7742 = ({ const Value t858[] = {leafy_7602, y_7741, Value(1.0)}; call(G.span2_374, undefined, t858, uint32_t(3)); });
if (!truthy(g_7742)) {
continue;
}
double u_7743 = (0.1 + (0.8 * num(f91(Value(i_7740), 1.0, s2_7596)))); Value x_7744 = ({ const Value t859[] = {element(g_7742, 0.0), element(g_7742, 1.0), Value(u_7743)}; call(G.mix3_221, undefined, t859, uint32_t(3)); }); double w_7745 = (({ Value t860 = element(g_7742, 1.0); (num(t860) - num(element(g_7742, 0.0))); }) * 0.09); double z_7746 = (0.05 + (0.05 * num(f91(Value(i_7740), 2.0, s2_7596)))); Value l_7747 = f92(x_7744, y_7741, listed({listed({Value((num(x_7744) - (w_7745 * 0.4))), Value((num(y_7741) - (z_7746 * 0.5)))}), listed({Value((num(x_7744) - w_7745)), add(y_7741, Value((z_7746 * 0.2)))}), listed({add(x_7744, Value((w_7745 * 0.2))), add(y_7741, Value(z_7746))}), listed({add(x_7744, Value(w_7745)), add(y_7741, Value((z_7746 * 0.1)))})}), y02_7606, leafy_7602);
if ((Jmod(i_7740, 3.0) == 0.0)) {
(void)({ const Value t861 = get(out10_7598, NM(203), SITE(636)); ({ const Value t862[] = {l_7747}; invoke(t861, NM(2), SITE(637), t862, uint32_t(1)); }); });
} else {
for (Walk t863(listed({Value(0.0), Value(1.0)})); t863.next();) { Value o_7748 = t863.now();
if (((truthy(o_7748) ? u_7743 : (1.0 - u_7743)) > 0.45)) {
(void)({ const Value t864 = element(get(out10_7598, NM(204), SITE(638)), o_7748); ({ const Value t865[] = {l_7747}; invoke(t864, NM(2), SITE(639), t865, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_7597, TX(95))) {
{
for (Walk t866((truthy(lengthOf(leafy_7602, SITE(640))) ? leafy_7602 : all6_7599)); t866.next();) { Value l_7749 = t866.now();
{
const Value t868 = listOf(({ const Value t867[] = {listed({l_7749})}; call(G.box_373, undefined, t867, uint32_t(1)); })); Value a2_7750 = element(t868, 0.0); Value b_7751 = element(t868, 1.0); Value d_7752 = element(t868, 2.0); Value e_7753 = element(t868, 3.0);
if (({ double t869 = (num(e_7753) - num(d_7752)); (t869 < ((num(b_7751) - num(a2_7750)) * 0.8)); })) {
continue;
}
double N8_7754 = 3.0;
{ double i_7755 = 1.0;
for (; (i_7755 <= N8_7754); (i_7755 = (i_7755 + 1.0))) {
{
Value x_7756 = ({ const Value t871[] = {a2_7750, b_7751, Value((i_7755 / (N8_7754 + 1.0)))}; call(G.mix3_221, undefined, t871, uint32_t(3)); }); Value g_7757 = ({ const Value t872[] = {listed({l_7749}), x_7756, Value(0.0)}; call(G.span2_374, undefined, t872, uint32_t(3)); });
if ((!truthy(g_7757) || (({ Value t873 = element(g_7757, 1.0); (num(t873) - num(element(g_7757, 0.0))); }) < 0.06))) {
continue;
}
double w_7758 = ((num(b_7751) - num(a2_7750)) * 0.035); Value v_7759 = listed({listed({Value((num(x_7756) - w_7758)), add(element(g_7757, 0.0), Value(0.005))}), listed({Value((num(x_7756) - w_7758)), Value((num(element(g_7757, 1.0)) - 0.02))}), listed({add(x_7756, Value(w_7758)), Value((num(element(g_7757, 1.0)) - 0.02))}), listed({add(x_7756, Value(w_7758)), add(element(g_7757, 0.0), Value(0.005))})});
(void)({ const Value t874 = get(out10_7598, NM(203), SITE(641)); ({ const Value t875[] = {v_7759}; invoke(t874, NM(2), SITE(642), t875, uint32_t(1)); }); });
for (Walk t876(listed({Value(0.0), Value(1.0)})); t876.next();) { Value o_7760 = t876.now();
if (({ double t877 = i_7755; (t877 == (truthy(o_7760) ? N8_7754 : 1.0)); })) {
(void)({ const Value t878 = element(get(out10_7598, NM(204), SITE(643)), o_7760); ({ const Value t879[] = {({ const Value t880 = v_7759; ({ const Value t881[] = {Value(function(w101, "", 1, {o_7760, Value(w_7758)}, 2))}; invoke(t880, NM(16), SITE(644), t881, uint32_t(1)); }); })}; invoke(t878, NM(2), SITE(645), t879, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_7597, TX(89))) {
{
{ double i_7762 = 0.0;
for (; (i_7762 < 4.0); (i_7762 = (i_7762 + 1.0))) {
{
Value x_7763 = ({ const Value t883[] = {x02_7604, x12_7605, Value(({ double t884 = (0.18 + (0.2 * i_7762)); (t884 + (0.1 * num(f91(Value(i_7762), 1.0, s2_7596)))); }))}; call(G.mix3_221, undefined, t883, uint32_t(3)); }); Value y_7764 = ({ const Value t885[] = {y02_7606->v, y12_7607, Value((0.35 + (0.4 * num(f91(Value(i_7762), 2.0, s2_7596)))))}; call(G.mix3_221, undefined, t885, uint32_t(3)); }); double z_7765 = (H6_7609 * (0.16 + (0.16 * num(f91(Value(i_7762), 3.0, s2_7596))))); double t_7766 = (((num(f91(Value(i_7762), 4.0, s2_7596)) - 0.5) * W8_7608) * 0.22);
if (truthy(f89(x_7763, y_7764, y02_7606, leafy_7602))) {
(void)({ const Value t886 = get(out10_7598, NM(203), SITE(646)); ({ const Value t887[] = {f92(x_7763, y_7764, listed({listed({x_7763, add(y_7764, Value(z_7765))}), listed({add(add(x_7763, Value((t_7766 * 0.6))), Value((W8_7608 * 0.018))), add(y_7764, Value((z_7765 * 0.2)))}), listed({add(x_7763, Value(t_7766)), Value((num(y_7764) - z_7765))}), listed({Value((num(add(x_7763, Value((t_7766 * 0.4)))) - (W8_7608 * 0.012))), add(y_7764, Value((z_7765 * 0.1)))})}), y02_7606, leafy_7602)}; invoke(t886, NM(2), SITE(647), t887, uint32_t(1)); }); });
}
}
} }
for (Walk t888(listed({Value(0.0), Value(1.0)})); t888.next();) { Value o_7767 = t888.now();
{
double D9_7768 = (truthy(o_7767) ? 1.0 : (-1.0)); Value x_7769 = ({ const Value t889[] = {x02_7604, x12_7605, Value((0.5 + (D9_7768 * 0.2)))}; call(G.mix3_221, undefined, t889, uint32_t(3)); }); Value y_7770 = add(y02_7606->v, Value((H6_7609 * 0.68)));
(void)({ const Value t890 = element(get(out10_7598, NM(204), SITE(648)), o_7767); ({ const Value t891[] = {f92(x_7769, y_7770, listed({listed({Value((num(x_7769) - ((D9_7768 * W8_7608) * 0.16))), add(y_7770, Value((H6_7609 * 0.2)))}), listed({add(x_7769, Value(((D9_7768 * W8_7608) * 0.08))), add(y_7770, Value((H6_7609 * 0.13)))}), listed({add(x_7769, Value(((D9_7768 * W8_7608) * 0.2))), Value((num(y_7770) - (H6_7609 * 0.1)))}), listed({add(x_7769, Value(((D9_7768 * W8_7608) * 0.02))), Value((num(y_7770) - (H6_7609 * 0.02)))})}), y02_7606, leafy_7602)}; invoke(t890, NM(2), SITE(649), t891, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_7595, NM(209), SITE(650)))) {
{
const Value t893 = listOf(({ const Value t892[] = {listed({get(sh3_7595, NM(209), SITE(651))})}; call(G.box_373, undefined, t892, uint32_t(1)); })); Value a2_7771 = element(t893, 0.0); Value b_7772 = element(t893, 1.0); Value d_7773 = element(t893, 2.0); Value e_7774 = element(t893, 3.0); Value foot8_7775 = ({ const Value t894 = Value(function(w102, "", 1, {}, 2)); ({ const Value t895[] = {({ const Value t896[] = {listed({get(sh3_7595, NM(209), SITE(652))}), add(d_7773, Value(((num(e_7774) - num(d_7773)) * 0.15))), Value(1.0)}; call(G.span2_374, undefined, t896, uint32_t(3)); })}; call(t894, undefined, t895, uint32_t(1)); }); });
{ double i_7777 = 0.0;
for (; (i_7777 < 6.0); (i_7777 = (i_7777 + 1.0))) {
{
Value y_7778 = ({ const Value t898[] = {d_7773, e_7774, Value((({ double t899 = i_7777; (t899 + (0.5 * num(f91(Value(i_7777), 40.0, s2_7596)))); }) / 6.0))}; call(G.mix3_221, undefined, t898, uint32_t(3)); }); Value g_7779 = ({ const Value t900[] = {listed({get(sh3_7595, NM(209), SITE(653))}), y_7778, Value(1.0)}; call(G.span2_374, undefined, t900, uint32_t(3)); }); Value g2_7780 = ({ const Value t901[] = {listed({get(sh3_7595, NM(209), SITE(654))}), Value(({ double t902 = (num(e_7774) - 0.001); Jmin(t902, num(add(y_7778, Value(((num(e_7774) - num(d_7773)) * 0.14))))); })), Value(1.0)}; call(G.span2_374, undefined, t901, uint32_t(3)); });
if ((!truthy(g_7779) || !truthy(g2_7780))) {
continue;
}
if ((({ double t904 = ({ Value t903 = element(g_7779, 1.0); (num(t903) - num(element(g_7779, 0.0))); }); (t904 > (1.5 * num(foot8_7775))); }) || ({ double t906 = ({ Value t905 = element(g2_7780, 1.0); (num(t905) - num(element(g2_7780, 0.0))); }); (t906 > (1.5 * num(foot8_7775))); }))) {
continue;
}
double u_7781 = (0.2 + (0.6 * num(f91(Value(i_7777), 41.0, s2_7596)))); double w_7782 = (({ Value t907 = element(g_7779, 1.0); (num(t907) - num(element(g_7779, 0.0))); }) * 0.1);
(void)({ const Value t908 = get(out10_7598, NM(207), SITE(655)); ({ const Value t909[] = {listed({listed({Value((num(({ const Value t910[] = {element(g_7779, 0.0), element(g_7779, 1.0), Value(u_7781)}; call(G.mix3_221, undefined, t910, uint32_t(3)); })) - w_7782)), y_7778}), listed({({ const Value t911[] = {element(g2_7780, 0.0), element(g2_7780, 1.0), Value(u_7781)}; call(G.mix3_221, undefined, t911, uint32_t(3)); }), add(y_7778, Value(((num(e_7774) - num(d_7773)) * 0.14)))}), listed({add(({ const Value t912[] = {element(g_7779, 0.0), element(g_7779, 1.0), Value(u_7781)}; call(G.mix3_221, undefined, t912, uint32_t(3)); }), Value(w_7782)), y_7778})})}; invoke(t908, NM(2), SITE(656), t909, uint32_t(1)); }); });
}
} }
(void)({ a2_7771; undefined; });
(void)({ b_7772; undefined; });
}
}
return out10_7598;
}
// function 9987
Value w88(const Call& c) { Globals& G = *now_; (void)c;   const Value sh3_7595 = c.fn->held_()[0]; const Value all6_7599 = c.fn->held_()[1]; const Value name_7594 = c.fn->held_()[2]; const Value kind3_7597 = c.fn->held_()[3];  Value l_7615 = c[0]; 
return Value((f86(l_7615, sh3_7595, all6_7599, name_7594, kind3_7597) || less(({ const Value t918[] = {l_7615}; call(G.round_371, undefined, t918, uint32_t(1)); }), Value(0.034), 0)));
}
// bezierCurveTo 10297
Value w114(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;  Box* cur_7791 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1]; Box* M7_7789 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* subs_7790 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value a2_7845 = c[0]; Value b_7846 = c[1]; Value d_7847 = c[2]; Value e_7848 = c[3]; Value x_7849 = c[4]; Value y_7850 = c[5]; 
Value o_7851 = ({ Value t1102; t1102 = ({ const Value t1103 = cur_7791->v; if (t1103.none()) goto L1101; element(t1103, (num(lengthOf(cur_7791->v, SITE(741))) - 1.0)); }); L1101: t1102; });
if (truthy(o_7851)) {
{
Value m3_7852 = f104(self, a2_7845, b_7846, M7_7789); Value q2_7853 = f104(self, d_7847, e_7848, M7_7789); Value z_7854 = f104(self, x_7849, y_7850, M7_7789);
if (({ Value t1104 = lengthOf(cur_7791->v, SITE(742)); less(t1104, Value(G.MOST3_379), 0); })) {
for (Walk t1105(listed({Value(0.25), Value(0.5), Value(0.75), Value(1.0)})); t1105.next();) { Value t_7855 = t1105.now();
(void)({ const Value t1106 = cur_7791->v; ({ const Value t1107[] = {({ const Value t1108 = listed({Value(0.0), Value(1.0)}); ({ const Value t1109[] = {Value(function(w115, "", 1, {t_7855, o_7851, m3_7852, q2_7853, z_7854}, 2))}; invoke(t1108, NM(16), SITE(743), t1109, uint32_t(1)); }); })}; invoke(t1106, NM(2), SITE(744), t1107, uint32_t(1)); }); });
}
} else {
(void)({ const double t1110 = 1.0; set(cur_7791->v, NM(218), Value(t1110), SITE(745)); t1110; });
}
(void)({ const double t1111 = 1.0; set(cur_7791->v, NM(15), Value(t1111), SITE(746)); t1111; });
}
} else {
(void)f105(self, x_7849, y_7850, Value(1.0), cur_7791, subs_7790, M7_7789);
}
(void)({ const Value t1112 = get(own8_7788, NM(213), SITE(747)); ({ const Value t1113[] = {self, a2_7845, b_7846, d_7847, e_7848, x_7849, y_7850}; invoke(t1112, NM(226), SITE(748), t1113, uint32_t(7)); }); });
return undefined;
}
// area 10410
Value w132(const Call& c) { (void)c;   Box* P14_7933 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value col_7931 = c.fn->held_()[1]; const Value c2_7915 = c.fn->held_()[2]; const bool edge5_7929 = truthy(c.fn->held_()[3]); const Value ink_7924 = c.fn->held_()[4]; const double w0_7928 = num(c.fn->held_()[5]); const Value mat5_7925 = c.fn->held_()[6];  Value l_7941 = c[0]; Value q2_7942 = c[1]; Value t1194 = c[2]; if (t1194.undef()) t1194 = Value(true); Value s2_7943 = t1194; 
(void)({ const Value t1195 = P14_7933->v; ({ const Value t1196[] = {l_7941}; invoke(t1195, NM(244), SITE(800), t1196, uint32_t(1)); }); });
if (truthy(q2_7942)) {
{
(void)({ const Value t1197 = f129(q2_7942, mat5_7925); set(c2_7915, NM(25), t1197, SITE(801)); t1197; });
(void)({ const Value t1198 = c2_7915; invoke(t1198, NM(161), SITE(802), nullptr, uint32_t(0)); });
}
}
if (truthy(({ const Value t1199 = s2_7943; !truthy(t1199) ? t1199 : Value((edge5_7929 || !truthy(q2_7942))); }))) {
{
(void)({ const Value t1200 = ink_7924; set(c2_7915, NM(158), t1200, SITE(803)); t1200; });
(void)({ const double t1201 = w0_7928; set(c2_7915, NM(162), Value(t1201), SITE(804)); t1201; });
(void)({ const Value t1202 = c2_7915; invoke(t1202, NM(163), SITE(805), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// put6 10620
Value f155(Value l_8119, Value q2_8120, double al_8121, Value c2_7915, Value X_7926, Value a2_8099, double T5_8107, Value Y_7927, Value b_8100, Value css12_7916, Value x_7922, Box* ox_7932, double m3_7920, Value dir_7921, double y_7923) { 
if ((!truthy(({ Value t1515; t1515 = ({ const Value t1516 = l_8119; if (t1516.none()) goto L1514; lengthOf(t1516, SITE(953)); }); L1514: t1515; })) || (al_8121 < 0.03))) {
return undefined;
}
(void)({ const Value t1517 = c2_7915; invoke(t1517, NM(159), SITE(954), nullptr, uint32_t(0)); });
for (Walk t1518(l_8119); t1518.next();) { Value p_8122 = t1518.now();
{ double e_8123 = 0.0;
for (; ({ double t1520 = e_8123; less(Value(t1520), lengthOf(p_8122, SITE(955)), 0); }); (e_8123 = (e_8123 + 1.0))) {
(void)({ const Value t1521 = c2_7915; const Value t1522 = element(t1521, (truthy(e_8123) ? TX(102) : TX(103))); ({ const Value t1523[] = {({ Value t1524 = f127(a2_8099, x_7922, ox_7932, m3_7920, dir_7921); add(t1524, Value((num(element(element(p_8122, e_8123), 0.0)) * T5_8107))); }), Value(({ double t1525 = f128(b_8100, y_7923, m3_7920); (t1525 - (num(element(element(p_8122, e_8123), 1.0)) * T5_8107)); }))}; call(t1522, t1521, t1523, uint32_t(2)); }); });
} }
}
(void)({ const Value t1527 = ({ const Value t1526[] = {q2_8120, Value(al_8121)}; call(css12_7916, undefined, t1526, uint32_t(2)); }); set(c2_7915, NM(25), t1527, SITE(956)); t1527; });
(void)({ const Value t1528 = c2_7915; invoke(t1528, NM(161), SITE(957), nullptr, uint32_t(0)); });
return undefined;
}
// paint 10897
Value f166(bool rect_8241) { Globals& G = *now_; 
Value f3_8242 = get(G.c_406, NM(25), SITE(1145));
if (!equal(Value(kindOf(f3_8242)), TX(100))) {
return undefined;
}
double w_8243 = ({ Value t1806 = G.x1_409; (num(t1806) - num(G.x0_407)); }); double h4_8244 = ({ Value t1807 = G.y1_410; (num(t1807) - num(G.y0_408)); }); double W8_8245 = (w_8243 * std::fabs(num(G.kx_414))); double H6_8246 = (h4_8244 * std::fabs(num(G.ky_415)));
if ((((((less(Value(W8_8245), get(G.S4_411, NM(299), SITE(1146)), 1) && !G.up_433) || (W8_8245 < 4.0)) || (H6_8246 < 6.0)) || !truthy(({ const Value t1808[] = {f3_8242}; call(G.solid_432, undefined, t1808, uint32_t(1)); }))) || !equal(get(G.c_406, NM(220), SITE(1147)), TX(97)))) {
return undefined;
}
double a2_8247 = ((Jmin(1.0, ((H6_8246 - 6.0) / 10.0)) * Jmin(1.0, ((W8_8245 - 4.0) / 6.0))) * num(({ const Value t1809[] = {Value(W8_8245)}; call(G.less_434, undefined, t1809, uint32_t(1)); })));
if ((a2_8247 < 0.05)) {
return undefined;
}
(G.n_413 = Value((num(G.n_413) + 1.0)));
double mx_8248 = (num(({ Value t1810 = G.x0_407; add(t1810, G.x1_409); })) / 2.0); double my_8249 = (num(({ Value t1811 = G.y0_408; add(t1811, G.y1_410); })) / 2.0); Value sx_8250 = (G.up_433 ? Value(0.0) : (less(G.kx_414, Value(0.0), 0) ? Value((-num(get(G.S4_411, NM(7), SITE(1148))))) : get(G.S4_411, NM(7), SITE(1149)))); double sy_8251 = ({ double t1812 = (less(G.ky_415, Value(0.0), 0) ? 1.0 : (-1.0)); (t1812 * num((G.up_433 ? Value(1.0) : get(G.S4_411, NM(8), SITE(1150))))); }); double r_8252 = (((std::fabs(num(sx_8250)) * w_8243) + (std::fabs(sy_8251) * h4_8244)) / 2.0); Value g_8253 = ({ const Value t1813 = get(G.P2_404, NM(265), SITE(1151)); ({ const Value t1814[] = {G.c_406, Value((mx_8248 + (num(sx_8250) * r_8252))), Value((my_8249 + (sy_8251 * r_8252))), Value((mx_8248 - (num(sx_8250) * r_8252))), Value((my_8249 - (sy_8251 * r_8252)))}; invoke(t1813, NM(226), SITE(1152), t1814, uint32_t(5)); }); });
(void)({ const Value t1815 = g_8253; ({ const Value t1816[] = {Value(0.0), get(G.S4_411, NM(308), SITE(1153))}; invoke(t1815, NM(43), SITE(1154), t1816, uint32_t(2)); }); });
(void)({ const Value t1817 = g_8253; ({ const Value t1818[] = {Value(0.38), get(G.S4_411, NM(309), SITE(1155))}; invoke(t1817, NM(43), SITE(1156), t1818, uint32_t(2)); }); });
(void)({ const Value t1819 = g_8253; ({ const Value t1820[] = {Value(0.5), get(G.S4_411, NM(310), SITE(1157))}; invoke(t1819, NM(43), SITE(1158), t1820, uint32_t(2)); }); });
(void)({ const Value t1821 = g_8253; ({ const Value t1822[] = {Value(1.0), get(G.S4_411, NM(311), SITE(1159))}; invoke(t1821, NM(43), SITE(1160), t1822, uint32_t(2)); }); });
Value A3_8254 = get(G.c_406, NM(45), SITE(1161));
(void)({ Value t1824 = G.c_406; ({ const double t1823 = (num(A3_8254) * a2_8247); set(t1824, NM(45), Value(t1823), SITE(1162)); t1823; }); });
(void)({ const Value t1825 = g_8253; set(G.c_406, NM(25), t1825, SITE(1163)); t1825; });
if (rect_8241) {
(void)({ const Value t1826 = get(G.P2_404, NM(44), SITE(1164)); ({ const Value t1827[] = {G.c_406, G.x0_407, G.y0_408, Value(w_8243), Value(h4_8244)}; invoke(t1826, NM(226), SITE(1165), t1827, uint32_t(5)); }); });
} else {
(void)({ const Value t1828 = get(G.P2_404, NM(161), SITE(1166)); ({ const Value t1829[] = {G.c_406}; invoke(t1828, NM(226), SITE(1167), t1829, uint32_t(1)); }); });
}
(void)({ const Value t1830 = f3_8242; set(G.c_406, NM(25), t1830, SITE(1168)); t1830; });
(void)({ const Value t1831 = A3_8254; set(G.c_406, NM(45), t1831, SITE(1169)); t1831; });
return undefined;
}
// hold 11437
Value f179(Value K_8374, Value H6_8375, Value far7_8376, Value y02_8377, double keep4_8378, Value own8_8379, Value id_8380) { Globals& G = *now_; 
if ((keep4_8378 <= 0.04)) {
return undefined;
}
const Value t2005 = K_8374; needObject(t2005); Value c2_8381 = get(t2005, NM(128), SITE(1314)); Value css12_8382 = get(t2005, NM(233), SITE(1315)); Value mixc16_8383 = get(t2005, NM(234), SITE(1316)); Value L3_8384 = get(t2005, NM(171), SITE(1317)); Value PY_8385 = get(t2005, NM(297), SITE(1318)); Value box10_8386 = get(t2005, NM(82), SITE(1319)); Value right_8387 = get(t2005, NM(300), SITE(1320)); Value f3_8388 = get(t2005, NM(181), SITE(1321)); Value dz_8389 = get(t2005, NM(285), SITE(1322)); Value time_8390 = get(t2005, NM(123), SITE(1323)); Value land_8391 = get(t2005, NM(78), SITE(1324)); Value rough_8392 = ({ const Value t2006[] = {K_8374}; call(G.roughOf_453, undefined, t2006, uint32_t(1)); });
for (Walk t2007(get(land_8391, NM(329), SITE(1325))); t2007.next();) { Value R3_8393 = t2007.now();
{
if (((!truthy(R3_8393) || ({ Value t2008 = get(R3_8393, NM(108), SITE(1326)); less(t2008, Value((num(far7_8376) * 1.02)), 2); })) || less(get(R3_8393, NM(108), SITE(1327)), Value(16000.0), 1))) {
continue;
}
double base10_8394 = (2.0 * num(({ const Value t2009[] = {H6_8375, get(R3_8393, NM(108), SITE(1328))}; call(PY_8385, undefined, t2009, uint32_t(2)); }))); double grow3_8395 = (1.0 + (0.5 * num(rough_8392))); double shake_8396 = (num(rough_8392) * 1.6);
(void)({ const Value t2010 = c2_8381; invoke(t2010, NM(159), SITE(1329), nullptr, uint32_t(0)); });
(void)({ const Value t2011 = c2_8381; ({ const Value t2012[] = {Value((num(get(box10_8386, NM(7), SITE(1330))) - 4.0)), Value((num(y02_8377) - 2.0))}; invoke(t2011, NM(166), SITE(1331), t2012, uint32_t(2)); }); });
{ double i_8397 = 0.0;
for (; ({ double t2014 = i_8397; less(Value(t2014), get(R3_8393, NM(172), SITE(1332)), 0); }); (i_8397 = (i_8397 + 1.0))) {
{
Value x_8398 = ({ Value t2016 = get(R3_8393, NM(222), SITE(1333)); add(t2016, Value(({ double t2015 = i_8397; (t2015 * num(get(R3_8393, NM(330), SITE(1334)))); }))); }); double y_8399 = ({ double t2019 = (base10_8394 - num(({ Value t2017 = get(R3_8393, NM(241), SITE(1335)); element(t2017, i_8397); }))); (t2019 + (truthy(get(R3_8393, NM(261), SITE(1338))) ? ({ double t2018 = (num(get(R3_8393, NM(261), SITE(1336))) * num(f3_8388)); (t2018 / num(add(get(R3_8393, NM(108), SITE(1337)), dz_8389))); }) : 0.0)); });
(void)({ const Value t2020 = c2_8381; ({ const Value t2021[] = {x_8398, Value(({ double t2026 = (num(y02_8377) - 2.0); Jmax(t2026, num(({ Value t2025 = add(y02_8377, Value(((y_8399 - num(y02_8377)) * grow3_8395))); add(t2025, Value((truthy(shake_8396) ? (shake_8396 * num(({ const Value t2022[] = {id_8380, Value(3111.0), Value(({ double t2024 = (num(({ Value t2023 = get(R3_8393, NM(331), SITE(1339)); add(t2023, Value(i_8397)); })) * 1.7); (t2024 + (num(time_8390) * 0.8)); }))}; call(G.noise_225, undefined, t2022, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2020, NM(165), SITE(1340), t2021, uint32_t(2)); }); });
}
} }
(void)({ const Value t2027 = c2_8381; ({ const Value t2028[] = {add(right_8387, Value(4.0)), Value((num(y02_8377) - 2.0))}; invoke(t2027, NM(165), SITE(1341), t2028, uint32_t(2)); }); });
(void)({ const Value t2029 = c2_8381; invoke(t2029, NM(164), SITE(1342), nullptr, uint32_t(0)); });
(void)({ const Value t2033 = ({ const Value t2030[] = {({ const Value t2031[] = {get(R3_8393, NM(173), SITE(1343)), ({ const Value t2032[] = {get(L3_8384, NM(78), SITE(1344)), own8_8379, get(L3_8384, NM(263), SITE(1345))}; call(mixc16_8383, undefined, t2032, uint32_t(3)); }), Value(0.3)}; call(mixc16_8383, undefined, t2031, uint32_t(3)); }), Value(keep4_8378)}; call(css12_8382, undefined, t2030, uint32_t(2)); }); set(c2_8381, NM(25), t2033, SITE(1346)); t2033; });
(void)({ const Value t2034 = c2_8381; invoke(t2034, NM(161), SITE(1347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 12073
Value w200(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_8565 = c.fn->held_()[0];  Value p_8599 = c[0]; Value e_8600 = c[1]; 
return ({ const Value t2470 = c2_8565; const Value t2471 = element(t2470, (truthy(e_8600) ? TX(102) : TX(103))); ({ const Value t2472[] = {({ const Value t2473[] = {element(p_8599, 0.0), element(p_8599, 3.0), Value(0.62)}; call(G.mix3_221, undefined, t2473, uint32_t(3)); }), ({ const Value t2474[] = {element(p_8599, 1.0), element(p_8599, 4.0), Value(0.62)}; call(G.mix3_221, undefined, t2474, uint32_t(3)); })}; call(t2471, t2470, t2472, uint32_t(2)); }); });
}
// function 12476
Value w215(const Call& c) { Globals& G = *now_; (void)c;   const Value world_8694 = c.fn->held_()[0]; const Value dom_8705 = c.fn->held_()[1]; const Value c2_8702 = c.fn->held_()[2];  Value a2_8718 = c[0]; Value b_8719 = c[1]; 
return Value(({ Value t2675 = f213(1.0, ({ const Value t2671 = G.NAMES2_497; ({ const Value t2672[] = {a2_8718}; invoke(t2671, NM(357), SITE(1734), t2672, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702); (num(t2675) - num(f213(1.0, ({ const Value t2673 = G.NAMES2_497; ({ const Value t2674[] = {b_8719}; invoke(t2673, NM(357), SITE(1735), t2674, uint32_t(1)); }); }), world_8694, dom_8705, c2_8702))); }));
}
// trend 19070
Value w307(const Call& c) { (void)c;   Box* top2_9501 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value Ha_9493 = c.fn->held_()[1]; Box* peak3_9500 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value run9_9553 = c.fn->held_()[3]; const Value Hb_9494 = c.fn->held_()[4];  Value x2_9558 = c[0]; 
return (less(x2_9558, top2_9501->v, 0) ? f305(x2_9558, Ha_9493, peak3_9500, top2_9501, run9_9553) : f306(x2_9558, Hb_9494, peak3_9500, top2_9501, run9_9553));
}
// bone2 19993
Value f465(Value p_10243, double t_10244, Value col_10245, Value c2_10221, bool big3_10235, Value ink_10224, double w_10225) { Globals& G = *now_; 
(void)({ const Value t5784 = TX(82); set(c2_10221, NM(157), t5784, SITE(3724)); t5784; });
(void)({ const Value t5785[] = {c2_10221, p_10243}; call(G.line2_697, undefined, t5785, uint32_t(2)); });
if (big3_10235) {
{
(void)({ const Value t5786 = ink_10224; set(c2_10221, NM(158), t5786, SITE(3725)); t5786; });
(void)({ const double t5787 = (t_10244 + (1.5 * w_10225)); set(c2_10221, NM(162), Value(t5787), SITE(3726)); t5787; });
(void)({ const Value t5788 = c2_10221; invoke(t5788, NM(163), SITE(3727), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t5789 = col_10245; set(c2_10221, NM(158), t5789, SITE(3728)); t5789; });
(void)({ const Value t5791 = ({ const Value t5790[] = {Value(t_10244), Value(w_10225)}; call(G.max_685, undefined, t5790, uint32_t(2)); }); set(c2_10221, NM(162), t5791, SITE(3729)); t5791; });
(void)({ const Value t5792 = c2_10221; invoke(t5792, NM(163), SITE(3730), nullptr, uint32_t(0)); });
return undefined;
}
// function 20708
Value w496(const Call& c) { (void)c;   const Value c2_10492 = c.fn->held_()[0];  Value p_10509 = c[0]; Value i_10510 = c[1]; 
return ({ const Value t6454 = c2_10492; const Value t6455 = element(t6454, (truthy(i_10510) ? TX(102) : TX(103))); ({ const Value t6456[] = {element(p_10509, 0.0), element(p_10509, 1.0)}; call(t6455, t6454, t6456, uint32_t(2)); }); });
}
// function 25145
Value w535(const Call& c) { (void)c;   const Value c2_10809 = c.fn->held_()[0];  Value q2_10893 = c[0]; Value i_10894 = c[1]; 
return ({ const Value t7349 = c2_10809; const Value t7350 = element(t7349, (truthy(i_10894) ? TX(102) : TX(103))); ({ const Value t7351[] = {element(q2_10893, 0.0), element(q2_10893, 1.0)}; call(t7350, t7349, t7351, uint32_t(2)); }); });
}
// disc 25174
Value f540(Value X_10905, Value Y_10906, Value R4_10907, Value col_10908, Value ink_10909, Box* few_10835, Value got_10836, Value c2_10809, bool big3_10822, Value line8_10819, double w_10816) { Globals& G = *now_; if (missing(ink_10909)) ink_10909 = Value(true); 
if (truthy(({ const Value t7375 = few_10835->v; !truthy(t7375) ? t7375 : Value(!truthy(ink_10909)); }))) {
return ({ ({ const Value t7376 = got_10836; ({ const Value t7377[] = {listed({listed({listed({X_10905, Y_10906})}), Value((2.0 * num(R4_10907))), col_10908, Value(false)})}; invoke(t7376, NM(2), SITE(5013), t7377, uint32_t(1)); }); }); undefined; });
}
(void)f527(got_10836, c2_10809, big3_10822, w_10816, line8_10819);
(void)({ const Value t7378 = c2_10809; invoke(t7378, NM(159), SITE(5014), nullptr, uint32_t(0)); });
(void)({ const Value t7379 = c2_10809; ({ const Value t7380[] = {X_10905, Y_10906, R4_10907, Value(0.0), Value(G.TAU15_843)}; invoke(t7379, NM(175), SITE(5015), t7380, uint32_t(5)); }); });
(void)({ const Value t7381 = col_10908; set(c2_10809, NM(25), t7381, SITE(5016)); t7381; });
(void)({ const Value t7382 = c2_10809; invoke(t7382, NM(161), SITE(5017), nullptr, uint32_t(0)); });
if (truthy(({ const Value t7383 = ink_10909; !truthy(t7383) ? t7383 : Value(big3_10822); }))) {
{
(void)({ const Value t7384 = line8_10819; set(c2_10809, NM(158), t7384, SITE(5018)); t7384; });
(void)({ const double t7385 = (0.7 * w_10816); set(c2_10809, NM(162), Value(t7385), SITE(5019)); t7385; });
(void)({ const Value t7386 = c2_10809; invoke(t7386, NM(163), SITE(5020), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w540(const Call& c) { (void)c; Box* few_10835 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value got_10836 = c.fn->held_()[1]; const Value c2_10809 = c.fn->held_()[2]; const bool big3_10822 = truthy(c.fn->held_()[3]); const Value line8_10819 = c.fn->held_()[4]; const double w_10816 = num(c.fn->held_()[5]); return Value(f540(c[0], c[1], c[2], c[3], c[4], few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816)); }
// corn 25657
Value w574(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7846 = (num(x_10985) - 0.02); double t7847 = (num(y_10986) - 0.02); f555(Value(t7846), Value(t7847), 0.05, 0.2, ({ const Value t7845[] = {TX(357)}; call(tint4_10977, undefined, t7845, uint32_t(1)); }), undefined, area5_10980); });
}
// paper 25729
Value w593(const Call& c) { (void)c;   const Value x_10985 = c.fn->held_()[0]; const Value y_10986 = c.fn->held_()[1]; const Value tint4_10977 = c.fn->held_()[2]; const Value area5_10980 = c.fn->held_()[3];   
return ({ double t7928 = (num(x_10985) - 0.02); double t7929 = (num(y_10986) - 0.04); f555(Value(t7928), Value(t7929), 0.2, 0.26, ({ const Value t7927[] = {TX(375)}; call(tint4_10977, undefined, t7927, uint32_t(1)); }), undefined, area5_10980); });
}
// function 26617
Value w673(const Call& c) { Globals& G = *now_; (void)c;   Box* c2_11066 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double bob_11111 = num(c.fn->held_()[1]); const Value other2_11091 = c.fn->held_()[2]; const Value R3_11121 = c.fn->held_()[3]; const bool young_11077 = truthy(c.fn->held_()[4]); const Value crest2_11135 = c.fn->held_()[5]; const Value C5_11128 = c.fn->held_()[6]; const bool fine_11081 = truthy(c.fn->held_()[7]); const double drop3_11113 = num(c.fn->held_()[8]); const bool near13_11082 = truthy(c.fn->held_()[9]); const Value N8_11133 = c.fn->held_()[10]; const Value ha_11134 = c.fn->held_()[11]; const double hs_11131 = num(c.fn->held_()[12]);   
(void)({ const Value t9051 = c2_11066->v; ({ const Value t9052[] = {Value(0.0), Value((-bob_11111))}; invoke(t9051, NM(180), SITE(5869), t9052, uint32_t(2)); }); });
(void)({ const Value t9053 = other2_11091; set(c2_11066->v, NM(25), t9053, SITE(5870)); t9053; });
Value chin_11316 = f669(0.27, (-0.09), N8_11133, ha_11134, hs_11131); Value thr_11317 = f669(0.06, (-0.15), N8_11133, ha_11134, hs_11131); Value top2_11318 = f669((-0.08), 0.14, N8_11133, ha_11134, hs_11131); Value S38_11319 = ({ const Value t9054 = listed({listed({Value(0.47), Value(1.13)}), listed({Value(0.37), Value(0.98)}), listed({Value(0.31), Value(0.8)}), listed({Value(0.28), Value(0.6)}), listed({Value(0.33), Value(0.44)})}); ({ const Value t9055[] = {Value(function(w674, "", 1, {R3_11121}, 2))}; invoke(t9054, NM(16), SITE(5871), t9055, uint32_t(1)); }); }); Value low9_11320 = ({ const Value t9056[] = {Value(0.05), Value((num(element(chin_11316, 1.0)) - 0.17))}; call(G.max3_869, undefined, t9056, uint32_t(2)); }); double len2_11321 = (young_11077 ? 0.05 : 0.085);
(void)({ const Value t9057 = c2_11066->v; invoke(t9057, NM(159), SITE(5872), nullptr, uint32_t(0)); });
(void)({ const Value t9058 = c2_11066->v; ({ const Value t9059[] = {Value(({ double t9060 = (num(element(crest2_11135, 2.0)) * 0.5); (t9060 + (num(element(top2_11318, 0.0)) * 0.5)); })), Value((({ double t9061 = (num(element(crest2_11135, 3.0)) * 0.5); (t9061 + (num(element(top2_11318, 1.0)) * 0.5)); }) - 0.02))}; invoke(t9058, NM(166), SITE(5873), t9059, uint32_t(2)); }); });
(void)({ const Value t9062 = c2_11066->v; ({ const Value t9063[] = {element(top2_11318, 0.0), element(top2_11318, 1.0)}; invoke(t9062, NM(165), SITE(5874), t9063, uint32_t(2)); }); });
(void)({ const Value t9064 = c2_11066->v; ({ const Value t9065[] = {element(chin_11316, 0.0), element(chin_11316, 1.0)}; invoke(t9064, NM(165), SITE(5875), t9065, uint32_t(2)); }); });
(void)f670(listed({listed({element(chin_11316, 0.0), element(chin_11316, 1.0)}), listed({Value((num(element(chin_11316, 0.0)) - 0.035)), ({ const Value t9066[] = {element(chin_11316, 1.0), low9_11320, Value(0.6)}; call(G.mix3_221, undefined, t9066, uint32_t(3)); })}), listed({Value((num(element(chin_11316, 0.0)) - 0.085)), low9_11320}), listed({Value((num(({ const Value t9067[] = {element(chin_11316, 0.0), element(thr_11317, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t9067, uint32_t(3)); })) - 0.04)), add(low9_11320, Value(0.03))})}), len2_11321, 0.05, c2_11066);
Value p_11322 = listed({Value((num(({ const Value t9068[] = {element(chin_11316, 0.0), element(thr_11317, 0.0), Value(0.7)}; call(G.mix3_221, undefined, t9068, uint32_t(3)); })) - 0.04)), add(low9_11320, Value(0.03))});
(void)f670(listed({p_11322, listed({Value((num(element(C5_11128, 0.0)) - 0.05)), ({ const Value t9069[] = {Value(0.14), Value((num(element(C5_11128, 1.0)) - 0.07))}; call(G.max3_869, undefined, t9069, uint32_t(2)); })}), element(S38_11319, 4.0)}), len2_11321, 0.065, c2_11066);
(void)f670(listed({element(S38_11319, 4.0), element(S38_11319, 3.0), element(S38_11319, 2.0), element(S38_11319, 1.0), element(S38_11319, 0.0)}), 0.055, 0.075, c2_11066);
(void)({ const Value t9070 = c2_11066->v; invoke(t9070, NM(164), SITE(5876), nullptr, uint32_t(0)); });
(void)({ const Value t9071 = c2_11066->v; invoke(t9071, NM(161), SITE(5877), nullptr, uint32_t(0)); });
if (!fine_11081) {
return ({ ({ const Value t9072 = c2_11066->v; ({ const Value t9073[] = {Value(0.0), Value(bob_11111)}; invoke(t9072, NM(180), SITE(5878), t9073, uint32_t(2)); }); }); undefined; });
}
Value g2_11323 = ({ const Value t9074 = c2_11066->v; ({ const Value t9075[] = {Value(0.0), Value((1.1 - drop3_11113)), Value(0.0), Value(0.2)}; invoke(t9074, NM(265), SITE(5879), t9075, uint32_t(4)); }); });
(void)({ const Value t9076 = g2_11323; ({ const Value t9077[] = {Value(0.0), TX(489)}; invoke(t9076, NM(43), SITE(5880), t9077, uint32_t(2)); }); });
(void)({ const Value t9078 = g2_11323; ({ const Value t9079[] = {Value(0.5), TX(490)}; invoke(t9078, NM(43), SITE(5881), t9079, uint32_t(2)); }); });
(void)({ const Value t9080 = g2_11323; ({ const Value t9081[] = {Value(1.0), TX(491)}; invoke(t9080, NM(43), SITE(5882), t9081, uint32_t(2)); }); });
(void)({ const Value t9082 = g2_11323; set(c2_11066->v, NM(25), t9082, SITE(5883)); t9082; });
(void)({ const Value t9083 = c2_11066->v; invoke(t9083, NM(161), SITE(5884), nullptr, uint32_t(0)); });
if (near13_11082) {
{
(void)({ const Value t9084 = c2_11066->v; invoke(t9084, NM(159), SITE(5885), nullptr, uint32_t(0)); });
{ double i_11325 = 0.0;
for (; (i_11325 < 22.0); (i_11325 = (i_11325 + 1.0))) {
{
Value u_11326 = ({ const Value t9086[] = {Value(i_11325), Value(91.0)}; call(G.hash_224, undefined, t9086, uint32_t(2)); }); Value v_11327 = ({ const Value t9087[] = {Value(i_11325), Value(92.0)}; call(G.hash_224, undefined, t9087, uint32_t(2)); }); Value X_11328 = ({ const Value t9088[] = {add(element(element(S38_11319, 2.0), 0.0), Value(0.06)), add(element(thr_11317, 0.0), Value(0.02)), u_11326}; call(G.mix3_221, undefined, t9088, uint32_t(3)); }); Value Y_11329 = ({ const Value t9089[] = {Value(({ double t9090 = (num(element(element(S38_11319, 1.0), 1.0)) - 0.02); (t9090 - (0.16 * num(u_11326))); })), ({ const Value t9091[] = {Value(0.2), Value((num(element(C5_11128, 1.0)) - 0.02))}; call(G.max3_869, undefined, t9091, uint32_t(2)); }), v_11327}; call(G.mix3_221, undefined, t9089, uint32_t(3)); });
(void)({ const Value t9092 = c2_11066->v; ({ const Value t9093[] = {X_11328, Y_11329}; invoke(t9092, NM(166), SITE(5886), t9093, uint32_t(2)); }); });
(void)({ const Value t9094 = c2_11066->v; ({ const Value t9095[] = {Value((num(X_11328) - 0.014)), Value((num(Y_11329) - 0.03)), add(X_11328, Value(0.004)), Value((num(Y_11329) - 0.062))}; invoke(t9094, NM(212), SITE(5887), t9095, uint32_t(4)); }); });
}
} }
(void)({ const Value t9096 = TX(492); set(c2_11066->v, NM(158), t9096, SITE(5888)); t9096; });
(void)({ const double t9097 = 0.012; set(c2_11066->v, NM(162), Value(t9097), SITE(5889)); t9097; });
(void)({ const Value t9098 = c2_11066->v; invoke(t9098, NM(163), SITE(5890), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t9099 = c2_11066->v; ({ const Value t9100[] = {Value(0.0), Value(bob_11111)}; invoke(t9099, NM(180), SITE(5891), t9100, uint32_t(2)); }); });
return undefined;
}
// hands2 28026
Value f716(double f3_11711, Box* c2_11636, Value paws_11664, Value K_11643, Value hand7_11655) { Globals& G = *now_; 
(void)({ const Value t10811 = c2_11636->v; invoke(t10811, NM(159), SITE(6936), nullptr, uint32_t(0)); });
(void)({ Value t10812 = c2_11636->v; Value t10813 = element(element(paws_11664, f3_11711), 0.0); f652(t10812, t10813, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10814 = c2_11636->v; Value t10815 = element(element(paws_11664, f3_11711), 1.0); f652(t10814, t10815, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10816 = K_11643; ({ const Value t10817[] = {(truthy(f3_11711) ? ({ const Value t10818[] = {hand7_11655, TX(456), Value(0.34)}; call(G.blend3_880, undefined, t10818, uint32_t(3)); }) : hand7_11655)}; invoke(t10816, NM(161), SITE(6937), t10817, uint32_t(1)); }); });
return undefined;
}
// tamed 29010
Value f743(Value q2_11993, bool dry6_11994) { Globals& G = *now_; 
if (equal(Value(kindOf(q2_11993)), TX(111))) {
{
Box* day17_11995 = box(Value(NAN)); Box* was_11996 = box(null);
return Value(function(w744, "", 1, {Value(reinterpret_cast<uint64_t>(day17_11995), 0), Value(reinterpret_cast<uint64_t>(was_11996), 0), q2_11993, Value(dry6_11994)}, 2));
}
}
return (truthy(({ const Value t11792[] = {q2_11993}; call(G.colour_969, undefined, t11792, uint32_t(1)); })) ? f742(q2_11993, Value(dry6_11994)) : q2_11993);
}
// function 30166
Value w806(const Call& c) { (void)c;   const Value c2_12385 = c.fn->held_()[0]; const Value PX_12388 = c.fn->held_()[1]; const Value X_12397 = c.fn->held_()[2]; const Value z_12395 = c.fn->held_()[3]; const Value PY_12389 = c.fn->held_()[4]; const Value world_12386 = c.fn->held_()[5];  const Value t12775 = listOf(c[0]); Value a2_12401 = element(t12775, 0.0); Value b_12402 = element(t12775, 1.0); Value q2_12403 = c[1]; 
return ({ const Value t12776 = c2_12385; const Value t12777 = element(t12776, (truthy(q2_12403) ? TX(102) : TX(103))); ({ Arr* t12778 = array(1); spread(t12778, f805(a2_12401, b_12402, PX_12388, X_12397, z_12395, PY_12389, world_12386)); const Value t12778r = call(t12777, t12776, t12778->a, uint32_t(t12778->n)); keep(t12778); t12778r; }); });
}
// function 30174
Value w809(const Call& c) { (void)c;   const Value f3_12414 = c.fn->held_()[0]; const Value dz_12415 = c.fn->held_()[1]; const Value PX_12412 = c.fn->held_()[2]; const Value i_12405 = c.fn->held_()[3]; const Value PY_12413 = c.fn->held_()[4]; const Value K_12404 = c.fn->held_()[5]; const Value c2_12408 = c.fn->held_()[6]; const Value css12_12410 = c.fn->held_()[7]; const Value ink_12406 = c.fn->held_()[8]; const Value mixc16_12411 = c.fn->held_()[9]; const Value line8_12416 = c.fn->held_()[10]; const Value level2_12407 = c.fn->held_()[11]; const Value world_12409 = c.fn->held_()[12];  Value z_12419 = c[0]; 
double m3_12420 = (num(f3_12414) / num(add(z_12419, dz_12415)));
return made(SHAPE(97), {Value(m3_12420), z_12419, Value(function(w810, "X", 1, {PX_12412, i_12405, z_12419}, 2)), Value(function(w811, "Y", 1, {PY_12413, i_12405, z_12419, Value(m3_12420), level2_12407, world_12409}, 2)), Value(function(w812, "see", 2, {PX_12412, i_12405, z_12419, K_12404}, 2)), Value(function(w813, "rect", 5, {c2_12408, Value(m3_12420), css12_12410, ink_12406}, 0)), Value(function(w814, "poly", 2, {c2_12408, css12_12410, ink_12406}, 0)), Value(function(w816, "lines", 1, {c2_12408, css12_12410, mixc16_12411, line8_12416}, 0)), Value(function(w818, "disc", 4, {c2_12408, Value(m3_12420), css12_12410}, 0)), Value(function(w819, "text", 5, {K_12404, Value(m3_12420), c2_12408}, 0))});
}
// function 31962
Value w988(const Call& c) { (void)c;     Value a2_13046 = c[0]; 
(void)({ const double t15111 = 1.0; set(a2_13046, NM(114), Value(t15111), SITE(9636)); t15111; });
(void)({ const Value t15112 = ({ 0.0; undefined; }); set(a2_13046, NM(57), t15112, SITE(9637)); t15112; });
(void)({ const Value t15113 = TX(866); set(a2_13046, NM(458), t15113, SITE(9638)); t15113; });
return undefined;
}
// function 32076
Value w1006(const Call& c) { (void)c;   const Value S37_13077 = c.fn->held_()[0];  Value a2_13082 = c[0]; Value i_13083 = c[1]; 
return ({ const Value t15342 = a2_13082; ({ const Value t15343[] = {Value((num(get(S37_13077, NM(7), SITE(9802))) - num(i_13083))), get(S37_13077, NM(108), SITE(9803)), made(SHAPE(181), {Value(0.8)})}; invoke(t15342, NM(918), SITE(9804), t15343, uint32_t(3)); }); });
}
// function 32137
Value w1023(const Call& c) { (void)c;     Value a2_13114 = c[0]; 
return ({ const Value t15478 = a2_13114; ({ const Value t15479[] = {Value((-1.0))}; invoke(t15478, NM(924), SITE(9892), t15479, uint32_t(1)); }); });
}
// function 32478
static Sleeper g1074(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13225 = c[0]; 
Value l_13226 = ({ const Value t16240 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t16241[] = {Value(function(w1075, "", 0, {S37_13225}, 2))}; invoke(t16240, NM(16), SITE(10420), t16241, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t16242 = S37_13225; ({ Arr* t16243 = array(1); spread(t16243, ({ const Value t16244 = l_13226; ({ const Value t16245[] = {Value(function(w1076, "", 2, {S37_13225}, 2))}; invoke(t16244, NM(16), SITE(10421), t16245, uint32_t(1)); }); })); const Value t16243r = invoke(t16242, NM(270), SITE(10422), t16243->a, uint32_t(t16243->n)); keep(t16243); t16243r; }); })});
for (Walk t16246(l_13226); t16246.next();) { Value a2_13229 = t16246.now();
(void)({ const double t16247 = 1.0; set(a2_13229, NM(114), Value(t16247), SITE(10423)); t16247; });
}
for (Walk t16248(listed({listed({TX(730), Value(6.0)}), listed({TX(788), Value(6.0)}), listed({TX(975), Value(6.0)}), listed({TX(950), Value(4.0)}), listed({TX(730), Value(5.0)})})); t16248.next();) { const Value t16249 = listOf(t16248.now()); Value p_13230 = element(t16249, 0.0); Value d_13231 = element(t16249, 1.0);
(void)(co_await Each{({ const Value t16250 = S37_13225; ({ Arr* t16251 = array(1); spread(t16251, ({ const Value t16252 = l_13226; ({ const Value t16253[] = {Value(function(w1077, "", 2, {S37_13225, p_13230, d_13231}, 2))}; invoke(t16252, NM(16), SITE(10424), t16253, uint32_t(1)); }); })); const Value t16251r = invoke(t16250, NM(270), SITE(10425), t16251->a, uint32_t(t16251->n)); keep(t16251); t16251r; }); })});
}
(void)(co_await Each{({ const Value t16254 = S37_13225; ({ Arr* t16255 = array(1); spread(t16255, ({ const Value t16256 = l_13226; ({ const Value t16257[] = {Value(function(w1079, "", 1, {S37_13225}, 2))}; invoke(t16256, NM(16), SITE(10426), t16257, uint32_t(1)); }); })); const Value t16255r = invoke(t16254, NM(270), SITE(10427), t16255->a, uint32_t(t16255->n)); keep(t16255); t16255r; }); })});
co_return undefined;
}
Value w1074(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1074(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32747
static Sleeper g1123(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13319 = c.fn->held_()[0]; const Value o_13320 = c.fn->held_()[1]; const Value x_13323 = c.fn->held_()[2]; Box* i_13322 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  
(void)(co_await Each{({ const Value t16923 = S37_13319; ({ const Value t16924[] = {Value(0.4)}; invoke(t16923, NM(856), SITE(10832), t16924, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t16925 = o_13320; ({ const Value t16926[] = {add(x_13323, Value((truthy(double(i32(num(i_13322->v)) & i32(1.0))) ? (-1.4) : 1.4))), get(S37_13319, NM(108), SITE(10833)), made(SHAPE(191), {Value(true)})}; invoke(t16925, NM(918), SITE(10834), t16926, uint32_t(3)); }); })});
co_return undefined;
}
Value w1123(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1123(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32823
Value w1128(const Call& c) { (void)c;     Value b_13341 = c[0]; 
return ({ const Value t17066 = b_13341; ({ const Value t17067[] = {TX(731), Value(2.0)}; invoke(t17066, NM(922), SITE(10926), t17067, uint32_t(2)); }); });
}
// function 33563
static Sleeper g1207(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value a2_13518 = c.fn->held_()[0]; const Value D9_13516 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18644 = a2_13518; ({ const Value t18645[] = {add(D9_13516, Value(0.4)), Value(25.6), made(SHAPE(239), {Value(true), Value(true)})}; invoke(t18644, NM(918), SITE(12050), t18645, uint32_t(3)); }); })});
(void)({ const double t18646 = (-1.0); set(a2_13518, NM(114), Value(t18646), SITE(12051)); t18646; });
(void)({ const Value t18648 = ({ const Value t18647 = TX(926); set(a2_13518, NM(458), t18647, SITE(12052)); t18647; }); set(a2_13518, NM(113), t18648, SITE(12053)); t18648; });
co_return undefined;
}
Value w1207(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1207(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34127
static Sleeper g1273(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13681 = c[0]; 
Value l_13682 = listed({({ const Value t19665 = S37_13681; ({ const Value t19666[] = {({ const Value t19667 = S37_13681; ({ const Value t19668[] = {TX(672), TX(39), TX(886)}; invoke(t19667, NM(919), SITE(12702), t19668, uint32_t(3)); }); }), ({ const Value t19669 = S37_13681; ({ const Value t19670[] = {TX(12), TX(9)}; invoke(t19669, NM(919), SITE(12703), t19670, uint32_t(2)); }); })}; invoke(t19665, NM(920), SITE(12704), t19666, uint32_t(2)); }); }), ({ const Value t19671 = S37_13681; ({ const Value t19672[] = {({ const Value t19673 = S37_13681; ({ const Value t19674[] = {TX(886), TX(671), TX(718)}; invoke(t19673, NM(919), SITE(12705), t19674, uint32_t(3)); }); }), TX(12)}; invoke(t19671, NM(920), SITE(12706), t19672, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19675 = S37_13681; ({ const Value t19676[] = {({ const Value t19677 = element(l_13682, 0.0); ({ const Value t19678[] = {Value((num(get(S37_13681, NM(7), SITE(12707))) - 0.4)), get(S37_13681, NM(108), SITE(12708))}; invoke(t19677, NM(918), SITE(12709), t19678, uint32_t(2)); }); }), ({ const Value t19679 = element(l_13682, 1.0); ({ const Value t19680[] = {add(get(S37_13681, NM(7), SITE(12710)), Value(0.5)), get(S37_13681, NM(108), SITE(12711))}; invoke(t19679, NM(918), SITE(12712), t19680, uint32_t(2)); }); })}; invoke(t19675, NM(270), SITE(12713), t19676, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19681 = S37_13681; ({ const Value t19682[] = {({ const Value t19683 = element(l_13682, 0.0); ({ const Value t19684[] = {TX(470), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19683, NM(922), SITE(12714), t19684, uint32_t(3)); }); }), ({ const Value t19685 = element(l_13682, 1.0); ({ const Value t19686[] = {TX(762), Value(3.0), made(SHAPE(183), {Value(1.0)})}; invoke(t19685, NM(922), SITE(12715), t19686, uint32_t(3)); }); })}; invoke(t19681, NM(270), SITE(12716), t19682, uint32_t(2)); }); })});
(void)({ const Value t19687 = S37_13681; ({ const Value t19688[] = {TX(1212), Value((-26.0)), element(l_13682, 1.0), Value(1.0)}; invoke(t19687, NM(902), SITE(12717), t19688, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t19689 = S37_13681; ({ const Value t19690[] = {({ const Value t19691 = element(l_13682, 0.0); ({ const Value t19692[] = {TX(730), Value(3.4)}; invoke(t19691, NM(922), SITE(12718), t19692, uint32_t(2)); }); }), ({ const Value t19693 = element(l_13682, 1.0); ({ const Value t19694[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(624)})}; invoke(t19693, NM(922), SITE(12719), t19694, uint32_t(3)); }); })}; invoke(t19689, NM(270), SITE(12720), t19690, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t19695[] = {S37_13681, element(l_13682, 0.0), element(l_13682, 1.0), ({ const Value t19696 = S37_13681; ({ const Value t19697[] = {Value(8.0), Value(20.0)}; invoke(t19696, NM(115), SITE(12721), t19697, uint32_t(2)); }); })}; call(G.chat_6073, undefined, t19695, uint32_t(4)); })});
(void)(co_await Each{({ const Value t19698 = S37_13681; ({ Arr* t19699 = array(1); spread(t19699, ({ const Value t19700 = l_13682; ({ const Value t19701[] = {Value(function(w1274, "", 1, {}, 2))}; invoke(t19700, NM(16), SITE(12722), t19701, uint32_t(1)); }); })); const Value t19699r = invoke(t19698, NM(270), SITE(12723), t19699->a, uint32_t(t19699->n)); keep(t19699); t19699r; }); })});
co_return undefined;
}
Value w1273(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1273(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34458
Value w1309(const Call& c) { (void)c;   const Value S37_13785 = c.fn->held_()[0];  Value a2_13792 = c[0]; 
return ({ const Value t20432 = a2_13792; ({ const Value t20433[] = {get(a2_13792, NM(504), SITE(13217)), get(S37_13785, NM(108), SITE(13218))}; invoke(t20432, NM(918), SITE(13219), t20433, uint32_t(2)); }); });
}
// function 34464
Value w1310(const Call& c) { (void)c;     Value a2_13793 = c[0]; Value i_13794 = c[1]; 
(void)({ const double t20434 = 1.0; set(a2_13793, NM(114), Value(t20434), SITE(13220)); t20434; });
(void)({ const Value t20436 = ({ const Value t20435 = (equal(i_13794, Value(2.0)) ? TX(747) : TX(736)); set(a2_13793, NM(113), t20435, SITE(13221)); t20435; }); set(a2_13793, NM(458), t20436, SITE(13222)); t20436; });
return undefined;
}
// function 34763
Value w1341(const Call& c) { (void)c;     Value q2_13904 = c[0]; 
return Value(!truthy(get(q2_13904, NM(860), SITE(13611))));
}
// function 34854
static Sleeper g1354(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13933 = c[0]; 
Value l_13934 = ({ const Value t21297[] = {S37_13933, listed({TX(944), TX(721)}), Value(3.0)}; call(G.group3_1121, undefined, t21297, uint32_t(3)); });
(void)(co_await Each{({ const Value t21298 = S37_13933; ({ Arr* t21299 = array(1); spread(t21299, ({ const Value t21300 = l_13934; ({ const Value t21301[] = {Value(function(w1355, "", 2, {S37_13933}, 2))}; invoke(t21300, NM(16), SITE(13753), t21301, uint32_t(1)); }); })); const Value t21299r = invoke(t21298, NM(270), SITE(13754), t21299->a, uint32_t(t21299->n)); keep(t21299); t21299r; }); })});
{ double r_13938 = 0.0;
for (; (r_13938 < 4.0); (r_13938 = (r_13938 + 1.0))) {
{
Value at14_13939 = ({ Value t21305 = get(S37_13933, NM(7), SITE(13755)); add(t21305, ({ const Value t21303 = S37_13933; ({ const Value t21304[] = {Value((-2.2)), Value(2.2)}; invoke(t21303, NM(115), SITE(13756), t21304, uint32_t(2)); }); })); });
(void)(co_await Each{({ const Value t21306 = S37_13933; ({ Arr* t21307 = array(1); spread(t21307, ({ const Value t21308 = l_13934; ({ const Value t21309[] = {Value(function(w1356, "", 2, {S37_13933, at14_13939}, 2))}; invoke(t21308, NM(16), SITE(13757), t21309, uint32_t(1)); }); })); const Value t21307r = invoke(t21306, NM(270), SITE(13758), t21307->a, uint32_t(t21307->n)); keep(t21307); t21307r; }); })});
if (truthy(({ const Value t21310 = S37_13933; ({ const Value t21311[] = {Value(0.5)}; invoke(t21310, NM(221), SITE(13759), t21311, uint32_t(1)); }); }))) {
(void)({ const Value t21312 = S37_13933; ({ const Value t21313[] = {TX(958), Value((-21.0)), element(l_13934, Jmod(r_13938, 3.0))}; invoke(t21312, NM(902), SITE(13760), t21313, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t21314 = S37_13933; ({ const Value t21315[] = {({ const Value t21316 = element(l_13934, Jmod(r_13938, 3.0)); ({ const Value t21317[] = {TX(791), Value(1.4)}; invoke(t21316, NM(922), SITE(13761), t21317, uint32_t(2)); }); }), ({ const Value t21318 = element(l_13934, Jmod((r_13938 + 1.0), 3.0)); ({ const Value t21319[] = {TX(731), Value(1.4)}; invoke(t21318, NM(922), SITE(13762), t21319, uint32_t(2)); }); })}; invoke(t21314, NM(270), SITE(13763), t21315, uint32_t(2)); }); })});
}
} }
Value m3_13935 = ({ const Value t21320 = S37_13933; ({ const Value t21321[] = {TX(886), TX(12)}; invoke(t21320, NM(920), SITE(13764), t21321, uint32_t(2)); }); });
(void)({ const Value t21322 = ({ 0.0; undefined; }); set(m3_13935, NM(57), t21322, SITE(13765)); t21322; });
(void)(co_await Each{({ const Value t21323 = m3_13935; ({ const Value t21324[] = {Value((num(get(S37_13933, NM(7), SITE(13766))) - 4.0)), get(S37_13933, NM(108), SITE(13767)), G.slow2_1119}; invoke(t21323, NM(918), SITE(13768), t21324, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21325 = m3_13935; ({ const Value t21326[] = {TX(959), Value(1.8)}; invoke(t21325, NM(922), SITE(13769), t21326, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21327 = S37_13933; ({ Arr* t21328 = array(2); t21328->push(({ const Value t21329 = m3_13935; ({ const Value t21330[] = {Value((-1.0)), G.slow2_1119}; invoke(t21329, NM(924), SITE(13770), t21330, uint32_t(2)); }); })); spread(t21328, ({ const Value t21331 = l_13934; ({ const Value t21332[] = {Value(function(w1357, "", 1, {}, 2))}; invoke(t21331, NM(16), SITE(13771), t21332, uint32_t(1)); }); })); const Value t21328r = invoke(t21327, NM(270), SITE(13772), t21328->a, uint32_t(t21328->n)); keep(t21328); t21328r; }); })});
co_return undefined;
}
Value w1354(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1354(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// round2 36813
Value f1467(Value x02_14276, Value z0_14277, Value pts3_14278) { Globals& G = *now_; 
{
Value last4_14283 = ({ Value t23199 = pts3_14278; element(t23199, (num(lengthOf(pts3_14278, SITE(15009))) - 1.0)); }); Value t0_14285 = f1468(x02_14276, z0_14277); Value t1_14286 = ({ Value t23200 = element(last4_14283, 0.0); f1468(t23200, element(last4_14283, 1.0)); });
if (((!equal(t0_14285, ({ 0.0; undefined; })) || !equal(t1_14286, ({ 0.0; undefined; }))) && !(equal(t0_14285, t1_14286) && less(({ const Value t23201[] = {Value((num(element(last4_14283, 0.0)) - num(x02_14276))), Value((num(element(last4_14283, 1.0)) - num(z0_14277)))}; call(G.hypot4_1145, undefined, t23201, uint32_t(2)); }), Value(0.6), 0)))) {
{
(void)(pts3_14278 = ({ const Value t23202 = pts3_14278; invoke(t23202, NM(211), SITE(15010), nullptr, uint32_t(0)); }));
if (!equal(t1_14286, ({ 0.0; undefined; }))) {
(void)({ const Value t23203 = pts3_14278; ({ Arr* t23204 = array(3); t23204->push(Value((-1.0))); t23204->push(Value(0.0)); spread(t23204, ({ Value t23205 = element(last4_14283, 0.0); f1470(t1_14286, t23205, element(last4_14283, 1.0)); })); const Value t23204r = invoke(t23203, NM(318), SITE(15011), t23204->a, uint32_t(t23204->n)); keep(t23204); t23204r; }); });
}
if (!equal(t0_14285, ({ 0.0; undefined; }))) {
(void)({ const Value t23206 = pts3_14278; ({ Arr* t23207 = array(1); spread(t23207, ({ const Value t23208 = f1470(t0_14285, x02_14276, z0_14277); invoke(t23208, NM(201), SITE(15012), nullptr, uint32_t(0)); })); const Value t23207r = invoke(t23206, NM(974), SITE(15013), t23207->a, uint32_t(t23207->n)); keep(t23207); t23207r; }); });
}
}
}
}
{
Value l_14294 = Value(array());
Box* x2_14295 = box(x02_14276); Value z2_14296 = z0_14277;
for (Walk t23209(pts3_14278); t23209.next();) { const Value t23210 = listOf(t23209.now()); Value X_14297 = element(t23210, 0.0); Value Z6_14298 = element(t23210, 1.0); Value o_14299 = tail(t23210, 2);
{
if (((((less(({ const Value t23211[] = {z2_14296, Z6_14298}; call(G.min7_1143, undefined, t23211, uint32_t(2)); }), Value(24.8), 0) && less(({ const Value t23212[] = {z2_14296, Z6_14298}; call(G.max7_1144, undefined, t23212, uint32_t(2)); }), Value(25.8), 1)) && less(({ const Value t23213[] = {Value((num(X_14297) - num(x2_14295->v)))}; call(G.abs6_1142, undefined, t23213, uint32_t(1)); }), Value(1.2), 1)) && less(({ const Value t23214[] = {x2_14295->v, X_14297}; call(G.min7_1143, undefined, t23214, uint32_t(2)); }), Value(4.9), 0)) && less(({ const Value t23215[] = {x2_14295->v, X_14297}; call(G.max7_1144, undefined, t23215, uint32_t(2)); }), Value((-10.1)), 1))) {
{
Value g_14300 = ({ const Value t23216 = G.GAPS_1151; ({ const Value t23217[] = {Value(function(w1471, "", 2, {Value(reinterpret_cast<uint64_t>(x2_14295), 0), X_14297}, 2))}; invoke(t23216, NM(498), SITE(15014), t23217, uint32_t(1)); }); });
(void)({ const Value t23218 = l_14294; ({ const Value t23219[] = {listed({g_14300, z2_14296}), listed({g_14300, Z6_14298})}; invoke(t23218, NM(2), SITE(15015), t23219, uint32_t(2)); }); });
}
}
(void)({ const Value t23220 = l_14294; ({ const Value t23221[] = {({ Arr* t23222 = array(3); t23222->push(X_14297); t23222->push(Z6_14298); spread(t23222, o_14299); Value{t23222}; })}; invoke(t23220, NM(2), SITE(15016), t23221, uint32_t(1)); }); });
(void)(x2_14295->v = X_14297);
(void)(z2_14296 = Z6_14298);
}
}
(void)(pts3_14278 = l_14294);
}
Value out10_14279 = Value(array());
Box* x_14281 = box(x02_14276); Box* z_14282 = box(z0_14277);
for (Walk t23223(pts3_14278); t23223.next();) { Value p_14304 = t23223.now();
{
const Value t23224 = listOf(p_14304); Value X_14305 = element(t23224, 0.0); Value Z6_14306 = element(t23224, 1.0); Value lo_14307 = ({ const Value t23225[] = {x_14281->v, X_14305}; call(G.min7_1143, undefined, t23225, uint32_t(2)); }); Value hi_14308 = ({ const Value t23226[] = {x_14281->v, X_14305}; call(G.max7_1144, undefined, t23226, uint32_t(2)); });
if ((((less(z_14282->v, Value(24.75), 1) || less(Z6_14306, Value(24.75), 1)) && less(hi_14308, add(get(G.H_1152, NM(95), SITE(15017)), Value(0.1)), 1)) && less(lo_14307, Value((num(get(G.H_1152, NM(96), SITE(15018))) - 0.1)), 0))) {
{

if (less(({ const Value t23227[] = {f1473(get(G.H_1152, NM(95), SITE(15019)), X_14305, x_14281, z_14282, Z6_14306), f1473(get(G.H_1152, NM(96), SITE(15020)), X_14305, x_14281, z_14282, Z6_14306), ((({ Value t23228 = x_14281->v; less(t23228, get(G.H_1152, NM(95), SITE(15021)), 1); }) && ({ Value t23229 = x_14281->v; less(t23229, get(G.H_1152, NM(96), SITE(15022)), 0); })) ? z_14282->v : Value(0.0)), ((less(X_14305, get(G.H_1152, NM(95), SITE(15023)), 1) && less(X_14305, get(G.H_1152, NM(96), SITE(15024)), 0)) ? Z6_14306 : Value(0.0))}; call(G.max7_1144, undefined, t23227, uint32_t(4)); }), Value(24.75), 1)) {
{
Value p2_14311 = f1472(x_14281->v); Value q2_14312 = f1472(X_14305);
if ((less(z_14282->v, Value(24.75), 1) && (!equal(p2_14311, q2_14312) || (({ Value t23230 = x_14281->v; less(t23230, get(G.H_1152, NM(95), SITE(15025)), 1); }) && ({ Value t23231 = x_14281->v; less(t23231, get(G.H_1152, NM(96), SITE(15026)), 0); }))))) {
(void)({ const Value t23232 = out10_14279; ({ const Value t23233[] = {listed({p2_14311, get(G.H_1152, NM(108), SITE(15027))})}; invoke(t23232, NM(2), SITE(15028), t23233, uint32_t(1)); }); });
}
if ((less(Z6_14306, Value(24.75), 1) && (!equal(p2_14311, q2_14312) || (less(z_14282->v, Value(24.75), 2) && (({ Value t23234 = x_14281->v; less(t23234, get(G.H_1152, NM(95), SITE(15029)), 1); }) && ({ Value t23235 = x_14281->v; less(t23235, get(G.H_1152, NM(96), SITE(15030)), 0); })))))) {
(void)({ const Value t23236 = out10_14279; ({ const Value t23237[] = {listed({q2_14312, get(G.H_1152, NM(108), SITE(15031))})}; invoke(t23236, NM(2), SITE(15032), t23237, uint32_t(1)); }); });
}
}
}
}
}
(void)({ const Value t23238 = out10_14279; ({ const Value t23239[] = {p_14304}; invoke(t23238, NM(2), SITE(15033), t23239, uint32_t(1)); }); });
(void)(x_14281->v = X_14305);
(void)(z_14282->v = Z6_14306);
}
}
return out10_14279;
}
// draw 38049
Value f1487(Value K_14417, Value a2_14418, Value x_14419, Value y_14420, double m3_14421) { Globals& G = *now_; 
double roof4_14422 = (equal(({ Value t23467; t23467 = ({ const Value t23469 = ({ const Value t23468 = get(K_14417, NM(873), SITE(15197)); if (t23468.none()) goto L23466; get(t23468, NM(929), SITE(15198)); }); if (t23469.none()) goto L23466; get(t23469, NM(56), SITE(15199)); }); L23466: t23467; }), TX(40)) ? ({ double t23456 = ({ Value t23454 = ({ const Value t23451[] = {Value(((17.0 - num(({ const Value t23452[] = {get(a2_14418, NM(7), SITE(15189))}; call(G.abs7_1162, undefined, t23452, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1166, undefined, t23451, uint32_t(1)); }); (num(t23454) * num(({ const Value t23453[] = {Value(((25.0 - num(get(a2_14418, NM(108), SITE(15190)))) / 2.0))}; call(G.clamp6_1166, undefined, t23453, uint32_t(1)); }))); }); (t23456 * num(({ const Value t23455[] = {Value(((num(get(a2_14418, NM(108), SITE(15191))) - 12.4) / 2.0))}; call(G.clamp6_1166, undefined, t23455, uint32_t(1)); }))); }) : (equal(({ Value t23463; t23463 = ({ const Value t23465 = ({ const Value t23464 = get(K_14417, NM(873), SITE(15194)); if (t23464.none()) goto L23462; get(t23464, NM(929), SITE(15195)); }); if (t23465.none()) goto L23462; get(t23465, NM(56), SITE(15196)); }); L23462: t23463; }), TX(41)) ? (0.15 + ({ double t23461 = (0.65 * num(({ const Value t23457[] = {Value(((num(get(a2_14418, NM(108), SITE(15192))) - 20.0) / 3.0))}; call(G.clamp6_1166, undefined, t23457, uint32_t(1)); }))); (t23461 * num(({ Arr* t23458 = array(1); spread(t23458, ({ const Value t23459 = G.LAMPS3_1084; ({ const Value t23460[] = {Value(function(w1488, "", 1, {a2_14418}, 2))}; invoke(t23459, NM(16), SITE(15193), t23460, uint32_t(1)); }); })); const Value t23458r = call(G.max8_1161, undefined, t23458->a, uint32_t(t23458->n)); keep(t23458); t23458r; }))); })) : 0.25)); Value tint4_14423 = ({ const Value t23470[] = {K_14417, Value(roof4_14422)}; call(G.toner_1180, undefined, t23470, uint32_t(2)); }); Value line8_14424 = (truthy(get(K_14417, NM(872), SITE(15202))) ? TX(1339) : ({ const Value t23471 = K_14417; ({ const Value t23472[] = {get(K_14417, NM(48), SITE(15200)), Value(0.7)}; invoke(t23471, NM(233), SITE(15201), t23472, uint32_t(2)); }); }));
if (truthy(get(a2_14418, NM(984), SITE(15203)))) {
{
(void)({ const Value t23473 = get(K_14417, NM(128), SITE(15204)); invoke(t23473, NM(31), SITE(15205), nullptr, uint32_t(0)); });
(void)({ const Value t23474 = get(K_14417, NM(128), SITE(15206)); const Value t23476 = get(t23474, NM(45), SITE(15207)); const double t23477 = (num(t23476) * num(({ const Value t23478[] = {get(a2_14418, NM(984), SITE(15208))}; call(G.clamp6_1166, undefined, t23478, uint32_t(1)); }))); set(t23474, NM(45), Value(t23477), SITE(15209)); t23477; });
}
}
if (truthy(get(a2_14418, NM(936), SITE(15210)))) {
{
(void)({ const Value t23485 = ({ const Value t23484 = ({ Value t23483 = G.THINGS_1187; element(t23483, ({ const Value t23482 = ({ const Value t23481 = ({ const Value t23479[] = {K_14417, a2_14418}; call(G.outside_1181, undefined, t23479, uint32_t(2)); }); !truthy(t23481) ? t23481 : ({ Value t23480 = G.PACKS2_1186; element(t23480, get(a2_14418, NM(936), SITE(15211))); }); }); truthy(t23482) ? t23482 : get(a2_14418, NM(936), SITE(15212)); })); }); truthy(t23484) ? t23484 : Value(function(w1489, "", 0, {}, 2)); }); ({ const Value t23486[] = {K_14417, a2_14418, x_14419, y_14420, Value(m3_14421), tint4_14423, line8_14424}; call(t23485, undefined, t23486, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_14418, NM(946), SITE(15213)))) {
{
Value B12_14426 = ({ Value t23487 = G.BEASTS_950; element(t23487, get(a2_14418, NM(946), SITE(15214))); }); Value lying5_14427 = get(a2_14418, NM(764), SITE(15215)); Value cloth4_14428 = ({ const bool t23489 = !truthy(get(K_14417, NM(872), SITE(15216))); !t23489 ? Value(t23489) : ({ const Value t23488[] = {K_14417, a2_14418}; call(G.clothes_1182, undefined, t23488, uint32_t(2)); }); });
if (truthy(B12_14426)) {
{
if ((!truthy(get(a2_14418, NM(635), SITE(15217))) && !truthy(get(a2_14418, NM(321), SITE(15218))))) {
(void)({ Value t23494 = x_14419; Value t23495 = y_14420; f1485(K_14417, t23494, t23495, (({ Value t23493 = ({ const Value t23491 = get(B12_14426, NM(299), SITE(15219)); truthy(t23491) ? t23491 : ({ const Value t23490[] = {Value(0.2), Value((num(get(B12_14426, NM(428), SITE(15220))) * 0.7))}; call(G.max8_1161, undefined, t23490, uint32_t(2)); }); }); (num(t23493) * num(({ const Value t23492 = get(a2_14418, NM(135), SITE(15221)); truthy(t23492) ? t23492 : Value(1.0); }))); }) * m3_14421)); });
}
Value o_14429 = made(SHAPE(279), {get(a2_14418, NM(114), SITE(15222)), (({ Value t23502 = get(a2_14418, NM(111), SITE(15231)); equal(t23502, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B12_14426, NM(307), SITE(15230))) ? get(a2_14418, NM(111), SITE(15223)) : Value(({ double t23501 = ({ Value t23500 = get(a2_14418, NM(111), SITE(15224)); (num(t23500) / num(({ const Value t23499 = ({ const Value t23498 = ({ const Value t23496[] = {get(a2_14418, NM(946), SITE(15225)), get(a2_14418, NM(336), SITE(15226)), get(a2_14418, NM(135), SITE(15227))}; call(G.STRIDE_903, undefined, t23496, uint32_t(3)); }); truthy(t23498) ? t23498 : ({ Value t23497 = G.PACE_1141; element(t23497, get(a2_14418, NM(946), SITE(15228))); }); }); truthy(t23499) ? t23499 : Value((num(get(B12_14426, NM(428), SITE(15229))) * 0.85)); }))); }); (t23501 * G.TAU19_1165); })))), get(a2_14418, NM(49), SITE(15232)), tint4_14423, get(a2_14418, NM(91), SITE(15233)), get(a2_14418, NM(380), SITE(15234)), get(a2_14418, NM(490), SITE(15235)), get(a2_14418, NM(169), SITE(15236)), get(a2_14418, NM(756), SITE(15237)), get(a2_14418, NM(336), SITE(15238)), get(a2_14418, NM(581), SITE(15239)), get(a2_14418, NM(820), SITE(15240)), get(a2_14418, NM(474), SITE(15241)), get(a2_14418, NM(814), SITE(15242)), get(a2_14418, NM(131), SITE(15243)), get(a2_14418, NM(634), SITE(15244)), get(a2_14418, NM(815), SITE(15245)), ({ const Value t23503 = get(a2_14418, NM(761), SITE(15246)); truthy(t23503) ? t23503 : Value(0.0); }), ({ double t23506 = ({ Value t23505 = get(K_14417, NM(123), SITE(15247)); (num(t23505) * num(({ const Value t23504 = get(a2_14418, NM(754), SITE(15248)); truthy(t23504) ? t23504 : Value(5.0); }))); }); add(Value(t23506), get(a2_14418, NM(49), SITE(15249))); }), get(a2_14418, NM(971), SITE(15250)), get(a2_14418, NM(762), SITE(15251)), lying5_14427, get(a2_14418, NM(135), SITE(15252)), get(K_14417, NM(123), SITE(15253)), Value(0.8), line8_14424});
if (truthy(get(a2_14418, NM(985), SITE(15254)))) {
{
(void)({ const Value t23507 = get(K_14417, NM(128), SITE(15255)); invoke(t23507, NM(31), SITE(15256), nullptr, uint32_t(0)); });
(void)({ const Value t23508 = get(K_14417, NM(128), SITE(15257)); ({ const Value t23509[] = {x_14419, y_14420}; invoke(t23508, NM(180), SITE(15258), t23509, uint32_t(2)); }); });
(void)({ const Value t23510 = get(K_14417, NM(128), SITE(15259)); ({ const Value t23511[] = {get(a2_14418, NM(985), SITE(15260))}; invoke(t23510, NM(556), SITE(15261), t23511, uint32_t(1)); }); });
(void)(x_14419 = (y_14420 = Value(0.0)));
}
}
if (truthy(({ const Value t23512 = get(B12_14426, NM(307), SITE(15262)); !truthy(t23512) ? t23512 : Value(!less(get(a2_14418, NM(581), SITE(15263)), Value(0.01), 1)); }))) {
(void)({ const Value t23513 = B12_14426; ({ const Value t23514[] = {get(K_14417, NM(128), SITE(15264)), x_14419, y_14420, Value(m3_14421), ({ Obj* t23515 = object(2); copyInto(t23515, o_14429); t23515->put(NM(284), Value(function(w1490, "tone", 1, {tint4_14423}, 2))); Value{t23515}; })}; invoke(t23513, NM(307), SITE(15265), t23514, uint32_t(5)); }); });
} else {
(void)({ Value t23531 = get(K_14417, NM(128), SITE(15266)); Value t23532 = get(a2_14418, NM(946), SITE(15267)); Value t23533 = x_14419; Value t23534 = y_14420; f737(t23531, t23532, t23533, t23534, Value(m3_14421), ({ Obj* t23516 = object(8); copyInto(t23516, o_14429); copyInto(t23516, (truthy(cloth4_14428) ? made(SHAPE(280), {made(SHAPE(281), {({ const Value t23517[] = {get(cloth4_14428, NM(776), SITE(15268))}; call(tint4_14423, undefined, t23517, uint32_t(1)); }), ({ const Value t23518[] = {get(cloth4_14428, NM(147), SITE(15269))}; call(tint4_14423, undefined, t23518, uint32_t(1)); }), ({ const Value t23520 = get(cloth4_14428, NM(580), SITE(15270)); !truthy(t23520) ? t23520 : ({ const Value t23519[] = {get(cloth4_14428, NM(580), SITE(15271))}; call(tint4_14423, undefined, t23519, uint32_t(1)); }); })})}) : Value(0.0))); t23516->put(NM(161), ({ const Value t23521[] = {(truthy(cloth4_14428) ? get(cloth4_14428, NM(173), SITE(15272)) : get(a2_14418, NM(173), SITE(15273)))}; call(tint4_14423, undefined, t23521, uint32_t(1)); })); t23516->put(NM(315), ({ const Value t23522[] = {({ const Value t23523[] = {(truthy(cloth4_14428) ? get(cloth4_14428, NM(173), SITE(15274)) : get(a2_14418, NM(173), SITE(15275)))}; call(G.dark_1183, undefined, t23523, uint32_t(1)); })}; call(tint4_14423, undefined, t23522, uint32_t(1)); })); t23516->put(NM(757), ({ const Value t23525 = get(a2_14418, NM(757), SITE(15276)); !truthy(t23525) ? t23525 : ({ const Value t23524[] = {get(a2_14418, NM(757), SITE(15277))}; call(tint4_14423, undefined, t23524, uint32_t(1)); }); })); t23516->put(NM(541), (truthy(get(a2_14418, NM(541), SITE(15280))) ? ({ const Value t23526[] = {get(a2_14418, NM(541), SITE(15278))}; call(tint4_14423, undefined, t23526, uint32_t(1)); }) : (truthy(cloth4_14428) ? ({ const Value t23527[] = {get(a2_14418, NM(173), SITE(15279))}; call(tint4_14423, undefined, t23527, uint32_t(1)); }) : ({ 0.0; undefined; })))); t23516->put(NM(787), ({ const Value t23528[] = {TX(473)}; call(tint4_14423, undefined, t23528, uint32_t(1)); })); t23516->put(NM(785), ({ const Value t23530 = get(a2_14418, NM(785), SITE(15281)); !truthy(t23530) ? t23530 : ({ const Value t23529[] = {TX(1340)}; call(tint4_14423, undefined, t23529, uint32_t(1)); }); })); Value{t23516}; })); });
}
if (truthy(get(a2_14418, NM(985), SITE(15282)))) {
(void)({ const Value t23535 = get(K_14417, NM(128), SITE(15283)); invoke(t23535, NM(38), SITE(15284), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_14418, NM(635), SITE(15285)))) {
(void)({ Value t23537 = x_14419; Value t23538 = y_14420; f1485(K_14417, t23537, t23538, ((0.35 * m3_14421) * num(({ const Value t23536 = get(a2_14418, NM(135), SITE(15286)); truthy(t23536) ? t23536 : Value(1.0); })))); });
}
Value out10_14432 = ({ const Value t23539[] = {K_14417, a2_14418}; call(G.outside_1181, undefined, t23539, uint32_t(2)); });
(void)({ Value t23543 = get(K_14417, NM(128), SITE(15287)); Value t23544 = x_14419; Value t23545 = y_14420; f523(t23543, t23544, t23545, Value(m3_14421), ({ Obj* t23540 = object(6); copyInto(t23540, a2_14418); copyInto(t23540, ({ const Value t23541[] = {K_14417, a2_14418}; call(G.clothes_1182, undefined, t23541, uint32_t(2)); })); t23540->put(NM(291), tint4_14423); t23540->put(NM(48), line8_14424); t23540->put(NM(123), ({ Value t23542 = get(K_14417, NM(123), SITE(15288)); add(t23542, get(a2_14418, NM(49), SITE(15289))); })); t23540->put(NM(122), get(a2_14418, NM(122), SITE(15290))); Value{t23540}; })); });
if (truthy(({ const Value t23546 = get(a2_14418, NM(101), SITE(15291)); !truthy(t23546) ? t23546 : Value(!truthy(out10_14432)); }))) {
{
const Value t23547 = listOf(get(a2_14418, NM(101), SITE(15292))); Value k_14433 = element(t23547, 0.0); Value dx_14434 = element(t23547, 1.0); Value dy_14435 = element(t23547, 2.0); Value col_14436 = element(t23547, 3.0); double h4_14437 = (num(({ const Value t23548 = get(a2_14418, NM(135), SITE(15293)); truthy(t23548) ? t23548 : Value(1.0); })) * m3_14421);
(void)({ Value t23554 = get(K_14417, NM(128), SITE(15294)); Value t23555 = ({ Value t23549 = x_14419; add(t23549, Value(((num(get(a2_14418, NM(114), SITE(15295))) * num(dx_14434)) * h4_14437))); }); double t23556 = ({ Value t23550 = y_14420; (num(t23550) - (num(dy_14435) * h4_14437)); }); f737(t23554, k_14433, t23555, Value(t23556), Value(m3_14421), made(SHAPE(282), {get(a2_14418, NM(114), SITE(15296)), ({ const Value t23551[] = {({ const Value t23552 = col_14436; truthy(t23552) ? t23552 : TX(382); })}; call(tint4_14423, undefined, t23551, uint32_t(1)); }), ({ const Value t23553[] = {TX(83)}; call(tint4_14423, undefined, t23553, uint32_t(1)); }), line8_14424, Value((num(get(K_14417, NM(123), SITE(15297))) * 4.0)), get(K_14417, NM(123), SITE(15298)), get(a2_14418, NM(49), SITE(15299))})); });
}
}
}
}
}
if (truthy(get(a2_14418, NM(984), SITE(15300)))) {
(void)({ const Value t23557 = get(K_14417, NM(128), SITE(15301)); invoke(t23557, NM(38), SITE(15302), nullptr, uint32_t(0)); });
}
return undefined;
}
// tone 38069
Value w1490(const Call& c) { (void)c;   const Value tint4_14423 = c.fn->held_()[0];  Value v_14430 = c[0]; 
return ({ const Value t23560[] = {add(TX(1341), ({ const Value t23563 = ({ const Value t23561 = v_14430; ({ const Value t23562[] = {Value(function(w1491, "", 1, {}, 2))}; invoke(t23561, NM(16), SITE(15304), t23562, uint32_t(1)); }); }); ({ const Value t23564[] = {TX(2)}; invoke(t23563, NM(17), SITE(15305), t23564, uint32_t(1)); }); }))}; call(tint4_14423, undefined, t23560, uint32_t(1)); });
}
// plate5 40957
Value f1541(Value q2_14873, double W8_14831, double H6_14832, double s2_14827, double x02_14829, Value high4_14830) { 
Value c2_14874 = ({ const Value t24683 = global(NM(5), SITE(16190)); ({ const Value t24684[] = {TX(18)}; invoke(t24683, NM(39), SITE(16191), t24684, uint32_t(1)); }); });
(void)({ const double t24685 = W8_14831; set(c2_14874, NM(27), Value(t24685), SITE(16192)); t24685; });
(void)({ const double t24686 = H6_14832; set(c2_14874, NM(40), Value(t24686), SITE(16193)); t24686; });
Value x_14875 = ({ const Value t24687 = c2_14874; ({ const Value t24688[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t24687, NM(41), SITE(16194), t24688, uint32_t(2)); }); });
if (!truthy(q2_14873)) {
return ({ const Value t24689[] = {Value(((W8_14831 * H6_14832) * 4.0))}; construct(global(NM(1038), SITE(16195)), t24689, uint32_t(1)); });
}
(void)({ const Value t24690 = x_14875; ({ const Value t24691[] = {Value(s2_14827), Value(0.0), Value(0.0), Value((-s2_14827)), Value(((-x02_14829) * s2_14827)), Value((num(high4_14830) * s2_14827))}; invoke(t24690, NM(1039), SITE(16196), t24691, uint32_t(6)); }); });
(void)({ const Value t24692 = TX(1357); set(x_14875, NM(25), t24692, SITE(16197)); t24692; });
(void)({ const Value t24693 = x_14875; ({ const Value t24694[] = {q2_14873}; invoke(t24693, NM(161), SITE(16198), t24694, uint32_t(1)); }); });
return get(({ const Value t24695 = x_14875; ({ const Value t24696[] = {Value(0.0), Value(0.0), Value(W8_14831), Value(H6_14832)}; invoke(t24695, NM(1040), SITE(16199), t24696, uint32_t(4)); }); }), NM(629), SITE(16200));
}
// hollow 44984
Value f1655(Value q2_15713, double inward_15714, Value ctx_15557, Value rgb10_15595, Value base10_15585, double fin2_15572, double u_15583) { 
Value g_15715 = ({ const Value t26418 = ctx_15557; ({ const Value t26419[] = {Value(0.0), get(q2_15713, NM(225), SITE(17446)), Value(0.0), get(q2_15713, NM(224), SITE(17447))}; invoke(t26418, NM(265), SITE(17448), t26419, uint32_t(4)); }); }); Value up6_15716 = glue({TX(85), rgb10_15595, TX(1), Value((truthy(inward_15714) ? 0.2 : 0.3)), TX(21)}); Value down5_15717 = glue({TX(251), Value((truthy(inward_15714) ? 0.42 : 0.34)), TX(21)});
(void)({ const Value t26420 = g_15715; ({ const Value t26421[] = {Value(0.0), (truthy(inward_15714) ? down5_15717 : up6_15716)}; invoke(t26420, NM(43), SITE(17449), t26421, uint32_t(2)); }); });
(void)({ const Value t26422 = g_15715; ({ const Value t26423[] = {Value((truthy(inward_15714) ? 0.55 : 0.35)), TX(1498)}; invoke(t26422, NM(43), SITE(17450), t26423, uint32_t(2)); }); });
(void)({ const Value t26424 = g_15715; ({ const Value t26425[] = {Value(1.0), (truthy(inward_15714) ? up6_15716 : down5_15717)}; invoke(t26424, NM(43), SITE(17451), t26425, uint32_t(2)); }); });
(void)({ const double t26426 = (num(base10_15585) * fin2_15572); set(ctx_15557, NM(45), Value(t26426), SITE(17452)); t26426; });
(void)({ const Value t26427 = g_15715; set(ctx_15557, NM(25), t26427, SITE(17453)); t26427; });
(void)({ const Value t26428 = ctx_15557; ({ const Value t26429[] = {get(q2_15713, NM(221), SITE(17454))}; invoke(t26428, NM(161), SITE(17455), t26429, uint32_t(1)); }); });
if (!truthy(inward_15714)) {
{
(void)f1635(Value(0.7), Value((0.4 * fin2_15572)), u_15583, ctx_15557, base10_15585);
(void)({ const Value t26430 = TX(1499); set(ctx_15557, NM(158), t26430, SITE(17456)); t26430; });
(void)({ const Value t26431 = ctx_15557; ({ const Value t26432[] = {get(q2_15713, NM(221), SITE(17457))}; invoke(t26431, NM(163), SITE(17458), t26432, uint32_t(1)); }); });
}
}
return undefined;
}
// Y 52614
Value f1825(Value u_17439, Value y_17432, Value y2_17435) { Globals& G = *now_; 
return ({ const Value t30178[] = {y_17432, y2_17435, u_17439}; call(G.mix3_221, undefined, t30178, uint32_t(3)); });
}
// function 53912
Value w1955(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_18073 = c.fn->held_()[0];  Value r_18315 = c[0]; Value t31724 = c[1]; if (t31724.undef()) t31724 = Value(0.0); Value from3_18316 = t31724; Value t31725 = c[2]; if (t31725.undef()) t31725 = Value((-4.0)); Value to_18317 = t31725; Value t31726 = c[3]; if (t31726.undef()) t31726 = Value(0.8); Value soft9_18318 = t31726; 
return ({ const Value t31727[] = {get(L3_18073, NM(352), SITE(20373)), r_18315, from3_18316, to_18317, soft9_18318}; call(G.lampAt_1661, undefined, t31727, uint32_t(5)); });
}
// hi 55949
Value f2004(Value X_19091, double dx_19082, double i0_19079, double N8_19080, Box* Y_18725) { Globals& G = *now_; 
Value j_19092 = ({ const Value t34063[] = {Value(((num(X_19091) / dx_19082) - i0_19079)), Value(0.0), Value((N8_19080 - 1.0))}; call(G.clamp4_220, undefined, t34063, uint32_t(3)); });
return element(Y_18725->v, double(i32(num(j_19092)) | i32(0.0)));
}
// dim12 56169
Value f2023(Value o_19250, Box* tone3_18666, Value z_19218, Box* L3_18624, Box* ground5_18659, Box* airy2_18664, Value st4_18570, Box* here3_18595) { Globals& G = *now_; 
return ({ const Value t34443[] = {({ const Value t34444[] = {f2236(z_19218, ({ const Value t34445 = L3_18624->v; ({ const Value t34446[] = {o_19250}; invoke(t34445, NM(267), SITE(22182), t34446, uint32_t(1)); }); }), ground5_18659, L3_18624, airy2_18664, st4_18570, here3_18595), get(L3_18624->v, NM(78), SITE(22183)), Value((0.2 + (0.5 * (1.0 - num(get(L3_18624->v, NM(263), SITE(22184)))))))}; call(G.mixc2_1626, undefined, t34444, uint32_t(3)); })}; call(G.css2_1625, undefined, t34443, uint32_t(1)); });
}
// function 56580
Value w2056(const Call& c) { (void)c;   const double k2_19438 = num(c.fn->held_()[0]);  Value w2_19492 = c[0]; 
return element(get(w2_19492, NM(205), SITE(22558)), k2_19438);
}
// function 57852
Value w2130(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value zf_20035 = c.fn->held_()[2]; Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18569 = c.fn->held_()[4]; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[10].b); const Value g_20034 = c.fn->held_()[11]; const double m3_20038 = num(c.fn->held_()[12]);  Value X_20061 = c[0]; Value i_20062 = c[1]; 
const Value t36799 = listOf(f2127(X_20061, PX_18603, zf_20035, PY_18604, world_18569, carX_18598, s2_18590, f3_18588, dz_18580, yh_18600, H0_18597)); Value x_20063 = element(t36799, 0.0); Value y_20064 = element(t36799, 1.0);
(void)({ const Value t36800 = c2_18567->v; const Value t36801 = element(t36800, (truthy(i_20062) ? TX(102) : TX(103))); ({ const Value t36802[] = {x_20063, Value((num(y_20064) - (f2128(X_20061, g_20034, m3_20038) * 0.5)))}; call(t36801, t36800, t36802, uint32_t(2)); }); });
return undefined;
}
// plate5 58304
Value f2168(Value X_20320, Value a2_20321, Value b_20322, Value col_20323, Value ink_20324, Box* c2_18567, Box* board9_18802, Value z_20283, bool US2_20282, Box* L3_18624, Box* PX_18603, Value box10_18568, Box* right_18602, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value hot4_20281, Box* PY_18604, Value world_18569, Box* smear_18667, Box* line8_18662, Box* yh_18600, Box* H0_18597) { Globals& G = *now_; 
if (!f2164(X_20320, 90.0, PX_18603, z_20283, box10_18568, right_18602, carX_18598, s2_18590, f3_18588, dz_18580)) {
return undefined;
}
Value q2_20325 = f2165(X_20320, L3_18624, hot4_20281);
(void)({ Value t37552 = c2_18567->v; ({ const Value t37551 = ({ const Value t37550[] = {Value(12.0), Value(600.0)}; call(G.F_31, undefined, t37550, uint32_t(2)); }); set(t37552, NM(24), t37551, SITE(24016)); t37551; }); });
double W8_20326 = (({ Value t37557 = get(({ const Value t37553 = c2_18567->v; ({ const Value t37554[] = {a2_20321}; invoke(t37553, NM(26), SITE(24017), t37554, uint32_t(1)); }); }), NM(27), SITE(24018)); Jmax(num(t37557), (truthy(b_20322) ? (num(get(({ const Value t37555 = c2_18567->v; ({ const Value t37556[] = {b_20322}; invoke(t37555, NM(26), SITE(24019), t37556, uint32_t(1)); }); }), NM(27), SITE(24020))) * 0.92) : 0.0)); }) + 14.0); double H6_20327 = (truthy(b_20322) ? 30.0 : 18.0); const Value t37566 = listOf(({ Value t37565 = ({ const Value t37558[] = {(US2_20282 ? ({ const Value t37559[] = {listed({Value(8.0), Value(26.0), Value(20.0)}), listed({Value(24.0), Value(92.0), Value(66.0)}), q2_20325}; call(G.mixc2_1626, undefined, t37559, uint32_t(3)); }) : (truthy(col_20323) ? ({ const Value t37560[] = {({ const Value t37561[] = {col_20323, G.BLACK7_1702, Value(0.8)}; call(G.mixc2_1626, undefined, t37561, uint32_t(3)); }), col_20323, q2_20325}; call(G.mixc2_1626, undefined, t37560, uint32_t(3)); }) : ({ const Value t37562[] = {get(L3_18624->v, NM(78), SITE(24021)), listed({Value(40.0), Value(48.0), Value(54.0)}), Value(0.7)}; call(G.mixc2_1626, undefined, t37562, uint32_t(3)); })))}; call(G.css2_1625, undefined, t37558, uint32_t(1)); }); f2161(X_20320, z_20283, Value(1.7), Value(W8_20326), Value(H6_20327), t37565, ({ const Value t37563[] = {({ const Value t37564 = ink_20324; truthy(t37564) ? t37564 : G.WHITE8_1699; }), Value(((truthy(ink_20324) ? 0.8 : 0.55) * num(q2_20325)))}; call(G.css2_1625, undefined, t37563, uint32_t(2)); }), f3_18588, dz_18580, PX_18603, PY_18604, world_18569, smear_18667, line8_18662, c2_18567, carX_18598, s2_18590, yh_18600, H0_18597); })); Value x_20328 = element(t37566, 0.0); Value y_20329 = element(t37566, 1.0);
(void)({ Value t37569 = (truthy(b_20322) ? Value((num(y_20329) - 2.0)) : add(y_20329, Value(4.0))); f2166(a2_20321, x_20328, t37569, ({ const Value t37567[] = {({ const Value t37568 = ink_20324; truthy(t37568) ? t37568 : G.WHITE8_1699; }), q2_20325}; call(G.css2_1625, undefined, t37567, uint32_t(2)); }), 12.0, MISSING, c2_18567); });
if (truthy(b_20322)) {
(void)({ Value t37572 = add(y_20329, Value(11.0)); f2166(b_20322, x_20328, t37572, ({ const Value t37570[] = {({ const Value t37571[] = {get(G.C_30, NM(857), SITE(24022))}; call(G.hex3_1624, undefined, t37571, uint32_t(1)); }), q2_20325}; call(G.css2_1625, undefined, t37570, uint32_t(2)); }), 11.0, 500.0, c2_18567); });
}
(void)({ const double t37573 = 1.0; set(c2_18567->v, NM(45), Value(t37573), SITE(24023)); t37573; });
return undefined;
}
// isSea 55008
bool f2230(Value q2_20731, Box* RG_18581) { 
return !!truthy(get(element(RG_18581->v, q2_20731), NM(459), SITE(24582)));
}
// drawAhead 59065
Value f2333(Value c2_21220, Value box10_21221, Value world_21222, Value st4_21223) { Globals& G = *now_; 
const Value t39077 = box10_21221; needObject(t39077); Value x_21224 = get(t39077, NM(7), SITE(24952)); Value y_21225 = get(t39077, NM(8), SITE(24953)); Value w_21226 = get(t39077, NM(4), SITE(24954)); Value h4_21227 = get(t39077, NM(182), SITE(24955)); Value km_21228 = ({ const Value t39078 = get(st4_21223, NM(1500), SITE(24956)); truthy(t39078) ? t39078 : Value(20.0); }); double a2_21229 = ({ Value t39079 = get(st4_21223, NM(77), SITE(24957)); (num(t39079) - (num(km_21228) * 60.0)); }); Value b_21230 = ({ Value t39080 = get(st4_21223, NM(77), SITE(24958)); add(t39080, Value((num(km_21228) * 940.0))); }); double D9_21231 = Jround(({ double t39081 = (num(km_21228) * 1000.0); (t39081 / Jround((num(w_21226) / 3.0))); })); double R3_21232 = (std::ceil((G.CLIMB_1757 / D9_21231)) + 1.0); double i0_21233 = std::floor((a2_21229 / D9_21231)); double i1_21234 = std::ceil((num(b_21230) / D9_21231)); double N8_21235 = ((i1_21234 - i0_21233) + (2.0 * R3_21232)); Value H6_21236 = ({ const Value t39082 = world_21222; ({ const Value t39083[] = {Value(((i0_21233 - R3_21232) * D9_21231)), Value(((i1_21234 + R3_21232) * D9_21231)), Value(N8_21235)}; invoke(t39082, NM(399), SITE(24959), t39083, uint32_t(3)); }); });
Value l_21239 = listed({listed({Value(a2_21229), f2335(Value(a2_21229), D9_21231, H6_21236, i0_21233, R3_21232)})});
{ double i_21276 = (i0_21233 + 1.0);
for (; (i_21276 < i1_21234); (i_21276 = (i_21276 + 1.0))) {
(void)({ const Value t39085 = l_21239; ({ const Value t39086[] = {listed({Value((i_21276 * D9_21231)), f2334(i_21276, H6_21236, i0_21233, R3_21232)})}; invoke(t39085, NM(2), SITE(24960), t39086, uint32_t(1)); }); });
} }
(void)({ const Value t39087 = l_21239; ({ const Value t39088[] = {listed({b_21230, f2335(b_21230, D9_21231, H6_21236, i0_21233, R3_21232)})}; invoke(t39087, NM(2), SITE(24961), t39088, uint32_t(1)); }); });
Box* lo_21240 = box(Value(INFINITY)); Value hi_21241 = Value((-INFINITY));
for (Walk t39089(l_21239); t39089.next();) { Value q2_21277 = t39089.now();
{
if (({ Value t39090 = element(q2_21277, 1.0); less(t39090, lo_21240->v, 0); })) {
(void)(lo_21240->v = element(q2_21277, 1.0));
}
if (({ Value t39091 = element(q2_21277, 1.0); less(t39091, hi_21241, 1); })) {
(void)(hi_21241 = element(q2_21277, 1.0));
}
}
}
Value air_21242 = get(st4_21223, NM(490), SITE(24962)); Value soft9_21243 = (truthy(air_21242) ? call(G.pastel_74, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(857), SITE(24963))); double span7_21244 = Jmax(120.0, ({ Value t39092 = hi_21241; (num(t39092) - num(lo_21240->v)); })); double base10_21245 = (num(add(y_21225, h4_21227)) - 15.0);

(void)({ const Value t39093 = c2_21220; invoke(t39093, NM(31), SITE(24964), nullptr, uint32_t(0)); });
(void)({ const Value t39094 = c2_21220; invoke(t39094, NM(159), SITE(24965), nullptr, uint32_t(0)); });
(void)f2339(l_21239, c2_21220, x_21224, a2_21229, b_21230, w_21226, base10_21245, lo_21240, span7_21244, h4_21227, air_21242);
(void)({ const Value t39095 = c2_21220; ({ const Value t39096[] = {add(x_21224, w_21226), Value(base10_21245)}; invoke(t39095, NM(165), SITE(24966), t39096, uint32_t(2)); }); });
(void)({ const Value t39097 = c2_21220; ({ const Value t39098[] = {x_21224, Value(base10_21245)}; invoke(t39097, NM(165), SITE(24967), t39098, uint32_t(2)); }); });
(void)({ const Value t39099 = c2_21220; invoke(t39099, NM(164), SITE(24968), nullptr, uint32_t(0)); });
if (truthy(air_21242)) {
{
Value q2_21283 = ({ const Value t39100 = c2_21220; ({ const Value t39101[] = {x_21224, Value(0.0), add(x_21224, w_21226), Value(0.0)}; invoke(t39100, NM(265), SITE(24969), t39101, uint32_t(4)); }); });
for (Walk t39102(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t39102.next();) { const Value t39103 = listOf(t39102.now()); Value p_21284 = element(t39103, 0.0); Value a3_21285 = element(t39103, 1.0);
(void)({ const Value t39104 = q2_21283; ({ const Value t39105[] = {p_21284, glue({TX(20), a3_21285, TX(21)})}; invoke(t39104, NM(43), SITE(24970), t39105, uint32_t(2)); }); });
}
(void)({ const Value t39106 = q2_21283; set(c2_21220, NM(25), t39106, SITE(24971)); t39106; });
}
} else {
(void)({ const Value t39107 = TX(1870); set(c2_21220, NM(25), t39107, SITE(24972)); t39107; });
}
(void)({ const Value t39108 = c2_21220; invoke(t39108, NM(161), SITE(24973), nullptr, uint32_t(0)); });
if (truthy(air_21242)) {
{
(void)({ const Value t39109 = TX(1871); set(c2_21220, NM(33), t39109, SITE(24974)); t39109; });
(void)({ const double t39110 = 4.0; set(c2_21220, NM(34), Value(t39110), SITE(24975)); t39110; });
}
}
(void)({ const Value t39111 = c2_21220; invoke(t39111, NM(159), SITE(24976), nullptr, uint32_t(0)); });
(void)f2339(l_21239, c2_21220, x_21224, a2_21229, b_21230, w_21226, base10_21245, lo_21240, span7_21244, h4_21227, air_21242);
(void)({ const Value t39112 = (truthy(air_21242) ? soft9_21243 : get(G.C_30, NM(250), SITE(24977))); set(c2_21220, NM(158), t39112, SITE(24978)); t39112; });
(void)({ const double t39113 = 1.2; set(c2_21220, NM(162), Value(t39113), SITE(24979)); t39113; });
(void)({ const Value t39114 = c2_21220; invoke(t39114, NM(163), SITE(24980), nullptr, uint32_t(0)); });
(void)({ const Value t39115 = get(G.C_30, NM(1501), SITE(24981)); set(c2_21220, NM(25), t39115, SITE(24982)); t39115; });
(void)({ const Value t39116 = c2_21220; ({ const Value t39117[] = {x_21224, Value(base10_21245), w_21226, Value(1.0)}; invoke(t39116, NM(44), SITE(24983), t39117, uint32_t(4)); }); });
double per_21250 = ((num(b_21230) - a2_21229) / num(w_21226)); Value all6_21251 = ({ const Value t39118 = world_21222; ({ const Value t39119[] = {Value((a2_21229 - 9000.0)), add(b_21230, Value(6000.0))}; invoke(t39118, NM(74), SITE(24984), t39119, uint32_t(2)); }); }); Value lofty_21252 = ({ const Value t39121 = get(get(world_21222, NM(78), SITE(24985)), NM(610), SITE(24986)); !truthy(t39121) ? t39121 : ({ const Value t39120[] = {world_21222}; call(G.landOf_1735, undefined, t39120, uint32_t(1)); }); }); Value eye4_21253 = ({ const Value t39125 = ({ Value t39123; t39123 = ({ const Value t39124 = get(get(world_21222, NM(78), SITE(24987)), NM(1343), SITE(24988)); if (t39124.none()) goto L39122; get(t39124, NM(805), SITE(24989)); }); L39122: t39123; }); truthy(t39125) ? t39125 : get(G.CAM_1690, NM(805), SITE(24990)); }); Value marks5_21255 = Value(array());
for (Walk t39126(all6_21251); t39126.next();) { Value i_21287 = t39126.now();
{
Value K_21288 = get(i_21287, NM(56), SITE(24991)); Value S_2_21289 = (equal(K_21288, TX(172)) ? ({ const Value t39127[] = {get(get(world_21222, NM(78), SITE(24992)), NM(49), SITE(24993)), get((truthy(lofty_21252) ? ({ const Value t39128 = lofty_21252; ({ const Value t39129[] = {i_21287, eye4_21253}; invoke(t39128, NM(1492), SITE(24994), t39129, uint32_t(2)); }); }) : i_21287), NM(85), SITE(24995))}; call(G.sightOf_349, undefined, t39127, uint32_t(2)); }) : null); double id_21290 = (std::fabs(Jmod((num(get(i_21287, NM(77), SITE(24996))) * 7.919), 1000.0)) / 1000.0); double long5_21291 = (truthy(get(i_21287, NM(75), SITE(24999))) ? ({ Value t39130 = get(i_21287, NM(75), SITE(24997)); (num(t39130) - num(get(i_21287, NM(77), SITE(24998)))); }) : 0.0); Value at__21292 = (equal(K_21288, TX(47)) ? add(get(i_21287, NM(77), SITE(25000)), Value((long5_21291 / 2.0))) : get(i_21287, NM(77), SITE(25001)));
Value m3_21293 = (equal(K_21288, TX(40)) ? listed({TX(40), Value(5.0), TX(2), Value(0.0)}) : (equal(K_21288, TX(41)) ? listed({TX(41), Value(4.0), TX(2), Value(0.0)}) : (equal(K_21288, TX(47)) ? listed({TX(47), Value(3.0), ((long5_21291 > 500.0) ? ({ const Value t39131 = get(i_21287, NM(64), SITE(25002)); truthy(t39131) ? t39131 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_21288, TX(176)) ? listed({TX(176), Value(2.0), TX(1872), Value(1.0)}) : (equal(K_21288, TX(175)) ? listed({TX(2), Value(0.0), ({ Value t39132 = add(get(i_21287, NM(64), SITE(25003)), TX(197)); add(t39132, f2341(get(i_21287, NM(40), SITE(25004)), st4_21223)); }), Value(9.0)}) : (equal(K_21288, TX(52)) ? listed({TX(2), Value(0.0), get(i_21287, NM(64), SITE(25005)), Value(7.0)}) : (truthy(({ const Value t39133 = S_2_21289; !truthy(t39133) ? t39133 : Value(!truthy(get(S_2_21289, NM(1503), SITE(25009)))); })) ? listed({get(S_2_21289, NM(1502), SITE(25006)), Value(1.0), (equal(get(S_2_21289, NM(64), SITE(25008)), TX(87)) ? TX(2) : get(S_2_21289, NM(64), SITE(25007))), Value(3.0)}) : null)))))));
if (truthy(m3_21293)) {
(void)({ const Value t39134 = marks5_21255; ({ const Value t39135[] = {made(SHAPE(413), {at__21292, Value(long5_21291), element(m3_21293, 0.0), add(element(m3_21293, 1.0), Value(id_21290)), element(m3_21293, 2.0), add(element(m3_21293, 3.0), Value(id_21290)), Value(0.0)})}; invoke(t39134, NM(2), SITE(25010), t39135, uint32_t(1)); }); });
}
}
}
(void)({ const Value t39137 = ({ const Value t39136[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t39136, uint32_t(2)); }); set(c2_21220, NM(24), t39137, SITE(25011)); t39137; });
for (Walk t39138(marks5_21255); t39138.next();) { Value q2_21294 = t39138.now();
if (truthy(get(q2_21294, NM(64), SITE(25012)))) {
(void)({ const double t39141 = (num(get(({ const Value t39139 = c2_21220; ({ const Value t39140[] = {get(q2_21294, NM(64), SITE(25013))}; invoke(t39139, NM(26), SITE(25014), t39140, uint32_t(1)); }); }), NM(27), SITE(25015))) / 2.0); set(q2_21294, NM(770), Value(t39141), SITE(25016)); t39141; });
}
}
(void)({ const Value t39142 = marks5_21255; ({ const Value t39143[] = {Value(function(w2342, "", 2, {}, 2))}; invoke(t39142, NM(67), SITE(25017), t39143, uint32_t(1)); }); });
Value ax2_21256 = f2336(get(st4_21223, NM(77), SITE(25018)), x_21224, a2_21229, b_21230, w_21226); double ay2_21257 = f2337(({ const Value t39144 = world_21222; ({ const Value t39145[] = {get(st4_21223, NM(77), SITE(25019))}; invoke(t39144, NM(40), SITE(25020), t39145, uint32_t(1)); }); }), base10_21245, lo_21240, span7_21244, h4_21227, air_21242); Value below2_21258 = Value(array());
double own8_21261 = (num(f2336(get(st4_21223, NM(77), SITE(25021)), x_21224, a2_21229, b_21230, w_21226)) - num(x_21224)); double past_21262 = 300.0; Value told5_21263 = ((equal(get(G.NAMES4_1758, NM(119), SITE(25025)), world_21222) && (std::fabs(((num(get(G.NAMES4_1758, NM(1504), SITE(25026))) / per_21250) - 1.0)) < 0.01)) ? G.NAMES4_1758 : ({ const Value t39146 = global(NM(50), SITE(25022)); ({ const Value t39147[] = {G.NAMES4_1758, made(SHAPE(414), {world_21222, Value(per_21250), construct(global(NM(396), SITE(25023)), nullptr, uint32_t(0))})}; invoke(t39146, NM(427), SITE(25024), t39147, uint32_t(2)); }); })); Value T4_21264 = get(told5_21263, NM(235), SITE(25027));
if (less(get(T4_21264, NM(177), SITE(25028)), Value(400.0), 1)) {
{
for (Walk t39148(({ Arr* t39149 = array(1); spread(t39149, ({ const Value t39150 = T4_21264; invoke(t39150, NM(442), SITE(25029), nullptr, uint32_t(0)); })); Value{t39149}; })); t39148.next();) { Value k_21303 = t39148.now();
if (less(k_21303, Value(((a2_21229 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t39151 = T4_21264; ({ const Value t39152[] = {k_21303}; invoke(t39151, NM(496), SITE(25030), t39152, uint32_t(1)); }); });
}
}
}
}
Value named_21266 = ({ const Value t39153 = marks5_21255; ({ const Value t39154[] = {Value(function(w2347, "", 1, {}, 2))}; invoke(t39153, NM(52), SITE(25031), t39154, uint32_t(1)); }); });
for (Walk t39155(named_21266); t39155.next();) { Value q2_21308 = t39155.now();
(void)({ const Value t39158 = ({ const Value t39156 = T4_21264; ({ const Value t39157[] = {Value(f2348(q2_21308))}; invoke(t39156, NM(176), SITE(25032), t39157, uint32_t(1)); }); }); set(q2_21308, NM(122), t39158, SITE(25033)); t39158; });
}
for (Walk t39159(named_21266); t39159.next();) { Value q2_21309 = t39159.now();
if (!truthy(get(q2_21309, NM(122), SITE(25034)))) {
(void)({ const Value t39160 = T4_21264; ({ const Value t39161[] = {Value(f2348(q2_21309)), ({ const Value t39164 = made(SHAPE(415), {({ const Value t39162 = named_21266; ({ const Value t39163[] = {Value(function(w2349, "", 1, {q2_21309, Value(own8_21261), Value(past_21262), Value(per_21250)}, 2))}; invoke(t39162, NM(304), SITE(25035), t39163, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_21309, NM(122), t39164, SITE(25036)); t39164; })}; invoke(t39160, NM(179), SITE(25037), t39161, uint32_t(2)); }); });
}
}
for (Walk t39165(named_21266); t39165.next();) { Value q2_21311 = t39165.now();
if (truthy(({ const bool t39169 = (!truthy(get(get(q2_21311, NM(122), SITE(25038)), NM(101), SITE(25039))) && (({ Value t39166 = get(q2_21311, NM(77), SITE(25040)); (num(t39166) - num(get(st4_21223, NM(77), SITE(25041)))); }) > (past_21262 * 3.0))); !t39169 ? Value(t39169) : ({ const Value t39167 = named_21266; ({ const Value t39168[] = {Value(function(w2350, "", 1, {q2_21311, st4_21223, Value(past_21262), Value(own8_21261), Value(per_21250)}, 2))}; invoke(t39167, NM(304), SITE(25042), t39168, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t39170 = true; set(get(q2_21311, NM(122), SITE(25043)), NM(101), Value(t39170), SITE(25044)); t39170; });
(void)({ Value t39172 = get(q2_21311, NM(122), SITE(25046)); ({ const Value t39171 = get(st4_21223, NM(77), SITE(25045)); set(t39172, NM(100), t39171, SITE(25047)); t39171; }); });
}
}
}
Value stops2_21268 = ({ const Value t39173 = marks5_21255; ({ const Value t39174[] = {Value(function(w2351, "", 1, {}, 2))}; invoke(t39173, NM(52), SITE(25048), t39174, uint32_t(1)); }); });
for (Walk t39175(marks5_21255); t39175.next();) { Value q2_21314 = t39175.now();
(void)({ const double t39176 = 0.0; set(q2_21314, NM(1505), Value(t39176), SITE(25049)); t39176; });
}
(void)({ const Value t39177 = stops2_21268; ({ const Value t39178[] = {Value(function(w2352, "", 2, {stops2_21268, Value(per_21250)}, 2))}; invoke(t39177, NM(21), SITE(25050), t39178, uint32_t(1)); }); });
for (Walk t39179(all6_21251); t39179.next();) { Value i_21319 = t39179.now();
{
if ((!equal(get(i_21319, NM(56), SITE(25051)), TX(47)) && !equal(get(i_21319, NM(56), SITE(25052)), TX(56)))) {
continue;
}
Value p_21320 = f2336(get(i_21319, NM(77), SITE(25053)), x_21224, a2_21229, b_21230, w_21226); Value e_21321 = f2336(get(i_21319, NM(75), SITE(25054)), x_21224, a2_21229, b_21230, w_21226);
if ((less(p_21320, add(x_21224, w_21226), 1) || less(e_21321, x_21224, 0))) {
continue;
}
bool t_21322 = equal(get(i_21319, NM(56), SITE(25055)), TX(47));
(void)({ const Value t39180 = (t_21322 ? get(G.C_30, NM(1506), SITE(25056)) : get(G.C_30, NM(37), SITE(25057))); set(c2_21220, NM(158), t39180, SITE(25058)); t39180; });
(void)({ const double t39181 = (t_21322 ? 2.4 : 1.4); set(c2_21220, NM(162), Value(t39181), SITE(25059)); t39181; });
double s0_21323 = Jmax(num(get(i_21319, NM(77), SITE(25060))), a2_21229); double s1_21324 = Jmin(num(get(i_21319, NM(75), SITE(25061))), num(b_21230));
(void)({ const Value t39182 = c2_21220; invoke(t39182, NM(159), SITE(25062), nullptr, uint32_t(0)); });
(void)({ const Value t39183 = c2_21220; ({ const Value t39184[] = {f2336(Value(s0_21323), x_21224, a2_21229, b_21230, w_21226), Value(f2337(f2335(Value(s0_21323), D9_21231, H6_21236, i0_21233, R3_21232), base10_21245, lo_21240, span7_21244, h4_21227, air_21242))}; invoke(t39183, NM(166), SITE(25063), t39184, uint32_t(2)); }); });
for (Walk t39185(l_21239); t39185.next();) { Value m3_21325 = t39185.now();
if ((less(element(m3_21325, 0.0), Value(s0_21323), 1) && less(element(m3_21325, 0.0), Value(s1_21324), 0))) {
(void)({ const Value t39186 = c2_21220; ({ const Value t39187[] = {f2336(element(m3_21325, 0.0), x_21224, a2_21229, b_21230, w_21226), Value(f2337(element(m3_21325, 1.0), base10_21245, lo_21240, span7_21244, h4_21227, air_21242))}; invoke(t39186, NM(165), SITE(25064), t39187, uint32_t(2)); }); });
}
}
(void)({ const Value t39188 = c2_21220; ({ const Value t39189[] = {Value(({ Value t39191 = add(x_21224, w_21226); Jmin(num(t39191), ({ Value t39190 = add(f2336(Value(s0_21323), x_21224, a2_21229, b_21230, w_21226), Value(2.0)); Jmax(num(t39190), num(f2336(Value(s1_21324), x_21224, a2_21229, b_21230, w_21226))); })); })), Value(f2337(f2335(Value(s1_21324), D9_21231, H6_21236, i0_21233, R3_21232), base10_21245, lo_21240, span7_21244, h4_21227, air_21242))}; invoke(t39188, NM(165), SITE(25065), t39189, uint32_t(2)); }); });
(void)({ const Value t39192 = c2_21220; invoke(t39192, NM(163), SITE(25066), nullptr, uint32_t(0)); });
}
}
Value signs_21269 = ({ const Value t39195 = ({ const Value t39193 = marks5_21255; ({ const Value t39194[] = {Value(function(w2353, "", 1, {marks5_21255, Value(per_21250)}, 2))}; invoke(t39193, NM(52), SITE(25067), t39194, uint32_t(1)); }); }); ({ const Value t39196[] = {Value(function(w2354, "", 1, {x_21224, Value(a2_21229), b_21230, w_21226}, 2))}; invoke(t39195, NM(16), SITE(25068), t39196, uint32_t(1)); }); });
(void)({ const Value t39197 = TX(11); set(c2_21220, NM(28), t39197, SITE(25069)); t39197; });
for (Walk t39198(marks5_21255); t39198.next();) { Value q2_21328 = t39198.now();
{
Value p_21329 = f2336(get(q2_21328, NM(77), SITE(25070)), x_21224, a2_21229, b_21230, w_21226);
if ((less(p_21329, Value((num(x_21224) - 8.0)), 0) || less(p_21329, add(add(x_21224, w_21226), Value(8.0)), 1))) {
continue;
}
double py2_21330 = f2337(({ const Value t39199 = world_21222; ({ const Value t39200[] = {get(q2_21328, NM(77), SITE(25071))}; invoke(t39199, NM(40), SITE(25072), t39200, uint32_t(1)); }); }), base10_21245, lo_21240, span7_21244, h4_21227, air_21242); double gone2_21331 = (({ Value t39202 = ({ Value t39201 = get(q2_21328, NM(77), SITE(25073)); add(t39201, Value((num(get(q2_21328, NM(151), SITE(25074))) / 2.0))); }); less(t39202, get(st4_21223, NM(77), SITE(25075)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t39203 = get(q2_21328, NM(1502), SITE(25076)); !truthy(t39203) ? t39203 : Value(f2343(q2_21328, marks5_21255, per_21250)); }))) {
{
(void)({ const Value t39204 = c2_21220; invoke(t39204, NM(31), SITE(25077), nullptr, uint32_t(0)); });
(void)({ const Value t39205 = c2_21220; ({ const Value t39206[] = {get(q2_21328, NM(1505), SITE(25078)), Value(0.0)}; invoke(t39205, NM(180), SITE(25079), t39206, uint32_t(2)); }); });
(void)({ const double t39209 = ({ double t39208 = (num(f2338(p_21329, x_21224, w_21226)) * gone2_21331); (t39208 * num(({ double t39207 = (num(add(p_21329, get(q2_21328, NM(1505), SITE(25080)))) - 6.0); f2345(t39207, (py2_21330 - 14.0), add(add(p_21329, get(q2_21328, NM(1505), SITE(25081))), Value(6.0)), (py2_21330 - 1.0), ax2_21256, ay2_21257); }))); }); set(c2_21220, NM(45), Value(t39209), SITE(25082)); t39209; });
if ((equal(get(q2_21328, NM(1502), SITE(25083)), TX(40)) || equal(get(q2_21328, NM(1502), SITE(25084)), TX(41)))) {
{
(void)({ const Value t39210 = get(G.C_30, NM(899), SITE(25085)); set(c2_21220, NM(25), t39210, SITE(25086)); t39210; });
(void)({ const Value t39211 = c2_21220; invoke(t39211, NM(159), SITE(25087), nullptr, uint32_t(0)); });
(void)({ const Value t39212 = c2_21220; ({ const Value t39213[] = {Value((num(p_21329) - 5.0)), Value((py2_21330 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t39212, NM(1507), SITE(25088), t39213, uint32_t(5)); }); });
(void)({ const Value t39214 = c2_21220; invoke(t39214, NM(161), SITE(25089), nullptr, uint32_t(0)); });
if (equal(get(q2_21328, NM(1502), SITE(25090)), TX(41))) {
{
(void)({ const Value t39215 = TX(1357); set(c2_21220, NM(25), t39215, SITE(25091)); t39215; });
(void)({ const Value t39217 = ({ const Value t39216[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t39216, uint32_t(2)); }); set(c2_21220, NM(24), t39217, SITE(25092)); t39217; });
(void)({ const Value t39218 = c2_21220; ({ const Value t39219[] = {TX(1440), p_21329, Value((py2_21330 - 4.2))}; invoke(t39218, NM(29), SITE(25093), t39219, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t39220 = TX(1357); set(c2_21220, NM(25), t39220, SITE(25094)); t39220; });
(void)({ const Value t39221 = c2_21220; ({ const Value t39222[] = {Value((num(p_21329) - 2.8)), Value((py2_21330 - 11.0)), Value(4.0), Value(7.0)}; invoke(t39221, NM(44), SITE(25095), t39222, uint32_t(4)); }); });
(void)({ const Value t39223 = get(G.C_30, NM(899), SITE(25096)); set(c2_21220, NM(25), t39223, SITE(25097)); t39223; });
(void)({ const Value t39224 = c2_21220; ({ const Value t39225[] = {Value((num(p_21329) - 1.8)), Value((py2_21330 - 10.0)), Value(2.0), Value(2.0)}; invoke(t39224, NM(44), SITE(25098), t39225, uint32_t(4)); }); });
(void)({ const Value t39226 = TX(1357); set(c2_21220, NM(158), t39226, SITE(25099)); t39226; });
(void)({ const double t39227 = 1.0; set(c2_21220, NM(162), Value(t39227), SITE(25100)); t39227; });
(void)({ const Value t39228 = c2_21220; invoke(t39228, NM(159), SITE(25101), nullptr, uint32_t(0)); });
(void)({ const Value t39229 = c2_21220; ({ const Value t39230[] = {add(p_21329, Value(1.4)), Value((py2_21330 - 6.0))}; invoke(t39229, NM(166), SITE(25102), t39230, uint32_t(2)); }); });
(void)({ const Value t39231 = c2_21220; ({ const Value t39232[] = {add(p_21329, Value(3.2)), Value((py2_21330 - 6.0))}; invoke(t39231, NM(165), SITE(25103), t39232, uint32_t(2)); }); });
(void)({ const Value t39233 = c2_21220; ({ const Value t39234[] = {add(p_21329, Value(3.2)), Value((py2_21330 - 9.4))}; invoke(t39233, NM(165), SITE(25104), t39234, uint32_t(2)); }); });
(void)({ const Value t39235 = c2_21220; invoke(t39235, NM(163), SITE(25105), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t39237 = ({ const Value t39236[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t39236, uint32_t(2)); }); set(c2_21220, NM(24), t39237, SITE(25106)); t39237; });
(void)({ Value t39238 = get(q2_21328, NM(1502), SITE(25107)); f68(c2_21220, t39238, p_21329, (py2_21330 - 2.5), (equal(get(q2_21328, NM(1502), SITE(25109)), TX(86)) ? get(G.C_30, NM(36), SITE(25108)) : soft9_21243), TX(1870)); });
}
}
(void)({ const Value t39239 = c2_21220; invoke(t39239, NM(38), SITE(25110), nullptr, uint32_t(0)); });
}
}
double seen2_21332 = (truthy(({ const Value t39248 = get(q2_21328, NM(64), SITE(25117)); !truthy(t39248) ? t39248 : get(get(q2_21328, NM(122), SITE(25118)), NM(101), SITE(25119)); })) ? ({ double t39247 = ({ Value t39244 = ({ const Value t39240[] = {Value((({ double t39241 = (num(add(x_21224, w_21226)) - num(p_21329)); (t39241 - num(get(q2_21328, NM(770), SITE(25111)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39240, uint32_t(3)); }); (num(t39244) * num(({ const Value t39242[] = {Value((1.0 - (({ Value t39243 = get(st4_21223, NM(77), SITE(25112)); (num(t39243) - num(get(q2_21328, NM(77), SITE(25113)))); }) / past_21262))), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39242, uint32_t(3)); }))); }); (t39247 * num(({ const Value t39245[] = {Value((({ Value t39246 = get(st4_21223, NM(77), SITE(25114)); (num(t39246) - num(get(get(q2_21328, NM(122), SITE(25115)), NM(100), SITE(25116)))); }) / past_21262)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39245, uint32_t(3)); }))); }) : 0.0);
if ((seen2_21332 > 0.01)) {
{
(void)({ const double t39249 = seen2_21332; set(c2_21220, NM(45), Value(t39249), SITE(25120)); t39249; });
(void)({ const Value t39250 = (less(get(q2_21328, NM(115), SITE(25122)), Value(7.0), 1) ? get(G.C_30, NM(37), SITE(25121)) : soft9_21243); set(c2_21220, NM(25), t39250, SITE(25123)); t39250; });
(void)({ const Value t39252 = ({ const Value t39251[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t39251, uint32_t(2)); }); set(c2_21220, NM(24), t39252, SITE(25124)); t39252; });
double mid5_21333 = Jmax(num(p_21329), num(add(x_21224, get(q2_21328, NM(770), SITE(25125)))));
if (truthy(air_21242)) {
(void)({ const Value t39253 = below2_21258; ({ const Value t39254[] = {listed({Value(mid5_21333), get(q2_21328, NM(770), SITE(25126))})}; invoke(t39253, NM(2), SITE(25127), t39254, uint32_t(1)); }); });
}
(void)({ const Value t39255 = c2_21220; ({ const Value t39256[] = {get(q2_21328, NM(64), SITE(25128)), Value(mid5_21333), (truthy(air_21242) ? Value((base10_21245 + 14.0)) : add(y_21225, Value(10.0)))}; invoke(t39255, NM(29), SITE(25129), t39256, uint32_t(3)); }); });
if (((!truthy(air_21242) && !truthy(get(q2_21328, NM(1502), SITE(25130)))) && ((py2_21330 - num(y_21225)) > 20.0))) {
{
(void)({ const Value t39257 = get(G.C_30, NM(1501), SITE(25131)); set(c2_21220, NM(25), t39257, SITE(25132)); t39257; });
(void)({ const Value t39258 = c2_21220; ({ const Value t39259[] = {p_21329, add(y_21225, Value(14.0)), Value(1.0), Value(((py2_21330 - num(y_21225)) - 17.0))}; invoke(t39258, NM(44), SITE(25133), t39259, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t39260 = 1.0; set(c2_21220, NM(45), Value(t39260), SITE(25134)); t39260; });
}
}
double mile_21270 = (equal(get(st4_21223, NM(865), SITE(25135)), TX(659)) ? 1609.344 : 1000.0);
(void)({ const Value t39262 = ({ const Value t39261[] = {Value(11.0)}; call(G.F_31, undefined, t39261, uint32_t(1)); }); set(c2_21220, NM(24), t39262, SITE(25136)); t39262; });
(void)({ const Value t39263 = TX(11); set(c2_21220, NM(28), t39263, SITE(25137)); t39263; });
{ double q2_21334 = 0.0;
for (; ({ double t39265 = (q2_21334 * mile_21270); (t39265 < (num(b_21230) - num(get(st4_21223, NM(77), SITE(25138))))); }); (q2_21334 = (q2_21334 + 1.0))) {
{
Value p_21335 = f2336(({ Value t39266 = get(st4_21223, NM(77), SITE(25139)); add(t39266, Value((q2_21334 * mile_21270))); }), x_21224, a2_21229, b_21230, w_21226); bool big3_21336 = (Jmod(q2_21334, 5.0) == 0.0);
(void)({ const Value t39267 = (truthy(air_21242) ? soft9_21243 : (big3_21336 ? get(G.C_30, NM(250), SITE(25140)) : get(G.C_30, NM(1501), SITE(25141)))); set(c2_21220, NM(25), t39267, SITE(25142)); t39267; });
(void)({ const Value t39268 = c2_21220; ({ const Value t39269[] = {p_21335, Value(base10_21245), Value(1.0), Value((big3_21336 ? 5.0 : 3.0))}; invoke(t39268, NM(44), SITE(25143), t39269, uint32_t(4)); }); });
if (truthy(({ const Value t39271 = ({ const bool t39270 = big3_21336; !t39270 ? Value(t39270) : Value(q2_21334); }); !truthy(t39271) ? t39271 : Value(less(p_21335, Value((num(add(x_21224, w_21226)) - 14.0)), 0)); }))) {
{
Value say5_21337 = ({ double t39272 = q2_21334; add(Value(t39272), ((q2_21334 == 5.0) ? (equal(get(st4_21223, NM(865), SITE(25144)), TX(659)) ? TX(1833) : TX(1834)) : TX(2))); }); double half5_21338 = (num(get(({ const Value t39273 = c2_21220; ({ const Value t39274[] = {say5_21337}; invoke(t39273, NM(26), SITE(25145), t39274, uint32_t(1)); }); }), NM(27), SITE(25146))) / 2.0);
(void)({ const Value t39277 = ({ const Value t39275 = below2_21258; ({ const Value t39276[] = {Value(function(w2355, "", 2, {p_21335, Value(half5_21338)}, 2)), Value(1.0)}; invoke(t39275, NM(498), SITE(25147), t39276, uint32_t(2)); }); }); set(c2_21220, NM(45), t39277, SITE(25148)); t39277; });
if (less(get(c2_21220, NM(45), SITE(25149)), Value(0.01), 1)) {
(void)({ const Value t39278 = c2_21220; ({ const Value t39279[] = {say5_21337, p_21335, Value((base10_21245 + 14.0))}; invoke(t39278, NM(29), SITE(25150), t39279, uint32_t(3)); }); });
}
(void)({ const double t39280 = 1.0; set(c2_21220, NM(45), Value(t39280), SITE(25151)); t39280; });
}
}
}
} }
(void)({ const Value t39282 = ({ const Value t39281[] = {Value(11.0)}; call(G.F_31, undefined, t39281, uint32_t(1)); }); set(c2_21220, NM(24), t39282, SITE(25152)); t39282; });
(void)({ const Value t39283 = get(G.C_30, NM(36), SITE(25153)); set(c2_21220, NM(25), t39283, SITE(25154)); t39283; });

{ double i_21342 = i0_21233;
for (; (i_21342 <= i1_21234); (i_21342 = (i_21342 + 1.0))) {
{
double g_21343 = f2356(i_21342, D9_21231, H6_21236, i0_21233, R3_21232); Value p_21344 = f2336(Value((i_21342 * D9_21231)), x_21224, a2_21229, b_21230, w_21226);
if ((((g_21343 <= 0.035) || less(p_21344, x_21224, 0)) || less(p_21344, add(x_21224, w_21226), 1))) {
continue;
}
bool top2_21345 = true;
{ double k_21346 = 1.0;
for (; ((k_21346 < R3_21232) && top2_21345); (k_21346 = (k_21346 + 1.0))) {
(void)(top2_21345 = ((g_21343 > f2356(({ double t39286 = i_21342; (t39286 - k_21346); }), D9_21231, H6_21236, i0_21233, R3_21232)) && (g_21343 >= f2356(({ double t39287 = i_21342; (t39287 + k_21346); }), D9_21231, H6_21236, i0_21233, R3_21232))));
} }
if (top2_21345) {
{
Value say5_21347 = add(({ const Value t39288 = Value((g_21343 * 100.0)); ({ const Value t39289[] = {Value(0.0)}; invoke(t39288, NM(174), SITE(25155), t39289, uint32_t(1)); }); }), TX(1873)); double ly2_21348 = Jmin((base10_21245 - 4.0), (f2337(f2334(i_21342, H6_21236, i0_21233, R3_21232), base10_21245, lo_21240, span7_21244, h4_21227, air_21242) + 13.0)); double half5_21349 = (num(get(({ const Value t39290 = c2_21220; ({ const Value t39291[] = {say5_21347}; invoke(t39290, NM(26), SITE(25156), t39291, uint32_t(1)); }); }), NM(27), SITE(25157))) / 2.0); Value m3_21351 = (!truthy(f2357(add(p_21344, Value(12.0)), signs_21269, half5_21349)) ? add(p_21344, Value(12.0)) : Value((!truthy(f2357(Value((num(p_21344) - 12.0)), signs_21269, half5_21349)) ? (num(p_21344) - 12.0) : 0.0)));
if (((!truthy(m3_21351) || less(Value((num(m3_21351) - half5_21349)), x_21224, 0)) || ({ Value t39292 = add(m3_21351, Value(half5_21349)); less(t39292, add(x_21224, w_21226), 1); }))) {
continue;
}
(void)({ const double t39301 = ({ double t39300 = ({ double t39298 = ({ Value t39295 = f2338(p_21344, x_21224, w_21226); Value t39296 = ({ const Value t39293[] = {Value((((num(add(x_21224, w_21226)) - num(m3_21351)) - half5_21349) / 5.0))}; call(G.clamp4_220, undefined, t39293, uint32_t(1)); }); Jmin(Jmin(num(t39295), num(t39296)), num(({ const Value t39294[] = {Value((((num(m3_21351) - half5_21349) - num(x_21224)) / 5.0))}; call(G.clamp4_220, undefined, t39294, uint32_t(1)); }))); }); (t39298 * (({ double t39297 = (i_21342 * D9_21231); less(Value(t39297), get(st4_21223, NM(77), SITE(25158)), 0); }) ? 0.5 : 1.0)); }); (t39300 * num(({ double t39299 = (num(m3_21351) - half5_21349); f2345(t39299, (ly2_21348 - 9.0), add(m3_21351, Value(half5_21349)), (ly2_21348 + 1.0), ax2_21256, ay2_21257); }))); }); set(c2_21220, NM(45), Value(t39301), SITE(25159)); t39301; });
if (less(get(c2_21220, NM(45), SITE(25160)), Value(0.01), 1)) {
(void)({ const Value t39302 = c2_21220; ({ const Value t39303[] = {say5_21347, m3_21351, Value(ly2_21348)}; invoke(t39302, NM(29), SITE(25161), t39303, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const double t39304 = 1.0; set(c2_21220, NM(45), Value(t39304), SITE(25162)); t39304; });
(void)({ const Value t39305 = get(G.C_30, NM(1508), SITE(25163)); set(c2_21220, NM(25), t39305, SITE(25164)); t39305; });
(void)({ const Value t39306 = c2_21220; invoke(t39306, NM(159), SITE(25165), nullptr, uint32_t(0)); });
(void)({ const Value t39307 = c2_21220; ({ const Value t39308[] = {ax2_21256, Value((ay2_21257 - 1.0))}; invoke(t39307, NM(166), SITE(25166), t39308, uint32_t(2)); }); });
(void)({ const Value t39309 = c2_21220; ({ const Value t39310[] = {Value((num(ax2_21256) - 4.0)), Value((ay2_21257 - 8.0))}; invoke(t39309, NM(165), SITE(25167), t39310, uint32_t(2)); }); });
(void)({ const Value t39311 = c2_21220; ({ const Value t39312[] = {add(ax2_21256, Value(4.0)), Value((ay2_21257 - 8.0))}; invoke(t39311, NM(165), SITE(25168), t39312, uint32_t(2)); }); });
(void)({ const Value t39313 = c2_21220; invoke(t39313, NM(161), SITE(25169), nullptr, uint32_t(0)); });
(void)({ const Value t39314 = c2_21220; invoke(t39314, NM(38), SITE(25170), nullptr, uint32_t(0)); });
return undefined;
}
// function 60246
Value w2364(const Call& c) { (void)c;   const Value c2_21357 = c.fn->held_()[0];  Value p_21377 = c[0]; Value n3_21378 = c[1]; 
return ({ const Value t39560 = c2_21357; const Value t39561 = element(t39560, (truthy(n3_21378) ? TX(102) : TX(103))); ({ Arr* t39562 = array(1); spread(t39562, p_21377); const Value t39562r = call(t39561, t39560, t39562->a, uint32_t(t39562->n)); keep(t39562); t39562r; }); });
}
// dim12 62029
Value f2394(Value v_21541, Value K_21529, Value L3_21536) { 
return ({ const Value t39817 = K_21529; ({ const Value t39818[] = {({ const Value t39819 = K_21529; ({ const Value t39820[] = {({ const Value t39821 = K_21529; ({ const Value t39822[] = {({ const Value t39823 = L3_21536; ({ const Value t39824[] = {v_21541}; invoke(t39823, NM(267), SITE(25516), t39824, uint32_t(1)); }); }), get(L3_21536, NM(78), SITE(25517)), Value(0.1)}; invoke(t39821, NM(234), SITE(25518), t39822, uint32_t(3)); }); }), listed({Value(8.0), Value(10.0), Value(12.0)}), Value((0.2 * num(get(L3_21536, NM(203), SITE(25519)))))}; invoke(t39819, NM(234), SITE(25520), t39820, uint32_t(3)); }); })}; invoke(t39817, NM(233), SITE(25521), t39818, uint32_t(1)); }); });
}
Value w2394(const Call& c) { (void)c; const Value K_21529 = c.fn->held_()[0]; const Value L3_21536 = c.fn->held_()[1]; return Value(f2394(c[0], K_21529, L3_21536)); }
// r 63627
Value f2440(Value n3_21887, Value world_21863, Box* i_21881) { Globals& G = *now_; 
return ({ const Value t40474[] = {get(world_21863, NM(106), SITE(25935)), add(Value(1900.0), n3_21887), i_21881->v}; call(G.hash_224, undefined, t40474, uint32_t(3)); });
}
// r 65412
Value f2549(double q2_22642, Value sd_22634, Box* j_22636) { Globals& G = *now_; 
return ({ const Value t42097[] = {sd_22634, Value((1750.0 + q2_22642)), j_22636->v}; call(G.hash_224, undefined, t42097, uint32_t(3)); });
}
// fronts6 71653
Value f2633(Value K_23161) { Globals& G = *now_; 
const Value t43343 = K_23161; needObject(t43343); Value world_23162 = get(t43343, NM(119), SITE(27625)); Value right_23163 = get(t43343, NM(300), SITE(27626)); Value box10_23164 = get(t43343, NM(82), SITE(27627)); Value PX_23165 = get(t43343, NM(296), SITE(27628)); Value PY_23166 = get(t43343, NM(297), SITE(27629)); Value f3_23167 = get(t43343, NM(181), SITE(27630)); Value dz_23168 = get(t43343, NM(285), SITE(27631)); Value s2_23169 = get(t43343, NM(77), SITE(27632)); Value around_23170 = get(t43343, NM(197), SITE(27633)); Value clearOf_23171 = get(t43343, NM(305), SITE(27634)); double z_23172 = 60.0; double m3_23173 = (num(f3_23167) / num(add(Value(z_23172), dz_23168))); double G16_23174 = 13.0; double a2_23175 = std::floor(((num(s2_23169) - ((({ Value t43345 = ({ const Value t43344[] = {s2_23169, Value(z_23172)}; call(PX_23165, undefined, t43344, uint32_t(2)); }); (num(t43345) - num(get(box10_23164, NM(7), SITE(27635)))); }) + 70.0) / m3_23173)) / G16_23174)); double b_23176 = std::ceil((num(add(s2_23169, Value((((num(right_23163) - num(({ const Value t43346[] = {s2_23169, Value(z_23172)}; call(PX_23165, undefined, t43346, uint32_t(2)); }))) + 20.0) / m3_23173)))) / G16_23174)); Value mat5_23177 = ({ const Value t43347[] = {K_23161}; call(G.near5_1887, undefined, t43347, uint32_t(1)); }); Value ink_23178 = ({ const Value t43348 = K_23161; ({ const Value t43349[] = {get(K_23161, NM(48), SITE(27636)), Value(0.75)}; invoke(t43348, NM(233), SITE(27637), t43349, uint32_t(2)); }); });
(void)({ const double t43350 = 1.0; set(get(K_23161, NM(128), SITE(27638)), NM(162), Value(t43350), SITE(27639)); t43350; });
(void)({ const Value t43351 = ink_23178; set(get(K_23161, NM(128), SITE(27640)), NM(158), t43351, SITE(27641)); t43351; });
{ Box* i_23179 = box(Value(a2_23175));
for (bool t43352 = false;; t43352 = true) { if (t43352) { i_23179 = box(i_23179->v); (i_23179->v = Value((num(i_23179->v) + 1.0)));
 } if (!less(i_23179->v, Value(b_23176), 2)) break;
{
double X_23180 = (num(i_23179->v) * G16_23174); Value r_23181 = Value(function(w2634, "r", 1, {world_23162, Value(reinterpret_cast<uint64_t>(i_23179), 0)}, 2)); Value t_23182 = ({ const Value t43353[] = {K_23161, Value(X_23180)}; call(G.homeAt_308, undefined, t43353, uint32_t(2)); });
if (truthy(({ const bool t43357 = (!truthy(t_23182) || !truthy(({ const Value t43354[] = {Value((X_23180 + 6.0)), Value(22.0)}; call(clearOf_23171, undefined, t43354, uint32_t(2)); }))); t43357 ? Value(t43357) : ({ const Value t43355 = around_23170; ({ const Value t43356[] = {Value(function(w2635, "", 1, {Value(X_23180)}, 2))}; invoke(t43355, NM(55), SITE(27642), t43356, uint32_t(1)); }); }); }))) {
continue;
}
Value P14_23183 = ({ const Value t43358[] = {K_23161, ({ const Value t43359[] = {Value(X_23180), Value(z_23172)}; call(PX_23165, undefined, t43359, uint32_t(2)); }), add(({ const Value t43360[] = {({ const Value t43361 = world_23162; ({ const Value t43362[] = {Value((X_23180 + 5.0))}; invoke(t43361, NM(40), SITE(27643), t43362, uint32_t(1)); }); }), Value(z_23172)}; call(PY_23166, undefined, t43360, uint32_t(2)); }), Value(2.0)), Value(m3_23173), ink_23178}; call(G.pen4_1889, undefined, t43358, uint32_t(5)); });
if (truthy(({ const double t43363 = double(i32(num(i_23179->v)) & i32(1.0)); !truthy(t43363) ? Value(t43363) : Value(less(f2634(Value(0.0), world_23162, i_23179), Value(0.68), 1)); }))) {
{
(void)({ Value t43366 = (less(f2634(Value(20.0), world_23162, i_23179), Value(0.5), 0) ? TX(1978) : TX(1979)); double t43367 = (7.0 + (2.0 * num(f2634(Value(21.0), world_23162, i_23179)))); Value t43368 = i_23179->v; Value t43369 = ({ 0.0; undefined; }); f2606(K_23161, t43366, Value((X_23180 + 6.0)), Value(z_23172), Value(t43367), t43368, mat5_23177, t43369, ({ const Value t43364 = P14_23183; ({ const Value t43365[] = {Value(0.0)}; invoke(t43364, NM(241), SITE(27644), t43365, uint32_t(1)); }); })); });
(void)({ const Value t43370[] = {K_23161, ({ const Value t43371[] = {K_23161, i_23179->v, Value((-2.0))}; call(G.day10_2141, undefined, t43371, uint32_t(3)); }), Value(function(w2636, "", 0, {K_23161, P14_23183, Value(X_23180), Value(z_23172), Value(reinterpret_cast<uint64_t>(i_23179), 0)}, 2))}; call(G.show_2143, undefined, t43370, uint32_t(3)); });
continue;
}
}
(void)f2624(K_23161, P14_23183, r_23181, mat5_23177, num(i_23179->v));
}
} }
return undefined;
}
Value w2633(const Call& c) { (void)c;  return Value(f2633(c[0])); }
// bank7 71685
Value f2640(Value X_23225, Value sd_23213, Value world_23211) { Globals& G = *now_; 
double bend3_23226 = (34.0 * num(({ const Value t43499[] = {sd_23213, Value(615.0), Value((num(X_23225) / 1500.0))}; call(G.noise_225, undefined, t43499, uint32_t(3)); }))); Value on13_23227 = ({ const Value t43500[] = {({ const Value t43501 = world_23211; ({ const Value t43502[] = {X_23225, Value(function(w2641, "", 1, {}, 2))}; invoke(t43501, NM(302), SITE(27737), t43502, uint32_t(2)); }); }), Value(0.86), Value(1.0)}; call(G.ease_223, undefined, t43500, uint32_t(3)); }); double a2_23228 = (84.0 + (bend3_23226 * 0.4));
return listed({Value(a2_23228), ({ const Value t43503[] = {Value(a2_23228), Value((330.0 + (bend3_23226 * 2.4))), on13_23227}; call(G.mix3_221, undefined, t43503, uint32_t(3)); })});
}
// out10 73189
Value f2714(Value c2_23786, Value l_23794) { 
(void)({ const Value t44618 = c2_23786; invoke(t44618, NM(159), SITE(28462), nullptr, uint32_t(0)); });
(void)({ const Value t44619 = l_23794; ({ const Value t44620[] = {Value(function(w2715, "", 2, {c2_23786}, 2))}; invoke(t44619, NM(21), SITE(28463), t44620, uint32_t(1)); }); });
(void)({ const Value t44621 = c2_23786; invoke(t44621, NM(164), SITE(28464), nullptr, uint32_t(0)); });
return undefined;
}
// function 77245
Value w2836(const Call& c) { (void)c;     Value q2_24928 = c[0]; 
return ({ const Value t47078 = get(q2_24928, NM(1574), SITE(29849)); truthy(t47078) ? t47078 : Value(0.0); });
}
// vinerows 77354
Value f2846(Value K_25009, Value z_25010, Value i0_25011, Value N8_25012, Value x02_25013, Value dx_25014, Value SP_25015, Value Y_25016) { Globals& G = *now_; 
const Value t47185 = K_25009; needObject(t47185); Value c2_25017 = get(t47185, NM(128), SITE(29906)); Value css12_25018 = get(t47185, NM(233), SITE(29907)); Value mixc16_25019 = get(t47185, NM(234), SITE(29908)); Value L3_25020 = get(t47185, NM(171), SITE(29909)); Value tone3_25021 = get(t47185, NM(284), SITE(29910)); Value world_25022 = get(t47185, NM(119), SITE(29911)); Value PX_25023 = get(t47185, NM(296), SITE(29912)); Value sd_25024 = get(world_25022, NM(106), SITE(29913)); Value D9_25025 = element(made(SHAPE(448), {Value(100.0), Value(52.0), Value(25.0), Value(13.0)}), z_25010); double doy_25026 = Jmod(num(({ Value t47186 = get(world_25022, NM(351), SITE(29914)); add(t47186, Value((num(get(get(K_25009, NM(121), SITE(29915)), NM(122), SITE(29916))) / 24.0))); })), 365.0); double gold_25027 = ({ Value t47189 = ({ const Value t47187[] = {Value(doy_25026), Value(95.0), Value(125.0)}; call(G.ease_223, undefined, t47187, uint32_t(3)); }); (num(t47189) * (1.0 - num(({ const Value t47188[] = {Value(doy_25026), Value(150.0), Value(175.0)}; call(G.ease_223, undefined, t47188, uint32_t(3)); })))); }); double bare__25028 = ({ Value t47192 = ({ const Value t47190[] = {Value(doy_25026), Value(150.0), Value(180.0)}; call(G.ease_223, undefined, t47190, uint32_t(3)); }); (num(t47192) * (1.0 - num(({ const Value t47191[] = {Value(doy_25026), Value(240.0), Value(270.0)}; call(G.ease_223, undefined, t47191, uint32_t(3)); })))); }); Value leaf4_25029 = ({ const Value t47193[] = {({ const Value t47194[] = {listed({Value(97.0), Value(117.0), Value(70.0)}), listed({Value(196.0), Value(132.0), Value(56.0)}), Value(gold_25027)}; call(mixc16_25019, undefined, t47194, uint32_t(3)); }), listed({Value(122.0), Value(100.0), Value(78.0)}), Value(bare__25028)}; call(mixc16_25019, undefined, t47193, uint32_t(3)); }); double field4_25030 = 170.0;
if (!truthy(D9_25025)) {
return undefined;
}
{ double j_25031 = (std::floor(((num(i0_25011) * num(dx_25014)) / field4_25030)) - 1.0);
for (; ({ double t47196 = j_25031; (t47196 <= std::ceil(((num(add(i0_25011, N8_25012)) * num(dx_25014)) / field4_25030))); }); (j_25031 = (j_25031 + 1.0))) {
{
if (less(({ const Value t47197[] = {sd_25024, add(Value(2530.0), z_25010), Value(j_25031)}; call(G.hash_224, undefined, t47197, uint32_t(3)); }), Value(0.74), 1)) {
continue;
}
double X02_25032 = ((j_25031 * field4_25030) + 8.0); double X12_25033 = ((X02_25032 + field4_25030) - 20.0); double G16_25034 = (less(z_25010, Value(200.0), 1) ? 5.4 : (less(z_25010, Value(100.0), 1) ? 3.4 : 2.6));
if (less(({ const Value t47198 = world_25022; ({ const Value t47199[] = {Value(((X02_25032 + X12_25033) / 2.0)), Value(function(w2847, "", 1, {}, 2))}; invoke(t47198, NM(302), SITE(29917), t47199, uint32_t(2)); }); }), Value(0.6), 0)) {
continue;
}
double lean5_25035 = ((num(({ const Value t47200[] = {sd_25024, Value(2531.0), Value(j_25031)}; call(G.hash_224, undefined, t47200, uint32_t(3)); })) - 0.5) * 1.1); Value rows3_25036 = Value(array());
{ double X_25042 = X02_25032;
for (; (X_25042 < X12_25033); (void)(X_25042 = (X_25042 + G16_25034))) {
{
if (!truthy(({ const Value t47202 = K_25009; ({ const Value t47203[] = {Value(X_25042), Value(24.0)}; invoke(t47202, NM(305), SITE(29918), t47203, uint32_t(2)); }); }))) {
continue;
}
double u_25043 = ((X_25042 / num(dx_25014)) - num(i0_25011));
if (((u_25043 < 0.0) || (u_25043 > (num(N8_25012) - 2.0)))) {
continue;
}
Value y_25044 = ({ const Value t47204[] = {element(Y_25016, double(i32(u_25043) | i32(0.0))), element(Y_25016, (double(i32(u_25043) | i32(0.0)) + 1.0)), Value(Jmod(u_25043, 1.0))}; call(G.mix3_221, undefined, t47204, uint32_t(3)); }); Value x_25045 = ({ const Value t47205[] = {Value(X_25042), z_25010}; call(PX_25023, undefined, t47205, uint32_t(2)); }); double Xb_25046 = ({ double t47206 = X_25042; (t47206 + ((lean5_25035 * num(D9_25025)) * 1.0)); }); Value zb_25047 = add(z_25010, D9_25025); Value yb_25048 = ({ const Value t47207 = K_25009; ({ const Value t47208[] = {({ const Value t47209 = get(K_25009, NM(78), SITE(29919)); ({ const Value t47210[] = {Value(Xb_25046), zb_25047}; invoke(t47209, NM(53), SITE(29920), t47210, uint32_t(2)); }); }), zb_25047}; invoke(t47207, NM(297), SITE(29921), t47208, uint32_t(2)); }); }); Value xb_25049 = ({ const Value t47211[] = {Value(Xb_25046), zb_25047}; call(PX_25023, undefined, t47211, uint32_t(2)); });
(void)({ const Value t47212 = rows3_25036; ({ const Value t47213[] = {listed({x_25045, y_25044, xb_25049, Value(Jmin(num(yb_25048), (num(y_25044) - 1.0)))})}; invoke(t47212, NM(2), SITE(29922), t47213, uint32_t(1)); }); });
}
} }
if (!truthy(lengthOf(rows3_25036, SITE(29923)))) {
continue;
}
double m3_25037 = ({ Value t47214 = get(K_25009, NM(181), SITE(29924)); (num(t47214) / num(add(z_25010, get(K_25009, NM(285), SITE(29925))))); }); double w_25038 = Jmax(1.0, (0.95 * m3_25037)); double w2_25039 = Jmax(0.5, (0.5 * m3_25037));
if ((bare__25028 > 0.02)) {
(void)({ double t47218 = ({ double t47216 = (m3_25037 * num(add(z_25010, get(K_25009, NM(285), SITE(29926))))); (t47216 / num(({ Value t47215 = add(z_25010, D9_25025); add(t47215, get(K_25009, NM(285), SITE(29927))); }))); }); f2849(c2_25017, rows3_25036, m3_25037, t47218, ({ const Value t47217[] = {f2848(listed({Value(112.0), Value(90.0), Value(70.0)}), mixc16_25019, tone3_25021, z_25010, L3_25020), Value((0.9 * bare__25028))}; call(css12_25018, undefined, t47217, uint32_t(2)); })); });
}
if ((bare__25028 > 0.98)) {
continue;
}
(void)({ const Value t47219 = c2_25017; invoke(t47219, NM(159), SITE(29928), nullptr, uint32_t(0)); });
for (Walk t47220(rows3_25036); t47220.next();) { const Value t47221 = listOf(t47220.now()); Value x_25051 = element(t47221, 0.0); Value y_25052 = element(t47221, 1.0); Value xb_25053 = element(t47221, 2.0); Value yb_25054 = element(t47221, 3.0);
{
double h4_25055 = (1.35 * m3_25037);
(void)({ const Value t47222 = c2_25017; ({ const Value t47223[] = {Value((num(x_25051) - (w_25038 / 2.0))), y_25052}; invoke(t47222, NM(166), SITE(29929), t47223, uint32_t(2)); }); });
(void)({ const Value t47224 = c2_25017; ({ const Value t47225[] = {Value((num(x_25051) - (w_25038 / 2.0))), Value((num(y_25052) - (h4_25055 * 0.8)))}; invoke(t47224, NM(165), SITE(29930), t47225, uint32_t(2)); }); });
(void)({ const Value t47226 = c2_25017; ({ const Value t47227[] = {Value((num(xb_25053) - (w2_25039 / 2.0))), Value((num(yb_25054) - (h4_25055 * 0.5)))}; invoke(t47226, NM(165), SITE(29931), t47227, uint32_t(2)); }); });
(void)({ const Value t47228 = c2_25017; ({ const Value t47229[] = {add(xb_25053, Value((w2_25039 / 2.0))), Value((num(yb_25054) - (h4_25055 * 0.5)))}; invoke(t47228, NM(165), SITE(29932), t47229, uint32_t(2)); }); });
(void)({ const Value t47230 = c2_25017; ({ const Value t47231[] = {add(x_25051, Value((w_25038 / 2.0))), Value((num(y_25052) - h4_25055))}; invoke(t47230, NM(165), SITE(29933), t47231, uint32_t(2)); }); });
(void)({ const Value t47232 = c2_25017; ({ const Value t47233[] = {add(x_25051, Value((w_25038 / 2.0))), y_25052}; invoke(t47232, NM(165), SITE(29934), t47233, uint32_t(2)); }); });
(void)({ const Value t47234 = c2_25017; invoke(t47234, NM(164), SITE(29935), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t47242 = ({ const Value t47235[] = {({ const Value t47236[] = {({ const Value t47237[] = {z_25010, ({ const Value t47238 = L3_25020; ({ const Value t47239[] = {leaf4_25029}; invoke(t47238, NM(267), SITE(29936), t47239, uint32_t(1)); }); })}; call(tone3_25021, undefined, t47237, uint32_t(2)); }), get(L3_25020, NM(78), SITE(29937)), Value(({ double t47241 = (0.1 + (0.34 * (1.0 - num(get(L3_25020, NM(263), SITE(29938)))))); (t47241 + (0.1 * num(({ const Value t47240[] = {sd_25024, Value(2532.0), Value(j_25031)}; call(G.hash_224, undefined, t47240, uint32_t(3)); })))); }))}; call(mixc16_25019, undefined, t47236, uint32_t(3)); }), Value((0.92 * (1.0 - bare__25028)))}; call(css12_25018, undefined, t47235, uint32_t(2)); }); set(c2_25017, NM(25), t47242, SITE(29939)); t47242; });
(void)({ const Value t47243 = c2_25017; invoke(t47243, NM(161), SITE(29940), nullptr, uint32_t(0)); });
if (less(z_25010, Value(100.0), 0)) {
{
(void)({ const Value t47245 = ({ const Value t47244[] = {get(K_25009, NM(48), SITE(29941)), Value((0.16 * (1.0 - bare__25028)))}; call(css12_25018, undefined, t47244, uint32_t(2)); }); set(c2_25017, NM(158), t47245, SITE(29942)); t47245; });
(void)({ const double t47246 = 0.6; set(c2_25017, NM(162), Value(t47246), SITE(29943)); t47246; });
(void)({ const Value t47247 = c2_25017; invoke(t47247, NM(163), SITE(29944), nullptr, uint32_t(0)); });
}
}
}
} }
return undefined;
}
// cityblock 77554
Value f2862(Value K_25191, Value P14_25192, Value r_25193, Value mat5_25194, Value i_25195, Value W8_25196, Value X_25197) { Globals& G = *now_; 
const Value t47536 = K_25191; needObject(t47536); Value L3_25198 = get(t47536, NM(171), SITE(30069)); Value c2_25199 = get(t47536, NM(128), SITE(30070)); Value town2_25200 = ({ const Value t47537 = get(K_25191, NM(197), SITE(30071)); ({ const Value t47538[] = {Value(function(w2863, "", 1, {X_25197}, 2))}; invoke(t47537, NM(355), SITE(30072), t47538, uint32_t(1)); }); }); Value named_25201 = (truthy(town2_25200) ? ({ const Value t47540 = ({ const Value t47539[] = {get(K_25191, NM(119), SITE(30073)), town2_25200, W8_25196, Value(5.0), Value(6.0)}; call(G.once_366, undefined, t47539, uint32_t(5)); }); ({ const Value t47541[] = {i_25195}; invoke(t47540, NM(357), SITE(30074), t47541, uint32_t(1)); }); }) : Value((-1.0))); Value u_25202 = (equal(named_25201, Value(4.0)) ? Value(0.6) : (less(named_25201, Value(0.0), 3) ? Value(0.1) : ({ const Value t47542[] = {Value(function(w2864, "", 1, {K_25191}, 2)), i_25195}; call(G.lot_2369, undefined, t47542, uint32_t(2)); }))); double w_25203 = (num(W8_25196) - 2.4);

if (less(u_25202, Value(0.28), 0)) {
{
double fl_25228 = (9.0 + double(i32((num(({ const Value t47543[] = {Value(2.0)}; call(r_25193, undefined, t47543, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_25229 = (3.4 + (fl_25228 * 3.3)); Value wall4_25230 = ({ const Value t47544[] = {({ Value t47546 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t47546, double(i32((num(({ const Value t47545[] = {Value(3.0)}; call(r_25193, undefined, t47545, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25194, undefined, t47544, uint32_t(1)); });
(void)({ const Value t47547 = P14_25192; ({ const Value t47548[] = {Value(0.0), Value(0.0), Value(w_25203), Value(h4_25229), wall4_25230}; invoke(t47547, NM(82), SITE(30075), t47548, uint32_t(5)); }); });
(void)f2866(0.0, w_25203, 4.0, i_25195, P14_25192, K_25191, L3_25198, mat5_25194);
(void)f2865(0.4, 3.6, (w_25203 - 0.8), (h4_25229 - 4.0), 7.0, fl_25228, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_25195, c2_25199, P14_25192, K_25191, L3_25198);
if (less(named_25201, Value(0.0), 3)) {
{
(void)({ const Value t47549 = P14_25192; ({ const Value t47550[] = {Value((w_25203 * 0.3)), Value(h4_25229), Value((w_25203 * 0.4)), Value(2.6), wall4_25230}; invoke(t47549, NM(82), SITE(30076), t47550, uint32_t(5)); }); });
(void)({ const Value t47551 = P14_25192; ({ const Value t47552[] = {Value((w_25203 * 0.1)), Value((h4_25229 + 2.6)), Value((w_25203 * 0.8)), Value(2.4), ({ const Value t47553[] = {({ Value t47555 = G.STRONG_2149; element(t47555, double(i32((num(({ const Value t47554[] = {Value(5.0)}; call(r_25193, undefined, t47554, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_25194, undefined, t47553, uint32_t(1)); })}; invoke(t47551, NM(82), SITE(30077), t47552, uint32_t(5)); }); });
(void)({ const Value t47556 = P14_25192; ({ const Value t47557[] = {element(listed({TX(2026), TX(2027), TX(2028), TX(2029)}), named_25201), Value((w_25203 / 2.0)), Value((h4_25229 + 3.1)), Value(1.5), ({ const Value t47558 = K_25191; ({ const Value t47559[] = {G.WHITE14_2342, Value(0.95)}; invoke(t47558, NM(233), SITE(30078), t47559, uint32_t(2)); }); })}; invoke(t47556, NM(37), SITE(30079), t47557, uint32_t(5)); }); });
if (less(get(L3_25198, NM(203), SITE(30080)), Value(0.01), 1)) {
(void)({ const Value t47560[] = {K_25191, ({ const Value t47561 = P14_25192; ({ const Value t47562[] = {Value((w_25203 / 2.0))}; invoke(t47561, NM(83), SITE(30081), t47562, uint32_t(1)); }); }), ({ const Value t47563 = P14_25192; ({ const Value t47564[] = {Value((h4_25229 + 3.8))}; invoke(t47563, NM(241), SITE(30082), t47564, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25192, NM(235), SITE(30083))))), G.WARM14_2343, Value((0.3 * num(get(L3_25198, NM(203), SITE(30084)))))}; call(G.glow2_2239, undefined, t47560, uint32_t(6)); });
}
}
} else {
(void)({ const Value t47565 = P14_25192; ({ const Value t47566[] = {listed({listed({listed({Value((w_25203 / 2.0)), Value(h4_25229)}), listed({Value((w_25203 / 2.0)), Value((h4_25229 + 9.0))})})}), ({ const Value t47567[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_25194, undefined, t47567, uint32_t(1)); }), Value(1.2)}; invoke(t47565, NM(246), SITE(30085), t47566, uint32_t(3)); }); });
}
}
} else {
if (less(u_25202, Value(0.46), 0)) {
{
double h4_25231 = (46.0 + (40.0 * num(({ const Value t47568[] = {Value(2.0)}; call(r_25193, undefined, t47568, uint32_t(1)); })))); Value glass3_25232 = ({ const Value t47569[] = {({ Value t47571 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t47571, double(i32((num(({ const Value t47570[] = {Value(3.0)}; call(r_25193, undefined, t47570, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25194, undefined, t47569, uint32_t(1)); });
(void)({ const Value t47572 = P14_25192; ({ const Value t47573[] = {Value((-0.6)), Value(0.0), Value((w_25203 + 1.2)), Value(5.0), ({ const Value t47574[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_25194, undefined, t47574, uint32_t(1)); })}; invoke(t47572, NM(82), SITE(30086), t47573, uint32_t(5)); }); });
(void)f2866((-0.4), (w_25203 + 0.8), 3.0, i_25195, P14_25192, K_25191, L3_25198, mat5_25194);
(void)({ const Value t47575 = P14_25192; ({ const Value t47576[] = {(less(({ const Value t47577[] = {Value(4.0)}; call(r_25193, undefined, t47577, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25231)}), listed({Value((w_25203 * 0.55)), Value((h4_25231 + 5.0))}), listed({Value((w_25203 - 1.0)), Value(h4_25231)}), listed({Value((w_25203 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25231)}), listed({Value((w_25203 - 1.0)), Value((h4_25231 + 7.0))}), listed({Value((w_25203 - 1.0)), Value(5.0)})})), glass3_25232}; invoke(t47575, NM(245), SITE(30087), t47576, uint32_t(2)); }); });
(void)f2865(1.4, 5.4, (w_25203 - 2.8), (h4_25231 - 7.0), 6.0, double(i32((h4_25231 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_25195, c2_25199, P14_25192, K_25191, L3_25198);
(void)({ const Value t47578 = P14_25192; ({ const Value t47579[] = {({ const Value t47580 = global(NM(154), SITE(30088)); ({ const Value t47581[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2867, "", 2, {Value(w_25203), Value(h4_25231)}, 2))}; invoke(t47580, NM(100), SITE(30089), t47581, uint32_t(2)); }); }), ({ const Value t47582 = K_25191; ({ const Value t47583[] = {get(K_25191, NM(48), SITE(30090)), Value(0.22)}; invoke(t47582, NM(233), SITE(30091), t47583, uint32_t(2)); }); }), Value(0.7)}; invoke(t47578, NM(246), SITE(30092), t47579, uint32_t(3)); }); });
}
} else {
if (less(u_25202, Value(0.66), 0)) {
{
Value wall4_25235 = ({ const Value t47584[] = {({ Value t47586 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t47586, double(i32((num(({ const Value t47585[] = {Value(2.0)}; call(r_25193, undefined, t47585, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25194, undefined, t47584, uint32_t(1)); }); Value rim4_25236 = ({ const Value t47587[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_25194, undefined, t47587, uint32_t(1)); }); double h4_25237 = 13.4;
(void)({ const Value t47588 = P14_25192; ({ const Value t47589[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_25237)}), listed({Value((w_25203 - 3.0)), Value(h4_25237)}), listed({Value(w_25203), Value(h4_25237), Value(w_25203), Value((h4_25237 - 3.0))}), listed({Value(w_25203), Value(0.0)})}), wall4_25235}; invoke(t47588, NM(481), SITE(30093), t47589, uint32_t(2)); }); });
(void)f2866(0.0, w_25203, 4.0, i_25195, P14_25192, K_25191, L3_25198, mat5_25194);
{ double f3_25238 = 1.0;
for (; (f3_25238 < 4.0); (f3_25238 = (f3_25238 + 1.0))) {
{
(void)({ const Value t47591 = P14_25192; ({ const Value t47592[] = {Value((-0.3)), Value(((f3_25238 * 3.3) + 0.2)), Value((w_25203 + 0.5)), Value(0.4), rim4_25236, Value(false)}; invoke(t47591, NM(82), SITE(30094), t47592, uint32_t(6)); }); });
(void)({ double t47593 = ((f3_25238 * 3.3) + 0.8); Value t47594 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2865(0.6, t47593, (w_25203 - 1.4), 2.5, 7.0, 1.0, t47594, (20.0 + f3_25238), i_25195, c2_25199, P14_25192, K_25191, L3_25198); });
}
} }
(void)({ const Value t47595 = P14_25192; ({ const Value t47596[] = {Value((w_25203 * 0.36)), Value(h4_25237), Value((w_25203 * 0.22)), Value(3.4), wall4_25235}; invoke(t47595, NM(82), SITE(30095), t47596, uint32_t(5)); }); });
(void)({ const Value t47597 = P14_25192; ({ const Value t47598[] = {listed({listed({listed({Value((w_25203 * 0.47)), Value((h4_25237 + 3.4))}), listed({Value((w_25203 * 0.47)), Value((h4_25237 + 7.0))})})}), ({ const Value t47599[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_25194, undefined, t47599, uint32_t(1)); }), Value(1.2)}; invoke(t47597, NM(246), SITE(30096), t47598, uint32_t(3)); }); });
if (equal(named_25201, Value(4.0))) {
(void)({ const Value t47600 = P14_25192; ({ const Value t47601[] = {TX(2030), Value((w_25203 * 0.47)), Value((h4_25237 + 1.0)), Value(1.0), ({ const Value t47602 = K_25191; ({ const Value t47603[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t47602, NM(233), SITE(30097), t47603, uint32_t(2)); }); })}; invoke(t47600, NM(37), SITE(30098), t47601, uint32_t(5)); }); });
}
}
} else {
if (less(u_25202, Value(0.82), 0)) {
{
{ double e_25239 = 0.0;
for (; (e_25239 < 3.0); (e_25239 = (e_25239 + 1.0))) {
{
double a2_25240 = (e_25239 * 7.2); Value q2_25241 = ({ Value t47606 = G.STRONG_2149; element(t47606, double(i32((num(({ const Value t47605[] = {Value((10.0 + e_25239))}; call(r_25193, undefined, t47605, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t47607 = P14_25192; ({ const Value t47608[] = {Value(a2_25240), Value(0.1), Value(6.2), Value(2.6), ({ const Value t47609[] = {q2_25241}; call(mat5_25194, undefined, t47609, uint32_t(1)); })}; invoke(t47607, NM(82), SITE(30099), t47608, uint32_t(5)); }); });
if (less(get(P14_25192, NM(235), SITE(30100)), Value(4.0), 1)) {
(void)({ const Value t47610 = P14_25192; ({ const Value t47611[] = {({ const Value t47612 = global(NM(154), SITE(30101)); ({ const Value t47613[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2868, "", 2, {Value(a2_25240)}, 2))}; invoke(t47612, NM(100), SITE(30102), t47613, uint32_t(2)); }); }), ({ const Value t47614[] = {K_25191, Value(0.13)}; call(G.shade6_2349, undefined, t47614, uint32_t(2)); }), Value(0.6)}; invoke(t47610, NM(246), SITE(30103), t47611, uint32_t(3)); }); });
}
(void)({ const Value t47615 = P14_25192; ({ const Value t47616[] = {Value((a2_25240 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t47617 = K_25191; ({ const Value t47618[] = {({ const Value t47619 = K_25191; ({ const Value t47620[] = {({ const Value t47621 = L3_25198; ({ const Value t47622[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t47621, NM(267), SITE(30104), t47622, uint32_t(1)); }); }), G.WARM14_2343, Value((0.75 * num(get(L3_25198, NM(203), SITE(30105)))))}; invoke(t47619, NM(234), SITE(30106), t47620, uint32_t(3)); }); })}; invoke(t47617, NM(233), SITE(30107), t47618, uint32_t(1)); }); })}; invoke(t47615, NM(82), SITE(30108), t47616, uint32_t(5)); }); });
(void)({ const Value t47623 = P14_25192; ({ const Value t47624[] = {listed({listed({Value((a2_25240 + 0.3)), Value(2.2)}), listed({Value(a2_25240), Value(2.9)}), listed({Value((a2_25240 + 3.9)), Value(2.9)}), listed({Value((a2_25240 + 3.7)), Value(2.2)})}), ({ const Value t47625[] = {({ Value t47627 = G.STRONG_2149; element(t47627, double(i32((num(({ const Value t47626[] = {Value((20.0 + e_25239))}; call(r_25193, undefined, t47626, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25194, undefined, t47625, uint32_t(1)); })}; invoke(t47623, NM(245), SITE(30109), t47624, uint32_t(2)); }); });
(void)({ const Value t47628 = P14_25192; ({ const Value t47629[] = {Value((a2_25240 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t47630[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_25194, undefined, t47630, uint32_t(1)); })}; invoke(t47628, NM(82), SITE(30110), t47629, uint32_t(5)); }); });
(void)({ const Value t47631 = P14_25192; ({ const Value t47632[] = {({ Value t47633 = listed({TX(2031), TX(2032), TX(2033), TX(2034), TX(2035), TX(2036)}); element(t47633, Jmod(double(i32(num(add(i_25195, Value(e_25239)))) & i32(255.0)), 6.0)); }), Value((a2_25240 + 3.1)), Value(2.82), Value(0.5), ({ const Value t47634 = K_25191; ({ const Value t47635[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t47634, NM(233), SITE(30111), t47635, uint32_t(2)); }); })}; invoke(t47631, NM(37), SITE(30112), t47632, uint32_t(5)); }); });
if ((less(({ const Value t47636[] = {Value((30.0 + e_25239))}; call(r_25193, undefined, t47636, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t47637[] = {K_25191, add(i_25195, Value(e_25239))}; call(G.day10_2141, undefined, t47637, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t47638 = K_25191; ({ const Value t47639[] = {add(add(X_25197, Value(a2_25240)), Value(1.8)), Value(60.0), ({ Obj* t47640 = object(2); copyInto(t47640, ({ const Value t47641 = K_25191; ({ const Value t47642[] = {add(i_25195, Value(e_25239))}; invoke(t47641, NM(353), SITE(30113), t47642, uint32_t(1)); }); })); t47640->put(NM(114), Value((truthy(double(i32(e_25239) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t47640}; })}; invoke(t47638, NM(125), SITE(30114), t47639, uint32_t(3)); }); });
}
}
} }
(void)({ Value t47645 = add(add(X_25197, Value(w_25203)), Value(0.6)); Value t47646 = ({ 0.0; undefined; }); f2606(K_25191, TX(1978), t47645, Value(61.0), Value(8.0), i_25195, mat5_25194, t47646, ({ const Value t47643 = P14_25192; ({ const Value t47644[] = {Value(0.0)}; invoke(t47643, NM(241), SITE(30115), t47644, uint32_t(1)); }); })); });
}
} else {
if (less(u_25202, Value(0.93), 0)) {
{
double fl_25244 = (5.0 + double(i32((num(({ const Value t47647[] = {Value(2.0)}; call(r_25193, undefined, t47647, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_25245 = ({ const Value t47648[] = {({ Value t47650 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t47650, double(i32((num(({ const Value t47649[] = {Value(3.0)}; call(r_25193, undefined, t47649, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25194, undefined, t47648, uint32_t(1)); });
(void)({ const Value t47651 = P14_25192; ({ const Value t47652[] = {Value(0.0), Value(0.0), Value(w_25203), Value(((fl_25244 * 3.0) + 0.4)), wall4_25245}; invoke(t47651, NM(82), SITE(30116), t47652, uint32_t(5)); }); });
(void)f2865(0.5, 0.4, (w_25203 - 1.0), (fl_25244 * 3.0), 6.0, fl_25244, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_25195, c2_25199, P14_25192, K_25191, L3_25198);
{ double f3_25246 = 0.0;
for (; (f3_25246 < fl_25244); (f3_25246 = (f3_25246 + 1.0))) {
{
(void)({ const Value t47654 = P14_25192; ({ const Value t47655[] = {Value(0.4), Value(((f3_25246 * 3.0) + 0.3)), Value((w_25203 * 0.4)), Value(0.9), ({ const Value t47656[] = {({ Value t47658 = G.STRONG_2149; element(t47658, double(i32((num(({ const Value t47657[] = {Value(4.0)}; call(r_25193, undefined, t47657, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25194, undefined, t47656, uint32_t(1)); }), Value(less(get(P14_25192, NM(235), SITE(30117)), Value(4.0), 1))}; invoke(t47654, NM(82), SITE(30118), t47655, uint32_t(6)); }); });
(void)({ const Value t47659 = P14_25192; ({ const Value t47660[] = {Value((w_25203 * 0.56)), Value(((f3_25246 * 3.0) + 0.3)), Value((w_25203 * 0.4)), Value(0.9), ({ const Value t47661[] = {({ Value t47663 = G.STRONG_2149; element(t47663, double(i32((num(({ const Value t47662[] = {Value(4.0)}; call(r_25193, undefined, t47662, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25194, undefined, t47661, uint32_t(1)); }), Value(less(get(P14_25192, NM(235), SITE(30119)), Value(4.0), 1))}; invoke(t47659, NM(82), SITE(30120), t47660, uint32_t(6)); }); });
}
} }
{ double e_25247 = 0.0;
for (; (e_25247 < 4.0); (e_25247 = (e_25247 + 1.0))) {
(void)({ const Value t47665 = P14_25192; ({ const Value t47666[] = {listed({listed({listed({Value((w_25203 * (0.1 + (0.24 * e_25247)))), Value(((fl_25244 * 3.0) + 0.4))}), listed({Value((w_25203 * (0.1 + (0.24 * e_25247)))), Value(((fl_25244 * 3.0) + 1.6))})})}), ({ const Value t47667[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_25194, undefined, t47667, uint32_t(1)); }), Value(1.0)}; invoke(t47665, NM(246), SITE(30121), t47666, uint32_t(3)); }); });
} }
}
} else {
for (Walk t47668(listed({Value(4.0), Value(12.0), Value(19.0)})); t47668.next();) { Value a2_25248 = t47668.now();
(void)({ Value t47672 = (equal(a2_25248, Value(12.0)) ? TX(1978) : TX(1979)); Value t47673 = add(X_25197, a2_25248); double t47674 = (8.0 + (2.0 * num(({ const Value t47669[] = {a2_25248}; call(r_25193, undefined, t47669, uint32_t(1)); })))); Value t47675 = add(i_25195, a2_25248); Value t47676 = ({ 0.0; undefined; }); f2606(K_25191, t47672, t47673, Value(61.0), Value(t47674), t47675, mat5_25194, t47676, ({ const Value t47670 = P14_25192; ({ const Value t47671[] = {Value(0.0)}; invoke(t47670, NM(241), SITE(30122), t47671, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2862(const Call& c) { (void)c;  return Value(f2862(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// function 83917
Value w2952(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_25994 = c.fn->held_()[0]; const Value PX_25998 = c.fn->held_()[1]; const double z1_26006 = num(c.fn->held_()[2]); const Value PY_25999 = c.fn->held_()[3]; const Value K_25993 = c.fn->held_()[4];  Value X_26017 = c[0]; Value i_26018 = c[1]; 
return ({ const Value t49240 = c2_25994; const Value t49241 = element(t49240, (truthy(i_26018) ? TX(102) : TX(103))); ({ const Value t49242[] = {({ const Value t49243[] = {X_26017, Value(z1_26006)}; call(PX_25998, undefined, t49243, uint32_t(2)); }), ({ const Value t49244[] = {({ const Value t49245[] = {K_25993, X_26017}; call(G.levOf_2569, undefined, t49245, uint32_t(2)); }), Value(z1_26006)}; call(PY_25999, undefined, t49244, uint32_t(2)); })}; call(t49241, t49240, t49242, uint32_t(2)); }); });
}
// garage3 84066
Value f2964(double h4_26152, Value q2_26153, Value P14_26140, double w_26149, Value mat5_26142, Value K_26139, Value L3_26146, Value i_26143) { Globals& G = *now_; 
(void)({ const Value t49615 = P14_26140; ({ const Value t49616[] = {Value(0.0), Value(0.0), Value(w_26149), Value(h4_26152), ({ const Value t49617[] = {q2_26153}; call(mat5_26142, undefined, t49617, uint32_t(1)); })}; invoke(t49615, NM(82), SITE(31237), t49616, uint32_t(5)); }); });
{ double y_26154 = 4.2;
for (; (y_26154 < (h4_26152 - 1.0)); (void)(y_26154 = (y_26154 + 2.9))) {
(void)({ const Value t49619 = P14_26140; ({ const Value t49620[] = {Value(0.5), Value(y_26154), Value((w_26149 - 1.0)), Value(1.3), ({ const Value t49621 = K_26139; ({ const Value t49622[] = {({ const Value t49623 = K_26139; ({ const Value t49624[] = {({ const Value t49625 = L3_26146; ({ const Value t49626[] = {listed({Value(92.0), Value(98.0), Value(102.0)})}; invoke(t49625, NM(267), SITE(31238), t49626, uint32_t(1)); }); }), listed({Value(216.0), Value(226.0), Value(236.0)}), Value((0.35 * num(get(L3_26146, NM(203), SITE(31239)))))}; invoke(t49623, NM(234), SITE(31240), t49624, uint32_t(3)); }); })}; invoke(t49621, NM(233), SITE(31241), t49622, uint32_t(1)); }); }), Value(false)}; invoke(t49619, NM(82), SITE(31242), t49620, uint32_t(6)); }); });
} }
(void)({ const Value t49627 = P14_26140; ({ const Value t49628[] = {Value(1.0), Value(0.1), Value((w_26149 - 2.0)), Value(3.0), ({ const Value t49629[] = {K_26139, Value(0.3)}; call(G.glass_2548, undefined, t49629, uint32_t(2)); })}; invoke(t49627, NM(82), SITE(31243), t49628, uint32_t(5)); }); });
(void)({ double t49632 = (num(i_26143) * 3.0); f263(K_26139, P14_26140, Value(1.0), 0.1, (w_26149 - 2.0), 3.0, Value(t49632), ({ const Value t49630 = L3_26146; ({ const Value t49631[] = {Value(0.3), Value(0.7)}; invoke(t49630, NM(269), SITE(31244), t49631, uint32_t(2)); }); })); });
(void)({ const Value t49633 = P14_26140; ({ const Value t49634[] = {Value((w_26149 * 0.4)), Value(0.0), Value((w_26149 * 0.2)), Value(3.6), ({ const Value t49635[] = {listed({Value(236.0), Value(232.0), Value(222.0)})}; call(mat5_26142, undefined, t49635, uint32_t(1)); })}; invoke(t49633, NM(82), SITE(31245), t49634, uint32_t(5)); }); });
return undefined;
}
// function 87323
Value w3014(const Call& c) { (void)c;   const Value q2_26495 = c.fn->held_()[0]; Box* k_26584 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value o_26585 = c[0]; 
return Value(({ double t50819 = ({ double t50816 = ({ double t50815 = ({ Value t50814 = ({ Value t50813 = get(q2_26495, NM(1584), SITE(31942)); element(t50813, k_26584->v); }); (num(t50814) - num(get(o_26585, NM(77), SITE(31943)))); }); (t50815 * num(get(o_26585, NM(114), SITE(31944)))); }); (t50816 - (num(get(o_26585, NM(58), SITE(31945))) / 2.0)); }); (t50819 < ({ double t50818 = (14.0 + (num(get(o_26585, NM(167), SITE(31946))) * 2.0)); (t50818 + (({ Value t50817 = get(o_26585, NM(167), SITE(31947)); (num(t50817) * num(get(o_26585, NM(167), SITE(31948)))); }) / 3.0)); })); }));
}
// scene 88762
Value f3025(Value K_26681, Value Q2_26682, Value U2_26683, Value what_26684, double X_26685, double z_26686, Value r_26687, Value i_26688, Value kiosk2_26689) { Globals& G = *now_; 
double m3_26690 = ({ Value t50928 = get(K_26681, NM(181), SITE(32025)); (num(t50928) / num(add(Value(z_26686), get(K_26681, NM(285), SITE(32026))))); }); Value P14_26691 = ({ const Value t50929[] = {K_26681, ({ const Value t50930 = K_26681; ({ const Value t50931[] = {Value(X_26685), Value(z_26686)}; invoke(t50930, NM(296), SITE(32027), t50931, uint32_t(2)); }); }), ({ const Value t50932 = K_26681; ({ const Value t50933[] = {add(({ const Value t50934 = Q2_26682; ({ const Value t50935[] = {Value(X_26685)}; invoke(t50934, NM(364), SITE(32028), t50935, uint32_t(1)); }); }), Value(0.3)), Value(z_26686)}; invoke(t50932, NM(297), SITE(32029), t50933, uint32_t(2)); }); }), Value(m3_26690), ({ const Value t50936 = K_26681; ({ const Value t50937[] = {({ const Value t50938 = K_26681; ({ const Value t50939[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_26681, NM(171), SITE(32030)), NM(203), SITE(32031))}; invoke(t50938, NM(234), SITE(32032), t50939, uint32_t(3)); }); }), Value(0.6)}; invoke(t50936, NM(233), SITE(32033), t50937, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t50929, uint32_t(5)); });
(void)({ const double t50940 = 0.8; set(get(K_26681, NM(128), SITE(32034)), NM(162), Value(t50940), SITE(32035)); t50940; });
Value col_26693 = Value(function(w3027, "col", 1, {K_26681}, 2));
Value E2_26694 = made(SHAPE(462), {K_26681, Q2_26682, U2_26683, Value(X_26685), Value(z_26686), r_26687, i_26688, get(K_26681, NM(123), SITE(32036)), get(U2_26683, NM(923), SITE(32037)), Value((less(get(K_26681, NM(102), SITE(32038)), Value(6.8), 1) && less(get(K_26681, NM(102), SITE(32039)), Value(21.2), 0))), Value(m3_26690), P14_26691, col_26693, Value(function(w3029, "who", 2, {K_26681, Value(X_26685), Value(z_26686), Q2_26682, i_26688}, 2)), Value(function(w3030, "fig", 3, {K_26681, Value(z_26686), Q2_26682, i_26688}, 2)), Value(function(w3031, "put", 5, {U2_26683, Value(X_26685), Value(z_26686)}, 2)), Value(function(w3033, "tree", 5, {U2_26683, Value(X_26685), Value(z_26686)}, 2)), Value(function(w3034, "kiosk", 1, {U2_26683, Value(X_26685), Value(z_26686), kiosk2_26689}, 2))});
(void)({ const Value t50941 = G.ITEMS_2727; const Value t50942 = element(t50941, what_26684); ({ const Value t50943[] = {E2_26694}; call(t50942, t50941, t50943, uint32_t(1)); }); });
return undefined;
}
// design 88920
Value f3039(Value Q2_26770, Value z_26771, double j_26772, Value o_26773) { Globals& G = *now_; 
Value kind3_26775 = ({ const Value t51119 = get(o_26773, NM(56), SITE(32158)); truthy(t51119) ? t51119 : ({ const Value t51115[] = {({ const Value t51118 = ({ Value t51117 = G.MIXES_2746; element(t51117, ({ const Value t51116 = get(o_26773, NM(588), SITE(32159)); truthy(t51116) ? t51116 : get(Q2_26770, NM(56), SITE(32160)); })); }); truthy(t51118) ? t51118 : get(G.MIXES_2746, NM(389), SITE(32161)); }), f3040(1.0, Q2_26770, z_26771, j_26772)}; call(G.choose_2747, undefined, t51115, uint32_t(2)); }); }); const Value t51120 = listOf(element(G.WIDE8_2748, kind3_26775)); Value a2_26776 = element(t51120, 0.0); Value b_26777 = element(t51120, 1.0);
return made(SHAPE(463), {kind3_26775, Value(Jround(num(({ const Value t51121[] = {a2_26776, b_26777, f3040(2.0, Q2_26770, z_26771, j_26772)}; call(G.mix3_221, undefined, t51121, uint32_t(3)); })))), Value(Jround(num(({ Arr* t51122 = array(2); spread(t51122, get(o_26773, NM(428), SITE(32162))); t51122->push(Value(({ Value t51124 = f3040(3.0, Q2_26770, z_26771, j_26772); Jpow(num(t51124), num(({ const Value t51123 = get(o_26773, NM(1599), SITE(32163)); truthy(t51123) ? t51123 : Value(1.2); }))); }))); const Value t51122r = call(G.mix3_221, undefined, t51122->a, uint32_t(t51122->n)); keep(t51122); t51122r; })))), Value(std::floor((num(f3040(4.0, Q2_26770, z_26771, j_26772)) * 997.0)))});
}
// PX 90535
Value w3224(const Call& c) { (void)c;     Value X_27941 = c[0]; 
return X_27941;
}
// slab 91565
Value f3287(Value K_28468, Value q2_28469, Value S37_28470, double k_28471) { Globals& G = *now_; 
Value X_28472 = element(get(q2_28469, NM(1584), SITE(34548)), k_28471); Value o_28473 = element(get(S37_28470, NM(112), SITE(34549)), k_28471); const Value t55030 = K_28468; needObject(t55030); Value c2_28474 = get(t55030, NM(128), SITE(34550)); const Value t55032 = ({ const Value t55031[] = {K_28468, X_28472}; call(G.quadOf_2831, undefined, t55031, uint32_t(2)); }); needObject(t55032); Value p_28475 = get(t55032, NM(221), SITE(34551)); Value quad2_28476 = get(t55032, NM(1625), SITE(34552)); double s2_28477 = (less(get(K_28468, NM(77), SITE(34553)), X_28472, 1) ? G.T2_2832 : (-G.T2_2832)); Value inner2_28478 = (truthy(get(q2_28469, NM(84), SITE(34555))) ? Value(equal(({ const Value t55033[] = {q2_28469, Value(Jmin((num(get(q2_28469, NM(1585), SITE(34554))) - 1.0), k_28471))}; call(G.role_2815, undefined, t55033, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_28479 = (truthy(inner2_28478) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_28480 = (G.HALF3_2806 * num(o_28473)); double z1_28481 = (num(G.Z1_2804) - 0.5);
(void)({ const Value t55034 = c2_28474; invoke(t55034, NM(31), SITE(34556), nullptr, uint32_t(0)); });
(void)({ const Value t55035 = c2_28474; invoke(t55035, NM(159), SITE(34557), nullptr, uint32_t(0)); });
(void)({ const Value t55036 = c2_28474; ({ Arr* t55037 = array(1); spread(t55037, ({ const Value t55038[] = {G.Z0_2803, Value(0.0), Value(s2_28477)}; call(p_28475, undefined, t55038, uint32_t(3)); })); const Value t55037r = invoke(t55036, NM(166), SITE(34558), t55037->a, uint32_t(t55037->n)); keep(t55037); t55037r; }); });
(void)({ const Value t55039 = c2_28474; ({ Arr* t55040 = array(1); spread(t55040, ({ const Value t55041[] = {Value(z1_28481), Value(0.0), Value(s2_28477)}; call(p_28475, undefined, t55041, uint32_t(3)); })); const Value t55040r = invoke(t55039, NM(165), SITE(34559), t55040->a, uint32_t(t55040->n)); keep(t55040); t55040r; }); });
(void)({ const Value t55042 = c2_28474; ({ Arr* t55043 = array(1); spread(t55043, ({ const Value t55044[] = {Value(z1_28481), Value(G.H3_2805), Value(s2_28477)}; call(p_28475, undefined, t55044, uint32_t(3)); })); const Value t55043r = invoke(t55042, NM(165), SITE(34560), t55043->a, uint32_t(t55043->n)); keep(t55043); t55043r; }); });
(void)({ const Value t55045 = c2_28474; ({ Arr* t55046 = array(1); spread(t55046, ({ const Value t55047[] = {G.Z0_2803, Value(G.H3_2805), Value(s2_28477)}; call(p_28475, undefined, t55047, uint32_t(3)); })); const Value t55046r = invoke(t55045, NM(165), SITE(34561), t55046->a, uint32_t(t55046->n)); keep(t55046); t55046r; }); });
(void)({ const Value t55048 = c2_28474; invoke(t55048, NM(164), SITE(34562), nullptr, uint32_t(0)); });
(void)({ const Value t55049 = c2_28474; invoke(t55049, NM(290), SITE(34563), nullptr, uint32_t(0)); });
for (Walk t55050(listed({listed({Value((-up6_28480)), Value(0.0)}), listed({Value((G.HALF3_2806 + up6_28480)), Value(1.0)})})); t55050.next();) { const Value t55051 = listOf(t55050.now()); Value y_28482 = element(t55051, 0.0); Value e_28483 = element(t55051, 1.0);
{
(void)({ const Value t55052[] = {G.Z0_2803, Value(z1_28481), y_28482, add(y_28482, Value(G.HALF3_2806)), ({ const Value t55053[] = {K_28468, face4_28479, Value((0.8 * num(({ const Value t55054[] = {K_28468}; call(G.soft5_2812, undefined, t55054, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t55053, uint32_t(3)); }), Value(s2_28477)}; call(quad2_28476, undefined, t55052, uint32_t(6)); });
(void)({ const Value t55055[] = {G.Z0_2803, Value(z1_28481), (truthy(e_28483) ? y_28482 : Value((num(add(y_28482, Value(G.HALF3_2806))) - 0.16))), (truthy(e_28483) ? add(y_28482, Value(0.16)) : add(y_28482, Value(G.HALF3_2806))), ({ const Value t55056[] = {K_28468, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t55056, uint32_t(3)); }), Value(s2_28477), Value(s2_28477), Value(0.0)}; call(quad2_28476, undefined, t55055, uint32_t(8)); });
Value h4_28484 = (truthy(e_28483) ? add(y_28482, Value(0.3)) : Value((num(add(y_28482, Value(G.HALF3_2806))) - 0.75)));
{ double i_28485 = 0.0;
for (; (i_28485 < 9.0); (i_28485 = (i_28485 + 1.0))) {
{
Value a2_28486 = ({ const Value t55058[] = {G.Z0_2803, Value(z1_28481), Value((i_28485 / 9.0))}; call(G.mix3_221, undefined, t55058, uint32_t(3)); }); Value b_28487 = ({ const Value t55059[] = {G.Z0_2803, Value(z1_28481), Value(((i_28485 + 0.5) / 9.0))}; call(G.mix3_221, undefined, t55059, uint32_t(3)); }); Value g_28488 = ({ const Value t55060[] = {G.Z0_2803, Value(z1_28481), Value(Jmin(1.0, ((i_28485 + 0.75) / 9.0)))}; call(G.mix3_221, undefined, t55060, uint32_t(3)); }); Value d_28489 = ({ const Value t55061[] = {G.Z0_2803, Value(z1_28481), Value(((i_28485 + 0.25) / 9.0))}; call(G.mix3_221, undefined, t55061, uint32_t(3)); });
(void)({ const Value t55062 = c2_28474; invoke(t55062, NM(159), SITE(34564), nullptr, uint32_t(0)); });
(void)({ const Value t55063 = c2_28474; ({ Arr* t55064 = array(1); spread(t55064, ({ const Value t55065[] = {a2_28486, h4_28484, Value(s2_28477)}; call(p_28475, undefined, t55065, uint32_t(3)); })); const Value t55064r = invoke(t55063, NM(166), SITE(34565), t55064->a, uint32_t(t55064->n)); keep(t55064); t55064r; }); });
(void)({ const Value t55066 = c2_28474; ({ Arr* t55067 = array(1); spread(t55067, ({ const Value t55068[] = {b_28487, h4_28484, Value(s2_28477)}; call(p_28475, undefined, t55068, uint32_t(3)); })); const Value t55067r = invoke(t55066, NM(165), SITE(34566), t55067->a, uint32_t(t55067->n)); keep(t55067); t55067r; }); });
(void)({ const Value t55069 = c2_28474; ({ Arr* t55070 = array(1); spread(t55070, ({ const Value t55071[] = {g_28488, add(h4_28484, Value(0.45)), Value(s2_28477)}; call(p_28475, undefined, t55071, uint32_t(3)); })); const Value t55070r = invoke(t55069, NM(165), SITE(34567), t55070->a, uint32_t(t55070->n)); keep(t55070); t55070r; }); });
(void)({ const Value t55072 = c2_28474; ({ Arr* t55073 = array(1); spread(t55073, ({ const Value t55074[] = {d_28489, add(h4_28484, Value(0.45)), Value(s2_28477)}; call(p_28475, undefined, t55074, uint32_t(3)); })); const Value t55073r = invoke(t55072, NM(165), SITE(34568), t55073->a, uint32_t(t55073->n)); keep(t55073); t55073r; }); });
(void)({ const Value t55075 = c2_28474; invoke(t55075, NM(164), SITE(34569), nullptr, uint32_t(0)); });
(void)({ const Value t55078 = ({ const Value t55076[] = {K_28468, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t55077[] = {K_28468}; call(G.soft5_2812, undefined, t55077, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t55076, uint32_t(3)); }); set(c2_28474, NM(25), t55078, SITE(34570)); t55078; });
(void)({ const Value t55079 = c2_28474; invoke(t55079, NM(161), SITE(34571), nullptr, uint32_t(0)); });
}
} }
for (Walk t55080(listed({Value(0.9), Value(1.5), Value(2.1)})); t55080.next();) { Value r_28490 = t55080.now();
{
Value hh_28491 = (truthy(e_28483) ? add(add(y_28482, r_28490), Value(0.2)) : Value(((num(add(y_28482, Value(G.HALF3_2806))) - num(r_28490)) - 0.4)));
(void)({ const Value t55081[] = {G.Z0_2803, Value(z1_28481), hh_28491, add(hh_28491, Value(0.14)), ({ const Value t55082[] = {K_28468, ({ const Value t55083 = face4_28479; ({ const Value t55084[] = {Value(function(w3288, "", 1, {}, 2))}; invoke(t55083, NM(16), SITE(34572), t55084, uint32_t(1)); }); }), Value(0.8)}; call(G.lit4_2813, undefined, t55082, uint32_t(3)); }), Value(s2_28477), Value(s2_28477), Value(0.3)}; call(quad2_28476, undefined, t55081, uint32_t(8)); });
}
}
}
}
(void)({ const Value t55086 = ({ const Value t55085[] = {K_28468, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t55085, uint32_t(3)); }); set(c2_28474, NM(25), t55086, SITE(34573)); t55086; });
for (Walk t55087(listed({Value(((G.HALF3_2806 + up6_28480) + 0.5)), Value(((G.HALF3_2806 + up6_28480) + 2.2)), Value(((G.HALF3_2806 - up6_28480) - 0.6))})); t55087.next();) { Value y_28493 = t55087.now();
{
const Value t55089 = listOf(({ const Value t55088[] = {Value(z1_28481), y_28493, Value(s2_28477)}; call(p_28475, undefined, t55088, uint32_t(3)); })); Value x_28494 = element(t55089, 0.0); Value yy_28495 = element(t55089, 1.0);
(void)({ const Value t55090 = c2_28474; invoke(t55090, NM(159), SITE(34574), nullptr, uint32_t(0)); });
(void)({ const Value t55091 = c2_28474; ({ const Value t55092[] = {x_28494, yy_28495, Value(Jmax(1.0, ({ double t55093 = (0.16 * num(get(K_28468, NM(181), SITE(34575)))); (t55093 / num(add(Value(z1_28481), get(K_28468, NM(285), SITE(34576))))); }))), Value(0.0), Value(7.0)}; invoke(t55091, NM(175), SITE(34577), t55092, uint32_t(5)); }); });
(void)({ const Value t55094 = c2_28474; invoke(t55094, NM(161), SITE(34578), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55095 = c2_28474; invoke(t55095, NM(38), SITE(34579), nullptr, uint32_t(0)); });
return undefined;
}
// lockAir 91629
Value f3295(Value K_28523) { Globals& G = *now_; 
for (Walk t55144(({ const Value t55145[] = {K_28523}; call(G.seen_2817, undefined, t55145, uint32_t(1)); })); t55144.next();) { Value q2_28524 = t55144.now();
{
Value S37_28525 = ({ const Value t55146[] = {get(K_28523, NM(119), SITE(34624)), q2_28524}; call(G.lockState_2653, undefined, t55146, uint32_t(2)); }); const Value t55147 = K_28523; needObject(t55147); Value f3_28526 = get(t55147, NM(181), SITE(34625)); Value dz_28527 = get(t55147, NM(285), SITE(34626)); Value time_28528 = get(t55147, NM(123), SITE(34627)); Value PX_28529 = get(t55147, NM(296), SITE(34628)); Value PY_28530 = get(t55147, NM(297), SITE(34629)); Value c2_28531 = get(t55147, NM(128), SITE(34630));
{ double i_28534 = 0.0;
for (; ({ double t55149 = i_28534; less(Value(t55149), get(q2_28524, NM(1585), SITE(34631)), 0); }); (i_28534 = (i_28534 + 1.0))) {
{
double d_28535 = std::fabs(num(({ Value t55150 = get(S37_28525, NM(217), SITE(34632)); element(t55150, i_28534); }))); Value p_28536 = ({ Value t55151 = get(S37_28525, NM(221), SITE(34633)); element(t55151, i_28534); }); double a2_28537 = ({ Value t55154 = ({ const Value t55152[] = {Value((d_28535 / 0.12))}; call(G.clamp4_220, undefined, t55152, uint32_t(1)); }); (num(t55154) * num(({ const Value t55153[] = {p_28536, Value(0.01), Value(0.12)}; call(G.ease_223, undefined, t55153, uint32_t(3)); }))); }); Value w_28538 = (truthy(get(q2_28524, NM(84), SITE(34635))) ? Value(0.0) : ({ Value t55155 = get(S37_28525, NM(1591), SITE(34634)); element(t55155, i_28534); }));
if (((a2_28537 < 0.03) && less(w_28538, Value(0.03), 0))) {
continue;
}
{ double X_28539 = (std::ceil(((({ Value t55158 = ({ Value t55157 = get(q2_28524, NM(1584), SITE(34636)); element(t55157, i_28534); }); Jmax(num(t55158), num(get(K_28523, NM(117), SITE(34637)))); }) - 2.0) / 6.0)) * 6.0);
for (; ({ double t55161 = X_28539; (t55161 < (({ Value t55160 = ({ Value t55159 = get(q2_28524, NM(1584), SITE(34638)); element(t55159, (i_28534 + 1.0)); }); Jmin(num(t55160), num(get(K_28523, NM(118), SITE(34639)))); }) + 2.0)); }); (void)(X_28539 = (X_28539 + 6.0))) {
{
if ((({ double t55163 = X_28539; less(Value(t55163), add(({ Value t55162 = get(q2_28524, NM(1584), SITE(34640)); element(t55162, i_28534); }), Value(2.0)), 0); }) || ({ double t55165 = X_28539; (t55165 > (num(({ Value t55164 = get(q2_28524, NM(1584), SITE(34641)); element(t55164, (i_28534 + 1.0)); })) - 2.0)); }))) {
continue;
}
{ double e_28540 = 0.0;
for (; (e_28540 < 3.0); (e_28540 = (e_28540 + 1.0))) {
{
Value u_28541 = ({ double t55168 = (truthy(get(q2_28524, NM(84), SITE(34642))) ? 0.42 : 1.3); double t55169 = e_28540; f58(time_28528, t55168, t55169, Value(3.0), ({ const Value t55167[] = {Value(X_28539), Value(3.0)}; call(G.hash_224, undefined, t55167, uint32_t(2)); })); }); double z_28542 = (36.5 - (6.0 * Jmod(num(({ double t55171 = e_28540; add(Value(t55171), ({ const Value t55170[] = {Value(X_28539), Value(5.0)}; call(G.hash_224, undefined, t55170, uint32_t(2)); })); })), 1.0))); double m3_28543 = (num(f3_28526) / num(add(Value(z_28542), dz_28527))); bool top2_28544 = (double(i32((X_28539 / 6.0)) & i32(1.0)) == 0.0); double h4_28545 = (top2_28544 ? ({ double t55172 = (G.H3_2805 - 0.3); (t55172 - (2.6 * num(u_28541))); }) : (0.2 + (1.8 * num(u_28541))));
(void)({ const Value t55173[] = {K_28523, ({ const Value t55174[] = {Value(({ double t55176 = X_28539; (t55176 + (((num(({ const Value t55175[] = {Value(X_28539), Value(e_28540)}; call(G.hash_224, undefined, t55175, uint32_t(2)); })) - 0.5) * 3.0) * num(u_28541))); })), Value(z_28542)}; call(PX_28529, undefined, t55174, uint32_t(2)); }), ({ const Value t55177[] = {add(f3296(Value(X_28539), K_28523), Value(h4_28545)), Value(z_28542)}; call(PY_28530, undefined, t55177, uint32_t(2)); }), Value(((0.7 + (2.4 * num(u_28541))) * m3_28543)), (truthy(get(q2_28524, NM(84), SITE(34643))) ? listed({Value(226.0), Value(236.0), Value(244.0)}) : listed({Value(214.0), Value(196.0), Value(168.0)})), Value(({ double t55178 = (truthy(get(q2_28524, NM(84), SITE(34644))) ? (0.34 * a2_28537) : (0.42 * num(w_28538))); (t55178 * std::sin((M_PI * Jmin(1.0, ((num(u_28541) * 1.1) + 0.08))))); }))}; call(G.glow2_2239, undefined, t55173, uint32_t(6)); });
}
} }
}
} }
}
} }
if (truthy(get(q2_28524, NM(84), SITE(34645)))) {
{ double k_28546 = 0.0;
for (; ({ double t55180 = k_28546; less(Value(t55180), lengthOf(get(q2_28524, NM(1584), SITE(34646)), SITE(34647)), 0); }); (k_28546 = (k_28546 + 1.0))) {
{
Value l_28547 = (truthy(k_28546) ? ({ Value t55181 = get(S37_28525, NM(221), SITE(34648)); element(t55181, (k_28546 - 1.0)); }) : Value((less(get(q2_28524, NM(84), SITE(34649)), Value(0.0), 1) ? 0.0 : 1.0))); Value r_28548 = (({ double t55183 = k_28546; less(Value(t55183), get(q2_28524, NM(1585), SITE(34652)), 0); }) ? ({ Value t55182 = get(S37_28525, NM(221), SITE(34650)); element(t55182, k_28546); }) : Value((less(get(q2_28524, NM(84), SITE(34651)), Value(0.0), 1) ? 1.0 : 0.0))); double g_28549 = ({ double t55187 = ({ double t55185 = (num(l_28547) - num(r_28548)); (t55185 * Jmin(1.0, (num(({ Value t55184 = get(S37_28525, NM(112), SITE(34653)); element(t55184, k_28546); })) * 4.0))); }); (t55187 * (less(({ Value t55186 = get(S37_28525, NM(112), SITE(34654)); element(t55186, k_28546); }), Value(0.0), 1) ? 1.0 : 0.0)); });
if ((std::fabs(g_28549) < 0.03)) {
continue;
}
Value X_28550 = ({ Value t55188 = get(q2_28524, NM(1584), SITE(34655)); element(t55188, k_28546); }); double dir_28551 = Jsign(g_28549);
if ((less(X_28550, Value((num(get(K_28523, NM(117), SITE(34656))) - 12.0)), 0) || less(X_28550, add(get(K_28523, NM(118), SITE(34657)), Value(12.0)), 1))) {
continue;
}
(void)({ const Value t55189 = c2_28531; invoke(t55189, NM(159), SITE(34658), nullptr, uint32_t(0)); });
{ double e_28552 = 0.0;
for (; (e_28552 < 14.0); (e_28552 = (e_28552 + 1.0))) {
{
const Value t55191 = listOf(f59(time_28528, Value(2.2), Value(e_28552), Value(29.0))); Value u_28553 = element(t55191, 0.0); Value r4_28554 = element(t55191, 1.0); double z_28555 = (29.0 + (8.0 * num(({ const Value t55192[] = {Value(e_28552), Value(7.0)}; call(G.hash_224, undefined, t55192, uint32_t(2)); })))); double h4_28556 = (0.3 + (4.0 * num(({ const Value t55193[] = {Value(1.0)}; call(r4_28554, undefined, t55193, uint32_t(1)); })))); Value x_28557 = add(X_28550, Value((dir_28551 * ((12.0 * num(u_28553)) - 3.0)))); double L3_28558 = (1.6 + (2.0 * num(({ const Value t55194[] = {Value(2.0)}; call(r4_28554, undefined, t55194, uint32_t(1)); }))));
(void)({ const Value t55195 = c2_28531; ({ const Value t55196[] = {({ const Value t55197[] = {x_28557, Value(z_28555)}; call(PX_28529, undefined, t55197, uint32_t(2)); }), ({ const Value t55198[] = {add(f3296(X_28550, K_28523), Value(h4_28556)), Value(z_28555)}; call(PY_28530, undefined, t55198, uint32_t(2)); })}; invoke(t55195, NM(166), SITE(34659), t55196, uint32_t(2)); }); });
(void)({ const Value t55199 = c2_28531; ({ const Value t55200[] = {({ const Value t55201[] = {add(x_28557, Value((dir_28551 * L3_28558))), Value(z_28555)}; call(PX_28529, undefined, t55201, uint32_t(2)); }), ({ const Value t55202[] = {add(f3296(X_28550, K_28523), Value(h4_28556)), Value(z_28555)}; call(PY_28530, undefined, t55202, uint32_t(2)); })}; invoke(t55199, NM(165), SITE(34660), t55200, uint32_t(2)); }); });
}
} }
(void)({ const Value t55206 = ({ const Value t55203 = K_28523; ({ const Value t55204[] = {listed({Value(232.0), Value(240.0), Value(246.0)}), Value((0.5 * num(({ const Value t55205[] = {Value((std::fabs(g_28549) * 3.0))}; call(G.clamp4_220, undefined, t55205, uint32_t(1)); }))))}; invoke(t55203, NM(233), SITE(34661), t55204, uint32_t(2)); }); }); set(c2_28531, NM(158), t55206, SITE(34662)); t55206; });
(void)({ const double t55207 = 1.2; set(c2_28531, NM(162), Value(t55207), SITE(34663)); t55207; });
(void)({ const Value t55208 = c2_28531; invoke(t55208, NM(163), SITE(34664), nullptr, uint32_t(0)); });
}
} }
}
}
}
return undefined;
}
// rock 93328
Value f3356(Value K_28993, Value x_28994, double y_28995, double R3_28996, Value sd_28997, double a2_28998, Value col_28999, Value ink_29000) { Globals& G = *now_; 
const Value t56162 = K_28993; needObject(t56162); Value c2_29001 = get(t56162, NM(128), SITE(35282)); Value css12_29002 = get(t56162, NM(233), SITE(35283)); Value mixc16_29003 = get(t56162, NM(234), SITE(35284)); Value L3_29004 = get(t56162, NM(171), SITE(35285)); Value l_29005 = ({ const Value t56163[] = {sd_28997, Value(9.0), Value(1.0)}; call(G.pts_2918, undefined, t56163, uint32_t(3)); }); double C5_29006 = std::cos(a2_28998); double S37_29007 = std::sin(a2_28998); Value q2_29008 = ({ const Value t56164 = l_29005; ({ const Value t56165[] = {Value(function(w3357, "", 1, {x_28994, Value(C5_29006), Value(S37_29007), Value(R3_28996), Value(y_28995)}, 2))}; invoke(t56164, NM(16), SITE(35286), t56165, uint32_t(1)); }); });
(void)({ const Value t56166 = c2_29001; invoke(t56166, NM(159), SITE(35287), nullptr, uint32_t(0)); });
(void)({ const Value t56167 = q2_29008; ({ const Value t56168[] = {Value(function(w3358, "", 2, {c2_29001}, 2))}; invoke(t56167, NM(21), SITE(35288), t56168, uint32_t(1)); }); });
(void)({ const Value t56169 = c2_29001; invoke(t56169, NM(164), SITE(35289), nullptr, uint32_t(0)); });
(void)({ const Value t56171 = ({ const Value t56170[] = {col_28999}; call(css12_29002, undefined, t56170, uint32_t(1)); }); set(c2_29001, NM(25), t56171, SITE(35290)); t56171; });
(void)({ const Value t56172 = c2_29001; invoke(t56172, NM(161), SITE(35291), nullptr, uint32_t(0)); });
if ((R3_28996 > 3.0)) {
{
(void)({ const Value t56173 = c2_29001; invoke(t56173, NM(31), SITE(35292), nullptr, uint32_t(0)); });
(void)({ const Value t56174 = c2_29001; invoke(t56174, NM(290), SITE(35293), nullptr, uint32_t(0)); });
Value s2_29013 = ({ const Value t56175 = get(L3_29004, NM(84), SITE(35294)); truthy(t56175) ? t56175 : Value(0.5); });
(void)({ const Value t56176 = c2_29001; invoke(t56176, NM(159), SITE(35295), nullptr, uint32_t(0)); });
(void)({ const Value t56177 = c2_29001; ({ const Value t56178[] = {Value((num(x_28994) - ((num(s2_29013) * R3_28996) * 0.9))), Value((y_28995 + (R3_28996 * 0.55))), Value((R3_28996 * 1.05)), Value((R3_28996 * 1.02)), Value(0.0), Value(0.0), Value(G.TAU52_2885)}; invoke(t56177, NM(160), SITE(35296), t56178, uint32_t(7)); }); });
(void)({ const Value t56181 = ({ const Value t56179[] = {({ const Value t56180[] = {col_28999, G.BLACK19_2888, Value(0.6)}; call(mixc16_29003, undefined, t56180, uint32_t(3)); }), Value(0.62)}; call(css12_29002, undefined, t56179, uint32_t(2)); }); set(c2_29001, NM(25), t56181, SITE(35297)); t56181; });
(void)({ const Value t56182 = c2_29001; invoke(t56182, NM(161), SITE(35298), nullptr, uint32_t(0)); });
if ((R3_28996 > 9.0)) {
{
(void)({ const Value t56185 = ({ const Value t56183[] = {({ const Value t56184[] = {col_28999, G.BLACK19_2888, Value(0.5)}; call(mixc16_29003, undefined, t56184, uint32_t(3)); }), Value(0.6)}; call(css12_29002, undefined, t56183, uint32_t(2)); }); set(c2_29001, NM(158), t56185, SITE(35299)); t56185; });
(void)({ const double t56186 = 0.8; set(c2_29001, NM(162), Value(t56186), SITE(35300)); t56186; });
{ double e_29014 = 0.0;
for (; (e_29014 < 4.0); (e_29014 = (e_29014 + 1.0))) {
{
double u_29015 = ((num(({ const Value t56188[] = {sd_28997, Value(e_29014), Value(5.0)}; call(G.hash_224, undefined, t56188, uint32_t(3)); })) - 0.5) * 1.1); double v_29016 = ((num(({ const Value t56189[] = {sd_28997, Value(e_29014), Value(6.0)}; call(G.hash_224, undefined, t56189, uint32_t(3)); })) - 0.5) * 1.1); double r_29017 = ((0.08 + (0.12 * num(({ const Value t56190[] = {sd_28997, Value(e_29014), Value(7.0)}; call(G.hash_224, undefined, t56190, uint32_t(3)); })))) * R3_28996);
(void)({ const Value t56191 = c2_29001; invoke(t56191, NM(159), SITE(35301), nullptr, uint32_t(0)); });
(void)({ const Value t56192 = c2_29001; ({ const Value t56193[] = {add(x_28994, Value((((u_29015 * C5_29006) - (v_29016 * S37_29007)) * R3_28996))), Value((y_28995 + (((u_29015 * S37_29007) + (v_29016 * C5_29006)) * R3_28996))), Value(r_29017), Value((r_29017 * 0.8)), Value(a2_28998), Value(0.0), Value(G.TAU52_2885)}; invoke(t56192, NM(160), SITE(35302), t56193, uint32_t(7)); }); });
(void)({ const Value t56194 = c2_29001; invoke(t56194, NM(163), SITE(35303), nullptr, uint32_t(0)); });
}
} }
}
}
(void)({ const Value t56195 = c2_29001; invoke(t56195, NM(38), SITE(35304), nullptr, uint32_t(0)); });
(void)({ const Value t56196 = c2_29001; invoke(t56196, NM(159), SITE(35305), nullptr, uint32_t(0)); });
(void)({ const Value t56197 = q2_29008; ({ const Value t56198[] = {Value(function(w3359, "", 2, {c2_29001}, 2))}; invoke(t56197, NM(21), SITE(35306), t56198, uint32_t(1)); }); });
(void)({ const Value t56199 = c2_29001; invoke(t56199, NM(164), SITE(35307), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56200 = ink_29000; set(c2_29001, NM(158), t56200, SITE(35308)); t56200; });
(void)({ const double t56201 = 0.8; set(c2_29001, NM(162), Value(t56201), SITE(35309)); t56201; });
(void)({ const Value t56202 = c2_29001; invoke(t56202, NM(163), SITE(35310), nullptr, uint32_t(0)); });
return undefined;
}
// parking 95567
Value f3490(Value K_29974, Value P14_29975, double a2_29976, double w_29977, double s2_29978, Value X_29979) { Globals& G = *now_; 
Value f3_29980 = ({ const Value t58411[] = {K_29974}; call(G.near6_2235, undefined, t58411, uint32_t(1)); });
(void)({ const Value t58412 = P14_29975; ({ const Value t58413[] = {Value(a2_29976), Value(0.0), Value(w_29977), Value(0.06), ({ const Value t58414[] = {listed({Value(90.0), Value(92.0), Value(94.0)})}; call(f3_29980, undefined, t58414, uint32_t(1)); }), Value(false)}; invoke(t58412, NM(82), SITE(36468), t58413, uint32_t(6)); }); });
(void)({ const Value t58415 = P14_29975; ({ const Value t58416[] = {listed({listed({listed({Value(a2_29976), Value(0.0)}), listed({Value(a2_29976), Value(1.6)}), listed({Value((a2_29976 + w_29977)), Value(1.6)}), listed({Value((a2_29976 + w_29977)), Value(0.0)})}), listed({listed({Value(a2_29976), Value(0.8)}), listed({Value((a2_29976 + w_29977)), Value(0.8)})})}), ({ const Value t58417[] = {listed({Value(176.0), Value(178.0), Value(178.0)})}; call(f3_29980, undefined, t58417, uint32_t(1)); }), Value(1.0)}; invoke(t58415, NM(246), SITE(36469), t58416, uint32_t(3)); }); });
double n3_29981 = Jmax(1.0, double(i32((w_29977 / 4.6)) | i32(0.0)));
{ double e_29982 = 0.0;
for (; (e_29982 < n3_29981); (e_29982 = (e_29982 + 1.0))) {
if (less(({ const Value t58419[] = {Value(s2_29978), Value(e_29982), Value(5.0)}; call(G.hash_224, undefined, t58419, uint32_t(3)); }), Value(0.8), 0)) {
(void)({ const Value t58420 = K_29974; ({ const Value t58421[] = {made(SHAPE(476), {({ Value t58423 = listed({TX(2252), TX(2253), TX(2255), TX(1959), TX(2256)}); element(t58423, double(i32((num(({ const Value t58422[] = {Value(s2_29978), Value(e_29982)}; call(G.hash_224, undefined, t58422, uint32_t(2)); })) * 5.0)) | i32(0.0))); }), Value((s2_29978 + e_29982)), ({ Value t58424 = add(X_29979, Value(a2_29976)); add(t58424, Value((((e_29982 + 0.5) * w_29977) / n3_29981))); }), Value((less(({ const Value t58425[] = {Value(s2_29978), Value(e_29982), Value(2.0)}; call(G.hash_224, undefined, t58425, uint32_t(3)); }), Value(0.5), 0) ? 1.0 : (-1.0))), Value(0.0), Value(4.0), ({ Value t58427 = get(get(get(get(K_29974, NM(119), SITE(36470)), NM(78), SITE(36471)), NM(586), SITE(36472)), NM(267), SITE(36473)); element(t58427, double(i32((num(({ const Value t58426[] = {Value(s2_29978), Value(e_29982), Value(3.0)}; call(G.hash_224, undefined, t58426, uint32_t(3)); })) * 14.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), Value((G.FZ_3015 - 0.3)), Value(function(w3491, "", 1, {K_29974}, 2))}; invoke(t58420, NM(1475), SITE(36474), t58421, uint32_t(3)); }); });
}
} }
(void)({ const Value t58428 = P14_29975; ({ const Value t58429[] = {listed({listed({listed({Value((a2_29976 + 0.6)), Value(0.0)}), listed({Value((a2_29976 + 0.6)), Value(5.4)})})}), ({ const Value t58430[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(f3_29980, undefined, t58430, uint32_t(1)); }), Value(Jmax(1.4, (0.14 * num(get(P14_29975, NM(235), SITE(36475))))))}; invoke(t58428, NM(246), SITE(36476), t58429, uint32_t(3)); }); });
(void)({ const Value t58431[] = {K_29974, P14_29975, Value((a2_29976 - 0.3)), Value(3.6), Value(1.8), Value(1.9), TX(1440), listed({Value(36.0), Value(96.0), Value(200.0)}), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t58431, uint32_t(9)); });
(void)({ const Value t58432[] = {K_29974, P14_29975, Value((a2_29976 - 0.3)), Value(2.8), Value(1.8), Value(0.7), TX(2257), listed({Value(30.0), Value(40.0), Value(36.0)}), made(SHAPE(529), {Value(1.0), listed({Value(90.0), Value(240.0), Value(130.0)})})}; call(G.plate3_2968, undefined, t58432, uint32_t(9)); });
(void)f3452(K_29974, P14_29975, Value(((a2_29976 + w_29977) - 1.6)), Value(s2_29978), MISSING);
return undefined;
}
// function 95967
Value w3536(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30301 = c.fn->held_()[0];  Value X_30310 = c[0]; 
return ({ const Value t59211[] = {K_30301, X_30310}; call(G.deckAt_3052, undefined, t59211, uint32_t(2)); });
}
// function 96484
Value w3572(const Call& c) { Globals& G = *now_; (void)c;   const double a2_30551 = num(c.fn->held_()[0]); const Value st4_30555 = c.fn->held_()[1]; const Value P14_30550 = c.fn->held_()[2]; const Value K_30549 = c.fn->held_()[3]; const Value f3_30554 = c.fn->held_()[4];  Value q2_30556 = c[0]; Value e_30557 = c[1]; 
double x_30558 = ((a2_30551 + 1.44) + (num(e_30557) * 0.46)); bool on13_30559 = equal(st4_30555, e_30557);
(void)({ const Value t59951 = P14_30550; ({ const Value t59952[] = {Value(x_30558), Value(5.53), Value(0.16), (on13_30559 ? ({ const Value t59953 = K_30549; ({ const Value t59954[] = {q2_30556}; invoke(t59953, NM(233), SITE(37218), t59954, uint32_t(1)); }); }) : ({ const Value t59955[] = {listed({Value(44.0), Value(46.0), Value(48.0)})}; call(f3_30554, undefined, t59955, uint32_t(1)); })), Value(false)}; invoke(t59951, NM(231), SITE(37219), t59952, uint32_t(5)); }); });
if (on13_30559) {
(void)({ const Value t59956[] = {K_30549, ({ const Value t59957 = P14_30550; ({ const Value t59958[] = {Value(x_30558)}; invoke(t59957, NM(83), SITE(37220), t59958, uint32_t(1)); }); }), ({ const Value t59959 = P14_30550; ({ const Value t59960[] = {Value(5.53)}; invoke(t59959, NM(241), SITE(37221), t59960, uint32_t(1)); }); }), Value((1.5 * num(get(P14_30550, NM(235), SITE(37222))))), q2_30556, Value((0.25 + (0.4 * num(({ const Value t59961[] = {K_30549}; call(G.eve3_2962, undefined, t59961, uint32_t(1)); })))))}; call(G.glow2_2239, undefined, t59956, uint32_t(6)); });
}
return undefined;
}
// yakatabune 96841
Value f3598(Value K_30823, Value i_30824, Value T4_30825) { Globals& G = *now_; 
{ double e_30826 = 0.0;
for (; ({ double t60744 = e_30826; (t60744 < (truthy(get(K_30823, NM(523), SITE(37574))) ? 1.0 : 3.0)); }); (e_30826 = (e_30826 + 1.0))) {
{
const Value t60752 = listOf((truthy(get(K_30823, NM(523), SITE(37578))) ? listed({Value(0.0), Value(0.0), Value((less(({ const Value t60745 = T4_30825; ({ const Value t60746[] = {Value(1.0)}; invoke(t60745, NM(126), SITE(37575), t60746, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}) : ({ const Value t60747[] = {({ Value t60751 = ({ Value t60748 = get(K_30823, NM(123), SITE(37576)); add(t60748, Value((150.0 * e_30826))); }); add(t60751, Value((90.0 * num(({ const Value t60749 = T4_30825; ({ const Value t60750[] = {Value(e_30826)}; invoke(t60749, NM(126), SITE(37577), t60750, uint32_t(1)); }); }))))); }), Value((1.6 + (0.3 * e_30826))), Value(190.0), Value(12.0)}; call(G.lap_2033, undefined, t60747, uint32_t(4)); }))); Value u_30827 = element(t60752, 0.0); Value off3_30828 = element(t60752, 1.0); Value h4_30829 = element(t60752, 2.0); Value z_30830 = add(({ Value t60753 = get(i_30824, NM(108), SITE(37579)); add(t60753, Value((e_30826 * 44.0))); }), off3_30828); Value P14_30831 = ({ const Value t60754[] = {K_30823, ({ const Value t60755 = K_30823; ({ const Value t60756[] = {add(get(i_30824, NM(77), SITE(37580)), u_30827), z_30830}; invoke(t60755, NM(296), SITE(37581), t60756, uint32_t(2)); }); }), ({ const Value t60757 = K_30823; ({ const Value t60758[] = {Value(0.0), z_30830}; invoke(t60757, NM(297), SITE(37582), t60758, uint32_t(2)); }); }), Value(({ Value t60759 = get(K_30823, NM(181), SITE(37583)); (num(t60759) / num(add(z_30830, get(K_30823, NM(285), SITE(37584))))); })), get(T4_30825, NM(48), SITE(37585)), ({ const Value t60760[] = {h4_30829, Value(0.26)}; call(G.broad_2035, undefined, t60760, uint32_t(2)); })}; call(G.pen6_2953, undefined, t60754, uint32_t(6)); }); Value g_30832 = get(get(K_30823, NM(128), SITE(37586)), NM(45), SITE(37587));
if ((({ Value t60763 = ({ const Value t60761 = P14_30831; ({ const Value t60762[] = {Value(0.0)}; invoke(t60761, NM(83), SITE(37588), t60762, uint32_t(1)); }); }); less(t60763, Value((num(get(get(K_30823, NM(82), SITE(37589)), NM(7), SITE(37590))) - 60.0)), 0); }) || ({ Value t60766 = ({ const Value t60764 = P14_30831; ({ const Value t60765[] = {Value(0.0)}; invoke(t60764, NM(83), SITE(37591), t60765, uint32_t(1)); }); }); less(t60766, add(get(K_30823, NM(300), SITE(37592)), Value(60.0)), 1); }))) {
continue;
}
(void)({ const double t60767 = 0.8; set(get(K_30823, NM(128), SITE(37593)), NM(162), Value(t60767), SITE(37594)); t60767; });
Value q2_30833 = get(T4_30825, NM(240), SITE(37595));
(void)({ const Value t60768 = P14_30831; ({ const Value t60769[] = {listed({listed({Value((-11.0)), Value(0.3)}), listed({Value((-11.6)), Value(1.2)}), listed({Value(9.0), Value(1.0)}), listed({Value(12.0), Value(1.4), Value(13.6), Value(2.4)}), listed({Value(12.4), Value(0.4), Value(10.0), Value((-0.1))}), listed({Value((-10.0)), Value((-0.1))})}), ({ const Value t60770[] = {listed({Value(94.0), Value(62.0), Value(50.0)})}; call(q2_30833, undefined, t60770, uint32_t(1)); })}; invoke(t60768, NM(481), SITE(37596), t60769, uint32_t(2)); }); });
(void)({ const Value t60771 = P14_30831; ({ const Value t60772[] = {Value((-9.0)), Value(1.1), Value(17.0), Value(1.7), ({ const Value t60773 = K_30823; ({ const Value t60774[] = {({ const Value t60775 = K_30823; ({ const Value t60776[] = {({ const Value t60777 = get(K_30823, NM(171), SITE(37597)); ({ const Value t60778[] = {listed({Value(216.0), Value(200.0), Value(168.0)})}; invoke(t60777, NM(267), SITE(37598), t60778, uint32_t(1)); }); }), listed({Value(255.0), Value(206.0), Value(130.0)}), Value((0.95 * num(({ const Value t60779[] = {K_30823}; call(G.eve3_2962, undefined, t60779, uint32_t(1)); }))))}; invoke(t60775, NM(234), SITE(37599), t60776, uint32_t(3)); }); })}; invoke(t60773, NM(233), SITE(37600), t60774, uint32_t(1)); }); })}; invoke(t60771, NM(82), SITE(37601), t60772, uint32_t(5)); }); });
(void)({ const Value t60780 = P14_30831; ({ const Value t60781[] = {({ const Value t60782 = global(NM(154), SITE(37602)); ({ const Value t60783[] = {made(SHAPE(11), {Value(12.0)}), Value(function(w3599, "", 2, {}, 2))}; invoke(t60782, NM(100), SITE(37603), t60783, uint32_t(2)); }); }), ({ const Value t60784[] = {listed({Value(80.0), Value(58.0), Value(48.0)})}; call(q2_30833, undefined, t60784, uint32_t(1)); }), Value(1.0)}; invoke(t60780, NM(246), SITE(37604), t60781, uint32_t(3)); }); });
(void)({ const Value t60785 = P14_30831; ({ const Value t60786[] = {listed({listed({Value((-10.2)), Value(2.7)}), listed({Value((-9.0)), Value(3.7)}), listed({Value(8.0), Value(3.7)}), listed({Value(9.4), Value(2.7)})}), ({ const Value t60787[] = {listed({Value(88.0), Value(96.0), Value(100.0)})}; call(q2_30833, undefined, t60787, uint32_t(1)); })}; invoke(t60785, NM(245), SITE(37605), t60786, uint32_t(2)); }); });
Value l_30834 = Value(array());
{ double k_30837 = 0.0;
for (; (k_30837 < 14.0); (k_30837 = (k_30837 + 1.0))) {
(void)({ const Value t60789 = l_30834; ({ const Value t60790[] = {listed({Value(((-9.6) + (k_30837 * 1.42))), Value(2.55)})}; invoke(t60789, NM(2), SITE(37606), t60790, uint32_t(1)); }); });
} }
if (less(get(P14_30831, NM(235), SITE(37607)), Value(2.4), 1)) {
for (Walk t60791(l_30834); t60791.next();) { const Value t60792 = listOf(t60791.now()); Value x_30838 = element(t60792, 0.0); Value y_30839 = element(t60792, 1.0);
(void)({ const Value t60793 = P14_30831; ({ const Value t60794[] = {x_30838, y_30839, Value(0.3), ({ const Value t60795 = K_30823; ({ const Value t60796[] = {({ const Value t60797 = K_30823; ({ const Value t60798[] = {({ const Value t60799 = get(K_30823, NM(171), SITE(37608)); ({ const Value t60800[] = {listed({Value(206.0), Value(52.0), Value(44.0)})}; invoke(t60799, NM(267), SITE(37609), t60800, uint32_t(1)); }); }), listed({Value(255.0), Value(96.0), Value(60.0)}), ({ const Value t60801[] = {K_30823}; call(G.eve3_2962, undefined, t60801, uint32_t(1)); })}; invoke(t60797, NM(234), SITE(37610), t60798, uint32_t(3)); }); })}; invoke(t60795, NM(233), SITE(37611), t60796, uint32_t(1)); }); }), Value(false)}; invoke(t60793, NM(231), SITE(37612), t60794, uint32_t(5)); }); });
}
}
(void)({ const Value t60802[] = {K_30823, P14_30831, l_30834, listed({Value(255.0), Value(120.0), Value(70.0)}), ({ const Value t60803[] = {K_30823}; call(G.eve3_2962, undefined, t60803, uint32_t(1)); }), Value(1.1)}; call(G.lampRow_2289, undefined, t60802, uint32_t(6)); });
if (less(({ const Value t60804[] = {K_30823}; call(G.eve3_2962, undefined, t60804, uint32_t(1)); }), Value(0.05), 1)) {
{
(void)({ const Value t60805 = get(K_30823, NM(128), SITE(37613)); invoke(t60805, NM(31), SITE(37614), nullptr, uint32_t(0)); });
(void)({ const Value t60806 = get(K_30823, NM(128), SITE(37615)); ({ const Value t60807[] = {({ const Value t60808 = P14_30831; ({ const Value t60809[] = {Value(0.0)}; invoke(t60808, NM(83), SITE(37616), t60809, uint32_t(1)); }); }), ({ const Value t60810 = P14_30831; ({ const Value t60811[] = {Value((-0.6))}; invoke(t60810, NM(241), SITE(37617), t60811, uint32_t(1)); }); })}; invoke(t60806, NM(180), SITE(37618), t60807, uint32_t(2)); }); });
(void)({ const Value t60812 = get(K_30823, NM(128), SITE(37619)); ({ const Value t60813[] = {Value(1.0), Value(0.16)}; invoke(t60812, NM(155), SITE(37620), t60813, uint32_t(2)); }); });
(void)({ const Value t60814[] = {K_30823, Value(0.0), Value(0.0), Value((13.0 * num(get(P14_30831, NM(235), SITE(37621))))), listed({Value(255.0), Value(150.0), Value(80.0)}), Value((0.5 * num(({ const Value t60815[] = {K_30823}; call(G.eve3_2962, undefined, t60815, uint32_t(1)); }))))}; call(G.glow2_2239, undefined, t60814, uint32_t(6)); });
(void)({ const Value t60816 = get(K_30823, NM(128), SITE(37622)); invoke(t60816, NM(38), SITE(37623), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t60817 = g_30832; set(get(K_30823, NM(128), SITE(37624)), NM(45), t60817, SITE(37625)); t60817; });
}
} }
return undefined;
}
Value w3598(const Call& c) { (void)c;  return Value(f3598(c[0], c[1], c[2])); }
// function 96849
Value w3599(const Call& c) { (void)c;     Value __30835 = c[0]; Value k_30836 = c[1]; 
return listed({listed({Value(((-9.0) + ((num(k_30836) * 17.0) / 11.0))), Value(1.1)}), listed({Value(((-9.0) + ((num(k_30836) * 17.0) / 11.0))), Value(2.8)})});
}
// function 101252
Value w3691(const Call& c) { (void)c;     Value a2_31580 = c[0]; Value b2_31581 = c[1]; 
return Value(({ Value t62344 = element(a2_31580, 0.0); (num(t62344) - num(element(b2_31581, 0.0))); }));
}
// function 101259
Value w3692(const Call& c) { Globals& G = *now_; (void)c;   const Value lit6_31588 = c.fn->held_()[0];  Value v_31599 = c[0]; Value k2_31600 = c[1]; 
return ({ const Value t62345[] = {Value((num(v_31599) / Jmax(0.04, num(element(lit6_31588, k2_31600))))), Value(0.4), Value(2.5)}; call(G.clamp4_220, undefined, t62345, uint32_t(3)); });
}
// half0 102007
double f3744(Value p_31984) { 
return ((num(({ Value t63292 = get(p_31984, NM(1664), SITE(38851)); add(t63292, get(p_31984, NM(1665), SITE(38852))); })) / 2.0) + 1.0);
}
// h4 102492
Value f3803(double e_32500, double n3_32452) { Globals& G = *now_; 
return ({ const Value t63723[] = {Value(411.0), Value(n3_32452), Value(e_32500)}; call(G.hash_224, undefined, t63723, uint32_t(3)); });
}
// near13 105181
Value f3895(Value s2_33116, Value sc_33097, Value out10_33101) { 
Value p_33117 = ({ const Value t64653 = sc_33097; ({ const Value t64654[] = {s2_33116, out10_33101}; invoke(t64653, NM(173), SITE(39466), t64654, uint32_t(2)); }); });
return get(p_33117, NM(1677), SITE(39467));
}
// push 107280
Value f3939(Value s2_33503, Value x_33504, double d_33505) { 
(void)({ const Value t65535 = ({ const Value t65533 = get(s2_33503, NM(221), SITE(40242)); ({ const Value t65534[] = {Value(function(w3940, "", 1, {x_33504, Value(d_33505)}, 2))}; invoke(t65533, NM(16), SITE(40243), t65534, uint32_t(1)); }); }); set(s2_33503, NM(221), t65535, SITE(40244)); t65535; });
return undefined;
}
// function 107384
Value w3949(const Call& c) { (void)c;     Value q2_33538 = c[0]; 
return get(q2_33538, NM(96), SITE(40419));
}
// function 107540
Value w3965(const Call& c) { (void)c;     Value q2_33625 = c[0]; 
return Value((Jround((num(element(q2_33625, 1.0)) * 20.0)) / 20.0));
}
// function 107664
Value w3996(const Call& c) { (void)c;   Box* i_33796 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x_33798 = c[0]; Value y2_33799 = c[1]; Value b_33800 = c[2]; 
return listed({(truthy(double(i32(num(i_33796->v)) & i32(1.0))) ? b_33800 : x_33798), Value((num(y2_33799) * 1.3))});
}
// spread2 107842
Value f4046(Value free4_33973, Value T4_33974) { 
{ bool go4_34010 = true;
for (; go4_34010; ) {
{
(void)(go4_34010 = false);
for (Walk t66366(free4_33973); t66366.next();) { Value p_34011 = t66366.now();
if (truthy(({ const bool t66371 = !truthy(get(p_34011, NM(1215), SITE(40982))); !t66371 ? Value(t66371) : ({ const Value t66369 = ({ const Value t66367 = T4_33974; ({ const Value t66368[] = {p_34011}; invoke(t66367, NM(176), SITE(40983), t66368, uint32_t(1)); }); }); ({ const Value t66370[] = {Value(function(w4047, "", 1, {p_34011}, 2))}; invoke(t66369, NM(55), SITE(40984), t66370, uint32_t(1)); }); }); }))) {
(void)({ const bool t66372 = (go4_34010 = true); set(p_34011, NM(1215), Value(t66372), SITE(40985)); t66372; });
}
}
}
} }
return undefined;
}
// function 107911
Value w4051(const Call& c) { (void)c;   const Value g_34051 = c.fn->held_()[0]; const Value card3_34042 = c.fn->held_()[1]; const double k_34048 = num(c.fn->held_()[2]);  const Value t66522 = listOf(c[0]); Value x_34067 = element(t66522, 0.0); Value y_34068 = element(t66522, 1.0); Value i_34069 = c[1]; 
return ({ const Value t66523 = g_34051; const Value t66524 = element(t66523, (truthy(i_34069) ? TX(102) : TX(103))); ({ const Value t66525[] = {Value(((num(x_34067) - num(get(card3_34042, NM(222), SITE(41084)))) * k_34048)), Value(((num(get(card3_34042, NM(225), SITE(41085))) - num(y_34068)) * k_34048))}; call(t66524, t66523, t66525, uint32_t(2)); }); });
}
// P14 108954
Value f4133(Value l_34605, Value c2_34606, double e_34607, Value K_34601, Value X_34602, Value d_34603) { if (missing(e_34607)) e_34607 = 0.0; 
{ double i_34608 = 1.0;
for (; ({ double t67313 = (i_34608 + 1.0); less(Value(t67313), lengthOf(l_34605, SITE(41711)), 0); }); (void)(i_34608 = (i_34608 + 2.0))) {
{
Value q2_34609 = ({ const Value t67314 = element(l_34605, (i_34608 + 2.0)); truthy(t67314) ? t67314 : element(l_34605, (i_34608 + 1.0)); });
(void)({ const Value t67315 = K_34601; ({ const Value t67316[] = {({ const Value t67317 = listed({element(l_34605, 0.0), element(l_34605, i_34608), element(l_34605, (i_34608 + 1.0)), q2_34609}); ({ const Value t67318[] = {Value(function(w4134, "", 1, {X_34602, d_34603, Value(e_34607)}, 2))}; invoke(t67317, NM(16), SITE(41712), t67318, uint32_t(1)); }); }), c2_34606}; invoke(t67315, NM(644), SITE(41713), t67316, uint32_t(2)); }); });
}
} }
return undefined;
}
// z 109350
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_34735 = c.fn->held_()[0];  Value s2_34744 = c[0]; Value at14_34745 = c[1]; Value t67643 = c[2]; if (t67643.undef()) t67643 = Value(1.0); Value dir_34746 = t67643; 
return ({ const Value t67644[] = {WAY5_34735, at14_34745, dir_34746}; call(G.zOf_235, undefined, t67644, uint32_t(3)); });
}
// relit 109910
Value f4231(Value sc_35222) { Globals& G = *now_; 
Value st4_35223 = get(sc_35222, NM(121), SITE(42483)); Value c2_35224 = ({ const Value t68577 = st4_35223; Value t68576 = get(t68577, NM(1773), SITE(42484)); if (!truthy(t68576)) { t68576 = ({ const Value t68578 = global(NM(5), SITE(42486)); ({ const Value t68579[] = {TX(18)}; invoke(t68578, NM(39), SITE(42487), t68579, uint32_t(1)); }); }); set(t68577, NM(1773), t68576, SITE(42485)); } t68576; }); double x02_35225 = (G.W5_3531 * 0.575); double u_35226 = (G.H4_3532 / 46.0);
if (!truthy(get(st4_35223, NM(1774), SITE(42488)))) {
return undefined;
}
(void)({ const double t68580 = G.W5_3531; set(c2_35224, NM(27), Value(t68580), SITE(42489)); t68580; });
(void)({ const double t68581 = G.H4_3532; set(c2_35224, NM(40), Value(t68581), SITE(42490)); t68581; });
Value g_35229 = ({ const Value t68582 = c2_35224; ({ const Value t68583[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68582, NM(41), SITE(42491), t68583, uint32_t(2)); }); });
Box* wood4_35230 = box(TX(2)); Box* steel_35231 = box(TX(2));
(void)({ const Value t68584 = st4_35223; ({ const Value t68585[] = {({ const Value t68587 = ({ const Value t68586 = get(st4_35223, NM(53), SITE(42492)); !t68586.none() ? t68586 : get(sc_35222, NM(98), SITE(42493)); }); !t68587.none() ? t68587 : Value(0.0); }), Value(function(w4234, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_35230), 0), Value(reinterpret_cast<uint64_t>(steel_35231), 0)}, 2))}; invoke(t68584, NM(1775), SITE(42494), t68585, uint32_t(2)); }); });
(void)({ const Value t68588 = wood4_35230->v; set(g_35229, NM(25), t68588, SITE(42495)); t68588; });
(void)({ const Value t68589 = g_35229; ({ const Value t68590[] = {Value(0.0), Value(((G.H4_3532 / 2.0) - 24.0)), Value((G.W5_3531 * 0.12)), Value(48.0)}; invoke(t68589, NM(44), SITE(42496), t68590, uint32_t(4)); }); });
(void)({ const Value t68591 = steel_35231->v; set(g_35229, NM(158), t68591, SITE(42497)); t68591; });
(void)({ const double t68592 = 2.0; set(g_35229, NM(162), Value(t68592), SITE(42498)); t68592; });
(void)({ const Value t68593 = g_35229; invoke(t68593, NM(159), SITE(42499), nullptr, uint32_t(0)); });
Value line8_35232 = Value(function(w4236, "line8", 0, {g_35229, Value(x02_35225), Value(u_35226)}, 2));
(void)({ const Value t68594[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_35232, undefined, t68594, uint32_t(5)); });
for (Walk t68595(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t68595.next();) { const Value t68596 = listOf(t68595.now()); Value y_35243 = element(t68596, 0.0); Value q2_35244 = element(t68596, 1.0);
{
(void)({ const Value t68597[] = {listed({Value((-num(q2_35244))), y_35243}), listed({q2_35244, y_35243})}; call(line8_35232, undefined, t68597, uint32_t(2)); });
(void)({ const Value t68598[] = {listed({Value((-num(q2_35244))), y_35243}), listed({Value(0.0), add(y_35243, Value(2.2))}), listed({q2_35244, y_35243})}; call(line8_35232, undefined, t68598, uint32_t(3)); });
}
}
{ double e_35245 = 0.0;
for (; (e_35245 < 4.0); (e_35245 = (e_35245 + 1.0))) {
{
double a2_35246 = (e_35245 * 7.4); double b_35247 = (a2_35246 + 7.4);
(void)({ const Value t68600[] = {listed({Value((-f4238(a2_35246))), Value(a2_35246)}), listed({Value(f4238(b_35247)), Value(b_35247)})}; call(line8_35232, undefined, t68600, uint32_t(2)); });
(void)({ const Value t68601[] = {listed({Value(f4238(a2_35246)), Value(a2_35246)}), listed({Value((-f4238(b_35247))), Value(b_35247)})}; call(line8_35232, undefined, t68601, uint32_t(2)); });
}
} }
(void)({ const Value t68602 = g_35229; invoke(t68602, NM(163), SITE(42500), nullptr, uint32_t(0)); });
(void)({ const Value t68603 = get(sc_35222, NM(312), SITE(42501)); ({ const Value t68604[] = {get(st4_35223, NM(1774), SITE(42502)), c2_35224}; invoke(t68603, NM(161), SITE(42503), t68604, uint32_t(2)); }); });
return undefined;
}
// card3 113293
Value f4421(double z_36320, double r_36321, double dir_36322, double X_36316, double Y_36317, Value put6_36142, Value V3_36141, Value len2_36103, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099) { 
Value a2_36323 = listed({Value((-X_36316)), Value(0.0), Value(z_36320)}); Value b_36324 = listed({Value(X_36316), Value(0.0), Value(z_36320)}); Value d_36325 = listed({Value(X_36316), Value(Y_36317), Value(z_36320)}); Value e_36326 = listed({Value((-X_36316)), Value(Y_36317), Value(z_36320)}); double m3_36327 = (truthy(r_36321) ? 2.0 : 1.0); Value n3_36329 = listed({Value(0.0), Value(0.0), Value(((dir_36322 > 0.0) ? (-1.0) : 1.0))});
for (Walk t70639(listed({a2_36323, b_36324, d_36325, a2_36323, d_36325, e_36326})); t70639.next();) { Value p_36331 = t70639.now();
(void)f4420(p_36331, f4422(p_36331, dir_36322, r_36321, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099), Value(6.0), Value(m3_36327), n3_36329, V3_36141, len2_36103);
}
return undefined;
}
// slim4 113316
Value f4429(double x_36386, Value y_36387, Value z_36388, Value E2_36091) { Globals& G = *now_; 
Value g_36389 = get(E2_36091, NM(1781), SITE(43710));
if ((!truthy(g_36389) || less(z_36388, element(({ const Value t70649 = get(g_36389, NM(53), SITE(43711)); ({ const Value t70650[] = {Value((-1.0))}; invoke(t70649, NM(53), SITE(43712), t70650, uint32_t(1)); }); }), 0.0), 1))) {
return Value(x_36386);
}
double f3_36390 = ({ Value t70655 = ({ const Value t70651[] = {g_36389, y_36387}; call(G.round8_3614, undefined, t70651, uint32_t(2)); }); (num(t70655) * num(({ const Value t70652[] = {Value(((num(element(({ const Value t70653 = get(g_36389, NM(53), SITE(43713)); ({ const Value t70654[] = {Value((-1.0))}; invoke(t70653, NM(53), SITE(43714), t70654, uint32_t(1)); }); }), 0.0)) - num(z_36388)) / 14.0))}; call(G.clamp4_220, undefined, t70652, uint32_t(1)); }))); });
return (truthy(f3_36390) ? ({ const Value t70656[] = {Value(x_36386), Value(Jmin(x_36386, num(({ const Value t70657[] = {get(g_36389, NM(53), SITE(43715)), z_36388}; call(G.line4_3618, undefined, t70657, uint32_t(2)); })))), Value(f3_36390)}; call(G.mix3_221, undefined, t70656, uint32_t(3)); }) : Value(x_36386));
}
// f3 113429
Value w4456(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36499 = c[0]; 
return ({ double t70861 = (-num(element(p_36499, 0.0))); f4419(Value(t70861), element(p_36499, 1.0), Value(1.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// function 113767
Value w4530(const Call& c) { (void)c;   const Value s2_36958 = c.fn->held_()[0]; const double N8_36943 = num(c.fn->held_()[1]);  const Value t71091 = listOf(c[0]); Value a2_36974 = element(t71091, 0.0); Value b_36975 = element(t71091, 1.0); 
return f4528(a2_36974, b_36975, s2_36958, N8_36943);
}
// function 113770
Value w4531(const Call& c) { (void)c;   const Value s2_36958 = c.fn->held_()[0]; const Value M_2_36942 = c.fn->held_()[1]; const double S37_36097 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]);  Value p_36977 = c[0]; 
return listed({Value(((6.0 + (({ double t71093 = ({ double t71092 = (num(element(p_36977, 0.0)) * num(s2_36958)); (t71092 - num(get(M_2_36942, NM(7), SITE(43895)))); }); (t71093 / num(get(M_2_36942, NM(4), SITE(43896)))); }) * 6.0)) / S37_36097)), Value((((S37_36097 - 6.0) - (({ double t71095 = ({ Value t71094 = element(p_36977, 1.0); (num(t71094) - num(get(M_2_36942, NM(8), SITE(43897)))); }); (t71095 / num(get(M_2_36942, NM(182), SITE(43898)))); }) * 6.0)) / TT_36099))});
}
// function 113845
Value w4545(const Call& c) { (void)c;     Value v_37055 = c[0]; 
return Value((num(v_37055) / 255.0));
}
// function 116348
Value w4595(const Call& c) { Globals& G = *now_; (void)c;   const double o_37235 = num(c.fn->held_()[0]); const Value P14_37234 = c.fn->held_()[1];  const Value t71746 = listOf(c[0]); Value y_37237 = element(t71746, 0.0); Value r_37238 = element(t71746, 1.0); Value n3_37239 = element(t71746, 2.0); Value j_37240 = c[1]; 
{ double i_37241 = 0.0;
for (; less(Value(i_37241), n3_37239, 0); (i_37241 = (i_37241 + 1.0))) {
{
double h4_37242 = (Jmod((({ double t71748 = (i_37241 * 37.0); (t71748 + (num(j_37240) * 53.0)); }) + (o_37235 * 11.0)), 17.0) / 17.0); double w_37243 = (equal(n3_37239, Value(5.0)) ? 78.0 : 101.0);
(void)({ const Value t71749[] = {P14_37234, add(({ const Value t71750[] = {Value((-w_37243)), Value(w_37243), Value(({ double t71751 = i_37241; (t71751 / (num(n3_37239) - 1.0)); }))}; call(G.I_3623, undefined, t71750, uint32_t(3)); }), Value((3.0 * (h4_37242 - 0.5)))), add(y_37237, Value((4.0 * (h4_37242 - 0.5)))), Value((num(r_37238) * (0.84 + (0.2 * h4_37242)))), Value((({ double t71752 = i_37241; (t71752 + (num(j_37240) * 3.0)); }) + o_37235))}; call(G.LOG_3708, undefined, t71749, uint32_t(5)); });
}
} }
return undefined;
}
// rack 116385
Value f4597(Value P14_37254, double back5_37255) { Globals& G = *now_; 
(void)({ const Value t71799[] = {P14_37254, ({ const Value t71800[] = {Value((-125.0)), Value(100.0), Value(125.0), Value(400.0)}; call(G.bx_3625, undefined, t71800, uint32_t(4)); }), Value(function(w4598, "", 0, {P14_37254}, 2))}; call(G.inside9_3632, undefined, t71799, uint32_t(3)); });
Value B12_37256 = (truthy(back5_37255) ? listed({listed({Value(138.0), Value(42.0), Value(38.0)}), listed({Value(58.0), Value(88.0), Value(132.0)})}) : listed({listed({Value(176.0), Value(182.0), Value(184.0)}), listed({Value(184.0), Value(138.0), Value(52.0)})}));
(void)f4589(P14_37254, (truthy(back5_37255) ? TX(2255) : TX(2057)), 0.0, 112.0, 1.0, element(B12_37256, 0.0), !truthy(back5_37255));
(void)({ const Value t71801[] = {P14_37254, Value(262.0), Value(122.0), TX(1446)}; call(G.deck3_3709, undefined, t71801, uint32_t(4)); });
(void)f4589(P14_37254, (truthy(back5_37255) ? TX(1959) : TX(2255)), 0.0, 270.0, 0.84, element(B12_37256, 1.0), !truthy(back5_37255));
(void)({ const Value t71802[] = {P14_37254, Value(104.0), Value(124.0), TX(1446)}; call(G.deck3_3709, undefined, t71802, uint32_t(4)); });
for (Walk t71803(listed({listed({Value(106.0), Value(396.0)})})); t71803.next();) { const Value t71804 = listOf(t71803.now()); Value y02_37257 = element(t71804, 0.0); Value y12_37258 = element(t71804, 1.0);
{
Value p_37259 = ({ const Value t71805[] = {Value(112.0), y02_37257, Value(125.0), y12_37258, Value(2.0)}; call(G.bx_3625, undefined, t71805, uint32_t(5)); });
(void)({ const Value t71806 = P14_37254; ({ const Value t71807[] = {p_37259, TX(1446)}; invoke(t71806, NM(96), SITE(44216), t71807, uint32_t(2)); }); });
(void)({ const Value t71808 = P14_37254; ({ const Value t71809[] = {p_37259, y02_37257, y12_37258, listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.5), TX(1424), Value(0.05)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t71808, NM(1805), SITE(44217), t71809, uint32_t(4)); }); });
(void)({ const Value t71810 = P14_37254; ({ const Value t71811[] = {p_37259, Value(0.6), TX(2505), Value(0.7)}; invoke(t71810, NM(1804), SITE(44218), t71811, uint32_t(4)); }); });
{ double y_37260 = 128.0;
for (; (y_37260 < 390.0); (void)(y_37260 = (y_37260 + 18.0))) {
(void)({ const Value t71813 = P14_37254; ({ const Value t71814[] = {({ const Value t71815[] = {Value(118.4), Value(y_37260), Value(3.2)}; call(G.ov_3626, undefined, t71815, uint32_t(3)); }), TX(1424), Value(0.8)}; invoke(t71813, NM(96), SITE(44219), t71814, uint32_t(3)); }); });
} }
}
}
(void)({ const Value t71816 = P14_37254; ({ const Value t71817[] = {TX(2540), Value(4.0), TX(2531), Value(1.0)}; invoke(t71816, NM(1804), SITE(44220), t71817, uint32_t(4)); }); });
if (truthy(back5_37255)) {
for (Walk t71818(listed({Value(58.0)})); t71818.next();) { Value x_37261 = t71818.now();
{
Value r_37262 = ({ const Value t71819[] = {Value((num(x_37261) - 20.0)), Value(92.0), add(x_37261, Value(20.0)), Value(118.0), Value(1.0)}; call(G.bx_3625, undefined, t71819, uint32_t(5)); });
(void)({ const Value t71820 = P14_37254; ({ const Value t71821[] = {r_37262, TX(2532)}; invoke(t71820, NM(96), SITE(44221), t71821, uint32_t(2)); }); });
{ double q2_37263 = (-14.0);
for (; (q2_37263 < 18.0); (void)(q2_37263 = (q2_37263 + 8.0))) {
(void)({ const Value t71823 = P14_37254; ({ const Value t71824[] = {glue({TX(1643), add(x_37261, Value(q2_37263)), TX(2541), add(x_37261, Value(q2_37263)), TX(2542)}), Value(2.0), TX(1424), Value(0.7)}; invoke(t71823, NM(1804), SITE(44222), t71824, uint32_t(4)); }); });
} }
}
}
}
return undefined;
}
// podend 118307
Value f4613(Value P14_37369, Value front6_37370) { Globals& G = *now_; 
Value d_37371 = ({ const Value t72185[] = {Value(84.0), Value(72.0), Value(188.0), Value(60.0), Value(16.0), Value((-1.0)), Value(3.0)}; call(G.pan2_3627, undefined, t72185, uint32_t(7)); });
(void)({ const Value t72186[] = {P14_37369, d_37371, Value(84.0), Value(190.0), Value(2.8)}; call(G.one6_3668, undefined, t72186, uint32_t(5)); });
(void)({ const Value t72187[] = {P14_37369, d_37371, Value(function(w4614, "", 0, {P14_37369, front6_37370, d_37371}, 2))}; call(G.inside9_3632, undefined, t72187, uint32_t(3)); });
(void)({ const Value t72188 = P14_37369; ({ const Value t72189[] = {TX(2563), Value(1.6), TX(1424), Value(0.9)}; invoke(t72188, NM(183), SITE(44367), t72189, uint32_t(4)); }); });
(void)({ const Value t72190 = P14_37369; ({ const Value t72191[] = {({ const Value t72192[] = {Value((-24.0)), Value(194.0), Value(24.0), Value(200.0), Value(2.0)}; call(G.bx_3625, undefined, t72192, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t72190, NM(181), SITE(44368), t72191, uint32_t(3)); }); });
(void)({ const Value t72193 = P14_37369; ({ const Value t72194[] = {({ const Value t72195[] = {Value((-18.0)), Value(196.0), Value(18.0), Value(198.4), Value(1.0)}; call(G.bx_3625, undefined, t72195, uint32_t(5)); }), listed({Value(110.0), Value(200.0), Value(196.0)}), Value(0.9)}; invoke(t72193, NM(181), SITE(44369), t72194, uint32_t(3)); }); });
return undefined;
}
// function 131790
Value w4639(const Call& c) { Globals& G = *now_; (void)c;     const Value t72518 = listOf(c[0]); Value t_37528 = element(t72518, 1.0); 
return ({ const Value t72519[] = {Value(toStr(t_37528))}; call(G.widthOf_4001, undefined, t72519, uint32_t(1)); });
}
// function 132134
Value w4658(const Call& c) { Globals& G = *now_; (void)c;   const double X_37594 = num(c.fn->held_()[0]);  Value q2_37600 = c[0]; 
return Value(({ double t72604 = std::fabs((num(get(q2_37600, NM(77), SITE(44613))) - X_37594)); (t72604 < (G.APART_321 + 8.0)); }));
}
// turned2 150217
double f4799(Value beta_38526, Value gamma_38527, Value angle_38528) { Globals& G = *now_; 
double b_38529 = (num(beta_38526) * G.RAD11_4533); double g_38530 = (num(gamma_38527) * G.RAD11_4533); double x_38531 = (std::cos(b_38529) * std::sin(g_38530)); double y_38532 = (-std::sin(b_38529)); double a2_38533 = (num(angle_38528) * G.RAD11_4533);
return (std::asin(Jmax((-1.0), Jmin(1.0, ((x_38531 * std::cos(a2_38533)) - (y_38532 * std::sin(a2_38533)))))) / G.RAD11_4533);
}
// plan8 151372
Value f4840(Value s2_38755, Value c2_38756, Value k_38757, Value base10_38758, Box* ready7_38570, Box* ch2_38575, Box* cap4_38586, Box* cond2_38577, Box* ours3_38579, Box* sec7_38591, Box* par_38592, Box* money2_38588, Box* stamp3_38568, Box* needs2_38593, Value K_38555, Box* GEAR2_38559) { Globals& G = *now_; 
Value q2_38759 = element(G.KITS_90, k_38757); Value mine5_38760 = ({ const Value t74932 = f4852(s2_38755); ({ const Value t74933[] = {Value(function(w4841, "", 1, {k_38757}, 2))}; invoke(t74932, NM(52), SITE(46353), t74933, uint32_t(1)); }); }); Value off3_38761 = (truthy(f4856(s2_38755, c2_38756, stamp3_38568)) ? (truthy(get(c2_38756, NM(1958), SITE(46357))) ? TX(2824) : (({ Value t74937 = ({ Value t74935; t74935 = ({ const Value t74936 = get(s2_38755, NM(1959), SITE(46354)); if (t74936.none()) goto L74934; get(t74936, NM(101), SITE(46355)); }); L74934: t74935; }); equal(t74937, get(c2_38756, NM(49), SITE(46356))); }) ? TX(2841) : TX(2))) : TX(2811)); Value donors_38762 = ({ const Value t74938 = get(s2_38755, NM(1391), SITE(46358)); ({ const Value t74939[] = {Value(function(w4842, "", 1, {c2_38756, q2_38759, Value(reinterpret_cast<uint64_t>(ready7_38570), 0), s2_38755}, 2))}; invoke(t74938, NM(52), SITE(46359), t74939, uint32_t(1)); }); }); Value g_38763 = get(base10_38758, NM(1955), SITE(46360));
if (truthy(lengthOf(mine5_38760, SITE(46361)))) {
(void)({ const Value t74940 = g_38763; ({ const Value t74941[] = {made(SHAPE(708), {TX(2842), TX(2843), ({ const Value t74942 = mine5_38760; ({ const Value t74943[] = {Value(function(w4843, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), c2_38756, Value(reinterpret_cast<uint64_t>(cap4_38586), 0), q2_38759, Value(reinterpret_cast<uint64_t>(cond2_38577), 0), off3_38761}, 2))}; invoke(t74942, NM(16), SITE(46362), t74943, uint32_t(1)); }); })})}; invoke(t74940, NM(2), SITE(46363), t74941, uint32_t(1)); }); });
}
(void)({ const Value t74944 = g_38763; ({ const Value t74945[] = {made(SHAPE(708), {(truthy(lengthOf(mine5_38760, SITE(46364))) ? TX(2844) : TX(2845)), (truthy(lengthOf(mine5_38760, SITE(46365))) ? TX(2) : TX(2846)), ({ Arr* t74946 = array(2); spread(t74946, ({ const Value t74947 = listed({TX(2847), TX(2848)}); ({ const Value t74948[] = {Value(function(w4844, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), q2_38759, c2_38756, k_38757, s2_38755, off3_38761}, 2))}; invoke(t74947, NM(16), SITE(46366), t74948, uint32_t(1)); }); })); spread(t74946, ({ const Value t74949 = donors_38762; ({ const Value t74950[] = {Value(function(w4845, "", 1, {Value(reinterpret_cast<uint64_t>(ch2_38575), 0), Value(reinterpret_cast<uint64_t>(ours3_38579), 0), c2_38756, k_38757, q2_38759, s2_38755, off3_38761}, 2))}; invoke(t74949, NM(16), SITE(46367), t74950, uint32_t(1)); }); })); Value{t74946}; })})}; invoke(t74944, NM(2), SITE(46368), t74945, uint32_t(1)); }); });
(void)({ const Value t74951 = g_38763; ({ const Value t74952[] = {({ Value t74953 = Value(array()); f4915(k_38757, t74953, (truthy(lengthOf(mine5_38760, SITE(46369))) ? TX(2743) : TX(2)), Value(false), money2_38588); })}; invoke(t74951, NM(2), SITE(46370), t74952, uint32_t(1)); }); });
return ({ Obj* t74954 = object(6); copyInto(t74954, base10_38758); t74954->put(NM(419), Value(0.0)); t74954->put(NM(1938), get(q2_38759, NM(64), SITE(46371))); t74954->put(NM(37), ({ const Value t74955 = glue({get(q2_38759, NM(37), SITE(46372)), TX(197), f4917(s2_38755, c2_38756, get(q2_38759, NM(929), SITE(46373)), needs2_38593, par_38592, K_38555, sec7_38591, GEAR2_38559)}); invoke(t74955, NM(1056), SITE(46374), nullptr, uint32_t(0)); })); t74954->put(NM(533), listed({TX(1110), Value(toStr(get(c2_38756, NM(49), SITE(46375))))})); t74954->put(NM(1835), listed({listed({TX(2818), glue({({ const Value t74956[] = {({ const Value t74957[] = {get(c2_38756, NM(110), SITE(46376))}; call(par_38592->v, undefined, t74957, uint32_t(1)); })}; call(sec7_38591->v, undefined, t74956, uint32_t(1)); }), TX(2683)})}), listed({TX(2849), glue({({ const Value t74958[] = {({ const Value t74959[] = {get(q2_38759, NM(929), SITE(46377))}; call(par_38592->v, undefined, t74959, uint32_t(1)); })}; call(sec7_38591->v, undefined, t74958, uint32_t(1)); }), TX(2683)})}), listed({TX(2850), Value(toStr(({ const Value t74960[] = {k_38757}; call(G.eveningsOf_4569, undefined, t74960, uint32_t(1)); })))}), listed({TX(2851), ({ const Value t74961[] = {({ const Value t74962[] = {k_38757}; call(G.partsOf2_4568, undefined, t74962, uint32_t(1)); })}; call(money2_38588->v, undefined, t74961, uint32_t(1)); })})})); Value{t74954}; });
}
// willing 151250
Value f4911(Value s2_38936, Box* own8_38569, Box* stamp3_38568) { Globals& G = *now_; 
Value d_38937 = get(get(s2_38936, NM(1925), SITE(46852)), NM(1928), SITE(46853)); Value c2_38938 = ({ const Value t75455 = d_38937; !truthy(t75455) ? t75455 : ({ const Value t75454[] = {s2_38936, get(d_38937, NM(49), SITE(46854))}; call(own8_38569->v, undefined, t75454, uint32_t(2)); }); });
return ({ const Value t75466 = ({ const Value t75461 = ({ const Value t75460 = ({ const Value t75459 = ({ const bool t75456 = !!truthy(c2_38938); !t75456 ? Value(t75456) : f4856(s2_38936, c2_38938, stamp3_38568); }); !truthy(t75459) ? t75459 : Value(({ Value t75458 = get(c2_38938, NM(110), SITE(46855)); equal(t75458, get(({ Value t75457 = G.DOOMED_91; element(t75457, get(d_38937, NM(135), SITE(46856))); }), NM(6), SITE(46857))); })); }); !truthy(t75460) ? t75460 : Value(!truthy(get(c2_38938, NM(385), SITE(46858)))); }); !truthy(t75461) ? t75461 : Value(!truthy(get(c2_38938, NM(1958), SITE(46859)))); }); !truthy(t75466) ? t75466 : Value(({ Value t75465 = ({ Value t75463; t75463 = ({ const Value t75464 = get(s2_38936, NM(1959), SITE(46860)); if (t75464.none()) goto L75462; get(t75464, NM(101), SITE(46861)); }); L75462: t75463; }); !equal(t75465, get(c2_38938, NM(49), SITE(46862))); })); });
}
// pcar 153173
Value w5017(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39281 = c.fn->held_()[0];   
return glue({({ const Value t76366[] = {({ const Value t76367[] = {get(get(get(q2_39281, NM(183), SITE(47664)), NM(930), SITE(47665)), NM(110), SITE(47666))}; call(G.a_4628, undefined, t76367, uint32_t(1)); })}; call(G.cap3_4673, undefined, t76366, uint32_t(1)); }), TX(2680), get(({ Value t76368 = G.CARS4_4610; element(t76368, get(get(get(q2_39281, NM(183), SITE(47667)), NM(930), SITE(47668)), NM(110), SITE(47669))); }), NM(395), SITE(47670)), TX(3088), ({ const Value t76369[] = {get(get(q2_39281, NM(183), SITE(47671)), NM(517), SITE(47672))}; call(G.money_4599, undefined, t76369, uint32_t(1)); }), TX(3089)});
}
// go4 154756
Value f5111(Value id_39626, Value e_39622, Value s2_39621) { Globals& G = *now_; 
Value f3_39627 = ({ const Value t77560[] = {e_39622, id_39626}; call(G.fieldOf_4824, undefined, t77560, uint32_t(2)); }); Value p_39628 = ({ const Value t77561[] = {s2_39621, id_39626}; call(G.person5_4718, undefined, t77561, uint32_t(2)); });
return ({ const Value t77562[] = {s2_39621, id_39626, get(e_39622, NM(1337), SITE(48778)), made(SHAPE(796), {({ const Value t77563 = get(e_39622, NM(2052), SITE(48779)); !truthy(t77563) ? t77563 : Value(!truthy(get(e_39622, NM(857), SITE(48780)))); }), Value((truthy(f3_39627) ? ({ double t77574 = ({ double t77568 = ({ Value t77566 = ({ Value t77565 = get(({ Value t77564 = G.T3_4615; element(t77564, get(f3_39627, NM(110), SITE(48781))); }), NM(1860), SITE(48782)); element(t77565, get(e_39622, NM(1337), SITE(48783))); }); (num(t77566) * num(get(f3_39627, NM(135), SITE(48784)))); }); (t77568 * num(({ const Value t77567[] = {s2_39621, e_39622, get(f3_39627, NM(110), SITE(48785)), get(e_39622, NM(1337), SITE(48786))}; call(G.flatK_4705, undefined, t77567, uint32_t(4)); }))); }); (t77574 / ({ double t77573 = ({ Value t77571 = ({ Value t77570 = get(({ Value t77569 = G.T3_4615; element(t77569, get(p_39628, NM(110), SITE(48787))); }), NM(1860), SITE(48788)); element(t77570, get(e_39622, NM(1337), SITE(48789))); }); (num(t77571) * num(get(p_39628, NM(854), SITE(48790)))); }); (t77573 * num(({ const Value t77572[] = {s2_39621, e_39622, get(p_39628, NM(110), SITE(48791)), get(e_39622, NM(1337), SITE(48792))}; call(G.flatK_4705, undefined, t77572, uint32_t(4)); }))); })); }) : 1.0))})}; call(G.theirRun_6768, undefined, t77562, uint32_t(4)); });
}
// function 156362
Value w5230(const Call& c) { (void)c;   const Value d_40042 = c.fn->held_()[0];  Value q2_40052 = c[0]; 
return Value((num(q2_40052) * (0.2 + (0.8 * num(d_40042)))));
}
// function 158967
Value w5475(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40810 = c.fn->held_()[0];  Value p3_40921 = c[0]; 
return ({ const Value t81504[] = {p3_40921, Value(0.16), ({ const Value t81505[] = {TX(4044)}; call(dim12_40810, undefined, t81505, uint32_t(1)); })}; call(G.spanner_1527, undefined, t81504, uint32_t(3)); });
}
// function 159705
Value w5532(const Call& c) { (void)c;     Value p2_41071 = c[0]; 
return ({ const Value t82034 = p2_41071; ({ const Value t82035[] = {Value(0.0), Value(0.0), Value(function(w5533, "", 1, {}, 2)), Value((-0.02))}; invoke(t82034, NM(431), SITE(52027), t82035, uint32_t(4)); }); });
}
// function 161233
Value w5725(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41648 = c[0]; 
return ({ const Value t83233[] = {p2_41648, Value(1.15)}; call(G.bow3_5121, undefined, t83233, uint32_t(2)); });
}
// garage 161332
Value f5738(Value c2_41700, Value from3_41701) { Globals& G = *now_; 
const Value t83348 = c2_41700; needObject(t83348); Value G16_41702 = get(t83348, NM(425), SITE(52868)); Value col_41703 = get(({ const Value t83349[] = {get(G16_41702, NM(110), SITE(52869)), get(c2_41700, NM(1021), SITE(52870))}; call(G.paintOf2_1261, undefined, t83349, uint32_t(2)); }), NM(128), SITE(52871)); double A3_41704 = 1.0; double B12_41705 = 2.28; double C5_41706 = B12_41705; double D9_41707 = 3.56; Value way3_41708 = f5734(G16_41702, (A3_41704 + 0.08), B12_41705, (C5_41706 + 0.04), (D9_41707 - 0.06)); Value mid5_41709 = (truthy(get(G16_41702, NM(861), SITE(52874))) ? add(element(get(G16_41702, NM(861), SITE(52872)), 0.0), Value(0.1)) : Value((num(get(G16_41702, NM(128), SITE(52873))) - 0.1))); Value px3_41710 = (truthy(get(G16_41702, NM(1133), SITE(52876))) ? add(get(G16_41702, NM(1915), SITE(52875)), Value(0.62)) : add(mid5_41709, Value(0.95))); Value drip2_41711 = (truthy(get(G16_41702, NM(1133), SITE(52879))) ? Value((num(get(G16_41702, NM(1915), SITE(52877))) - 0.05)) : add(get(G16_41702, NM(128), SITE(52878)), Value(0.12))); double dy_41712 = (truthy(get(G16_41702, NM(1133), SITE(52882))) ? (num(get(G16_41702, NM(428), SITE(52880))) * 0.74) : Jmin((num(get(G16_41702, NM(428), SITE(52881))) * 0.66), 1.5));
return made(SHAPE(942), {TX(4183), Value(5.0), listed({Value(A3_41704), Value(D9_41707)}), listed({Value(A3_41704), Value(B12_41705), Value(D9_41707)}), Value(function(w5739, "view", 1, {Value(A3_41704), px3_41710, G16_41702, Value(D9_41707), drip2_41711, Value(dy_41712)}, 2)), listed({listed({Value((A3_41704 + 0.3)), TX(2884), TX(4183)}), listed({Value((D9_41707 + 0.35)), TX(2884), TX(4463)})}), listed({listed({Value(0.04), TX(693)}), listed({Value(0.45), TX(2970)}), listed({Value((A3_41704 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41705 - 0.02))}), listed({Value((C5_41706 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((D9_41707 - 0.04))})}), Value(function(w5740, "at", 1, {G16_41702, Value(D9_41707), Value(A3_41704), px3_41710, from3_41701, way3_41708, Value(B12_41705), Value(C5_41706), col_41703, drip2_41711, Value(dy_41712)}, 0))});
}
// at 161367
Value w5749(const Call& c) { Globals& G = *now_; (void)c;   const double B12_41747 = num(c.fn->held_()[0]); const Value way3_41748 = c.fn->held_()[1]; const Value base10_41750 = c.fn->held_()[2]; const double A3_41746 = num(c.fn->held_()[3]); const Value from3_41742 = c.fn->held_()[4]; const Value scene3_41755 = c.fn->held_()[5]; const Value host4_41754 = c.fn->held_()[6]; const Value G16_41744 = c.fn->held_()[7]; const Value col_41745 = c.fn->held_()[8]; const Value lx2_41753 = c.fn->held_()[9];  Value t_41764 = c[0]; 
if (less(t_41764, Value(B12_41747), 0)) {
{
Value q2_41771 = ({ Obj* t83408 = object(2); copyInto(t83408, ({ const Value t83409 = way3_41748; ({ const Value t83410[] = {t_41764}; invoke(t83409, NM(53), SITE(52919), t83410, uint32_t(1)); }); })); t83408->put(NM(122), t_41764); Value{t83408}; }); Value m4_41772 = f5736(TX(1077), q2_41771, t_41764, 0.0, base10_41750); Value go4_41773 = ({ const Value t83413 = ({ const Value t83411[] = {t_41764, Value(0.14), Value((A3_41746 - 0.02))}; call(G.on7_5129, undefined, t83411, uint32_t(3)); }); truthy(t83413) ? t83413 : ({ const Value t83412[] = {t_41764, Value((A3_41746 + 0.06)), Value((B12_41747 - 0.06))}; call(G.on7_5129, undefined, t83412, uint32_t(3)); }); });
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41742, get(q2_41771, NM(838), SITE(52920)), made(SHAPE(959), {Value(2.0)})})}), scene3_41755, listed({host4_41754, m4_41772}), listed({({ const Value t83414[] = {m4_41772, Value((num(get(G16_41744, NM(534), SITE(52921))) - 2.4)), Value(1.1), TX(3975)}; call(G.hose_5136, undefined, t83414, uint32_t(4)); })}), (truthy(go4_41773) ? ({ const Value t83415[] = {q2_41771, col_41745, Value(true)}; call(G.mist4_5135, undefined, t83415, uint32_t(3)); }) : null)});
}
}
double u_41765 = (num(t_41764) - B12_41747); Value r_41766 = ({ const Value t83416[] = {Value(u_41765), Value(0.1), Value(0.85)}; call(G.S20_5128, undefined, t83416, uint32_t(3)); }); Value hot3_41767 = ({ const Value t83417[] = {Value(u_41765), Value(0.95), Value(1.35)}; call(G.S20_5128, undefined, t83417, uint32_t(3)); }); Value X_41768 = ({ const Value t83418[] = {add(lx2_41753, Value(0.5)), lx2_41753, r_41766}; call(G.mix26_5125, undefined, t83418, uint32_t(3)); }); double py2_41769 = (truthy(get(G16_41744, NM(1133), SITE(52924))) ? ((num(get(G16_41744, NM(428), SITE(52922))) * 0.95) + 0.42) : Jmax(num(add(get(G16_41744, NM(2180), SITE(52923)), Value(0.55))), 1.35)); Value m3_41770 = ({ Value t83420 = listed({listed({Value(0.0), add(lx2_41753, Value(1.06)), TX(927)}), listed({Value(0.9), add(lx2_41753, Value(0.56)), TX(927)}), listed({Value(1.05), add(lx2_41753, Value(0.56)), TX(762)})}); f5320(Value(u_41765), TX(1077), t83420, ({ Obj* t83419 = object(3); copyInto(t83419, base10_41750); t83419->put(NM(114), Value((-1.0))); t83419->put(NM(57), null); Value{t83419}; })); });
if ((u_41765 < 1.0)) {
{
(void)({ const double t83421 = (-1.0); set(m3_41770, NM(114), Value(t83421), SITE(52925)); t83421; });
(void)({ Value t83422 = add(X_41768, Value(0.06)); f5321(m3_41770, t83422, Value(1.05), made(SHAPE(856), {Value(1.0)})); });
(void)({ const Value t83423 = ((u_41765 < 0.85) ? Value((num(get(m3_41770, NM(7), SITE(52926))) / (-0.42))) : ({ 0.0; undefined; })); set(m3_41770, NM(111), t83423, SITE(52927)); t83423; });
if (({ Value t83424 = get(m3_41770, NM(111), SITE(52928)); !equal(t83424, ({ 0.0; undefined; })); })) {
(void)({ const double t83425 = 1.0; set(m3_41770, NM(638), Value(t83425), SITE(52929)); t83425; });
}
}
}
return made(SHAPE(958), {made(SHAPE(945), {made(SHAPE(946), {from3_41742, null, made(SHAPE(959), {Value(2.0)})})}), scene3_41755, listed({host4_41754, m3_41770}), listed({Value(function(w5750, "", 1, {X_41768, Value(py2_41769), hot3_41767, G16_41744}, 2))}), (less(hot3_41767, Value(0.02), 1) ? Value(function(w5751, "", 3, {X_41768, Value(py2_41769), hot3_41767}, 2)) : null)});
}
// function 161509
Value w5765(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_41824 = c.fn->held_()[0]; const Value n3_41825 = c.fn->held_()[1]; const Value ox_41846 = c.fn->held_()[2]; const Value hx7_41828 = c.fn->held_()[3]; const Value r_41830 = c.fn->held_()[4]; const Value c2_41823 = c.fn->held_()[5];  Value p2_41861 = c[0]; 
return ({ const Value t83635[] = {p2_41861, get(G16_41824, NM(110), SITE(53037)), n3_41825, Value(((-(num(ox_41846) - num(hx7_41828))) / num(r_41830))), get(c2_41823, NM(1021), SITE(53038))}; call(G.wheel3_1501, undefined, t83635, uint32_t(5)); });
}
// bottle 161696
Value f5820(Value c2_42041) { Globals& G = *now_; 
const Value t83944 = c2_42041; needObject(t83944); Value G16_42042 = get(t83944, NM(425), SITE(53197)); Value x02_42043 = add(element(get(G16_42042, NM(861), SITE(53198)), 0.0), Value(0.12)); double sx_42044 = ({ Value t83945 = add(element(get(G16_42042, NM(861), SITE(53199)), 0.0), Value(0.78)); Jmin(num(t83945), (num(element(get(G16_42042, NM(861), SITE(53200)), 1.0)) - 0.28)); }); Value y_42045 = add(get(G16_42042, NM(528), SITE(53201)), Value(0.1));
return made(SHAPE(848), {TX(4513), listed({Value(sx_42044), Value(1.0), Value(1.9)}), Value(4.0), listed({Value(0.5), Value(3.0)}), listed({listed({Value(1.2), get(c2_42041, NM(909), SITE(53202)), TX(4513)})}), ({ Arr* t83946 = array(4); t83946->push(listed({Value(0.06), TX(1127)})); t83946->push(listed({Value(1.36), TX(3937), Value((-7.0))})); spread(t83946, ({ const Value t83947[] = {({ const Value t83948[] = {Value(1.62), Value(3.2)}; call(G.backs2_4919, undefined, t83948, uint32_t(2)); }), TX(3932)}; call(G.cue_4923, undefined, t83947, uint32_t(2)); })); t83946->push(listed({Value(3.83), TX(1066)})); Value{t83946}; }), Value(function(w5821, "at", 1, {x02_42043, Value(sx_42044), y_42045, c2_42041}, 0))});
}
// function 168932
Value w5990(const Call& c) { (void)c;   const Value f3_42775 = c.fn->held_()[0]; const Value o_42774 = c.fn->held_()[1];  Value p4_42797 = c[0]; 
return f5982(p4_42797, f3_42775, o_42774);
}
// look6 174049
Value f6058() { Globals& G = *now_; 
(void)({ const Value t86190 = get(G.body2_5553, NM(18), SITE(55134)); ({ const Value t86191[] = {TX(4744), Value(!truthy(get(get(G.S36_5579, NM(1034), SITE(55135)), NM(64), SITE(55136))))}; invoke(t86190, NM(19), SITE(55137), t86191, uint32_t(2)); }); });
(void)({ const Value t86192[] = {get(G.S36_5579, NM(1034), SITE(55138))}; call(G.speedSet_270, undefined, t86192, uint32_t(1)); });
(void)({ const Value t86193 = get(G.strip4_5571, NM(1988), SITE(55139)); ({ const Value t86194[] = {made(SHAPE(1067), {get(get(G.S36_5579, NM(1034), SITE(55140)), NM(2368), SITE(55141))})}; invoke(t86193, NM(2369), SITE(55142), t86194, uint32_t(1)); }); });
(void)({ const Value t86195 = get(G.tour_5823, NM(1988), SITE(55143)); ({ const Value t86196[] = {made(SHAPE(1067), {get(get(G.S36_5579, NM(1034), SITE(55144)), NM(2368), SITE(55145))})}; invoke(t86195, NM(2369), SITE(55146), t86196, uint32_t(1)); }); });
(void)({ const Value t86197 = get(G.stage_5572, NM(1988), SITE(55147)); ({ const Value t86198[] = {made(SHAPE(1067), {get(get(G.S36_5579, NM(1034), SITE(55148)), NM(2368), SITE(55149))})}; invoke(t86197, NM(2369), SITE(55150), t86198, uint32_t(1)); }); });
(void)({ const Value t86199 = G.U_21; ({ const Value t86200[] = {get(get(G.S36_5579, NM(1034), SITE(55151)), NM(865), SITE(55152)), ({ Value t86201 = G.cars5_5557; element(t86201, get(G.S36_5579, NM(110), SITE(55153))); })}; invoke(t86199, NM(179), SITE(55154), t86200, uint32_t(2)); }); });
(void)({ Value t86203 = G.tach_5565; ({ const bool t86202 = !!truthy(get(get(G.S36_5579, NM(1034), SITE(55155)), NM(107), SITE(55156))); set(t86203, NM(107), Value(t86202), SITE(55157)); t86202; }); });
(void)({ Value t86210 = G.tach_5565; ({ const Value t86209 = ({ const Value t86208 = ({ Value t86205; t86205 = ({ const Value t86207 = ({ Value t86206 = G.EXTRA_136; element(t86206, (num(get(get(G.S36_5579, NM(1034), SITE(55158)), NM(2053), SITE(55159))) - 1.0)); }); if (t86207.none()) goto L86204; get(t86207, NM(49), SITE(55160)); }); L86204: t86205; }); truthy(t86208) ? t86208 : null; }); set(t86210, NM(565), t86209, SITE(55161)); t86209; }); });
(void)({ const Value t86211 = get(G.body2_5553, NM(18), SITE(55162)); ({ const Value t86212[] = {TX(4831), Value(!!truthy(get(get(G.S36_5579, NM(2361), SITE(55163)), NM(12), SITE(55164))))}; invoke(t86211, NM(19), SITE(55165), t86212, uint32_t(2)); }); });
(void)({ const Value t86213 = get(G.body2_5553, NM(18), SITE(55166)); ({ const Value t86214[] = {TX(678), Value(!!truthy(get(get(G.S36_5579, NM(2361), SITE(55167)), NM(197), SITE(55168))))}; invoke(t86213, NM(19), SITE(55169), t86214, uint32_t(2)); }); });
(void)({ Value t86216 = get(G.body2_5553, NM(2363), SITE(55172)); ({ const Value t86215 = get(get(G.S36_5579, NM(2361), SITE(55170)), NM(428), SITE(55171)); set(t86216, NM(428), t86215, SITE(55173)); t86215; }); });
(void)({ Value t86218 = G.mini_5567; ({ const Value t86217 = call(G.sideWant_5767, undefined, nullptr, uint32_t(0)); set(t86218, NM(2313), t86217, SITE(55174)); t86217; }); });
(void)({ const Value t86219 = get(G.body2_5553, NM(22), SITE(55175)); ({ const Value t86220[] = {TX(4832), ({ Value t86221 = listed({Value(0.85), Value(1.0), Value(1.14)}); element(t86221, get(get(G.S36_5579, NM(2361), SITE(55176)), NM(177), SITE(55177))); })}; invoke(t86219, NM(23), SITE(55178), t86220, uint32_t(2)); }); });
(void)({ const Value t86222 = get(G.body2_5553, NM(22), SITE(55179)); ({ const Value t86223[] = {TX(4833), ({ Value t86224 = listed({Value(0.65), Value(0.8), Value(1.0)}); element(t86224, get(get(G.S36_5579, NM(2361), SITE(55180)), NM(299), SITE(55181))); })}; invoke(t86222, NM(23), SITE(55182), t86223, uint32_t(2)); }); });
(void)({ Value t86226 = get(G.body2_5553, NM(2363), SITE(55185)); ({ const Value t86225 = get(get(G.S36_5579, NM(2361), SITE(55183)), NM(299), SITE(55184)); set(t86226, NM(299), t86225, SITE(55186)); t86225; }); });
(void)({ Value t86228 = get(G.body2_5553, NM(2363), SITE(55189)); ({ const Value t86227 = get(get(G.S36_5579, NM(2361), SITE(55187)), NM(177), SITE(55188)); set(t86228, NM(177), t86227, SITE(55190)); t86227; }); });
if (truthy(get(G.S36_5579, NM(930), SITE(55191)))) {
{
for (Walk t86229(listed({G.tach_5565, G.mini_5567, G.chan_5566, G.traces_5568})); t86229.next();) { Value g_43029 = t86229.now();
(void)({ const Value t86230 = g_43029; ({ const Value t86231[] = {get(G.S36_5579, NM(930), SITE(55192)), get(get(get(G.S36_5579, NM(930), SITE(55193)), NM(2116), SITE(55194)), NM(1845), SITE(55195))}; invoke(t86230, NM(2314), SITE(55196), t86231, uint32_t(2)); }); });
}
(void)({ Value t86233 = G.chan_5566; ({ const Value t86232 = (truthy(get(get(G.mini_5567, NM(77), SITE(55198)), NM(4), SITE(55199))) ? get(G.mini_5567, NM(442), SITE(55197)) : null); set(t86233, NM(2315), t86232, SITE(55200)); t86232; }); });
}
}
return undefined;
}
Value w6058(const Call& c) { (void)c;  return Value(f6058()); }
// people8 175357
Value f6085(Value t_43126, double dt_43127) { Globals& G = *now_; 
Value sc_43128 = (equal(get(G.S36_5579, NM(1019), SITE(56049)), TX(38)) ? get(G.strip4_5571, NM(1988), SITE(56048)) : null); Value out10_43129 = ({ const Value t86979 = ({ Value t86977; t86977 = ({ const Value t86978 = sc_43128; if (t86978.none()) goto L86976; get(t86978, NM(2403), SITE(56050)); }); L86976: t86977; }); truthy(t86979) ? t86979 : Value(0.0); }); Value jet_43130 = ({ const Value t86983 = ({ Value t86981; t86981 = ({ const Value t86982 = sc_43128; if (t86982.none()) goto L86980; get(t86982, NM(2240), SITE(56051)); }); L86980: t86981; }); truthy(t86983) ? t86983 : Value(0.0); });
if (!equal(jet_43130, G.wasJet_5873)) {
(void)({ const Value t86984 = G.host3_5560; ({ const Value t86985[] = {TX(2732), made(SHAPE(1052), {Value(77.0), (G.wasJet_5873 = jet_43130)})}; invoke(t86984, NM(2317), SITE(56052), t86985, uint32_t(2)); }); });
}
if ((!equal(out10_43129, G.wasOut_5872) && (((std::fabs((num(out10_43129) - num(G.wasOut_5872))) > 0.02) || equal(out10_43129, Value(1.0))) || equal(out10_43129, Value(0.0))))) {
{
(void)({ const Value t86986 = G.host3_5560; ({ const Value t86987[] = {TX(2732), made(SHAPE(1052), {Value(74.0), out10_43129})}; invoke(t86986, NM(2317), SITE(56053), t86987, uint32_t(2)); }); });
if (equal(out10_43129, Value(1.0))) {
(void)({ const Value t86988 = G.stand7_5562; ({ const Value t86989[] = {TX(5011)}; invoke(t86988, NM(101), SITE(56054), t86989, uint32_t(1)); }); });
}
(void)(G.wasOut_5872 = out10_43129);
}
}
Value m3_43131 = (equal(get(G.S36_5579, NM(1019), SITE(56057)), TX(38)) ? get(get(G.strip4_5571, NM(1988), SITE(56055)), NM(1658), SITE(56056)) : null);
if (!equal(m3_43131, G.man3_5870)) {
{
(void)(G.man3_5870 = m3_43131);
(void)(G.gone_5871 = false);
if (truthy(m3_43131)) {
(void)({ const Value t86990 = G.stand7_5562; ({ const Value t86991[] = {TX(2743)}; invoke(t86990, NM(101), SITE(56058), t86991, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86999 = ({ const Value t86995 = ({ const Value t86993 = ({ const Value t86992 = G.man3_5870; !truthy(t86992) ? t86992 : Value(!G.gone_5871); }); !truthy(t86993) ? t86993 : get(G.man3_5870, NM(554), SITE(56059)); }); !truthy(t86995) ? t86995 : Value(({ Value t86994 = get(G.man3_5870, NM(135), SITE(56060)); less(t86994, Value((num(lengthOf(get(G.man3_5870, NM(554), SITE(56061)), SITE(56062))) - 2.0)), 3); })); }); !truthy(t86999) ? t86999 : Value(equal(({ Value t86997; t86997 = ({ const Value t86998 = get(G.man3_5870, NM(221), SITE(56063)); if (t86998.none()) goto L86996; get(t86998, NM(918), SITE(56064)); }); L86996: t86997; }), TX(62))); }))) {
{
(void)(G.gone_5871 = true);
(void)({ const Value t87000 = G.stand7_5562; ({ const Value t87001[] = {TX(62)}; invoke(t87000, NM(101), SITE(56065), t87001, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t87003 = ({ const bool t87002 = equal(get(G.S36_5579, NM(1019), SITE(56066)), TX(2787)); !t87002 ? Value(t87002) : get(G.S36_5579, NM(2337), SITE(56067)); }); !truthy(t87003) ? t87003 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5823, NM(119), SITE(56068)))) {
(void)({ const Value t87004 = G.tour_5823; invoke(t87004, NM(371), SITE(56069), nullptr, uint32_t(0)); });
}
Value w_43132 = get(G.tour_5823, NM(119), SITE(56070)); double o_43133 = ({ Value t87006 = G.station4_5563; ({ const double t87005 = (double(i32(num(get(G.station4_5563, NM(115), SITE(56071)))) | i32(0.0)) + 1.0); set(t87006, NM(115), Value(t87005), SITE(56072)); t87005; }); });
if (((Jmod(o_43133, 15.0) == 1.0) || !truthy(get(G.station4_5563, NM(490), SITE(56073))))) {
(void)({ Value t87010 = G.station4_5563; ({ const Value t87009 = ({ const Value t87007 = w_43132; ({ const Value t87008[] = {get(G.tour_5823, NM(1754), SITE(56074)), get(G.tour_5823, NM(102), SITE(56075))}; invoke(t87007, NM(53), SITE(56076), t87008, uint32_t(2)); }); }); set(t87010, NM(490), t87009, SITE(56077)); t87009; }); });
}
Value a2_43134 = get(G.station4_5563, NM(490), SITE(56078));
{
double f3_43135 = (truthy(({ Value t87012; t87012 = ({ const Value t87013 = get(G.tour_5823, NM(1474), SITE(56080)); if (t87013.none()) goto L87011; get(t87013, NM(2405), SITE(56081)); }); L87011: t87012; })) ? (truthy(get(G.tour_5823, NM(2404), SITE(56079))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_43135), get(G.station4_5563, NM(359), SITE(56082))) || (Jmod(o_43133, 90.0) == 2.0))) {
{
(void)({ const double t87014 = f3_43135; set(G.station4_5563, NM(359), Value(t87014), SITE(56083)); t87014; });
(void)({ const Value t87015 = G.host3_5560; ({ const Value t87016[] = {TX(2732), made(SHAPE(1052), {Value(83.0), Value(f3_43135)})}; invoke(t87015, NM(2317), SITE(56084), t87016, uint32_t(2)); }); });
}
}
}
(void)({ Value t87021 = G.station4_5563; ({ const bool t87020 = equal(({ Value t87018; t87018 = ({ const Value t87019 = get(get(G.tour_5823, NM(441), SITE(56085)), NM(522), SITE(56086)); if (t87019.none()) goto L87017; get(t87019, NM(56), SITE(56087)); }); L87017: t87018; }), TX(41)); set(t87021, NM(2406), Value(t87020), SITE(56088)); t87020; }); });
(void)({ const Value t87022 = G.station4_5563; ({ const Value t87023[] = {({ Obj* t87024 = object(18); copyInto(t87024, get(G.tour_5823, NM(441), SITE(56089))); t87024->put(NM(197), (equal(({ Value t87031; t87031 = ({ const Value t87032 = get(get(G.tour_5823, NM(441), SITE(56096)), NM(522), SITE(56097)); if (t87032.none()) goto L87030; get(t87032, NM(56), SITE(56098)); }); L87030: t87031; }), TX(41)) ? Value(({ Value t87029 = ({ const Value t87025 = get(get(G.tour_5823, NM(441), SITE(56090)), NM(197), SITE(56091)); truthy(t87025) ? t87025 : Value(0.0); }); (num(t87029) * (truthy(({ Value t87027; t87027 = ({ const Value t87028 = get(G.tour_5823, NM(924), SITE(56092)); if (t87028.none()) goto L87026; get(t87028, NM(960), SITE(56093)); }); L87026: t87027; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5823, NM(441), SITE(56094)), NM(197), SITE(56095)))); t87024->put(NM(78), ({ Value t87034; t87034 = ({ const Value t87035 = get(w_43132, NM(78), SITE(56099)); if (t87035.none()) goto L87033; get(t87035, NM(49), SITE(56100)); }); L87033: t87034; })); t87024->put(NM(1829), get(t_43126, NM(1829), SITE(56101))); t87024->put(NM(103), (truthy(get(a2_43134, NM(243), SITE(56103))) ? Value(0.0) : get(a2_43134, NM(103), SITE(56102)))); t87024->put(NM(104), get(a2_43134, NM(104), SITE(56104))); t87024->put(NM(453), Value(!!truthy(get(a2_43134, NM(453), SITE(56105))))); t87024->put(NM(203), Value((truthy(get(G.tour_5823, NM(203), SITE(56106))) ? 1.0 : 0.0))); t87024->put(NM(459), ({ const Value t87036 = regex(TX(5012), ""); ({ const Value t87037[] = {get(a2_43134, NM(376), SITE(56107))}; invoke(t87036, NM(210), SITE(56108), t87037, uint32_t(1)); }); })); t87024->put(NM(1399), get(G.tour_5823, NM(1399), SITE(56109))); t87024->put(NM(119), w_43132); t87024->put(NM(1754), get(G.tour_5823, NM(1754), SITE(56110))); t87024->put(NM(102), get(G.tour_5823, NM(102), SITE(56111))); t87024->put(NM(263), get(w_43132, NM(351), SITE(56112))); t87024->put(NM(490), a2_43134); t87024->put(NM(123), get(G.tour_5823, NM(123), SITE(56113))); t87024->put(NM(787), get(G.tour_5823, NM(2407), SITE(56114))); t87024->put(NM(2408), get(G.tour_5823, NM(197), SITE(56115))); Value{t87024}; })}; invoke(t87022, NM(1988), SITE(56116), t87023, uint32_t(1)); }); });
(void)(G.nearN_5692 = Jmod((G.nearN_5692 + 1.0), 6.0));
if (!truthy(G.nearN_5692)) {
for (Walk t87038(({ const Value t87039 = get(G.tour_5823, NM(197), SITE(56117)); truthy(t87039) ? t87039 : Value(array()); })); t87038.next();) { Value n3_43136 = t87038.now();
(void)({ const Value t87040 = G.host3_5560; ({ const Value t87041[] = {TX(678), n3_43136}; invoke(t87040, NM(2317), SITE(56118), t87041, uint32_t(2)); }); });
}
}
for (Walk t87042(({ const Value t87047 = ({ Value t87044; t87044 = ({ const Value t87045 = get(G.tour_5823, NM(1336), SITE(56119)); if (t87045.none()) goto L87043; ({ const Value t87046[] = {Value(0.0)}; invoke(t87045, NM(318), SITE(56120), t87046, uint32_t(1)); }); }); L87043: t87044; }); truthy(t87047) ? t87047 : Value(array()); })); t87042.next();) { Value n3_43137 = t87042.now();
{
if ((!G.airless_5592 && ((equal(get(n3_43137, NM(85), SITE(56121)), TX(306)) || equal(get(n3_43137, NM(85), SITE(56122)), TX(175))) || equal(get(n3_43137, NM(85), SITE(56123)), TX(1760))))) {
(void)({ const Value t87048 = G.host3_5560; ({ const Value t87049[] = {get(n3_43137, NM(85), SITE(56124)), n3_43137}; invoke(t87048, NM(2317), SITE(56125), t87049, uint32_t(2)); }); });
}
if ((!equal(get(n3_43137, NM(85), SITE(56126)), TX(306)) && !equal(get(n3_43137, NM(85), SITE(56127)), TX(175)))) {
(void)({ const Value t87050 = G.station4_5563; ({ const Value t87051[] = {n3_43137}; invoke(t87050, NM(1301), SITE(56128), t87051, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5823, NM(873), SITE(56129)))) {
(void)({ const Value t87052 = G.station4_5563; ({ const Value t87053[] = {get(G.tour_5823, NM(873), SITE(56130)), get(G.tour_5823, NM(91), SITE(56131))}; invoke(t87052, NM(873), SITE(56132), t87053, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5563, NM(359), SITE(56133)))) {
{
(void)({ const double t87054 = 0.0; set(G.station4_5563, NM(359), Value(t87054), SITE(56134)); t87054; });
(void)({ const Value t87055 = G.host3_5560; ({ const Value t87056[] = {TX(2732), made(SHAPE(1052), {Value(83.0), Value(0.0)})}; invoke(t87055, NM(2317), SITE(56135), t87056, uint32_t(2)); }); });
}
}
(void)({ const Value t87057 = G.station4_5563; ({ const Value t87058[] = {made(SHAPE(787), {Value(true)})}; invoke(t87057, NM(1988), SITE(56136), t87058, uint32_t(1)); }); });
}
}
{
bool road6_43138 = equal(get(G.S36_5579, NM(1019), SITE(56137)), TX(2787)); double off3_43139 = (road6_43138 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t87063 = ({ const Value t87062 = ({ Value t87060; t87060 = ({ const Value t87061 = get(G.tour_5823, NM(883), SITE(56138)); if (t87061.none()) goto L87059; get(t87061, NM(854), SITE(56139)); }); L87059: t87060; }); truthy(t87062) ? t87062 : Value(0.0); }); (num(t87063) / num(get(G.STOP_672, NM(854), SITE(56140)))); }))))) / 20.0) : 0.0); bool foot8_43140 = ((road6_43138 && !!truthy(get(G.tour_5823, NM(924), SITE(56141)))) || ((equal(get(G.S36_5579, NM(1019), SITE(56142)), TX(38)) && !!truthy(({ Value t87065; t87065 = ({ const Value t87066 = get(G.strip4_5571, NM(1988), SITE(56143)); if (t87066.none()) goto L87064; get(t87066, NM(1658), SITE(56144)); }); L87064: t87065; }))) && !truthy(get(get(G.strip4_5571, NM(1988), SITE(56145)), NM(872), SITE(56146)))));
if ((!(off3_43139 == G.aside5_5590) || !(foot8_43140 == G.afoot_5591))) {
{
(void)(G.aside5_5590 = off3_43139);
(void)(G.afoot_5591 = foot8_43140);
(void)f6023();
}
}
}
{
Value a2_43141 = (equal(get(G.S36_5579, NM(1019), SITE(56148)), TX(2787)) ? ({ const Value t87067 = get(G.station4_5563, NM(344), SITE(56147)); !t87067.none() ? t87067 : Value(1.0); }) : Value(1.0)); bool q2_43142 = ({ bool t87068 = G.airless_5592; !(t87068 == (equal(get(G.S36_5579, NM(1019), SITE(56149)), TX(2787)) && !!truthy(get(G.station4_5563, NM(917), SITE(56150))))); });
if ((q2_43142 || (!equal(a2_43141, G.thin_5593) && ((std::fabs((num(a2_43141) - num(G.thin_5593))) > 0.07) || equal(a2_43141, Value(1.0)))))) {
{
if (q2_43142) {
(void)(G.airless_5592 = !G.airless_5592);
}
(void)(G.thin_5593 = ({ const Value t87069 = a2_43141; truthy(t87069) ? t87069 : Value(1.0); }));
(void)f6023();
}
}
}
if (((equal(get(G.S36_5579, NM(1019), SITE(56151)), TX(38)) && equal(get(t_43126, NM(1755), SITE(56152)), Value(2.0))) && less(({ const Value t87074 = ({ Value t87071; t87071 = ({ const Value t87073 = ({ const Value t87072 = get(G.strip4_5571, NM(1988), SITE(56153)); if (t87072.none()) goto L87070; get(t87072, NM(2409), SITE(56154)); }); if (t87073.none()) goto L87070; get(t87073, NM(1087), SITE(56155)); }); L87070: t87071; }); truthy(t87074) ? t87074 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t87075 = G.stand7_5562; ({ const Value t87076[] = {TX(5013)}; invoke(t87075, NM(101), SITE(56156), t87076, uint32_t(1)); }); });
}
if (truthy(({ const Value t87077 = call(G.racing_5602, undefined, nullptr, uint32_t(0)); !truthy(t87077) ? t87077 : get(G.venue_5824, NM(120), SITE(56157)); }))) {
(void)({ const Value t87078 = G.pa_5561; ({ const Value t87079[] = {get(G.venue_5824, NM(49), SITE(56158))}; invoke(t87078, NM(53), SITE(56159), t87079, uint32_t(1)); }); });
}
(void)({ const Value t87080 = G.pa_5561; ({ const Value t87081[] = {({ const Value t87082 = call(G.racing_5602, undefined, nullptr, uint32_t(0)); !truthy(t87082) ? t87082 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }), G.welcome_5604}; invoke(t87080, NM(2410), SITE(56160), t87081, uint32_t(2)); }); });
if (truthy(({ const Value t87086 = ({ const Value t87085 = ({ const Value t87084 = ({ const Value t87083 = get(G.pa_5561, NM(551), SITE(56161)); !truthy(t87083) ? t87083 : get(G.pa_5561, NM(1878), SITE(56162)); }); !truthy(t87084) ? t87084 : call(G.racing_5602, undefined, nullptr, uint32_t(0)); }); !truthy(t87085) ? t87085 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }); !truthy(t87086) ? t87086 : Value(less(get(G.S36_5579, NM(1449), SITE(56163)), Value(0.0), 1)); }))) {
{
(void)({ const bool t87087 = false; set(G.pa_5561, NM(551), Value(t87087), SITE(56164)); t87087; });
(void)call(G.welcome_5604, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t87088 = G.stand7_5562; ({ const Value t87089[] = {made(SHAPE(1069), {(truthy(({ const Value t87091 = ({ const Value t87090 = call(G.away2_5822, undefined, nullptr, uint32_t(0)); truthy(t87090) ? t87090 : Value(!truthy(get(G.S36_5579, NM(2337), SITE(56165)))); }); truthy(t87091) ? t87091 : Value(!truthy(call(G.racing_5602, undefined, nullptr, uint32_t(0)))); })) ? TX(2448) : TX(38))})}; invoke(t87088, NM(1988), SITE(56166), t87089, uint32_t(1)); }); });
(void)({ const Value t87092 = G.stand7_5562; ({ const Value t87093[] = {t_43126, Value(dt_43127), (truthy(({ const Value t87095 = get(G.S36_5579, NM(2343), SITE(56169)); !truthy(t87095) ? t87095 : Value(equal(get(t_43126, NM(1755), SITE(56170)), Value(2.0))); })) ? Value(({ Value t87094 = get(t_43126, NM(1754), SITE(56167)); (num(t87094) - num(get(f6033(t_43126), NM(1754), SITE(56168)))); })) : null)}; invoke(t87092, NM(2411), SITE(56171), t87093, uint32_t(3)); }); });
return undefined;
}
// send 175441
Value w6088(const Call& c) { Globals& G = *now_; (void)c;     Value k_43147 = c[0]; Value v_43148 = c[1]; 
return ({ const Value t87119 = G.host3_5560; ({ const Value t87120[] = {TX(2732), made(SHAPE(1052), {k_43147, v_43148})}; invoke(t87119, NM(2317), SITE(56193), t87120, uint32_t(2)); }); });
}
// live 1835
Value w6316(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43690 = c.fn->held_()[0]; const Value water5_43689 = c.fn->held_()[1]; const Value oilP2_43687 = c.fn->held_()[2]; const Value clk2_43684 = c.fn->held_()[3]; const Value clamp52_43686 = c.fn->held_()[4]; const Value SOFT8_43702 = c.fn->held_()[5]; const Value TOP13_43706 = c.fn->held_()[6]; const Value bodyOf3_43696 = c.fn->held_()[7]; const Value U2_43695 = c.fn->held_()[8];  Value p_44114 = c[0]; Value S37_44115 = c[1]; Value D9_44116 = c[2]; Value v_44117 = c[3]; 
Value t_44118 = get(v_44117, NM(122), SITE(58281)); Value N8_44119 = TX(5441); Value hub2_44120 = TX(5442);
(void)({ const Value t89696 = listed({({ const Value t89693[] = {t_44118, D9_44116}; call(fuel2_43690, undefined, t89693, uint32_t(2)); }), ({ const Value t89694[] = {t_44118}; call(water5_43689, undefined, t89694, uint32_t(1)); }), ({ const Value t89695[] = {t_44118}; call(oilP2_43687, undefined, t89695, uint32_t(1)); })}); ({ const Value t89697[] = {Value(function(w6317, "", 2, {p_44114, clk2_43684, clamp52_43686, N8_44119, hub2_44120, self}, 2))}; invoke(t89696, NM(21), SITE(58282), t89697, uint32_t(1)); }); });
(void)f6254(p_44114, get(v_44117, NM(899), SITE(58283)), Value((-96.0)), Value(34.0), 13.0, 3.0, undefined, undefined, SOFT8_43702);
(void)({ Value t89700 = get(v_44117, NM(35), SITE(58284)); f6254(p_44114, t89700, Value(40.0), Value(34.0), 13.0, 1.0, ({ const Value t89698 = v_44117; ({ const Value t89699[] = {TX(5156), TX(5177)}; invoke(t89698, NM(239), SITE(58285), t89699, uint32_t(2)); }); }), undefined, SOFT8_43702); });
for (Walk t89701(listed({listed({Value((-96.0)), ({ const Value t89703[] = {Value(((-132.0) + (264.0 * num(f6259(v_44117, f6255(D9_44116, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t89703, uint32_t(1)); })}), listed({Value(40.0), ({ const Value t89704 = p_44114; ({ const Value t89705[] = {S37_44115, get(v_44117, NM(0), SITE(58286))}; invoke(t89704, NM(1385), SITE(58287), t89705, uint32_t(2)); }); })})})); t89701.next();) { const Value t89702 = listOf(t89701.now()); Value X_44125 = element(t89702, 0.0); Value w_44126 = element(t89702, 1.0);
{
(void)({ const Value t89706 = p_44114; ({ const Value t89707[] = {X_44125, Value((-6.0)), w_44126, TX(5178), Value(52.0), Value(3.8), N8_44119, Value(8.0)}; invoke(t89706, NM(552), SITE(58288), t89707, uint32_t(8)); }); });
(void)({ const Value t89708 = p_44114; ({ const Value t89709[] = {X_44125, Value((-6.0)), Value(7.4), hub2_44120}; invoke(t89708, NM(231), SITE(58289), t89709, uint32_t(4)); }); });
(void)({ const Value t89710 = p_44114; ({ const Value t89711[] = {X_44125, Value((-6.0)), Value(7.4), Value(1.0), TX(5443)}; invoke(t89710, NM(47), SITE(58290), t89711, uint32_t(5)); }); });
}
}
return undefined;
}
// back 2085
Value w6337(const Call& c) { (void)c; Value self = c.self;  const Value figured_43714 = c.fn->held_()[0]; const Value U2_43695 = c.fn->held_()[1]; const Value clk2_43684 = c.fn->held_()[2];  Value p_44256 = c[0]; Value S37_44257 = c[1]; Value D9_44258 = c[2]; 
Value W8_44259 = TX(5504); Value G16_44260 = TX(5505); Value st4_44261 = made(SHAPE(1085), {Value(0.56), Value(0.13), Value(0.9)});
(void)({ const Value t90057 = p_44256; ({ const Value t90058[] = {row({-186.0, 84.0, -182.0, -24.0, -140.0, -58.0, -84.0, -66.0, -50.0, -96.0, 50.0, -96.0, 84.0, -66.0, 140.0, -58.0, 182.0, -24.0, 186.0, 84.0, 172.0, 96.0, -172.0, 96.0}), row({12.0, 34.0, 40.0, 30.0, 34.0, 34.0, 34.0, 34.0, 30.0, 40.0, 34.0, 12.0, 10.0, 10.0}), ({ const Value t90059 = p_44256; ({ const Value t90060[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(96.0), TX(5506), TX(5507), TX(1710)}; invoke(t90059, NM(1062), SITE(58501), t90060, uint32_t(7)); }); }), TX(5185), Value(1.4)}; invoke(t90057, NM(278), SITE(58502), t90058, uint32_t(5)); }); });
(void)({ const Value t90061 = p_44256; ({ const Value t90062[] = {row({-174.0, 78.0, -170.0, -20.0, -134.0, -50.0, -80.0, -58.0, -46.0, -88.0, 46.0, -88.0, 80.0, -58.0, 134.0, -50.0, 170.0, -20.0, 174.0, 78.0, 164.0, 87.0, -164.0, 87.0}), row({9.0, 28.0, 34.0, 26.0, 30.0, 30.0, 30.0, 30.0, 26.0, 34.0, 28.0, 9.0, 8.0, 8.0}), TX(5163), TX(5158), Value(1.2)}; invoke(t90061, NM(278), SITE(58503), t90062, uint32_t(5)); }); });
for (Walk t90063(listed({get(self, NM(171), SITE(58504)), get(self, NM(90), SITE(58505)), listed({Value(0.0), Value((-8.0)), Value(69.0)})})); t90063.next();) { const Value t90064 = listOf(t90063.now()); Value x_44268 = element(t90064, 0.0); Value y_44269 = element(t90064, 1.0); Value r4_44270 = element(t90064, 2.0);
{
(void)({ const Value t90065 = p_44256; ({ const Value t90066[] = {x_44268, y_44269, add(r4_44270, Value(4.0)), TX(5158)}; invoke(t90065, NM(231), SITE(58506), t90066, uint32_t(4)); }); });
(void)({ const Value t90067 = p_44256; ({ const Value t90068[] = {x_44268, y_44269, add(r4_44270, Value(3.0)), Value(1.6), TX(5508)}; invoke(t90067, NM(47), SITE(58507), t90068, uint32_t(5)); }); });
(void)({ const Value t90069 = p_44256; ({ const Value t90070[] = {x_44268, y_44269, add(r4_44270, Value(1.0)), TX(245), TX(5263)}; invoke(t90069, NM(683), SITE(58508), t90070, uint32_t(5)); }); });
}
}
(void)({ const Value t90071 = p_44256; ({ const Value t90072[] = {S37_44257, Value(65.0), made(SHAPE(1111), {listed({Value(10.0), Value(5.0), Value(0.0)}), listed({Value(2.5), Value(1.2), Value(0.0)}), listed({W8_44259, G16_44260, W8_44259}), TX(5509)})}; invoke(t90071, NM(2508), SITE(58509), t90072, uint32_t(3)); }); });
(void)({ const Value t90073 = p_44256; ({ const Value t90074[] = {S37_44257, get(S37_44257, NM(1097), SITE(58510)), get(S37_44257, NM(288), SITE(58511)), Value(65.5), Value(4.0), TX(5510)}; invoke(t90073, NM(901), SITE(58512), t90074, uint32_t(6)); }); });
(void)({ const Value t90075 = p_44256; ({ const Value t90076[] = {S37_44257, Value(47.0), Value(13.0), W8_44259, made(SHAPE(1112), {st4_44261, TX(5511)})}; invoke(t90075, NM(2509), SITE(58513), t90076, uint32_t(5)); }); });
(void)({ const Value t90077 = p_44256; ({ const Value t90078[] = {add(TX(5421), get(S37_44257, NM(2510), SITE(58514))), Value(0.0), Value(14.0), Value(7.0), G16_44260, made(SHAPE(1115), {Value(46.0)})}; invoke(t90077, NM(596), SITE(58515), t90078, uint32_t(6)); }); });
const Value t90079 = listOf(get(self, NM(90), SITE(58516))); Value a2_44262 = element(t90079, 0.0); Value b_44263 = element(t90079, 1.0); Value r_44264 = element(t90079, 2.0);
(void)({ const Value t90080[] = {p_44256, a2_44262, b_44263, r_44264, Value(400.0), made(SHAPE(1137), {Value((-132.0)), Value(132.0), Value(100.0), Value(9.0), st4_44261, listed({Value(0.14), Value(0.08)}), listed({Value(2.2), Value(1.1)}), Value(0.69), Value(0.3)})}; call(figured_43714, undefined, t90080, uint32_t(6)); });
(void)({ const Value t90081 = p_44256; ({ const Value t90082[] = {get(U2_43695, NM(115), SITE(58517)), a2_44262, Value((num(b_44263) - 13.0)), Value(6.6), G16_44260}; invoke(t90081, NM(596), SITE(58518), t90082, uint32_t(5)); }); });
const Value t90083 = listOf(get(self, NM(171), SITE(58519))); Value l_44265 = element(t90083, 0.0); Value m3_44266 = element(t90083, 1.0); Value q2_44267 = element(t90083, 2.0);
(void)({ const Value t90084 = listed({listed({TX(5135), TX(932), TX(1891), Value((-148.0)), Value(76.0)}), listed({TX(5131), TX(1893), TX(1623), Value((-38.0)), Value(76.0)}), listed({TX(3837), TX(10), TX(5144), Value(72.0), Value(76.0)})}); ({ const Value t90085[] = {Value(function(w6338, "", 2, {clk2_43684, p_44256, W8_44259, l_44265, q2_44267, m3_44266, G16_44260}, 2))}; invoke(t90084, NM(21), SITE(58520), t90085, uint32_t(1)); }); });
for (Walk t90086(listed({Value((-1.0)), Value(1.0)})); t90086.next();) { Value s2_44283 = t90086.now();
{ double i_44284 = 0.0;
for (; (i_44284 < 3.0); (i_44284 = (i_44284 + 1.0))) {
{
double x_44285 = (num(s2_44283) * 178.0); double y_44286 = (14.0 + (i_44284 * 19.0));
(void)({ const Value t90088 = p_44256; ({ const Value t90089[] = {Value(x_44285), Value(y_44286), Value(4.6), TX(5512)}; invoke(t90088, NM(231), SITE(58521), t90089, uint32_t(4)); }); });
(void)({ const Value t90090 = p_44256; ({ const Value t90091[] = {Value(x_44285), Value(y_44286), Value(3.0), TX(5508)}; invoke(t90090, NM(231), SITE(58522), t90091, uint32_t(4)); }); });
(void)({ const Value t90092 = p_44256; ({ const Value t90093[] = {TX(5513), Value(2.6), Value(x_44285), Value(y_44286), Value((x_44285 + (num(s2_44283) * 3.0))), Value((y_44286 - 7.0))}; invoke(t90092, NM(48), SITE(58523), t90093, uint32_t(6)); }); });
}
} }
}
return undefined;
}
// function 2438
Value w6366(const Call& c) { (void)c;   const Value p_44477 = c.fn->held_()[0];  const Value t90621 = listOf(c[0]); Value c2_44497 = element(t90621, 0.0); Value on13_44498 = element(t90621, 1.0); Value i_44499 = c[1]; 
return ({ const Value t90622 = p_44477; ({ const Value t90623[] = {Value(((-20.0) + (num(i_44499) * 11.0))), Value(64.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44498) ? c2_44497 : TX(5180))}; invoke(t90622, NM(82), SITE(58824), t90623, uint32_t(6)); }); });
}
// live 3187
Value w6436(const Call& c) { (void)c;   const Value clamp52_43686 = c.fn->held_()[0]; const Value fuel2_43690 = c.fn->held_()[1]; const Value W0_43709 = c.fn->held_()[2]; const Value SOFT8_43702 = c.fn->held_()[3]; const Value clk2_43684 = c.fn->held_()[4]; const Value TOP13_43706 = c.fn->held_()[5]; const Value bodyOf3_43696 = c.fn->held_()[6]; const Value U2_43695 = c.fn->held_()[7];  Value p_44980 = c[0]; Value S37_44981 = c[1]; Value D9_44982 = c[2]; Value v_44983 = c[3]; 
Value t_44984 = get(v_44983, NM(122), SITE(59482)); Value f3_44985 = ({ const Value t91770[] = {({ const Value t91771[] = {t_44984, D9_44982}; call(fuel2_43690, undefined, t91771, uint32_t(2)); })}; call(clamp52_43686, undefined, t91770, uint32_t(1)); }); Value R3_44986 = TX(5315);
(void)({ const Value t91772 = p_44980; ({ const Value t91773[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_44985)))), Value(5.8), Value((68.0 * num(f3_44985))), TX(5759)}; invoke(t91772, NM(214), SITE(59483), t91773, uint32_t(5)); }); });
(void)({ const Value t91774 = p_44980; ({ const Value t91775[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_44985)))), Value(5.8), Value(1.6), TX(5760)}; invoke(t91774, NM(214), SITE(59484), t91775, uint32_t(5)); }); });
(void)({ const Value t91776 = p_44980; ({ const Value t91777[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5761), ({ const Value t91778 = get(v_44983, NM(101), SITE(59485)); !truthy(t91778) ? t91778 : Value(!truthy(get(t_44984, NM(2321), SITE(59486)))); }), TX(5752)}; invoke(t91776, NM(257), SITE(59487), t91777, uint32_t(6)); }); });
(void)f6254(p_44980, get(v_44983, NM(899), SITE(59488)), Value((-64.0)), Value(32.0), 10.5, 3.0, undefined, undefined, SOFT8_43702);
(void)({ const Value t91779 = p_44980; ({ const Value t91780[] = {get(v_44983, NM(35), SITE(59489)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t91781 = v_44983; ({ const Value t91782[] = {W0_43709, TX(5762)}; invoke(t91781, NM(239), SITE(59490), t91782, uint32_t(2)); }); }), ({ Obj* t91783 = object(2); copyInto(t91783, SOFT8_43702); t91783->put(NM(2462), Value(18.0)); Value{t91783}; })}; invoke(t91779, NM(2507), SITE(59491), t91780, uint32_t(6)); }); });
for (Walk t91784(listed({listed({Value((-64.0)), ({ const Value t91786[] = {Value(((-132.0) + (264.0 * num(f6259(v_44983, f6256(D9_44982, TOP13_43706, bodyOf3_43696), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t91786, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t91787 = p_44980; ({ const Value t91788[] = {S37_44981, get(v_44983, NM(0), SITE(59492))}; invoke(t91787, NM(1385), SITE(59493), t91788, uint32_t(2)); }); }), Value(46.0)})})); t91784.next();) { const Value t91785 = listOf(t91784.now()); Value x_44987 = element(t91785, 0.0); Value w_44988 = element(t91785, 1.0); Value L3_44989 = element(t91785, 2.0);
{
(void)({ const Value t91789 = p_44980; ({ const Value t91790[] = {x_44987, Value(8.0), w_44988, TX(5178), L3_44989, Value(4.4), R3_44986, Value(12.0)}; invoke(t91789, NM(552), SITE(59494), t91790, uint32_t(8)); }); });
(void)({ const Value t91791 = p_44980; ({ const Value t91792[] = {x_44987, Value(8.0), Value(7.4), TX(5417)}; invoke(t91791, NM(231), SITE(59495), t91792, uint32_t(4)); }); });
(void)({ const Value t91793 = p_44980; ({ const Value t91794[] = {x_44987, Value(8.0), Value(7.4), Value(1.0), TX(5762)}; invoke(t91793, NM(47), SITE(59496), t91794, uint32_t(5)); }); });
}
}
return undefined;
}
// doomOf 3792
Value w6442(const Call& c) { Globals& G = *now_; (void)c;     Value place9_44996 = c[0]; 
return ({ const Value t91810 = ({ const Value t91808 = ({ const Value t91806 = global(NM(50), SITE(59504)); ({ const Value t91807[] = {G.DOOMED_91}; invoke(t91806, NM(442), SITE(59505), t91807, uint32_t(1)); }); }); ({ const Value t91809[] = {Value(function(w6443, "", 1, {place9_44996}, 2))}; invoke(t91808, NM(355), SITE(59506), t91809, uint32_t(1)); }); }); truthy(t91810) ? t91810 : TX(2); });
}
// function 4171
Value w6481(const Call& c) { (void)c;   const Value g_45272 = c.fn->held_()[0]; const Value s2_45271 = c.fn->held_()[1];  Value c2_45273 = c[0]; Value i_45274 = c[1]; 
return ({ const Value t92229 = g_45272; ({ const Value t92230[] = {Value((num(i_45274) / (num(lengthOf(s2_45271, SITE(59790))) - 1.0))), c2_45273}; invoke(t92229, NM(43), SITE(59791), t92230, uint32_t(2)); }); });
}
// back 5145
Value w6583(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_45791 = c[0]; Value S37_45792 = c[1]; 
Value x_45793 = get(p_45791, NM(7), SITE(60744));
(void)({ const Value t93714 = p_45791; ({ const Value t93715[] = {Value((-134.0)), Value((-92.0)), Value(268.0), Value(15.0), Value(7.0), ({ const Value t93716 = p_45791; ({ const Value t93717[] = {Value(0.0), Value((-92.0)), Value(0.0), Value((-77.0)), TX(5998), TX(5999), TX(6000)}; invoke(t93716, NM(1062), SITE(60745), t93717, uint32_t(7)); }); })}; invoke(t93714, NM(82), SITE(60746), t93715, uint32_t(6)); }); });
for (Walk t93718(listed({Value((-1.0)), Value(1.0)})); t93718.next();) { Value m3_45796 = t93718.now();
{
(void)({ const Value t93719 = p_45791; ({ const Value t93720[] = {Value(((num(m3_45796) * 74.0) - 13.0)), Value((-99.0)), Value(26.0), Value(30.0), Value(4.0), TX(5624), TX(5523)}; invoke(t93719, NM(82), SITE(60747), t93720, uint32_t(7)); }); });
(void)({ const Value t93721 = p_45791; ({ const Value t93722[] = {Value((num(m3_45796) * 74.0)), Value((-84.0)), Value(4.6), m3_45796}; invoke(t93721, NM(2523), SITE(60748), t93722, uint32_t(4)); }); });
}
}
(void)({ const Value t93723 = p_45791; ({ const Value t93724[] = {row({-122.0, -66.0, 122.0, -66.0, 132.0, 84.0, 118.0, 99.0, -118.0, 99.0, -132.0, 84.0}), listed({Value(16.0), Value(16.0), Value(18.0), Value(12.0), Value(12.0), Value(18.0)}), TX(6001)}; invoke(t93723, NM(278), SITE(60749), t93724, uint32_t(3)); }); });
(void)({ const Value t93725 = p_45791; ({ const Value t93726[] = {row({-117.0, -62.0, 117.0, -62.0, 126.5, 80.0, 113.0, 94.5, -113.0, 94.5, -126.5, 80.0}), listed({Value(14.0), Value(14.0), Value(14.0), Value(10.0), Value(10.0), Value(14.0)}), TX(6002), TX(5157), Value(1.4)}; invoke(t93725, NM(278), SITE(60750), t93726, uint32_t(5)); }); });
(void)({ const Value t93727 = p_45791; ({ const Value t93728[] = {Value((-123.0)), Value((-60.0)), Value(246.0), Value(152.0), TX(4016)}; invoke(t93727, NM(2519), SITE(60751), t93728, uint32_t(5)); }); });
for (Walk t93729(listed({listed({Value((-88.0)), TX(6003)}), listed({Value(88.0), TX(6004)})})); t93729.next();) { const Value t93730 = listOf(t93729.now()); Value px3_45797 = element(t93730, 0.0); Value n4_45798 = element(t93730, 1.0);
{
(void)({ const Value t93731 = p_45791; ({ const Value t93732[] = {px3_45797, Value((-36.0)), Value(11.5), TX(5157)}; invoke(t93731, NM(231), SITE(60752), t93732, uint32_t(4)); }); });
{ double i_45799 = 0.0;
for (; (i_45799 < 14.0); (i_45799 = (i_45799 + 1.0))) {
{
double a2_45800 = (({ double t93734 = i_45799; (t93734 * G.TAU2_95); }) / 14.0);
(void)({ const Value t93735 = p_45791; ({ const Value t93736[] = {TX(5216), Value(1.6), add(px3_45797, Value((std::cos(a2_45800) * 7.0))), Value(((-36.0) + (std::sin(a2_45800) * 7.0))), add(px3_45797, Value((std::cos(a2_45800) * 10.8))), Value(((-36.0) + (std::sin(a2_45800) * 10.8)))}; invoke(t93735, NM(48), SITE(60753), t93736, uint32_t(6)); }); });
}
} }
(void)({ const Value t93737 = p_45791; ({ const Value t93738[] = {px3_45797, Value((-36.0)), Value(7.0), TX(5507)}; invoke(t93737, NM(231), SITE(60754), t93738, uint32_t(4)); }); });
(void)({ const Value t93739 = p_45791; ({ const Value t93740[] = {n4_45798, px3_45797, Value((-15.0)), Value(8.0), TX(6005), made(SHAPE(108), {Value(6.8)})}; invoke(t93739, NM(596), SITE(60755), t93740, uint32_t(6)); }); });
}
}
(void)({ const Value t93741 = p_45791; ({ const Value t93742[] = {Value((-60.0)), Value((-52.0)), Value(120.0), Value(40.0), Value(4.0), TX(5192), TX(5488), Value(1.2)}; invoke(t93741, NM(82), SITE(60756), t93742, uint32_t(8)); }); });
(void)({ const Value t93743 = p_45791; ({ const Value t93744[] = {Value((-56.0)), Value((-48.0)), Value(112.0), Value(32.0), Value(2.0), ({ const Value t93745 = p_45791; ({ const Value t93746[] = {Value(0.0), Value((-48.0)), Value(0.0), Value((-16.0)), TX(6006), TX(6007)}; invoke(t93745, NM(1062), SITE(60757), t93746, uint32_t(6)); }); })}; invoke(t93743, NM(82), SITE(60758), t93744, uint32_t(6)); }); });
(void)({ const Value t93747 = p_45791; ({ const Value t93748[] = {Value((-108.0)), Value((-3.0)), Value(216.0), Value(84.0), Value(4.0), TX(5192), TX(5488), Value(1.2)}; invoke(t93747, NM(82), SITE(60759), t93748, uint32_t(8)); }); });
(void)({ const Value t93749 = p_45791; ({ const Value t93750[] = {Value((-103.0)), Value(2.0), Value(206.0), Value(74.0), Value(2.0), ({ const Value t93751 = p_45791; ({ const Value t93752[] = {Value(0.0), Value(2.0), Value(0.0), Value(76.0), TX(6006), TX(6007)}; invoke(t93751, NM(1062), SITE(60760), t93752, uint32_t(6)); }); })}; invoke(t93749, NM(82), SITE(60761), t93750, uint32_t(6)); }); });
{ double i_45801 = 0.0;
for (; (i_45801 < 40.0); (i_45801 = (i_45801 + 1.0))) {
(void)({ const Value t93754 = p_45791; ({ const Value t93755[] = {({ const Value t93756 = self; ({ const Value t93757[] = {Value((i_45801 / 40.0))}; invoke(t93756, NM(83), SITE(60762), t93757, uint32_t(1)); }); }), add(Value(10.0), ({ const Value t93758 = self; ({ const Value t93759[] = {Value((i_45801 / 40.0))}; invoke(t93758, NM(635), SITE(60763), t93759, uint32_t(1)); }); })), Value(3.4), Value((36.0 - num(({ const Value t93760 = self; ({ const Value t93761[] = {Value((i_45801 / 40.0))}; invoke(t93760, NM(635), SITE(60764), t93761, uint32_t(1)); }); })))), TX(6007)}; invoke(t93754, NM(214), SITE(60765), t93755, uint32_t(5)); }); });
} }
double n3_45794 = ({ Value t93762 = get(S37_45792, NM(288), SITE(60766)); (num(t93762) / num(get(S37_45792, NM(2534), SITE(60767)))); }); Value e_45795 = ({ const Value t93763 = p_45791; ({ const Value t93764[] = {S37_45792, Value((196.0 / n3_45794)), Value(9.6), Value(1.0)}; invoke(t93763, NM(304), SITE(60768), t93764, uint32_t(4)); }); });
{ Value i_45802 = Value(0.0);
for (; less(i_45802, Value(n3_45794), 2); (void)(i_45802 = add(i_45802, e_45795))) {
(void)({ const Value t93766 = p_45791; ({ const Value t93767[] = {Value(toStr(Value(({ double t93769 = ({ Value t93768 = i_45802; (num(t93768) * num(get(S37_45792, NM(2534), SITE(60769)))); }); (t93769 / num(get(S37_45792, NM(2510), SITE(60770)))); })))), ({ const Value t93770[] = {({ const Value t93771 = self; ({ const Value t93772[] = {Value((num(i_45802) / n3_45794))}; invoke(t93771, NM(83), SITE(60771), t93772, uint32_t(1)); }); }), Value((-97.0)), Value(97.0)}; call(G.clamp2_96, undefined, t93770, uint32_t(3)); }), Value(58.0), Value(11.0), TX(6008), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93766, NM(37), SITE(60772), t93767, uint32_t(6)); }); });
} }
{ Value q2_45803 = ({ const Value t93774 = self; ({ const Value t93775[] = {Value(({ Value t93776 = get(S37_45792, NM(1097), SITE(60773)); (num(t93776) / num(get(S37_45792, NM(288), SITE(60774)))); }))}; invoke(t93774, NM(83), SITE(60775), t93775, uint32_t(1)); }); });
for (; less(q2_45803, Value(97.0), 0); (void)(q2_45803 = add(q2_45803, Value(5.0)))) {
(void)({ const Value t93777 = p_45791; ({ const Value t93778[] = {q2_45803, Value(47.4), Value(3.0), Value(2.4), TX(6008)}; invoke(t93777, NM(214), SITE(60776), t93778, uint32_t(5)); }); });
} }
(void)({ const Value t93779 = p_45791; ({ const Value t93780[] = {add(add(TX(5175), get(S37_45792, NM(2510), SITE(60777))), TX(5919)), Value(0.0), Value(69.6), Value(7.4), TX(6008), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t93779, NM(596), SITE(60778), t93780, uint32_t(6)); }); });
(void)({ const Value t93781 = p_45791; ({ const Value t93782[] = {get(G.U_21, NM(115), SITE(60779)), Value(53.0), Value((-21.4)), Value(7.0), TX(6008), made(SHAPE(1172), {TX(9), Value(700.0), Value(21.0)})}; invoke(t93781, NM(37), SITE(60780), t93782, uint32_t(6)); }); });
return undefined;
}
// back 5579
Value w6616(const Call& c) { Globals& G = *now_; (void)c;     Value p_45997 = c[0]; Value S37_45998 = c[1]; Value D9_45999 = c[2]; 
(void)({ const Value t94348 = p_45997; ({ const Value t94349[] = {Value((-143.0)), Value((-72.0)), Value(286.0), Value(144.0), Value(16.0), ({ const Value t94350 = p_45997; ({ const Value t94351[] = {Value(0.0), Value((-72.0)), Value(0.0), Value(72.0), TX(6105), TX(6106), TX(6107)}; invoke(t94350, NM(1062), SITE(61128), t94351, uint32_t(7)); }); }), TX(6108), Value(1.2)}; invoke(t94348, NM(82), SITE(61129), t94349, uint32_t(8)); }); });
(void)({ const Value t94352 = p_45997; ({ const Value t94353[] = {Value((-143.0)), Value((-57.0)), Value(286.0), Value(1.4), TX(6109)}; invoke(t94352, NM(214), SITE(61130), t94353, uint32_t(5)); }); });
(void)({ const Value t94354 = p_45997; ({ const Value t94355[] = {Value((-143.0)), Value(56.0), Value(286.0), Value(1.4), TX(6109)}; invoke(t94354, NM(214), SITE(61131), t94355, uint32_t(5)); }); });
for (Walk t94356(listed({Value((-1.0)), Value(1.0)})); t94356.next();) { Value m3_46000 = t94356.now();
{ double i_46001 = 0.0;
for (; (i_46001 < 10.0); (i_46001 = (i_46001 + 1.0))) {
{
(void)({ const Value t94358 = p_45997; ({ const Value t94359[] = {Value(((num(m3_46000) * 119.0) - 16.0)), Value(((-45.0) + (i_46001 * 9.6))), Value(32.0), Value(4.0), Value(2.0), TX(6110)}; invoke(t94358, NM(82), SITE(61132), t94359, uint32_t(6)); }); });
(void)({ const Value t94360 = p_45997; ({ const Value t94361[] = {Value(((num(m3_46000) * 119.0) - 15.0)), Value(((-41.0) + (i_46001 * 9.6))), Value(30.0), Value(1.0), TX(6111)}; invoke(t94360, NM(214), SITE(61133), t94361, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t94362 = p_45997; ({ const Value t94363[] = {Value(0.0), Value(0.0), Value(97.0), ({ const Value t94364 = p_45997; ({ const Value t94365[] = {Value(0.0), Value(0.0), Value(97.0)}; invoke(t94364, NM(1047), SITE(61134), t94365, uint32_t(3)); }); })}; invoke(t94362, NM(231), SITE(61135), t94363, uint32_t(4)); }); });
(void)({ const Value t94366 = p_45997; ({ const Value t94367[] = {Value(0.0), Value(0.0), Value(91.0), TX(6112)}; invoke(t94366, NM(231), SITE(61136), t94367, uint32_t(4)); }); });
(void)({ const Value t94368 = p_45997; ({ const Value t94369[] = {Value(0.0), Value(0.0), Value(89.0), TX(6113), TX(6114)}; invoke(t94368, NM(683), SITE(61137), t94369, uint32_t(5)); }); });
(void)({ const Value t94370 = p_45997; ({ const Value t94371[] = {S37_45998, Value(87.0), made(SHAPE(1153), {Value(2.0), Value(2.0), listed({Value(11.0), Value(0.0), Value(6.0)}), listed({Value(4.0), Value(0.0), Value(2.0)}), listed({TX(6115), Value(0.0), TX(6115)}), TX(6116)})}; invoke(t94370, NM(2508), SITE(61138), t94371, uint32_t(3)); }); });
(void)({ const Value t94372 = p_45997; ({ const Value t94373[] = {S37_45998, get(S37_45998, NM(1097), SITE(61139)), get(S37_45998, NM(288), SITE(61140)), Value(87.6), Value(2.6), TX(6116)}; invoke(t94372, NM(901), SITE(61141), t94373, uint32_t(6)); }); });
(void)({ const Value t94374 = p_45997; ({ const Value t94375[] = {S37_45998, Value(65.0), Value(15.0), TX(6115), made(SHAPE(1125), {G.THIN_123})}; invoke(t94374, NM(2509), SITE(61142), t94375, uint32_t(5)); }); });
(void)({ const Value t94376 = p_45997; ({ const Value t94377[] = {Value(0.0), Value(0.0), Value(46.0), TX(6117)}; invoke(t94376, NM(231), SITE(61143), t94377, uint32_t(4)); }); });
(void)({ const Value t94378 = p_45997; ({ const Value t94379[] = {Value(0.0), Value(0.0), Value(46.0), Value(1.4), TX(6118)}; invoke(t94378, NM(47), SITE(61144), t94379, uint32_t(5)); }); });
(void)({ const Value t94380 = p_45997; ({ const Value t94381[] = {add(TX(6119), get(S37_45998, NM(2510), SITE(61145))), Value(2.0), Value(61.0), Value(7.6), TX(6120), made(SHAPE(1155), {TX(5618), Value(500.0), Value(52.0)})}; invoke(t94380, NM(596), SITE(61146), t94381, uint32_t(6)); }); });
(void)({ const Value t94382 = p_45997; ({ const Value t94383[] = {Value((-36.0)), Value(14.0), Value(17.0), Value(19.0), Value(1.4), TX(6121), TX(6122)}; invoke(t94382, NM(269), SITE(61147), t94383, uint32_t(7)); }); });
(void)({ const Value t94384 = p_45997; ({ const Value t94385[] = {Value((-9.0)), Value(14.0), Value(41.0), Value(19.0), Value(1.4), TX(6123), TX(6122)}; invoke(t94384, NM(269), SITE(61148), t94385, uint32_t(7)); }); });
return undefined;
}
// live 6145
Value w6687(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_46263 = c[0]; Value S37_46264 = c[1]; Value D9_46265 = c[2]; Value v_46266 = c[3]; 
Value x_46267 = get(p_46263, NM(7), SITE(61674));
(void)({ const Value t95168 = x_46267; invoke(t95168, NM(31), SITE(61675), nullptr, uint32_t(0)); });
(void)({ const Value t95169 = x_46267; invoke(t95169, NM(159), SITE(61676), nullptr, uint32_t(0)); });
(void)({ const Value t95170 = x_46267; ({ const Value t95171[] = {Value((-83.0)), Value((-80.0)), Value(94.0), Value(160.0)}; invoke(t95170, NM(214), SITE(61677), t95171, uint32_t(4)); }); });
(void)({ const Value t95172 = x_46267; invoke(t95172, NM(290), SITE(61678), nullptr, uint32_t(0)); });
(void)({ const Value t95173 = p_46263; ({ const Value t95174[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), ({ const Value t95175 = p_46263; ({ const Value t95176[] = {Value(0.0), Value((-80.0)), Value(0.0), Value(80.0), TX(6260), TX(5507), TX(6261), TX(5507), TX(6260)}; invoke(t95175, NM(1062), SITE(61679), t95176, uint32_t(9)); }); })}; invoke(t95173, NM(214), SITE(61680), t95174, uint32_t(5)); }); });
{ double q2_46268 = 0.0;
for (; ({ double t95179 = q2_46268; less(Value(t95179), add(get(S37_46264, NM(288), SITE(61682)), Value(1.0)), 2); }); (void)(q2_46268 = ({ double t95177 = q2_46268; (t95177 + (num(get(S37_46264, NM(2534), SITE(61681))) / 5.0)); }))) {
{
const Value t95182 = listOf(({ const Value t95180 = self; ({ const Value t95181[] = {S37_46264, Value(q2_46268), get(v_46266, NM(0), SITE(61683))}; invoke(t95180, NM(241), SITE(61684), t95181, uint32_t(3)); }); })); Value a2_46269 = element(t95182, 0.0); Value y_46270 = element(t95182, 1.0);
if ((std::fabs(num(a2_46269)) > 1.4)) {
continue;
}
double c2_46271 = std::cos(num(a2_46269)); bool b_46272 = (Jmod(Jround(({ double t95183 = q2_46268; (t95183 / (num(get(S37_46264, NM(2534), SITE(61685))) / 5.0)); })), 5.0) == 0.0); bool red_46273 = ({ double t95184 = q2_46268; (t95184 >= (num(get(S37_46264, NM(1097), SITE(61686))) - 1.0)); });
(void)({ const double t95185 = (0.25 + (0.75 * c2_46271)); set(x_46267, NM(45), Value(t95185), SITE(61687)); t95185; });
(void)({ const Value t95186 = p_46263; ({ const Value t95187[] = {Value((-83.0)), Value((num(y_46270) - (1.4 * c2_46271))), Value((b_46272 ? 22.0 : 11.0)), Value((2.8 * c2_46271)), (red_46273 ? TX(5497) : TX(6258))}; invoke(t95186, NM(214), SITE(61688), t95187, uint32_t(5)); }); });
if ((b_46272 && (((c2_46271 * 34.0) * num(get(p_46263, NM(135), SITE(61689)))) > 9.0))) {
{
(void)({ const Value t95188 = x_46267; invoke(t95188, NM(31), SITE(61690), nullptr, uint32_t(0)); });
(void)({ const Value t95189 = x_46267; ({ const Value t95190[] = {Value((-16.0)), y_46270}; invoke(t95189, NM(180), SITE(61691), t95190, uint32_t(2)); }); });
(void)({ const Value t95191 = x_46267; ({ const Value t95192[] = {Value(1.0), Value(c2_46271)}; invoke(t95191, NM(155), SITE(61692), t95192, uint32_t(2)); }); });
(void)({ const Value t95193 = p_46263; ({ const Value t95194[] = {Value(({ double t95195 = q2_46268; (t95195 / num(get(S37_46264, NM(2510), SITE(61693)))); })), Value(0.0), Value(0.0), Value(34.0), (red_46273 ? TX(6259) : TX(6258)), ({ Obj* t95196 = object(2); copyInto(t95196, G.SANS_126); t95196->put(NM(2462), Value(46.0)); Value{t95196}; })}; invoke(t95193, NM(2507), SITE(61694), t95194, uint32_t(6)); }); });
(void)({ const Value t95197 = x_46267; invoke(t95197, NM(38), SITE(61695), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const double t95198 = 1.0; set(x_46267, NM(45), Value(t95198), SITE(61696)); t95198; });
(void)({ const Value t95199 = x_46267; invoke(t95199, NM(38), SITE(61697), nullptr, uint32_t(0)); });
(void)({ const Value t95200 = p_46263; ({ const Value t95201[] = {TX(5385), Value(2.6), Value((-90.0)), Value(0.0), Value(18.0), Value(0.0)}; invoke(t95200, NM(48), SITE(61698), t95201, uint32_t(6)); }); });
(void)({ const Value t95202 = p_46263; ({ const Value t95203[] = {listed({Value(18.0), Value(0.0), Value(28.0), Value((-7.0)), Value(28.0), Value(7.0)}), Value(0.0), TX(5385)}; invoke(t95202, NM(278), SITE(61699), t95203, uint32_t(3)); }); });
(void)({ const Value t95204 = p_46263; ({ const Value t95205[] = {get(v_46266, NM(35), SITE(61700)), Value(73.0), Value((-62.0)), Value(26.0), ({ const Value t95206 = v_46266; ({ const Value t95207[] = {TX(6258), TX(6257)}; invoke(t95206, NM(239), SITE(61701), t95207, uint32_t(2)); }); }), ({ Obj* t95208 = object(2); copyInto(t95208, G.SANS_126); t95208->put(NM(2462), Value(40.0)); Value{t95208}; })}; invoke(t95204, NM(2507), SITE(61702), t95205, uint32_t(6)); }); });
(void)({ const Value t95209 = p_46263; ({ const Value t95210[] = {get(v_46266, NM(899), SITE(61703)), Value(73.0), Value((-2.0)), Value(20.0), TX(6258), ({ Obj* t95211 = object(2); copyInto(t95211, G.SANS_126); t95211->put(NM(2462), Value(52.0)); Value{t95211}; })}; invoke(t95209, NM(2507), SITE(61704), t95210, uint32_t(6)); }); });
(void)({ const Value t95212 = p_46263; ({ const Value t95213[] = {get(v_46266, NM(2516), SITE(61705)), Value(73.0), Value(18.0), Value(8.6), TX(5768), made(SHAPE(1115), {Value(50.0)})}; invoke(t95212, NM(37), SITE(61706), t95213, uint32_t(6)); }); });
return undefined;
}
// trip 7525
Value w6841(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double w_46952 = ({ Value t96710 = get(self, NM(80), SITE(63124)); (num(t96710) * num(get(G.U_21, NM(135), SITE(63125)))); });
return ((w_46952 < 1000.0) ? ({ const Value t96711 = Value(w_46952); ({ const Value t96712[] = {Value(1.0)}; invoke(t96711, NM(174), SITE(63126), t96712, uint32_t(1)); }); }) : Value(toStr(Value(std::floor(w_46952)))));
}
// line 8184
Value w6917(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(101), SITE(64133)))) {
return undefined;
}
Value G16_47315 = get(self, NM(1306), SITE(64134)); Value n3_47316 = lengthOf(G16_47315, SITE(64135));
if (less(n3_47316, Value(3.0), 1)) {
{
Value s2_47318 = ({ const Value t97774 = G16_47315; ({ const Value t97775[] = {Value(function(w6918, "", 2, {}, 2)), Value(0.0)}; invoke(t97774, NM(498), SITE(64136), t97775, uint32_t(2)); }); });
Value at14_47319 = undefined; Value chip3_47320 = Value(object());
{ try {
(void)(at14_47319 = ({ const Value t97777 = self; invoke(t97777, NM(520), SITE(64137), nullptr, uint32_t(0)); }));
}
 catch (Thrown& t97776) { (void)t97776; 
} }
{ try {
const Value t97780 = ({ const Value t97779 = self; invoke(t97779, NM(2584), SITE(64138), nullptr, uint32_t(0)); }); needObject(t97780); Value F6_47323 = get(t97780, NM(283), SITE(64139)); Value A3_47324 = get(t97780, NM(1385), SITE(64140)); Value ride5_47325 = get(t97780, NM(1474), SITE(64141)); Value pace5_47326 = get(t97780, NM(480), SITE(64142));
double tex2_47327 = 0.0;
if (truthy(F6_47323)) {
for (Walk t97781(({ const Value t97782 = get(F6_47323, NM(1321), SITE(64143)); invoke(t97782, NM(1296), SITE(64144), nullptr, uint32_t(0)); })); t97781.next();) { Value q2_47328 = t97781.now();
(void)(tex2_47327 = ({ double t97785 = tex2_47327; (t97785 + ({ double t97784 = (({ Value t97783 = get(q2_47328, NM(770), SITE(64145)); (num(t97783) * num(get(q2_47328, NM(200), SITE(64146)))); }) * 4.0); (t97784 * (truthy(get(q2_47328, NM(2623), SITE(64147))) ? 1.33 : 1.0)); })); }));
}
}
(void)(chip3_47320 = made(SHAPE(1211), {({ const Value t97786[] = {({ const Value t97787 = pace5_47326; !t97787.none() ? t97787 : Value(0.0); })}; call(G.r1_200, undefined, t97786, uint32_t(1)); }), (truthy(({ Value t97790; t97790 = ({ const Value t97791 = F6_47323; if (t97791.none()) goto L97789; get(t97791, NM(2191), SITE(64158)); }); L97789: t97790; })) ? listed({get(get(F6_47323, NM(631), SITE(64148)), NM(27), SITE(64149)), get(get(F6_47323, NM(631), SITE(64150)), NM(40), SITE(64151)), get(get(F6_47323, NM(2613), SITE(64152)), NM(2445), SITE(64153)), get(get(F6_47323, NM(2613), SITE(64154)), NM(167), SITE(64155)), get(get(F6_47323, NM(1321), SITE(64156)), NM(177), SITE(64157)), ({ const Value t97788[] = {Value((tex2_47327 / 1000000.0))}; call(G.r1_200, undefined, t97788, uint32_t(1)); })}) : Value(0.0)), (truthy(A3_47324) ? listed({get(get(A3_47324, NM(631), SITE(64159)), NM(27), SITE(64160)), get(get(A3_47324, NM(631), SITE(64161)), NM(40), SITE(64162)), get(get(A3_47324, NM(312), SITE(64163)), NM(2624), SITE(64164)), lengthOf(get(get(A3_47324, NM(1667), SITE(64165)), NM(554), SITE(64166)), SITE(64167)), get(get(get(A3_47324, NM(1667), SITE(64168)), NM(112), SITE(64169)), NM(177), SITE(64170)), get(get(get(A3_47324, NM(1667), SITE(64171)), NM(1391), SITE(64172)), NM(177), SITE(64173)), ({ const Value t97792[] = {Value((num(({ const Value t97793 = get(get(A3_47324, NM(312), SITE(64174)), NM(2625), SITE(64175)); truthy(t97793) ? t97793 : Value(0.0); })) / 1000000.0))}; call(G.r1_200, undefined, t97792, uint32_t(1)); }), Value((truthy(({ Value t97795; t97795 = ({ const Value t97796 = ride5_47325; if (t97796.none()) goto L97794; get(t97796, NM(2405), SITE(64176)); }); L97794: t97795; })) ? 1.0 : 0.0))}) : Value(0.0))}));
}
 catch (Thrown& t97778) { (void)t97778; 
} }
(void)({ const Value t97797 = self; ({ const Value t97798[] = {({ Obj* t97799 = object(15); t97799->put(NM(135), TX(4463)); t97799->put(NM(53), at14_47319); t97799->put(NM(2626), ({ const Value t97800[] = {Value(((num(n3_47316) / num(s2_47318)) * 1000.0))}; call(G.r1_200, undefined, t97800, uint32_t(1)); })); t97799->put(NM(1644), lengthOf(({ const Value t97801 = G16_47315; ({ const Value t97802[] = {Value(function(w6919, "", 1, {}, 2))}; invoke(t97801, NM(52), SITE(64177), t97802, uint32_t(1)); }); }), SITE(64178))); t97799->put(NM(115), n3_47316); t97799->put(NM(182), ({ const Value t97803 = listed({Value(21.5), Value(28.0), Value(40.0), Value(60.0), Value(100.0), Value(1000000000.0)}); ({ const Value t97804[] = {Value(function(w6920, "", 3, {G16_47315}, 2))}; invoke(t97803, NM(16), SITE(64179), t97804, uint32_t(1)); }); })); t97799->put(NM(288), Value(Jround(num(({ const Value t97805 = global(NM(14), SITE(64180)); ({ Arr* t97806 = array(1); spread(t97806, G16_47315); const Value t97806r = invoke(t97805, NM(288), SITE(64181), t97806->a, uint32_t(t97806->n)); keep(t97806); t97806r; }); }))))); t97799->put(NM(94), listed({({ const Value t97807[] = {get(self, NM(94), SITE(64182)), Value(0.5)}; call(G.mid_201, undefined, t97807, uint32_t(2)); }), ({ const Value t97808[] = {get(self, NM(94), SITE(64183)), Value(0.95)}; call(G.mid_201, undefined, t97808, uint32_t(2)); }), ({ const Value t97809[] = {get(self, NM(94), SITE(64184)), Value(1.0)}; call(G.mid_201, undefined, t97809, uint32_t(2)); })})); t97799->put(NM(531), ({ const Value t97810 = global(NM(50), SITE(64185)); ({ const Value t97811[] = {({ const Value t97814 = ({ const Value t97812 = global(NM(50), SITE(64186)); ({ const Value t97813[] = {get(self, NM(531), SITE(64187))}; invoke(t97812, NM(51), SITE(64188), t97813, uint32_t(1)); }); }); ({ const Value t97815[] = {Value(function(w6922, "", 1, {self}, 2))}; invoke(t97814, NM(16), SITE(64189), t97815, uint32_t(1)); }); })}; invoke(t97810, NM(1082), SITE(64190), t97811, uint32_t(1)); }); })); t97799->put(NM(2575), (truthy(lengthOf(get(self, NM(2575), SITE(64193)), SITE(64194))) ? listed({({ const Value t97816[] = {get(self, NM(2575), SITE(64191)), Value(0.5)}; call(G.mid_201, undefined, t97816, uint32_t(2)); }), ({ const Value t97817[] = {get(self, NM(2575), SITE(64192)), Value(1.0)}; call(G.mid_201, undefined, t97817, uint32_t(2)); })}) : Value(0.0))); t97799->put(NM(542), get(self, NM(542), SITE(64195))); t97799->put(NM(635), ({ const Value t97818[] = {Value((num(get(self, NM(635), SITE(64196))) / 1000000.0))}; call(G.r1_200, undefined, t97818, uint32_t(1)); })); t97799->put(NM(2576), get(self, NM(2576), SITE(64197))); t97799->put(NM(948), get(self, NM(948), SITE(64198))); copyInto(t97799, chip3_47320); Value{t97799}; })}; invoke(t97797, NM(2), SITE(64199), t97798, uint32_t(1)); }); });
}
}
Value held5_47317 = get(self, NM(1443), SITE(64200));
(void)({ const Value t97819 = self; invoke(t97819, NM(178), SITE(64201), nullptr, uint32_t(0)); });
(void)({ const Value t97820 = held5_47317; set(self, NM(1443), t97820, SITE(64202)); t97820; });
return undefined;
}
// clamp4 8414
Value w6952(const Call& c) { (void)c;     Value x_47418 = c[0]; Value t98080 = c[1]; if (t98080.undef()) t98080 = Value(0.0); Value a2_47419 = t98080; Value t98081 = c[2]; if (t98081.undef()) t98081 = Value(1.0); Value b_47420 = t98081; 
return (less(x_47418, a2_47419, 0) ? a2_47419 : (less(x_47418, b_47420, 1) ? b_47420 : x_47418));
}
// metres 8811
Value w6991(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47576 = c[0]; Value k_47577 = c[1]; 
return Value(((num(get(self, NM(221), SITE(64692))) * Jmin(num(w_47576), 640.0)) / num(k_47577)));
}
// glowOf2 9257
Value w7029(const Call& c) { Globals& G = *now_; (void)c;     Value w_47934 = c[0]; Value s2_47935 = c[1]; 
Value c2_47936 = ({ const Value t98989 = w_47934; ({ const Value t98990[] = {s2_47935}; invoke(t98989, NM(87), SITE(65166), t98990, uint32_t(1)); }); });
return Value((!truthy(({ Value t98996; t98996 = ({ const Value t98997 = get(c2_47936, NM(90), SITE(65170)); if (t98997.none()) goto L98995; get(t98997, NM(99), SITE(65171)); }); L98995: t98996; })) ? 0.0 : (truthy(({ const Value t98993 = G.LATE3_316; ({ const Value t98994[] = {get(c2_47936, NM(89), SITE(65168))}; invoke(t98993, NM(57), SITE(65169), t98994, uint32_t(1)); }); })) ? 1.0 : (less(({ const Value t98992 = ({ Value t98991 = G.MANY2_315; element(t98991, get(c2_47936, NM(89), SITE(65167))); }); !t98992.none() ? t98992 : Value(2.8); }), Value(3.5), 1) ? 0.7 : 0.4))));
}
// roundRect 11000
Value w7101(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48196 = restArgs(c, 0); 
if (G.held_420) {
(void)call(G.flush_431, undefined, nullptr, uint32_t(0));
}
(void)(G.has_419 = false);
(void)({ const Value t99363 = get(G.P2_404, NM(1507), SITE(65398)); ({ const Value t99364[] = {self, l_48196}; invoke(t99363, NM(227), SITE(65399), t99364, uint32_t(2)); }); });
return undefined;
}
// pick 11198
Value w7114(const Call& c) { (void)c;     Value r_48228 = c[0]; const Value t99406 = listOf(c[1]); Value a2_48229 = element(t99406, 0.0); Value b_48230 = element(t99406, 1.0); 
return add(a2_48229, Value(((num(b_48230) - num(a2_48229)) * num(r_48228))));
}
// dykesheep 12223
Value w7196(const Call& c) { (void)c;     Value K_48748 = c[0]; Value q2_48749 = c[1]; Value T4_48750 = c[2]; 
(void)({ const Value t100629 = K_48748; ({ const Value t100630[] = {q2_48749, TX(1235), made(SHAPE(1233), {Value((9.0 + double(i32((num(({ const Value t100631 = T4_48750; ({ const Value t100632[] = {Value(1.0)}; invoke(t100631, NM(126), SITE(66350), t100632, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6470), TX(6470)}), listed({TX(6471), TX(6471)}), listed({TX(6471), TX(6472)})})})}; invoke(t100629, NM(1446), SITE(66351), t100630, uint32_t(3)); }); });
return undefined;
}
// near2 13204
Value w7281(const Call& c) { (void)c;     Value K_49249 = c[0]; 
return ({ const Value t101960 = global(NM(50), SITE(67127)); ({ const Value t101961[] = {Value(function(w7282, "", 1, {K_49249}, 2)), made(SHAPE(501), {Value(function(w7283, "sun", 1, {K_49249}, 2))})}; invoke(t101960, NM(427), SITE(67128), t101961, uint32_t(2)); }); });
}
// bigbridge 15499
Value w7419(const Call& c) { Globals& G = *now_; (void)c;     Value K_50253 = c[0]; Value i_50254 = c[1]; Value T4_50255 = c[2]; 
Value P14_50256 = f126(K_50253, T4_50255, made(SHAPE(183), {Value((less(({ const Value t104971 = T4_50255; ({ const Value t104972[] = {Value(1.0)}; invoke(t104971, NM(126), SITE(69307), t104972, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); double D9_50257 = 54.0; Value col_50258 = listed({Value(128.0), Value(158.0), Value(158.0)});
(void)({ const Value t104973 = P14_50256; ({ const Value t104974[] = {listed({listed({Value((-520.0)), Value((D9_50257 - 12.0))}), listed({Value((-162.0)), Value(D9_50257)}), listed({Value(162.0), Value(D9_50257)}), listed({Value(520.0), Value((D9_50257 - 14.0))}), listed({Value(520.0), Value((D9_50257 - 17.0))}), listed({Value(162.0), Value((D9_50257 - 4.0))}), listed({Value((-162.0)), Value((D9_50257 - 4.0))}), listed({Value((-520.0)), Value((D9_50257 - 15.0))})}), listed({Value(150.0), Value(156.0), Value(158.0)})}; invoke(t104973, NM(245), SITE(69308), t104974, uint32_t(2)); }); });
{ double e_50259 = 0.0;
for (; (e_50259 < 9.0); (e_50259 = (e_50259 + 1.0))) {
for (Walk t104976(listed({Value((-1.0)), Value(1.0)})); t104976.next();) { Value d_50260 = t104976.now();
if ((e_50259 > 1.0)) {
(void)({ const Value t104977 = P14_50256; ({ const Value t104978[] = {Value(((num(d_50260) * (170.0 + (e_50259 * 38.0))) - 2.0)), Value((-8.0)), Value(4.0), Value(((D9_50257 - 5.0) - (e_50259 * 1.4))), listed({Value(158.0), Value(156.0), Value(150.0)}), Value(false)}; invoke(t104977, NM(82), SITE(69309), t104978, uint32_t(6)); }); });
}
}
} }
for (Walk t104979(listed({Value((-162.0)), Value(162.0)})); t104979.next();) { Value a2_50261 = t104979.now();
{
(void)({ const Value t104980 = P14_50256; ({ const Value t104981[] = {listed({listed({Value((num(a2_50261) - 9.0)), Value((-8.0))}), listed({Value((num(a2_50261) - 7.0)), Value(D9_50257)}), listed({Value((num(a2_50261) - 2.0)), Value(100.0)}), listed({Value((num(a2_50261) - 1.6)), Value(135.0)}), listed({add(a2_50261, Value(1.6)), Value(135.0)}), listed({add(a2_50261, Value(2.0)), Value(100.0)}), listed({add(a2_50261, Value(7.0)), Value(D9_50257)}), listed({add(a2_50261, Value(9.0)), Value((-8.0))}), listed({add(a2_50261, Value(5.0)), Value((-8.0))}), listed({add(a2_50261, Value(3.6)), Value(D9_50257)}), listed({a2_50261, Value(96.0)}), listed({Value((num(a2_50261) - 3.6)), Value(D9_50257)}), listed({Value((num(a2_50261) - 5.0)), Value((-8.0))})}), col_50258}; invoke(t104980, NM(245), SITE(69310), t104981, uint32_t(2)); }); });
Value l_50262 = Value(array());
{ double e_50263 = 1.0;
for (; (e_50263 < 9.0); (e_50263 = (e_50263 + 1.0))) {
for (Walk t104983(listed({Value((-1.0)), Value(1.0)})); t104983.next();) { Value d_50264 = t104983.now();
(void)({ const Value t104984 = l_50262; ({ const Value t104985[] = {listed({listed({a2_50261, Value((132.0 - (e_50263 * 3.0)))}), listed({add(a2_50261, Value(((num(d_50264) * e_50263) * 18.0))), Value(D9_50257)})})}; invoke(t104984, NM(2), SITE(69311), t104985, uint32_t(1)); }); });
}
} }
(void)({ const Value t104986 = P14_50256; ({ const Value t104987[] = {l_50262, listed({Value(168.0), Value(172.0), Value(172.0)}), Value(0.7)}; invoke(t104986, NM(246), SITE(69312), t104987, uint32_t(3)); }); });
(void)({ const Value t104988 = P14_50256; ({ const Value t104989[] = {a2_50261, Value(137.0), Value(2.2), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t104988, NM(257), SITE(69313), t104989, uint32_t(4)); }); });
for (Walk t104990(listed({Value(70.0), Value(90.0), Value(110.0), Value(128.0)})); t104990.next();) { Value u_50265 = t104990.now();
(void)({ const Value t104991 = P14_50256; ({ const Value t104992[] = {a2_50261, u_50265, Value(1.5), listed({Value(150.0), Value(200.0), Value(230.0)}), Value(0.8)}; invoke(t104991, NM(257), SITE(69314), t104992, uint32_t(5)); }); });
}
}
}
{ double e_50266 = (-8.0);
for (; (e_50266 < 9.0); (e_50266 = (e_50266 + 1.0))) {
{
Value x_50267 = ({ const Value t104994[] = {K_50253, Value(1040.0), Value((17.0 + Jmod(e_50266, 3.0))), ({ const Value t104995[] = {get(i_50254, NM(106), SITE(69315)), Value((e_50266 + 20.0))}; call(G.hash_224, undefined, t104995, uint32_t(2)); }), Value((truthy(double(i32(e_50266) & i32(1.0))) ? 1.0 : (-1.0)))}; call(G.run_398, undefined, t104994, uint32_t(5)); });
(void)({ const Value t104996 = P14_50256; ({ const Value t104997[] = {x_50267, Value((D9_50257 - (Jmax(0.0, (std::fabs(num(x_50267)) - 162.0)) * 0.036))), Value((less(({ const Value t104998[] = {get(i_50254, NM(106), SITE(69316)), Value((e_50266 + 40.0))}; call(G.hash_224, undefined, t104998, uint32_t(2)); }), Value(0.4), 0) ? 15.0 : 5.0)), Value((less(({ const Value t104999[] = {get(i_50254, NM(106), SITE(69317)), Value((e_50266 + 40.0))}; call(G.hash_224, undefined, t104999, uint32_t(2)); }), Value(0.4), 0) ? 4.0 : 1.8)), ({ Value t105000 = listed({listed({Value(196.0), Value(192.0), Value(182.0)}), listed({Value(92.0), Value(100.0), Value(110.0)}), listed({Value(150.0), Value(62.0), Value(52.0)})}); element(t105000, Jmod((e_50266 + 9.0), 3.0)); }), Value(false)}; invoke(t104996, NM(82), SITE(69318), t104997, uint32_t(6)); }); });
(void)({ const Value t105001 = P14_50256; ({ const Value t105002[] = {x_50267, Value(((D9_50257 + 2.0) - (Jmax(0.0, (std::fabs(num(x_50267)) - 162.0)) * 0.036))), Value(1.4), G.WHITE2_391, Value(0.8), Value(0.6)}; invoke(t105001, NM(257), SITE(69319), t105002, uint32_t(6)); }); });
}
} }
return undefined;
}
// winter 17308
Value w7567(const Call& c) { (void)c;     Value e_51256 = c[0]; 
return Value(less(get(e_51256, NM(332), SITE(70936)), Value(0.4), 1));
}
// side 20812
Value w7741(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_51967 = c[0]; 
Value T4_51968 = get(self, NM(830), SITE(71955));
if (({ Value t109347 = get(o_51967, NM(108), SITE(71956)); !equal(t109347, ({ 0.0; undefined; })); })) {
return ({ double t109348 = (num(get(o_51967, NM(108), SITE(71957))) - 30.0); add(Value(t109348), get(T4_51968, NM(242), SITE(71958))); });
}
return Value(({ Value t109354 = ({ double t109351 = (num(({ const Value t109349 = get(T4_51968, NM(4), SITE(71959)); ({ const Value t109350[] = {get(o_51967, NM(77), SITE(71960)), get(o_51967, NM(53), SITE(71961)), get(o_51967, NM(114), SITE(71962))}; invoke(t109349, NM(108), SITE(71963), t109350, uint32_t(3)); }); })) - 30.0); add(Value(t109351), get(T4_51968, NM(242), SITE(71964))); }); (num(t109354) - (less(get(T4_51968, NM(924), SITE(71968)), Value(0.0), 1) ? (3.7 * num(({ const Value t109352 = T4_51968; ({ const Value t109353[] = {get(T4_51968, NM(924), SITE(71965))}; invoke(t109352, NM(479), SITE(71966), t109353, uint32_t(1)); }); }))) : (2.4 * num(get(T4_51968, NM(924), SITE(71967)))))); }));
}
// lane 21634
Value w7822(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52302 = c[0]; 
return (equal(o_52302, get(self, NM(830), SITE(73007))) ? Value(({ Value t110346 = get(o_52302, NM(924), SITE(72999)); Jmax(num(t110346), num((less(get(o_52302, NM(924), SITE(73001)), Value(0.0), 0) ? get(o_52302, NM(924), SITE(73000)) : Value(0.0)))); })) : (less(get(o_52302, NM(114), SITE(73006)), Value(0.0), 1) ? get(o_52302, NM(53), SITE(73002)) : ({ Value t110347 = get(o_52302, NM(53), SITE(73003)); add(t110347, get(get(o_52302, NM(554), SITE(73004)), NM(235), SITE(73005))); })));
}
// way_ 22978
Value w7948(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53018 = c[0]; Value t_53019 = c[1]; Value me_53020 = c[2]; Value W8_53021 = c[3]; Value ask2_53022 = c[4]; 
Value S37_53023 = get(self, NM(601), SITE(74810)); Value l_53024 = ({ const Value t112066 = S37_53023; ({ const Value t112067[] = {o_53018, t_53019, me_53020, W8_53021}; invoke(t112066, NM(74), SITE(74811), t112067, uint32_t(4)); }); }); Value a2_53025 = ({ const Value t112068 = S37_53023; ({ const Value t112069[] = {o_53018, t_53019, me_53020, W8_53021, l_53024}; invoke(t112068, NM(355), SITE(74812), t112069, uint32_t(5)); }); });
if (truthy(({ const Value t112070 = a2_53025; !truthy(t112070) ? t112070 : Value(!truthy(get(a2_53025, NM(2760), SITE(74813)))); }))) {
return a2_53025;
}
if (truthy(ask2_53022)) {
return ({ const Value t112073 = a2_53025; truthy(t112073) ? t112073 : ({ const Value t112071 = S37_53023; ({ const Value t112072[] = {o_53018, t_53019, me_53020, W8_53021, l_53024}; invoke(t112071, NM(59), SITE(74814), t112072, uint32_t(5)); }); }); });
}
Value c2_53026 = ({ const bool t112076 = less(t_53019, Value(1.6), 0); !t112076 ? Value(t112076) : ({ const Value t112074 = S37_53023; ({ const Value t112075[] = {o_53018, t_53019, me_53020, W8_53021}; invoke(t112074, NM(2776), SITE(74815), t112075, uint32_t(4)); }); }); });
return ({ const Value t112089 = ({ const Value t112088 = ({ const Value t112084 = ({ const Value t112081 = ({ const Value t112077 = c2_53026; truthy(t112077) ? t112077 : a2_53025; }); truthy(t112081) ? t112081 : ({ const bool t112080 = less(t_53019, Value(1.6), 0); !t112080 ? Value(t112080) : ({ const Value t112078 = S37_53023; ({ const Value t112079[] = {o_53018, t_53019, me_53020, W8_53021}; invoke(t112078, NM(639), SITE(74816), t112079, uint32_t(4)); }); }); }); }); truthy(t112084) ? t112084 : ({ const Value t112082 = S37_53023; ({ const Value t112083[] = {o_53018, t_53019, me_53020, W8_53021, l_53024}; invoke(t112082, NM(59), SITE(74817), t112083, uint32_t(5)); }); }); }); truthy(t112088) ? t112088 : ({ const bool t112087 = less(t_53019, Value(1.6), 0); !t112087 ? Value(t112087) : ({ const Value t112085 = S37_53023; ({ const Value t112086[] = {o_53018, t_53019, me_53020, W8_53021, Value(true)}; invoke(t112085, NM(639), SITE(74818), t112086, uint32_t(5)); }); }); }); }); truthy(t112089) ? t112089 : null; });
}
// shoulder 24962
Value w8107(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(608), {listed({Value(0.08), Value(0.2)}), G.E_858, Value(0.06)});
}
// creep 25030
Value w8153(const Call& c) { Globals& G = *now_; (void)c;     Value t_53841 = c[0]; 
return made(SHAPE(1406), {Value(0.2), Value(((-num(G.PI3_849)) / 2.0)), Value(1.0), listed({Value(0.3), Value((0.16 + (0.05 * num(({ const Value t114738[] = {Value((num(t_53841) * 5.0))}; call(G.sin2_844, undefined, t114738, uint32_t(1)); })))))}), listed({Value(0.26), Value(0.04)}), listed({listed({Value(0.12), Value((-0.74))}), listed({Value((-0.02)), Value((-0.72))})}), Value((-0.1))});
}
// paintOf 30853
Value w8408(const Call& c) { (void)c;     Value K_54808 = c[0]; 
return Value(function(w8409, "", 1, {K_54808}, 2));
}
// flight 34569
Value w8473(const Call& c) { (void)c;     Value u0_55001 = c[0]; Value up1_55002 = c[1]; Value high4_55003 = c[2]; 
return Value(({ double t118070 = std::sqrt(((2.0 * num(high4_55003)) / 1.62)); (t118070 + std::sqrt(((2.0 * (num(add(high4_55003, u0_55001)) - num(up1_55002))) / 1.62))); }));
}
// function 35635
static Sleeper g8502(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55095 = c[0]; 
Value s2_55096 = ({ const Value t118693 = S37_55095; ({ const Value t118694[] = {TX(12), TX(9)}; invoke(t118693, NM(919), SITE(80714), t118694, uint32_t(2)); }); }); Value a2_55097 = ({ const Value t118695 = S37_55095; ({ const Value t118696[] = {({ const Value t118697 = S37_55095; ({ const Value t118698[] = {TX(672), TX(886), TX(39)}; invoke(t118697, NM(919), SITE(80715), t118698, uint32_t(3)); }); }), s2_55096}; invoke(t118695, NM(920), SITE(80716), t118696, uint32_t(2)); }); }); Value b_55098 = ({ const Value t118699 = S37_55095; ({ const Value t118700[] = {TX(1226), get(a2_55097, NM(7), SITE(80717)), add(get(S37_55095, NM(108), SITE(80718)), Value(0.08)), made(SHAPE(257), {({ const Value t118701 = S37_55095; ({ const Value t118702[] = {TX(430), TX(940), TX(80), TX(835)}; invoke(t118701, NM(919), SITE(80719), t118702, uint32_t(4)); }); }), ({ const Value t118703 = S37_55095; ({ const Value t118704[] = {Value(0.4)}; invoke(t118703, NM(221), SITE(80720), t118704, uint32_t(1)); }); })})}; invoke(t118699, NM(927), SITE(80721), t118700, uint32_t(4)); }); });
(void)({ const double t118705 = 4.0; set(a2_55097, NM(143), Value(t118705), SITE(80722)); t118705; });
(void)({ const Value t118708 = ({ const Value t118706 = S37_55095; ({ const Value t118707[] = {TX(80), TX(430)}; invoke(t118706, NM(919), SITE(80723), t118707, uint32_t(2)); }); }); set(a2_55097, NM(144), t118708, SITE(80724)); t118708; });
(void)({ const double t118709 = 1.0; set(a2_55097, NM(141), Value(t118709), SITE(80725)); t118709; });
Value roll4_55099 = Value(function(w8503, "roll4", 2, {a2_55097, b_55098, S37_55095}, 0));
if (truthy(({ const Value t118710 = S37_55095; ({ const Value t118711[] = {Value(0.3)}; invoke(t118710, NM(221), SITE(80726), t118711, uint32_t(1)); }); }))) {
(void)({ const Value t118712 = S37_55095; ({ const Value t118713[] = {TX(949), Value((-20.0)), a2_55097}; invoke(t118712, NM(902), SITE(80727), t118713, uint32_t(3)); }); });
}
(void)(co_await Each{({ const Value t118714[] = {get(S37_55095, NM(7), SITE(80728))}; call(roll4_55099, undefined, t118714, uint32_t(1)); })});
(void)({ const double t118715 = 0.0; set(a2_55097, NM(458), Value(t118715), SITE(80729)); t118715; });
(void)(co_await Each{({ const Value t118716 = a2_55097; ({ const Value t118717[] = {TX(60), Value(1.0)}; invoke(t118716, NM(922), SITE(80730), t118717, uint32_t(2)); }); })});
(void)({ const Value t118718 = a2_55097; const Value t118720 = get(t118718, NM(7), SITE(80731)); const Value t118721 = add(t118720, Value(0.5)); set(t118718, NM(7), t118721, SITE(80732)); t118721; });
(void)(co_await Each{({ const Value t118722 = a2_55097; ({ const Value t118723[] = {TX(674), ({ const Value t118724 = S37_55095; ({ const Value t118725[] = {Value(6.0), Value(10.0)}; invoke(t118724, NM(115), SITE(80733), t118725, uint32_t(2)); }); }), made(SHAPE(104), {TX(814)})}; invoke(t118722, NM(922), SITE(80734), t118723, uint32_t(3)); }); })});
if (truthy(({ const Value t118726 = S37_55095; ({ const Value t118727[] = {Value(0.4)}; invoke(t118726, NM(221), SITE(80735), t118727, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t118728 = a2_55097; ({ const Value t118729[] = {TX(1115), ({ const Value t118730 = S37_55095; ({ const Value t118731[] = {Value(5.0), Value(12.0)}; invoke(t118730, NM(115), SITE(80736), t118731, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value((-1.0))})}; invoke(t118728, NM(922), SITE(80737), t118729, uint32_t(3)); }); })});
(void)({ const Value t118732 = S37_55095; ({ const Value t118733[] = {TX(2101), Value((-26.0)), a2_55097}; invoke(t118732, NM(902), SITE(80738), t118733, uint32_t(3)); }); });
}
}
if (truthy(({ const Value t118734 = S37_55095; ({ const Value t118735[] = {Value(0.3)}; invoke(t118734, NM(221), SITE(80739), t118735, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t118736 = a2_55097; ({ const Value t118737[] = {TX(675), Value(7.0), made(SHAPE(104), {TX(1036)})}; invoke(t118736, NM(922), SITE(80740), t118737, uint32_t(3)); }); })});
}
(void)({ const Value t118738 = get(b_55098, NM(7), SITE(80741)); set(a2_55097, NM(7), t118738, SITE(80742)); t118738; });
(void)(co_await Each{({ const Value t118739[] = {(equal(s2_55096, TX(12)) ? add(element(get(S37_55095, NM(322), SITE(80743)), 1.0), Value(3.0)) : Value((num(element(get(S37_55095, NM(322), SITE(80744)), 0.0)) - 3.0)))}; call(roll4_55099, undefined, t118739, uint32_t(1)); })});
co_return undefined;
}
Value w8502(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8502(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35825
static Sleeper g8516(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55134 = c[0]; 
Value a2_55135 = ({ const Value t119087 = S37_55134; ({ const Value t119088[] = {TX(684)}; invoke(t119087, NM(920), SITE(80989), t119088, uint32_t(1)); }); }); Value n3_55136 = ({ const Value t119089 = S37_55134; ({ const Value t119090[] = {Value(1.0), Value(2.0), Value(3.0), Value(5.0)}; invoke(t119089, NM(919), SITE(80990), t119090, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119091 = a2_55135; ({ const Value t119092[] = {get(S37_55134, NM(7), SITE(80991)), get(S37_55134, NM(108), SITE(80992))}; invoke(t119091, NM(918), SITE(80993), t119092, uint32_t(2)); }); })});
{ double i_55137 = 0.0;
for (; less(Value(i_55137), n3_55136, 0); (i_55137 = (i_55137 + 1.0))) {
{
(void)({ const Value t119094 = S37_55134; ({ const Value t119095[] = {TX(1016), Value((-14.0)), a2_55135, Value(1.0)}; invoke(t119094, NM(902), SITE(80994), t119095, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t119096 = a2_55135; ({ const Value t119097[] = {TX(1016), Value(2.0)}; invoke(t119096, NM(922), SITE(80995), t119097, uint32_t(2)); }); })});
}
} }
if (less(n3_55136, Value(3.0), 1)) {
(void)(co_await Each{({ const Value t119098 = a2_55135; ({ const Value t119099[] = {TX(926), Value(1.6)}; invoke(t119098, NM(922), SITE(80996), t119099, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t119100 = a2_55135; ({ const Value t119101[] = {TX(692), Value(1.4), made(SHAPE(107), {TX(781), TX(80)})}; invoke(t119100, NM(922), SITE(80997), t119101, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t119102 = a2_55135; invoke(t119102, NM(924), SITE(80998), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8516(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8516(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36132
static Sleeper g8552(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55234 = c[0]; 
Value a2_55235 = ({ const Value t119735 = S37_55234; ({ const Value t119736[] = {TX(987), ({ const Value t119737 = S37_55234; ({ const Value t119738[] = {TX(12), TX(9)}; invoke(t119737, NM(919), SITE(81437), t119738, uint32_t(2)); }); })}; invoke(t119735, NM(920), SITE(81438), t119736, uint32_t(2)); }); });
(void)({ const Value t119739 = TX(510); set(a2_55235, NM(57), t119739, SITE(81439)); t119739; });
(void)(co_await Each{({ const Value t119740 = a2_55235; ({ const Value t119741[] = {Value((num(get(S37_55234, NM(7), SITE(81440))) - 1.0)), get(S37_55234, NM(108), SITE(81441))}; invoke(t119740, NM(918), SITE(81442), t119741, uint32_t(2)); }); })});
Value t_55236 = ({ const Value t119742 = S37_55234; ({ const Value t119743[] = {TX(6745), add(get(S37_55234, NM(7), SITE(81443)), Value(0.4)), get(S37_55234, NM(108), SITE(81444))}; invoke(t119742, NM(927), SITE(81445), t119743, uint32_t(3)); }); });
(void)({ const Value t119744 = ({ 0.0; undefined; }); set(a2_55235, NM(57), t119744, SITE(81446)); t119744; });
{ double i_55237 = 0.0;
for (; (i_55237 < 4.0); (i_55237 = (i_55237 + 1.0))) {
{
(void)(co_await Each{({ const Value t119746 = a2_55235; ({ const Value t119747[] = {TX(1115), ({ const Value t119748 = S37_55234; ({ const Value t119749[] = {Value(4.0), Value(7.0)}; invoke(t119748, NM(115), SITE(81447), t119749, uint32_t(2)); }); }), made(SHAPE(210), {TX(1126), Value(1.0)})}; invoke(t119746, NM(922), SITE(81448), t119747, uint32_t(3)); }); })});
(void)({ const Value t119750 = S37_55234; ({ const Value t119751[] = {({ const Value t119752 = S37_55234; ({ const Value t119753[] = {TX(3938), TX(2101), TX(2865), TX(1210)}; invoke(t119752, NM(919), SITE(81449), t119753, uint32_t(4)); }); }), Value((-20.0)), a2_55235}; invoke(t119750, NM(902), SITE(81450), t119751, uint32_t(3)); }); });
if (truthy(({ const Value t119754 = S37_55234; ({ const Value t119755[] = {Value(0.3)}; invoke(t119754, NM(221), SITE(81451), t119755, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t119756 = a2_55235; ({ const Value t119757[] = {TX(682), Value(2.5)}; invoke(t119756, NM(922), SITE(81452), t119757, uint32_t(2)); }); })});
}
}
} }
(void)(co_await Each{({ const Value t119758 = a2_55235; ({ const Value t119759[] = {TX(788), Value(1.4)}; invoke(t119758, NM(922), SITE(81453), t119759, uint32_t(2)); }); })});
(void)({ const bool t119760 = true; set(t_55236, NM(928), Value(t119760), SITE(81454)); t119760; });
(void)({ const Value t119761 = TX(6745); set(a2_55235, NM(57), t119761, SITE(81455)); t119761; });
(void)({ const Value t119762 = TX(919); set(a2_55235, NM(458), t119762, SITE(81456)); t119762; });
(void)(co_await Each{({ const Value t119763 = a2_55235; invoke(t119763, NM(924), SITE(81457), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8552(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8552(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36293
static Sleeper g8569(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55278 = c[0]; 
Value a2_55279 = ({ const Value t120076 = S37_55278; ({ const Value t120077[] = {TX(684), ({ const Value t120078 = S37_55278; ({ const Value t120079[] = {TX(12), TX(9)}; invoke(t120078, NM(919), SITE(81677), t120079, uint32_t(2)); }); })}; invoke(t120076, NM(920), SITE(81678), t120077, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t120080 = a2_55279; ({ const Value t120081[] = {Value((num(get(get(S37_55278, NM(929), SITE(81679)), NM(861), SITE(81680))) - 1.4)), get(G.Z_1125, NM(341), SITE(81681)), made(SHAPE(191), {Value(true)})}; invoke(t120080, NM(918), SITE(81682), t120081, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120082 = a2_55279; ({ const Value t120083[] = {TX(708), ({ const Value t120084 = S37_55278; ({ const Value t120085[] = {Value(2.0), Value(5.0)}; invoke(t120084, NM(115), SITE(81683), t120085, uint32_t(2)); }); })}; invoke(t120082, NM(922), SITE(81684), t120083, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120086 = a2_55279; ({ const Value t120087[] = {({ const Value t120088 = S37_55278; ({ const Value t120089[] = {Value(18.0), Value(40.0)}; invoke(t120088, NM(115), SITE(81685), t120089, uint32_t(2)); }); }), made(SHAPE(1437), {Value(true), Value(true)})}; invoke(t120086, NM(360), SITE(81686), t120087, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120090 = a2_55279; ({ const Value t120091[] = {TX(730), Value(3.0)}; invoke(t120090, NM(922), SITE(81687), t120091, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120092 = a2_55279; ({ const Value t120093[] = {TX(60), Value(1.0)}; invoke(t120092, NM(922), SITE(81688), t120093, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t120094 = a2_55279; ({ const Value t120095[] = {Value(0.0), made(SHAPE(181), {Value(1.0)})}; invoke(t120094, NM(924), SITE(81689), t120095, uint32_t(2)); }); })});
co_return undefined;
}
Value w8569(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8569(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36994
Value w8581(const Call& c) { (void)c;   const Value s2_55322 = c.fn->held_()[0];  Value i_55323 = c[0]; 
return ({ const Value t120172[] = {({ const Value t120173 = s2_55322; ({ const Value t120174[] = {i_55323, add(i_55323, Value(2.0))}; invoke(t120173, NM(211), SITE(81752), t120174, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(81751)), undefined, t120172, uint32_t(2)); });
}
// function 37118
Value w8589(const Call& c) { (void)c;   const Value R3_55363 = c.fn->held_()[0];   
return Value(less(get(R3_55363, NM(371), SITE(81893)), Value(0.05), 0));
}
// function 37739
Value w8667(const Call& c) { (void)c;     Value a2_55615 = c[0]; 
return Value((((!truthy(get(a2_55615, NM(936), SITE(82729))) && !truthy(get(a2_55615, NM(952), SITE(82730)))) && !truthy(get(a2_55615, NM(431), SITE(82731)))) && !truthy(get(a2_55615, NM(928), SITE(82732)))));
}
// function 38036
Value w8737(const Call& c) { (void)c;   const Value K_55837 = c.fn->held_()[0]; const Value P14_55839 = c.fn->held_()[1]; const Value a2_55848 = c.fn->held_()[2];   
return f1492(K_55837, P14_55839, a2_55848);
}
// cooler 38284
Value w8776(const Call& c) { Globals& G = *now_; (void)c;     Value K_56083 = c[0]; Value a2_56084 = c[1]; Value x_56085 = c[2]; Value y_56086 = c[3]; Value m3_56087 = c[4]; Value t_56088 = c[5]; Value line8_56089 = c[6]; 
Value P14_56090 = ({ const Value t122143[] = {K_56083, a2_56084, x_56085, y_56086, m3_56087, line8_56089}; call(G.pen2_1184, undefined, t122143, uint32_t(6)); });
(void)({ const Value t122144 = P14_56090; ({ const Value t122145[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t122146[] = {({ const Value t122147 = get(a2_56084, NM(149), SITE(83418)); truthy(t122147) ? t122147 : TX(829); })}; call(t_56088, undefined, t122146, uint32_t(1)); })}; invoke(t122144, NM(82), SITE(83419), t122145, uint32_t(5)); }); });
(void)({ const Value t122148 = P14_56090; ({ const Value t122149[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t122150[] = {TX(993)}; call(t_56088, undefined, t122150, uint32_t(1)); })}; invoke(t122148, NM(82), SITE(83420), t122149, uint32_t(5)); }); });
return undefined;
}
// ladder 38322
Value w8790(const Call& c) { Globals& G = *now_; (void)c;     Value K_56187 = c[0]; Value a2_56188 = c[1]; Value x_56189 = c[2]; Value y_56190 = c[3]; Value m3_56191 = c[4]; Value t_56192 = c[5]; 
Value P14_56193 = ({ const Value t122230[] = {K_56187, a2_56188, x_56189, y_56190, m3_56191}; call(G.pen2_1184, undefined, t122230, uint32_t(5)); }); Value q2_56194 = ({ const Value t122231[] = {TX(1058)}; call(t_56192, undefined, t122231, uint32_t(1)); });
(void)({ const Value t122232 = P14_56193; ({ const Value t122233[] = {listed({listed({Value((-0.5)), Value(0.0)}), listed({Value(0.1), Value(3.2)})}), q2_56194, Value(0.05)}; invoke(t122232, NM(48), SITE(83449), t122233, uint32_t(3)); }); });
(void)({ const Value t122234 = P14_56193; ({ const Value t122235[] = {listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.35), Value(3.2)})}), q2_56194, Value(0.05)}; invoke(t122234, NM(48), SITE(83450), t122235, uint32_t(3)); }); });
{ double i_56195 = 1.0;
for (; (i_56195 < 10.0); (i_56195 = (i_56195 + 1.0))) {
(void)({ const Value t122237 = P14_56193; ({ const Value t122238[] = {listed({listed({Value(((-0.5) + (i_56195 * 0.06))), Value((i_56195 * 0.32))}), listed({Value(((-0.2) + (i_56195 * 0.055))), Value((i_56195 * 0.32))})}), q2_56194}; invoke(t122237, NM(48), SITE(83451), t122238, uint32_t(2)); }); });
} }
return undefined;
}
// constructor 40038
Value w8877(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t123614 = Value(array()); set(self, NM(270), t123614, SITE(84537)); t123614; });
return self;
}
// function 41326
Value w8902(const Call& c) { (void)c;   const Value r_56841 = c.fn->held_()[0];   
return listed({Value((num(call(r_56841, undefined, nullptr, uint32_t(0))) * 6.0)), Value((num(call(r_56841, undefined, nullptr, uint32_t(0))) * 6.0)), add(Value(0.6), call(r_56841, undefined, nullptr, uint32_t(0))), add(Value(0.6), call(r_56841, undefined, nullptr, uint32_t(0)))});
}
// function 41478
Value w8919(const Call& c) { (void)c;   const Value v_56942 = c.fn->held_()[0];  Value p_56943 = c[0]; 
return Value(equal(get(p_56943, NM(128), SITE(84720)), v_56942));
}
// function 46333
Value w9121(const Call& c) { (void)c;     Value v_57330 = c[0]; 
return Value((1.0 - ((1.0 - num(v_57330)) * 0.8)));
}
// perlin 46665
Value w9190(const Call& c) { Globals& G = *now_; (void)c;     Value P14_57684 = c[0]; Value seed2_57685 = c[1]; 
Value g_57686 = ({ const Value t125468[] = {Value(((num(P14_57684) * num(P14_57684)) * 2.0))}; construct(global(NM(510), SITE(85410)), t125468, uint32_t(1)); });
{ double i_57687 = 0.0;
for (; ({ double t125470 = i_57687; (t125470 < (num(P14_57684) * num(P14_57684))); }); (i_57687 = (i_57687 + 1.0))) {
{
double a2_57688 = ({ double t125472 = G.TAU23_1366; (t125472 * num(({ const Value t125471[] = {seed2_57685, P14_57684, Value(i_57687)}; call(G.hash_224, undefined, t125471, uint32_t(3)); }))); });
(void)({ const double t125473 = std::cos(a2_57688); put(g_57686, Value((i_57687 * 2.0)), Value(t125473)); t125473; });
(void)({ const double t125474 = std::sin(a2_57688); put(g_57686, Value(((i_57687 * 2.0) + 1.0)), Value(t125474)); t125474; });
}
} }
return Value(function(w9191, "", 2, {P14_57684, g_57686}, 2));
}
// rad 47287
Value w9247(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58246 = c[0]; Value ph_58247 = c[1]; Value r_58248 = c[2]; 
Value a2_58249 = ({ const Value t126171[] = {Value((-0.3)), Value(0.3)}; call(r_58248, undefined, t126171, uint32_t(2)); }); double ca_58250 = std::cos(num(a2_58249)); double sa_58251 = std::sin(num(a2_58249)); Value k_58252 = ({ const Value t126172[] = {Value(1.6), Value(2.4)}; call(r_58248, undefined, t126172, uint32_t(2)); }); Value s0_58253 = ({ const Value t126173[] = {s2_58246, Value(7.0)}; call(G.hash_224, undefined, t126173, uint32_t(2)); }); Value s1_58254 = ({ const Value t126174[] = {s2_58246, Value(8.0)}; call(G.hash_224, undefined, t126174, uint32_t(2)); }); double feather2_58255 = ({ Value t126176 = ({ const Value t126175[] = {Value(0.6), Value(1.3)}; call(r_58248, undefined, t126175, uint32_t(2)); }); (num(t126176) * (less(call(r_58248, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? 1.0 : (-1.0))); });
return Value(function(w9248, "", 3, {s0_58253, s1_58254, Value(sa_58251), Value(ca_58250), k_58252, s2_58246, ph_58247, Value(feather2_58255)}, 2));
}
// function 51746
Value w9563(const Call& c) { (void)c;     Value p2_60317 = c[0]; 
(void)({ const Value t131490 = p2_60317; ({ const Value t131491[] = {Value((-0.165)), Value((-0.165)), Value(0.33), Value(0.33), TX(7029), Value(1.0)}; invoke(t131490, NM(126), SITE(89790), t131491, uint32_t(6)); }); });
(void)({ const Value t131492 = p2_60317; ({ const Value t131493[] = {Value((-0.145)), Value((-0.145)), Value(0.29), Value(0.29), TX(4674), TX(4000), Value(0.01), Value(0.012)}; invoke(t131492, NM(126), SITE(89791), t131493, uint32_t(8)); }); });
(void)({ const Value t131494 = p2_60317; ({ const Value t131495[] = {Value(0.05), Value((-0.06)), Value(0.035), Value(0.02), TX(7090), Value(0.0)}; invoke(t131494, NM(216), SITE(89792), t131495, uint32_t(6)); }); });
return undefined;
}
// head2 51789
Value w9569(const Call& c) { Globals& G = *now_; (void)c;     Value p_60335 = c[0]; Value s2_60336 = c[1]; Value f3_60337 = c[2]; Value d_60338 = c[3]; Value w_60339 = c[4]; 
(void)({ const Value t131536 = p_60335; ({ const Value t131537[] = {TX(7108), f3_60337}; invoke(t131536, NM(217), SITE(89818), t131537, uint32_t(2)); }); });
(void)({ const Value t131538 = p_60335; ({ const Value t131539[] = {TX(7109), w_60339, Value(0.0)}; invoke(t131538, NM(217), SITE(89819), t131539, uint32_t(3)); }); });
(void)({ const Value t131540 = p_60335; ({ const Value t131541[] = {Value(0.205), Value(0.008), Value(0.018), Value(0.014), G.BLACK5_1499, Value(0.0)}; invoke(t131540, NM(216), SITE(89820), t131541, uint32_t(6)); }); });
(void)({ const Value t131542 = p_60335; ({ const Value t131543[] = {(truthy(({ const bool t131544 = equal(get(s2_60336, NM(1713), SITE(89821)), TX(62)); t131544 ? Value(t131544) : get(s2_60336, NM(797), SITE(89822)); })) ? TX(7110) : TX(7111)), d_60338}; invoke(t131542, NM(217), SITE(89823), t131543, uint32_t(2)); }); });
if (truthy(({ const Value t131545 = get(s2_60336, NM(805), SITE(89824)); truthy(t131545) ? t131545 : get(s2_60336, NM(1713), SITE(89825)); }))) {
(void)({ const Value t131546 = p_60335; ({ const Value t131547[] = {Value(0.075), Value(0.052), Value(0.013), G.BLACK5_1499, Value(0.0)}; invoke(t131546, NM(112), SITE(89826), t131547, uint32_t(5)); }); });
} else {
(void)({ const Value t131548 = p_60335; ({ const Value t131549[] = {listed({listed({Value(0.055), Value(0.05)}), listed({Value(0.095), Value(0.048)})}), G.BLACK5_1499, Value(0.009)}; invoke(t131548, NM(183), SITE(89827), t131549, uint32_t(3)); }); });
}
if (truthy(get(s2_60336, NM(2947), SITE(89828)))) {
(void)({ const Value t131550 = p_60335; ({ const Value t131551[] = {TX(7112), TX(7113), Value(0.0)}; invoke(t131550, NM(217), SITE(89829), t131551, uint32_t(3)); }); });
}
if (truthy(get(s2_60336, NM(1977), SITE(89830)))) {
(void)({ const Value t131552 = p_60335; ({ const Value t131553[] = {Value(0.17), Value((-0.045)), Value(function(w9570, "", 1, {}, 2)), Value(1.3)}; invoke(t131552, NM(431), SITE(89831), t131553, uint32_t(4)); }); });
}
if (truthy(get(s2_60336, NM(2286), SITE(89832)))) {
(void)({ const Value t131554 = p_60335; ({ const Value t131555[] = {listed({listed({Value(0.05), Value(0.085)}), listed({Value(0.1), Value(0.075)})}), d_60338, Value(0.012)}; invoke(t131554, NM(183), SITE(89833), t131555, uint32_t(3)); }); });
}
return undefined;
}
// due2 52770
double f9659(double i_60596, Value e_60593, Value rnd5_60590) { 
double n3_60597 = 0.0;
while (less(element(e_60593, i_60596), Value(0.0), 1)) {
{
(void)({ const Value t132098 = e_60593; const Value t132099 = Value(i_60596); const Value t132100 = element(t132098, t132099); const double t132101 = (num(t132100) - (0.3 - (0.72 * std::log((1.0 - (0.985 * num(call(rnd5_60590, undefined, nullptr, uint32_t(0))))))))); put(t132098, t132099, Value(t132101)); t132101; });
(n3_60597 = (n3_60597 + 1.0));
}
}
return Jmin(n3_60597, 12.0);
}
// lin1 53491
Value w9686(const Call& c) { (void)c;     Value v_60788 = c[0]; 
return Value((less((v_60788 = Value((num(v_60788) / 255.0))), Value(0.04045), 2) ? (num(v_60788) / 12.92) : Jpow((num(add(v_60788, Value(0.055))) / 1.055), 2.4)));
}
// set2 54844
Value w9780(const Call& c) { (void)c;     Value n3_61288 = c[0]; Value f3_61289 = c[1]; 
return ({ const Value t133412 = global(NM(154), SITE(91015)); ({ const Value t133413[] = {made(SHAPE(11), {n3_61288}), Value(function(w9781, "", 2, {f3_61289}, 2))}; invoke(t133412, NM(100), SITE(91016), t133413, uint32_t(2)); }); });
}
// spread 54953
Value w9793(const Call& c) { Globals& G = *now_; (void)c;     Value seed2_61338 = c[0]; Value i_61339 = c[1]; Value k_61340 = c[2]; 
Value a2_61341 = ({ Value t133558 = ({ double t133556 = (num(i_61339) * 0.6180339887); add(Value(t133556), ({ const Value t133555[] = {seed2_61338, Value(966.0), k_61340}; call(G.hash_224, undefined, t133555, uint32_t(3)); })); }); add(t133558, Value((0.07 * (num(({ const Value t133557[] = {seed2_61338, Value(967.0), i_61339}; call(G.hash_224, undefined, t133557, uint32_t(3)); })) - 0.5)))); });
return Value((num(a2_61341) - std::floor(num(a2_61341))));
}
// villa 59382
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K_61492 = c[0]; Value i_61493 = c[1]; Value T4_61494 = c[2]; 
Value A3_61495 = ({ const Value t133832[] = {K_61492, i_61493, T4_61494, Value(20.0)}; call(G.across_1766, undefined, t133832, uint32_t(4)); });
if (!truthy(A3_61495)) {
return undefined;
}
Value P14_61496 = ({ const Value t133833[] = {K_61492, ({ Obj* t133834 = object(2); copyInto(t133834, get(A3_61495, NM(830), SITE(91237))); t133834->put(NM(235), Value((num(get(get(A3_61495, NM(830), SITE(91238)), NM(235), SITE(91239))) * 1.15))); Value{t133834}; }), made(SHAPE(183), {Value((less(({ const Value t133835 = T4_61494; ({ const Value t133836[] = {Value(1.0)}; invoke(t133835, NM(126), SITE(91240), t133836, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit2_1771, undefined, t133833, uint32_t(3)); }); Value q2_61497 = ({ Value t133839 = G.SKIN4_1761; element(t133839, double(i32((num(({ const Value t133837 = T4_61494; ({ const Value t133838[] = {Value(2.0)}; invoke(t133837, NM(126), SITE(91241), t133838, uint32_t(1)); }); })) * 6.0)) | i32(0.0))); }); Value w_61498 = listed({Value(226.0), Value(220.0), Value(204.0)});
(void)({ const Value t133840 = P14_61496; ({ const Value t133841[] = {Value((-46.0)), Value((-2.0)), Value(92.0), Value(5.0), G.STONE2_1763}; invoke(t133840, NM(82), SITE(91242), t133841, uint32_t(5)); }); });
(void)({ const Value t133842 = P14_61496; ({ const Value t133843[] = {Value((-38.0)), Value(3.0), Value(76.0), Value(5.0), listed({Value(164.0), Value(158.0), Value(144.0)})}; invoke(t133842, NM(82), SITE(91243), t133843, uint32_t(5)); }); });
(void)({ const Value t133844 = P14_61496; ({ const Value t133845[] = {listed({listed({listed({Value((-7.0)), Value((-1.0))}), listed({Value(0.0), Value(8.0)}), listed({Value(7.0), Value((-1.0))})})}), w_61498, Value(Jmax(1.0, (0.8 * num(get(P14_61496, NM(235), SITE(91244))))))}; invoke(t133844, NM(246), SITE(91245), t133845, uint32_t(3)); }); });
(void)({ const Value t133846 = P14_61496; ({ const Value t133847[] = {Value((-20.0)), Value(8.0), Value(40.0), Value(13.0), q2_61497}; invoke(t133846, NM(82), SITE(91246), t133847, uint32_t(5)); }); });
(void)({ const Value t133848 = P14_61496; ({ const Value t133849[] = {Value((-18.0)), Value(13.4), Value(9.0), Value(2.0), Value(4.1), Value(4.0), Value(1.5), Value(2.4), get(i_61493, NM(106), SITE(91247))}; invoke(t133848, NM(254), SITE(91248), t133849, uint32_t(9)); }); });
(void)({ const Value t133850 = P14_61496; ({ const Value t133851[] = {Value((-18.0)), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61493, NM(106), SITE(91249)), Value(3.0))}; invoke(t133850, NM(254), SITE(91250), t133851, uint32_t(9)); }); });
(void)({ const Value t133852 = P14_61496; ({ const Value t133853[] = {Value(10.7), Value(9.4), Value(2.0), Value(1.0), Value(4.1), Value(0.0), Value(1.5), Value(2.4), add(get(i_61493, NM(106), SITE(91251)), Value(4.0))}; invoke(t133852, NM(254), SITE(91252), t133853, uint32_t(9)); }); });
(void)({ const Value t133854 = P14_61496; ({ const Value t133855[] = {listed({listed({Value((-21.0)), Value(21.0)}), listed({Value((-18.0)), Value(24.4)}), listed({Value(18.0), Value(24.4)}), listed({Value(21.0), Value(21.0)})}), ({ const Value t133856 = P14_61496; ({ const Value t133857[] = {G.TERRA_1762}; invoke(t133856, NM(249), SITE(91253), t133857, uint32_t(1)); }); })}; invoke(t133854, NM(245), SITE(91254), t133855, uint32_t(2)); }); });
(void)({ const Value t133858 = P14_61496; ({ const Value t133859[] = {Value((-6.0)), Value(24.0), Value(12.0), Value(4.0), q2_61497}; invoke(t133858, NM(82), SITE(91255), t133859, uint32_t(5)); }); });
(void)({ const Value t133860 = P14_61496; ({ const Value t133861[] = {listed({listed({Value((-7.0)), Value(28.0)}), listed({Value(0.0), Value(30.6)}), listed({Value(7.0), Value(28.0)})}), ({ const Value t133862 = P14_61496; ({ const Value t133863[] = {G.TERRA_1762}; invoke(t133862, NM(249), SITE(91256), t133863, uint32_t(1)); }); })}; invoke(t133860, NM(245), SITE(91257), t133861, uint32_t(2)); }); });
{ double e_61499 = 0.0;
for (; (e_61499 < 5.0); (e_61499 = (e_61499 + 1.0))) {
(void)({ const Value t133865 = P14_61496; ({ const Value t133866[] = {listed({listed({Value(((-7.0) + (e_61499 * 3.0))), Value(8.0)}), listed({Value(((-7.0) + (e_61499 * 3.0))), Value(10.6)}), listed({Value(((-5.8) + (e_61499 * 3.0))), Value(11.8)}), listed({Value(((-4.6) + (e_61499 * 3.0))), Value(10.6)}), listed({Value(((-4.6) + (e_61499 * 3.0))), Value(8.0)})}), listed({Value(92.0), Value(78.0), Value(68.0)}), Value(false)}; invoke(t133865, NM(245), SITE(91258), t133866, uint32_t(3)); }); });
} }
(void)({ const Value t133867 = P14_61496; ({ const Value t133868[] = {listed({listed({listed({Value((-46.0)), Value(4.2)}), listed({Value(46.0), Value(4.2)})}), listed({listed({Value((-38.0)), Value(9.0)}), listed({Value((-21.0)), Value(9.0)})}), listed({listed({Value(21.0), Value(9.0)}), listed({Value(38.0), Value(9.0)})})}), w_61498, Value(1.0)}; invoke(t133867, NM(246), SITE(91259), t133868, uint32_t(3)); }); });
for (Walk t133869(listed({listed({Value((-42.0)), Value(17.0)}), listed({Value((-36.0)), Value(20.0)}), listed({Value((-30.0)), Value(15.0)}), listed({Value(28.0), Value(18.0)}), listed({Value(33.0), Value(21.0)}), listed({Value(39.0), Value(15.0)})})); t133869.next();) { const Value t133870 = listOf(t133869.now()); Value a2_61500 = element(t133870, 0.0); Value h4_61501 = element(t133870, 1.0);
(void)({ const Value t133871[] = {P14_61496, a2_61500, Value(7.0), h4_61501, Value(double(i32(num(a2_61500)) & i32(3.0)))}; call(G.cypress_1769, undefined, t133871, uint32_t(5)); });
}
for (Walk t133872(listed({Value((-25.0)), Value(24.0)})); t133872.next();) { Value a2_61502 = t133872.now();
(void)({ const Value t133873[] = {P14_61496, a2_61502, Value(8.0), Value(9.0), Value(double(i32(num(a2_61502)) & i32(7.0)))}; call(G.palm_1770, undefined, t133873, uint32_t(5)); });
}
(void)({ const Value t133874 = P14_61496; ({ const Value t133875[] = {Value((-58.0)), Value(0.0), Value(20.0), TX(82), Value(1.0)}; invoke(t133874, NM(261), SITE(91260), t133875, uint32_t(5)); }); });
(void)({ const Value t133876 = P14_61496; ({ const Value t133877[] = {Value(56.0), Value(0.0), Value(23.0), TX(82), Value(3.0)}; invoke(t133876, NM(261), SITE(91261), t133877, uint32_t(5)); }); });
(void)({ const Value t133878 = P14_61496; ({ const Value t133879[] = {listed({listed({Value((-20.0)), Value(8.0)}), listed({Value((-20.0)), Value(21.0)}), listed({Value(20.0), Value(21.0)}), listed({Value(20.0), Value(8.0)})}), Value(0.42), Value(0.1)}; invoke(t133878, NM(252), SITE(91262), t133879, uint32_t(3)); }); });
{ double e_61503 = 0.0;
for (; (e_61503 < 8.0); (e_61503 = (e_61503 + 1.0))) {
(void)({ const Value t133881 = P14_61496; ({ const Value t133882[] = {Value(((-42.0) + (e_61503 * 12.0))), Value(6.0), Value(1.5), G.WARM4_392, Value(0.9)}; invoke(t133881, NM(257), SITE(91263), t133882, uint32_t(5)); }); });
} }
(void)({ const Value t133883[] = {K_61492, P14_61496, Value((-46.0)), Value(46.0), Value(9.0), Value((-2.0))}; call(G.mirror_403, undefined, t133883, uint32_t(6)); });
return undefined;
}
// skijump 59910
Value w9851(const Call& c) { Globals& G = *now_; (void)c;     Value K_61814 = c[0]; Value i_61815 = c[1]; Value T4_61816 = c[2]; 
Value g_61817 = ({ const Value t134832 = K_61814; ({ const Value t134833[] = {Value(0.5), get(T4_61816, NM(235), SITE(91809))}; invoke(t134832, NM(30), SITE(91810), t134833, uint32_t(2)); }); }); Value P14_61818 = f126(K_61814, T4_61816, made(SHAPE(1274), {g_61817, Value((less(({ const Value t134834 = T4_61816; ({ const Value t134835[] = {Value(1.0)}; invoke(t134834, NM(126), SITE(91811), t134835, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value slope__61819 = ({ const Value t134836 = K_61814; ({ const Value t134837[] = {(less(get(K_61814, NM(332), SITE(91819)), Value(0.3), 1) ? ({ const Value t134838 = K_61814; ({ const Value t134839[] = {get(get(K_61814, NM(171), SITE(91812)), NM(78), SITE(91813)), listed({Value(226.0), Value(232.0), Value(238.0)}), Value((0.2 + (0.66 * num(get(get(K_61814, NM(171), SITE(91814)), NM(263), SITE(91815))))))}; invoke(t134838, NM(234), SITE(91816), t134839, uint32_t(3)); }); }) : ({ const Value t134840 = get(K_61814, NM(171), SITE(91817)); ({ const Value t134841[] = {listed({Value(120.0), Value(139.0), Value(92.0)})}; invoke(t134840, NM(267), SITE(91818), t134841, uint32_t(1)); }); }))}; invoke(t134836, NM(233), SITE(91820), t134837, uint32_t(1)); }); });
(void)({ const Value t134842 = P14_61818; ({ const Value t134843[] = {listed({listed({Value((-60.0)), Value((-8.0))}), listed({Value(0.0), Value(4.0)}), listed({Value(70.0), Value(48.0)}), listed({Value(104.0), Value(74.0)}), listed({Value(128.0), Value(76.0)}), listed({Value(150.0), Value(62.0)}), listed({Value(188.0), Value(30.0)}), listed({Value(216.0), Value(10.0)}), listed({Value(250.0), Value((-8.0))})}), ({ const Value t134844[] = {K_61814, get(i_61815, NM(108), SITE(91821)), listed({Value(74.0), Value(96.0), Value(66.0)})}; call(G.land__551, undefined, t134844, uint32_t(3)); })}; invoke(t134842, NM(245), SITE(91822), t134843, uint32_t(2)); }); });
(void)({ const Value t134845 = P14_61818; ({ const Value t134846[] = {listed({listed({Value(70.0), Value(46.0)}), listed({Value(71.0), Value(58.0)}), listed({Value(84.0), Value(70.0)}), listed({Value(96.0), Value(82.0)}), listed({Value(96.0), Value(66.0)})}), listed({Value(164.0), Value(164.0), Value(158.0)})}; invoke(t134845, NM(245), SITE(91823), t134846, uint32_t(2)); }); });
(void)({ const Value t134847 = P14_61818; ({ const Value t134848[] = {listed({listed({Value((-40.0)), Value((-3.0))}), listed({Value(6.0), Value(8.0)}), listed({Value(68.0), Value(49.0)}), listed({Value(74.0), Value(47.0)}), listed({Value(10.0), Value(3.0)}), listed({Value((-34.0)), Value((-7.0))})}), slope__61819}; invoke(t134847, NM(245), SITE(91824), t134848, uint32_t(2)); }); });
(void)({ const Value t134849 = P14_61818; ({ const Value t134850[] = {Value(120.0), Value(74.0), Value(8.0), Value(46.0), listed({Value(190.0), Value(190.0), Value(186.0)})}; invoke(t134849, NM(82), SITE(91825), t134850, uint32_t(5)); }); });
(void)({ const Value t134851 = P14_61818; ({ const Value t134852[] = {listed({listed({Value(112.0), Value(118.0)}), listed({Value(112.0), Value(126.0)}), listed({Value(134.0), Value(128.0)}), listed({Value(136.0), Value(118.0)})}), listed({Value(150.0), Value(156.0), Value(160.0)})}; invoke(t134851, NM(245), SITE(91826), t134852, uint32_t(2)); }); });
(void)({ const Value t134853 = P14_61818; ({ const Value t134854[] = {Value(114.0), Value(120.0), Value(5.0), Value(1.0), Value(4.0), Value(0.0), Value(3.0), Value(3.6), get(i_61815, NM(106), SITE(91827)), made(SHAPE(424), {Value(1.0), Value(0.9)})}; invoke(t134853, NM(254), SITE(91828), t134854, uint32_t(10)); }); });
(void)({ const Value t134855 = P14_61818; ({ const Value t134856[] = {listed({listed({Value(74.0), Value(56.0)}), listed({Value(120.0), Value(108.0)}), listed({Value(122.0), Value(116.0)}), listed({Value(116.0), Value(116.0)}), listed({Value(72.0), Value(60.0)})}), listed({Value(176.0), Value(180.0), Value(180.0)})}; invoke(t134855, NM(245), SITE(91829), t134856, uint32_t(2)); }); });
(void)({ const Value t134857 = P14_61818; ({ const Value t134858[] = {listed({listed({listed({Value(108.0), Value(74.0)}), listed({Value(108.0), Value(95.0)})}), listed({listed({Value(103.0), Value(72.0)}), listed({Value(103.0), Value(89.0)})})}), listed({Value(170.0), Value(172.0), Value(172.0)}), Value(Jmax(1.0, (1.4 * num(get(P14_61818, NM(235), SITE(91830))))))}; invoke(t134857, NM(246), SITE(91831), t134858, uint32_t(3)); }); });
(void)({ const Value t134859 = P14_61818; ({ const Value t134860[] = {Value(124.0), Value(129.0), Value(2.0), listed({Value(226.0), Value(60.0), Value(50.0)})}; invoke(t134859, NM(257), SITE(91832), t134860, uint32_t(4)); }); });
(void)({ const Value t134861 = P14_61818; ({ const Value t134862[] = {Value(120.0), Value(122.0), Value(30.0), G.WARM4_392, Value(0.3)}; invoke(t134861, NM(259), SITE(91833), t134862, uint32_t(5)); }); });
if ((less(get(K_61814, NM(332), SITE(91834)), Value(0.4), 1) && less(get(get(K_61814, NM(171), SITE(91835)), NM(352), SITE(91836)), Value((-6.0)), 1))) {
{
double u_61820 = Jmod(num(({ double t134865 = (num(get(K_61814, NM(123), SITE(91837))) / 9.0); add(Value(t134865), ({ const Value t134863 = T4_61816; ({ const Value t134864[] = {Value(6.0)}; invoke(t134863, NM(126), SITE(91838), t134864, uint32_t(1)); }); })); })), 1.0); Value v_61821 = ({ const Value t134866[] = {Value((u_61820 / 0.5))}; call(G.clamp4_220, undefined, t134866, uint32_t(1)); });
if ((u_61820 < 0.5)) {
{
Value a2_61822 = ({ const Value t134867[] = {Value(118.0), Value(20.0), v_61821}; call(G.mix3_221, undefined, t134867, uint32_t(3)); }); Value b_61823 = (less(v_61821, Value(0.45), 0) ? ({ const Value t134868[] = {Value(112.0), Value(60.0), Value((num(v_61821) / 0.45))}; call(G.mix3_221, undefined, t134868, uint32_t(3)); }) : ({ const Value t134869[] = {Value(60.0), Value(14.0), Value(Jpow(((num(v_61821) - 0.45) / 0.55), 1.4))}; call(G.mix3_221, undefined, t134869, uint32_t(3)); }));
(void)({ const Value t134870 = P14_61818; ({ const Value t134871[] = {a2_61822, b_61823, Value(1.8), Value(0.9), listed({Value(196.0), Value(70.0), Value(50.0)}), Value(false)}; invoke(t134870, NM(82), SITE(91839), t134871, uint32_t(6)); }); });
(void)({ const Value t134872 = P14_61818; ({ const Value t134873[] = {listed({listed({listed({Value((num(a2_61822) - 2.6)), Value((num(b_61823) - 0.2))}), listed({add(a2_61822, Value(2.0)), add(b_61823, Value(0.7))})})}), get(P14_61818, NM(239), SITE(91840)), Value(1.0)}; invoke(t134872, NM(246), SITE(91841), t134873, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// paddle 60090
Value w9864(const Call& c) { Globals& G = *now_; (void)c;     Value K_61923 = c[0]; Value i_61924 = c[1]; Value T4_61925 = c[2]; 
for (Walk t135167(listed({Value(0.0), Value(1.0)})); t135167.next();) { Value e_61926 = t135167.now();
{
(void)({ const Value t135168 = get(K_61923, NM(128), SITE(92060)); invoke(t135168, NM(31), SITE(92061), nullptr, uint32_t(0)); });
(void)({ const Value t135169 = G.sights2_577; ({ const Value t135170[] = {K_61923, i_61924, ({ Obj* t135171 = object(2); copyInto(t135171, T4_61925); t135171->put(NM(126), Value(function(w9865, "r", 1, {T4_61925, e_61926}, 2))); Value{t135171}; })}; invoke(t135169, NM(2973), SITE(92062), t135170, uint32_t(3)); }); });
(void)({ const Value t135172 = get(K_61923, NM(128), SITE(92063)); invoke(t135172, NM(38), SITE(92064), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// h4 60312
Value f9898(double n3_62059, Value sd_62056) { Globals& G = *now_; 
return ({ const Value t135588[] = {sd_62056, Value(n3_62059)}; call(G.hash_224, undefined, t135588, uint32_t(2)); });
}
// day2 60863
Value w9971(const Call& c) { (void)c;     Value e_62401 = c[0]; 
return Value(less(get(e_62401, NM(203), SITE(92725)), Value(0.6), 0));
}
// between2 60870
Value w9978(const Call& c) { (void)c;     Value a2_62408 = c[0]; Value b_62409 = c[1]; Value u_62410 = c[2]; 
return ({ const Value t136230 = a2_62408; ({ const Value t136231[] = {Value(function(w9979, "", 2, {b_62409, u_62410}, 2))}; invoke(t136230, NM(16), SITE(92735), t136231, uint32_t(1)); }); });
}
// species 61077
Value w9988(const Call& c) { (void)c;     Value r_62434 = c[0]; 
return (less(r_62434, Value(0.8), 0) ? listed({TX(1774), Value(10.0), Value(21.0)}) : (less(r_62434, Value(0.88), 0) ? listed({TX(105), Value(8.0), Value(16.0)}) : (less(r_62434, Value(0.94), 0) ? listed({TX(7355), Value(0.9), Value(2.0)}) : listed({TX(110), Value(0.8), Value(2.4)}))));
}
// Pk 61154
Value w10006(const Call& c) { (void)c;     Value K_62476 = c[0]; Value T4_62477 = c[1]; 
return ({ const Value t136293 = global(NM(50), SITE(92804)); ({ const Value t136294[] = {f126(K_62476, T4_62477, undefined), made(SHAPE(421), {K_62476})}; invoke(t136293, NM(427), SITE(92805), t136294, uint32_t(2)); }); });
}
// snowcat 61589
Value w10049(const Call& c) { Globals& G = *now_; (void)c;     Value K_62729 = c[0]; Value q2_62730 = c[1]; Value T4_62731 = c[2]; 
if (!truthy(({ const Value t136874[] = {K_62729}; call(G.snowy3_1855, undefined, t136874, uint32_t(1)); }))) {
return undefined;
}
Value g_62732 = (less(get(get(K_62729, NM(171), SITE(93152)), NM(352), SITE(93153)), Value((-1.0)), 0) ? ({ const Value t136875[] = {K_62729, Value(50.0), Value(2.4), Value((num(({ const Value t136876 = T4_62731; ({ const Value t136877[] = {Value(1.0)}; invoke(t136876, NM(126), SITE(93151), t136877, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136875, uint32_t(4)); }) : made(SHAPE(1611), {Value(0.0), Value(1.0)})); const Value t136881 = listOf(({ const Value t136878 = T4_62731; ({ const Value t136879[] = {({ Value t136880 = get(q2_62730, NM(77), SITE(93154)); add(t136880, get(g_62732, NM(7), SITE(93155))); })}; invoke(t136878, NM(53), SITE(93156), t136879, uint32_t(1)); }); })); Value x_62733 = element(t136881, 0.0); Value y_62734 = element(t136881, 1.0); Value P14_62735 = ({ Value t136883 = ({ Obj* t136882 = object(3); copyInto(t136882, T4_62731); t136882->put(NM(7), x_62733); t136882->put(NM(8), y_62734); Value{t136882}; }); f126(K_62729, t136883, made(SHAPE(183), {get(g_62732, NM(114), SITE(93157))})); });
(void)({ const Value t136884 = P14_62735; ({ const Value t136885[] = {listed({listed({Value((-2.7)), Value(0.1)}), listed({Value((-2.9)), Value(0.6)}), listed({Value((-2.3)), Value(1.0)}), listed({Value(2.1), Value(1.0)}), listed({Value(2.6), Value(0.6)}), listed({Value(2.3), Value(0.1)})}), listed({Value(44.0), Value(46.0), Value(50.0)})}; invoke(t136884, NM(245), SITE(93158), t136885, uint32_t(2)); }); });
(void)({ const Value t136886 = P14_62735; ({ const Value t136887[] = {Value((-2.5)), Value(0.95), Value(4.6), Value(0.55), listed({Value(186.0), Value(52.0), Value(44.0)})}; invoke(t136886, NM(82), SITE(93159), t136887, uint32_t(5)); }); });
(void)({ const Value t136888 = P14_62735; ({ const Value t136889[] = {listed({listed({Value(0.1), Value(1.5)}), listed({Value(0.1), Value(2.7)}), listed({Value(1.5), Value(2.7)}), listed({Value(2.0), Value(1.5)})}), ({ const Value t136890 = K_62729; ({ const Value t136891[] = {({ const Value t136892 = K_62729; ({ const Value t136893[] = {({ const Value t136894 = get(K_62729, NM(171), SITE(93160)); ({ const Value t136895[] = {listed({Value(70.0), Value(84.0), Value(94.0)})}; invoke(t136894, NM(267), SITE(93161), t136895, uint32_t(1)); }); }), G.WARM4_392, Value((0.4 * num(get(get(K_62729, NM(171), SITE(93162)), NM(203), SITE(93163)))))}; invoke(t136892, NM(234), SITE(93164), t136893, uint32_t(3)); }); })}; invoke(t136890, NM(233), SITE(93165), t136891, uint32_t(1)); }); })}; invoke(t136888, NM(245), SITE(93166), t136889, uint32_t(2)); }); });
(void)({ const Value t136896 = P14_62735; ({ const Value t136897[] = {listed({listed({listed({Value(2.2), Value(0.55)}), listed({Value(3.0), Value(0.6)})}), listed({listed({Value(2.1), Value(0.95)}), listed({Value(3.1), Value(1.0)})})}), listed({Value(90.0), Value(94.0), Value(98.0)}), Value(Jmax(1.0, (0.14 * num(get(P14_62735, NM(235), SITE(93167))))))}; invoke(t136896, NM(246), SITE(93168), t136897, uint32_t(3)); }); });
(void)({ const Value t136898 = P14_62735; ({ const Value t136899[] = {listed({listed({Value(2.7), Value(0.1)}), listed({Value(3.4), Value(0.3)}), listed({Value(3.5), Value(1.3)}), listed({Value(2.9), Value(1.1)})}), listed({Value(178.0), Value(182.0), Value(186.0)})}; invoke(t136898, NM(245), SITE(93169), t136899, uint32_t(2)); }); });
(void)({ const Value t136900 = P14_62735; ({ const Value t136901[] = {Value((-4.2)), Value(0.1), Value(1.3), Value(0.5), listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t136900, NM(82), SITE(93170), t136901, uint32_t(5)); }); });
(void)({ const Value t136902 = P14_62735; ({ const Value t136903[] = {Value(1.8), Value(2.8), Value(3.0), listed({Value(255.0), Value(244.0), Value(214.0)}), Value(1.0), Value(0.8)}; invoke(t136902, NM(257), SITE(93171), t136903, uint32_t(6)); }); });
(void)({ const Value t136904 = P14_62735; ({ const Value t136905[] = {Value(5.0), Value(1.2), Value(6.0), listed({Value(240.0), Value(240.0), Value(230.0)}), Value(0.3), Value(0.8)}; invoke(t136904, NM(259), SITE(93172), t136905, uint32_t(6)); }); });
return undefined;
}
// room 61925
Value w10075(const Call& c) { (void)c;      
return made(SHAPE(1614), {Value((-9.2)), Value(3.4), Value(2.55), listed({listed({Value((-8.9)), Value(0.6), Value(5.5), Value(1.75), Value(3.0)}), listed({Value((-1.4)), Value(0.6), Value(4.6), Value(1.75), Value(2.0)})}), listed({Value((-2.95)), Value(1.25), Value(2.15), TX(90)}), listed({Value(196.0), Value(158.0), Value(112.0)}), listed({Value(134.0), Value(100.0), Value(70.0)}), listed({Value(120.0), Value(82.0), Value(52.0)}), listed({Value(92.0), Value(64.0), Value(44.0)})});
}
// d 63248
Value f10182(Value q2_63415, Value K_63399, Value z_63401) { Globals& G = *now_; 
return ({ const Value t138852 = K_63399; ({ const Value t138853[] = {({ const Value t138854 = K_63399; ({ const Value t138855[] = {({ const Value t138856 = K_63399; ({ const Value t138857[] = {({ const Value t138858 = K_63399; ({ const Value t138859[] = {z_63401, ({ const Value t138860 = get(K_63399, NM(171), SITE(94333)); ({ const Value t138861[] = {({ const Value t138862 = K_63399; ({ const Value t138863[] = {q2_63415}; invoke(t138862, NM(1473), SITE(94334), t138863, uint32_t(1)); }); })}; invoke(t138860, NM(267), SITE(94335), t138861, uint32_t(1)); }); })}; invoke(t138858, NM(284), SITE(94336), t138859, uint32_t(2)); }); }), get(get(K_63399, NM(171), SITE(94337)), NM(78), SITE(94338)), Value((0.3 * num(get(get(K_63399, NM(171), SITE(94339)), NM(203), SITE(94340)))))}; invoke(t138856, NM(234), SITE(94341), t138857, uint32_t(3)); }); }), G.BLACK8_1884, Value(0.02)}; invoke(t138854, NM(234), SITE(94342), t138855, uint32_t(3)); }); })}; invoke(t138852, NM(233), SITE(94343), t138853, uint32_t(1)); }); });
}
// verse 63444
Value w10216(const Call& c) { Globals& G = *now_; (void)c;     Value K_63574 = c[0]; Value q2_63575 = c[1]; Value T4_63576 = c[2]; 
Value l_63577 = ({ Value t139276 = G.VERSE_1933; element(t139276, ({ Value t139275 = get(q2_63575, NM(110), SITE(94630)); Jmod(num(t139275), num(lengthOf(G.VERSE_1933, SITE(94631)))); })); }); double dir_63578 = 1.0;
{ double j_63579 = 0.0;
for (; (j_63579 < 5.0); (j_63579 = (j_63579 + 1.0))) {
{
Value X_63580 = ({ Value t139278 = get(q2_63575, NM(77), SITE(94632)); add(t139278, Value(((dir_63578 * j_63579) * 17.0))); }); const Value t139281 = listOf(({ const Value t139279 = T4_63576; ({ const Value t139280[] = {X_63580}; invoke(t139279, NM(53), SITE(94633), t139280, uint32_t(1)); }); })); Value x_63581 = element(t139281, 0.0); Value y_63582 = element(t139281, 1.0); Value P14_63583 = ({ const Value t139282[] = {K_63574, x_63581, y_63582, get(T4_63576, NM(235), SITE(94634)), get(T4_63576, NM(239), SITE(94635))}; call(G.pen4_1889, undefined, t139282, uint32_t(5)); }); double w_63584 = Jmax(1.5, (num(lengthOf(element(l_63577, j_63579), SITE(94636))) * 0.22));
if ((less(x_63581, Value((num(get(get(K_63574, NM(82), SITE(94637)), NM(7), SITE(94638))) - 60.0)), 0) || less(x_63581, add(get(K_63574, NM(300), SITE(94639)), Value(60.0)), 1))) {
continue;
}
(void)({ const Value t139283[] = {K_63574, P14_63583, Value(0.0), Value(1.6)}; call(G.post_1932, undefined, t139283, uint32_t(4)); });
(void)({ const Value t139284 = P14_63583; ({ const Value t139285[] = {Value(((-w_63584) / 2.0)), Value(1.4), Value(w_63584), Value(0.56), ({ const Value t139286 = T4_63576; ({ const Value t139287[] = {listed({Value(166.0), Value(50.0), Value(42.0)})}; invoke(t139286, NM(161), SITE(94640), t139287, uint32_t(1)); }); })}; invoke(t139284, NM(82), SITE(94641), t139285, uint32_t(5)); }); });
(void)({ const Value t139288 = P14_63583; ({ const Value t139289[] = {element(l_63577, j_63579), Value(0.0), Value(1.57), Value(0.36), ({ const Value t139290 = K_63574; ({ const Value t139291[] = {G.WHITE9_1882, Value((0.5 + (0.45 * num(get(get(K_63574, NM(171), SITE(94642)), NM(263), SITE(94643))))))}; invoke(t139290, NM(233), SITE(94644), t139291, uint32_t(2)); }); }), TX(11), Value(600.0)}; invoke(t139288, NM(37), SITE(94645), t139289, uint32_t(7)); }); });
}
} }
return undefined;
}
// golden 63825
Value w10247(const Call& c) { (void)c;     Value a2_63743 = c[0]; Value b_63744 = c[1]; 
return Value(function(w10248, "", 1, {a2_63743, b_63744}, 2));
}
// chair 67161
Value w10517(const Call& c) { (void)c;     Value K_65103 = c[0]; Value X_65104 = c[1]; Value z_65105 = c[2]; Value d_65106 = c[3]; Value t142975 = c[4]; if (t142975.undef()) t142975 = Value(0.0); Value i_65107 = t142975; 
const Value t142976 = K_65103; needObject(t142976); Value c2_65108 = get(t142976, NM(128), SITE(96819)); double m3_65109 = ({ Value t142977 = get(K_65103, NM(181), SITE(96820)); (num(t142977) / num(add(z_65105, get(K_65103, NM(285), SITE(96821))))); }); Value x_65110 = ({ const Value t142978 = K_65103; ({ const Value t142979[] = {X_65104, z_65105}; invoke(t142978, NM(296), SITE(96822), t142979, uint32_t(2)); }); }); Value y_65111 = (less(z_65105, Value(52.0), 0) ? ({ const Value t142980 = K_65103; ({ const Value t142981[] = {({ const Value t142982 = get(K_65103, NM(119), SITE(96823)); ({ const Value t142983[] = {X_65104}; invoke(t142982, NM(40), SITE(96824), t142983, uint32_t(1)); }); }), z_65105}; invoke(t142980, NM(297), SITE(96825), t142981, uint32_t(2)); }); }) : add(({ const Value t142984 = K_65103; ({ const Value t142985[] = {({ const Value t142986 = get(K_65103, NM(78), SITE(96826)); ({ const Value t142987[] = {X_65104, z_65105}; invoke(t142986, NM(53), SITE(96827), t142987, uint32_t(2)); }); }), z_65105}; invoke(t142984, NM(297), SITE(96828), t142985, uint32_t(2)); }); }), Value(1.0))); Value q2_65112 = element(listed({listed({Value(176.0), Value(70.0), Value(54.0)}), listed({Value(70.0), Value(100.0), Value(130.0)}), listed({Value(96.0), Value(116.0), Value(76.0)}), listed({Value(196.0), Value(156.0), Value(84.0)})}), double(i32(std::fabs(num(i_65107))) & i32(3.0)));
(void)({ const Value t142988 = c2_65108; invoke(t142988, NM(31), SITE(96829), nullptr, uint32_t(0)); });
(void)({ const Value t142989 = TX(82); set(c2_65108, NM(157), t142989, SITE(96830)); t142989; });
(void)({ Value t142990 = listed({listed({Value((-0.2)), Value(0.0)}), listed({Value(0.34), Value(0.42)})}); f10518(t142990, Jmax(0.7, (0.035 * m3_65109)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65108, x_65110, d_65106, m3_65109, y_65111, K_65103); });
(void)({ Value t142991 = listed({listed({Value(0.3), Value(0.0)}), listed({Value((-0.2)), Value(0.42)})}); f10518(t142991, Jmax(0.7, (0.035 * m3_65109)), listed({Value(120.0), Value(122.0), Value(122.0)}), c2_65108, x_65110, d_65106, m3_65109, y_65111, K_65103); });
(void)f10518(listed({listed({Value((-0.3)), Value(0.92)}), listed({Value((-0.18)), Value(0.42)}), listed({Value(0.32), Value(0.42)})}), Jmax(1.1, (0.07 * m3_65109)), q2_65112, c2_65108, x_65110, d_65106, m3_65109, y_65111, K_65103);
(void)({ const Value t142992 = c2_65108; invoke(t142992, NM(38), SITE(96831), nullptr, uint32_t(0)); });
return undefined;
}
// wash3 68426
Value w10676(const Call& c) { (void)c;     Value K_65953 = c[0]; Value P14_65954 = c[1]; Value l_65955 = c[2]; Value col_65956 = c[3]; Value t144979 = c[4]; if (t144979.undef()) t144979 = Value(0.5); Value al_65957 = t144979; 
double v_65958 = (num(get(get(K_65953, NM(171), SITE(98128)), NM(203), SITE(98129))) * num(al_65957));
if ((v_65958 < 0.02)) {
return undefined;
}
Value c2_65959 = get(K_65953, NM(128), SITE(98130));
double a0_65960 = 1000000000.0; double a1_65961 = (-1000000000.0);
for (Walk t144980(l_65955); t144980.next();) { const Value t144981 = listOf(t144980.now()); Value b_65963 = element(t144981, 1.0);
{
(void)(a0_65960 = Jmin(a0_65960, Jmax(0.0, num(b_65963))));
(void)(a1_65961 = Jmax(a1_65961, num(b_65963)));
}
}
Value g_65962 = ({ const Value t144982 = c2_65959; ({ const Value t144983[] = {Value(0.0), ({ const Value t144984 = P14_65954; ({ const Value t144985[] = {Value(a0_65960)}; invoke(t144984, NM(241), SITE(98131), t144985, uint32_t(1)); }); }), Value(0.0), ({ const Value t144986 = P14_65954; ({ const Value t144987[] = {Value(a1_65961)}; invoke(t144986, NM(241), SITE(98132), t144987, uint32_t(1)); }); })}; invoke(t144982, NM(265), SITE(98133), t144983, uint32_t(4)); }); });
(void)({ const Value t144988 = g_65962; ({ const Value t144989[] = {Value(0.0), ({ const Value t144990 = K_65953; ({ const Value t144991[] = {col_65956, Value(v_65958)}; invoke(t144990, NM(233), SITE(98134), t144991, uint32_t(2)); }); })}; invoke(t144988, NM(43), SITE(98135), t144989, uint32_t(2)); }); });
(void)({ const Value t144992 = g_65962; ({ const Value t144993[] = {Value(0.5), ({ const Value t144994 = K_65953; ({ const Value t144995[] = {col_65956, Value((v_65958 * 0.55))}; invoke(t144994, NM(233), SITE(98136), t144995, uint32_t(2)); }); })}; invoke(t144992, NM(43), SITE(98137), t144993, uint32_t(2)); }); });
(void)({ const Value t144996 = g_65962; ({ const Value t144997[] = {Value(1.0), ({ const Value t144998 = K_65953; ({ const Value t144999[] = {col_65956, Value((v_65958 * 0.22))}; invoke(t144998, NM(233), SITE(98138), t144999, uint32_t(2)); }); })}; invoke(t144996, NM(43), SITE(98139), t144997, uint32_t(2)); }); });
(void)({ const Value t145000 = P14_65954; ({ const Value t145001[] = {l_65955}; invoke(t145000, NM(244), SITE(98140), t145001, uint32_t(1)); }); });
(void)({ const Value t145002 = g_65962; set(c2_65959, NM(25), t145002, SITE(98141)); t145002; });
(void)({ const Value t145003 = c2_65959; invoke(t145003, NM(161), SITE(98142), nullptr, uint32_t(0)); });
return undefined;
}
// irontower 68654
Value w10689(const Call& c) { Globals& G = *now_; (void)c;     Value K_66095 = c[0]; Value i_66096 = c[1]; Value T4_66097 = c[2]; 
Value P14_66098 = ({ const Value t145342[] = {K_66095, T4_66097}; call(G.kit4_2081, undefined, t145342, uint32_t(2)); }); Value d_66099 = get(get(K_66095, NM(171), SITE(98339)), NM(203), SITE(98340)); Value q2_66100 = listed({Value(150.0), Value(122.0), Value(88.0)}); Value S37_66101 = listed({Value(222.0), Value(208.0), Value(180.0)});
(void)({ const Value t145343 = P14_66098; ({ const Value t145344[] = {Value((-86.0)), Value((-20.0)), Value(60.0), Value((20.0 + 62.0)), S37_66101}; invoke(t145343, NM(82), SITE(98341), t145344, uint32_t(5)); }); });
(void)({ const Value t145345 = P14_66098; ({ const Value t145346[] = {Value((-62.0)), Value((-20.0)), Value(104.0), Value((20.0 + 26.0)), S37_66101}; invoke(t145345, NM(82), SITE(98342), t145346, uint32_t(5)); }); });
(void)({ const Value t145347 = P14_66098; ({ const Value t145348[] = {Value((-82.0)), Value(4.0), Value(9.0), Value(8.0), Value(6.2), Value(6.6), Value(2.6), Value(3.8), get(i_66096, NM(106), SITE(98343))}; invoke(t145347, NM(254), SITE(98344), t145348, uint32_t(9)); }); });
(void)({ const Value t145349 = P14_66098; ({ const Value t145350[] = {listed({listed({Value((-88.0)), Value(60.0)}), listed({Value((-84.0)), Value(74.0)}), listed({Value((-28.0)), Value(74.0)}), listed({Value((-24.0)), Value(60.0)})}), ({ const Value t145351 = P14_66098; ({ const Value t145352[] = {listed({Value(92.0), Value(100.0), Value(112.0)})}; invoke(t145351, NM(249), SITE(98345), t145352, uint32_t(1)); }); })}; invoke(t145349, NM(245), SITE(98346), t145350, uint32_t(2)); }); });
(void)({ const Value t145353 = P14_66098; ({ const Value t145354[] = {Value((-80.0)), Value(63.0), Value(8.0), Value(1.0), Value(6.6), Value(0.0), Value(2.6), Value(4.0), add(get(i_66096, NM(106), SITE(98347)), Value(3.0))}; invoke(t145353, NM(254), SITE(98348), t145354, uint32_t(9)); }); });
(void)({ const Value t145355[] = {K_66095, P14_66098, listed({listed({Value((-86.0)), Value(0.0)}), listed({Value((-86.0)), Value(62.0)}), listed({Value((-26.0)), Value(62.0)}), listed({Value((-26.0)), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.46)}; call(G.wash3_2086, undefined, t145355, uint32_t(5)); });
(void)({ const Value t145356 = P14_66098; ({ const Value t145357[] = {Value(44.0), Value((-20.0)), Value(40.0), Value((20.0 + 22.0)), S37_66101}; invoke(t145356, NM(82), SITE(98349), t145357, uint32_t(5)); }); });
(void)({ const Value t145358 = P14_66098; ({ const Value t145359[] = {Value(47.0), Value(3.0), Value(5.0), Value(2.0), Value(7.4), Value(8.0), Value(3.0), Value(5.0), add(get(i_66096, NM(106), SITE(98350)), Value(5.0)), made(SHAPE(427), {Value(1.0)})}; invoke(t145358, NM(254), SITE(98351), t145359, uint32_t(10)); }); });

(void)f10693((-1.0), P14_66098, K_66095, i_66096, q2_66100);
(void)f10693(1.0, P14_66098, K_66095, i_66096, q2_66100);
(void)({ const Value t145360 = P14_66098; ({ const Value t145361[] = {Value((-19.0)), Value(26.0), Value(38.0), Value(3.0), q2_66100}; invoke(t145360, NM(82), SITE(98352), t145361, uint32_t(5)); }); });
(void)({ const Value t145362 = P14_66098; ({ const Value t145363[] = {Value((-17.0)), Value(55.0), Value(34.0), Value(3.2), q2_66100}; invoke(t145362, NM(82), SITE(98353), t145363, uint32_t(5)); }); });
{
Value o_66113 = ({ const Value t145364[] = {Value(14.0), Value(function(w10696, "", 1, {}, 2))}; call(G.ring_2090, undefined, t145364, uint32_t(2)); }); Value n3_66114 = ({ const Value t145365 = o_66113; ({ const Value t145366[] = {Value(function(w10697, "", 1, {}, 2))}; invoke(t145365, NM(16), SITE(98354), t145366, uint32_t(1)); }); });
(void)({ const Value t145367 = P14_66098; ({ const Value t145368[] = {({ Arr* t145369 = array(2); spread(t145369, o_66113); spread(t145369, ({ const Value t145371 = ({ const Value t145370 = n3_66114; invoke(t145370, NM(211), SITE(98355), nullptr, uint32_t(0)); }); invoke(t145371, NM(201), SITE(98356), nullptr, uint32_t(0)); })); Value{t145369}; }), ({ const Value t145372 = K_66095; ({ const Value t145373[] = {({ const Value t145374 = K_66095; ({ const Value t145375[] = {({ const Value t145376 = K_66095; ({ const Value t145377[] = {get(i_66096, NM(108), SITE(98357)), ({ const Value t145378 = get(K_66095, NM(171), SITE(98358)); ({ const Value t145379[] = {q2_66100}; invoke(t145378, NM(267), SITE(98359), t145379, uint32_t(1)); }); })}; invoke(t145376, NM(284), SITE(98360), t145377, uint32_t(2)); }); }), get(get(K_66095, NM(171), SITE(98361)), NM(78), SITE(98362)), Value(0.3)}; invoke(t145374, NM(234), SITE(98363), t145375, uint32_t(3)); }); }), Value(0.4)}; invoke(t145372, NM(233), SITE(98364), t145373, uint32_t(2)); }); }), Value(false)}; invoke(t145367, NM(245), SITE(98365), t145368, uint32_t(3)); }); });
(void)({ const Value t145380 = P14_66098; ({ const Value t145381[] = {o_66113, n3_66114, Value(18.0), q2_66100, Value(1.0)}; invoke(t145380, NM(256), SITE(98366), t145381, uint32_t(5)); }); });
}
(void)({ const Value t145382 = P14_66098; ({ const Value t145383[] = {Value((-3.0)), Value(138.0), Value(6.0), Value(3.0), q2_66100}; invoke(t145382, NM(82), SITE(98367), t145383, uint32_t(5)); }); });
(void)({ const Value t145384 = P14_66098; ({ const Value t145385[] = {listed({listed({listed({Value(0.0), Value(150.0)}), listed({Value(0.0), Value(165.0)})})}), q2_66100, Value(1.6)}; invoke(t145384, NM(246), SITE(98368), t145385, uint32_t(3)); }); });
(void)f10690(P14_66098, q2_66100);
if (less(d_66099, Value(0.02), 1)) {
{
(void)({ const Value t145386[] = {K_66095, P14_66098, listed({listed({Value((-31.0)), Value(0.0)}), listed({Value((-9.0)), Value(60.0)}), listed({Value(0.0), Value(165.0)}), listed({Value(9.0), Value(60.0)}), listed({Value(31.0), Value(0.0)})}), listed({Value(255.0), Value(190.0), Value(90.0)}), Value(0.62)}; call(G.wash3_2086, undefined, t145386, uint32_t(5)); });
double u_66118 = (Jmod(num(get(K_66095, NM(123), SITE(98369))), 60.0) / 60.0);
{ double e_66119 = 0.0;
for (; (e_66119 < 34.0); (e_66119 = (e_66119 + 1.0))) {
{
double y_66120 = (160.0 * num(({ const Value t145388[] = {Value(e_66119), Value(3.0)}; call(G.hash_224, undefined, t145388, uint32_t(2)); }))); double v_66121 = std::sin(({ double t145391 = ({ Value t145390 = get(K_66095, NM(123), SITE(98370)); (num(t145390) * (2.0 + (2.0 * num(({ const Value t145389[] = {Value(e_66119), Value(5.0)}; call(G.hash_224, undefined, t145389, uint32_t(2)); }))))); }); (t145391 + (e_66119 * 2.1)); }));
if (((u_66118 < 0.5) && (v_66121 > 0.2))) {
(void)({ const Value t145392 = P14_66098; ({ const Value t145393[] = {Value(({ double t145395 = ((num(({ const Value t145394[] = {Value(e_66119), Value(4.0)}; call(G.hash_224, undefined, t145394, uint32_t(2)); })) - 0.5) * 2.0); (t145395 * num(f10692(y_66120))); })), Value(y_66120), Value(1.8), listed({Value(255.0), Value(250.0), Value(230.0)}), Value(({ double t145398 = ((v_66121 - 0.2) * num(({ const Value t145396[] = {Value(u_66118), Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t145396, uint32_t(3)); }))); (t145398 * (1.0 - num(({ const Value t145397[] = {Value(u_66118), Value(0.42), Value(0.5)}; call(G.ease_223, undefined, t145397, uint32_t(3)); })))); }))}; invoke(t145392, NM(257), SITE(98371), t145393, uint32_t(5)); }); });
}
}
} }
(void)({ const Value t145399 = P14_66098; ({ const Value t145400[] = {Value(0.0), Value(165.0), Value(2.4), listed({Value(255.0), Value(90.0), Value(70.0)}), Value(0.9)}; invoke(t145399, NM(257), SITE(98372), t145400, uint32_t(5)); }); });
(void)({ const Value t145401 = P14_66098; ({ const Value t145402[] = {Value(0.0), Value(60.0), Value(70.0), listed({Value(255.0), Value(200.0), Value(110.0)}), Value(0.2)}; invoke(t145401, NM(259), SITE(98373), t145402, uint32_t(5)); }); });
}
}
(void)({ const Value t145403 = P14_66098; ({ const Value t145404[] = {Value(50.0), Value(0.0), Value(6.0), Value(21.0), S37_66101}; invoke(t145403, NM(82), SITE(98374), t145404, uint32_t(5)); }); });
(void)({ const Value t145405 = P14_66098; ({ const Value t145406[] = {Value(64.0), Value(0.0), Value(6.0), Value(21.0), S37_66101}; invoke(t145405, NM(82), SITE(98375), t145406, uint32_t(5)); }); });
(void)({ const Value t145407 = P14_66098; ({ const Value t145408[] = {Value(49.0), Value(20.0), Value(22.0), Value(8.0), S37_66101}; invoke(t145407, NM(82), SITE(98376), t145408, uint32_t(5)); }); });
(void)({ const Value t145409 = P14_66098; ({ const Value t145410[] = {listed({listed({Value(56.0), Value(12.0)}), listed({Value(57.0), Value(18.0)}), listed({Value(60.0), Value(20.4)}), listed({Value(63.0), Value(18.0)}), listed({Value(64.0), Value(12.0)}), listed({Value(64.0), Value(21.0)}), listed({Value(56.0), Value(21.0)})}), S37_66101, Value(false)}; invoke(t145409, NM(245), SITE(98377), t145410, uint32_t(3)); }); });
(void)({ const Value t145411 = P14_66098; ({ const Value t145412[] = {Value(48.4), Value(24.0), Value(23.2), Value(1.0), listed({Value(206.0), Value(190.0), Value(160.0)})}; invoke(t145411, NM(82), SITE(98378), t145412, uint32_t(5)); }); });
(void)({ const Value t145413[] = {K_66095, P14_66098, listed({listed({Value(50.0), Value(0.0)}), listed({Value(50.0), Value(28.0)}), listed({Value(71.0), Value(28.0)}), listed({Value(71.0), Value(0.0)})}), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.6)}; call(G.wash3_2086, undefined, t145413, uint32_t(5)); });
for (Walk t145414(listed({Value((-50.0)), Value((-40.0)), Value(38.0), Value(46.0), Value(78.0)})); t145414.next();) { Value a2_66122 = t145414.now();
(void)({ const Value t145415[] = {P14_66098, a2_66122, Value(0.0), Value(10.0), Value(double(i32(num(a2_66122)) & i32(15.0)))}; call(G.palm_1770, undefined, t145415, uint32_t(5)); });
}
return undefined;
}
// outlets 68874
Value w10711(const Call& c) { Globals& G = *now_; (void)c;     Value K_66233 = c[0]; Value i_66234 = c[1]; Value T4_66235 = c[2]; 
Value P14_66236 = ({ const Value t145795[] = {K_66233, T4_66235}; call(G.kit4_2081, undefined, t145795, uint32_t(2)); }); Value q2_66237 = listed({listed({Value(226.0), Value(204.0), Value(170.0)}), listed({Value(206.0), Value(172.0), Value(136.0)}), listed({Value(214.0), Value(190.0), Value(158.0)})});
{ double e_66238 = 0.0;
for (; (e_66238 < 6.0); (e_66238 = (e_66238 + 1.0))) {
{
double a2_66239 = ((-48.0) + (e_66238 * 16.0)); double h4_66240 = (6.0 + (2.0 * num(({ const Value t145797[] = {get(i_66234, NM(106), SITE(98597)), Value(e_66238)}; call(G.hash_224, undefined, t145797, uint32_t(2)); }))));
(void)({ const Value t145798 = P14_66236; ({ const Value t145799[] = {Value(a2_66239), Value((-3.0)), Value(16.0), Value((h4_66240 + 3.0)), element(q2_66237, Jmod(e_66238, 3.0))}; invoke(t145798, NM(82), SITE(98598), t145799, uint32_t(5)); }); });
(void)({ const Value t145800 = P14_66236; ({ const Value t145801[] = {Value((a2_66239 - 0.3)), Value(h4_66240), Value(16.6), Value(0.8), listed({Value(176.0), Value(132.0), Value(100.0)})}; invoke(t145800, NM(82), SITE(98599), t145801, uint32_t(5)); }); });
(void)({ const Value t145802 = P14_66236; ({ const Value t145803[] = {Value((a2_66239 + 1.4)), Value(0.8), Value(3.0), Value(1.0), Value(4.6), Value(0.0), Value(3.6), Value(2.6), ({ Value t145804 = get(i_66234, NM(106), SITE(98600)); add(t145804, Value(e_66238)); }), made(SHAPE(424), {Value(1.0), Value(0.8)})}; invoke(t145802, NM(254), SITE(98601), t145803, uint32_t(10)); }); });
(void)({ const Value t145805 = P14_66236; ({ const Value t145806[] = {({ Value t145808 = listed({TX(7897), TX(7898), TX(7899), TX(2080), TX(7900), TX(7901)}); element(t145808, Jmod(num(({ double t145807 = e_66238; add(Value(t145807), get(i_66234, NM(106), SITE(98602))); })), 6.0)); }), Value((a2_66239 + 8.0)), Value((h4_66240 - 1.7)), Value(1.3), listed({Value(120.0), Value(60.0), Value(50.0)})}; invoke(t145805, NM(37), SITE(98603), t145806, uint32_t(5)); }); });
}
} }
(void)({ const Value t145809 = P14_66236; ({ const Value t145810[] = {Value((-6.0)), Value((-3.0)), Value(9.0), Value(15.0), listed({Value(214.0), Value(176.0), Value(136.0)})}; invoke(t145809, NM(82), SITE(98604), t145810, uint32_t(5)); }); });
(void)({ const Value t145811 = P14_66236; ({ const Value t145812[] = {listed({listed({Value((-7.0)), Value(12.0)}), listed({Value((-1.5)), Value(15.6)}), listed({Value(4.0), Value(12.0)})}), ({ const Value t145813 = P14_66236; ({ const Value t145814[] = {listed({Value(172.0), Value(104.0), Value(80.0)})}; invoke(t145813, NM(249), SITE(98605), t145814, uint32_t(1)); }); })}; invoke(t145811, NM(245), SITE(98606), t145812, uint32_t(2)); }); });
for (Walk t145815(listed({listed({Value((-34.0)), TX(2056), TX(1963)}), listed({Value((-27.0)), TX(1959), TX(359), Value((-1.0))}), listed({Value((-14.0)), TX(1284), TX(7409)}), listed({Value(8.0), TX(946), TX(362)}), listed({Value(16.0), TX(2056), TX(1960), Value((-1.0))}), listed({Value(30.0), TX(1959), TX(6564)})})); t145815.next();) { const Value t145816 = listOf(t145815.now()); Value d_66241 = element(t145816, 0.0); Value k_66242 = element(t145816, 1.0); Value paint4_66243 = element(t145816, 2.0); Value dir_66244 = element(t145816, 3.0);
(void)({ const Value t145817 = K_66233; ({ const Value t145818[] = {made(SHAPE(434), {k_66242, add(get(i_66234, NM(77), SITE(98607)), d_66241), ({ const Value t145819 = dir_66244; truthy(t145819) ? t145819 : Value(1.0); }), Value(0.0), Value(4.7), paint4_66243, Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_66234, NM(108), SITE(98608))) - 1.0)), Value(function(w10712, "", 1, {K_66233, i_66234}, 2))}; invoke(t145817, NM(1475), SITE(98609), t145818, uint32_t(3)); }); });
}
for (Walk t145820(listed({Value((-44.0)), Value((-20.0)), Value(22.0), Value(44.0)})); t145820.next();) { Value a2_66246 = t145820.now();
(void)({ const Value t145821[] = {P14_66236, a2_66246, Value((-2.7)), Value(9.0), Value(double(i32(num(a2_66246)) & i32(15.0)))}; call(G.palm_1770, undefined, t145821, uint32_t(5)); });
}
return undefined;
}
// camel 69802
Value w10767(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66527 = c[0]; 
Value L3_66529 = Value(array()); Value W8_66530 = listed({({ const Value t146326[] = {Value(0.0), Value(0.0), Value(0.05), Value(0.3), Value(0.05), Value(0.04)}; call(G.stick2_2116, undefined, t146326, uint32_t(6)); })}); double n3_66531 = 5.0;
{ double i_66533 = 0.0;
for (; (i_66533 < n3_66531); (i_66533 = (i_66533 + 1.0))) {
{
double u_66534 = (((i_66533 / (n3_66531 - 1.0)) * 2.0) - 1.0); double x_66535 = (u_66534 * 0.56); double y_66536 = ((0.66 + (0.16 * (1.0 - (u_66534 * u_66534)))) + (0.06 * num(f10768((4.0 + i_66533), s2_66527))));
(void)({ const Value t146328 = W8_66530; ({ const Value t146329[] = {({ const Value t146330[] = {Value(0.05), Value(0.28), Value((x_66535 * 0.5)), Value((y_66536 - 0.2)), Value(0.032), Value(0.02)}; call(G.stick2_2116, undefined, t146330, uint32_t(6)); }), ({ const Value t146331[] = {Value((x_66535 * 0.5)), Value((y_66536 - 0.2)), Value(x_66535), Value(y_66536), Value(0.02), Value(0.008)}; call(G.stick2_2116, undefined, t146331, uint32_t(6)); })}; invoke(t146328, NM(2), SITE(98895), t146329, uint32_t(2)); }); });
(void)({ const Value t146332 = L3_66529; ({ const Value t146333[] = {({ const Value t146334[] = {Value(({ double t146335 = (num(s2_66527) * 9.0); (t146335 + i_66533); })), Value(x_66535), Value((y_66536 - 0.04)), Value((0.25 + (0.06 * num(f10768((20.0 + i_66533), s2_66527))))), Value((0.2 + (0.06 * num(f10768((30.0 + i_66533), s2_66527)))))}; call(G.cushion_2118, undefined, t146334, uint32_t(5)); })}; invoke(t146332, NM(2), SITE(98896), t146333, uint32_t(1)); }); });
}
} }
return ({ const Value t146336[] = {({ const Value t146337[] = {L3_66529, W8_66530}; call(G.many2_2115, undefined, t146337, uint32_t(2)); }), G.flat3_2120}; call(G.far3_2119, undefined, t146336, uint32_t(2)); });
}
// r 70319
Value f10859(double e_66863, Value T4_66855, Box* j_66858) { 
return ({ const Value t146780 = T4_66855; ({ const Value t146781[] = {Value(((80.0 + (num(j_66858->v) * 5.0)) + e_66863))}; invoke(t146780, NM(126), SITE(99071), t146781, uint32_t(1)); }); });
}
// oryxes 70392
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value K_66928 = c[0]; Value q2_66929 = c[1]; Value T4_66930 = c[2]; 
if (less(({ const Value t146902 = T4_66930; ({ const Value t146903[] = {Value(2.0)}; invoke(t146902, NM(126), SITE(99149), t146903, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)f2609(K_66928, q2_66929, T4_66930, TX(7954), Value(3.0), 4.6, 1.2, 110.0, undefined);
} else {
(void)({ Value t146905 = ({ const Value t146904[] = {T4_66930, Value(1.0), Value(2.0), Value(7.0)}; call(G.some_2159, undefined, t146904, uint32_t(4)); }); f2607(K_66928, q2_66929, T4_66930, TX(7954), t146905, 22.0, made(SHAPE(1733), {Value(0.1)})); });
}
return undefined;
}
// walkers 70446
Value w10887(const Call& c) { Globals& G = *now_; (void)c;     Value K_66981 = c[0]; Value q2_66982 = c[1]; Value T4_66983 = c[2]; 
Value n3_66984 = ({ const Value t147001[] = {T4_66983, Value(2.0), Value(1.0), Value(3.0)}; call(G.some_2159, undefined, t147001, uint32_t(4)); }); const Value t147003 = listOf(({ const Value t147002[] = {K_66981, q2_66982, T4_66983, Value(34.0), Value(1.2)}; call(G.walkOf_2166, undefined, t147002, uint32_t(5)); })); Value X_66985 = element(t147003, 0.0); Value dir_66986 = element(t147003, 1.0); Value walk5_66987 = element(t147003, 2.0);
{ double j_66988 = 0.0;
for (; less(Value(j_66988), n3_66984, 0); (j_66988 = (j_66988 + 1.0))) {
{
double x_66989 = (num(X_66985) - ((num(dir_66986) * j_66988) * 1.15)); Value i_66990 = ({ Value t147005 = get(q2_66982, NM(110), SITE(99218)); add(t147005, Value((j_66988 * 7.0))); }); Value z_66991 = ({ Value t147006 = get(q2_66982, NM(108), SITE(99219)); add(t147006, Value((0.3 * double(i32(j_66988) & i32(1.0))))); }); Value w_66992 = ({ const Value t147007 = T4_66983; ({ const Value t147008[] = {Value((10.0 + j_66988))}; invoke(t147007, NM(126), SITE(99220), t147008, uint32_t(1)); }); });
if (less(w_66992, Value(0.6), 0)) {
{
(void)f2610(K_66981, Value(x_66989), z_66991, i_66990, made(SHAPE(1241), {dir_66986, add(walk5_66987, Value(j_66988))}));
Value P14_66993 = ({ const Value t147009[] = {K_66981, Value(x_66989), z_66991, get(T4_66983, NM(239), SITE(99221)), dir_66986}; call(G.spot_2152, undefined, t147009, uint32_t(5)); }); Value k_66994 = ({ const Value t147010 = T4_66983; ({ const Value t147011[] = {Value((20.0 + j_66988))}; invoke(t147010, NM(126), SITE(99222), t147011, uint32_t(1)); }); });
if (less(k_66994, Value(0.3), 0)) {
(void)({ const Value t147012[] = {P14_66993, ({ const Value t147013 = T4_66983; ({ const Value t147014[] = {listed({Value(64.0), Value(124.0), Value(150.0)})}; invoke(t147013, NM(161), SITE(99223), t147014, uint32_t(1)); }); }), Value(1.78), ({ const Value t147015 = T4_66983; ({ const Value t147016[] = {({ Value t147017 = G.FRUIT2_2170; element(t147017, Jmod(j_66988, 5.0)); })}; invoke(t147015, NM(161), SITE(99224), t147016, uint32_t(1)); }); })}; call(G.basin_2163, undefined, t147012, uint32_t(4)); });
} else {
if (less(k_66994, Value(0.55), 0)) {
(void)({ const Value t147018[] = {P14_66993, ({ const Value t147019 = T4_66983; ({ const Value t147020[] = {listed({Value(226.0), Value(188.0), Value(62.0)})}; invoke(t147019, NM(161), SITE(99225), t147020, uint32_t(1)); }); }), Value(1.76)}; call(G.can2_2164, undefined, t147018, uint32_t(3)); });
} else {
if (less(k_66994, Value(0.75), 0)) {
(void)({ const Value t147021[] = {P14_66993, ({ const Value t147022 = T4_66983; ({ const Value t147023[] = {listed({Value(228.0), Value(220.0), Value(200.0)})}; invoke(t147022, NM(161), SITE(99226), t147023, uint32_t(1)); }); }), Value(1.78)}; call(G.sackOf_2165, undefined, t147021, uint32_t(3)); });
} else {
(void)({ const Value t147024 = P14_66993; ({ const Value t147025[] = {listed({listed({listed({Value((-0.7)), Value(1.84)}), listed({Value(0.8), Value(1.88)})}), listed({listed({Value((-0.62)), Value(1.92)}), listed({Value(0.74), Value(1.95)})}), listed({listed({Value((-0.66)), Value(1.99)}), listed({Value(0.7), Value(2.02)})})}), ({ const Value t147026 = T4_66983; ({ const Value t147027[] = {listed({Value(134.0), Value(104.0), Value(80.0)})}; invoke(t147026, NM(161), SITE(99227), t147027, uint32_t(1)); }); }), Value(Jmax(1.3, (0.07 * num(get(P14_66993, NM(235), SITE(99228))))))}; invoke(t147024, NM(246), SITE(99229), t147025, uint32_t(3)); }); });
}
}
}
if (less(({ const Value t147028 = T4_66983; ({ const Value t147029[] = {Value((30.0 + j_66988))}; invoke(t147028, NM(126), SITE(99230), t147029, uint32_t(1)); }); }), Value(0.3), 0)) {
(void)({ const Value t147030 = K_66981; ({ const Value t147031[] = {Value((x_66989 - (num(dir_66986) * 0.8))), z_66991, ({ Obj* t147032 = object(4); copyInto(t147032, ({ const Value t147033 = K_66981; ({ const Value t147034[] = {add(i_66990, Value(3.0))}; invoke(t147033, NM(353), SITE(99231), t147034, uint32_t(1)); }); })); t147032->put(NM(135), Value(0.6)); t147032->put(NM(114), dir_66986); t147032->put(NM(111), Value((num(walk5_66987) * 1.5))); Value{t147032}; })}; invoke(t147030, NM(125), SITE(99232), t147031, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t147035 = K_66981; ({ const Value t147036[] = {Value(x_66989), z_66991, ({ Obj* t147037 = object(6); copyInto(t147037, ({ const Value t147038 = K_66981; ({ const Value t147039[] = {i_66990}; invoke(t147038, NM(353), SITE(99233), t147039, uint32_t(1)); }); })); t147037->put(NM(114), dir_66986); t147037->put(NM(111), add(walk5_66987, Value(j_66988))); t147037->put(NM(143), Value((less(({ const Value t147040 = T4_66983; ({ const Value t147041[] = {Value((40.0 + j_66988))}; invoke(t147040, NM(126), SITE(99234), t147041, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t147037->put(NM(144), ({ const Value t147042[] = {K_66981, i_66990}; call(G.shirtOf_2162, undefined, t147042, uint32_t(2)); })); t147037->put(NM(57), (less(({ const Value t147043 = T4_66983; ({ const Value t147044[] = {Value((41.0 + j_66988))}; invoke(t147043, NM(126), SITE(99235), t147044, uint32_t(1)); }); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t147037}; })}; invoke(t147035, NM(125), SITE(99236), t147036, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// dam 70870
Value w10940(const Call& c) { Globals& G = *now_; (void)c;     Value K_67266 = c[0]; Value P14_67267 = c[1]; Value mat5_67268 = c[2]; Value x_67269 = c[3]; Value w_67270 = c[4]; 
(void)({ const Value t147925 = P14_67267; ({ const Value t147926[] = {x_67269, Value(0.0), w_67270, Value(1.3), ({ const Value t147927[] = {listed({Value(172.0), Value(162.0), Value(146.0)})}; call(mat5_67268, undefined, t147927, uint32_t(1)); })}; invoke(t147925, NM(82), SITE(99797), t147926, uint32_t(5)); }); });
if (less(get(P14_67267, NM(235), SITE(99798)), Value(3.0), 1)) {
(void)({ const Value t147928 = P14_67267; ({ const Value t147929[] = {listed({listed({listed({x_67269, Value(0.65)}), listed({add(x_67269, w_67270), Value(0.65)})})}), ({ const Value t147930 = K_67266; ({ const Value t147931[] = {G.BLACK9_2148, Value(0.2)}; invoke(t147930, NM(233), SITE(99799), t147931, uint32_t(2)); }); }), Value(0.7)}; invoke(t147928, NM(246), SITE(99800), t147929, uint32_t(3)); }); });
}
(void)({ const Value t147932 = get(K_67266, NM(128), SITE(99801)); invoke(t147932, NM(159), SITE(99802), nullptr, uint32_t(0)); });
(void)({ const Value t147933 = get(K_67266, NM(128), SITE(99803)); ({ const Value t147934[] = {({ const Value t147935 = P14_67267; ({ const Value t147936[] = {add(x_67269, Value((num(w_67270) / 2.0)))}; invoke(t147935, NM(83), SITE(99804), t147936, uint32_t(1)); }); }), ({ const Value t147937 = P14_67267; ({ const Value t147938[] = {Value(1.3)}; invoke(t147937, NM(241), SITE(99805), t147938, uint32_t(1)); }); }), Value(({ double t147939 = (num(w_67270) / 2.0); (t147939 * num(get(P14_67267, NM(235), SITE(99806)))); })), Value(Jmax(1.0, (0.16 * num(get(P14_67267, NM(235), SITE(99807)))))), Value(0.0), Value(0.0), Value(G.TAU37_2145)}; invoke(t147933, NM(160), SITE(99808), t147934, uint32_t(7)); }); });
(void)({ Value t147945 = get(K_67266, NM(128), SITE(99815)); ({ const Value t147944 = ({ const Value t147940 = K_67266; ({ const Value t147941[] = {({ const Value t147942 = K_67266; ({ const Value t147943[] = {get(get(K_67266, NM(171), SITE(99809)), NM(274), SITE(99810)), get(get(K_67266, NM(171), SITE(99811)), NM(13), SITE(99812)), Value(0.4)}; invoke(t147942, NM(234), SITE(99813), t147943, uint32_t(3)); }); })}; invoke(t147940, NM(233), SITE(99814), t147941, uint32_t(1)); }); }); set(t147945, NM(25), t147944, SITE(99816)); t147944; }); });
(void)({ const Value t147946 = get(K_67266, NM(128), SITE(99817)); invoke(t147946, NM(161), SITE(99818), nullptr, uint32_t(0)); });
(void)({ const Value t147947 = get(K_67266, NM(128), SITE(99819)); invoke(t147947, NM(163), SITE(99820), nullptr, uint32_t(0)); });
return undefined;
}
// plastic 72348
Value w11079(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67953 = c[0]; 
const Value t150057 = S37_67953; needObject(t150057); Value P14_67954 = get(t150057, NM(633), SITE(101229)); Value mat5_67955 = get(t150057, NM(240), SITE(101230)); Value r_67956 = get(t150057, NM(126), SITE(101231));
(void)({ const Value t150058 = S37_67953; ({ const Value t150059[] = {Value(function(w11080, "", 0, {r_67956, S37_67953, P14_67954, mat5_67955}, 2))}; invoke(t150058, NM(1034), SITE(101232), t150059, uint32_t(1)); }); });
(void)({ const Value t150060 = P14_67954; ({ const Value t150061[] = {listed({listed({listed({Value((-2.2)), Value(0.0)}), listed({Value((-2.2)), Value(1.95)})}), listed({listed({Value(2.6), Value(0.0)}), listed({Value(2.6), Value(2.05)})})}), get(S37_67953, NM(621), SITE(101233)), get(S37_67953, NM(546), SITE(101234))}; invoke(t150060, NM(246), SITE(101235), t150061, uint32_t(3)); }); });
(void)({ const Value t150062[] = {S37_67953, Value(0.2)}; call(G.seller_2215, undefined, t150062, uint32_t(2)); });
(void)({ const Value t150063[] = {S37_67953, listed({Value(1.2)})}; call(G.buyers_2216, undefined, t150063, uint32_t(2)); });
return undefined;
}
// plant4 73735
Value w11191(const Call& c) { Globals& G = *now_; (void)c;     Value K_68411 = c[0]; Value P14_68412 = c[1]; Value a2_68413 = c[2]; Value h4_68414 = c[3]; Value s2_68415 = c[4]; Value q2_68416 = c[5]; 
const Value t151156 = K_68411; needObject(t151156); Value c2_68417 = get(t151156, NM(128), SITE(101851)); Value G16_68418 = ({ const Value t151157[] = {s2_68415}; call(G.palm3_2254, undefined, t151157, uint32_t(1)); });
(void)({ const Value t151164 = ({ const Value t151158 = K_68411; ({ const Value t151159[] = {({ const Value t151160 = K_68411; ({ const Value t151161[] = {({ const Value t151162 = get(K_68411, NM(171), SITE(101852)); ({ const Value t151163[] = {listed({Value(124.0), Value(106.0), Value(84.0)})}; invoke(t151162, NM(267), SITE(101853), t151163, uint32_t(1)); }); }), get(get(K_68411, NM(171), SITE(101854)), NM(78), SITE(101855)), Value((0.35 * num(get(get(K_68411, NM(171), SITE(101856)), NM(203), SITE(101857)))))}; invoke(t151160, NM(234), SITE(101858), t151161, uint32_t(3)); }); })}; invoke(t151158, NM(233), SITE(101859), t151159, uint32_t(1)); }); }); set(c2_68417, NM(25), t151164, SITE(101860)); t151164; });
(void)f11192(listed({get(G16_68418, NM(209), SITE(101861))}), c2_68417, P14_68412, a2_68413, h4_68414);
(void)({ const Value t151165 = q2_68416; set(c2_68417, NM(25), t151165, SITE(101862)); t151165; });
(void)f11192(({ const Value t151166 = get(G16_68418, NM(208), SITE(101863)); ({ const Value t151167[] = {Value(function(w11193, "", 1, {G16_68418}, 2))}; invoke(t151166, NM(52), SITE(101864), t151167, uint32_t(1)); }); }), c2_68417, P14_68412, a2_68413, h4_68414);
return undefined;
}
// nets 74116
Value w11218(const Call& c) { Globals& G = *now_; (void)c;     Value K_68679 = c[0]; Value i_68680 = c[1]; Value T4_68681 = c[2]; 
const Value t151975 = T4_68681; needObject(t151975); Value r_68682 = get(t151975, NM(126), SITE(102372)); Value lev_68683 = ({ const Value t151982 = ({ Value t151977; t151977 = ({ const Value t151981 = get(({ Value t151980 = get(K_68679, NM(372), SITE(102373)); element(t151980, get(({ const Value t151978 = get(K_68679, NM(119), SITE(102374)); ({ const Value t151979[] = {get(i_68680, NM(77), SITE(102375)), Value(12.0)}; invoke(t151978, NM(53), SITE(102376), t151979, uint32_t(2)); }); }), NM(376), SITE(102377))); }), NM(421), SITE(102378)); if (t151981.none()) goto L151976; get(t151981, NM(422), SITE(102379)); }); L151976: t151977; }); !t151982.none() ? t151982 : Value(0.0); }); Value y_68684 = ({ const Value t151983 = K_68679; ({ const Value t151984[] = {lev_68683, get(i_68680, NM(108), SITE(102380))}; invoke(t151983, NM(297), SITE(102381), t151984, uint32_t(2)); }); }); const Value t151985 = K_68679; needObject(t151985); Value c2_68685 = get(t151985, NM(128), SITE(102382)); Value css12_68686 = get(t151985, NM(233), SITE(102383)); Value L3_68687 = get(t151985, NM(171), SITE(102384));
{ double j_68688 = 0.0;
for (; (j_68688 < 2.0); (j_68688 = (j_68688 + 1.0))) {
{
Value P14_68689 = ({ const Value t151987[] = {K_68679, ({ Value t151989 = get(T4_68681, NM(83), SITE(102385)); add(t151989, Value(({ double t151988 = (j_68688 * 26.0); (t151988 * num(get(T4_68681, NM(235), SITE(102386)))); }))); }), y_68684, get(T4_68681, NM(235), SITE(102387)), get(T4_68681, NM(48), SITE(102388)), Value((truthy(j_68688) ? (-1.0) : 1.0))}; call(G.pen5_2238, undefined, t151987, uint32_t(6)); }); double lift6_68690 = (0.5 + (0.5 * std::sin(({ double t151992 = ({ double t151991 = (num(get(K_68679, NM(123), SITE(102389))) * 0.13); (t151991 + (num(({ const Value t151990[] = {Value(1.0)}; call(r_68682, undefined, t151990, uint32_t(1)); })) * 6.0)); }); (t151992 + (j_68688 * 2.0)); })))); double h4_68691 = (0.4 + (5.4 * num(({ const Value t151993[] = {Value(lift6_68690), Value(0.2), Value(0.8)}; call(G.ease_223, undefined, t151993, uint32_t(3)); })))); Value wood4_68692 = ({ const Value t151994 = T4_68681; ({ const Value t151995[] = {listed({Value(120.0), Value(98.0), Value(74.0)})}; invoke(t151994, NM(240), SITE(102390), t151995, uint32_t(1)); }); });
(void)({ const double t151996 = 0.9; set(c2_68685, NM(162), Value(t151996), SITE(102391)); t151996; });
(void)({ const Value t151997 = P14_68689; ({ const Value t151998[] = {listed({listed({listed({Value((-11.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-8.0)), Value((-1.0))}), listed({Value((-9.6)), Value(6.4)})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value(0.0), Value((h4_68691 + 6.0))})}), listed({listed({Value((-9.6)), Value(6.4)}), listed({Value((-14.0)), Value(2.0)})}), listed({listed({Value((-13.0)), Value((-1.0))}), listed({Value((-13.0)), Value(1.6)})}), listed({listed({Value((-16.0)), Value((-1.0))}), listed({Value((-16.0)), Value(1.6)})})}), wood4_68692, Value(Jmax(1.1, (0.2 * num(get(T4_68681, NM(235), SITE(102392))))))}; invoke(t151997, NM(246), SITE(102393), t151998, uint32_t(3)); }); });
(void)({ const Value t151999 = P14_68689; ({ const Value t152000[] = {Value((-16.6)), Value(1.6), Value(4.4), Value(0.3), wood4_68692}; invoke(t151999, NM(82), SITE(102394), t152000, uint32_t(5)); }); });
(void)({ const Value t152001 = P14_68689; ({ const Value t152002[] = {listed({listed({Value((-16.8)), Value(3.6)}), listed({Value((-14.4)), Value(4.8)}), listed({Value((-12.0)), Value(3.6)})}), ({ const Value t152003 = T4_68681; ({ const Value t152004[] = {listed({Value(140.0), Value(122.0), Value(92.0)})}; invoke(t152003, NM(240), SITE(102395), t152004, uint32_t(1)); }); })}; invoke(t152001, NM(245), SITE(102396), t152002, uint32_t(2)); }); });
(void)({ const Value t152005 = P14_68689; ({ const Value t152006[] = {listed({listed({Value((-6.4)), Value((h4_68691 + 1.0))}), listed({Value((-4.0)), Value((h4_68691 + 5.4)), Value(0.0), Value((h4_68691 + 6.0))}), listed({Value(4.0), Value((h4_68691 + 5.4)), Value(6.4), Value((h4_68691 + 1.0))})}), null, wood4_68692}; invoke(t152005, NM(481), SITE(102397), t152006, uint32_t(3)); }); });
(void)({ const Value t152007 = P14_68689; ({ const Value t152008[] = {listed({listed({Value((-4.0)), Value((h4_68691 + 1.6))}), listed({Value((-2.0)), Value((h4_68691 + 5.0)), Value(0.0), Value((h4_68691 + 6.0))}), listed({Value(2.0), Value((h4_68691 + 5.0)), Value(4.0), Value((h4_68691 + 1.6))})}), null, wood4_68692}; invoke(t152007, NM(481), SITE(102398), t152008, uint32_t(3)); }); });
(void)({ const Value t152009 = P14_68689; ({ const Value t152010[] = {listed({listed({Value((-6.4)), Value((h4_68691 + 1.0))}), listed({Value(0.0), Value((h4_68691 - 2.4)), Value(6.4), Value((h4_68691 + 1.0))}), listed({Value(0.0), Value((h4_68691 + 0.4)), Value((-6.4)), Value((h4_68691 + 1.0))})}), ({ const Value t152011[] = {({ const Value t152012 = K_68679; ({ const Value t152013[] = {get(L3_68687, NM(274), SITE(102399)), get(L3_68687, NM(48), SITE(102400)), Value(0.3)}; invoke(t152012, NM(234), SITE(102401), t152013, uint32_t(3)); }); }), Value(0.28)}; call(css12_68686, undefined, t152011, uint32_t(2)); })}; invoke(t152009, NM(481), SITE(102402), t152010, uint32_t(2)); }); });
if (less(get(T4_68681, NM(235), SITE(102403)), Value(1.6), 1)) {
{
Value l_68693 = Value(array());
{ double e_68694 = 1.0;
for (; (e_68694 < 8.0); (e_68694 = (e_68694 + 1.0))) {
(void)({ const Value t152015 = l_68693; ({ const Value t152016[] = {listed({listed({Value(((-6.4) + (e_68694 * 1.6))), Value(((h4_68691 + 0.8) - (std::sin(((e_68694 / 8.0) * M_PI)) * 1.4)))}), listed({Value(((-6.4) + (e_68694 * 1.6))), Value(((h4_68691 + 1.0) - (std::sin(((e_68694 / 8.0) * M_PI)) * 0.3)))})})}; invoke(t152015, NM(2), SITE(102404), t152016, uint32_t(1)); }); });
} }
(void)({ const Value t152017 = P14_68689; ({ const Value t152018[] = {l_68693, ({ const Value t152019[] = {get(K_68679, NM(48), SITE(102405)), Value(0.3)}; call(css12_68686, undefined, t152019, uint32_t(2)); }), Value(0.6)}; invoke(t152017, NM(246), SITE(102406), t152018, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 74399
Value w11236(const Call& c) { (void)c;   const double a2_68883 = num(c.fn->held_()[0]); const double w_68886 = num(c.fn->held_()[1]); const double h4_68885 = num(c.fn->held_()[2]); const Value n3_68892 = c.fn->held_()[3];  Value __68893 = c[0]; Value e_68894 = c[1]; 
return listed({listed({Value((a2_68883 + (w_68886 * 0.08))), Value(((h4_68885 * num(add(e_68894, Value(1.0)))) / num(n3_68892)))}), listed({Value((a2_68883 + (w_68886 * 0.92))), Value(((h4_68885 * num(add(e_68894, Value(1.0)))) / num(n3_68892)))})});
}
// PT2 77182
Value w11417(const Call& c) { Globals& G = *now_; (void)c;     Value K_70340 = c[0]; Value i_70341 = c[1]; Value T4_70342 = c[2]; Value t156845 = c[3]; if (t156845.undef()) t156845 = Value(1.0); Value dir_70343 = t156845; 
(void)({ const double t156846 = 0.9; set(get(K_70340, NM(128), SITE(105510)), NM(162), Value(t156846), SITE(105511)); t156846; });
return ({ const Value t156847[] = {K_70340, get(T4_70342, NM(83), SITE(105512)), add(({ const Value t156848 = K_70340; ({ const Value t156849[] = {({ const Value t156850 = get(K_70340, NM(119), SITE(105513)); ({ const Value t156851[] = {get(i_70341, NM(77), SITE(105514))}; invoke(t156850, NM(40), SITE(105515), t156851, uint32_t(1)); }); }), get(i_70341, NM(108), SITE(105516))}; invoke(t156848, NM(297), SITE(105517), t156849, uint32_t(2)); }); }), Value(2.0)), get(T4_70342, NM(235), SITE(105518)), get(T4_70342, NM(48), SITE(105519)), dir_70343}; call(G.pen5_2238, undefined, t156847, uint32_t(6)); });
}
// function 77189
Value w11421(const Call& c) { Globals& G = *now_; (void)c;   const Value K_70348 = c.fn->held_()[0]; const Value P14_70349 = c.fn->held_()[1];  const Value t156863 = listOf(c[0]); Value x_70352 = element(t156863, 0.0); Value y_70353 = element(t156863, 1.0); 
return listed({Value(({ double t156865 = (num(x_70352) * (-num(({ const Value t156864[] = {K_70348}; call(G.sunSide2_2242, undefined, t156864, uint32_t(1)); })))); (t156865 * num(get(P14_70349, NM(114), SITE(105528)))); })), y_70353});
}
// function 77946
Value w11469(const Call& c) { (void)c;   const Value K_70646 = c.fn->held_()[0]; const Value i_70647 = c.fn->held_()[1];  Value X_70658 = c[0]; 
return ({ const Value t157643 = get(K_70646, NM(78), SITE(105932)); ({ const Value t157644[] = {X_70658, get(i_70647, NM(108), SITE(105933))}; invoke(t157643, NM(53), SITE(105934), t157644, uint32_t(2)); }); });
}
// function 78155
Value w11489(const Call& c) { (void)c;     Value __70825 = c[0]; Value e_70826 = c[1]; 
return listed({listed({Value(((-6.8) + (num(e_70826) * 1.4))), Value(1.0)}), listed({Value(((-7.2) + (num(e_70826) * 1.44))), Value((4.2 + (0.1 * Jmod(num(e_70826), 3.0))))})});
}
// night4 78637
Value w11546(const Call& c) { (void)c;     Value e_71178 = c[0]; 
return Value(less(get(e_71178, NM(203), SITE(106902)), Value(0.75), 1));
}
// softly 80460
Value w11692(const Call& c) { (void)c;     Value z_71640 = c[0]; Value f3_71641 = c[1]; 
if (less(z_71640, Value(100.0), 0)) {
return ({ const Value t160175[] = {Value(0.0)}; call(f3_71641, undefined, t160175, uint32_t(1)); });
}
double r_71642 = Jmin((num(z_71640) * 0.42), 520.0);
return Value((num(({ Value t160186 = ({ Value t160184 = ({ Value t160182 = ({ Value t160180 = ({ Value t160178 = ({ const Value t160176[] = {Value((-r_71642))}; call(f3_71641, undefined, t160176, uint32_t(1)); }); add(t160178, ({ const Value t160177[] = {Value(((-r_71642) * 0.6))}; call(f3_71641, undefined, t160177, uint32_t(1)); })); }); add(t160180, ({ const Value t160179[] = {Value(((-r_71642) * 0.2))}; call(f3_71641, undefined, t160179, uint32_t(1)); })); }); add(t160182, ({ const Value t160181[] = {Value((r_71642 * 0.2))}; call(f3_71641, undefined, t160181, uint32_t(1)); })); }); add(t160184, ({ const Value t160183[] = {Value((r_71642 * 0.6))}; call(f3_71641, undefined, t160183, uint32_t(1)); })); }); add(t160186, ({ const Value t160185[] = {Value(r_71642)}; call(f3_71641, undefined, t160185, uint32_t(1)); })); })) / 6.0));
}
// delta 80477
Value w11696(const Call& c) { Globals& G = *now_; (void)c;     Value X_71664 = c[0]; Value z_71665 = c[1]; Value base10_71666 = c[2]; Value k_71667 = c[3]; Value sd_71668 = c[4]; Value w_71669 = c[5]; 
Value q2_71670 = ({ const Value t160209[] = {sd_71668, add(Value(1440.0), k_71667), Value((num(X_71664) / ((num(z_71665) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t160209, uint32_t(3)); }); double up6_71671 = Jmax(0.0, (num(base10_71666) - 9.5)); double W8_71672 = (G.WATER2_2445 + up6_71671);
if (((up6_71671 > 1.0) && less(z_71665, Value(60.0), 1))) {
return Value(({ double t160210 = (num(base10_71666) - 2.0); (t160210 + (0.4 * num(q2_71670))); }));
}
if (less(z_71665, Value(60.0), 0)) {
return Value(({ double t160211 = Jmax((W8_71672 + 1.9), (num(base10_71666) - 1.6)); (t160211 + (0.3 * num(q2_71670))); }));
}
if (less(z_71665, Value(80.0), 0)) {
return Value(((W8_71672 + 1.7) + (0.4 * num(q2_71670))));
}
if (less(z_71665, Value(120.0), 0)) {
return Value((W8_71672 + (less(({ const Value t160212[] = {sd_71668, Value(1450.0), Value((num(X_71664) / 500.0))}; call(G.noise_225, undefined, t160212, uint32_t(3)); }), Value(0.2), 1) ? (1.0 + (0.5 * num(q2_71670))) : (-3.0))));
}
if (less(z_71665, Value(200.0), 0)) {
return Value((W8_71672 - 4.0));
}
if (less(z_71665, Value(300.0), 0)) {
return Value((less(({ const Value t160213[] = {w_71669, X_71664}; call(G.far2_475, undefined, t160213, uint32_t(2)); }), Value(262.0), 0) ? ((W8_71672 + 1.4) + (0.6 * num(q2_71670))) : (W8_71672 - 4.0)));
}
return Value(({ double t160215 = ((W8_71672 + 2.0) + (num(q2_71670) * 0.8)); (t160215 + ({ double t160214 = (Jmax(0.0, (num(z_71665) - 6000.0)) * 0.0014); (t160214 * num(add(Value(1.0), q2_71670))); })); }));
}
// species 81203
Value w11719(const Call& c) { (void)c;     Value r_71695 = c[0]; 
return (less(r_71695, Value(0.5), 0) ? listed({TX(7516), Value(7.0), Value(12.0)}) : listed({TX(8153), Value(7.0), Value(12.0)}));
}
// function 81271
Value w11723(const Call& c) { (void)c;   const Value K_71702 = c.fn->held_()[0];  Value q2_71705 = c[0]; 
return Value(((equal(get(q2_71705, NM(56), SITE(107408)), TX(52)) && ({ double t160240 = (num(get(q2_71705, NM(77), SITE(107409))) - 700.0); less(Value(t160240), get(K_71702, NM(77), SITE(107410)), 0); })) && ({ Value t160241 = add(get(q2_71705, NM(75), SITE(107411)), Value(700.0)); less(t160241, get(K_71702, NM(77), SITE(107412)), 1); })));
}
// q2 81882
Value f11773(Value z_71922, Value x_71923, Value h4_71924, Value K_71908, Value i_71909) { 
return listed({({ const Value t160697 = K_71908; ({ const Value t160698[] = {add(get(i_71909, NM(77), SITE(107665)), x_71923), z_71922}; invoke(t160697, NM(296), SITE(107666), t160698, uint32_t(2)); }); }), ({ const Value t160699 = K_71908; ({ const Value t160700[] = {h4_71924, z_71922}; invoke(t160699, NM(297), SITE(107667), t160700, uint32_t(2)); }); })});
}
// shade 83567
Value w11917(const Call& c) { (void)c;      
return undefined;
}
// storks 85594
Value w12076(const Call& c) { Globals& G = *now_; (void)c;     Value K_74073 = c[0]; Value q2_74074 = c[1]; Value T4_74075 = c[2]; 
Value f3_74076 = get(T4_74075, NM(161), SITE(111518)); double n3_74077 = (3.0 + double(i32((num(({ const Value t167315 = T4_74075; ({ const Value t167316[] = {Value(1.0)}; invoke(t167315, NM(126), SITE(111519), t167316, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
{ double e_74078 = 0.0;
for (; (e_74078 < n3_74077); (e_74078 = (e_74078 + 1.0))) {
{
Value X_74079 = ({ Value t167321 = ({ Value t167318 = get(q2_74074, NM(77), SITE(111520)); add(t167318, Value(((e_74078 - (n3_74077 / 2.0)) * 2.1))); }); add(t167321, ({ const Value t167319 = T4_74075; ({ const Value t167320[] = {Value((e_74078 + 5.0))}; invoke(t167319, NM(126), SITE(111521), t167320, uint32_t(1)); }); })); }); Value z_74080 = ({ Value t167322 = get(q2_74074, NM(108), SITE(111522)); add(t167322, Value((Jmod(e_74078, 3.0) * 1.2))); }); const Value t167324 = listOf(({ const Value t167323[] = {K_74073, X_74079, z_74080}; call(G.foot4_2280, undefined, t167323, uint32_t(3)); })); Value x_74081 = element(t167324, 0.0); Value y_74082 = element(t167324, 1.0); Value m3_74083 = element(t167324, 2.0); double d_74084 = (less(({ const Value t167325 = T4_74075; ({ const Value t167326[] = {Value((e_74078 + 10.0))}; invoke(t167325, NM(126), SITE(111523), t167326, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value P14_74085 = ({ const Value t167327[] = {K_74073, x_74081, y_74082, m3_74083, get(T4_74075, NM(239), SITE(111524)), Value(d_74084)}; call(G.pen5_2238, undefined, t167327, uint32_t(6)); }); bool dip2_74086 = (std::sin(({ double t167328 = (num(get(K_74073, NM(123), SITE(111525))) * 0.5); (t167328 + (e_74078 * 2.0)); })) > 0.0);
(void)({ const double t167329 = 0.8; set(get(K_74073, NM(128), SITE(111526)), NM(162), Value(t167329), SITE(111527)); t167329; });
(void)({ const Value t167330 = P14_74085; ({ const Value t167331[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.02), Value(0.56)})}), listed({listed({Value(0.12), Value(0.0)}), listed({Value(0.08), Value(0.56)})})}), ({ const Value t167332[] = {listed({Value(72.0), Value(66.0), Value(62.0)})}; call(f3_74076, undefined, t167332, uint32_t(1)); }), Value(1.1)}; invoke(t167330, NM(246), SITE(111528), t167331, uint32_t(3)); }); });
(void)({ const Value t167333 = P14_74085; ({ const Value t167334[] = {listed({listed({Value((-0.5)), Value(0.62)}), listed({Value((-0.3)), Value(0.96), Value(0.1), Value(0.94)}), listed({Value(0.34), Value(0.8), Value(0.2), Value(0.56)}), listed({Value((-0.1)), Value(0.44), Value((-0.5)), Value(0.62)})}), ({ const Value t167335[] = {listed({Value(238.0), Value(238.0), Value(232.0)})}; call(f3_74076, undefined, t167335, uint32_t(1)); })}; invoke(t167333, NM(481), SITE(111529), t167334, uint32_t(2)); }); });
(void)({ const Value t167336 = P14_74085; ({ const Value t167337[] = {listed({listed({Value((-0.56)), Value(0.6)}), listed({Value((-0.2)), Value(0.62)}), listed({Value((-0.1)), Value(0.52)})}), ({ const Value t167338[] = {listed({Value(46.0), Value(46.0), Value(48.0)})}; call(f3_74076, undefined, t167338, uint32_t(1)); }), Value(false)}; invoke(t167336, NM(245), SITE(111530), t167337, uint32_t(3)); }); });
if (dip2_74086) {
{
(void)({ const Value t167339 = P14_74085; ({ const Value t167340[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.42), Value(0.8)}), listed({Value(0.46), Value(0.5)})})}), ({ const Value t167341[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74076, undefined, t167341, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74083))))}; invoke(t167339, NM(246), SITE(111531), t167340, uint32_t(3)); }); });
(void)({ const Value t167342 = P14_74085; ({ const Value t167343[] = {listed({listed({listed({Value(0.46), Value(0.5)}), listed({Value(0.5), Value(0.06)})})}), ({ const Value t167344[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74076, undefined, t167344, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74083))))}; invoke(t167342, NM(246), SITE(111532), t167343, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t167345 = P14_74085; ({ const Value t167346[] = {listed({listed({listed({Value(0.18), Value(0.8)}), listed({Value(0.36), Value(1.1)})})}), ({ const Value t167347[] = {listed({Value(82.0), Value(78.0), Value(74.0)})}; call(f3_74076, undefined, t167347, uint32_t(1)); }), Value(Jmax(1.4, (0.1 * num(m3_74083))))}; invoke(t167345, NM(246), SITE(111533), t167346, uint32_t(3)); }); });
(void)({ const Value t167348 = P14_74085; ({ const Value t167349[] = {listed({listed({listed({Value(0.36), Value(1.1)}), listed({Value(0.7), Value(0.98)})})}), ({ const Value t167350[] = {listed({Value(110.0), Value(96.0), Value(80.0)})}; call(f3_74076, undefined, t167350, uint32_t(1)); }), Value(Jmax(1.1, (0.06 * num(m3_74083))))}; invoke(t167348, NM(246), SITE(111534), t167349, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 86994
Value w12193(const Call& c) { (void)c;     Value e_74473 = c[0]; 
return Value(less(get(get(e_74473, NM(120), SITE(112082)), NM(103), SITE(112083)), Value(0.2), 0));
}
// roofOver 87481
Value w12233(const Call& c) { Globals& G = *now_; (void)c;     Value w_74604 = c[0]; Value s2_74605 = c[1]; 
Value c2_74606 = ({ const Value t168453[] = {w_74604, s2_74605}; call(G.chapter_2661, undefined, t168453, uint32_t(2)); }); Value q2_74607 = ({ const Value t168454 = get(c2_74606, NM(1290), SITE(112262)); truthy(t168454) ? t168454 : get(c2_74606, NM(844), SITE(112263)); });
if (!truthy(q2_74607)) {
return TX(2);
}
Value l_74608 = get(q2_74607, NM(3039), SITE(112264));
return ((less(s2_74605, element(get(element(l_74608, 0.0), NM(1584), SITE(112266)), 0.0), 1) && less(s2_74605, ({ const Value t168457 = get(({ const Value t168455 = l_74608; ({ const Value t168456[] = {Value((-1.0))}; invoke(t168455, NM(53), SITE(112267), t168456, uint32_t(1)); }); }), NM(1584), SITE(112268)); ({ const Value t168458[] = {Value((-1.0))}; invoke(t168457, NM(53), SITE(112269), t168458, uint32_t(1)); }); }), 0)) ? (truthy(get(c2_74606, NM(1290), SITE(112265))) ? TX(1761) : TX(1410)) : TX(2));
}
// area 87579
Value w12251(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_74672 = c[0]; Value v_74673 = c[1]; Value t168553 = c[2]; if (t168553.undef()) t168553 = Value(0.34); Value s2_74674 = t168553; 
(void)({ const Value t168554 = self; ({ const Value t168555[] = {l_74672}; invoke(t168554, NM(244), SITE(112330), t168555, uint32_t(1)); }); });
(void)({ const Value t168556 = get(self, NM(128), SITE(112331)); invoke(t168556, NM(164), SITE(112332), nullptr, uint32_t(0)); });
if (truthy(v_74673)) {
{
(void)({ Value t168562 = get(self, NM(128), SITE(112336)); ({ const Value t168561 = (!truthy(({ const Value t168559 = global(NM(154), SITE(112334)); ({ const Value t168560[] = {v_74673}; invoke(t168559, NM(1466), SITE(112335), t168560, uint32_t(1)); }); })) ? v_74673 : ({ const Value t168557 = self; ({ const Value t168558[] = {v_74673}; invoke(t168557, NM(554), SITE(112333), t168558, uint32_t(1)); }); })); set(t168562, NM(25), t168561, SITE(112337)); t168561; }); });
(void)({ const Value t168563 = get(self, NM(128), SITE(112338)); invoke(t168563, NM(161), SITE(112339), nullptr, uint32_t(0)); });
}
}
if (truthy(s2_74674)) {
{
(void)({ const Value t168564 = self; ({ const Value t168565[] = {(equal(s2_74674, Value(true)) ? Value(0.34) : s2_74674)}; invoke(t168564, NM(239), SITE(112340), t168565, uint32_t(1)); }); });
(void)({ const Value t168566 = get(self, NM(128), SITE(112341)); invoke(t168566, NM(163), SITE(112342), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// r 87757
Value f12264(double i_74761, Value sd_74759) { Globals& G = *now_; 
return ({ const Value t168719[] = {sd_74759, Value(61.0), Value(i_74761)}; call(G.hash_224, undefined, t168719, uint32_t(3)); });
}
// old 88107
Value w12311(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75040 = c[0]; Value w_75041 = c[1]; Value h4_75042 = c[2]; Value sd_75043 = c[3]; Value n3_75044 = c[4]; 
for (Walk t169222(listed({Value(0.0), Value(1.0)})); t169222.next();) { Value s2_75045 = t169222.now();
{
double W8_75047 = 7.0; double x_75048 = ((-7.1) + (num(s2_75045) * 7.15)); double H6_75049 = ({ double t169223 = (num(h4_75042) - 2.6); (t169223 - (num(f12312(1.0, sd_75043, s2_75045)) * 1.4)); }); Value wall4_75050 = ({ Value t169224 = G.PLASTER2_2710; element(t169224, std::floor((6.0 * num(f12312(2.0, sd_75043, s2_75045))))); }); Value roof4_75051 = ({ Value t169225 = G.ROOFS4_2711; element(t169225, std::floor((4.0 * num(f12312(3.0, sd_75043, s2_75045))))); }); bool timber2_75052 = less(f12312(4.0, sd_75043, s2_75045), Value(0.45), 0);
if (less(f12312(5.0, sd_75043, s2_75045), Value(0.55), 0)) {
(void)({ const Value t169226[] = {B12_75040, listed({listed({Value((x_75048 - 0.2)), Value(H6_75049)}), listed({Value((x_75048 + (W8_75047 / 2.0))), Value((H6_75049 + 3.6))}), listed({Value(((x_75048 + W8_75047) + 0.2)), Value(H6_75049)})}), roof4_75051}; call(G.tiles2_2709, undefined, t169226, uint32_t(3)); });
} else {
{
(void)({ const Value t169227 = B12_75040; ({ const Value t169228[] = {listed({listed({Value(x_75048), Value(H6_75049)}), listed({Value(x_75048), Value((H6_75049 + 1.0))}), listed({Value((x_75048 + 1.1)), Value((H6_75049 + 1.0))}), listed({Value((x_75048 + 1.1)), Value((H6_75049 + 2.0))}), listed({Value((x_75048 + 2.2)), Value((H6_75049 + 2.0))}), listed({Value((x_75048 + 2.2)), Value((H6_75049 + 3.0))}), listed({Value(((x_75048 + W8_75047) - 2.2)), Value((H6_75049 + 3.0))}), listed({Value(((x_75048 + W8_75047) - 2.2)), Value((H6_75049 + 2.0))}), listed({Value(((x_75048 + W8_75047) - 1.1)), Value((H6_75049 + 2.0))}), listed({Value(((x_75048 + W8_75047) - 1.1)), Value((H6_75049 + 1.0))}), listed({Value((x_75048 + W8_75047)), Value((H6_75049 + 1.0))}), listed({Value((x_75048 + W8_75047)), Value(H6_75049)})}), wall4_75050}; invoke(t169227, NM(245), SITE(112631), t169228, uint32_t(2)); }); });
}
}
(void)({ const Value t169229 = B12_75040; ({ const Value t169230[] = {Value(x_75048), Value(0.0), Value(W8_75047), Value(H6_75049), wall4_75050}; invoke(t169229, NM(82), SITE(112632), t169230, uint32_t(5)); }); });
(void)({ const Value t169231[] = {B12_75040, Value(((x_75048 + (W8_75047 / 2.0)) - 0.55)), Value((H6_75049 + 0.6)), Value(1.1), Value(1.2), G.WARM18_2680, Value(less(f12312(6.0, sd_75043, s2_75045), Value(0.5), 0))}; call(G.win2_2707, undefined, t169231, uint32_t(7)); });
double f3_75053 = Jmax(1.0, Jround(((H6_75049 - 3.6) / 2.9))); double hh_75054 = ((H6_75049 - 3.6) / f3_75053);
{ double i_75056 = 0.0;
for (; (i_75056 < f3_75053); (i_75056 = (i_75056 + 1.0))) {
{ double e_75057 = 0.0;
for (; (e_75057 < 3.0); (e_75057 = (e_75057 + 1.0))) {
{
double X_75058 = ((x_75048 + 0.75) + (e_75057 * 2.1)); double Y_75059 = (4.3 + (i_75056 * hh_75054));
(void)({ const Value t169234[] = {B12_75040, Value(X_75058), Value(Y_75059), Value(1.25), Value(1.5), G.WARM18_2680, Value(less(f12312(({ double t169235 = (20.0 + (i_75056 * 3.0)); (t169235 + e_75057); }), sd_75043, s2_75045), Value(0.62), 0))}; call(G.win2_2707, undefined, t169234, uint32_t(7)); });
if (!timber2_75052) {
for (Walk t169236(listed({Value((-0.55)), Value(1.32)})); t169236.next();) { Value q2_75060 = t169236.now();
(void)({ const Value t169237 = B12_75040; ({ const Value t169238[] = {add(Value(X_75058), q2_75060), Value((Y_75059 - 0.05)), Value(0.42), Value(1.6), ({ Value t169239 = listed({listed({Value(86.0), Value(122.0), Value(110.0)}), listed({Value(146.0), Value(74.0), Value(60.0)}), listed({Value(88.0), Value(104.0), Value(132.0)})}); element(t169239, std::floor((3.0 * num(f12312(7.0, sd_75043, s2_75045))))); }), Value(0.4)}; invoke(t169237, NM(82), SITE(112633), t169238, uint32_t(6)); }); });
}
}
if (less(f12312(({ double t169240 = (40.0 + (i_75056 * 3.0)); (t169240 + e_75057); }), sd_75043, s2_75045), Value(0.4), 0)) {
(void)({ const Value t169241 = B12_75040; ({ const Value t169242[] = {Value((X_75058 - 0.1)), Value((Y_75059 - 0.4)), Value(1.5), Value(0.45), add(sd_75043, Value(e_75057)), Value(1.3)}; invoke(t169241, NM(71), SITE(112634), t169242, uint32_t(6)); }); });
}
}
} }
} }
if (timber2_75052) {
{
{ double i_75061 = 0.0;
for (; (i_75061 <= f3_75053); (i_75061 = (i_75061 + 1.0))) {
(void)({ const Value t169244 = B12_75040; ({ const Value t169245[] = {Value(x_75048), Value(((3.6 + (i_75061 * hh_75054)) - 0.1)), Value(W8_75047), Value(0.22), G.TIMBER_2712, Value(0.3)}; invoke(t169244, NM(82), SITE(112635), t169245, uint32_t(6)); }); });
} }
{ double e_75062 = 0.0;
for (; (e_75062 < 4.0); (e_75062 = (e_75062 + 1.0))) {
(void)({ const Value t169247 = B12_75040; ({ const Value t169248[] = {Value((x_75048 + (e_75062 * 2.27))), Value(3.6), Value(0.2), Value((H6_75049 - 3.6)), G.TIMBER_2712, Value(0.3)}; invoke(t169247, NM(82), SITE(112636), t169248, uint32_t(6)); }); });
} }
(void)({ const Value t169249 = B12_75040; ({ const Value t169250[] = {listed({listed({Value((x_75048 + 0.2)), Value(3.7)}), listed({Value((x_75048 + 2.0)), Value((3.6 + hh_75054))})}), G.TIMBER_2712, Value(0.18)}; invoke(t169249, NM(48), SITE(112637), t169250, uint32_t(3)); }); });
(void)({ const Value t169251 = B12_75040; ({ const Value t169252[] = {listed({listed({Value(((x_75048 + W8_75047) - 0.2)), Value(3.7)}), listed({Value(((x_75048 + W8_75047) - 2.0)), Value((3.6 + hh_75054))})}), G.TIMBER_2712, Value(0.18)}; invoke(t169251, NM(48), SITE(112638), t169252, uint32_t(3)); }); });
}
}
if (less(f12312(8.0, sd_75043, s2_75045), Value(0.5), 0)) {
{
(void)({ const Value t169253 = B12_75040; ({ const Value t169254[] = {Value(x_75048), Value(0.0), Value(W8_75047), Value(3.6), listed({Value(196.0), Value(184.0), Value(164.0)}), Value(0.3)}; invoke(t169253, NM(82), SITE(112639), t169254, uint32_t(6)); }); });
{ double e_75063 = 0.0;
for (; (e_75063 < 3.0); (e_75063 = (e_75063 + 1.0))) {
{
double X_75064 = ((x_75048 + 0.5) + (e_75063 * 2.15));
(void)({ const Value t169256 = B12_75040; ({ const Value t169257[] = {listed({listed({Value(X_75064), Value(0.0)}), listed({Value(X_75064), Value(2.0)}), listed({Value(X_75064), Value(3.1), Value((X_75064 + 0.85)), Value(3.1)}), listed({Value((X_75064 + 1.7)), Value(3.1), Value((X_75064 + 1.7)), Value(2.0)}), listed({Value((X_75064 + 1.7)), Value(0.0)})}), ({ const Value t169258 = B12_75040; ({ const Value t169259[] = {listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.75), Value(0.22)}; invoke(t169258, NM(101), SITE(112640), t169259, uint32_t(3)); }); }), Value(0.6)}; invoke(t169256, NM(245), SITE(112641), t169257, uint32_t(3)); }); });
}
} }
}
} else {
{
(void)({ const Value t169260 = B12_75040; ({ const Value t169261[] = {Value((x_75048 + 0.5)), Value(0.5), Value(3.9), Value(2.4), ({ const Value t169262 = B12_75040; ({ const Value t169263[] = {G.WARM18_2680, Value(0.95), Value(0.45)}; invoke(t169262, NM(101), SITE(112642), t169263, uint32_t(3)); }); }), Value(0.7)}; invoke(t169260, NM(82), SITE(112643), t169261, uint32_t(6)); }); });
{ double e_75065 = 0.0;
for (; (e_75065 < 7.0); (e_75065 = (e_75065 + 1.0))) {
(void)({ const Value t169265 = B12_75040; ({ const Value t169266[] = {Value(((x_75048 + 0.7) + (e_75065 * 0.52))), Value(0.55), Value(0.4), Value((0.4 + (0.6 * num(f12312((60.0 + e_75065), sd_75043, s2_75045))))), ({ const Value t169267[] = {B12_75040, ({ Value t169268 = listed({listed({Value(178.0), Value(70.0), Value(54.0)}), listed({Value(206.0), Value(166.0), Value(70.0)}), listed({Value(84.0), Value(124.0), Value(86.0)}), listed({Value(82.0), Value(110.0), Value(146.0)})}); element(t169268, Jmod(e_75065, 4.0)); })}; call(G.dim_2706, undefined, t169267, uint32_t(2)); }), Value(0.0)}; invoke(t169265, NM(82), SITE(112644), t169266, uint32_t(6)); }); });
} }
(void)({ const Value t169269[] = {B12_75040, Value((x_75048 + 5.1)), Value(1.1), Value(2.3), G.TIMBER_2712}; call(G.door2_2708, undefined, t169269, uint32_t(5)); });
(void)({ const Value t169270 = B12_75040; ({ const Value t169271[] = {listed({listed({Value((x_75048 + 0.3)), Value(3.1)}), listed({Value((x_75048 + 0.1)), Value(2.6)}), listed({Value((x_75048 + 4.7)), Value(2.6)}), listed({Value((x_75048 + 4.5)), Value(3.1)})}), ({ Value t169272 = listed({listed({Value(166.0), Value(70.0), Value(54.0)}), listed({Value(72.0), Value(112.0), Value(92.0)}), listed({Value(196.0), Value(152.0), Value(80.0)})}); element(t169272, std::floor((3.0 * num(f12312(9.0, sd_75043, s2_75045))))); })}; invoke(t169270, NM(245), SITE(112645), t169271, uint32_t(2)); }); });
(void)({ const Value t169273 = B12_75040; ({ const Value t169274[] = {({ const Value t169275[] = {G.OLD2_2714, add(Value((num(n3_75044) * 2.0)), s2_75045)}; call(G.nameAt_2713, undefined, t169275, uint32_t(2)); }), Value((x_75048 + 2.4)), Value(3.16), Value(0.4), (truthy(get(B12_75040, NM(115), SITE(112646))) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(74.0), Value(58.0), Value(46.0)}))}; invoke(t169273, NM(37), SITE(112647), t169274, uint32_t(5)); }); });
}
}
(void)({ const Value t169276 = B12_75040; ({ const Value t169277[] = {listed({listed({Value((x_75048 + 6.7)), Value(3.0)}), listed({Value((x_75048 + 7.0)), Value(3.3)})}), listed({Value(60.0), Value(60.0), Value(62.0)}), Value(0.06)}; invoke(t169276, NM(48), SITE(112648), t169277, uint32_t(3)); }); });
(void)({ const Value t169278 = B12_75040; ({ const Value t169279[] = {Value((x_75048 + 6.55)), Value(2.5), Value(0.3), Value(0.5), ({ const Value t169280 = B12_75040; ({ const Value t169281[] = {G.WARM18_2680, Value(1.0), Value(0.7)}; invoke(t169280, NM(101), SITE(112649), t169281, uint32_t(3)); }); }), Value(0.5)}; invoke(t169278, NM(82), SITE(112650), t169279, uint32_t(6)); }); });
if (truthy(get(B12_75040, NM(115), SITE(112651)))) {
(void)({ const Value t169282 = B12_75040; ({ const Value t169283[] = {Value((x_75048 + 6.7)), Value(2.7), Value(2.0), G.WARM18_2680, Value(0.5)}; invoke(t169282, NM(314), SITE(112652), t169283, uint32_t(5)); }); });
}
}
}
return undefined;
}
// r 88184
Value f12316(double i_75103, Value sd_75090, Box* s2_75093) { Globals& G = *now_; 
return ({ const Value t169398[] = {add(sd_75090, Value((num(s2_75093->v) * 11.0))), Value(63.0), Value(i_75103)}; call(G.hash_224, undefined, t169398, uint32_t(3)); });
}
// function 88754
Value w12388(const Call& c) { (void)c;   const Value e_75383 = c.fn->held_()[0];  Value q2_75385 = c[0]; 
return Value(equal(element(q2_75385, 0.0), e_75383));
}
// ground 90527
Value w12456(const Call& c) { Globals& G = *now_; (void)c;   const Value w_75561 = c.fn->held_()[0]; const Value s2_75567 = c.fn->held_()[1]; const Value q2_75562 = c.fn->held_()[2]; const Value sum5_75566 = c.fn->held_()[3];  Value X_75573 = c[0]; 
return Value((num(({ const Value t170441 = w_75561; ({ const Value t170442[] = {({ const Value t170443[] = {Value(f12455(X_75573, sum5_75566)), get(q2_75562, NM(95), SITE(113374)), get(q2_75562, NM(96), SITE(113375))}; call(G.clamp4_220, undefined, t170443, uint32_t(3)); })}; invoke(t170441, NM(40), SITE(113376), t170442, uint32_t(1)); }); })) - 0.3));
}
// function 92483
Value w12578(const Call& c) { (void)c;   const Value T4_76201 = c.fn->held_()[0];  Value q2_76206 = c[0]; 
return ({ const Value t172264 = T4_76201; ({ const Value t172265[] = {q2_76206}; invoke(t172264, NM(633), SITE(114381), t172265, uint32_t(1)); }); });
}
// function 95481
Value w12799(const Call& c) { Globals& G = *now_; (void)c;   const Value K_77365 = c.fn->held_()[0]; const Value P14_77366 = c.fn->held_()[1]; const Value G16_77369 = c.fn->held_()[2]; const double n3_77371 = num(c.fn->held_()[3]); const Value X_77370 = c.fn->held_()[4]; const Value r_77367 = c.fn->held_()[5];   
return ({ const Value t174557[] = {K_77365, P14_77366, Value(0.0), Value((num(G16_77369) * 0.48)), Value((n3_77371 + 1.0)), X_77370, made(SHAPE(1901), {Value((7.0 + double(i32((num(({ const Value t174558[] = {Value(3.0)}; call(r_77367, undefined, t174558, uint32_t(1)); })) * 6.0)) | i32(0.0)))), Value(62.0)})}; call(G.pencil_3040, undefined, t174557, uint32_t(7)); });
}
// face2 96396
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value K_77579 = c[0]; Value P14_77580 = c[1]; Value a2_77581 = c[2]; Value b_77582 = c[3]; Value w_77583 = c[4]; Value h4_77584 = c[5]; Value k_77585 = c[6]; Value seed2_77586 = c[7]; 
const Value t174877 = K_77579; needObject(t174877); Value c2_77587 = get(t174877, NM(128), SITE(115774)); Value L3_77588 = get(t174877, NM(171), SITE(115775)); Value t_77589 = add(Value((num(get(K_77579, NM(123), SITE(115776))) * 0.35)), seed2_77586); double n3_77590 = std::floor(num(t_77589)); double u_77591 = (num(t_77589) - n3_77590); double on13_77592 = (0.4 + (0.6 * num(({ const Value t174878[] = {K_77579}; call(G.eve3_2962, undefined, t174878, uint32_t(1)); }))));
(void)({ const Value t174879 = P14_77580; ({ const Value t174880[] = {a2_77581, b_77582, w_77583, h4_77584, ({ const Value t174881 = K_77579; ({ const Value t174882[] = {({ const Value t174883 = K_77579; ({ const Value t174884[] = {({ const Value t174885 = L3_77588; ({ const Value t174886[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t174885, NM(267), SITE(115777), t174886, uint32_t(1)); }); }), f12842(n3_77590, seed2_77586), Value(((0.55 * on13_77592) + 0.1))}; invoke(t174883, NM(234), SITE(115778), t174884, uint32_t(3)); }); })}; invoke(t174881, NM(233), SITE(115779), t174882, uint32_t(1)); }); })}; invoke(t174879, NM(82), SITE(115780), t174880, uint32_t(5)); }); });
(void)({ const Value t174887 = c2_77587; invoke(t174887, NM(31), SITE(115781), nullptr, uint32_t(0)); });
(void)({ const Value t174888 = c2_77587; invoke(t174888, NM(159), SITE(115782), nullptr, uint32_t(0)); });
(void)({ const Value t174889 = c2_77587; ({ const Value t174890[] = {({ const Value t174891 = P14_77580; ({ const Value t174892[] = {a2_77581}; invoke(t174891, NM(83), SITE(115783), t174892, uint32_t(1)); }); }), ({ const Value t174893 = P14_77580; ({ const Value t174894[] = {add(b_77582, h4_77584)}; invoke(t174893, NM(241), SITE(115784), t174894, uint32_t(1)); }); }), Value((num(w_77583) * num(get(P14_77580, NM(235), SITE(115785))))), Value((num(h4_77584) * num(get(P14_77580, NM(235), SITE(115786)))))}; invoke(t174889, NM(214), SITE(115787), t174890, uint32_t(4)); }); });
(void)({ const Value t174895 = c2_77587; invoke(t174895, NM(290), SITE(115788), nullptr, uint32_t(0)); });
Value A3_77594 = ({ const Value t174896[] = {add(add(Value(n3_77590), seed2_77586), k_77585), Value(4.0)}; call(G.mod2_3016, undefined, t174896, uint32_t(2)); }); Value B12_77595 = f12842((n3_77590 + 3.0), seed2_77586); Value col_77596 = ({ const Value t174897 = K_77579; ({ const Value t174898[] = {B12_77595, Value(0.9)}; invoke(t174897, NM(233), SITE(115789), t174898, uint32_t(2)); }); }); double up6_77597 = ({ Value t174901 = ({ const Value t174899[] = {Value(u_77591), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t174899, uint32_t(3)); }); (num(t174901) * (1.0 - num(({ const Value t174900[] = {Value(u_77591), Value(0.9), Value(1.0)}; call(G.ease_223, undefined, t174900, uint32_t(3)); })))); });
if (equal(A3_77594, Value(0.0))) {
{
(void)({ const Value t174902 = P14_77580; ({ const Value t174903[] = {add(a2_77581, Value((num(w_77583) * (0.3 + (0.4 * u_77591))))), add(b_77582, Value((num(h4_77584) * 0.5))), Value((num(h4_77584) * 0.34)), col_77596, Value(false)}; invoke(t174902, NM(231), SITE(115790), t174903, uint32_t(5)); }); });
(void)({ const Value t174904 = P14_77580; ({ const Value t174905[] = {({ Value t174907 = listed({TX(2249), TX(8564), TX(8565), TX(8566)}); element(t174907, ({ const Value t174906[] = {Value(n3_77590), Value(4.0)}; call(G.mod2_3016, undefined, t174906, uint32_t(2)); })); }), add(a2_77581, Value((num(w_77583) / 2.0))), add(b_77582, Value((num(h4_77584) * 0.38))), Value((num(h4_77584) * 0.26)), ({ const Value t174908 = K_77579; ({ const Value t174909[] = {G.WHITE23_2942, Value((0.96 * up6_77597))}; invoke(t174908, NM(233), SITE(115791), t174909, uint32_t(2)); }); })}; invoke(t174904, NM(37), SITE(115792), t174905, uint32_t(5)); }); });
}
} else {
if (equal(A3_77594, Value(1.0))) {
{
{ double e_77599 = 0.0;
for (; (e_77599 < 5.0); (e_77599 = (e_77599 + 1.0))) {
{
double x_77600 = ({ Value t174911 = add(a2_77581, Value(((Jmod(((e_77599 / 5.0) + (u_77591 * 0.3)), 1.0) * num(w_77583)) * 1.3))); (num(t174911) - (num(w_77583) * 0.15)); });
(void)({ const Value t174912 = P14_77580; ({ const Value t174913[] = {listed({listed({Value(x_77600), b_77582}), listed({Value((x_77600 + (num(w_77583) * 0.12))), b_77582}), listed({Value((x_77600 + (num(w_77583) * 0.26))), add(b_77582, h4_77584)}), listed({Value((x_77600 + (num(w_77583) * 0.14))), add(b_77582, h4_77584)})}), ({ const Value t174914 = K_77579; ({ const Value t174915[] = {f12842((n3_77590 + e_77599), seed2_77586), Value(0.6)}; invoke(t174914, NM(233), SITE(115793), t174915, uint32_t(2)); }); }), Value(false)}; invoke(t174912, NM(245), SITE(115794), t174913, uint32_t(3)); }); });
}
} }
(void)({ const Value t174916 = P14_77580; ({ const Value t174917[] = {({ Value t174919 = listed({TX(8567), TX(8568), TX(8569), TX(2233)}); element(t174919, ({ const Value t174918[] = {Value(n3_77590), Value(4.0)}; call(G.mod2_3016, undefined, t174918, uint32_t(2)); })); }), add(a2_77581, Value((num(w_77583) / 2.0))), add(b_77582, Value((num(h4_77584) * 0.34))), Value((num(h4_77584) * 0.36)), ({ const Value t174920 = K_77579; ({ const Value t174921[] = {G.WHITE23_2942, Value((0.96 * up6_77597))}; invoke(t174920, NM(233), SITE(115795), t174921, uint32_t(2)); }); })}; invoke(t174916, NM(37), SITE(115796), t174917, uint32_t(5)); }); });
}
} else {
if (equal(A3_77594, Value(2.0))) {
{
(void)({ const Value t174922 = P14_77580; ({ const Value t174923[] = {listed({listed({a2_77581, b_77582}), listed({add(a2_77581, Value((num(w_77583) * 0.3))), add(b_77582, Value((num(h4_77584) * 0.62)))}), listed({add(a2_77581, Value((num(w_77583) * 0.46))), add(b_77582, Value((num(h4_77584) * 0.4)))}), listed({add(a2_77581, Value((num(w_77583) * 0.7))), add(b_77582, Value((num(h4_77584) * 0.8)))}), listed({add(a2_77581, w_77583), add(b_77582, Value((num(h4_77584) * 0.3)))}), listed({add(a2_77581, w_77583), b_77582})}), col_77596, Value(false)}; invoke(t174922, NM(245), SITE(115797), t174923, uint32_t(3)); }); });
(void)({ const Value t174924 = P14_77580; ({ const Value t174925[] = {add(a2_77581, Value((num(w_77583) * 0.8))), add(b_77582, Value((num(h4_77584) * 0.74))), Value((num(h4_77584) * 0.1)), ({ const Value t174926 = K_77579; ({ const Value t174927[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t174926, NM(233), SITE(115798), t174927, uint32_t(2)); }); }), Value(false)}; invoke(t174924, NM(231), SITE(115799), t174925, uint32_t(5)); }); });
(void)({ const Value t174928 = P14_77580; ({ const Value t174929[] = {TX(8570), add(a2_77581, Value((num(w_77583) * 0.4))), add(b_77582, Value((num(h4_77584) * 0.12))), Value((num(h4_77584) * 0.2)), ({ const Value t174930 = K_77579; ({ const Value t174931[] = {G.WHITE23_2942, Value((0.96 * up6_77597))}; invoke(t174930, NM(233), SITE(115800), t174931, uint32_t(2)); }); })}; invoke(t174928, NM(37), SITE(115801), t174929, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t174932 = P14_77580; ({ const Value t174933[] = {add(a2_77581, Value((num(w_77583) * 0.3))), add(b_77582, Value((num(h4_77584) * 0.46))), Value((num(h4_77584) * 0.22)), ({ const Value t174934 = K_77579; ({ const Value t174935[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t174934, NM(233), SITE(115802), t174935, uint32_t(2)); }); }), Value(false)}; invoke(t174932, NM(231), SITE(115803), t174933, uint32_t(5)); }); });
(void)({ const Value t174936 = P14_77580; ({ const Value t174937[] = {listed({listed({add(a2_77581, Value((num(w_77583) * 0.16))), b_77582}), listed({add(a2_77581, Value((num(w_77583) * 0.18))), add(b_77582, Value((num(h4_77584) * 0.3))), add(a2_77581, Value((num(w_77583) * 0.3))), add(b_77582, Value((num(h4_77584) * 0.3)))}), listed({add(a2_77581, Value((num(w_77583) * 0.44))), add(b_77582, Value((num(h4_77584) * 0.3))), add(a2_77581, Value((num(w_77583) * 0.46))), b_77582})}), col_77596, Value(false)}; invoke(t174936, NM(481), SITE(115804), t174937, uint32_t(3)); }); });
{
Value x_77601 = add(a2_77581, Value((num(w_77583) * 0.3))); Value y_77602 = add(b_77582, Value((num(h4_77584) * 0.46))); double R3_77603 = (num(h4_77584) * 0.22); Value hair_77604 = ({ const Value t174938 = K_77579; ({ const Value t174939[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t174938, NM(233), SITE(115805), t174939, uint32_t(2)); }); });
(void)({ const Value t174940 = P14_77580; ({ const Value t174941[] = {listed({listed({Value((num(x_77601) - (R3_77603 * 1.08))), Value((num(y_77602) - (R3_77603 * 0.5)))}), listed({Value((num(x_77601) - (R3_77603 * 1.3))), add(y_77602, Value((R3_77603 * 1.2))), x_77601, add(y_77602, Value((R3_77603 * 1.2)))}), listed({add(x_77601, Value((R3_77603 * 1.3))), add(y_77602, Value((R3_77603 * 1.2))), add(x_77601, Value((R3_77603 * 1.08))), Value((num(y_77602) - (R3_77603 * 0.5)))}), listed({add(x_77601, Value((R3_77603 * 0.9))), add(y_77602, Value((R3_77603 * 0.5))), Value((num(x_77601) - (R3_77603 * 0.1))), add(y_77602, Value((R3_77603 * 0.42)))}), listed({Value((num(x_77601) - (R3_77603 * 0.8))), add(y_77602, Value((R3_77603 * 0.46))), Value((num(x_77601) - (R3_77603 * 1.08))), Value((num(y_77602) - (R3_77603 * 0.5)))})}), hair_77604, Value(false)}; invoke(t174940, NM(481), SITE(115806), t174941, uint32_t(3)); }); });
for (Walk t174942(listed({Value((-1.0)), Value(1.0)})); t174942.next();) { Value d_77605 = t174942.now();
(void)({ const Value t174943 = P14_77580; ({ const Value t174944[] = {add(x_77601, Value(((num(d_77605) * R3_77603) * 0.42))), Value((num(y_77602) - (R3_77603 * 0.02))), Value((R3_77603 * 0.09)), hair_77604, Value(false)}; invoke(t174943, NM(231), SITE(115807), t174944, uint32_t(5)); }); });
}
(void)({ const Value t174945 = P14_77580; ({ const Value t174946[] = {listed({listed({listed({Value((num(x_77601) - (R3_77603 * 0.2))), Value((num(y_77602) - (R3_77603 * 0.5)))}), listed({x_77601, Value((num(y_77602) - (R3_77603 * 0.56)))}), listed({add(x_77601, Value((R3_77603 * 0.2))), Value((num(y_77602) - (R3_77603 * 0.5)))})})}), ({ const Value t174947 = K_77579; ({ const Value t174948[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t174947, NM(233), SITE(115808), t174948, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_77603) * num(get(P14_77580, NM(235), SITE(115809))))))}; invoke(t174945, NM(246), SITE(115810), t174946, uint32_t(3)); }); });
}
(void)({ const Value t174949[] = {K_77579, P14_77580, ({ Value t174951 = listed({TX(8571), TX(8572), TX(8573)}); element(t174951, ({ const Value t174950[] = {Value(n3_77590), Value(3.0)}; call(G.mod2_3016, undefined, t174950, uint32_t(2)); })); }), add(a2_77581, Value((num(w_77583) * 0.74))), add(b_77582, Value((num(h4_77584) * 0.94))), Value((num(h4_77584) * 0.26)), ({ const Value t174952 = K_77579; ({ const Value t174953[] = {G.WHITE23_2942, Value((0.96 * up6_77597))}; invoke(t174952, NM(233), SITE(115811), t174953, uint32_t(2)); }); })}; call(G.down2_2961, undefined, t174949, uint32_t(7)); });
}
}
}
}
(void)({ const Value t174954 = c2_77587; invoke(t174954, NM(38), SITE(115812), nullptr, uint32_t(0)); });
(void)({ const Value t174955[] = {K_77579, P14_77580, a2_77581, b_77582, w_77583, h4_77584, f12842(n3_77590, seed2_77586), Value(0.7)}; call(G.halo4_2967, undefined, t174955, uint32_t(8)); });
(void)({ const Value t174956 = P14_77580; ({ const Value t174957[] = {a2_77581, b_77582, w_77583, h4_77584, null}; invoke(t174956, NM(82), SITE(115813), t174957, uint32_t(5)); }); });
return undefined;
}
// reflect 97895
Value w12923(const Call& c) { (void)c;     Value K_78240 = c[0]; Value P14_78241 = c[1]; Value l_78242 = c[2]; Value q2_78243 = c[3]; Value t176923 = c[4]; if (t176923.undef()) t176923 = Value(0.42); Value al_78244 = t176923; 
const Value t176924 = K_78240; needObject(t176924); Value c2_78245 = get(t176924, NM(128), SITE(116831));
(void)({ const Value t176925 = c2_78245; invoke(t176925, NM(31), SITE(116832), nullptr, uint32_t(0)); });
(void)({ const Value t176932 = ({ const Value t176926 = K_78240; ({ const Value t176927[] = {({ const Value t176928 = K_78240; ({ const Value t176929[] = {({ const Value t176930 = get(K_78240, NM(171), SITE(116833)); ({ const Value t176931[] = {q2_78243}; invoke(t176930, NM(267), SITE(116834), t176931, uint32_t(1)); }); }), get(get(K_78240, NM(171), SITE(116835)), NM(274), SITE(116836)), Value(0.35)}; invoke(t176928, NM(234), SITE(116837), t176929, uint32_t(3)); }); }), al_78244}; invoke(t176926, NM(233), SITE(116838), t176927, uint32_t(2)); }); }); set(c2_78245, NM(25), t176932, SITE(116839)); t176932; });
(void)({ const Value t176933 = c2_78245; invoke(t176933, NM(159), SITE(116840), nullptr, uint32_t(0)); });
for (Walk t176934(l_78242); t176934.next();) { const Value t176935 = listOf(t176934.now()); Value a2_78246 = element(t176935, 0.0); Value w_78247 = element(t176935, 1.0); Value h4_78248 = element(t176935, 2.0);
{ double e_78249 = 0.0;
for (; (e_78249 < 7.0); (e_78249 = (e_78249 + 1.0))) {
{
double y_78250 = (({ double t176937 = ((-num(h4_78248)) * 0.5); (t176937 * (e_78249 + 0.4)); }) / 7.0); Value x_78251 = add(a2_78246, Value(({ double t176939 = (0.22 * num(w_78247)); (t176939 * std::sin(({ double t176938 = (num(get(K_78240, NM(123), SITE(116841))) * 1.1); (t176938 + (e_78249 * 1.9)); }))); }))); double W8_78252 = (num(w_78247) * (1.0 - (e_78249 * 0.08)));
(void)({ const Value t176940 = c2_78245; ({ const Value t176941[] = {({ const Value t176942 = P14_78241; ({ const Value t176943[] = {Value((num(x_78251) - (W8_78252 / 2.0)))}; invoke(t176942, NM(83), SITE(116842), t176943, uint32_t(1)); }); }), ({ const Value t176944 = P14_78241; ({ const Value t176945[] = {Value(y_78250)}; invoke(t176944, NM(241), SITE(116843), t176945, uint32_t(1)); }); }), Value((W8_78252 * num(get(P14_78241, NM(235), SITE(116844))))), Value(Jmax(0.7, ({ double t176946 = (num(h4_78248) * 0.042); (t176946 * num(get(P14_78241, NM(235), SITE(116845)))); })))}; invoke(t176940, NM(214), SITE(116846), t176941, uint32_t(4)); }); });
}
} }
}
(void)({ const Value t176947 = c2_78245; invoke(t176947, NM(161), SITE(116847), nullptr, uint32_t(0)); });
(void)({ const Value t176948 = c2_78245; invoke(t176948, NM(38), SITE(116848), nullptr, uint32_t(0)); });
return undefined;
}
// snowman 99118
Value w13058(const Call& c) { Globals& G = *now_; (void)c;     Value K_79092 = c[0]; Value q2_79093 = c[1]; Value T4_79094 = c[2]; 
Value P14_79095 = ({ const Value t179268[] = {K_79092, T4_79094}; call(G.at7_3108, undefined, t179268, uint32_t(2)); }); Value w_79096 = ({ const Value t179269 = K_79092; ({ const Value t179270[] = {({ const Value t179271 = K_79092; ({ const Value t179272[] = {({ const Value t179273 = get(K_79092, NM(171), SITE(118163)); ({ const Value t179274[] = {listed({Value(232.0), Value(238.0), Value(244.0)})}; invoke(t179273, NM(267), SITE(118164), t179274, uint32_t(1)); }); }), get(get(K_79092, NM(171), SITE(118165)), NM(78), SITE(118166)), Value(0.1)}; invoke(t179271, NM(234), SITE(118167), t179272, uint32_t(3)); }); })}; invoke(t179269, NM(233), SITE(118168), t179270, uint32_t(1)); }); }); Value f3_79097 = ({ const Value t179275[] = {K_79092}; call(G.near6_2235, undefined, t179275, uint32_t(1)); });
if (less(get(K_79092, NM(332), SITE(118169)), Value(0.3), 0)) {
return ({ const Value t179276 = P14_79095; ({ const Value t179277[] = {Value(0.0), Value(0.12), Value(0.14), w_79096, Value(false)}; invoke(t179276, NM(231), SITE(118170), t179277, uint32_t(5)); }); });
}
(void)({ const Value t179278 = T4_79094; ({ const Value t179279[] = {get(T4_79094, NM(7), SITE(118171)), get(T4_79094, NM(8), SITE(118172)), Value(0.6)}; invoke(t179278, NM(315), SITE(118173), t179279, uint32_t(3)); }); });
(void)({ const Value t179280 = P14_79095; ({ const Value t179281[] = {Value(0.0), Value(0.42), Value(0.46), w_79096}; invoke(t179280, NM(231), SITE(118174), t179281, uint32_t(4)); }); });
(void)({ const Value t179282 = P14_79095; ({ const Value t179283[] = {Value(0.0), Value(1.08), Value(0.34), w_79096}; invoke(t179282, NM(231), SITE(118175), t179283, uint32_t(4)); }); });
(void)({ const Value t179284 = P14_79095; ({ const Value t179285[] = {Value((-0.26)), Value(1.36), Value(0.52), Value(0.24), ({ const Value t179286[] = {listed({Value(200.0), Value(60.0), Value(56.0)})}; call(f3_79097, undefined, t179286, uint32_t(1)); })}; invoke(t179284, NM(82), SITE(118176), t179285, uint32_t(5)); }); });
(void)({ const Value t179287 = P14_79095; ({ const Value t179288[] = {Value((-0.1)), Value(1.12), Value(0.035), ({ const Value t179289[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79097, undefined, t179289, uint32_t(1)); }), Value(false)}; invoke(t179287, NM(231), SITE(118177), t179288, uint32_t(5)); }); });
(void)({ const Value t179290 = P14_79095; ({ const Value t179291[] = {Value(0.1), Value(1.12), Value(0.035), ({ const Value t179292[] = {listed({Value(30.0), Value(30.0), Value(34.0)})}; call(f3_79097, undefined, t179292, uint32_t(1)); }), Value(false)}; invoke(t179290, NM(231), SITE(118178), t179291, uint32_t(5)); }); });
(void)({ const Value t179293 = P14_79095; ({ const Value t179294[] = {listed({listed({listed({Value((-0.4)), Value(0.6)}), listed({Value((-0.9)), Value(0.9)})}), listed({listed({Value(0.4), Value(0.6)}), listed({Value(0.9), Value(0.85)})})}), ({ const Value t179295[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; call(f3_79097, undefined, t179295, uint32_t(1)); }), Value(1.2)}; invoke(t179293, NM(246), SITE(118179), t179294, uint32_t(3)); }); });
if ((less(({ const Value t179296 = T4_79094; ({ const Value t179297[] = {Value(1.0)}; invoke(t179296, NM(126), SITE(118180), t179297, uint32_t(1)); }); }), Value(0.6), 0) && less(get(get(K_79092, NM(171), SITE(118181)), NM(263), SITE(118182)), Value(0.3), 1))) {
(void)({ const Value t179298 = K_79092; ({ const Value t179299[] = {add(get(q2_79093, NM(77), SITE(118183)), Value(1.3)), get(q2_79093, NM(108), SITE(118184)), ({ Obj* t179300 = object(5); copyInto(t179300, ({ const Value t179301 = K_79092; ({ const Value t179302[] = {get(q2_79093, NM(110), SITE(118185))}; invoke(t179301, NM(353), SITE(118186), t179302, uint32_t(1)); }); })); t179300->put(NM(135), Value(0.66)); t179300->put(NM(143), Value(3.0)); t179300->put(NM(144), TX(552)); t179300->put(NM(114), Value((-1.0))); Value{t179300}; })}; invoke(t179298, NM(125), SITE(118187), t179299, uint32_t(3)); }); });
}
return undefined;
}
// hoshigaki 99156
Value w13062(const Call& c) { Globals& G = *now_; (void)c;     Value K_79118 = c[0]; Value q2_79119 = c[1]; Value T4_79120 = c[2]; 
Value P14_79121 = ({ const Value t179372[] = {K_79118, T4_79120}; call(G.at7_3108, undefined, t179372, uint32_t(2)); }); Value f3_79122 = ({ const Value t179373[] = {K_79118}; call(G.near6_2235, undefined, t179373, uint32_t(1)); });
for (Walk t179374(listed({Value((-2.4)), Value(2.4)})); t179374.next();) { Value a2_79123 = t179374.now();
(void)({ const Value t179375 = P14_79121; ({ const Value t179376[] = {listed({listed({listed({a2_79123, Value(0.0)}), listed({a2_79123, Value(2.6)})})}), ({ const Value t179377[] = {listed({Value(140.0), Value(112.0), Value(82.0)})}; call(f3_79122, undefined, t179377, uint32_t(1)); }), Value(1.8)}; invoke(t179375, NM(246), SITE(118229), t179376, uint32_t(3)); }); });
}
(void)({ const Value t179378 = P14_79121; ({ const Value t179379[] = {listed({listed({listed({Value((-2.6)), Value(2.5)}), listed({Value(2.6), Value(2.5)})})}), ({ const Value t179380[] = {listed({Value(150.0), Value(120.0), Value(86.0)})}; call(f3_79122, undefined, t179380, uint32_t(1)); }), Value(1.8)}; invoke(t179378, NM(246), SITE(118230), t179379, uint32_t(3)); }); });
{ double e_79124 = 0.0;
for (; (e_79124 < 11.0); (e_79124 = (e_79124 + 1.0))) {
{
double a2_79125 = ((-2.2) + (e_79124 * 0.44));
(void)({ const Value t179382 = P14_79121; ({ const Value t179383[] = {listed({listed({listed({Value(a2_79125), Value(2.5)}), listed({Value(a2_79125), Value(0.9)})})}), get(T4_79120, NM(239), SITE(118231)), Value(0.5)}; invoke(t179382, NM(246), SITE(118232), t179383, uint32_t(3)); }); });
{ double k_79126 = 0.0;
for (; (k_79126 < 5.0); (k_79126 = (k_79126 + 1.0))) {
(void)({ const Value t179385 = P14_79121; ({ const Value t179386[] = {Value(a2_79125), Value((2.2 - (k_79126 * 0.3))), Value(0.1), ({ const Value t179387[] = {({ const Value t179388[] = {listed({Value(232.0), Value(124.0), Value(40.0)}), listed({Value(196.0), Value(84.0), Value(34.0)}), ({ const Value t179389[] = {get(q2_79119, NM(110), SITE(118233)), Value(e_79124), Value(k_79126)}; call(G.hash_224, undefined, t179389, uint32_t(3)); })}; call(G.rgb7_2957, undefined, t179388, uint32_t(3)); })}; call(f3_79122, undefined, t179387, uint32_t(1)); }), Value(false)}; invoke(t179385, NM(231), SITE(118234), t179386, uint32_t(5)); }); });
} }
}
} }
return undefined;
}
// reset 100348
Value w13140(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79398 = c[0]; 
(void)({ const Value t179830 = construct(global(NM(396), SITE(118432)), nullptr, uint32_t(0)); set(self, NM(2506), t179830, SITE(118433)); t179830; });
(void)({ const double t179832 = ({ double t179831 = std::floor((num(s2_79398) / G.STEP9_3185)); (t179831 * G.STEP9_3185); }); set(self, NM(98), Value(t179832), SITE(118434)); t179832; });
Value a2_79399 = ({ const Value t179833 = self; ({ const Value t179834[] = {get(self, NM(98), SITE(118435))}; invoke(t179833, NM(3081), SITE(118436), t179834, uint32_t(1)); }); });
(void)({ const double t179835 = 1.0; set(self, NM(115), Value(t179835), SITE(118437)); t179835; });
(void)({ const double t179836 = 0.0; set(self, NM(235), Value(t179836), SITE(118438)); t179836; });
(void)({ const double t179837 = G.BLOCK2_3186; set(self, NM(112), Value(t179837), SITE(118439)); t179837; });
double N8_79400 = (G.BLOCK2_3186 * 2.0);
(void)({ const Value t179839 = ({ const Value t179838[] = {Value(N8_79400)}; construct(global(NM(424), SITE(118440)), t179838, uint32_t(1)); }); set(self, NM(83), t179839, SITE(118441)); t179839; });
(void)({ const Value t179841 = ({ const Value t179840[] = {Value(N8_79400)}; construct(global(NM(424), SITE(118442)), t179840, uint32_t(1)); }); set(self, NM(623), t179841, SITE(118443)); t179841; });
(void)({ const Value t179843 = ({ const Value t179842[] = {Value(N8_79400)}; construct(global(NM(424), SITE(118444)), t179842, uint32_t(1)); }); set(self, NM(1385), t179843, SITE(118445)); t179843; });
(void)({ const Value t179845 = ({ const Value t179844[] = {Value(N8_79400)}; construct(global(NM(424), SITE(118446)), t179844, uint32_t(1)); }); set(self, NM(988), t179845, SITE(118447)); t179845; });
(void)({ Value t179847 = get(self, NM(1385), SITE(118448)); ({ const Value t179846 = a2_79399; put(t179847, get(self, NM(112), SITE(118449)), t179846); t179846; }); });
return undefined;
}
// spot 100437
Value w13148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79444 = c[0]; Value o_79445 = c[1]; Value t179981 = c[2]; if (t179981.undef()) t179981 = Value(0.0); Value u_79446 = t179981; Value H6_79447 = c[3]; 
Value p_79448 = ({ const Value t179982 = self; ({ const Value t179983[] = {s2_79444, G.P11_3189}; invoke(t179982, NM(53), SITE(118548), t179983, uint32_t(2)); }); });
return listed({({ Value t179984 = get(p_79448, NM(7), SITE(118549)); add(t179984, Value((std::cos(num(get(p_79448, NM(95), SITE(118550)))) * num(o_79445)))); }), add(({ const Value t179985 = H6_79447; !t179985.none() ? t179985 : get(p_79448, NM(8), SITE(118551)); }), u_79446), ({ Value t179986 = get(p_79448, NM(108), SITE(118552)); add(t179986, Value((std::sin(num(get(p_79448, NM(95), SITE(118553)))) * num(o_79445)))); })});
}
// function 100565
Value w13172(const Call& c) { (void)c;   const Value oy2_79559 = c.fn->held_()[0]; const Value k22_79561 = c.fn->held_()[1]; const Value m4_79557 = c.fn->held_()[2];  Value Y_79570 = c[0]; 
return Value(((num(oy2_79559) - (num(Y_79570) / num(k22_79561))) / num(m4_79557)));
}
// function 101437
Value w13222(const Call& c) { (void)c;   const double a2_79763 = num(c.fn->held_()[0]);  Value t_79767 = c[0]; 
return Value(less(get(t_79767, NM(75), SITE(118987)), Value(a2_79763), 1));
}
// function 103071
Value w13327(const Call& c) { (void)c;     Value q2_80398 = c[0]; 
return element(q2_80398, 2.0);
}
// list 105116
Value w13456(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_81225 = c[0]; Value K_81226 = c[1]; Value st4_81227 = c[2]; Value s2_81228 = c[3]; 
Value out10_81229 = Value(array()); const Value t183728 = A3_81225; needObject(t183728); Value T4_81230 = get(t183728, NM(1432), SITE(120655)); Value w_81231 = get(t183728, NM(4), SITE(120656)); Value l_81232 = Value(array());
for (Walk t183729(({ const Value t183730 = get(get(A3_81225, NM(1667), SITE(120657)), NM(197), SITE(120658)); invoke(t183730, NM(1296), SITE(120659), nullptr, uint32_t(0)); })); t183729.next();) { Value q2_81233 = t183729.now();
for (Walk t183731(get(q2_81233, NM(440), SITE(120660))); t183731.next();) { Value i_81234 = t183731.now();
if (truthy(({ const Value t183739 = ({ const Value t183737 = ({ const Value t183735 = ({ Value t183733; t183733 = ({ const Value t183734 = i_81234; if (t183734.none()) goto L183732; get(t183734, NM(790), SITE(120661)); }); L183732: t183733; }); !truthy(t183735) ? t183735 : Value(!truthy(get(get(i_81234, NM(790), SITE(120662)), NM(505), SITE(120663)))); }); !truthy(t183737) ? t183737 : Value(({ Value t183736 = get(i_81234, NM(83), SITE(120664)); less(t183736, Value((num(s2_81228) - 100.0)), 1); })); }); !truthy(t183739) ? t183739 : Value(({ Value t183738 = get(i_81234, NM(83), SITE(120665)); less(t183738, add(s2_81228, Value(G.FAR8_3345)), 0); })); }))) {
(void)({ const Value t183740 = l_81232; ({ const Value t183741[] = {i_81234}; invoke(t183740, NM(2), SITE(120666), t183741, uint32_t(1)); }); });
}
}
}
(void)({ const Value t183742 = l_81232; ({ const Value t183743[] = {Value(function(w13457, "", 2, {s2_81228}, 2))}; invoke(t183742, NM(67), SITE(120667), t183743, uint32_t(1)); }); });
for (Walk t183744(l_81232); t183744.next();) { const Value t183745 = t183744.now(); needObject(t183745); Value X_81237 = get(t183745, NM(83), SITE(120668)); Value v_81238 = get(t183745, NM(790), SITE(120669));
{
if (({ Value t183746 = lengthOf(out10_81229, SITE(120670)); less(t183746, Value(G.MOST11_3346), 1); })) {
break;
}
Value q2_81239 = made(SHAPE(1964), {get(v_81238, NM(77), SITE(120671)), get(v_81238, NM(108), SITE(120672)), get(v_81238, NM(110), SITE(120673)), get(v_81238, NM(64), SITE(120674)), get(v_81238, NM(1384), SITE(120675)), Value(function(w13458, "r", 1, {w_81231, v_81238}, 2))}); double turn5_81240 = (truthy(({ const bool t183747 = less(get(v_81238, NM(84), SITE(120676)), Value(0.0), 0); t183747 ? Value(t183747) : get(v_81238, NM(1384), SITE(120677)); })) ? 1.0 : (-1.0));
double n3_81241 = 0.0;
for (Walk t183748(({ const Value t183750 = K_81226; ({ const Value t183751[] = {q2_81239}; invoke(t183750, NM(1476), SITE(120678), t183751, uint32_t(1)); }); })); t183748.next();) { const Value t183749 = listOf(t183748.now()); Value kind3_81243 = element(t183749, 0.0); Value x_81244 = element(t183749, 1.0); Value z_81245 = element(t183749, 2.0); Value o_81246 = element(t183749, 3.0); Value a2_81247 = element(t183749, 4.0);
{
if (equal(kind3_81243, TX(1851))) {
continue;
}
Value id_81248 = glue({TX(4830), get(v_81238, NM(110), SITE(120679)), TX(488), Value(double(i32(num(get(v_81238, NM(77), SITE(120680)))) | i32(0.0))), TX(488), get(v_81238, NM(84), SITE(120681)), TX(488), Value(({ const double t183752 = n3_81241; n3_81241 = (t183752 + 1.0); t183752; }))}); double d_81249 = ((num(x_81244) - num(get(v_81238, NM(77), SITE(120682)))) * turn5_81240); Value X12_81250 = add(X_81237, Value(d_81249));
if (((less(a2_81247, Value(0.35), 0) || less(X12_81250, Value((num(s2_81228) - 4.0)), 0)) || less(X12_81250, add(s2_81228, Value(G.FAR8_3345)), 1))) {
continue;
}
double across2_81251 = (less(get(v_81238, NM(84), SITE(120685)), Value(0.0), 0) ? (num(get(v_81238, NM(108), SITE(120683))) - num(z_81245)) : (num(z_81245) - num(get(v_81238, NM(108), SITE(120684))))); double foot8_81252 = f3893(v_81238, d_81249, across2_81251);
Value B12_81253 = ({ const bool t183757 = !equal(kind3_81243, TX(1816)); !t183757 ? Value(t183757) : ({ const Value t183756 = ({ Value t183754; t183754 = ({ const Value t183755 = get(get(w_81231, NM(78), SITE(120686)), NM(1016), SITE(120687)); if (t183755.none()) goto L183753; element(t183755, kind3_81243); }); L183753: t183754; }); truthy(t183756) ? t183756 : element(G.BEASTS_950, kind3_81243); }); }); Value k_81254 = ({ const Value t183758 = get(o_81246, NM(135), SITE(120688)); truthy(t183758) ? t183758 : Value(1.0); }); double up6_81255 = (truthy(B12_81253) ? ((({ Value t183760 = ({ const Value t183759 = get(B12_81253, NM(1001), SITE(120689)); truthy(t183759) ? t183759 : Value(0.0); }); Jmax(num(t183760), (num(get(B12_81253, NM(428), SITE(120690))) * 1.35)); }) * num(k_81254)) + 0.3) : (2.55 * num(k_81254))); double wide4_81256 = (truthy(B12_81253) ? ((({ Value t183762 = ({ const Value t183761 = get(B12_81253, NM(299), SITE(120691)); truthy(t183761) ? t183761 : Value(0.0); }); Jmax(Jmax(num(t183762), num(get(B12_81253, NM(428), SITE(120692)))), 0.5); }) * 2.4) * num(k_81254)) : (equal(get(o_81246, NM(57), SITE(120693)), TX(73)) ? 3.0 : 2.3)); Value p_81257 = ({ const Value t183763 = T4_81230; ({ const Value t183764[] = {X12_81250, Value(object())}; invoke(t183763, NM(53), SITE(120694), t183764, uint32_t(2)); }); });
(void)({ const Value t183765 = out10_81229; ({ const Value t183766[] = {made(SHAPE(1965), {id_81248, X12_81250, ({ const Value t183767[] = {({ Obj* t183768 = object(2); copyInto(t183768, p_81257); copyInto(t183768, ({ const Value t183769 = T4_81230; ({ const Value t183770[] = {X12_81250, Value(object())}; invoke(t183769, NM(981), SITE(120695), t183770, uint32_t(2)); }); })); Value{t183768}; }), add(get(v_81238, NM(394), SITE(120696)), Value(across2_81251))}; call(G.bow2_3190, undefined, t183767, uint32_t(2)); }), Value(foot8_81252), get(K_81226, NM(77), SITE(120697)), get(v_81238, NM(108), SITE(120698)), Value(wide4_81256), Value(up6_81255), Value(0.25), Value(true), Value(function(w13459, "paint", 0, {K_81226, B12_81253, kind3_81243, v_81238, o_81246}, 2))})}; invoke(t183765, NM(2), SITE(120699), t183766, uint32_t(1)); }); });
}
}
}
}
return out10_81229;
}
// stopNear 106266
Value f13625(Value s2_82128, Value stops2_82115) { 
return ({ const Value t185229 = stops2_82115; ({ const Value t185230[] = {Value(function(w13626, "", 1, {s2_82128}, 2))}; invoke(t185229, NM(55), SITE(121591), t185230, uint32_t(1)); }); });
}
Value w13625(const Call& c) { (void)c; const Value stops2_82115 = c.fn->held_()[0]; return Value(f13625(c[0], stops2_82115)); }
// recolour 108029
Value w13826(const Call& c) { Globals& G = *now_; (void)c;     Value f3_83057 = c[0]; Value c2_83058 = c[1]; 
if (!truthy(get(c2_83058, NM(1726), SITE(122658)))) {
return undefined;
}
Value m3_83059 = construct(global(NM(396), SITE(122659)), nullptr, uint32_t(0));
for (Walk t186502(get(c2_83058, NM(1726), SITE(122660))); t186502.next();) { Value q2_83060 = t186502.now();
if (truthy(get(q2_83060, NM(128), SITE(122661)))) {
(void)({ const Value t186503 = m3_83059; ({ const Value t186504[] = {({ const Value t186505[] = {q2_83060}; call(G.key2_3436, undefined, t186505, uint32_t(1)); }), get(q2_83060, NM(128), SITE(122662))}; invoke(t186503, NM(179), SITE(122663), t186504, uint32_t(2)); }); });
}
}
for (Walk t186506(get(f3_83057, NM(183), SITE(122664))); t186506.next();) { Value s2_83061 = t186506.now();
for (Walk t186507(listed({s2_83061, get(s2_83061, NM(249), SITE(122665)), get(s2_83061, NM(1169), SITE(122666))})); t186507.next();) { Value q2_83062 = t186507.now();
if (truthy(q2_83062)) {
(void)({ const Value t186515 = ({ const Value t186514 = ({ const Value t186508 = m3_83059; ({ const Value t186509[] = {({ const Value t186510[] = {q2_83062}; call(G.key2_3436, undefined, t186510, uint32_t(1)); })}; invoke(t186508, NM(176), SITE(122667), t186509, uint32_t(1)); }); }); truthy(t186514) ? t186514 : (truthy(({ const Value t186513 = get(q2_83062, NM(3092), SITE(122671)); !truthy(t186513) ? t186513 : get(c2_83058, NM(990), SITE(122672)); })) ? ({ const Value t186511 = c2_83058; ({ const Value t186512[] = {get(q2_83062, NM(3092), SITE(122668))}; invoke(t186511, NM(990), SITE(122669), t186512, uint32_t(1)); }); }) : get(q2_83062, NM(128), SITE(122670))); }); set(q2_83062, NM(128), t186515, SITE(122673)); t186515; });
}
}
}
return undefined;
}
// MID 108338
Value w13837(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.MID2_3507);
}
// puff 108743
Value w13882(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value type_83153 = c[0]; Value x_83154 = c[1]; Value y_83155 = c[2]; Value vx_83156 = c[3]; Value vy_83157 = c[4]; Value life_83158 = c[5]; Value t186658 = c[6]; if (t186658.undef()) t186658 = Value(1.0); Value size2_83159 = t186658; 
Value s2_83160 = get(self, NM(601), SITE(122804)); double i_83161 = (num(get(self, NM(2552), SITE(122805))) * 9.0);
(void)({ const double t186660 = ({ Value t186659 = add(get(self, NM(2552), SITE(122806)), Value(1.0)); Jmod(num(t186659), G.NS2_3468); }); set(self, NM(2552), Value(t186660), SITE(122807)); t186660; });
(void)({ const Value t186661 = x_83154; put(s2_83160, Value(i_83161), t186661); t186661; });
(void)({ const Value t186662 = y_83155; put(s2_83160, Value((i_83161 + 1.0)), t186662); t186662; });
(void)({ const Value t186663 = vx_83156; put(s2_83160, Value((i_83161 + 2.0)), t186663); t186663; });
(void)({ const Value t186664 = vy_83157; put(s2_83160, Value((i_83161 + 3.0)), t186664); t186664; });
(void)({ const Value t186665 = life_83158; put(s2_83160, Value((i_83161 + 4.0)), t186665); t186665; });
(void)({ const double t186666 = 0.0; put(s2_83160, Value((i_83161 + 5.0)), Value(t186666)); t186666; });
(void)({ const Value t186667 = type_83153; put(s2_83160, Value((i_83161 + 6.0)), t186667); t186667; });
(void)({ const Value t186668 = size2_83159; put(s2_83160, Value((i_83161 + 7.0)), t186668); t186668; });
(void)({ const double t186670 = ({ Value t186669 = call(G.rnd2_3464, undefined, nullptr, uint32_t(0)); (num(t186669) * G.TAU56_3459); }); put(s2_83160, Value((i_83161 + 8.0)), Value(t186670)); t186670; });
return undefined;
}
// dry 110476
Value w13944(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83401 = c[0]; 
return (truthy(get(self, NM(325), SITE(123336))) ? q2_83401 : ({ const Value t187398[] = {q2_83401, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t187399[] = {get(self, NM(4), SITE(123334)), get(self, NM(333), SITE(123335))}; call(G.dryOf_3204, undefined, t187399, uint32_t(2)); })) * 0.3))}; call(G.mixc10_3572, undefined, t187398, uint32_t(3)); }));
}
// function 110922
Value w14029(const Call& c) { (void)c;     Value v_83840 = c[0]; 
return Value((num(v_83840) * 0.8));
}
// function 112643
Value w14283(const Call& c) { (void)c;   const double W8_85316 = num(c.fn->held_()[0]); const double H6_85317 = num(c.fn->held_()[1]);  Value e2_85324 = c[0]; 
(void)({ const double t191495 = W8_85316; set(e2_85324, NM(27), Value(t191495), SITE(127419)); t191495; });
(void)({ const double t191496 = H6_85317; set(e2_85324, NM(40), Value(t191496), SITE(127420)); t191496; });
return ({ const Value t191497 = e2_85324; ({ const Value t191498[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t191497, NM(41), SITE(127421), t191498, uint32_t(2)); }); });
}
// function 114442
Value w14353(const Call& c) { Globals& G = *now_; (void)c;   const Value k_85554 = c.fn->held_()[0]; const Value P14_85552 = c.fn->held_()[1];   
for (Walk t192034((equal(Value(kindOf(k_85554)), TX(100)) ? ({ const Value t192036 = element(G.LIV_3657, k_85554); truthy(t192036) ? t192036 : Value(array()); }) : k_85554)); t192034.next();) { const Value t192035 = listOf(t192034.now()); Value a2_85555 = element(t192035, 0.0); Value b_85556 = element(t192035, 1.0); Value col_85557 = element(t192035, 2.0);
(void)({ const Value t192037 = P14_85552; ({ const Value t192038[] = {({ const Value t192039[] = {Value((-110.0)), a2_85555, Value(110.0), b_85556}; call(G.bx_3625, undefined, t192039, uint32_t(4)); }), col_85557}; invoke(t192037, NM(181), SITE(127589), t192038, uint32_t(2)); }); });
}
return undefined;
}
// back 115210
Value w14407(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85708 = c[0]; 
(void)({ const Value t192891 = P14_85708; ({ const Value t192892[] = {({ const Value t192893[] = {Value((-105.0)), Value(80.0), Value(105.0), Value(302.0), Value(5.0)}; call(G.bx_3625, undefined, t192893, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.4)}; invoke(t192891, NM(183), SITE(127831), t192892, uint32_t(4)); }); });
(void)({ const Value t192894[] = {P14_85708, Value((-30.0)), Value(176.0), Value(40.0), TX(2532)}; call(G.spare_3671, undefined, t192894, uint32_t(5)); });
(void)({ const Value t192895[] = {P14_85708, ({ const Value t192896[] = {Value(34.0), Value(206.0), Value(84.0), Value(254.0), Value(6.0)}; call(G.bx_3625, undefined, t192896, uint32_t(5)); }), Value(206.0), Value(254.0), Value(2.4)}; call(G.one6_3668, undefined, t192895, uint32_t(5)); });
(void)({ const Value t192897 = P14_85708; ({ const Value t192898[] = {({ const Value t192899[] = {Value((-108.0)), Value(262.0), Value(108.0), Value(274.0)}; call(G.bx_3625, undefined, t192899, uint32_t(4)); }), TX(2562), Value(0.55)}; invoke(t192897, NM(181), SITE(127832), t192898, uint32_t(3)); }); });
(void)({ const Value t192900[] = {P14_85708, Value(48.0), Value(72.0), Value(78.0), Value(200.0), Value(5.0)}; call(G.rungs_3669, undefined, t192900, uint32_t(6)); });
(void)({ const Value t192901 = P14_85708; ({ const Value t192902[] = {({ const Value t192903[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3625, undefined, t192903, uint32_t(5)); }), TX(2510)}; invoke(t192901, NM(181), SITE(127833), t192902, uint32_t(2)); }); });
(void)({ const Value t192904 = P14_85708; ({ const Value t192905[] = {({ const Value t192906[] = {Value((-108.0)), Value(66.0), Value(108.0), Value(80.0), Value(2.0)}; call(G.bx_3625, undefined, t192906, uint32_t(5)); }), Value(66.0), Value(80.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t192904, NM(236), SITE(127834), t192905, uint32_t(4)); }); });
(void)({ const Value t192907[] = {P14_85708, listed({listed({Value(74.0), Value(68.0)}), listed({Value(106.0), Value(68.0)}), listed({Value(106.0), Value(78.0)}), listed({Value(74.0), Value(78.0)})}), TX(8914), Value(false), Value(1.2), TX(2510)}; call(G.lam_6667, undefined, t192907, uint32_t(6)); });
(void)({ const Value t192908 = P14_85708; ({ const Value t192909[] = {({ const Value t192910[] = {Value(74.0), Value(32.0), Value(106.0), Value(62.0), Value(1.0)}; call(G.bx_3625, undefined, t192910, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t192908, NM(96), SITE(127835), t192909, uint32_t(2)); }); });
(void)({ const Value t192911[] = {P14_85708, Value(73.0), TX(1830)}; call(G.plate4_6671, undefined, t192911, uint32_t(3)); });
(void)({ const Value t192912 = P14_85708; ({ const Value t192913[] = {({ const Value t192914[] = {Value(98.0), Value(298.0), Value(105.0), Value(301.4), Value(1.0)}; call(G.bx_3625, undefined, t192914, uint32_t(5)); }), TX(45)}; invoke(t192912, NM(96), SITE(127836), t192913, uint32_t(2)); }); });
(void)({ const Value t192915[] = {P14_85708, Value((-58.0)), Value(58.0), Value(4.0)}; call(G.pipe2_3640, undefined, t192915, uint32_t(4)); });
return undefined;
}
// function 115226
Value w14409(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85709 = c.fn->held_()[0];   
return ({ const Value t192955 = P14_85709; ({ const Value t192956[] = {({ const Value t192957[] = {Value((-114.0)), Value(60.0), Value(114.0), Value(254.0)}; call(G.bx_3625, undefined, t192957, uint32_t(4)); }), TX(1424), Value(0.34)}; invoke(t192955, NM(181), SITE(127847), t192956, uint32_t(3)); }); });
}
// nose 115390
Value w14422(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85729 = c[0]; 
(void)({ Value t193076 = ({ const Value t193075[] = {listed({Value(52.0), Value(74.0), Value(3.0)}), listed({Value(86.0), Value(80.0), Value(6.0)}), listed({Value(92.0), Value(108.0), Value(9.0)}), listed({Value(66.0), Value(98.0), Value(5.0)})}; call(G.pp_3624, undefined, t193075, uint32_t(4)); }); f4563(P14_85729, t193076, Value(74.0), Value(108.0), Value(74.0), Value(87.0), 7.0, listed({Value(104.0), Value(116.0), Value(123.0)})); });
(void)({ const Value t193077 = P14_85729; ({ const Value t193078[] = {TX(1857), ({ const Value t193079[] = {listed({Value(86.0), Value(80.0), Value(3.0)}), listed({Value(93.6), Value(86.0), Value(3.0)}), listed({Value(92.6), Value(109.0), Value(4.0)}), listed({Value(89.4), Value(104.0), Value(3.0)})}; call(G.pp_3624, undefined, t193079, uint32_t(4)); })}; invoke(t193077, NM(257), SITE(127875), t193078, uint32_t(2)); }); });
Value d_85730 = ({ const Value t193080[] = {Value(74.0), Value(47.0), Value(94.0), Value(58.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t193080, uint32_t(7)); });
(void)({ const Value t193081[] = {P14_85729, d_85730, Value(74.0), Value(94.0)}; call(G.hole2_3650, undefined, t193081, uint32_t(4)); });
(void)({ const Value t193082[] = {P14_85729, Value(76.0), Value(94.0), Value(3.0), Value(48.0), Value(56.0), TX(1423), Value(0.85), Value(2.0)}; call(G.slats_3649, undefined, t193082, uint32_t(9)); });
(void)({ const Value t193083[] = {P14_85729, ({ const Value t193084[] = {Value(43.0), Value(44.0), Value(50.0), Value(48.0), Value(3.0)}; call(G.pan2_3627, undefined, t193084, uint32_t(5)); }), Value(43.0), Value(50.0)}; call(G.hole2_3650, undefined, t193083, uint32_t(4)); });
(void)({ const Value t193085 = P14_85729; ({ const Value t193086[] = {({ const Value t193087[] = {Value(72.0), Value(52.0), Value(6.4), Value(5.0)}; call(G.ov_3626, undefined, t193087, uint32_t(4)); }), TX(1424)}; invoke(t193085, NM(96), SITE(127876), t193086, uint32_t(2)); }); });
(void)f4575(P14_85729, 72.0, 52.0, 4.0);
return undefined;
}
// tape 116116
Value w14479(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85838 = c[0]; Value x_85839 = c[1]; Value y02_85840 = c[2]; Value y12_85841 = c[3]; 
{ Value y_85842 = y02_85840;
for (; ({ Value t193884 = y_85842; less(t193884, Value((num(y12_85841) - 14.0)), 0); }); (void)(y_85842 = add(y_85842, Value(24.0)))) {
(void)({ const Value t193885 = P14_85838; ({ const Value t193886[] = {({ const Value t193887[] = {Value((num(x_85839) - 2.0)), y_85842, add(x_85839, Value(2.0)), add(y_85842, Value(16.0))}; call(G.bx_3625, undefined, t193887, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193885, NM(96), SITE(128098), t193886, uint32_t(3)); }); });
} }
{ double q2_85843 = 6.0;
for (; ({ double t193889 = q2_85843; (t193889 < (num(x_85839) - 10.0)); }); (void)(q2_85843 = (q2_85843 + 24.0))) {
(void)({ const Value t193890 = P14_85838; ({ const Value t193891[] = {({ const Value t193892[] = {Value(q2_85843), Value((num(y12_85841) - 4.0)), Value((q2_85843 + 16.0)), y12_85841}; call(G.bx_3625, undefined, t193892, uint32_t(4)); }), listed({Value(150.0), Value(30.0), Value(28.0)}), Value(0.85)}; invoke(t193890, NM(96), SITE(128099), t193891, uint32_t(3)); }); });
} }
return undefined;
}
// back 116176
Value w14488(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85868 = c[0]; 
(void)({ const Value t193939 = P14_85868; ({ const Value t193940[] = {({ const Value t193941[] = {Value((-122.0)), Value(120.0), Value(122.0), Value(392.0)}; call(G.bx_3625, undefined, t193941, uint32_t(4)); }), Value((-122.0)), Value(122.0), listed({listed({Value(0.0), TX(1424), Value(0.22)}), listed({Value(0.12), TX(1575), Value(0.1)}), listed({Value(0.3), TX(1424), Value(0.04)}), listed({Value(0.5), TX(1424), Value(0.12)}), listed({Value(0.7), TX(1575), Value(0.08)}), listed({Value(0.9), TX(1424), Value(0.04)}), listed({Value(1.0), TX(1424), Value(0.24)})})}; invoke(t193939, NM(1803), SITE(128111), t193940, uint32_t(4)); }); });
(void)f4586(P14_85868, 121.0, 122.0, 390.0, made(SHAPE(2056), {listed({Value(30.0), Value(74.0)})}));
{ double y_85869 = 140.0;
for (; (y_85869 < 380.0); (void)(y_85869 = (y_85869 + 22.0))) {
(void)({ const Value t193943 = P14_85868; ({ const Value t193944[] = {glue({TX(8965), Value(y_85869), TX(8966), Value((y_85869 - 3.0))}), Value(1.6), TX(2510), Value(0.8)}; invoke(t193943, NM(1804), SITE(128112), t193944, uint32_t(4)); }); });
} }
(void)f4587(P14_85868, 118.0, undefined);
(void)({ const Value t193945[] = {P14_85868, Value(128.0)}; call(G.sheets_3702, undefined, t193945, uint32_t(2)); });
(void)({ const Value t193946[] = {P14_85868, Value(118.0), Value(393.4)}; call(G.tops_3704, undefined, t193946, uint32_t(3)); });
(void)({ const Value t193947[] = {P14_85868, Value(123.6), Value(130.0), Value(398.0)}; call(G.tape_3703, undefined, t193947, uint32_t(4)); });
return undefined;
}
// back 117052
Value w14550(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86025 = c[0]; 
(void)({ const Value t194743[] = {P14_86025, ({ const Value t194744[] = {Value(222.0), Value(68.0), Value(266.0), Value(62.0), Value(6.0)}; call(G.pan2_3627, undefined, t194744, uint32_t(5)); }), Value(222.0), Value(266.0), Value(2.4)}; call(G.one6_3668, undefined, t194743, uint32_t(5)); });
(void)({ const Value t194745 = P14_86025; ({ const Value t194746[] = {({ const Value t194747[] = {Value((-96.0)), Value(124.0), Value(96.0), Value(296.0), Value(8.0)}; call(G.bx_3625, undefined, t194747, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.5)}; invoke(t194745, NM(183), SITE(128368), t194746, uint32_t(4)); }); });
(void)({ const Value t194748[] = {P14_86025}; call(G.bare3_3717, undefined, t194748, uint32_t(1)); });
return undefined;
}
// first 117066
Value w14553(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86028 = c[0]; 
(void)({ const Value t194752[] = {P14_86028, Value(118.0), Value(118.0), TX(2532)}; call(G.deck3_3709, undefined, t194752, uint32_t(4)); });
Value O2_86029 = TX(9017);
(void)({ const Value t194753 = P14_86028; ({ const Value t194754[] = {O2_86029, listed({Value(196.0), Value(104.0), Value(26.0)})}; invoke(t194753, NM(181), SITE(128370), t194754, uint32_t(2)); }); });
(void)({ const Value t194755[] = {P14_86028, O2_86029, Value(function(w14554, "", 0, {P14_86028, O2_86029}, 2))}; call(G.inside9_3632, undefined, t194755, uint32_t(3)); });
return undefined;
}
// function 117861
Value w14607(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86190 = c.fn->held_()[0]; const Value s2_86192 = c.fn->held_()[1];  const Value t195830 = listOf(c[0]); Value x_86193 = element(t195830, 0.0); Value y_86194 = element(t195830, 1.0); Value t195831 = element(t195830, 2.0); if (t195831.undef()) t195831 = Value(0.0); Value c2_86195 = t195831; 
if (truthy(get(get(P14_86190, NM(112), SITE(128733)), NM(540), SITE(128734)))) {
return undefined;
}
Value d_86196 = glue({TX(1643), ({ const Value t195832[] = {Value((num(x_86193) - (20.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195832, uint32_t(1)); }), TX(1), ({ const Value t195833[] = {Value((num(y_86194) - (44.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195833, uint32_t(1)); }), TX(2526), ({ const Value t195834[] = {Value((num(x_86193) - (21.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195834, uint32_t(1)); }), TX(1), ({ const Value t195835[] = {Value((num(y_86194) - (20.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195835, uint32_t(1)); }), TX(197), ({ const Value t195836[] = {Value((num(x_86193) - (10.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195836, uint32_t(1)); }), TX(1), ({ const Value t195837[] = {Value((num(y_86194) - (16.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195837, uint32_t(1)); }), TX(197), x_86193, TX(1), ({ const Value t195838[] = {Value((num(y_86194) - (15.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195838, uint32_t(1)); }), TX(2526), ({ const Value t195839[] = {add(x_86193, Value((10.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195839, uint32_t(1)); }), TX(1), ({ const Value t195840[] = {Value((num(y_86194) - (16.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195840, uint32_t(1)); }), TX(197), ({ const Value t195841[] = {add(x_86193, Value((21.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195841, uint32_t(1)); }), TX(1), ({ const Value t195842[] = {Value((num(y_86194) - (20.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195842, uint32_t(1)); }), TX(197), ({ const Value t195843[] = {add(x_86193, Value((20.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195843, uint32_t(1)); }), TX(1), ({ const Value t195844[] = {Value((num(y_86194) - (44.0 * num(s2_86192))))}; call(G.N4_3622, undefined, t195844, uint32_t(1)); }), TX(2503)});
(void)({ const Value t195845 = P14_86190; ({ const Value t195846[] = {d_86196, ({ Value t195847 = G.COATS22_3737; element(t195847, Jmod(num(c2_86195), 5.0)); })}; invoke(t195845, NM(181), SITE(128735), t195846, uint32_t(2)); }); });
(void)({ const Value t195848 = P14_86190; ({ const Value t195849[] = {({ const Value t195850[] = {x_86193, y_86194, Value((7.8 * num(s2_86192))), Value((10.0 * num(s2_86192)))}; call(G.ov_3626, undefined, t195850, uint32_t(4)); }), listed({Value(34.0), Value(28.0), Value(26.0)})}; invoke(t195848, NM(181), SITE(128736), t195849, uint32_t(2)); }); });
(void)({ const Value t195851 = P14_86190; ({ const Value t195852[] = {d_86196, Value((num(y_86194) - (44.0 * num(s2_86192)))), Value((num(y_86194) - (14.0 * num(s2_86192)))), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.15)})})}; invoke(t195851, NM(236), SITE(128737), t195852, uint32_t(4)); }); });
return undefined;
}
// dust 118377
Value w14644(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86284 = c[0]; Value x02_86285 = c[1]; Value y02_86286 = c[2]; Value x12_86287 = c[3]; Value y12_86288 = c[4]; 
return ({ const Value t196408 = P14_86284; ({ const Value t196409[] = {({ const Value t196410[] = {x02_86285, y02_86286, x12_86287, y12_86288}; call(G.bx_3625, undefined, t196410, uint32_t(4)); }), y02_86286, y12_86288, listed({listed({Value(0.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.4)}), listed({Value(1.0), listed({Value(120.0), Value(118.0), Value(112.0)}), Value(0.0)})})}; invoke(t196408, NM(236), SITE(128918), t196409, uint32_t(4)); }); });
}
// LIT4 121170
Value w14800(const Call& c) { (void)c;     Value P14_87065 = c[0]; 
return Value((equal(get(get(P14_87065, NM(112), SITE(130665)), NM(204), SITE(130666)), TX(8816)) || less(({ Value t201583; t201583 = ({ const Value t201584 = get(get(P14_87065, NM(112), SITE(130667)), NM(204), SITE(130668)); if (t201584.none()) goto L201582; get(t201584, NM(450), SITE(130669)); }); L201582: t201583; }), Value(0.25), 1)));
}
// sym 123482
Value w14885(const Call& c) { Globals& G = *now_; (void)c;     Value d_87500 = c[0]; 
Value s2_87501 = ({ const Value t206273[] = {d_87500}; call(G.cut2_3829, undefined, t206273, uint32_t(1)); });
Value e_87502 = d_87500;
{ double i_87503 = (num(lengthOf(s2_87501, SITE(132237))) - 1.0);
for (; (i_87503 > 0.0); (i_87503 = (i_87503 - 1.0))) {
{
Value pts3_87504 = ({ Arr* t206275 = array(2); spread(t206275, ({ const Value t206276 = element(element(s2_87501, (i_87503 - 1.0)), 1.0); ({ const Value t206277[] = {Value((-2.0))}; invoke(t206276, NM(211), SITE(132238), t206277, uint32_t(1)); }); })); spread(t206275, element(element(s2_87501, i_87503), 1.0)); Value{t206275}; }); Value r_87505 = Value(array());
{ double k_87506 = (num(lengthOf(pts3_87504, SITE(132239))) - 4.0);
for (; (k_87506 >= 0.0); (void)(k_87506 = (k_87506 - 2.0))) {
(void)({ const Value t206279 = r_87505; ({ const Value t206280[] = {Value((-num(element(pts3_87504, k_87506)))), element(pts3_87504, (k_87506 + 1.0))}; invoke(t206279, NM(2), SITE(132240), t206280, uint32_t(2)); }); });
} }
(void)(e_87502 = ({ Value t206283 = e_87502; add(t206283, glue({TX(197), element(element(s2_87501, i_87503), 0.0), ({ const Value t206281 = r_87505; ({ const Value t206282[] = {TX(197)}; invoke(t206281, NM(17), SITE(132241), t206282, uint32_t(1)); }); })})); }));
}
} }
return add(e_87502, TX(2503));
}
// function 124379
Value w14928(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_87728 = c.fn->held_()[0]; const double c2_87730 = num(c.fn->held_()[1]); const double s2_87731 = num(c.fn->held_()[2]);  const Value t207753 = listOf(c[0]); Value r_87736 = element(t207753, 0.0); Value q2_87737 = element(t207753, 1.0); 
return ({ const Value t207754 = P14_87728; ({ const Value t207755[] = {({ Arr* t207756 = array(2); spread(t207756, ({ const Value t207759 = ({ const Value t207757 = f14927(r_87736, 0.0, c2_87730, s2_87731); ({ const Value t207758[] = {TX(1)}; invoke(t207757, NM(20), SITE(132829), t207758, uint32_t(1)); }); }); ({ const Value t207760[] = {global(NM(1043), SITE(132830))}; invoke(t207759, NM(16), SITE(132831), t207760, uint32_t(1)); }); })); t207756->push(q2_87737); const Value t207756r = call(G.ell_3832, undefined, t207756->a, uint32_t(t207756->n)); keep(t207756); t207756r; }), TX(1424)}; invoke(t207754, NM(181), SITE(132832), t207755, uint32_t(2)); }); });
}
// draw 126791
Value w15032(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88348 = c[0]; 
Value s2_88349 = TX(12105);
(void)({ const Value t211935 = P14_88348; ({ const Value t211936[] = {s2_88349, listed({Value(150.0), Value(154.0), Value(157.0)})}; invoke(t211935, NM(96), SITE(134468), t211936, uint32_t(2)); }); });
(void)({ const Value t211937 = P14_88348; ({ const Value t211938[] = {s2_88349, Value((-6.0)), Value(4.6), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.25)})})}; invoke(t211937, NM(1805), SITE(134469), t211938, uint32_t(4)); }); });
(void)({ const Value t211939 = P14_88348; ({ const Value t211940[] = {s2_88349, Value(0.35), TX(1424), Value(0.8)}; invoke(t211939, NM(1804), SITE(134470), t211940, uint32_t(4)); }); });
for (Walk t211941(listed({Value(1.2), Value((-1.0)), Value((-3.2))})); t211941.next();) { Value y_88352 = t211941.now();
(void)({ const Value t211942 = P14_88348; ({ const Value t211943[] = {({ const Value t211944[] = {Value(11.0), y_88352, Value(3.6), Value(1.4), Value(0.3)}; call(G.rr_3864, undefined, t211944, uint32_t(5)); }), listed({Value(28.0), Value(30.0), Value(33.0)})}; invoke(t211942, NM(181), SITE(134471), t211943, uint32_t(2)); }); });
}
Value l_88350 = TX(12106);
(void)({ const Value t211945 = P14_88348; ({ const Value t211946[] = {l_88350, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211945, NM(181), SITE(134472), t211946, uint32_t(2)); }); });
(void)({ const Value t211947 = P14_88348; ({ const Value t211948[] = {l_88350, Value(0.4), TX(1424), Value(0.8)}; invoke(t211947, NM(183), SITE(134473), t211948, uint32_t(4)); }); });
(void)({ const Value t211949[] = {P14_88348, Value(18.4), Value(2.8), listed({Value(38.0), Value(40.0), Value(43.0)}), listed({Value(116.0), Value(121.0), Value(124.0)})}; call(G.rim3_3875, undefined, t211949, uint32_t(5)); });
Value b_88351 = TX(12107);
(void)({ const Value t211950 = P14_88348; ({ const Value t211951[] = {b_88351, listed({Value(48.0), Value(51.0), Value(54.0)})}; invoke(t211950, NM(181), SITE(134474), t211951, uint32_t(2)); }); });
(void)({ const Value t211952 = P14_88348; ({ const Value t211953[] = {b_88351, Value((-11.0)), Value(6.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(130.0), Value(136.0), Value(140.0)}), Value(0.35)})})}; invoke(t211952, NM(236), SITE(134475), t211953, uint32_t(4)); }); });
(void)({ const Value t211954 = P14_88348; ({ const Value t211955[] = {b_88351, Value(0.45), TX(1424), Value(0.85)}; invoke(t211954, NM(183), SITE(134476), t211955, uint32_t(4)); }); });
(void)({ const Value t211956 = P14_88348; ({ const Value t211957[] = {({ const Value t211958[] = {Value(0.0), Value(0.0), Value(3.8)}; call(G.el_3865, undefined, t211958, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t211956, NM(183), SITE(134477), t211957, uint32_t(4)); }); });
return undefined;
}
// rear 128498
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88856 = c[0]; 
(void)({ const Value t214782 = P14_88856; ({ const Value t214783[] = {({ const Value t214784[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t214784, uint32_t(4)); }), TX(1424)}; invoke(t214782, NM(181), SITE(135589), t214783, uint32_t(2)); }); });
(void)({ const Value t214785 = P14_88856; ({ const Value t214786[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t214785, NM(539), SITE(135590), t214786, uint32_t(3)); }); });
(void)({ const Value t214787[] = {P14_88856, ({ const Value t214788[] = {G.E45r_3921}; call(G.half2_3779, undefined, t214788, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3786, undefined, t214787, uint32_t(6)); });
Value T4_88857 = ({ const Value t214789[] = {TX(12667)}; call(G.half2_3779, undefined, t214789, uint32_t(1)); });
(void)({ const Value t214790 = P14_88856; ({ const Value t214791[] = {T4_88857, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214790, NM(181), SITE(135591), t214791, uint32_t(2)); }); });
(void)({ const Value t214792 = P14_88856; ({ const Value t214793[] = {T4_88857, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t214792, NM(236), SITE(135592), t214793, uint32_t(4)); }); });
(void)({ const Value t214794 = P14_88856; ({ const Value t214795[] = {({ const Value t214796[] = {TX(12668)}; call(G.shut_3781, undefined, t214796, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214794, NM(1805), SITE(135593), t214795, uint32_t(4)); }); });
(void)({ const Value t214797 = P14_88856; ({ const Value t214798[] = {({ const Value t214799[] = {TX(12669)}; call(G.shut_3781, undefined, t214799, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t214797, NM(1805), SITE(135594), t214798, uint32_t(4)); }); });
(void)({ const Value t214800 = P14_88856; ({ const Value t214801[] = {({ const Value t214802[] = {TX(12670)}; call(G.run4_3782, undefined, t214802, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.6)}; invoke(t214800, NM(1804), SITE(135595), t214801, uint32_t(4)); }); });
(void)({ const Value t214803 = P14_88856; ({ const Value t214804[] = {({ const Value t214805[] = {TX(12671)}; call(G.half2_3779, undefined, t214805, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t214803, NM(181), SITE(135596), t214804, uint32_t(2)); }); });
(void)({ const Value t214806 = P14_88856; ({ const Value t214807[] = {({ const Value t214808[] = {TX(12672)}; call(G.half2_3779, undefined, t214808, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t214806, NM(236), SITE(135597), t214807, uint32_t(4)); }); });
(void)({ const Value t214809 = P14_88856; ({ const Value t214810[] = {({ const Value t214811[] = {TX(12673)}; call(G.shut_3781, undefined, t214811, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t214809, NM(96), SITE(135598), t214810, uint32_t(3)); }); });
(void)({ const Value t214812 = P14_88856; ({ const Value t214813[] = {({ const Value t214814[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_3784, undefined, t214814, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214812, NM(181), SITE(135599), t214813, uint32_t(3)); }); });
Value l_88858 = ({ const Value t214815[] = {TX(12674)}; call(G.half2_3779, undefined, t214815, uint32_t(1)); });
(void)({ const Value t214816 = P14_88856; ({ const Value t214817[] = {l_88858, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t214816, NM(236), SITE(135600), t214817, uint32_t(4)); }); });
(void)({ const Value t214818 = P14_88856; ({ const Value t214819[] = {({ const Value t214820[] = {TX(12675)}; call(G.run4_3782, undefined, t214820, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.55)}; invoke(t214818, NM(183), SITE(135601), t214819, uint32_t(4)); }); });
(void)({ const Value t214821 = P14_88856; ({ const Value t214822[] = {({ const Value t214823[] = {TX(12676)}; call(G.shut_3781, undefined, t214823, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t214821, NM(96), SITE(135602), t214822, uint32_t(2)); }); });
for (Walk t214824(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t214824.next();) { Value y_88863 = t214824.now();
(void)({ const Value t214825 = P14_88856; ({ const Value t214826[] = {glue({TX(12677), y_88863, TX(12678)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t214825, NM(1804), SITE(135603), t214826, uint32_t(4)); }); });
}
Value lip_88859 = ({ const Value t214827[] = {TX(12679)}; call(G.half2_3779, undefined, t214827, uint32_t(1)); });
(void)({ const Value t214828 = P14_88856; ({ const Value t214829[] = {lip_88859}; invoke(t214828, NM(181), SITE(135604), t214829, uint32_t(1)); }); });
(void)({ const Value t214830 = P14_88856; ({ const Value t214831[] = {lip_88859, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t214830, NM(236), SITE(135605), t214831, uint32_t(4)); }); });
(void)({ const Value t214832 = P14_88856; ({ const Value t214833[] = {({ const Value t214834[] = {TX(12680)}; call(G.arch2_3780, undefined, t214834, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t214832, NM(183), SITE(135606), t214833, uint32_t(4)); }); });
(void)({ const Value t214835 = P14_88856; ({ const Value t214836[] = {({ const Value t214837[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_3784, undefined, t214837, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t214835, NM(96), SITE(135607), t214836, uint32_t(3)); }); });
(void)({ const Value t214838 = P14_88856; ({ const Value t214839[] = {TX(1421), ({ const Value t214840[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_3784, undefined, t214840, uint32_t(5)); }), TX(8813)}; invoke(t214838, NM(257), SITE(135608), t214839, uint32_t(3)); }); });
Value h4_88860 = ({ const Value t214841[] = {TX(12681)}; call(G.half2_3779, undefined, t214841, uint32_t(1)); });
(void)({ const Value t214842 = P14_88856; ({ const Value t214843[] = {h4_88860, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(0.5), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214842, NM(236), SITE(135609), t214843, uint32_t(4)); }); });
(void)({ const Value t214844 = P14_88856; ({ const Value t214845[] = {({ const Value t214846[] = {TX(12682)}; call(G.arch2_3780, undefined, t214846, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t214844, NM(183), SITE(135610), t214845, uint32_t(4)); }); });
for (Walk t214847(listed({listed({Value(55.6), Value(71.6), TX(46)}), listed({Value(40.0), Value(72.6), TX(1857)})})); t214847.next();) { const Value t214848 = listOf(t214847.now()); Value x_88864 = element(t214848, 0.0); Value y_88865 = element(t214848, 1.0); Value k_88866 = element(t214848, 2.0);
{
(void)({ const Value t214849 = P14_88856; ({ const Value t214850[] = {({ const Value t214851[] = {x_88864, y_88865, Value(7.0)}; call(G.ov2_3783, undefined, t214851, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t214849, NM(96), SITE(135611), t214850, uint32_t(2)); }); });
(void)({ const Value t214852 = P14_88856; ({ const Value t214853[] = {TX(160), ({ const Value t214854[] = {x_88864, y_88865, Value(5.9)}; call(G.ov2_3783, undefined, t214854, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t214852, NM(257), SITE(135612), t214853, uint32_t(3)); }); });
if (equal(k_88866, TX(46))) {
(void)({ const Value t214855 = P14_88856; ({ const Value t214856[] = {TX(4892), ({ const Value t214857[] = {x_88864, y_88865, Value(3.5)}; call(G.ov2_3783, undefined, t214857, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t214855, NM(257), SITE(135613), t214856, uint32_t(3)); }); });
} else {
(void)({ const Value t214858 = P14_88856; ({ const Value t214859[] = {TX(1857), ({ const Value t214860[] = {x_88864, y_88865, Value(3.2)}; call(G.ov2_3783, undefined, t214860, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t214858, NM(257), SITE(135614), t214859, uint32_t(3)); }); });
}
(void)({ const Value t214861 = P14_88856; ({ const Value t214862[] = {({ const Value t214863[] = {x_88864, y_88865, Value(4.2)}; call(G.ov2_3783, undefined, t214863, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t214861, NM(1804), SITE(135615), t214862, uint32_t(4)); }); });
(void)({ const Value t214864 = P14_88856; ({ const Value t214865[] = {({ const Value t214866[] = {x_88864, y_88865, Value(5.9)}; call(G.ov2_3783, undefined, t214866, uint32_t(3)); }), Value((num(y_88865) - 6.0)), add(y_88865, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t214864, NM(1805), SITE(135616), t214865, uint32_t(4)); }); });
(void)({ const Value t214867 = P14_88856; ({ const Value t214868[] = {({ const Value t214869[] = {Value((num(x_88864) - 1.8)), add(y_88865, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov2_3783, undefined, t214869, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t214867, NM(96), SITE(135617), t214868, uint32_t(3)); }); });
}
}
(void)({ const Value t214870 = P14_88856; ({ const Value t214871[] = {({ const Value t214872[] = {TX(12683)}; call(G.run4_3782, undefined, t214872, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t214870, NM(183), SITE(135618), t214871, uint32_t(4)); }); });
(void)({ const Value t214873 = P14_88856; ({ const Value t214874[] = {({ const Value t214875[] = {TX(12684)}; call(G.run4_3782, undefined, t214875, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t214873, NM(183), SITE(135619), t214874, uint32_t(4)); }); });
Value M7_88861 = ({ const Value t214876[] = {TX(12685)}; call(G.half2_3779, undefined, t214876, uint32_t(1)); });
(void)({ const Value t214877 = P14_88856; ({ const Value t214878[] = {M7_88861, TX(1424)}; invoke(t214877, NM(181), SITE(135620), t214878, uint32_t(2)); }); });
(void)({ const Value t214879 = P14_88856; ({ const Value t214880[] = {M7_88861, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t214879, NM(236), SITE(135621), t214880, uint32_t(4)); }); });
(void)({ const Value t214881 = P14_88856; ({ const Value t214882[] = {({ const Value t214883[] = {TX(12686)}; call(G.arch2_3780, undefined, t214883, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.3)}; invoke(t214881, NM(183), SITE(135622), t214882, uint32_t(4)); }); });
(void)({ const Value t214884 = P14_88856; ({ const Value t214885[] = {({ const Value t214886[] = {TX(12687)}; call(G.arch2_3780, undefined, t214886, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.9)}; invoke(t214884, NM(183), SITE(135623), t214885, uint32_t(4)); }); });
{ double y_88867 = 31.0;
for (; (y_88867 < 53.0); (void)(y_88867 = (y_88867 + 1.7))) {
{
double w_88868 = ((y_88867 < 42.0) ? (60.0 - ((y_88867 - 31.0) * 0.42)) : (55.0 - ((y_88867 - 42.0) * 2.1)));
if ((w_88868 > 27.0)) {
(void)({ const Value t214888 = P14_88856; ({ const Value t214889[] = {glue({TX(12688), Value(y_88867), TX(9241), Value(Jround(w_88868))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t214888, NM(1804), SITE(135624), t214889, uint32_t(4)); }); });
}
}
} }
{ double x_88869 = 29.0;
for (; (x_88869 < 58.0); (void)(x_88869 = (x_88869 + 2.2))) {
(void)({ const Value t214891 = P14_88856; ({ const Value t214892[] = {glue({TX(1643), Value(x_88869), TX(12689), Value(Jround(((x_88869 < 44.0) ? 51.0 : (50.0 - ((x_88869 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t214891, NM(1804), SITE(135625), t214892, uint32_t(4)); }); });
} }
(void)({ const Value t214893 = P14_88856; ({ const Value t214894[] = {TX(12690), ({ const Value t214895[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3784, undefined, t214895, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214893, NM(257), SITE(135626), t214894, uint32_t(3)); }); });
(void)({ const Value t214896 = P14_88856; ({ const Value t214897[] = {TX(12690), ({ const Value t214898[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3784, undefined, t214898, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214896, NM(257), SITE(135627), t214897, uint32_t(3)); }); });
(void)({ const Value t214899 = P14_88856; ({ const Value t214900[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t214899, NM(573), SITE(135628), t214900, uint32_t(4)); }); });
Value D9_88862 = ({ const Value t214901[] = {TX(12691)}; call(G.half2_3779, undefined, t214901, uint32_t(1)); });
(void)({ const Value t214902 = P14_88856; ({ const Value t214903[] = {D9_88862, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t214902, NM(236), SITE(135629), t214903, uint32_t(4)); }); });
(void)({ const Value t214904 = P14_88856; ({ const Value t214905[] = {({ const Value t214906[] = {TX(12691)}; call(G.half2_3779, undefined, t214906, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.8)}; invoke(t214904, NM(183), SITE(135630), t214905, uint32_t(4)); }); });
for (Walk t214907(listed({Value(18.0), Value(32.0), Value(46.0)})); t214907.next();) { Value x_88870 = t214907.now();
(void)({ const Value t214908 = P14_88856; ({ const Value t214909[] = {glue({TX(1643), x_88870, TX(12692), Value((num(x_88870) - 0.6)), TX(1), Value((less(x_88870, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214908, NM(1804), SITE(135631), t214909, uint32_t(4)); }); });
}
(void)({ const Value t214910 = P14_88856; ({ const Value t214911[] = {({ const Value t214912[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_3784, undefined, t214912, uint32_t(5)); }), TX(1424)}; invoke(t214910, NM(181), SITE(135632), t214911, uint32_t(2)); }); });
(void)({ const Value t214913 = P14_88856; ({ const Value t214914[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214913, NM(743), SITE(135633), t214914, uint32_t(5)); }); });
(void)({ const Value t214915 = P14_88856; ({ const Value t214916[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214915, NM(743), SITE(135634), t214916, uint32_t(5)); }); });
(void)({ const Value t214917 = P14_88856; ({ const Value t214918[] = {({ const Value t214919[] = {TX(12693)}; call(G.half2_3779, undefined, t214919, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t214917, NM(181), SITE(135635), t214918, uint32_t(3)); }); });
(void)({ const Value t214920 = P14_88856; ({ const Value t214921[] = {({ const Value t214922[] = {TX(12694)}; call(G.run4_3782, undefined, t214922, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t214920, NM(1804), SITE(135636), t214921, uint32_t(4)); }); });
return undefined;
}
// gap2 130407
Value w15171(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89308 = c[0]; Value L3_89309 = c[1]; Value X_89310 = c[2]; Value t218513 = c[3]; if (t218513.undef()) t218513 = Value(object()); const Value t218514 = t218513; needObject(t218514); Value t218515 = get(t218514, NM(3241), SITE(136883)); if (t218515.undef()) t218515 = Value(0.8); Value f0_89311 = t218515; Value t218516 = get(t218514, NM(3242), SITE(136884)); if (t218516.undef()) t218516 = Value(0.74); Value f1_89312 = t218516; Value t218517 = get(t218514, NM(216), SITE(136885)); if (t218517.undef()) t218517 = Value(10.0); Value e_89313 = t218517; Value t218518 = get(t218514, NM(126), SITE(136886)); if (t218518.undef()) t218518 = Value(14.0); Value r_89314 = t218518; Value t218519 = get(t218514, NM(1798), SITE(136887)); if (t218519.undef()) t218519 = Value(4.0); Value bow4_89315 = t218519; Value t218520 = get(t218514, NM(8), SITE(136888)); if (t218520.undef()) t218520 = Value(0.0); Value y_89316 = t218520; Value t218521 = get(t218514, NM(4), SITE(136889)); if (t218521.undef()) t218521 = Value(0.7); Value w_89317 = t218521; Value t218522 = get(t218514, NM(95), SITE(136890)); if (t218522.undef()) t218522 = Value(0.85); Value a2_89318 = t218522; 
double y12_89319 = (num(L3_89309) - num(e_89313)); double x02_89320 = (num(({ const Value t218523[] = {add(y_89316, Value(2.0))}; call(X_89310, undefined, t218523, uint32_t(1)); })) * num(f0_89311)); double x12_89321 = (num(({ const Value t218524[] = {Value((y12_89319 - num(r_89314)))}; call(X_89310, undefined, t218524, uint32_t(1)); })) * num(f1_89312));
(void)({ const Value t218525 = P14_89308; ({ const Value t218526[] = {glue({TX(1643), ({ const Value t218527[] = {Value(x02_89320)}; call(G.N5_3949, undefined, t218527, uint32_t(1)); }), TX(1), y_89316, TX(2526), ({ const Value t218528[] = {Value(x02_89320)}; call(G.N5_3949, undefined, t218528, uint32_t(1)); }), TX(1), ({ const Value t218529[] = {add(y_89316, Value(((y12_89319 - num(y_89316)) * 0.4)))}; call(G.N5_3949, undefined, t218529, uint32_t(1)); }), TX(197), ({ const Value t218530[] = {Value((x12_89321 * 1.01))}; call(G.N5_3949, undefined, t218530, uint32_t(1)); }), TX(1), ({ const Value t218531[] = {Value((y12_89319 - (num(r_89314) * 2.4)))}; call(G.N5_3949, undefined, t218531, uint32_t(1)); }), TX(197), ({ const Value t218532[] = {Value(x12_89321)}; call(G.N5_3949, undefined, t218532, uint32_t(1)); }), TX(1), ({ const Value t218533[] = {Value((y12_89319 - num(r_89314)))}; call(G.N5_3949, undefined, t218533, uint32_t(1)); }), TX(8817), ({ const Value t218534[] = {Value((x12_89321 * 0.985))}; call(G.N5_3949, undefined, t218534, uint32_t(1)); }), TX(1), ({ const Value t218535[] = {Value((y12_89319 - 1.0))}; call(G.N5_3949, undefined, t218535, uint32_t(1)); }), TX(197), ({ const Value t218536[] = {Value((x12_89321 - num(r_89314)))}; call(G.N5_3949, undefined, t218536, uint32_t(1)); }), TX(1), ({ const Value t218537[] = {Value(y12_89319)}; call(G.N5_3949, undefined, t218537, uint32_t(1)); }), TX(8817), ({ const Value t218538[] = {Value((x12_89321 * 0.4))}; call(G.N5_3949, undefined, t218538, uint32_t(1)); }), TX(1), ({ const Value t218539[] = {add(Value(y12_89319), bow4_89315)}; call(G.N5_3949, undefined, t218539, uint32_t(1)); }), TX(2557), ({ const Value t218540[] = {add(Value(y12_89319), bow4_89315)}; call(G.N5_3949, undefined, t218540, uint32_t(1)); })}), w_89317, TX(1424), a2_89318}; invoke(t218525, NM(1804), SITE(136891), t218526, uint32_t(4)); }); });
if (truthy(get(get(P14_89308, NM(112), SITE(136892)), NM(381), SITE(136893)))) {
{
double b_89322 = (num(w_89317) * 0.75);
(void)({ const Value t218541 = P14_89308; ({ const Value t218542[] = {glue({TX(1643), ({ const Value t218543[] = {Value((x02_89320 - b_89322))}; call(G.N5_3949, undefined, t218543, uint32_t(1)); }), TX(1), y_89316, TX(2526), ({ const Value t218544[] = {Value((x02_89320 - b_89322))}; call(G.N5_3949, undefined, t218544, uint32_t(1)); }), TX(1), ({ const Value t218545[] = {add(y_89316, Value(((y12_89319 - num(y_89316)) * 0.4)))}; call(G.N5_3949, undefined, t218545, uint32_t(1)); }), TX(197), ({ const Value t218546[] = {Value(((x12_89321 * 1.01) - b_89322))}; call(G.N5_3949, undefined, t218546, uint32_t(1)); }), TX(1), ({ const Value t218547[] = {Value((y12_89319 - (num(r_89314) * 2.4)))}; call(G.N5_3949, undefined, t218547, uint32_t(1)); }), TX(197), ({ const Value t218548[] = {Value((x12_89321 - b_89322))}; call(G.N5_3949, undefined, t218548, uint32_t(1)); }), TX(1), ({ const Value t218549[] = {Value((y12_89319 - num(r_89314)))}; call(G.N5_3949, undefined, t218549, uint32_t(1)); }), TX(8817), ({ const Value t218550[] = {Value(((x12_89321 * 0.985) - b_89322))}; call(G.N5_3949, undefined, t218550, uint32_t(1)); }), TX(1), ({ const Value t218551[] = {Value(((y12_89319 - 1.0) - b_89322))}; call(G.N5_3949, undefined, t218551, uint32_t(1)); }), TX(197), ({ const Value t218552[] = {Value((x12_89321 - num(r_89314)))}; call(G.N5_3949, undefined, t218552, uint32_t(1)); }), TX(1), ({ const Value t218553[] = {Value((y12_89319 - b_89322))}; call(G.N5_3949, undefined, t218553, uint32_t(1)); }), TX(8817), ({ const Value t218554[] = {Value((x12_89321 * 0.4))}; call(G.N5_3949, undefined, t218554, uint32_t(1)); }), TX(1), ({ const Value t218555[] = {Value((num(add(Value(y12_89319), bow4_89315)) - b_89322))}; call(G.N5_3949, undefined, t218555, uint32_t(1)); }), TX(2557), ({ const Value t218556[] = {Value((num(add(Value(y12_89319), bow4_89315)) - b_89322))}; call(G.N5_3949, undefined, t218556, uint32_t(1)); })}), Value(0.3), TX(1575), Value((truthy(({ const Value t218557[] = {P14_89308}; call(G.pale_3954, undefined, t218557, uint32_t(1)); })) ? 0.5 : 0.26))}; invoke(t218541, NM(1804), SITE(136894), t218542, uint32_t(4)); }); });
}
}
return listed({Value(x12_89321), Value(y12_89319)});
}
// function 131047
Value w15265(const Call& c) { Globals& G = *now_; (void)c;     Value a2_89777 = c[0]; Value b_89778 = c[1]; 
return ({ const Value t219539[] = {a2_89777, b_89778}; call(G.add9_3972, undefined, t219539, uint32_t(2)); });
}
// warbird 131108
Value w15289(const Call& c) { Globals& G = *now_; (void)c;     Value s2_89866 = c[0]; const Value t219670 = c[1]; needObject(t219670); Value top2_89867 = get(t219670, NM(13), SITE(137174)); Value tail3_89868 = c[2]; 
Value z0_89869 = ({ const Value t219671[] = {Value(2.32), tail3_89868}; call(G.at9_3979, undefined, t219671, uint32_t(2)); }); Value z1_89870 = ({ const Value t219672[] = {Value(3.86), tail3_89868}; call(G.at9_3979, undefined, t219672, uint32_t(2)); }); double n3_89871 = 8.0; Value edge5_89872 = ({ const Value t219673 = global(NM(154), SITE(137175)); ({ const Value t219674[] = {made(SHAPE(11), {Value((n3_89871 + 1.0))}), Value(function(w15290, "", 2, {z0_89869, z1_89870, Value(n3_89871)}, 2))}; invoke(t219673, NM(100), SITE(137176), t219674, uint32_t(2)); }); });
(void)({ const Value t219675 = s2_89866; ({ const Value t219676[] = {({ const Value t219677 = edge5_89872; ({ const Value t219678[] = {Value(function(w15291, "", 1, {top2_89867}, 2))}; invoke(t219677, NM(16), SITE(137177), t219678, uint32_t(1)); }); }), TX(1416)}; invoke(t219675, NM(3248), SITE(137178), t219676, uint32_t(2)); }); });
for (Walk t219679(listed({Value((-1.0)), Value(1.0)})); t219679.next();) { Value d_89876 = t219679.now();
{
double C5_89877 = std::cos((M_PI / 6.0)); double S37_89878 = std::sin((M_PI / 6.0));
Value a2_89881 = ({ const Value t219680[] = {Value(2.38), tail3_89868}; call(G.at9_3979, undefined, t219680, uint32_t(2)); }); Value b_89882 = ({ const Value t219681[] = {Value(3.81), tail3_89868}; call(G.at9_3979, undefined, t219681, uint32_t(2)); });
(void)({ const Value t219682 = s2_89866; ({ const Value t219683[] = {listed({f15293(a2_89881, 0.86, d_89876, C5_89877, S37_89878), f15293(add(a2_89881, Value(5.0)), 1.0, d_89876, C5_89877, S37_89878), f15293(Value((num(b_89882) - 5.0)), 1.0, d_89876, C5_89877, S37_89878), f15293(b_89882, 0.86, d_89876, C5_89877, S37_89878)}), TX(13375)}; invoke(t219682, NM(3248), SITE(137179), t219683, uint32_t(2)); }); });
{ double i_89890 = 0.0;
for (; (i_89890 < 9.0); (i_89890 = (i_89890 + 1.0))) {
for (Walk t219685(listed({Value((-1.0)), Value(1.0)})); t219685.next();) { Value e_89891 = t219685.now();
{
Value p_89892 = ({ double t219687 = (num(e_89891) * 10.4); f15292(t219687, Value(1.2), ({ Value t219686 = add(a2_89881, Value(6.0)); add(t219686, Value((i_89890 * 16.3))); }), d_89876, C5_89877, S37_89878); }); Value q2_89893 = ({ double t219689 = (num(e_89891) * 12.0); f15292(t219689, Value(1.2), ({ Value t219688 = add(a2_89881, Value(6.0)); add(t219688, Value((i_89890 * 16.3))); }), d_89876, C5_89877, S37_89878); });
(void)({ const Value t219690 = s2_89866; ({ const Value t219691[] = {listed({p_89892, q2_89893}), Value(1.0), TX(2549), made(SHAPE(959), {Value(6.0)})}; invoke(t219690, NM(715), SITE(137180), t219691, uint32_t(4)); }); });
}
}
} }
{ double i_89894 = 0.0;
for (; (i_89894 < 6.0); (i_89894 = (i_89894 + 1.0))) {
{
Value z_89895 = ({ const Value t219693[] = {Value((2.52 + (i_89894 * 0.228))), tail3_89868}; call(G.at9_3979, undefined, t219693, uint32_t(2)); });
(void)({ const Value t219694 = s2_89866; ({ const Value t219695[] = {listed({listed({Value((num(d_89876) * 33.0)), Value(88.0), add(z_89895, Value(6.0))}), listed({Value((num(d_89876) * 41.0)), Value(92.5), add(z_89895, Value(4.0))}), listed({Value((num(d_89876) * 46.0)), Value(98.0), Value((num(z_89895) - 1.5))}), listed({Value((num(d_89876) * 48.5)), Value(102.0), Value((num(z_89895) - 7.5))})}), listed({Value(2.9), Value(2.9), Value(2.9), Value(2.7)}), TX(2757), made(SHAPE(2111), {TX(1416)})}; invoke(t219694, NM(715), SITE(137181), t219695, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t219696 = s2_89866; ({ const Value t219697[] = {listed({listed({Value(0.0), Value(96.0), ({ const Value t219698[] = {Value(2.42), tail3_89868}; call(G.at9_3979, undefined, t219698, uint32_t(2)); })}), listed({Value(0.0), Value(96.0), ({ const Value t219699[] = {Value(3.76), tail3_89868}; call(G.at9_3979, undefined, t219699, uint32_t(2)); })})}), Value(6.5), TX(151), made(SHAPE(959), {Value(10.0)})}; invoke(t219696, NM(715), SITE(137182), t219697, uint32_t(4)); }); });
{ double i_89896 = 0.0;
for (; (i_89896 < 3.0); (i_89896 = (i_89896 + 1.0))) {
(void)({ const Value t219701 = s2_89866; ({ const Value t219702[] = {listed({listed({Value((-16.0)), Value(97.0), ({ const Value t219703[] = {Value((2.65 + (i_89896 * 0.456))), tail3_89868}; call(G.at9_3979, undefined, t219703, uint32_t(2)); })}), listed({Value(16.0), Value(97.0), ({ const Value t219704[] = {Value((2.65 + (i_89896 * 0.456))), tail3_89868}; call(G.at9_3979, undefined, t219704, uint32_t(2)); })})}), Value(4.0), TX(151), made(SHAPE(959), {Value(8.0)})}; invoke(t219701, NM(715), SITE(137183), t219702, uint32_t(4)); }); });
} }
return undefined;
}
// function 132102
Value w15412(const Call& c) { (void)c;     Value c2_90383 = c[0]; 
return Value((num(c2_90383) / 255.0));
}
// function 134197
Value w15579(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value K_91490 = c.fn->held_()[0]; const Value s2_91459 = c.fn->held_()[1]; const Value st4_91456 = c.fn->held_()[2];   
return ({ const Value t224198 = get(self, NM(979), SITE(141183)); ({ const Value t224199[] = {self, K_91490, s2_91459, get(st4_91456, NM(930), SITE(141184))}; invoke(t224198, NM(929), SITE(141185), t224199, uint32_t(4)); }); });
}
// function 134422
Value w15608(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value v2_91599 = c[0]; Value i_91600 = c[1]; 
return add(v2_91599, element(get(self, NM(805), SITE(141266)), i_91600));
}
// far_ 134709
Value w15629(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91784 = c[0]; Value st4_91785 = c[1]; Value dt_91786 = c[2]; Value all6_91787 = c[3]; 
double v_91788 = std::fabs(num(({ const Value t224746 = get(st4_91785, NM(167), SITE(141686)); truthy(t224746) ? t224746 : Value(0.0); }))); Value met_91789 = ({ const Value t224747 = all6_91787; ({ const Value t224748[] = {Value(function(w15630, "", 1, {}, 2))}; invoke(t224747, NM(55), SITE(141687), t224748, uint32_t(1)); }); }); double to_91790 = ({ double t224751 = ({ Value t224750 = get(K_91784, NM(1314), SITE(141688)); (num(t224750) * num(({ const Value t224749[] = {Value(v_91788), Value(12.0), Value(34.0)}; call(G.ease_223, undefined, t224749, uint32_t(3)); }))); }); (t224751 * (truthy(met_91789) ? 0.5 : 1.0)); }); Value wide4_91791 = add(Value(1.0), ({ const Value t224752[] = {Value(v_91788), Value(30.0), Value(90.0)}; call(G.ease_223, undefined, t224752, uint32_t(3)); }));
(void)({ const Value t224757 = (truthy(({ const Value t224756 = get(st4_91785, NM(523), SITE(141691)); truthy(t224756) ? t224756 : Value(({ Value t224755 = get(self, NM(3365), SITE(141692)); equal(t224755, ({ 0.0; undefined; })); })); })) ? Value(to_91790) : ({ Value t224754 = get(self, NM(3365), SITE(141689)); add(t224754, Value(({ double t224753 = (to_91790 - num(get(self, NM(3365), SITE(141690)))); (t224753 * Jmin(1.0, (num(dt_91786) * 2.5))); }))); })); set(self, NM(3365), t224757, SITE(141693)); t224757; });
return (less(get(self, NM(3365), SITE(141696)), Value(0.98), 1) ? wide4_91791 : Value(({ Value t224759 = get(self, NM(3365), SITE(141694)); (num(t224759) * (1.0 + ({ double t224758 = (num(wide4_91791) - 1.0); (t224758 * num(get(self, NM(3365), SITE(141695)))); }))); })));
}
// seat2 136615
Value w15793(const Call& c) { Globals& G = *now_; (void)c;     Value i_92479 = c[0]; 
Value C5_92480 = ({ Value t227335; t227335 = ({ const Value t227336 = element(G.ENDS_3968, i_92479); if (t227336.none()) goto L227334; get(t227336, NM(1450), SITE(143050)); }); L227334: t227335; });
return Value((truthy(({ const bool t227337 = !truthy(C5_92480); t227337 ? Value(t227337) : get(element(G.ENDS_3968, i_92479), NM(637), SITE(143053)); })) ? 0.0 : (equal(get(C5_92480, NM(84), SITE(143052)), TX(12)) ? (-0.35) : (equal(get(C5_92480, NM(84), SITE(143051)), TX(9)) ? 0.35 : 0.0))));
}
// function 136986
Value w15837(const Call& c) { (void)c;   const Value b_92672 = c.fn->held_()[0]; const Value t_92673 = c.fn->held_()[1];  Value v_92674 = c[0]; Value i_92675 = c[1]; 
return add(v_92674, Value(((num(element(b_92672, i_92675)) - num(v_92674)) * num(t_92673))));
}
// pat 137783
Value w15915(const Call& c) { Globals& G = *now_; (void)c;     Value o_92990 = c[0]; Value u_92991 = c[1]; 
(void)({ const Value t228519[] = {o_92990, Value(G.STAND2_4225), Value(3.0), Value(14.0), TX(2111), TX(2743)}; call(G.pose2_4241, undefined, t228519, uint32_t(6)); });
(void)({ const double t228520 = 0.36; put(o_92990, Value(11.0), Value(t228520)); t228520; });
(void)({ const double t228522 = ((-0.12) + ({ double t228521 = (0.06 * std::fabs(std::sin(((num(u_92991) * G.TAU62_4198) * 1.3)))); (t228521 * (less(u_92991, Value(1.8), 0) ? 1.0 : 0.0)); })); put(o_92990, Value(12.0), Value(t228522)); t228522; });
return undefined;
}
// walk2 138301
Value w15932(const Call& c) { (void)c;     Value x_93074 = c[0]; Value o_93075 = c[1]; 
return ({ Obj* t228796 = object(3); t228796->put(NM(918), TX(62)); t228796->put(NM(7), x_93074); copyInto(t228796, o_93075); Value{t228796}; });
}
// function 138783
Value w15985(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value i_93320 = c.fn->held_()[0];  Value q2_93323 = c[0]; 
(void)({ Value t229689 = get(self, NM(799), SITE(144870)); ({ const double t229688 = 0.0; put(t229689, add(i_93320, Value(9.0)), Value(t229688)); t229688; }); });
(void)({ const Value t229690 = TX(2630); set(q2_93323, NM(57), t229690, SITE(144871)); t229690; });
return undefined;
}
// function 141938
Value w16231(const Call& c) { Globals& G = *now_; (void)c;     Value k_94904 = c[0]; 
return listed({({ const Value t234403 = k_94904; ({ const Value t234404[] = {lengthOf(({ const Value t234405[] = {get(G.D7_4335, NM(939), SITE(149302))}; call(G.pre_4331, undefined, t234405, uint32_t(1)); }), SITE(149303))}; invoke(t234403, NM(211), SITE(149304), t234404, uint32_t(1)); }); }), ({ const Value t234406 = global(NM(3536), SITE(149305)); ({ const Value t234407[] = {k_94904}; invoke(t234406, NM(3537), SITE(149306), t234407, uint32_t(1)); }); })});
}
// naming 142281
Value w16275(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_95016 = ({ Value t234825 = get(get(self, NM(3524), SITE(149735)), NM(1391), SITE(149736)); element(t234825, get(self, NM(110), SITE(149737))); }); Value s2_95017 = get(c2_95016, NM(1169), SITE(149738)); Value el2_95018 = ({ const Value t234826 = get(self, NM(82), SITE(149739)); ({ const Value t234827[] = {TX(13945)}; invoke(t234826, NM(2370), SITE(149740), t234827, uint32_t(1)); }); });
(void)({ const Value t234831 = glue({TX(13946), Value(G.LONG7_4339), TX(13947), ({ const Value t234828[] = {get(s2_95017, NM(64), SITE(149741))}; call(G.h_4344, undefined, t234828, uint32_t(1)); }), TX(13948), ({ const Value t234829[] = {({ const Value t234830[] = {get(c2_95016, NM(110), SITE(149742))}; call(G.own6_4342, undefined, t234830, uint32_t(1)); })}; call(G.h_4344, undefined, t234829, uint32_t(1)); }), TX(4798)}); set(el2_95018, NM(2352), t234831, SITE(149743)); t234831; });
Value f3_95019 = get(el2_95018, NM(3543), SITE(149744));
Box* over21_95020 = box(Value(false));
(void)({ const Value t234832 = f3_95019; invoke(t234832, NM(3413), SITE(149745), nullptr, uint32_t(0)); });
(void)({ const Value t234833 = f3_95019; invoke(t234833, NM(3566), SITE(149746), nullptr, uint32_t(0)); });
Value done2_95021 = Value(function(w16276, "done2", 1, {Value(reinterpret_cast<uint64_t>(over21_95020), 0), c2_95016, f3_95019, self}, 2));
(void)({ const Value t234834 = Value(function(w16277, "", 1, {done2_95021}, 2)); set(f3_95019, NM(3567), t234834, SITE(149747)); t234834; });
(void)({ const Value t234835 = Value(function(w16278, "", 0, {done2_95021}, 2)); set(f3_95019, NM(3568), t234835, SITE(149748)); t234835; });
return undefined;
}
// function 143546
Value w16402(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value b_95398 = c.fn->held_()[0]; const Value m3_95397 = c.fn->held_()[1];  Value buf2_95400 = c[0]; 
(void)({ const bool t236383 = false; set(b_95398, NM(856), Value(t236383), SITE(151262)); t236383; });
if (truthy(({ const Value t236388 = ({ const Value t236386 = ({ const bool t236384 = !truthy(buf2_95400); t236384 ? Value(t236384) : get(b_95398, NM(2131), SITE(151263)); }); truthy(t236386) ? t236386 : Value(!truthy(({ const Value t236385 = self; invoke(t236385, NM(3627), SITE(151264), nullptr, uint32_t(0)); }))); }); truthy(t236388) ? t236388 : Value(({ Value t236387 = get(self, NM(1991), SITE(151265)); !equal(t236387, get(get(self, NM(182), SITE(151266)), NM(1991), SITE(151267))); })); }))) {
{
(void)({ const bool t236389 = true; set(b_95398, NM(2131), Value(t236389), SITE(151268)); t236389; });
return undefined;
}
}
Value c2_95401 = get(self, NM(1991), SITE(151269)); Value s2_95402 = ({ const Value t236390 = c2_95401; invoke(t236390, NM(3646), SITE(151270), nullptr, uint32_t(0)); }); Value g_95403 = ({ const Value t236391 = c2_95401; invoke(t236391, NM(3641), SITE(151271), nullptr, uint32_t(0)); });
(void)({ const Value t236392 = buf2_95400; set(s2_95402, NM(1661), t236392, SITE(151272)); t236392; });
(void)({ const bool t236393 = true; set(s2_95402, NM(937), Value(t236393), SITE(151273)); t236393; });
(void)({ const Value t236394 = element(get(m3_95397, NM(937), SITE(151274)), 0.0); set(s2_95402, NM(3655), t236394, SITE(151275)); t236394; });
(void)({ const Value t236395 = element(get(m3_95397, NM(937), SITE(151276)), 1.0); set(s2_95402, NM(3656), t236395, SITE(151277)); t236395; });
(void)({ const double t236396 = 0.0; set(get(g_95403, NM(627), SITE(151278)), NM(495), Value(t236396), SITE(151279)); t236396; });
(void)({ const Value t236397 = s2_95402; ({ const Value t236398[] = {g_95403}; invoke(t236397, NM(3633), SITE(151280), t236398, uint32_t(1)); }); });
(void)({ const Value t236399 = g_95403; ({ const Value t236400[] = {(equal(get(buf2_95400, NM(3652), SITE(151283)), Value(1.0)) ? get(self, NM(299), SITE(151281)) : get(self, NM(533), SITE(151282)))}; invoke(t236399, NM(3633), SITE(151284), t236400, uint32_t(1)); }); });
(void)({ const Value t236401 = Value(function(w16403, "", 0, {g_95403, s2_95402}, 2)); set(s2_95402, NM(3653), t236401, SITE(151285)); t236401; });
(void)({ const Value t236402 = s2_95402; ({ const Value t236403[] = {Value(0.0), ({ Value t236407 = element(get(m3_95397, NM(937), SITE(151286)), 0.0); add(t236407, Value(({ Value t236406 = ({ const Value t236404 = self; invoke(t236404, NM(1269), SITE(151287), nullptr, uint32_t(0)); }); (num(t236406) * ({ Value t236405 = element(get(m3_95397, NM(937), SITE(151288)), 1.0); (num(t236405) - num(element(get(m3_95397, NM(937), SITE(151289)), 0.0))); })); }))); })}; invoke(t236402, NM(932), SITE(151290), t236403, uint32_t(2)); }); });
(void)({ const Value t236408 = s2_95402; set(b_95398, NM(845), t236408, SITE(151291)); t236408; });
(void)({ const Value t236409 = g_95403; set(b_95398, NM(627), t236409, SITE(151292)); t236409; });
return undefined;
}
// function 143810
Value w16556(const Call& c) { (void)c;     Value e_95586 = c[0]; 
return Value((({ double t237625 = ({ double t237622 = ({ Value t237621 = ({ const Value t237617 = e_95586; ({ const Value t237618[] = {TX(1799)}; invoke(t237617, NM(53), SITE(151923), t237618, uint32_t(1)); }); }); (num(t237621) * num(({ Value t237620 = get(e_95586, NM(3661), SITE(151924)); add(t237620, Value(({ double t237619 = (0.6 * num(get(e_95586, NM(263), SITE(151925)))); (t237619 * num(get(e_95586, NM(3663), SITE(151926)))); }))); }))); }); (t237622 * (equal(get(e_95586, NM(1900), SITE(151927)), Value(0.0)) ? 0.0 : 1.0)); }); (t237625 * num(({ const Value t237623 = e_95586; ({ const Value t237624[] = {Value(155.0), Value(245.0)}; invoke(t237623, NM(395), SITE(151928), t237624, uint32_t(2)); }); }))); }) * 0.3));
}
// function 143852
Value w16596(const Call& c) { Globals& G = *now_; (void)c;     Value e_95626 = c[0]; 
return Value((({ double t237889 = ({ Value t237888 = ({ const Value t237886 = get(e_95626, NM(1619), SITE(152057)); truthy(t237886) ? t237886 : ({ const Value t237885[] = {e_95626, TX(2022), TX(6573)}; call(G.at12_4388, undefined, t237885, uint32_t(3)); }); }); (num(t237888) * num(({ const Value t237887[] = {get(e_95626, NM(273), SITE(152058)), Value(1.0), Value(4.0)}; call(G.up3_4386, undefined, t237887, uint32_t(3)); }))); }); (t237889 * double(less(get(e_95626, NM(104), SITE(152059)), Value((-2.0)), 1))); }) * 0.9));
}
// function 143903
Value w16634(const Call& c) { Globals& G = *now_; (void)c;     Value e_95667 = c[0]; 
return ({ const Value t237999 = ({ const Value t237998[] = {Value(18.0), Value(21.5)}; call(G.run6_4405, undefined, t237998, uint32_t(2)); }); ({ const Value t238000[] = {e_95667}; call(t237999, undefined, t238000, uint32_t(1)); }); });
}
// function 143973
Value w16659(const Call& c) { (void)c;     Value e_95697 = c[0]; 
return Value((({ double t238179 = ({ double t238176 = ({ bool t238173 = less(get(e_95697, NM(182), SITE(152187)), Value(1500.0), 1); (double(t238173) * num(({ const Value t238171 = e_95697; ({ const Value t238172[] = {TX(14006)}; invoke(t238171, NM(53), SITE(152188), t238172, uint32_t(1)); }); }))); }); (t238176 * num(({ const Value t238174 = e_95697; ({ const Value t238175[] = {Value(4.0), Value(12.0)}; invoke(t238174, NM(377), SITE(152189), t238175, uint32_t(2)); }); }))); }); (t238179 * num(({ const Value t238177 = e_95697; ({ const Value t238178[] = {Value(118.0), Value(272.0)}; invoke(t238177, NM(395), SITE(152190), t238178, uint32_t(2)); }); }))); }) * 1.5));
}
// function 143974
Value w16660(const Call& c) { (void)c;     Value e_95698 = c[0]; 
return Value((({ double t238185 = ({ bool t238182 = less(get(e_95698, NM(182), SITE(152191)), Value(1700.0), 1); (double(t238182) * num(({ const Value t238180 = e_95698; ({ const Value t238181[] = {TX(14006), TX(1761)}; invoke(t238180, NM(53), SITE(152192), t238181, uint32_t(2)); }); }))); }); (t238185 * num(({ const Value t238183 = e_95698; ({ const Value t238184[] = {Value(0.0), Value(6.0)}; invoke(t238183, NM(377), SITE(152193), t238184, uint32_t(2)); }); }))); }) * 1.4));
}
// function 143981
Value w16667(const Call& c) { (void)c;     Value e_95705 = c[0]; 
return Value(({ double t238251 = ({ double t238250 = ({ Value t238247 = ({ const Value t238243 = e_95705; ({ const Value t238244[] = {TX(14006), TX(1799)}; invoke(t238243, NM(53), SITE(152227), t238244, uint32_t(2)); }); }); (num(t238247) * num(({ const Value t238245 = e_95705; ({ const Value t238246[] = {Value(1.0), Value(8.0)}; invoke(t238245, NM(377), SITE(152228), t238246, uint32_t(2)); }); }))); }); (t238250 * num(({ const Value t238248 = e_95705; ({ const Value t238249[] = {Value(150.0), Value(270.0)}; invoke(t238248, NM(395), SITE(152229), t238249, uint32_t(2)); }); }))); }); (t238251 * (truthy(get(e_95705, NM(3092), SITE(152230))) ? 0.02 : 0.09)); }));
}
// function 143985
Value w16671(const Call& c) { (void)c;     Value e_95709 = c[0]; 
return Value((({ double t238284 = ({ double t238283 = ({ Value t238280 = ({ const Value t238278 = e_95709; ({ const Value t238279[] = {Value(1100.0)}; invoke(t238278, NM(197), SITE(152244), t238279, uint32_t(1)); }); }); (num(t238280) * double((less(get(e_95709, NM(102), SITE(152245)), Value(13.5), 1) && less(get(e_95709, NM(102), SITE(152246)), Value(19.0), 0)))); }); (t238283 * num(({ const Value t238281 = e_95709; ({ const Value t238282[] = {Value(2.0), Value(8.0)}; invoke(t238281, NM(377), SITE(152247), t238282, uint32_t(2)); }); }))); }); (t238284 * double(less(get(e_95709, NM(104), SITE(152248)), Value(8.0), 1))); }) * 0.7));
}
// function 144014
Value w16697(const Call& c) { (void)c;     Value e_95735 = c[0]; 
return Value((({ Value t238461 = ({ const Value t238457 = e_95735; ({ const Value t238458[] = {TX(7992), TX(1799)}; invoke(t238457, NM(53), SITE(152343), t238458, uint32_t(2)); }); }); (num(t238461) * num(({ const Value t238459 = e_95735; ({ const Value t238460[] = {Value((-1.0)), Value(4.0)}; invoke(t238459, NM(377), SITE(152344), t238460, uint32_t(2)); }); }))); }) * 1.4));
}
// function 144033
Value w16715(const Call& c) { (void)c;     Value e_95753 = c[0]; 
return Value(({ double t238566 = ({ Value t238565 = ({ const Value t238561 = e_95753; ({ const Value t238562[] = {TX(8153), TX(182), TX(52), TX(3334), TX(57)}; invoke(t238561, NM(53), SITE(152406), t238562, uint32_t(5)); }); }); (num(t238565) * num(({ const Value t238563 = e_95753; ({ const Value t238564[] = {Value((-3.0)), Value(1.0)}; invoke(t238563, NM(377), SITE(152407), t238564, uint32_t(2)); }); }))); }); (t238566 * (truthy(get(e_95753, NM(3092), SITE(152408))) ? 0.5 : 1.4)); }));
}
// function 144082
Value w16771(const Call& c) { (void)c;     Value e_95809 = c[0]; 
return ({ const Value t238962 = e_95809; ({ const Value t238963[] = {TX(199)}; invoke(t238962, NM(53), SITE(152628), t238963, uint32_t(1)); }); });
}
// trains 144680
Value w16858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96118 = c[0]; 
Value time_96119 = get(o_96118, NM(123), SITE(153714));
if ((looseEqual(time_96119, null) || !truthy(get(self, NM(455), SITE(153715))))) {
return undefined;
}
Value e_96120 = get(self, NM(216), SITE(153716)); Value now4_96121 = construct(global(NM(454), SITE(153717)), nullptr, uint32_t(0));
for (Walk t240162(get(self, NM(455), SITE(153718))); t240162.next();) { Value i_96122 = t240162.now();
{
if (truthy(({ const bool t240164 = equal(get(i_96122, NM(85), SITE(153719)), TX(14095)); !t240164 ? Value(t240164) : get(({ const Value t240163[] = {i_96122, time_96119}; call(G.gateAt_336, undefined, t240163, uint32_t(2)); }), NM(101), SITE(153720)); }))) {
{
Value id2_96135 = add(TX(1782), Value(double(i32(num(get(i_96122, NM(77), SITE(153721)))) | i32(0.0))));
(void)({ const Value t240167 = ({ const Value t240165 = now4_96121; ({ const Value t240166[] = {add(id2_96135, TX(13986))}; invoke(t240165, NM(232), SITE(153722), t240166, uint32_t(1)); }); }); ({ const Value t240168[] = {id2_96135}; invoke(t240167, NM(232), SITE(153723), t240168, uint32_t(1)); }); });
(void)({ const Value t240171 = ({ const Value t240169[] = {({ const Value t240170 = get(self, NM(3665), SITE(153724)); invoke(t240170, NM(442), SITE(153725), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153726)), t240169, uint32_t(1)); }); set(self, NM(1125), t240171, SITE(153727)); t240171; });
(void)({ const Value t240172 = self; ({ const Value t240173[] = {add(id2_96135, TX(13986)), TX(14096), get(i_96122, NM(77), SITE(153728)), Value((num(get(i_96122, NM(108), SITE(153729))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(215), {Value(3.0)})}; invoke(t240172, NM(3698), SITE(153730), t240173, uint32_t(7)); }); });
(void)({ const Value t240174 = self; ({ const Value t240175[] = {id2_96135, TX(14097), get(i_96122, NM(77), SITE(153731)), add(get(i_96122, NM(108), SITE(153732)), Value(7.0)), Value(100.0), ({ const Value t240176[] = {get(({ const Value t240177[] = {i_96122, time_96119}; call(G.gateAt_336, undefined, t240177, uint32_t(2)); }), NM(122), SITE(153733)), Value(13.0), Value(18.0)}; call(G.up4_4408, undefined, t240176, uint32_t(3)); }), made(SHAPE(2309), {Value(3.0), Value(70.0)})}; invoke(t240174, NM(3698), SITE(153734), t240175, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t240178 = listed({TX(1782), TX(7521), TX(7293), TX(8717), TX(8716), TX(2204)}); ({ const Value t240179[] = {get(i_96122, NM(85), SITE(153735))}; invoke(t240178, NM(277), SITE(153736), t240179, uint32_t(1)); }); }))) {
continue;
}
Value T4_96123 = f63(i_96122, time_96119);
if (!truthy(T4_96123)) {
continue;
}
Value way3_96124 = get(T4_96123, NM(114), SITE(153737)); double tail3_96125 = ({ Value t240180 = get(T4_96123, NM(7), SITE(153738)); (num(t240180) - (num(way3_96124) * num(get(T4_96123, NM(58), SITE(153739))))); }); double a2_96126 = Jmin(num(get(T4_96123, NM(7), SITE(153740))), tail3_96125); double b_96127 = Jmax(num(get(T4_96123, NM(7), SITE(153741))), tail3_96125); Value near13_96128 = ({ const Value t240181[] = {get(self, NM(1754), SITE(153742)), Value(a2_96126), Value(b_96127)}; call(G.lim4_4407, undefined, t240181, uint32_t(3)); }); double out10_96129 = (1.0 - num(({ const Value t240182[] = {Value(std::fabs((num(near13_96128) - num(get(i_96122, NM(77), SITE(153743)))))), Value(((num(get(T4_96123, NM(168), SITE(153744))) / 2.0) - 460.0)), Value(((num(get(T4_96123, NM(168), SITE(153745))) / 2.0) - 60.0))}; call(G.up4_4408, undefined, t240182, uint32_t(3)); })));
if ((out10_96129 <= 0.0)) {
continue;
}
Value id_96130 = ({ Value t240183 = get(i_96122, NM(85), SITE(153746)); add(t240183, Value(double(i32(num(get(i_96122, NM(77), SITE(153747)))) | i32(0.0)))); }); Value L3_96131 = ({ Value t240184 = made(SHAPE(2310), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t240184, get(i_96122, NM(85), SITE(153748))); });
(void)({ const Value t240185 = now4_96121; ({ const Value t240186[] = {id_96130}; invoke(t240185, NM(232), SITE(153749), t240186, uint32_t(1)); }); });
(void)({ const Value t240189 = ({ const Value t240187[] = {({ const Value t240188 = get(self, NM(3665), SITE(153750)); invoke(t240188, NM(442), SITE(153751), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153752)), t240187, uint32_t(1)); }); set(self, NM(1125), t240189, SITE(153753)); t240189; });
(void)({ const Value t240190 = self; ({ const Value t240191[] = {id_96130, ((equal(get(i_96122, NM(85), SITE(153754)), TX(7521)) || equal(get(i_96122, NM(85), SITE(153755)), TX(8717))) ? TX(7521) : TX(14097)), near13_96128, get(i_96122, NM(108), SITE(153756)), L3_96131, Value(out10_96129), made(SHAPE(2311), {(equal(near13_96128, get(T4_96123, NM(7), SITE(153758))) ? get(T4_96123, NM(167), SITE(153757)) : Value(0.0)), Value(Jmin(num(get(T4_96123, NM(58), SITE(153759))), 300.0)), Value(3.0)})}; invoke(t240190, NM(3698), SITE(153760), t240191, uint32_t(7)); }); });
if (equal(get(i_96122, NM(85), SITE(153761)), TX(7521))) {
(void)({ const Value t240192 = self; ({ const Value t240193[] = {add(id_96130, TX(14098)), TX(14098), Value(({ Value t240194 = get(T4_96123, NM(7), SITE(153762)); (num(t240194) - (num(way3_96124) * 25.0)); })), get(i_96122, NM(108), SITE(153763)), Value(107.0), Value(out10_96129), made(SHAPE(2311), {get(T4_96123, NM(167), SITE(153764)), Value(60.0), Value(4.0)})}; invoke(t240192, NM(3698), SITE(153765), t240193, uint32_t(7)); }); });
(void)({ const Value t240195 = now4_96121; ({ const Value t240196[] = {add(id_96130, TX(14098))}; invoke(t240195, NM(232), SITE(153766), t240196, uint32_t(1)); }); });
}
if (equal(get(i_96122, NM(85), SITE(153767)), TX(2204))) {
{
Value X_96136 = ({ const Value t240200 = ({ const Value t240197 = get(self, NM(455), SITE(153768)); ({ const Value t240198[] = {Value(function(w16859, "", 1, {i_96122, T4_96123}, 2))}; invoke(t240197, NM(355), SITE(153769), t240198, uint32_t(1)); }); }); truthy(t240200) ? t240200 : (less(({ const Value t240199[] = {get(i_96122, NM(106), SITE(153772)), Value(62.0)}; call(G.hash_224, undefined, t240199, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1653), {add(get(i_96122, NM(77), SITE(153770)), Value(60.0)), get(i_96122, NM(108), SITE(153771))}) : null); });
if (truthy(({ const Value t240202 = X_96136; !truthy(t240202) ? t240202 : Value((std::fabs(({ Value t240201 = get(T4_96123, NM(7), SITE(153773)); (num(t240201) - num(get(X_96136, NM(77), SITE(153774)))); })) < 420.0)); }))) {
(void)({ const Value t240203 = self; ({ const Value t240204[] = {add(id_96130, TX(13986)), TX(14096), get(X_96136, NM(77), SITE(153775)), get(X_96136, NM(108), SITE(153776)), Value(96.0), Value(out10_96129), made(SHAPE(215), {Value(3.0)})}; invoke(t240203, NM(3698), SITE(153777), t240204, uint32_t(7)); }); });
(void)({ const Value t240205 = now4_96121; ({ const Value t240206[] = {add(id_96130, TX(13986))}; invoke(t240205, NM(232), SITE(153778), t240206, uint32_t(1)); }); });
}
}
}
double gap3_96132 = (equal(get(i_96122, NM(85), SITE(153779)), TX(7521)) ? 1900.0 : 2900.0); double q2_96133 = std::floor((((num(get(T4_96123, NM(7), SITE(153780))) * num(way3_96124)) + 300.0) / gap3_96132)); Value key7_96134 = add(id_96130, TX(522));
if (({ Value t240207 = element(get(self, NM(1976), SITE(153781)), key7_96134); equal(t240207, ({ 0.0; undefined; })); })) {
(void)({ const double t240208 = q2_96133; put(get(self, NM(1976), SITE(153782)), key7_96134, Value(t240208)); t240208; });
} else {
if (!equal(Value(q2_96133), element(get(self, NM(1976), SITE(153783)), key7_96134))) {
{
(void)({ const double t240209 = q2_96133; put(get(self, NM(1976), SITE(153784)), key7_96134, Value(t240209)); t240209; });
Value name_96138 = (equal(get(i_96122, NM(85), SITE(153786)), TX(7521)) ? TX(14099) : (equal(get(i_96122, NM(85), SITE(153785)), TX(7293)) ? TX(14100) : null)); Value B12_96139 = (truthy(name_96138) ? ({ const Value t240210 = self; ({ const Value t240211[] = {name_96138}; invoke(t240210, NM(3690), SITE(153787), t240211, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t240212 = lengthOf(B12_96139, SITE(153788)); !truthy(t240212) ? t240212 : Value((out10_96129 > 0.5)); }))) {
{
Value k_96140 = element(B12_96139, ({ double t240215 = double(i32(({ Value t240214 = ({ const Value t240213[] = {get(i_96122, NM(106), SITE(153789)), Value(60.0)}; call(G.hash_224, undefined, t240213, uint32_t(2)); }); (num(t240214) * num(lengthOf(B12_96139, SITE(153790)))); })) | i32(0.0)); Jmod(t240215, num(lengthOf(B12_96139, SITE(153791)))); }));
(void)({ const Value t240216 = get(self, NM(112), SITE(153792)); ({ const Value t240217[] = {made(SHAPE(2312), {k_96140, name_96138, get(T4_96123, NM(7), SITE(153793)), get(i_96122, NM(108), SITE(153794)), Value(4.0), get(T4_96123, NM(167), SITE(153795)), ({ const Value t240218 = self; ({ const Value t240219[] = {Value((equal(name_96138, TX(14099)) ? 134.0 : 122.0)), get(T4_96123, NM(7), SITE(153796)), get(i_96122, NM(108), SITE(153797)), Value(4.0)}; invoke(t240218, NM(3689), SITE(153798), t240219, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t240220[] = {get(i_96122, NM(106), SITE(153799)), Value(61.0)}; call(G.hash_224, undefined, t240220, uint32_t(2)); }))))), Value(2.0)})}; invoke(t240216, NM(890), SITE(153800), t240217, uint32_t(1)); }); });
(void)({ Value t240222; t240222 = ({ const Value t240223 = self; const Value t240224 = get(t240223, NM(1912), SITE(153801)); if (t240224.none()) goto L240221; ({ const Value t240225[] = {made(SHAPE(2313), {get(self, NM(122), SITE(153802)), k_96140, name_96138, ({ const Value t240226 = self; ({ const Value t240227[] = {Value(134.0), get(T4_96123, NM(7), SITE(153803)), get(i_96122, NM(108), SITE(153804)), Value(4.0)}; invoke(t240226, NM(3689), SITE(153805), t240227, uint32_t(4)); }); }), Value(({ Value t240228 = get(T4_96123, NM(7), SITE(153806)); (num(t240228) - num(get(self, NM(1754), SITE(153807)))); })), get(i_96122, NM(108), SITE(153808)), get(e_96120, NM(1829), SITE(153809))})}; call(t240224, t240223, t240225, uint32_t(1)); }); }); L240221: t240222; });
}
}
}
}
}
}
}
for (Walk t240229(({ Arr* t240230 = array(1); spread(t240230, ({ const Value t240231 = get(self, NM(3665), SITE(153810)); invoke(t240231, NM(442), SITE(153811), nullptr, uint32_t(0)); })); Value{t240230}; })); t240229.next();) { Value id_96141 = t240229.now();
if (truthy(({ const Value t240236 = ({ const Value t240232 = regex(TX(14077), ""); ({ const Value t240233[] = {id_96141}; invoke(t240232, NM(210), SITE(153812), t240233, uint32_t(1)); }); }); !truthy(t240236) ? t240236 : Value(!truthy(({ const Value t240234 = now4_96121; ({ const Value t240235[] = {id_96141}; invoke(t240234, NM(57), SITE(153813), t240235, uint32_t(1)); }); }))); }))) {
(void)({ const Value t240237 = get(self, NM(3665), SITE(153814)); ({ const Value t240238[] = {id_96141}; invoke(t240237, NM(496), SITE(153815), t240238, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145184
Value w16911(const Call& c) { (void)c;   const Value late3_96307 = c.fn->held_()[0];  Value k2_96322 = c[0]; 
return Value(!truthy(({ const Value t240949 = late3_96307; ({ const Value t240950[] = {k2_96322}; invoke(t240949, NM(277), SITE(154452), t240950, uint32_t(1)); }); })));
}
// start 145284
Value w16922(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_96359 = c[0]; 
bool own8_96360 = equal(get(p_96359, NM(2092), SITE(154585)), TX(204));

if (((!own8_96360 && less(get(p_96359, NM(3607), SITE(154586)), Value(2.0), 0)) && ({ Value t241076 = lengthOf(({ const Value t241074 = get(self, NM(1358), SITE(154587)); ({ const Value t241075[] = {Value(function(w16924, "", 1, {p_96359}, 2))}; invoke(t241074, NM(52), SITE(154588), t241075, uint32_t(1)); }); }), SITE(154589)); less(t241076, Value((truthy(f16923(p_96359)) ? 4.0 : 5.0)), 1); }))) {
return null;
}
Value v_96362 = made(SHAPE(2336), {get(p_96359, NM(135), SITE(154590)), p_96359, get(self, NM(122), SITE(154591)), ({ Value t241079 = get(self, NM(122), SITE(154592)); add(t241079, Value(({ Value t241078 = get(({ Value t241077 = get(self, NM(3575), SITE(154593)); element(t241077, get(p_96359, NM(135), SITE(154594))); }), NM(77), SITE(154595)); (num(t241078) / num(get(p_96359, NM(1589), SITE(154596)))); }))); })});
(void)({ const Value t241080 = get(self, NM(1358), SITE(154597)); ({ const Value t241081[] = {v_96362}; invoke(t241080, NM(2), SITE(154598), t241081, uint32_t(1)); }); });
(void)({ Value t241083; t241083 = ({ const Value t241084 = self; const Value t241085 = get(t241084, NM(1912), SITE(154599)); if (t241085.none()) goto L241082; ({ const Value t241086[] = {made(SHAPE(2337), {get(self, NM(122), SITE(154600)), get(p_96359, NM(135), SITE(154601)), get(p_96359, NM(903), SITE(154602)), get(p_96359, NM(2092), SITE(154603)), get(p_96359, NM(337), SITE(154604)), get(self, NM(1829), SITE(154605)), get(self, NM(197), SITE(154606)), Value(!!truthy(get(p_96359, NM(53), SITE(154607))))})}; call(t241085, t241084, t241086, uint32_t(1)); }); }); L241082: t241083; });
(void)({ const Value t241087 = self; ({ const Value t241088[] = {v_96362}; invoke(t241087, NM(2115), SITE(154608), t241088, uint32_t(1)); }); });
return v_96362;
}
// shape 145437
Value w16941(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_96404 = ({ Value t241278 = G.HORN_4428; element(t241278, ({ const Value t241277 = get(self, NM(78), SITE(154825)); truthy(t241277) ? t241277 : TX(35); })); }); double n3_96405 = 1025.0; Value w_96406 = ({ const Value t241279[] = {Value(n3_96405)}; construct(global(NM(510), SITE(154826)), t241279, uint32_t(1)); });
(void)({ const Value t241280 = get(self, NM(78), SITE(154827)); set(self, NM(3725), t241280, SITE(154828)); t241280; });
{ double i_96407 = 0.0;
for (; (i_96407 < n3_96405); (i_96407 = (i_96407 + 1.0))) {
{
double x_96408 = (((i_96407 / (n3_96405 - 1.0)) * 2.0) - 1.0);
(void)({ double t241284 = i_96407; ({ const double t241283 = ({ double t241282 = std::tanh((num(get(h4_96404, NM(1847), SITE(154829))) * (x_96408 + ((0.12 * x_96408) * x_96408)))); (t241282 / std::tanh(num(get(h4_96404, NM(1847), SITE(154830))))); }); put(w_96406, Value(t241284), Value(t241283)); t241283; }); });
}
} }
(void)({ const Value t241285 = w_96406; set(get(self, NM(1307), SITE(154831)), NM(481), t241285, SITE(154832)); t241285; });
(void)({ Value t241287 = get(get(self, NM(3730), SITE(154834)), NM(3643), SITE(154835)); ({ const Value t241286 = get(h4_96404, NM(1054), SITE(154833)); set(t241287, NM(495), t241286, SITE(154836)); t241286; }); });
(void)({ Value t241289 = get(get(self, NM(3731), SITE(154838)), NM(3643), SITE(154839)); ({ const double t241288 = (num(get(h4_96404, NM(1054), SITE(154837))) * 0.8); set(t241289, NM(495), Value(t241288), SITE(154840)); t241288; }); });
(void)({ Value t241291 = get(get(self, NM(3726), SITE(154842)), NM(3643), SITE(154843)); ({ const double t241290 = (num(get(h4_96404, NM(1054), SITE(154841))) * 1.3); set(t241291, NM(495), Value(t241290), SITE(154844)); t241290; }); });
(void)({ Value t241293 = get(get(self, NM(3733), SITE(154846)), NM(3643), SITE(154847)); ({ const Value t241292 = element(get(h4_96404, NM(553), SITE(154845)), 0.0); set(t241293, NM(495), t241292, SITE(154848)); t241292; }); });
(void)({ Value t241295 = get(get(self, NM(3733), SITE(154850)), NM(627), SITE(154851)); ({ const Value t241294 = element(get(h4_96404, NM(553), SITE(154849)), 1.0); set(t241295, NM(495), t241294, SITE(154852)); t241294; }); });
(void)({ Value t241297 = get(get(self, NM(3734), SITE(154854)), NM(3643), SITE(154855)); ({ const Value t241296 = get(h4_96404, NM(624), SITE(154853)); set(t241297, NM(495), t241296, SITE(154856)); t241296; }); });
(void)({ Value t241299 = get(get(self, NM(3735), SITE(154858)), NM(3643), SITE(154859)); ({ const double t241298 = (num(get(h4_96404, NM(624), SITE(154857))) * 1.15); set(t241299, NM(495), Value(t241298), SITE(154860)); t241298; }); });
(void)({ Value t241301 = get(get(self, NM(3676), SITE(154862)), NM(627), SITE(154863)); ({ const double t241300 = (num(get(h4_96404, NM(3676), SITE(154861))) * 2.0); set(t241301, NM(495), Value(t241300), SITE(154864)); t241300; }); });
return undefined;
}
// function 146201
Value w17023(const Call& c) { (void)c;   const Value H6_96755 = c.fn->held_()[0];  Value a2_96765 = c[0]; Value b_96766 = c[1]; 
return Value(({ Value t242403 = element(H6_96755, get(a2_96765, NM(49), SITE(155885))); (num(t242403) - num(element(H6_96755, get(b_96766, NM(49), SITE(155886))))); }));
}
// function 146259
Value w17036(const Call& c) { (void)c;      
return null;
}
// function 146382
Value w17072(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value fig_96898 = c.fn->held_()[0];  Value q2_96910 = c[0]; 
return lengthOf(({ const Value t242842 = self; ({ const Value t242843[] = {q2_96910, fig_96898}; invoke(t242842, NM(80), SITE(156175), t242843, uint32_t(2)); }); }), SITE(156176));
}
// clamp22 146500
Value w17114(const Call& c) { (void)c;     Value x_97007 = c[0]; Value t243067 = c[1]; if (t243067.undef()) t243067 = Value(0.0); Value a2_97008 = t243067; Value t243068 = c[2]; if (t243068.undef()) t243068 = Value(1.0); Value b_97009 = t243068; 
return (less(x_97007, a2_97008, 0) ? a2_97008 : (less(x_97007, b_97009, 1) ? b_97009 : x_97007));
}
// id 147821
Value w17195(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t244794 = ({ const Value t244793 = get(self, NM(3773), SITE(157818)); truthy(t244793) ? t244793 : ({ Value t244792 = G.LANDS2_3320; element(t244792, ({ const Value t244791 = get(get(self, NM(3517), SITE(157819)), NM(49), SITE(157820)); !t244791.none() ? t244791 : ({ Value t244788; t244788 = ({ const Value t244790 = ({ const Value t244789 = get(get(self, NM(3517), SITE(157821)), NM(119), SITE(157822)); if (t244789.none()) goto L244787; get(t244789, NM(78), SITE(157823)); }); if (t244790.none()) goto L244787; get(t244790, NM(49), SITE(157824)); }); L244787: t244788; }); })); }); }); truthy(t244794) ? t244794 : TX(3335); });
}
// function 148401
Value w17286(const Call& c) { (void)c;   const Value f3_98025 = c.fn->held_()[0];  Value v_98028 = c[0]; Value i_98029 = c[1]; 
return Value(Jmin(250.0, (num(v_98028) * num(element(f3_98025, i_98029)))));
}
// function 150092
Value w17453(const Call& c) { (void)c;   const Value soft9_98653 = c.fn->held_()[0]; const Value x_98630 = c.fn->held_()[1]; const double n3_98773 = num(c.fn->held_()[2]); const double x12_98769 = num(c.fn->held_()[3]); const double y2_98770 = num(c.fn->held_()[4]); Box* X_98775 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* pour_98669 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* fuel2_98670 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* level2_98672 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* L3_98771 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const double gap3_98774 = num(c.fn->held_()[10]);  const Value t248391 = listOf(c[0]); Value s2_98784 = element(t248391, 0.0); Value c2_98785 = element(t248391, 3.0); Value sign4_98786 = element(t248391, 4.0); Value k_98787 = c[1]; 
(void)({ const Value t248393 = ({ const Value t248392 = c2_98785; truthy(t248392) ? t248392 : soft9_98653; }); set(x_98630, NM(25), t248393, SITE(161641)); t248393; });
if (equal(k_98787, Value(n3_98773))) {
{
(void)({ const Value t248394 = TX(9); set(x_98630, NM(28), t248394, SITE(161642)); t248394; });
(void)({ const Value t248395 = x_98630; ({ const Value t248396[] = {s2_98784, Value(x12_98769), Value(y2_98770)}; invoke(t248395, NM(29), SITE(161643), t248396, uint32_t(3)); }); });
if (truthy(({ const Value t248397 = sign4_98786; !truthy(t248397) ? t248397 : s2_98784; }))) {
(void)({ const Value t248398[] = {Value(((x12_98769 - num(get(({ const Value t248399 = x_98630; ({ const Value t248400[] = {s2_98784}; invoke(t248399, NM(26), SITE(161644), t248400, uint32_t(1)); }); }), NM(27), SITE(161645)))) - 15.0)), Value(y2_98770)}; call(sign4_98786, undefined, t248398, uint32_t(2)); });
}
(void)({ const Value t248401 = TX(12); set(x_98630, NM(28), t248401, SITE(161646)); t248401; });
}
} else {
{
if (truthy(({ const Value t248402 = sign4_98786; !truthy(t248402) ? t248402 : s2_98784; }))) {
(void)({ const Value t248403[] = {X_98775->v, Value(y2_98770)}; call(sign4_98786, undefined, t248403, uint32_t(2)); });
}
if (truthy(({ const Value t248404 = pour_98669->v; !truthy(t248404) ? t248404 : Value(equal(s2_98784, fuel2_98670->v)); }))) {
{
(void)({ const Value t248405[] = {X_98775->v, Value(y2_98770)}; call(level2_98672->v, undefined, t248405, uint32_t(2)); });
(void)({ const Value t248406 = TX(14302); set(x_98630, NM(25), t248406, SITE(161647)); t248406; });
}
}
(void)({ const Value t248407 = x_98630; ({ const Value t248408[] = {s2_98784, ({ Value t248409 = X_98775->v; add(t248409, Value((truthy(sign4_98786) ? 15.0 : 0.0))); }), Value(y2_98770)}; invoke(t248407, NM(29), SITE(161648), t248408, uint32_t(3)); }); });
}
}
(void)(X_98775->v = ({ Value t248410 = X_98775->v; add(t248410, add(f17446(element(L3_98771->v, k_98787), x_98630), Value(gap3_98774))); }));
return undefined;
}
// tease 151571
Value w17580(const Call& c) { (void)c;      
return TX(14494);
}
// act 151933
Value w17697(const Call& c) { (void)c;     Value x_99173 = c[0]; 
(void)({ const double t249250 = 1.0; set(get(x_99173, NM(181), SITE(162403)), NM(2004), Value(t249250), SITE(162404)); t249250; });
return undefined;
}
// ask 152178
Value w17752(const Call& c) { (void)c;     Value x_99240 = c[0]; 
return listed({TX(2), (truthy(get(get(x_99240, NM(181), SITE(162525)), NM(1194), SITE(162526))) ? listed({listed({TX(14369), TX(15206), TX(15207)}), listed({TX(9), TX(15208), TX(15209)})}) : listed({listed({TX(9), TX(15210), TX(15211)}), listed({TX(14369), TX(15212), TX(15213)})}))});
}
// function 152333
Value w17813(const Call& c) { (void)c;     Value x_99292 = c[0]; 
return Value(less(get(x_99292, NM(1997), SITE(162635)), Value(3.0), 1));
}
// plus 152829
Value w17875(const Call& c) { Globals& G = *now_; (void)c;     Value v_99404 = c[0]; 
return ({ Value t249508 = (less(v_99404, Value(0.0), 1) ? TX(4795) : TX(2)); add(t249508, ({ const Value t249507[] = {v_99404}; call(G.money_4599, undefined, t249507, uint32_t(1)); })); });
}
// set 153993
Value w18136(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99856 = c[0]; Value id_99857 = c[1]; Value k_99858 = c[2]; Value v_99859 = c[3]; 
Value e_99860 = get(s2_99856, NM(2034), SITE(163554)); Value c2_99861 = (truthy(e_99860) ? ({ const Value t250650[] = {s2_99856}; call(G.carOf_4810, undefined, t250650, uint32_t(1)); }) : ({ const Value t250651[] = {s2_99856, id_99857}; call(G.own7_4714, undefined, t250651, uint32_t(2)); }));
(void)({ const Value t250652[] = {({ const Value t250658 = ({ const Value t250654 = ({ const Value t250653 = c2_99861; !truthy(t250653) ? t250653 : Value((!truthy(e_99860) || equal(get(e_99860, NM(1755), SITE(163555)), TX(3316)))); }); !truthy(t250654) ? t250654 : Value(!truthy(get(c2_99861, NM(1951), SITE(163556)))); }); !truthy(t250658) ? t250658 : Value(!truthy(({ Value t250656; t250656 = ({ const Value t250657 = e_99860; if (t250657.none()) goto L250655; get(t250657, NM(1034), SITE(163557)); }); L250655: t250656; }))); }), TX(15512)}; call(G.need2_4786, undefined, t250652, uint32_t(2)); });
Value l_99862 = element(({ const Value t250659[] = {c2_99861}; call(G.tuneLimits_4825, undefined, t250659, uint32_t(1)); }), k_99858);
(void)({ const Value t250660[] = {({ const Value t250663 = l_99862; !truthy(t250663) ? t250663 : ({ const Value t250661 = listed({TX(4516), TX(4902)}); ({ const Value t250662[] = {k_99858}; invoke(t250661, NM(277), SITE(163558), t250662, uint32_t(1)); }); }); }), TX(15513)}; call(G.need2_4786, undefined, t250660, uint32_t(2)); });
(void)({ const Value t250667 = ({ Obj* t250664 = object(2); copyInto(t250664, get(c2_99861, NM(179), SITE(163559))); { const Name k_ = nameOf(k_99858); t250664->put(k_, ({ const Value t250665[] = {({ const Value t250666[] = {Value(num(v_99859)), element(l_99862, 0.0), element(l_99862, 1.0)}; call(G.clamp29_4595, undefined, t250666, uint32_t(3)); })}; call(G.r2_4596, undefined, t250665, uint32_t(1)); })); } Value{t250664}; }); set(c2_99861, NM(179), t250667, SITE(163560)); t250667; });
if (truthy(({ Value t250669; t250669 = ({ const Value t250670 = e_99860; if (t250670.none()) goto L250668; get(t250670, NM(2052), SITE(163561)); }); L250668: t250669; }))) {
(void)({ const Value t250674 = ({ const Value t250671[] = {e_99860, ({ const Value t250672[] = {c2_99861, get(e_99860, NM(1337), SITE(163562)), ({ const Value t250673[] = {e_99860}; call(G.groundOf_4700, undefined, t250673, uint32_t(1)); })}; call(G.expected_4707, undefined, t250672, uint32_t(3)); })}; call(G.clampDial_4826, undefined, t250671, uint32_t(2)); }); set(e_99860, NM(2053), t250674, SITE(163563)); t250674; });
}
return undefined;
}
// function 154056
Value w18143(const Call& c) { (void)c;     Value c2_99877 = c[0]; 
return Value(!truthy(get(c2_99877, NM(2086), SITE(163614))));
}
// function 154057
Value w18145(const Call& c) { (void)c;   const Value keep4_99876 = c.fn->held_()[0];  Value c2_99880 = c[0]; 
return ({ const Value t250756 = get(c2_99880, NM(2086), SITE(163615)); truthy(t250756) ? t250756 : Value((equal(c2_99880, keep4_99876) && (f4983(keep4_99876) < 1500.0))); });
}
// oneIn 155101
Value w18227(const Call& c) { Globals& G = *now_; (void)c;     Value p_100065 = c[0]; 
double n3_100066 = Jmax(2.0, Jround((1.0 / num(p_100065))));
return glue({TX(15663), ({ const Value t251395 = element(G.WORD2_4828, n3_100066); truthy(t251395) ? t251395 : ((n3_100066 < 18.0) ? TX(15664) : ((n3_100066 < 30.0) ? TX(15665) : TX(3280))); })});
}
// fits3 155587
Value f18270(Value x_100156, Value refs_100152, Value s2_100148) { 
return ({ const Value t251674 = get(get(x_100156, NM(554), SITE(164467)), NM(910), SITE(164468)); truthy(t251674) ? t251674 : ({ const Value t251672 = refs_100152; ({ const Value t251673[] = {Value(function(w18271, "", 1, {s2_100148, x_100156}, 2))}; invoke(t251672, NM(55), SITE(164469), t251673, uint32_t(1)); }); }); });
}
Value w18270(const Call& c) { (void)c; const Value refs_100152 = c.fn->held_()[0]; const Value s2_100148 = c.fn->held_()[1]; return Value(f18270(c[0], refs_100152, s2_100148)); }
// function 155711
Value w18351(const Call& c) { (void)c;   const Value c2_100281 = c.fn->held_()[0]; const Value gone2_100285 = c.fn->held_()[1];  Value f3_100322 = c[0]; 
return ({ const Value t252565 = listed({TX(2880), TX(2886)}); ({ const Value t252566[] = {Value(function(w18352, "", 1, {c2_100281, f3_100322, gone2_100285}, 2))}; invoke(t252565, NM(16), SITE(165359), t252566, uint32_t(1)); }); });
}
// out 155807
Value w18405(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100413 = c[0]; Value id_100414 = c[1]; Value w_100415 = c[2]; 
Value m3_100416 = element(get(s2_100413, NM(1950), SITE(165717)), id_100414);
if (truthy(m3_100416)) {
(void)({ const double t252898 = ({ Value t252897 = get(m3_100416, NM(924), SITE(165718)); Jmax(num(t252897), num((truthy(w_100415) ? add(add(({ const Value t252895[] = {s2_100413}; call(G.stamp2_4713, undefined, t252895, uint32_t(1)); }), Value(1.0)), w_100415) : Value((({ Value t252896 = get(s2_100413, NM(395), SITE(165719)); (num(t252896) * G.WEEKS_4593); }) + 1.0))))); }); set(m3_100416, NM(924), Value(t252898), SITE(165720)); t252898; });
}
return undefined;
}
// add10 155984
bool f18446(Value k_100516, bool yes_100517, double need3_100518, Value n3_100509, double q2_100510) { 
(void)({ const Value t253240 = (yes_100517 ? add(({ const Value t253239 = element(n3_100509, k_100516); truthy(t253239) ? t253239 : Value(0.0); }), Value(q2_100510)) : Value(0.0)); put(n3_100509, k_100516, t253240); t253240; });
return less(element(n3_100509, k_100516), Value(need3_100518), 3);
}
// hear 156130
Value w18470(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value car3_100600 = c[0]; Value broke_100601 = c[1]; Value hand7_100602 = c[2]; 
const Value t253435 = get(self, NM(3524), SITE(166413)); needObject(t253435); Value S37_100603 = get(t253435, NM(601), SITE(166414)); Value host4_100604 = get(t253435, NM(2191), SITE(166415));
if (!truthy(car3_100600)) {
return ({ const Value t253436 = self; invoke(t253436, NM(2102), SITE(166416), nullptr, uint32_t(0)); });
}
if (truthy(get(S37_100603, NM(1783), SITE(166417)))) {
return undefined;
}
if (!truthy(get(self, NM(1379), SITE(166418)))) {
(void)({ const Value t253437 = self; ({ const Value t253438[] = {made(SHAPE(2562), {Value(true), car3_100600, Value(true)})}; invoke(t253437, NM(371), SITE(166419), t253438, uint32_t(1)); }); });
}
(void)({ const Value t253439 = car3_100600; set(get(S37_100603, NM(1783), SITE(166420)), NM(930), t253439, SITE(166421)); t253439; });
(void)({ const Value t253440 = get(car3_100600, NM(110), SITE(166422)); set(S37_100603, NM(110), t253440, SITE(166423)); t253440; });
(void)({ const Value t253441 = ({ 0.0; undefined; }); set(S37_100603, NM(2320), t253441, SITE(166424)); t253441; });
(void)({ const Value t253442 = TX(2201); set(S37_100603, NM(1019), t253442, SITE(166425)); t253442; });
if (truthy(hand7_100602)) {
(void)({ const Value t253444 = ({ Obj* t253443 = object(2); copyInto(t253443, get(S37_100603, NM(2327), SITE(166426))); t253443->put(NM(508), Value(2.0)); Value{t253443}; }); set(S37_100603, NM(2327), t253444, SITE(166427)); t253444; });
}
(void)({ const Value t253445 = get(self, NM(3524), SITE(166428)); invoke(t253445, NM(3901), SITE(166429), nullptr, uint32_t(0)); });
(void)({ const Value t253446[] = {get(self, NM(193), SITE(166431))}; call(global(NM(2335), SITE(166430)), undefined, t253446, uint32_t(1)); });
(void)({ const Value t253447 = host4_100604; ({ const Value t253448[] = {TX(2669), made(SHAPE(61), {Value(true)})}; invoke(t253447, NM(2317), SITE(166432), t253448, uint32_t(2)); }); });
if (truthy(hand7_100602)) {
{
(void)({ const Value t253449 = host4_100604; ({ const Value t253450[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253449, NM(2317), SITE(166433), t253450, uint32_t(2)); }); });
return Value(true);
}
}
Value t0_100605 = ({ const Value t253451 = global(NM(1028), SITE(166434)); invoke(t253451, NM(939), SITE(166435), nullptr, uint32_t(0)); });
(void)({ const Value t253452 = host4_100604; ({ const Value t253453[] = {TX(2732), made(SHAPE(1052), {Value(72.0), Value(0.0)})}; invoke(t253452, NM(2317), SITE(166436), t253453, uint32_t(2)); }); });
(void)({ const Value t253454[] = {Value(function(w18471, "", 0, {host4_100604, self}, 2)), Value(500.0)}; call(global(NM(1030), SITE(166437)), undefined, t253454, uint32_t(2)); });
(void)({ const Value t253456 = ({ const Value t253455[] = {Value(function(w18472, "", 0, {host4_100604, t0_100605, broke_100601, S37_100603, car3_100600, self}, 2)), Value(60.0)}; call(global(NM(2338), SITE(166438)), undefined, t253455, uint32_t(2)); }); set(self, NM(193), t253456, SITE(166439)); t253456; });
return undefined;
}
// cat 156820
Value w18534(const Call& c) { Globals& G = *now_; (void)c;      
return G.cat_6842;
}
// function 156990
Value w18553(const Call& c) { Globals& G = *now_; (void)c;   const Value r_100783 = c.fn->held_()[0]; const Value i_100782 = c.fn->held_()[1]; const Value w_100781 = c.fn->held_()[2]; const Value paper2_100745 = c.fn->held_()[3];  Value p2_100784 = c[0]; 
(void)({ const Value t253928 = get(p2_100784, NM(7), SITE(166925)); invoke(t253928, NM(159), SITE(166926), nullptr, uint32_t(0)); });
{ double q2_100785 = 0.0;
for (; (q2_100785 <= 22.0); (q2_100785 = (q2_100785 + 1.0))) {
{
double e_100786 = ({ double t253930 = (q2_100785 / 22.0); (t253930 * num(G.TAU69_4900)); }); double m3_100787 = (num(r_100783) * ({ double t253931 = (1.0 + (0.022 * std::sin(num(add(Value((q2_100785 * 5.1)), i_100782))))); (t253931 + (truthy(double(i32(q2_100785) & i32(1.0))) ? 0.012 : 0.0)); }));
(void)({ const Value t253932 = get(p2_100784, NM(7), SITE(166927)); ({ const Value t253933[] = {Value((std::cos(e_100786) * m3_100787)), Value(Jmax(((-num(get(w_100781, NM(126), SITE(166928)))) + 0.004), (std::sin(e_100786) * m3_100787)))}; invoke(t253932, NM(165), SITE(166929), t253933, uint32_t(2)); }); });
}
} }
(void)({ const Value t253934 = get(p2_100784, NM(7), SITE(166930)); invoke(t253934, NM(164), SITE(166931), nullptr, uint32_t(0)); });
(void)({ Value t253938 = get(p2_100784, NM(7), SITE(166933)); ({ const Value t253937 = ({ const Value t253935 = p2_100784; ({ Arr* t253936 = array(5); t253936->push(Value((-num(r_100783)))); t253936->push(r_100783); t253936->push(r_100783); t253936->push(Value((-num(r_100783)))); spread(t253936, (truthy(paper2_100745) ? listed({listed({Value(0.0), TX(16227)}), listed({Value(0.35), TX(210)}), listed({Value(1.0), TX(5779)})}) : listed({listed({Value(0.0), TX(5722)}), listed({Value(0.6), TX(4477)}), listed({Value(1.0), TX(1562)})}))); const Value t253936r = invoke(t253935, NM(236), SITE(166932), t253936->a, uint32_t(t253936->n)); keep(t253936); t253936r; }); }); set(t253938, NM(25), t253937, SITE(166934)); t253937; }); });
(void)({ const Value t253939 = get(p2_100784, NM(7), SITE(166935)); invoke(t253939, NM(161), SITE(166936), nullptr, uint32_t(0)); });
(void)({ const Value t253940 = p2_100784; ({ const Value t253941[] = {Value(1.0), Value(0.008)}; invoke(t253940, NM(239), SITE(166937), t253941, uint32_t(2)); }); });
{ double q2_100788 = 0.0;
for (; (q2_100788 < 7.0); (q2_100788 = (q2_100788 + 1.0))) {
{
Value e_100789 = add(Value((q2_100788 * 0.9)), i_100782);
(void)({ const Value t253943 = p2_100784; ({ const Value t253944[] = {listed({listed({Value(((std::cos(num(e_100789)) * num(r_100783)) * 0.25)), Value(((std::sin(num(e_100789)) * num(r_100783)) * 0.25))}), listed({Value(((std::cos(num(add(e_100789, Value(0.25)))) * num(r_100783)) * 0.82)), Value(((std::sin(num(add(e_100789, Value(0.25)))) * num(r_100783)) * 0.82))})}), (truthy(paper2_100745) ? TX(16228) : TX(16229)), Value(0.009)}; invoke(t253943, NM(183), SITE(166938), t253944, uint32_t(3)); }); });
}
} }
return undefined;
}
// answer 157407
Value w18621(const Call& c) { Globals& G = *now_; (void)c;      
return G.answer_4994;
}
// function 158307
Value w18740(const Call& c) { Globals& G = *now_; (void)c;   const Value l_101234 = c.fn->held_()[0]; const Value V3_101231 = c.fn->held_()[1];  Value m3_101235 = c[0]; Value n3_101236 = c[1]; 
return ({ const Value t255015 = l_101234; ({ const Value t255016[] = {made(SHAPE(2577), {add(TX(1334), n3_101236), ({ const Value t255017 = V3_101231; ({ const Value t255018[] = {Value((num(m3_101235) - 0.25))}; invoke(t255017, NM(83), SITE(167780), t255018, uint32_t(1)); }); }), Value(({ Value t255020 = get(V3_101231, NM(88), SITE(167781)); (num(t255020) - ({ double t255019 = (G.HIGH6_4949 - 0.7); (t255019 * num(get(V3_101231, NM(135), SITE(167782)))); })); })), Value((0.5 * num(get(V3_101231, NM(135), SITE(167783))))), Value((0.3 * num(get(V3_101231, NM(135), SITE(167784)))))})}; invoke(t255015, NM(2), SITE(167785), t255016, uint32_t(1)); }); });
}
// HIGH 158648
Value w18836(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.HIGH7_5014);
}
// cup 159337
Value w18915(const Call& c) { Globals& G = *now_; (void)c;     Value p_101553 = c[0]; Value n3_101554 = c[1]; 
(void)({ const Value t255899 = p_101553; ({ const Value t255900[] = {Value((-0.04)), Value(0.0), Value(0.08), Value(0.035), TX(4262)}; invoke(t255899, NM(126), SITE(168437), t255900, uint32_t(5)); }); });
(void)({ const Value t255901 = p_101553; ({ const Value t255902[] = {Value((-0.03)), Value(0.035), Value(0.06), Value(0.02), TX(3852), Value(0.0)}; invoke(t255901, NM(126), SITE(168438), t255902, uint32_t(6)); }); });
(void)({ const Value t255903 = p_101553; ({ const Value t255904[] = {TX(16463), ({ const Value t255905 = p_101553; ({ const Value t255906[] = {Value((-0.05)), Value(0.0), Value(0.05), Value(0.0), listed({Value(0.0), TX(16464)}), listed({Value(0.4), TX(16465)}), listed({Value(1.0), TX(16466)})}; invoke(t255905, NM(236), SITE(168439), t255906, uint32_t(7)); }); })}; invoke(t255903, NM(217), SITE(168440), t255904, uint32_t(2)); }); });
for (Walk t255907(listed({Value((-1.0)), Value(1.0)})); t255907.next();) { Value d_101555 = t255907.now();
(void)({ const Value t255908 = p_101553; ({ const Value t255909[] = {Value((num(d_101555) * 0.055)), Value(0.17), Value(0.028), Value(0.0), G.TAU73_5029, TX(3852), Value(0.009)}; invoke(t255908, NM(175), SITE(168441), t255909, uint32_t(7)); }); });
}
(void)({ const Value t255910 = p_101553; ({ const Value t255911[] = {Value(toStr(add(n3_101554, Value(1.0)))), Value(0.0), Value(0.135), Value(0.05), TX(16467)}; invoke(t255910, NM(122), SITE(168442), t255911, uint32_t(5)); }); });
return undefined;
}
// function 159818
Value w18946(const Call& c) { (void)c;     Value c2_101643 = c[0]; 
return ({ const Value t256183 = c2_101643; ({ const Value t256184[] = {TX(4185), Value(function(w18947, "", 1, {c2_101643}, 2))}; invoke(t256183, NM(2211), SITE(168606), t256184, uint32_t(2)); }); });
}
// function 160391
Value w19056(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101894 = c[0]; 
(void)({ const Value t256982 = p3_101894; ({ const Value t256983[] = {Value(0.0), Value(0.4), Value(0.5)}; invoke(t256982, NM(315), SITE(169152), t256983, uint32_t(3)); }); });
{ double n3_101895 = 0.0;
for (; (n3_101895 < 3.0); (n3_101895 = (n3_101895 + 1.0))) {
{
(void)({ const Value t256985 = p3_101894; ({ const Value t256986[] = {Value((-0.3)), Value((n3_101895 * 0.22)), Value(0.6), Value(0.21), TX(1710), G.INK13_5082, Value(0.08)}; invoke(t256985, NM(126), SITE(169153), t256986, uint32_t(7)); }); });
(void)({ const Value t256987 = p3_101894; ({ const Value t256988[] = {Value((-0.3)), Value(((n3_101895 * 0.22) + 0.05)), Value(0.6), Value(0.11), (truthy(double(i32(n3_101895) & i32(1.0))) ? TX(5458) : TX(4443)), Value(0.0)}; invoke(t256987, NM(126), SITE(169154), t256988, uint32_t(6)); }); });
(void)({ const Value t256989 = p3_101894; ({ const Value t256990[] = {Value((-0.13)), Value(((n3_101895 * 0.22) + 0.05)), Value(0.16), Value(0.11), (truthy(double(i32(n3_101895) & i32(1.0))) ? TX(4443) : TX(5458)), Value(0.0)}; invoke(t256989, NM(126), SITE(169155), t256990, uint32_t(6)); }); });
}
} }
(void)({ const Value t256991 = p3_101894; ({ const Value t256992[] = {TX(16595), Value(0.0), TX(1710), Value(0.05)}; invoke(t256991, NM(217), SITE(169156), t256992, uint32_t(4)); }); });
return undefined;
}
// state 160477
Value w19072(const Call& c) { (void)c;      
return made(SHAPE(1569), {Value(0.0)});
}
// brought 160695
Value w19117(const Call& c) { (void)c;     Value d_102089 = c[0]; 
return made(SHAPE(2610), {TX(14977), listed({({ Obj* t257464 = object(6); copyInto(t257464, d_102089); t257464->put(NM(419), TX(2201)); t257464->put(NM(929), TX(3335)); t257464->put(NM(102), Value(3.4)); t257464->put(NM(488), Value(0.0)); t257464->put(NM(890), Value(function(w19118, "play", 1, {d_102089}, 2))); Value{t257464}; }), ({ Obj* t257465 = object(6); copyInto(t257465, d_102089); t257465->put(NM(419), TX(2201)); t257465->put(NM(929), TX(3335)); t257465->put(NM(102), Value(7.6)); t257465->put(NM(488), Value(0.0)); t257465->put(NM(890), Value(function(w19119, "play", 1, {d_102089}, 2))); Value{t257465}; })})});
}
// at 162347
Value w19253(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102436 = c.fn->held_()[0]; const Value x_102435 = c.fn->held_()[1]; const Value G16_102434 = c.fn->held_()[2]; const Value t0_102437 = c.fn->held_()[3];  Value t_102438 = c[0]; 
Value m3_102439 = ({ const Value t258091 = w_102436; ({ const Value t258092[] = {t_102438}; invoke(t258091, NM(53), SITE(169909), t258092, uint32_t(1)); }); });
if (equal(get(m3_102439, NM(113), SITE(169910)), TX(692))) {
(void)({ double t258094 = (num(x_102435) - 0.42); f5321(m3_102439, Value(t258094), Value(({ double t258093 = Jmin(1.25, (num(get(G16_102434, NM(428), SITE(169911))) * 0.72)); (t258093 + (0.06 * std::sin((num(t_102438) * 5.0)))); })), undefined); });
}
return made(SHAPE(2588), {m3_102439, (truthy(({ const Value t258095[] = {t_102438, add(t0_102437, Value(3.2)), add(t0_102437, Value(4.0))}; call(G.on9_5169, undefined, t258095, uint32_t(3)); })) ? listed({Value(function(w19254, "", 1, {t_102438, t0_102437, x_102435, G16_102434}, 2))}) : Value(array()))});
}
// function 162508
Value w19296(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102573 = c[0]; 
Value w_102574 = ({ const Value t258468[] = {TX(2886), get(get(c2_102573, NM(633), SITE(170202)), NM(447), SITE(170203))}; construct(G.Way2_4924, t258468, uint32_t(2)); });
(void)({ const Value t258475 = ({ const Value t258473 = ({ const Value t258471 = ({ const Value t258469 = w_102574; ({ const Value t258470[] = {Value((-1.0))}; invoke(t258469, NM(644), SITE(170204), t258470, uint32_t(1)); }); }); ({ const Value t258472[] = {TX(735), Value(5.4), made(SHAPE(104), {TX(59)})}; invoke(t258471, NM(922), SITE(170205), t258472, uint32_t(3)); }); }); ({ const Value t258474[] = {TX(920), Value(2.0), made(SHAPE(107), {TX(4315), TX(420)})}; invoke(t258473, NM(922), SITE(170206), t258474, uint32_t(3)); }); }); invoke(t258475, NM(75), SITE(170207), nullptr, uint32_t(0)); });
return made(SHAPE(2578), {get(w_102574, NM(122), SITE(170208)), listed({listed({Value(1.4), TX(2886), TX(16708)})}), Value(array()), Value(function(w19297, "at", 1, {w_102574}, 2))});
}
// function 162544
Value w19315(const Call& c) { (void)c;     Value c2_102608 = c[0]; 
return Value(!looseEqual(get(c2_102608, NM(457), SITE(170259)), null));
}
// function 164022
Value w19543(const Call& c) { (void)c;   const Value id_103230 = c.fn->held_()[0];  Value q2_103236 = c[0]; 
return Value(({ Value t260775 = get(q2_103236, NM(49), SITE(172456)); equal(t260775, Value(num(id_103230))); }));
}
// lamps 165525
Value w19763(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103987 = c[0]; 
Value G16_103988 = ({ const Value t262586 = G.bank6_5329; ({ const Value t262587[] = {c2_103987}; invoke(t262586, NM(270), SITE(173659), t262587, uint32_t(1)); }); }); Value w_103989 = (({ Value t262590 = get(c2_103987, NM(122), SITE(173661)); less(t262590, Value(G.COME_5322), 1); }) ? ({ const Value t262588 = G.bank6_5329; ({ const Value t262589[] = {c2_103987}; invoke(t262588, NM(80), SITE(173660), t262589, uint32_t(1)); }); }) : null); Value l_103990 = listed({listed({Value((-5.25)), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5288, Value(0.5)}), listed({Value(4.98), Value(2.6), Value(2.6), Value(2.6), G.WARM24_5288, Value(0.5)}), listed({Value((-5.25)), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5288, Value(0.45)}), listed({Value(4.98), Value((-0.5)), Value(2.4), Value(0.7), G.WARM24_5288, Value(0.45)}), listed({Value(0.0), Value(2.4), Value(4.4), Value(2.6), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.95 * num(G16_103988)))}), listed({Value(0.0), Value(0.6), Value(3.8), Value(1.5), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.6 * num(G16_103988)))}), listed({Value(0.0), Value((-0.7)), Value(3.6), Value(0.8), listed({Value(255.0), Value(224.0), Value(168.0)}), Value((0.62 * num(G16_103988)))})});
if (truthy(({ Value t262592; t262592 = ({ const Value t262593 = w_103989; if (t262593.none()) goto L262591; get(t262593, NM(1125), SITE(173662)); }); L262591: t262592; }))) {
(void)({ const Value t262594 = l_103990; ({ const Value t262595[] = {listed({add(get(w_103989, NM(83), SITE(173663)), Value(8.2)), Value((-0.2)), Value(2.4), Value(0.6), G.COOL6_5289, Value(0.7)}), listed({add(get(w_103989, NM(83), SITE(173664)), Value(7.6)), Value(0.4), Value(1.4), Value(0.8), G.COOL6_5289, Value(0.35)}), listed({Value((num(get(w_103989, NM(83), SITE(173665))) - 0.5)), Value(0.4), Value(1.0), Value(0.7), listed({Value(255.0), Value(70.0), Value(50.0)}), Value(0.4)})}; invoke(t262594, NM(2), SITE(173666), t262595, uint32_t(3)); }); });
}
return l_103990;
}
// function 165886
Value w19809(const Call& c) { (void)c;   const double col_104098 = num(c.fn->held_()[0]); const bool low9_104096 = truthy(c.fn->held_()[1]);  Value i_104103 = c[0]; 
return Value(({ double t263080 = (num(add(i_104103, Value(0.5))) * col_104098); (t263080 + (low9_104096 ? 0.0 : (num(element(listed({Value(0.032), Value(0.0), Value((-0.03))}), i_104103)) * col_104098))); }));
}
// function 165914
Value w19810(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L3_104099 = c.fn->held_()[0]; const bool low9_104096 = truthy(c.fn->held_()[1]); const double col_104098 = num(c.fn->held_()[2]); const Value h4_104094 = c.fn->held_()[3]; const double foot8_104100 = num(c.fn->held_()[4]);  Value id_104110 = c[0]; Value i_104111 = c[1]; 
Value s2_104112 = get(element(get(self, NM(3989), SITE(174124)), id_104110), NM(22), SITE(174125)); double y02_104113 = (num(get(L3_104099, NM(13), SITE(174126))) - (low9_104096 ? 2.0 : 8.0));
(void)({ const Value t263081 = global(NM(50), SITE(174127)); ({ const Value t263082[] = {s2_104112, made(SHAPE(2712), {add(Value(((num(i_104111) * col_104098) + 3.0)), TX(8)), add(Value((col_104098 - 6.0)), TX(8)), add(Value(y02_104113), TX(8)), add(Value((((num(h4_104094) - foot8_104100) - y02_104113) - 2.0)), TX(8))})}; invoke(t263081, NM(427), SITE(174128), t263082, uint32_t(2)); }); });
return undefined;
}
// function 166373
Value w19854(const Call& c) { Globals& G = *now_; (void)c;     Value p2_104421 = c[0]; 
(void)({ const Value t263840 = p2_104421; ({ const Value t263841[] = {listed({listed({Value(0.026), Value((-0.0045))}), listed({Value(0.074), Value((-0.0045))}), listed({Value(0.079), Value(0.0)}), listed({Value(0.074), Value(0.0045)}), listed({Value(0.026), Value(0.0045)})}), ({ const Value t263842 = p2_104421; ({ const Value t263843[] = {Value(0.0), Value((-0.005)), Value(0.0), Value(0.005), listed({Value(0.0), TX(5674)}), listed({Value(0.5), TX(17119)}), listed({Value(1.0), TX(1633)})}; invoke(t263842, NM(236), SITE(174818), t263843, uint32_t(7)); }); }), Value(1.0), Value(0.001)}; invoke(t263840, NM(221), SITE(174819), t263841, uint32_t(4)); }); });
{ double i_104422 = 0.0;
for (; (i_104422 < 5.0); (i_104422 = (i_104422 + 1.0))) {
(void)({ const Value t263845 = p2_104421; ({ const Value t263846[] = {listed({listed({Value((0.036 + (i_104422 * 0.0075))), Value((-0.0048))}), listed({Value((0.0385 + (i_104422 * 0.0075))), Value(((-0.0018) - (0.0012 * Jmod(i_104422, 2.0))))}), listed({Value((0.041 + (i_104422 * 0.0075))), Value((-0.0048))})}), TX(7017), Value(0.0)}; invoke(t263845, NM(221), SITE(174820), t263846, uint32_t(3)); }); });
} }
(void)({ const Value t263847 = p2_104421; ({ const Value t263848[] = {listed({listed({Value(0.03), Value(0.001)}), listed({Value(0.072), Value(0.001)})}), TX(1698), Value(0.0014)}; invoke(t263847, NM(183), SITE(174821), t263848, uint32_t(3)); }); });
(void)({ const Value t263849 = p2_104421; ({ const Value t263850[] = {TX(17120), TX(210)}; invoke(t263849, NM(217), SITE(174822), t263850, uint32_t(2)); }); });
(void)({ const Value t263851 = p2_104421; ({ const Value t263852[] = {Value(0.002), Value(0.0), Value(0.0042), TX(7017), G.INK17_5335, Value(0.001)}; invoke(t263851, NM(112), SITE(174823), t263852, uint32_t(6)); }); });
(void)({ const Value t263853 = p2_104421; ({ const Value t263854[] = {TX(17121), TX(5865), Value(0.0)}; invoke(t263853, NM(217), SITE(174824), t263854, uint32_t(3)); }); });
(void)({ const Value t263855 = p2_104421; ({ const Value t263856[] = {listed({listed({Value(0.004), Value(0.0125)}), listed({Value(0.02), Value(0.0135)})}), TX(17122), Value(0.0014)}; invoke(t263855, NM(183), SITE(174825), t263856, uint32_t(3)); }); });
return undefined;
}
// n0 166401
Value f19858(double s2_104449) { Globals& G = *now_; 
return (truthy(s2_104449) ? add(element(G.LOTTIME_5331, (s2_104449 - 1.0)), Value(0.04)) : Value(0.55));
}
// slipsOf 166531
Value w19892(const Call& c) { Globals& G = *now_; (void)c;     Value moves_104556 = c[0]; 
Value l_104557 = ({ const Value t264066 = moves_104556; ({ const Value t264067[] = {Value(function(w19893, "", 1, {}, 2))}; invoke(t264066, NM(52), SITE(174918), t264067, uint32_t(1)); }); });
if (({ Value t264068 = lengthOf(l_104557, SITE(174919)); less(t264068, Value(G.MOST16_5375), 2); })) {
return l_104557;
}
Value o_104558 = ({ const Value t264070 = ({ Arr* t264069 = array(1); spread(t264069, l_104557); Value{t264069}; }); ({ const Value t264071[] = {Value(function(w19894, "", 2, {}, 2))}; invoke(t264070, NM(67), SITE(174920), t264071, uint32_t(1)); }); }); Value keep4_104559 = ({ const Value t264072[] = {({ const Value t264075 = ({ const Value t264073 = o_104558; ({ const Value t264074[] = {Value(function(w19895, "", 1, {}, 2))}; invoke(t264073, NM(52), SITE(174921), t264074, uint32_t(1)); }); }); ({ const Value t264076[] = {Value(0.0), Value((G.MOST16_5375 - 1.0))}; invoke(t264075, NM(211), SITE(174922), t264076, uint32_t(2)); }); })}; construct(global(NM(454), SITE(174923)), t264072, uint32_t(1)); }); Value rest5_104560 = ({ const Value t264079 = ({ const Value t264077 = l_104557; ({ const Value t264078[] = {Value(function(w19896, "", 1, {keep4_104559}, 2))}; invoke(t264077, NM(52), SITE(174924), t264078, uint32_t(1)); }); }); ({ const Value t264080[] = {Value(function(w19897, "", 2, {}, 2)), Value(0.0)}; invoke(t264079, NM(498), SITE(174925), t264080, uint32_t(2)); }); });
return ({ Arr* t264081 = array(2); spread(t264081, ({ const Value t264082 = l_104557; ({ const Value t264083[] = {Value(function(w19898, "", 1, {keep4_104559}, 2))}; invoke(t264082, NM(52), SITE(174926), t264083, uint32_t(1)); }); })); spread(t264081, (truthy(rest5_104560) ? listed({listed({TX(2775), rest5_104560})}) : Value(array()))); Value{t264081}; });
}
// function 167204
Value w19980(const Call& c) { (void)c;     Value q2_104889 = c[0]; 
return Value((less(element(q2_104889, 0.0), Value(0.0), 1) && less(element(q2_104889, 0.0), Value(2.2), 0)));
}
// back 167914
Value w20084(const Call& c) { Globals& G = *now_; (void)c;   const Value la_105279 = c.fn->held_()[0]; const Value lb_105280 = c.fn->held_()[1];  Value p_105286 = c[0]; Value w2_105287 = c[1]; Value h4_105288 = c[2]; 
return ({ const Value t265895[] = {p_105286, w2_105287, h4_105288, made(SHAPE(2745), {Value((num(w2_105287) * 0.62)), listed({listed({Value(1.0), Value((num(la_105279) * 0.45))}), listed({Value(2.0), add(add(la_105279, Value(3.6)), Value((Jmin(num(lb_105280), 4.0) * 0.5)))})}), listed({add(la_105279, Value(1.05))})})}; call(G.fore_5434, undefined, t265895, uint32_t(4)); });
}
// function 168249
Value w20136(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105430 = c[0]; 
(void)({ const Value t266299 = p2_105430; ({ const Value t266300[] = {Value(0.32), Value(0.4), Value(0.5)}; invoke(t266299, NM(315), SITE(176170), t266300, uint32_t(3)); }); });
(void)({ const Value t266301[] = {p2_105430, Value(1.0)}; call(G.lying_1502, undefined, t266301, uint32_t(2)); });
return undefined;
}
// function 168752
Value w20226(const Call& c) { (void)c;   const Value E2_105655 = c.fn->held_()[0]; const Value t_105657 = c.fn->held_()[1];  Value p2_105661 = c[0]; 
return ({ const Value t267011 = E2_105655; ({ const Value t267012[] = {p2_105661, t_105657}; invoke(t267011, NM(790), SITE(176522), t267012, uint32_t(2)); }); });
}
// sleeve 168784
Value w20229(const Call& c) { (void)c;     Value p_105665 = c[0]; Value q2_105666 = c[1]; Value c2_105667 = c[2]; Value w_105668 = c[3]; 
return ({ const Value t267018 = p_105665; ({ const Value t267019[] = {q2_105666, c2_105667, w_105668}; invoke(t267018, NM(255), SITE(176526), t267019, uint32_t(3)); }); });
}
// martas 169686
Value w20354(const Call& c) { (void)c;      
return made(SHAPE(1041), {Value(6.2), Value(0.5), listed({Value(226.0), Value(226.0), Value(222.0)}), listed({listed({Value(1.3), Value(1.6), Value(2.0), Value(1.8), listed({Value(255.0), Value(250.0), Value(232.0)}), Value(0.3)})}), listed({listed({Value(0.8), TX(4403), Value((-14.0)), Value(0.7)}), listed({Value(3.0), TX(17610), Value((-18.0)), Value(0.1), Value(0.8)})}), Value(function(w20355, "back", 3, {}, 2)), Value(function(w20357, "live", 3, {}, 2))});
}
// railheld 169900
Value w20389(const Call& c) { (void)c;      
return f5996(1.0);
}
// dusk 170106
Value w20425(const Call& c) { (void)c;     Value q2_106243 = c[0]; 
Value e_106244 = ({ Value t268595; t268595 = ({ const Value t268598 = ({ const Value t268597 = ({ const Value t268596 = get(q2_106243, NM(302), SITE(177230)); if (t268596.none()) goto L268594; get(t268596, NM(77), SITE(177231)); }); if (t268597.none()) goto L268594; get(t268597, NM(1983), SITE(177232)); }); if (t268598.none()) goto L268594; get(t268598, NM(75), SITE(177233)); }); L268594: t268595; });
return made(SHAPE(2816), {listed({Value(1.75), Value(0.3), Value(0.72)}), listed({Value(4.92), Value(2.86), Value(0.3), Value(2.2)}), Value(7.6), Value(0.6), listed({Value(140.0), Value(124.0), Value(142.0)}), listed({listed({Value(1.8), Value(2.4), Value(2.6), Value(2.4), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.5)}), listed({Value(5.6), Value(2.2), Value(3.0), Value(2.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.5)})}), listed({listed({Value(0.6), TX(4593), Value((-11.0)), Value(0.6), Value(0.7)}), listed({Value(2.6), TX(4726), Value((-11.0)), Value(0.8), Value(0.6)}), listed({Value(5.0), TX(17804), Value((-17.0)), Value(0.1), Value(0.7)})}), Value(function(w20426, "back", 3, {e_106244}, 2)), Value(function(w20427, "live", 3, {e_106244}, 2)), Value(function(w20429, "over", 1, {}, 2))});
}
// live 170545
Value w20500(const Call& c) { Globals& G = *now_; (void)c;     Value p_106481 = c[0]; Value t_106482 = c[1]; Value q3_106483 = c[2]; 
double y_106484 = (num(get(q3_106483, NM(200), SITE(177506))) * 0.52); Value u_106485 = ({ const Value t269187[] = {q3_106483, t_106482, Value(0.5), Value(0.9)}; call(G.since_5511, undefined, t269187, uint32_t(4)); }); double x_106486 = (0.3 - (0.11 * (1.0 - num(u_106485))));
(void)({ const Value t269188 = p_106481; ({ const Value t269189[] = {Value((-0.1)), Value(0.0), Value(0.59), get(q3_106483, NM(200), SITE(177507)), Value(function(w20501, "", 1, {Value(x_106486), Value(y_106484)}, 2))}; invoke(t269188, NM(290), SITE(177508), t269189, uint32_t(5)); }); });
{ double i_106488 = 0.0;
for (; (i_106488 < 9.0); (i_106488 = (i_106488 + 1.0))) {
{
double v_106489 = Jmod(num(({ double t269192 = (num(t_106482) * 0.55); add(Value(t269192), ({ const Value t269191[] = {Value(i_106488), Value(3.0)}; call(G.hash_224, undefined, t269191, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269193 = p_106481; ({ const Value t269194[] = {Value((0.45 + (0.05 * num(({ const Value t269195[] = {Value(i_106488), Value(1.0)}; call(G.hash_224, undefined, t269195, uint32_t(2)); }))))), Value(((y_106484 - 0.02) - ((y_106484 * v_106489) * v_106489))), Value(0.007), Value(0.006), glue({TX(17907), Value((1.0 - v_106489)), TX(21)}), Value(0.0)}; invoke(t269193, NM(126), SITE(177509), t269194, uint32_t(6)); }); });
}
} }
return undefined;
}
// function 170853
Value w20569(const Call& c) { Globals& G = *now_; (void)c;     Value p_106699 = c[0]; Value w_106700 = c[1]; Value h4_106701 = c[2]; 
(void)({ const Value t269712 = p_106699; ({ const Value t269713[] = {Value((-0.1)), Value((-0.1)), add(w_106700, Value(0.2)), add(h4_106701, Value(0.2)), TX(4618), Value(0.0)}; invoke(t269712, NM(126), SITE(177756), t269713, uint32_t(6)); }); });
{ double i_106702 = 0.0;
for (; (i_106702 < 7.0); (i_106702 = (i_106702 + 1.0))) {
(void)({ const Value t269715 = p_106699; ({ const Value t269716[] = {listed({listed({Value((0.12 * i_106702)), add(h4_106701, Value(0.1))}), listed({Value(({ double t269718 = ((0.12 * i_106702) - 0.1); (t269718 + (0.06 * num(({ const Value t269717[] = {Value(i_106702), Value(1.0)}; call(G.hash_224, undefined, t269717, uint32_t(2)); })))); })), Value((-0.1))})}), TX(17982), Value(0.006)}; invoke(t269715, NM(183), SITE(177757), t269716, uint32_t(3)); }); });
} }
return undefined;
}
// busy 171199
Value w20641(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((((!!truthy(get(self, NM(217), SITE(177992))) && !truthy(get(self, NM(1728), SITE(177993)))) && !truthy(get(self, NM(523), SITE(177994)))) && less(get(self, NM(1863), SITE(177995)), Value(45.0), 0)));
}
// click 171823
Value w20738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107113 = c[0]; 
Value b_107114 = ({ const Value t271086 = get(e_107113, NM(3546), SITE(178894)); ({ const Value t271087[] = {TX(13837)}; invoke(t271086, NM(3547), SITE(178895), t271087, uint32_t(1)); }); });
if (truthy(({ const Value t271091 = ({ const bool t271088 = !truthy(b_107114); t271088 ? Value(t271088) : get(b_107114, NM(2390), SITE(178896)); }); truthy(t271091) ? t271091 : Value(!truthy(({ const Value t271089 = get(self, NM(324), SITE(178897)); ({ const Value t271090[] = {b_107114}; invoke(t271089, NM(2346), SITE(178898), t271090, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_107115 = get(b_107114, NM(2363), SITE(178899));
if (!looseEqual(get(d_107115, NM(787), SITE(178900)), null)) {
{
if (!truthy(get(e_107113, NM(1085), SITE(178901)))) {
{
(void)({ Value t271093; t271093 = ({ const Value t271094 = get(G.Runs_4876, NM(939), SITE(178902)); if (t271094.none()) goto L271092; ({ const Value t271095[] = {Value(num(get(d_107115, NM(787), SITE(178903))))}; invoke(t271094, NM(2683), SITE(178904), t271095, uint32_t(1)); }); }); L271092: t271093; });
(void)({ const Value t271096[] = {Value(function(w20739, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1030), SITE(178905)), undefined, t271096, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_107115, NM(4027), SITE(178906)), null)) {
{
if (!truthy(get(e_107113, NM(1085), SITE(178907)))) {
{
(void)({ Value t271098; t271098 = ({ const Value t271099 = get(self, NM(3524), SITE(178908)); const Value t271100 = get(t271099, NM(4027), SITE(178909)); if (t271100.none()) goto L271097; ({ const Value t271101[] = {Value(true)}; call(t271100, t271099, t271101, uint32_t(1)); }); }); L271097: t271098; });
(void)({ const Value t271102[] = {Value(function(w20740, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1030), SITE(178910)), undefined, t271102, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_107114, get(get(self, NM(75), SITE(178911)), NM(82), SITE(178912)))) {
return ({ ({ const Value t271103 = get(self, NM(75), SITE(178913)); invoke(t271103, NM(1637), SITE(178914), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107114, get(get(self, NM(939), SITE(178915)), NM(82), SITE(178916)))) {
return ({ ({ const Value t271104 = get(self, NM(939), SITE(178917)); invoke(t271104, NM(1637), SITE(178918), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107114, get(get(self, NM(1741), SITE(178919)), NM(82), SITE(178920)))) {
{
if (truthy(({ const Value t271106 = ({ const Value t271105 = get(self, NM(1741), SITE(178921)); invoke(t271105, NM(1637), SITE(178922), nullptr, uint32_t(0)); }); truthy(t271106) ? t271106 : Value(!truthy(get(d_107115, NM(918), SITE(178923)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_107115, NM(419), SITE(178924)), null)) {
{
(void)({ const Value t271107 = get(self, NM(360), SITE(178925)); ({ const Value t271108[] = {get(d_107115, NM(419), SITE(178926))}; invoke(t271107, NM(931), SITE(178927), t271108, uint32_t(1)); }); });
return ({ const Value t271109 = self; ({ const Value t271110[] = {Value(true)}; invoke(t271109, NM(307), SITE(178928), t271110, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107115, NM(509), SITE(178929)), null)) {
{
(void)({ const Value t271111 = self; invoke(t271111, NM(2102), SITE(178930), nullptr, uint32_t(0)); });
Value f3_107116 = (equal(get(d_107115, NM(509), SITE(178935)), TX(82)) ? ({ const Value t271112[] = {get(self, NM(77), SITE(178931)), element(get(self, NM(53), SITE(178932)), 1.0)}; call(G.walkRound_5275, undefined, t271112, uint32_t(2)); }) : ({ Value t271113 = get(self, NM(4030), SITE(178933)); element(t271113, num(get(d_107115, NM(509), SITE(178934)))); }));
if (truthy(({ const bool t271114 = equal(get(d_107115, NM(509), SITE(178936)), TX(82)); !t271114 ? Value(t271114) : f3_107116; }))) {
{
Value l_107117 = ({ const Value t271115 = get(get(self, NM(77), SITE(178937)), NM(1729), SITE(178938)); ({ const Value t271116[] = {Value(function(w20741, "", 1, {self}, 2))}; invoke(t271115, NM(355), SITE(178939), t271116, uint32_t(1)); }); });
if (truthy(l_107117)) {
{
(void)({ const Value t271121 = ({ const Value t271119 = ({ const Value t271117 = global(NM(50), SITE(178940)); ({ const Value t271118[] = {get(get(f3_107116, NM(217), SITE(178941)), NM(235), SITE(178942))}; invoke(t271117, NM(442), SITE(178943), t271118, uint32_t(1)); }); }); ({ const Value t271120[] = {Value(function(w20742, "", 1, {f3_107116}, 2))}; invoke(t271119, NM(52), SITE(178944), t271120, uint32_t(1)); }); }); set(l_107117, NM(3561), t271121, SITE(178945)); t271121; });
(void)({ const Value t271122 = self; invoke(t271122, NM(31), SITE(178946), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_107116)) {
(void)({ const Value t271123 = get(self, NM(509), SITE(178947)); ({ const Value t271124[] = {f3_107116, Value(function(w20743, "", 0, {self}, 2))}; invoke(t271123, NM(371), SITE(178948), t271124, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107115, NM(918), SITE(178949)), null)) {
{
(void)({ const Value t271125 = e_107113; invoke(t271125, NM(3570), SITE(178950), nullptr, uint32_t(0)); });
return ({ const Value t271126 = self; ({ Arr* t271127 = array(1); spread(t271127, ({ const Value t271128 = global(NM(2598), SITE(178951)); ({ const Value t271129[] = {get(d_107115, NM(918), SITE(178952))}; invoke(t271128, NM(3538), SITE(178953), t271129, uint32_t(1)); }); })); const Value t271127r = invoke(t271126, NM(4025), SITE(178954), t271127->a, uint32_t(t271127->n)); keep(t271127); t271127r; }); });
}
}
if (!looseEqual(get(d_107115, NM(1828), SITE(178955)), null)) {
{
bool on13_107120 = ({ Value t271132 = get(self, NM(1828), SITE(178958)); Value t271133 = get(d_107115, NM(1828), SITE(178959)); ({ const bool t271131 = !truthy(({ Value t271130 = get(self, NM(1828), SITE(178956)); element(t271130, get(d_107115, NM(1828), SITE(178957))); })); put(t271132, t271133, Value(t271131)); t271131; }); });
(void)({ const Value t271134 = self; ({ const Value t271135[] = {Value(true)}; invoke(t271134, NM(307), SITE(178960), t271135, uint32_t(1)); }); });
if (on13_107120) {
(void)({ const Value t271136 = self; ({ const Value t271137[] = {get(d_107115, NM(1828), SITE(178961))}; invoke(t271136, NM(4031), SITE(178962), t271137, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107115, NM(2053), SITE(178963)), null)) {
{
(void)({ const double t271139 = (Jround((num(({ Value t271138 = get(self, NM(2053), SITE(178964)); add(t271138, Value(num(get(d_107115, NM(2053), SITE(178965))))); })) * 100.0)) / 100.0); set(self, NM(2053), Value(t271139), SITE(178966)); t271139; });
return ({ const Value t271140 = self; ({ const Value t271141[] = {Value(true)}; invoke(t271140, NM(307), SITE(178967), t271141, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107115, NM(179), SITE(178968)), null)) {
{
(void)({ const double t271142 = num(get(d_107115, NM(179), SITE(178969))); set(self, NM(2053), Value(t271142), SITE(178970)); t271142; });
return ({ const Value t271143 = self; ({ const Value t271144[] = {Value(true)}; invoke(t271143, NM(307), SITE(178971), t271144, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107115, NM(2111), SITE(178972)), null)) {
{
(void)({ const Value t271145 = self; invoke(t271145, NM(2102), SITE(178973), nullptr, uint32_t(0)); });
return ({ const Value t271146 = get(self, NM(2341), SITE(178974)); ({ const Value t271147[] = {get(d_107115, NM(2111), SITE(178975))}; invoke(t271146, NM(371), SITE(178976), t271147, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107115, NM(4032), SITE(178977)), null)) {
return ({ const Value t271148 = self; ({ const Value t271149[] = {listed({TX(18126), get(d_107115, NM(4032), SITE(178978))})}; invoke(t271148, NM(922), SITE(178979), t271149, uint32_t(1)); }); });
}
if (!looseEqual(get(d_107115, NM(1273), SITE(178980)), null)) {
{
if (!equal(get(self, NM(301), SITE(178981)), TX(4928))) {
{
(void)({ const Value t271150 = TX(4928); set(self, NM(301), t271150, SITE(178982)); t271150; });
return ({ const Value t271151 = self; ({ const Value t271152[] = {Value(true)}; invoke(t271151, NM(307), SITE(178983), t271152, uint32_t(1)); }); });
}
}
(void)({ Value t271154; t271154 = ({ const Value t271155 = get(self, NM(3524), SITE(178984)); const Value t271156 = get(t271155, NM(4033), SITE(178985)); if (t271156.none()) goto L271153; call(t271156, t271155, nullptr, uint32_t(0)); }); L271153: t271154; });
return ({ const Value t271157 = self; invoke(t271157, NM(371), SITE(178986), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_107115, NM(1968), SITE(178987)), null)) {
{
(void)({ const double t271158 = num(get(d_107115, NM(1968), SITE(178988))); set(self, NM(101), Value(t271158), SITE(178989)); t271158; });
Value l_107121 = ({ const Value t271159 = get(get(self, NM(77), SITE(178990)), NM(1729), SITE(178991)); ({ const Value t271160[] = {Value(function(w20744, "", 1, {self}, 2))}; invoke(t271159, NM(355), SITE(178992), t271160, uint32_t(1)); }); });
if (truthy(l_107121)) {
{
(void)({ const Value t271162 = ({ const Value t271161[] = {get(self, NM(77), SITE(178993)), TX(16074), get(l_107121, NM(49), SITE(178994))}; call(G.act2_6789, undefined, t271161, uint32_t(3)); }); set(self, NM(77), t271162, SITE(178995)); t271162; });
(void)({ const Value t271163 = self; invoke(t271163, NM(31), SITE(178996), nullptr, uint32_t(0)); });
}
}
Value own8_107122 = (truthy(l_107121) ? null : ({ const Value t271164 = get(get(self, NM(77), SITE(178997)), NM(1391), SITE(178998)); ({ const Value t271165[] = {Value(function(w20745, "", 1, {self}, 2))}; invoke(t271164, NM(355), SITE(178999), t271165, uint32_t(1)); }); }));
(void)({ Value t271167; t271167 = ({ const Value t271168 = get(self, NM(3524), SITE(179000)); const Value t271169 = get(t271168, NM(1968), SITE(179001)); if (t271169.none()) goto L271166; ({ const Value t271170[] = {({ Value t271172 = get(self, NM(77), SITE(179002)); f5112(t271172, ({ const Value t271171 = own8_107122; truthy(t271171) ? t271171 : get(l_107121, NM(930), SITE(179003)); })); }), (truthy(({ Value t271174; t271174 = ({ const Value t271175 = own8_107122; if (t271175.none()) goto L271173; get(t271175, NM(1928), SITE(179004)); }); L271173: t271174; })) ? Value(function(w20746, "", 0, {own8_107122, self}, 2)) : null)}; call(t271169, t271168, t271170, uint32_t(2)); }); }); L271166: t271167; });
return ({ const Value t271176 = self; ({ const Value t271177[] = {Value(true)}; invoke(t271176, NM(307), SITE(179005), t271177, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107115, NM(242), SITE(179006)), null)) {
{
(void)({ Value t271179; t271179 = ({ const Value t271180 = get(self, NM(3524), SITE(179007)); const Value t271181 = get(t271180, NM(242), SITE(179008)); if (t271181.none()) goto L271178; ({ const Value t271182[] = {Value(num(get(d_107115, NM(242), SITE(179009))))}; call(t271181, t271180, t271182, uint32_t(1)); }); }); L271178: t271179; });
return ({ const Value t271183 = self; ({ const Value t271184[] = {Value(true)}; invoke(t271183, NM(307), SITE(179010), t271184, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107115, NM(1783), SITE(179011)), null)) {
return ({ const Value t271185 = self; invoke(t271185, NM(1783), SITE(179012), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_107115, NM(1492), SITE(179013)), null)) {
{
Value a2_107125 = listed({TX(2168)});
if (truthy(get(self, NM(2053), SITE(179014)))) {
(void)({ const Value t271186 = a2_107125; ({ const Value t271187[] = {get(self, NM(2053), SITE(179015))}; invoke(t271186, NM(2), SITE(179016), t271187, uint32_t(1)); }); });
}
return ({ const Value t271188 = self; ({ const Value t271189[] = {a2_107125}; invoke(t271188, NM(922), SITE(179017), t271189, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107115, NM(115), SITE(179018)), null)) {
{
Value c2_107126 = ({ Value t271190 = get(self, NM(74), SITE(179019)); element(t271190, num(get(d_107115, NM(115), SITE(179020)))); });
if (!truthy(c2_107126)) {
return undefined;
}
if (truthy(get(c2_107126, NM(504), SITE(179021)))) {
return ({ const Value t271191 = self; ({ Arr* t271192 = array(1); spread(t271192, get(c2_107126, NM(504), SITE(179022))); const Value t271192r = invoke(t271191, NM(4025), SITE(179023), t271192->a, uint32_t(t271192->n)); keep(t271192); t271192r; }); });
}
if (!looseEqual(get(c2_107126, NM(412), SITE(179024)), null)) {
return ({ const Value t271193 = self; ({ const Value t271194[] = {c2_107126}; invoke(t271193, NM(924), SITE(179025), t271194, uint32_t(1)); }); });
}
Value key7_107127 = ({ const Value t271195 = global(NM(2598), SITE(179026)); ({ const Value t271196[] = {get(c2_107126, NM(922), SITE(179027))}; invoke(t271195, NM(2599), SITE(179028), t271196, uint32_t(1)); }); });
if (truthy(({ const Value t271198 = ({ Value t271197 = G.SURE_5543; element(t271197, element(get(c2_107126, NM(922), SITE(179029)), 0.0)); }); !truthy(t271198) ? t271198 : Value(!equal(get(self, NM(301), SITE(179030)), key7_107127)); }))) {
{
(void)({ const Value t271199 = key7_107127; set(self, NM(301), t271199, SITE(179031)); t271199; });
return ({ const Value t271200 = self; ({ const Value t271201[] = {Value(true)}; invoke(t271200, NM(307), SITE(179032), t271201, uint32_t(1)); }); });
}
}
return ({ const Value t271202 = self; ({ const Value t271203[] = {get(c2_107126, NM(922), SITE(179033))}; invoke(t271202, NM(922), SITE(179034), t271203, uint32_t(1)); }); });
}
}
return undefined;
}
// function 171896
Value w20744(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value x_107123 = c[0]; 
return Value(({ Value t271216 = get(x_107123, NM(49), SITE(179046)); equal(t271216, get(self, NM(101), SITE(179047))); }));
}
// function 172155
Value w20820(const Call& c) { (void)c;     Value f3_107293 = c[0]; 
return Value(!equal(element(f3_107293, 0.0), TX(3653)));
}
// side7 172185
Value w20833(const Call& c) { Globals& G = *now_; (void)c;   const Value r_107313 = c.fn->held_()[0];  const Value t271948 = c[0]; needObject(t271948); Value i_107320 = get(t271948, NM(110), SITE(179846)); Value coat3_107321 = get(t271948, NM(1021), SITE(179847)); Value by3_107322 = get(t271948, NM(1505), SITE(179848)); Value name_107323 = c[1]; Value dial_107324 = c[2]; Value wait_107325 = c[3]; Value note2_107326 = c[4]; 
return glue({TX(18087), ({ const Value t271949[] = {made(SHAPE(2884), {i_107320, coat3_107321, by3_107322})}; call(G.pic_5532, undefined, t271949, uint32_t(1)); }), TX(13855), ({ const Value t271950[] = {name_107323}; call(G.h3_5539, undefined, t271950, uint32_t(1)); }), TX(14314), ({ const Value t271951[] = {note2_107326}; call(G.h3_5539, undefined, t271951, uint32_t(1)); }), TX(4801), (truthy(({ const Value t271954 = dial_107324; !truthy(t271954) ? t271954 : get(r_107313, NM(2052), SITE(179850)); })) ? glue({TX(18251), ({ const Value t271952 = dial_107324; ({ const Value t271953[] = {Value(2.0)}; invoke(t271952, NM(174), SITE(179849), t271953, uint32_t(1)); }); }), TX(18252)}) : TX(2)), TX(17041), ({ const Value t271955[] = {wait_107325}; call(G.h3_5539, undefined, t271955, uint32_t(1)); }), TX(18253)});
}
// function 172252
Value w20870(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  Box* y_107406 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value l_107410 = c[0]; 
return glue({(truthy(({ const bool t272154 = ({ Value t272153 = get(l_107410, NM(8), SITE(180063)); !equal(t272153, y_107406->v); }); !t272154 ? Value(t272154) : (y_107406->v = get(l_107410, NM(8), SITE(180064))); })) ? glue({TX(18344), get(l_107410, NM(8), SITE(180062)), TX(2694)}) : TX(2)), TX(18345), get(l_107410, NM(135), SITE(180065)), TX(18346), get(l_107410, NM(4), SITE(180066)), TX(18347), ({ const Value t272155[] = {get(l_107410, NM(122), SITE(180067))}; call(G.h3_5539, undefined, t272155, uint32_t(1)); }), ({ const Value t272159 = ({ const Value t272157 = ({ const Value t272156[] = {get(get(self, NM(3524), SITE(180068)), NM(1518), SITE(180069)), get(self, NM(77), SITE(180070)), l_107410}; call(G.kept15_5277, undefined, t272156, uint32_t(3)); }); ({ const Value t272158[] = {Value(function(w20871, "", 1, {self}, 2))}; invoke(t272157, NM(16), SITE(180071), t272158, uint32_t(1)); }); }); ({ const Value t272160[] = {TX(2)}; invoke(t272159, NM(17), SITE(180072), t272160, uint32_t(1)); }); }), TX(18231)});
}
// function 174134
Value w21145(const Call& c) { (void)c;     Value k_107761 = c[0]; 
return element(k_107761, 1.0);
}
// function 174146
Value w21156(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107771 = c.fn->held_()[0];  const Value t273912 = listOf(c[0]); Value a2_107772 = element(t273912, 0.0); 
return ({ const Value t273914 = ({ const Value t273913[] = {element(get(G.pad2_5848, NM(16), SITE(181799)), a2_107772)}; call(G.codes_4546, undefined, t273913, uint32_t(1)); }); ({ const Value t273915[] = {c2_107771}; invoke(t273914, NM(277), SITE(181800), t273915, uint32_t(1)); }); });
}
// display 174228
Value w21187(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274093[] = {made(SHAPE(2903), {({ Obj* t274094 = object(1); copyInto(t274094, G.DISPLAY_5576); Value{t274094}; }), ({ Obj* t274095 = object(2); copyInto(t274095, get(G.S36_5579, NM(2361), SITE(181924))); copyInto(t274095, ({ const Value t274096[] = {G.CONTROLS_5577, G.TOUCH_5813}; call(G.only_5814, undefined, t274096, uint32_t(2)); })); Value{t274095}; })})}; call(G.put5_5810, undefined, t274093, uint32_t(1)); });
(void)f6058();
return undefined;
}
// controls 174713
Value w21262(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2907), {get(get(G.S36_5579, NM(2361), SITE(182271)), NM(12), SITE(182272)), get(get(G.S36_5579, NM(2361), SITE(182273)), NM(197), SITE(182274)), ({ const Value t274483 = get(G.S36_5579, NM(2367), SITE(182275)); truthy(t274483) ? t274483 : Value(Jmax(1.0, num(get(get(G.S36_5579, NM(2327), SITE(182276)), NM(82), SITE(182277))))); }), get(get(G.S36_5579, NM(2327), SITE(182278)), NM(48), SITE(182279)), get(get(G.S36_5579, NM(2327), SITE(182280)), NM(1451), SITE(182281)), (truthy(get(G.pad2_5848, NM(101), SITE(182296))) ? made(SHAPE(2908), {({ const Value t274484 = G.pad2_5848; ({ const Value t274485[] = {get(get(G.pad2_5848, NM(16), SITE(182282)), NM(1913), SITE(182283))}; invoke(t274484, NM(64), SITE(182284), t274485, uint32_t(1)); }); }), ({ const Value t274486 = G.pad2_5848; ({ const Value t274487[] = {get(get(G.pad2_5848, NM(16), SITE(182285)), NM(535), SITE(182286))}; invoke(t274486, NM(64), SITE(182287), t274487, uint32_t(1)); }); }), ({ const Value t274488 = G.pad2_5848; ({ const Value t274489[] = {get(get(G.pad2_5848, NM(16), SITE(182288)), NM(1865), SITE(182289))}; invoke(t274488, NM(64), SITE(182290), t274489, uint32_t(1)); }); }), ({ const Value t274490 = G.pad2_5848; ({ const Value t274491[] = {get(get(G.pad2_5848, NM(16), SITE(182291)), NM(635), SITE(182292))}; invoke(t274490, NM(64), SITE(182293), t274491, uint32_t(1)); }); })}) : (truthy(get(({ const Value t274492[] = {TX(18856)}; call(global(NM(4058), SITE(182294)), undefined, t274492, uint32_t(1)); }), NM(2366), SITE(182295))) ? made(SHAPE(2908), {TX(18839), TX(7892), TX(1641), TX(6722)}) : null))});
}
// blip 174718
Value w21267(const Call& c) { Globals& G = *now_; (void)c;     Value on13_107894 = c[0]; 
return ({ const Value t274502 = G.runs4_5831; ({ const Value t274503[] = {on13_107894}; invoke(t274502, NM(4027), SITE(182302), t274503, uint32_t(1)); }); });
}
// point 174806
Value w21289(const Call& c) { Globals& G = *now_; (void)c;     Value e_107908 = c[0]; 
(void)({ Value t274601; t274601 = ({ const Value t274603 = ({ const Value t274602 = G.focusOn_5838; if (t274602.none()) goto L274600; get(t274602, NM(18), SITE(182371)); }); ({ const Value t274604[] = {TX(93)}; invoke(t274603, NM(2376), SITE(182372), t274604, uint32_t(1)); }); }); L274600: t274601; });
(void)(G.focusOn_5838 = e_107908);
if (truthy(e_107908)) {
{
(void)({ const Value t274605 = get(e_107908, NM(18), SITE(182373)); ({ const Value t274606[] = {TX(93)}; invoke(t274605, NM(232), SITE(182374), t274606, uint32_t(1)); }); });
(void)({ const Value t274607 = e_107908; ({ const Value t274608[] = {made(SHAPE(2695), {Value(true)})}; invoke(t274607, NM(3413), SITE(182375), t274608, uint32_t(1)); }); });
(void)({ const Value t274609 = e_107908; ({ const Value t274610[] = {made(SHAPE(2259), {TX(13849), TX(13849)})}; invoke(t274609, NM(3555), SITE(182376), t274610, uint32_t(1)); }); });
}
}
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f80, "shadows.js:40 hull"},
{(const void*)f85, "leafwork.js:16 make2"},
{(const void*)w88, "leafwork.js:17 function"},
{(const void*)w114, "mould.js:24 bezierCurveTo"},
{(const void*)w132, "germanykit.js:10 area"},
{(const void*)f155, "germanykit.js:35 put6"},
{(const void*)f166, "form.js:23 paint"},
{(const void*)f179, "waterface.js:27 hold"},
{(const void*)w200, "germanyview.js:108 function"},
{(const void*)w215, "germanchurches.js:49 function"},
{(const void*)w307, "road.js:64 trend"},
{(const void*)f465, "roadfine.js:65 bone2"},
{(const void*)w496, "roadcars.js:166 function"},
{(const void*)w535, "figure.js:157 function"},
{(const void*)f540, "figure.js:159 disc"}, {(const void*)w540, "figure.js:159 disc"},
{(const void*)w574, "figure.js:207 corn"},
{(const void*)w593, "figure.js:211 paper"},
{(const void*)w673, "fauna.js:188 function"},
{(const void*)f716, "wildkin.js:48 hands2"},
{(const void*)f743, "nature.js:18 tamed"},
{(const void*)w806, "roadstop.js:29 function"},
{(const void*)w809, "roadstop.js:34 function"},
{(const void*)w988, "stationlocal.js:109 function"},
{(const void*)w1006, "stationlocal.js:120 function"},
{(const void*)w1023, "stationlocal.js:123 function"},
{(const void*)g1074, "stationlocal.js:159 function"}, {(const void*)w1074, "stationlocal.js:159 function"},
{(const void*)g1123, "stationwild.js:21 function"}, {(const void*)w1123, "stationwild.js:21 function"},
{(const void*)w1128, "stationwild.js:24 function"},
{(const void*)g1207, "stationwild.js:57 function"}, {(const void*)w1207, "stationwild.js:57 function"},
{(const void*)g1273, "stationrest.js:56 function"}, {(const void*)w1273, "stationrest.js:56 function"},
{(const void*)w1309, "stationrest.js:71 function"},
{(const void*)w1310, "stationrest.js:71 function"},
{(const void*)w1341, "stationmoonrest.js:30 function"},
{(const void*)g1354, "stationmoonrest.js:38 function"}, {(const void*)w1354, "stationmoonrest.js:38 function"},
{(const void*)f1467, "stationway.js:27 round2"},
{(const void*)f1487, "stationlife.js:234 draw"},
{(const void*)w1490, "stationlife.js:237 tone"},
{(const void*)f1541, "bodylight.js:23 plate5"},
{(const void*)f1655, "carart.js:1388 hollow"},
{(const void*)f1825, "groundwork.js:16 Y"},
{(const void*)w1955, "light.js:140 function"},
{(const void*)f2004, "roadview.js:337 hi"},
{(const void*)f2023, "roadview.js:369 dim12"},
{(const void*)w2056, "roadview.js:427 function"},
{(const void*)w2130, "roadview.js:591 function"},
{(const void*)f2168, "roadview.js:649 plate5"},
{(const void*)f2230, "roadview.js:171 isSea"},
{(const void*)f2333, "roadview.js:782 drawAhead"},
{(const void*)w2364, "alpsvillage.js:35 function"},
{(const void*)f2394, "tow.js:14 dim12"}, {(const void*)w2394, "tow.js:14 dim12"},
{(const void*)f2440, "nevadaview.js:314 r"},
{(const void*)f2549, "nevadacanyon.js:51 r"},
{(const void*)f2633, "africaview.js:95 fronts6"}, {(const void*)w2633, "africaview.js:95 fronts6"},
{(const void*)f2640, "africaview.js:107 bank7"},
{(const void*)f2714, "asiaview.js:98 out10"},
{(const void*)w2836, "africaplaces.js:35 function"},
{(const void*)f2846, "africaplaces.js:50 vinerows"},
{(const void*)f2862, "africaplaces.js:96 cityblock"}, {(const void*)w2862, "africaplaces.js:96 cityblock"},
{(const void*)w2952, "floridaplaces.js:63 function"},
{(const void*)f2964, "floridaplaces.js:92 garage3"},
{(const void*)w3014, "moonlock.js:62 function"},
{(const void*)f3025, "moontown.js:136 scene"},
{(const void*)f3039, "mooncity.js:26 design"},
{(const void*)w3224, "mooncity.js:247 PX"},
{(const void*)f3287, "moonlockview.js:99 slab"},
{(const void*)f3295, "moonlockview.js:110 lockAir"},
{(const void*)f3356, "dreamview.js:131 rock"},
{(const void*)f3490, "japantokyo.js:167 parking"},
{(const void*)w3536, "japantokyo.js:231 function"},
{(const void*)w3572, "japansights.js:37 function"},
{(const void*)f3598, "japansights.js:82 yakatabune"}, {(const void*)w3598, "japansights.js:82 yakatabune"},
{(const void*)w3599, "japansights.js:83 function"},
{(const void*)w3691, "steam.js:7 function"},
{(const void*)w3692, "steam.js:9 function"},
{(const void*)f3744, "borewall.js:27 half0"},
{(const void*)f3803, "fans.js:31 h4"},
{(const void*)f3895, "stop.js:16 near13"},
{(const void*)f3939, "form3.js:68 push"},
{(const void*)w3949, "form3.js:84 function"},
{(const void*)w3965, "form3.js:139 function"},
{(const void*)w3996, "form3.js:118 function"},
{(const void*)f4046, "form3.js:172 spread2"},
{(const void*)w4051, "form3.js:190 function"},
{(const void*)f4133, "storypeople.js:16 P14"},
{(const void*)w4159, "meet.js:10 z"},
{(const void*)f4231, "lines.js:6 relit"},
{(const void*)f4421, "solid.js:59 card3"},
{(const void*)f4429, "solid.js:62 slim4"},
{(const void*)w4456, "solid.js:75 f3"},
{(const void*)w4530, "solid.js:137 function"},
{(const void*)w4531, "solid.js:137 function"},
{(const void*)w4545, "solid.js:152 function"},
{(const void*)w4595, "traffic.js:376 function"},
{(const void*)f4597, "traffic.js:380 rack"},
{(const void*)f4613, "traffic.js:622 podend"},
{(const void*)w4639, "rows.js:8 function"},
{(const void*)w4658, "moonview.js:39 function"},
{(const void*)f4799, "tilt.js:5 turned2"},
{(const void*)f4840, "builder.js:116 plan8"},
{(const void*)f4911, "builder.js:71 willing"},
{(const void*)w5017, "career.js:363 pcar"},
{(const void*)f5111, "career.js:741 go4"},
{(const void*)w5230, "shopyard.js:7 function"},
{(const void*)w5475, "shopdrive.js:49 function"},
{(const void*)w5532, "shophome.js:69 function"},
{(const void*)w5725, "shopshed.js:296 function"},
{(const void*)f5738, "shoppaint.js:29 garage"},
{(const void*)w5749, "shoppaint.js:44 at"},
{(const void*)w5765, "shopacts.js:23 function"},
{(const void*)f5820, "shopacts.js:94 bottle"},
{(const void*)w5990, "storynear.js:75 function"},
{(const void*)f6058, "main.js:338 look6"}, {(const void*)w6058, "main.js:338 look6"},
{(const void*)f6085, "main.js:600 people8"},
{(const void*)w6088, "main.js:620 send"},
{(const void*)w6316, "dials2.js:159 live"},
{(const void*)w6337, "dials2.js:212 back"},
{(const void*)w6366, "dials2.js:290 function"},
{(const void*)w6436, "dials2.js:449 live"},
{(const void*)w6442, "swaps.js:420 doomOf"},
{(const void*)w6481, "dials.js:85 function"},
{(const void*)w6583, "dials.js:282 back"},
{(const void*)w6616, "dials.js:357 back"},
{(const void*)w6687, "dials.js:439 live"},
{(const void*)w6841, "clocks.js:235 trip"},
{(const void*)w6917, "report.js:40 line"},
{(const void*)w6952, "noise.js:2 clamp4"},
{(const void*)w6991, "motion.js:75 metres"},
{(const void*)w7029, "townfolk.js:14 glowOf2"},
{(const void*)w7101, "form.js:43 roundRect"},
{(const void*)w7114, "water.js:41 pick"},
{(const void*)w7196, "germanyview.js:131 dykesheep"},
{(const void*)w7281, "alpsview.js:7 near2"},
{(const void*)w7419, "germanysights.js:64 bigbridge"},
{(const void*)w7567, "germanyregions.js:7 winter"},
{(const void*)w7741, "roadhorn.js:18 side"},
{(const void*)w7822, "roadclose.js:13 lane"},
{(const void*)w7948, "roadhand.js:93 way_"},
{(const void*)w8107, "figure.js:83 shoulder"},
{(const void*)w8153, "figure.js:130 creep"},
{(const void*)w8408, "restplace.js:15 paintOf"},
{(const void*)w8473, "stationmoonrest.js:10 flight"},
{(const void*)g8502, "stationplays.js:86 function"}, {(const void*)w8502, "stationplays.js:86 function"},
{(const void*)g8516, "stationplays.js:94 function"}, {(const void*)w8516, "stationplays.js:94 function"},
{(const void*)g8552, "stationplays.js:114 function"}, {(const void*)w8552, "stationplays.js:114 function"},
{(const void*)g8569, "stationplays.js:125 function"}, {(const void*)w8569, "stationplays.js:125 function"},
{(const void*)w8581, "stationlife.js:17 function"},
{(const void*)w8589, "stationlife.js:45 function"},
{(const void*)w8667, "stationlife.js:148 function"},
{(const void*)w8737, "stationlife.js:224 function"},
{(const void*)w8776, "stationlife.js:262 cooler"},
{(const void*)w8790, "stationlife.js:262 ladder"},
{(const void*)w8877, "carlines.js:69 constructor"},
{(const void*)w8902, "paint.js:76 function"},
{(const void*)w8919, "paint.js:92 function"},
{(const void*)w9121, "roadage.js:76 function"},
{(const void*)w9190, "cloudpaint.js:10 perlin"},
{(const void*)w9247, "cloudpaint.js:180 rad"},
{(const void*)w9563, "shopthings.js:121 function"},
{(const void*)w9569, "shopthings.js:130 head2"},
{(const void*)f9659, "roaddust.js:28 due2"},
{(const void*)w9686, "light.js:14 lin1"},
{(const void*)w9780, "roadview.js:125 set2"},
{(const void*)w9793, "roadview.js:147 spread"},
{(const void*)w9814, "alpssights.js:29 villa"},
{(const void*)w9851, "alpssights.js:87 skijump"},
{(const void*)w9864, "alpssights.js:105 paddle"},
{(const void*)f9898, "alpsvillage.js:50 h4"},
{(const void*)w9971, "alpsregions.js:5 day2"},
{(const void*)w9978, "alpsregions.js:7 between2"},
{(const void*)w9988, "alpsregions.js:36 species"},
{(const void*)w10006, "alpslittles.js:9 Pk"},
{(const void*)w10049, "alpslittles.js:83 snowcat"},
{(const void*)w10075, "alps.js:79 room"},
{(const void*)f10182, "nevadaview.js:251 d"},
{(const void*)w10216, "nevadaview.js:284 verse"},
{(const void*)w10247, "nevadaland.js:6 golden"},
{(const void*)w10517, "nevadalittles.js:9 chair"},
{(const void*)w10676, "nevadacity.js:10 wash3"},
{(const void*)w10689, "nevadacity.js:47 irontower"},
{(const void*)w10711, "nevadacity.js:84 outlets"},
{(const void*)w10767, "africaplants.js:17 camel"},
{(const void*)f10859, "africalittles.js:39 r"},
{(const void*)w10877, "africalittles.js:49 oryxes"},
{(const void*)w10887, "africalittles.js:59 walkers"},
{(const void*)w10940, "africaview.js:9 dam"},
{(const void*)w11079, "africamarket.js:19 plastic"},
{(const void*)w11191, "asiaview.js:188 plant4"},
{(const void*)w11218, "asiaview.js:256 nets"},
{(const void*)w11236, "asiaview.js:290 function"},
{(const void*)w11417, "africaplaces.js:7 PT2"},
{(const void*)w11421, "africaplaces.js:8 function"},
{(const void*)w11469, "africaplaces.js:148 function"},
{(const void*)w11489, "africaplaces.js:172 function"},
{(const void*)w11546, "africa.js:9 night4"},
{(const void*)w11692, "asia.js:17 softly"},
{(const void*)w11696, "asia.js:22 delta"},
{(const void*)w11719, "asia.js:106 species"},
{(const void*)w11723, "asia.js:143 function"},
{(const void*)f11773, "floridaview.js:138 q2"},
{(const void*)w11917, "floridaview.js:353 shade"},
{(const void*)w12076, "floridaplaces.js:266 storks"},
{(const void*)w12193, "florida.js:109 function"},
{(const void*)w12233, "moonplace.js:30 roofOver"},
{(const void*)w12251, "moonstamp.js:15 area"},
{(const void*)f12264, "moonstamp.js:50 r"},
{(const void*)w12311, "moontown.js:30 old"},
{(const void*)f12316, "moontown.js:39 r"},
{(const void*)w12388, "moontown.js:133 function"},
{(const void*)w12456, "mooncity.js:241 ground"},
{(const void*)w12578, "moonstation.js:72 function"},
{(const void*)w12799, "japantokyo.js:154 function"},
{(const void*)w12841, "japansights.js:26 face2"},
{(const void*)w12923, "japanplaces.js:96 reflect"},
{(const void*)w13058, "japanlittles.js:145 snowman"},
{(const void*)w13062, "japanlittles.js:149 hoshigaki"},
{(const void*)w13140, "track.js:8 reset"},
{(const void*)w13148, "track.js:30 spot"},
{(const void*)w13172, "stamps.js:24 function"},
{(const void*)w13222, "rails.js:19 function"},
{(const void*)w13327, "sites.js:71 function"},
{(const void*)w13456, "alive.js:10 list"},
{(const void*)f13625, "moon.js:126 stopNear"}, {(const void*)w13625, "moon.js:126 stopNear"},
{(const void*)w13826, "houses.js:6 recolour"},
{(const void*)w13837, "meet.js:1 MID"},
{(const void*)w13882, "loose.js:42 puff"},
{(const void*)w13944, "scene.js:33 dry"},
{(const void*)w14029, "scene.js:122 function"},
{(const void*)w14283, "pen.js:43 function"},
{(const void*)w14353, "traffic.js:113 function"},
{(const void*)w14407, "traffic.js:231 back"},
{(const void*)w14409, "traffic.js:232 function"},
{(const void*)w14422, "traffic.js:254 nose"},
{(const void*)w14479, "traffic.js:342 tape"},
{(const void*)w14488, "traffic.js:355 back"},
{(const void*)w14550, "traffic.js:469 back"},
{(const void*)w14553, "traffic.js:470 first"},
{(const void*)w14607, "traffic.js:567 function"},
{(const void*)w14644, "traffic.js:631 dust"},
{(const void*)w14800, "young.js:29 LIT4"},
{(const void*)w14885, "street.js:4 sym"},
{(const void*)w14928, "street.js:318 function"},
{(const void*)w15032, "icons.js:716 draw"},
{(const void*)w15098, "cars2.js:16 rear"},
{(const void*)w15171, "hoods.js:9 gap2"},
{(const void*)w15265, "out.js:17 function"},
{(const void*)w15289, "out.js:42 warbird"},
{(const void*)w15412, "moonview.js:23 function"},
{(const void*)w15579, "view.js:49 function"},
{(const void*)w15608, "view.js:79 function"},
{(const void*)w15629, "view.js:134 far_"},
{(const void*)w15793, "cab.js:19 seat2"},
{(const void*)w15837, "glass.js:3 function"},
{(const void*)w15915, "scene.js:150 pat"},
{(const void*)w15932, "scene.js:252 walk2"},
{(const void*)w15985, "scene.js:406 function"},
{(const void*)w16231, "profile.js:18 function"},
{(const void*)w16275, "garage.js:69 naming"},
{(const void*)w16402, "crowd.js:290 function"},
{(const void*)w16556, "surroundlife.js:159 function"},
{(const void*)w16596, "surroundlife.js:199 function"},
{(const void*)w16634, "surroundlife.js:212 function"},
{(const void*)w16659, "surround.js:56 function"},
{(const void*)w16660, "surround.js:57 function"},
{(const void*)w16667, "surround.js:64 function"},
{(const void*)w16671, "surround.js:68 function"},
{(const void*)w16697, "surround.js:96 function"},
{(const void*)w16715, "surround.js:115 function"},
{(const void*)w16771, "surround.js:164 function"},
{(const void*)w16858, "surround.js:290 trains"},
{(const void*)w16911, "station.js:127 function"},
{(const void*)w16922, "station.js:144 start"},
{(const void*)w16941, "station.js:169 shape"},
{(const void*)w17023, "announcer.js:48 function"},
{(const void*)w17036, "announcer.js:64 function"},
{(const void*)w17072, "announcer.js:94 function"},
{(const void*)w17114, "stage.js:4 clamp22"},
{(const void*)w17195, "venue.js:34 id"},
{(const void*)w17286, "venue.js:158 function"},
{(const void*)w17453, "tour.js:220 function"},
{(const void*)w17580, "story.js:100 tease"},
{(const void*)w17697, "story.js:306 act"},
{(const void*)w17752, "story.js:401 ask"},
{(const void*)w17813, "story.js:510 function"},
{(const void*)w17875, "career.js:189 plus"},
{(const void*)w18136, "career.js:583 set"},
{(const void*)w18143, "career.js:591 function"},
{(const void*)w18145, "career.js:591 function"},
{(const void*)w18227, "career.js:815 oneIn"},
{(const void*)f18270, "career.js:963 fits3"}, {(const void*)w18270, "career.js:963 fits3"},
{(const void*)w18351, "career.js:1020 function"},
{(const void*)w18405, "career.js:1064 out"},
{(const void*)f18446, "careerrun.js:62 add10"},
{(const void*)w18470, "careerrun.js:112 hear"},
{(const void*)w18534, "shopmarta.js:1 cat"},
{(const void*)w18553, "shopcar.js:35 function"},
{(const void*)w18621, "shopollie.js:1 answer"},
{(const void*)w18740, "shopollie.js:125 function"},
{(const void*)w18836, "shopdrive.js:1 HIGH"},
{(const void*)w18915, "shophome.js:32 cup"},
{(const void*)w18946, "shophome.js:91 function"},
{(const void*)w19056, "shopshed.js:52 function"},
{(const void*)w19072, "shopshed.js:66 state"},
{(const void*)w19117, "shopshed.js:113 brought"},
{(const void*)w19253, "shoplife.js:34 at"},
{(const void*)w19296, "shoplife.js:47 function"},
{(const void*)w19315, "shoplife.js:56 function"},
{(const void*)w19543, "shopview.js:40 function"},
{(const void*)w19763, "firstplaces.js:160 lamps"},
{(const void*)w19809, "firstevening.js:81 function"},
{(const void*)w19810, "firstevening.js:85 function"},
{(const void*)w19854, "firstevening.js:169 function"},
{(const void*)f19858, "firstevening.js:175 n0"},
{(const void*)w19892, "tin.js:16 slipsOf"},
{(const void*)w19980, "lastweek.js:66 function"},
{(const void*)w20084, "weekcard.js:113 back"},
{(const void*)w20136, "weekcard.js:147 function"},
{(const void*)w20226, "weekcard.js:214 function"},
{(const void*)w20229, "storynear.js:23 sleeve"},
{(const void*)w20354, "storyart.js:106 martas"},
{(const void*)w20389, "storyart.js:124 railheld"},
{(const void*)w20425, "storyart.js:140 dusk"},
{(const void*)w20500, "storyart.js:185 live"},
{(const void*)w20569, "storyart.js:208 function"},
{(const void*)w20641, "storyart.js:244 busy"},
{(const void*)w20738, "careerview.js:102 click"},
{(const void*)w20744, "careerview.js:112 function"},
{(const void*)w20820, "careerview.js:197 function"},
{(const void*)w20833, "careerview.js:208 side7"},
{(const void*)w20870, "careerview.js:251 function"},
{(const void*)w21145, "main.js:372 function"},
{(const void*)w21156, "main.js:378 function"},
{(const void*)w21187, "main.js:408 display"},
{(const void*)w21262, "main.js:478 controls"},
{(const void*)w21267, "main.js:478 blip"},
{(const void*)w21289, "main.js:492 point"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
