#include "game.hpp"
// make2 10013
Value f85(Value name_7600, Value sh3_7601, double s2_7602) { Globals& G = *now_; 
Value kind3_7603 = element(G.KIND2_371, name_7600); Value out10_7604 = made(SHAPE(17), {Value(array()), listed({Value(array()), Value(array())}), listed({Value(array()), Value(array())}), Value(array()), Value(array())});
if (!truthy(kind3_7603)) {
return null;
}
Value all6_7605 = ({ const Value t776 = get(sh3_7601, NM(208), SITE(606)); truthy(t776) ? t776 : listed({sh3_7601}); }); Value low9_7606 = (truthy(get(sh3_7601, NM(209), SITE(608))) ? element(({ const Value t777[] = {listed({get(sh3_7601, NM(209), SITE(607))})}; call(G.box_375, undefined, t777, uint32_t(1)); }), 3.0) : Value(((equal(name_7600, TX(88)) || equal(kind3_7603, TX(89))) ? 0.0 : 0.1))); Value leafy_7608 = (equal(lengthOf(all6_7605, SITE(610)), Value(1.0)) ? all6_7605 : ({ const Value t778 = all6_7605; ({ const Value t779[] = {Value(function(w87, "", 1, {kind3_7603, sh3_7601, all6_7605, name_7600}, 2))}; invoke(t778, NM(52), SITE(609), t779, uint32_t(1)); }); })); Value wood4_7609 = (less(lengthOf(all6_7605, SITE(612)), Value(1.0), 1) ? ({ const Value t780 = all6_7605; ({ const Value t781[] = {Value(function(w88, "", 1, {sh3_7601, all6_7605, name_7600, kind3_7603}, 2))}; invoke(t780, NM(52), SITE(611), t781, uint32_t(1)); }); }) : Value(array()));
if (!truthy(lengthOf(leafy_7608, SITE(613)))) {
return null;
}
const Value t783 = listOf(({ const Value t782[] = {leafy_7608}; call(G.box_375, undefined, t782, uint32_t(1)); })); Value x02_7610 = element(t783, 0.0); Value x12_7611 = element(t783, 1.0); Box* y02_7612 = box(element(t783, 2.0)); Value y12_7613 = element(t783, 3.0);
if (!truthy(get(sh3_7601, NM(208), SITE(614)))) {
(void)(y02_7612->v = Value(Jmax(num(y02_7612->v), num(low9_7606))));
}
double W8_7614 = (num(x12_7611) - num(x02_7610)); double H6_7615 = (num(y12_7613) - num(y02_7612->v));
if (equal(kind3_7603, TX(90))) {
{
double r_7635 = (Jmin(W8_7614, (H6_7615 * 1.3)) * ((equal(name_7600, TX(88)) || equal(name_7600, TX(91))) ? 0.17 : 0.135)); double G16_7636 = (r_7635 * 1.55);
double i_7637 = 0.0;
{ Value gy_7638 = add(y02_7612->v, Value((r_7635 * 0.5)));
for (; less(gy_7638, y12_7613, 0); (void)(gy_7638 = add(gy_7638, Value((G16_7636 * 0.8))))) {
{ Value gx_7639 = ({ Value t786 = add(x02_7610, Value((r_7635 * 0.4))); add(t786, Value(((double(i32(i_7637) & i32(1.0)) * G16_7636) * 0.5))); });
for (; less(gx_7639, x12_7611, 0); (void)(gx_7639 = add(gx_7639, Value(G16_7636)))) {
{
(i_7637 = (i_7637 + 1.0));
Value cx_7640 = ({ Value t787 = gx_7639; add(t787, Value((((num(f91(Value(i_7637), 1.0, s2_7602)) - 0.5) * G16_7636) * 1.15))); }); Value cy_7641 = ({ Value t788 = gy_7638; add(t788, Value((((num(f91(Value(i_7637), 2.0, s2_7602)) - 0.5) * G16_7636) * 1.2))); });
if ((!truthy(f89(cx_7640, cy_7641, y02_7612, leafy_7608)) || less(f91(Value(i_7637), 3.0, s2_7602), Value(0.2), 0))) {
continue;
}
double R3_7642 = (r_7635 * (0.55 + (0.85 * num(f91(Value(i_7637), 4.0, s2_7602))))); double up6_7643 = ((num(cy_7641) - num(y02_7612->v)) / H6_7615);
if (truthy(({ const Value t789 = f89(cx_7640, Value((num(cy_7641) - (R3_7642 * 0.5))), y02_7612, leafy_7608); !truthy(t789) ? t789 : Value(less(f91(Value(i_7637), 5.0, s2_7602), Value((1.05 - (0.5 * up6_7643))), 0)); }))) {
{
Value l_7644 = Value(array()); double tilt2_7645 = ((num(f91(Value(i_7637), 8.0, s2_7602)) - 0.5) * 0.5); double A3_7646 = (1.08 + (0.16 * num(f91(Value(i_7637), 7.0, s2_7602)))); double B12_7647 = (0.84 - (0.22 * num(f91(Value(i_7637), 9.0, s2_7602))));
{ double e_7648 = 0.0;
for (; (e_7648 <= 5.0); (e_7648 = (e_7648 + 1.0))) {
{
double a2_7649 = (M_PI * (A3_7646 + ((B12_7647 * e_7648) / 5.0)));
(void)({ const Value t791 = l_7644; ({ const Value t792[] = {listed({add(cx_7640, Value((std::cos(a2_7649) * R3_7642))), add(add(cy_7641, Value(((std::sin(a2_7649) * R3_7642) * 0.74))), Value(((std::cos(a2_7649) * R3_7642) * tilt2_7645)))})}; invoke(t791, NM(2), SITE(615), t792, uint32_t(1)); }); });
}
} }
{ double e_7650 = 4.0;
for (; (e_7650 > 0.0); (e_7650 = (e_7650 - 1.0))) {
{
double a2_7651 = (M_PI * (A3_7646 + ((B12_7647 * e_7650) / 5.0))); Value v_7652 = ({ Value t795 = listed({Value(0.5), Value(0.38), Value(0.56), Value(0.4)}); element(t795, double(i32(({ double t794 = e_7650; (t794 + i_7637); })) & i32(3.0))); });
(void)({ const Value t796 = l_7644; ({ const Value t797[] = {listed({add(cx_7640, Value(((std::cos(a2_7651) * R3_7642) * 0.9))), add(add(cy_7641, Value(((std::sin(a2_7651) * R3_7642) * num(v_7652)))), Value(((std::cos(a2_7651) * R3_7642) * tilt2_7645)))})}; invoke(t796, NM(2), SITE(616), t797, uint32_t(1)); }); });
}
} }
(void)({ const Value t798 = get(out10_7604, NM(203), SITE(617)); ({ const Value t799[] = {f92(cx_7640, cy_7641, l_7644, y02_7612, leafy_7608)}; invoke(t798, NM(2), SITE(618), t799, uint32_t(1)); }); });
}
}
for (Walk t800(listed({Value(0.0), Value(1.0)})); t800.next();) { Value o_7653 = t800.now();
{
double d_7654 = (truthy(o_7653) ? 1.0 : (-1.0)); Value side7_7655 = ({ const Value t801[] = {Value((0.5 + ((d_7654 * (num(cx_7640) - (num(add(x02_7610, x12_7611)) / 2.0))) / W8_7614)))}; call(G.clamp4_222, undefined, t801, uint32_t(1)); });
if (({ Value t802 = f91(Value(i_7637), 6.0, s2_7602); less(t802, Value(((0.16 + (0.5 * up6_7643)) + (0.42 * num(side7_7655)))), 1); })) {
continue;
}
Value l_7656 = Value(array()); double m3_7657 = (M_PI * (0.5 - (d_7654 * 0.13)));
{ double e_7658 = 0.0;
for (; (e_7658 <= 5.0); (e_7658 = (e_7658 + 1.0))) {
{
double a2_7659 = (m3_7657 + (((e_7658 / 5.0) - 0.5) * 2.1));
(void)({ const Value t804 = l_7656; ({ const Value t805[] = {listed({add(cx_7640, Value(((std::cos(a2_7659) * R3_7642) * (truthy(double(i32(e_7658) & i32(1.0))) ? 1.02 : 0.86)))), add(cy_7641, Value(((std::sin(a2_7659) * R3_7642) * (truthy(double(i32(e_7658) & i32(1.0))) ? 0.84 : 0.7))))})}; invoke(t804, NM(2), SITE(619), t805, uint32_t(1)); }); });
}
} }
{ double e_7660 = 4.0;
for (; (e_7660 > 0.0); (e_7660 = (e_7660 - 1.0))) {
{
double a2_7661 = (m3_7657 + (((e_7660 / 5.0) - 0.5) * 2.1));
(void)({ const Value t807 = l_7656; ({ const Value t808[] = {listed({add(cx_7640, Value(((std::cos(a2_7661) * R3_7642) * 0.6))), add(cy_7641, Value(((std::sin(a2_7661) * R3_7642) * (truthy(double(i32(e_7660) & i32(1.0))) ? 0.34 : 0.44))))})}; invoke(t807, NM(2), SITE(620), t808, uint32_t(1)); }); });
}
} }
(void)({ const Value t809 = element(get(out10_7604, NM(204), SITE(621)), o_7653); ({ const Value t810[] = {f92(cx_7640, cy_7641, l_7656, y02_7612, leafy_7608)}; invoke(t809, NM(2), SITE(622), t810, uint32_t(1)); }); });
}
}
{ double e_7662 = 0.0;
for (; (e_7662 < 2.0); (e_7662 = (e_7662 + 1.0))) {
{
double a2_7663 = ({ Value t813 = ({ double t812 = i_7637; f91(Value(t812), (10.0 + e_7662), s2_7602); }); (num(t813) * G.TAU6_370); }); Value x_7664 = add(cx_7640, Value(((std::cos(a2_7663) * R3_7642) * 1.05))); Value y_7665 = add(cy_7641, Value(((std::sin(a2_7663) * R3_7642) * 0.8))); double q2_7666 = (r_7635 * (0.15 + (0.08 * num(({ double t814 = i_7637; f91(Value(t814), (14.0 + e_7662), s2_7602); }))))); double t_7667 = (num(({ double t815 = i_7637; f91(Value(t815), (17.0 + e_7662), s2_7602); })) * 3.0);
if (!truthy(f89(x_7664, y_7665, y02_7612, leafy_7608))) {
continue;
}
Value l_7668 = listed({listed({Value((num(x_7664) - (std::cos(t_7667) * q2_7666))), Value((num(y_7665) - (std::sin(t_7667) * q2_7666)))}), listed({add(x_7664, Value(((std::sin(t_7667) * q2_7666) * 0.5))), Value((num(y_7665) - ((std::cos(t_7667) * q2_7666) * 0.5)))}), listed({add(x_7664, Value((std::cos(t_7667) * q2_7666))), add(y_7665, Value(((std::sin(t_7667) * q2_7666) * 1.3)))})});
if (({ double t817 = ((num(y_7665) - num(y02_7612->v)) / H6_7615); (t817 > (0.3 + (0.4 * num(({ double t816 = i_7637; f91(Value(t816), (20.0 + e_7662), s2_7602); }))))); })) {
for (Walk t818(listed({Value(0.0), Value(1.0)})); t818.next();) { Value o_7669 = t818.now();
{
if (less(({ const Value t819[] = {Value((0.5 + (({ double t820 = (truthy(o_7669) ? 1.0 : (-1.0)); (t820 * (num(x_7664) - (num(add(x02_7610, x12_7611)) / 2.0))); }) / W8_7614)))}; call(G.clamp4_222, undefined, t819, uint32_t(1)); }), Value(0.35), 1)) {
(void)({ const Value t821 = element(get(out10_7604, NM(205), SITE(623)), o_7669); ({ const Value t822[] = {l_7668}; invoke(t821, NM(2), SITE(624), t822, uint32_t(1)); }); });
}
}
}
} else {
(void)({ const Value t823 = get(out10_7604, NM(203), SITE(625)); ({ const Value t824[] = {l_7668}; invoke(t823, NM(2), SITE(626), t824, uint32_t(1)); }); });
}
}
} }
}
} }
} }
(void)({ const Value t825 = leafy_7608; ({ const Value t826[] = {Value(function(w94, "", 2, {Value(r_7635), Value(reinterpret_cast<uint64_t>(y02_7612), 0), Value(H6_7615), wood4_7609, out10_7604, Value(s2_7602), leafy_7608}, 2))}; invoke(t825, NM(21), SITE(627), t826, uint32_t(1)); }); });
}
} else {
if (equal(kind3_7603, TX(92))) {
{
double n3_7693 = ((H6_7615 > 0.7) ? 9.0 : 6.0);
{ double i_7694 = 0.0;
for (; (i_7694 < n3_7693); (i_7694 = (i_7694 + 1.0))) {
{
Value y_7695 = ({ Value t829 = y02_7612->v; add(t829, Value((H6_7615 * (0.04 + ((0.88 * ({ double t828 = i_7694; (t828 + (0.35 * num(f91(Value(i_7694), 1.0, s2_7602)))); })) / n3_7693))))); }); Value g_7696 = ({ const Value t830[] = {leafy_7608, y_7695, Value(1.0)}; call(G.span2_376, undefined, t830, uint32_t(3)); });
if (!truthy(g_7696)) {
continue;
}
const Value t831 = listOf(g_7696); Value a2_7697 = element(t831, 0.0); Value b_7698 = element(t831, 1.0); double w_7699 = (num(b_7698) - num(a2_7697)); double mid5_7700 = (num(add(a2_7697, b_7698)) / 2.0); double d_7701 = ((H6_7615 / n3_7693) * 0.5);
if ((w_7699 < 0.03)) {
continue;
}
double k_7702 = double(i32(Jmax(4.0, Jround((w_7699 / 0.035)))) | i32(1.0)); Value l_7703 = Value(array());
{ double e_7704 = 0.0;
for (; (e_7704 <= k_7702); (e_7704 = (e_7704 + 1.0))) {
{
double u_7705 = (e_7704 / k_7702);
(void)({ const Value t833 = l_7703; ({ const Value t834[] = {listed({({ const Value t835[] = {a2_7697, b_7698, Value((0.05 + (0.9 * u_7705)))}; call(G.mix3_223, undefined, t835, uint32_t(3)); }), add(add(y_7695, Value(((d_7701 * 0.5) * std::sin((M_PI * u_7705))))), Value((d_7701 * 0.1)))})}; invoke(t833, NM(2), SITE(628), t834, uint32_t(1)); }); });
}
} }
{ double e_7706 = k_7702;
for (; (e_7706 >= 0.0); (e_7706 = (e_7706 - 1.0))) {
{
double u_7707 = (e_7706 / k_7702);
(void)({ const Value t837 = l_7703; ({ const Value t838[] = {listed({({ const Value t839[] = {a2_7697, b_7698, Value((0.05 + (0.9 * u_7707)))}; call(G.mix3_223, undefined, t839, uint32_t(3)); }), Value(({ Value t842 = add(y_7695, Value(((d_7701 * 0.5) * std::sin((M_PI * u_7707))))); (num(t842) - ({ double t841 = (d_7701 * (truthy(double(i32(e_7706) & i32(1.0))) ? 0.95 : 0.3)); (t841 * (0.7 + (0.5 * num(f91(Value(({ double t840 = (i_7694 * 20.0); (t840 + e_7706); })), 2.0, s2_7602))))); })); }))})}; invoke(t837, NM(2), SITE(629), t838, uint32_t(1)); }); });
}
} }
(void)({ const Value t843 = get(out10_7604, NM(203), SITE(630)); ({ const Value t844[] = {({ const Value t845 = l_7703; ({ const Value t846[] = {Value(function(w97, "", 1, {Value(mid5_7700), Value(reinterpret_cast<uint64_t>(y02_7612), 0), leafy_7608}, 2))}; invoke(t845, NM(16), SITE(631), t846, uint32_t(1)); }); })}; invoke(t843, NM(2), SITE(632), t844, uint32_t(1)); }); });
for (Walk t847(listed({Value(0.0), Value(1.0)})); t847.next();) { Value o_7709 = t847.now();
{
double D9_7710 = (truthy(o_7709) ? 1.0 : (-1.0)); Value E2_7711 = (truthy(o_7709) ? b_7698 : a2_7697);
{ double e_7712 = 0.0;
for (; (e_7712 < 3.0); (e_7712 = (e_7712 + 1.0))) {
{
double u_7713 = ({ double t850 = (0.1 + (0.3 * e_7712)); (t850 + (0.12 * num(f91(Value(({ double t849 = (i_7694 * 9.0); (t849 + e_7712); })), 3.0, s2_7602)))); }); Value x_7714 = ({ const Value t851[] = {E2_7711, Value(mid5_7700), Value(u_7713)}; call(G.mix3_223, undefined, t851, uint32_t(3)); }); double z_7715 = (w_7699 * 0.15); Value v_7716 = add(y_7695, Value((d_7701 * (0.95 + (0.5 * u_7713)))));
if (truthy(f89(x_7714, v_7716, y02_7612, leafy_7608))) {
(void)({ const Value t852 = element(get(out10_7604, NM(204), SITE(633)), o_7709); ({ const Value t853[] = {f92(x_7714, v_7716, listed({listed({Value((num(x_7714) - (D9_7710 * z_7715))), add(v_7716, Value((d_7701 * 0.34)))}), listed({add(x_7714, Value(((D9_7710 * z_7715) * 0.2))), add(v_7716, Value((d_7701 * 0.12)))}), listed({add(x_7714, Value(((D9_7710 * z_7715) * 0.9))), Value((num(v_7716) - (d_7701 * 0.34)))}), listed({add(x_7714, Value(((D9_7710 * z_7715) * 0.1))), Value((num(v_7716) - (d_7701 * 0.16)))}), listed({Value((num(x_7714) - ((D9_7710 * z_7715) * 0.5))), add(v_7716, Value((d_7701 * 0.06)))})}), y02_7612, leafy_7608)}; invoke(t852, NM(2), SITE(634), t853, uint32_t(1)); }); });
}
}
} }
}
}
}
} }
}
} else {
if (equal(kind3_7603, TX(93))) {
{
(void)({ const Value t854 = leafy_7608; ({ const Value t855[] = {Value(function(w98, "", 2, {low9_7606, sh3_7601, out10_7604, Value(s2_7602)}, 2))}; invoke(t854, NM(21), SITE(635), t855, uint32_t(1)); }); });
}
} else {
if (equal(kind3_7603, TX(94))) {
{
{ double i_7746 = 0.0;
for (; (i_7746 < 34.0); (i_7746 = (i_7746 + 1.0))) {
{
Value y_7747 = ({ const Value t857[] = {add(y02_7612->v, Value(0.03)), Value((num(y12_7613) - 0.1)), Value((i_7746 / 34.0))}; call(G.mix3_223, undefined, t857, uint32_t(3)); }); Value g_7748 = ({ const Value t858[] = {leafy_7608, y_7747, Value(1.0)}; call(G.span2_376, undefined, t858, uint32_t(3)); });
if (!truthy(g_7748)) {
continue;
}
double u_7749 = (0.1 + (0.8 * num(f91(Value(i_7746), 1.0, s2_7602)))); Value x_7750 = ({ const Value t859[] = {element(g_7748, 0.0), element(g_7748, 1.0), Value(u_7749)}; call(G.mix3_223, undefined, t859, uint32_t(3)); }); double w_7751 = (({ Value t860 = element(g_7748, 1.0); (num(t860) - num(element(g_7748, 0.0))); }) * 0.09); double z_7752 = (0.05 + (0.05 * num(f91(Value(i_7746), 2.0, s2_7602)))); Value l_7753 = f92(x_7750, y_7747, listed({listed({Value((num(x_7750) - (w_7751 * 0.4))), Value((num(y_7747) - (z_7752 * 0.5)))}), listed({Value((num(x_7750) - w_7751)), add(y_7747, Value((z_7752 * 0.2)))}), listed({add(x_7750, Value((w_7751 * 0.2))), add(y_7747, Value(z_7752))}), listed({add(x_7750, Value(w_7751)), add(y_7747, Value((z_7752 * 0.1)))})}), y02_7612, leafy_7608);
if ((Jmod(i_7746, 3.0) == 0.0)) {
(void)({ const Value t861 = get(out10_7604, NM(203), SITE(636)); ({ const Value t862[] = {l_7753}; invoke(t861, NM(2), SITE(637), t862, uint32_t(1)); }); });
} else {
for (Walk t863(listed({Value(0.0), Value(1.0)})); t863.next();) { Value o_7754 = t863.now();
if (((truthy(o_7754) ? u_7749 : (1.0 - u_7749)) > 0.45)) {
(void)({ const Value t864 = element(get(out10_7604, NM(204), SITE(638)), o_7754); ({ const Value t865[] = {l_7753}; invoke(t864, NM(2), SITE(639), t865, uint32_t(1)); }); });
}
}
}
}
} }
}
} else {
if (equal(kind3_7603, TX(95))) {
{
for (Walk t866((truthy(lengthOf(leafy_7608, SITE(640))) ? leafy_7608 : all6_7605)); t866.next();) { Value l_7755 = t866.now();
{
const Value t868 = listOf(({ const Value t867[] = {listed({l_7755})}; call(G.box_375, undefined, t867, uint32_t(1)); })); Value a2_7756 = element(t868, 0.0); Value b_7757 = element(t868, 1.0); Value d_7758 = element(t868, 2.0); Value e_7759 = element(t868, 3.0);
if (({ double t869 = (num(e_7759) - num(d_7758)); (t869 < ((num(b_7757) - num(a2_7756)) * 0.8)); })) {
continue;
}
double N8_7760 = 3.0;
{ double i_7761 = 1.0;
for (; (i_7761 <= N8_7760); (i_7761 = (i_7761 + 1.0))) {
{
Value x_7762 = ({ const Value t871[] = {a2_7756, b_7757, Value((i_7761 / (N8_7760 + 1.0)))}; call(G.mix3_223, undefined, t871, uint32_t(3)); }); Value g_7763 = ({ const Value t872[] = {listed({l_7755}), x_7762, Value(0.0)}; call(G.span2_376, undefined, t872, uint32_t(3)); });
if ((!truthy(g_7763) || (({ Value t873 = element(g_7763, 1.0); (num(t873) - num(element(g_7763, 0.0))); }) < 0.06))) {
continue;
}
double w_7764 = ((num(b_7757) - num(a2_7756)) * 0.035); Value v_7765 = listed({listed({Value((num(x_7762) - w_7764)), add(element(g_7763, 0.0), Value(0.005))}), listed({Value((num(x_7762) - w_7764)), Value((num(element(g_7763, 1.0)) - 0.02))}), listed({add(x_7762, Value(w_7764)), Value((num(element(g_7763, 1.0)) - 0.02))}), listed({add(x_7762, Value(w_7764)), add(element(g_7763, 0.0), Value(0.005))})});
(void)({ const Value t874 = get(out10_7604, NM(203), SITE(641)); ({ const Value t875[] = {v_7765}; invoke(t874, NM(2), SITE(642), t875, uint32_t(1)); }); });
for (Walk t876(listed({Value(0.0), Value(1.0)})); t876.next();) { Value o_7766 = t876.now();
if (({ double t877 = i_7761; (t877 == (truthy(o_7766) ? N8_7760 : 1.0)); })) {
(void)({ const Value t878 = element(get(out10_7604, NM(204), SITE(643)), o_7766); ({ const Value t879[] = {({ const Value t880 = v_7765; ({ const Value t881[] = {Value(function(w101, "", 1, {o_7766, Value(w_7764)}, 2))}; invoke(t880, NM(16), SITE(644), t881, uint32_t(1)); }); })}; invoke(t878, NM(2), SITE(645), t879, uint32_t(1)); }); });
}
}
}
} }
}
}
}
} else {
if (equal(kind3_7603, TX(89))) {
{
{ double i_7768 = 0.0;
for (; (i_7768 < 4.0); (i_7768 = (i_7768 + 1.0))) {
{
Value x_7769 = ({ const Value t883[] = {x02_7610, x12_7611, Value(({ double t884 = (0.18 + (0.2 * i_7768)); (t884 + (0.1 * num(f91(Value(i_7768), 1.0, s2_7602)))); }))}; call(G.mix3_223, undefined, t883, uint32_t(3)); }); Value y_7770 = ({ const Value t885[] = {y02_7612->v, y12_7613, Value((0.35 + (0.4 * num(f91(Value(i_7768), 2.0, s2_7602)))))}; call(G.mix3_223, undefined, t885, uint32_t(3)); }); double z_7771 = (H6_7615 * (0.16 + (0.16 * num(f91(Value(i_7768), 3.0, s2_7602))))); double t_7772 = (((num(f91(Value(i_7768), 4.0, s2_7602)) - 0.5) * W8_7614) * 0.22);
if (truthy(f89(x_7769, y_7770, y02_7612, leafy_7608))) {
(void)({ const Value t886 = get(out10_7604, NM(203), SITE(646)); ({ const Value t887[] = {f92(x_7769, y_7770, listed({listed({x_7769, add(y_7770, Value(z_7771))}), listed({add(add(x_7769, Value((t_7772 * 0.6))), Value((W8_7614 * 0.018))), add(y_7770, Value((z_7771 * 0.2)))}), listed({add(x_7769, Value(t_7772)), Value((num(y_7770) - z_7771))}), listed({Value((num(add(x_7769, Value((t_7772 * 0.4)))) - (W8_7614 * 0.012))), add(y_7770, Value((z_7771 * 0.1)))})}), y02_7612, leafy_7608)}; invoke(t886, NM(2), SITE(647), t887, uint32_t(1)); }); });
}
}
} }
for (Walk t888(listed({Value(0.0), Value(1.0)})); t888.next();) { Value o_7773 = t888.now();
{
double D9_7774 = (truthy(o_7773) ? 1.0 : (-1.0)); Value x_7775 = ({ const Value t889[] = {x02_7610, x12_7611, Value((0.5 + (D9_7774 * 0.2)))}; call(G.mix3_223, undefined, t889, uint32_t(3)); }); Value y_7776 = add(y02_7612->v, Value((H6_7615 * 0.68)));
(void)({ const Value t890 = element(get(out10_7604, NM(204), SITE(648)), o_7773); ({ const Value t891[] = {f92(x_7775, y_7776, listed({listed({Value((num(x_7775) - ((D9_7774 * W8_7614) * 0.16))), add(y_7776, Value((H6_7615 * 0.2)))}), listed({add(x_7775, Value(((D9_7774 * W8_7614) * 0.08))), add(y_7776, Value((H6_7615 * 0.13)))}), listed({add(x_7775, Value(((D9_7774 * W8_7614) * 0.2))), Value((num(y_7776) - (H6_7615 * 0.1)))}), listed({add(x_7775, Value(((D9_7774 * W8_7614) * 0.02))), Value((num(y_7776) - (H6_7615 * 0.02)))})}), y02_7612, leafy_7608)}; invoke(t890, NM(2), SITE(649), t891, uint32_t(1)); }); });
}
}
}
}
}
}
}
}
}
if (truthy(get(sh3_7601, NM(209), SITE(650)))) {
{
const Value t893 = listOf(({ const Value t892[] = {listed({get(sh3_7601, NM(209), SITE(651))})}; call(G.box_375, undefined, t892, uint32_t(1)); })); Value a2_7777 = element(t893, 0.0); Value b_7778 = element(t893, 1.0); Value d_7779 = element(t893, 2.0); Value e_7780 = element(t893, 3.0); Value foot8_7781 = ({ const Value t894 = Value(function(w102, "", 1, {}, 2)); ({ const Value t895[] = {({ const Value t896[] = {listed({get(sh3_7601, NM(209), SITE(652))}), add(d_7779, Value(((num(e_7780) - num(d_7779)) * 0.15))), Value(1.0)}; call(G.span2_376, undefined, t896, uint32_t(3)); })}; call(t894, undefined, t895, uint32_t(1)); }); });
{ double i_7783 = 0.0;
for (; (i_7783 < 6.0); (i_7783 = (i_7783 + 1.0))) {
{
Value y_7784 = ({ const Value t898[] = {d_7779, e_7780, Value((({ double t899 = i_7783; (t899 + (0.5 * num(f91(Value(i_7783), 40.0, s2_7602)))); }) / 6.0))}; call(G.mix3_223, undefined, t898, uint32_t(3)); }); Value g_7785 = ({ const Value t900[] = {listed({get(sh3_7601, NM(209), SITE(653))}), y_7784, Value(1.0)}; call(G.span2_376, undefined, t900, uint32_t(3)); }); Value g2_7786 = ({ const Value t901[] = {listed({get(sh3_7601, NM(209), SITE(654))}), Value(({ double t902 = (num(e_7780) - 0.001); Jmin(t902, num(add(y_7784, Value(((num(e_7780) - num(d_7779)) * 0.14))))); })), Value(1.0)}; call(G.span2_376, undefined, t901, uint32_t(3)); });
if ((!truthy(g_7785) || !truthy(g2_7786))) {
continue;
}
if ((({ double t904 = ({ Value t903 = element(g_7785, 1.0); (num(t903) - num(element(g_7785, 0.0))); }); (t904 > (1.5 * num(foot8_7781))); }) || ({ double t906 = ({ Value t905 = element(g2_7786, 1.0); (num(t905) - num(element(g2_7786, 0.0))); }); (t906 > (1.5 * num(foot8_7781))); }))) {
continue;
}
double u_7787 = (0.2 + (0.6 * num(f91(Value(i_7783), 41.0, s2_7602)))); double w_7788 = (({ Value t907 = element(g_7785, 1.0); (num(t907) - num(element(g_7785, 0.0))); }) * 0.1);
(void)({ const Value t908 = get(out10_7604, NM(207), SITE(655)); ({ const Value t909[] = {listed({listed({Value((num(({ const Value t910[] = {element(g_7785, 0.0), element(g_7785, 1.0), Value(u_7787)}; call(G.mix3_223, undefined, t910, uint32_t(3)); })) - w_7788)), y_7784}), listed({({ const Value t911[] = {element(g2_7786, 0.0), element(g2_7786, 1.0), Value(u_7787)}; call(G.mix3_223, undefined, t911, uint32_t(3)); }), add(y_7784, Value(((num(e_7780) - num(d_7779)) * 0.14)))}), listed({add(({ const Value t912[] = {element(g_7785, 0.0), element(g_7785, 1.0), Value(u_7787)}; call(G.mix3_223, undefined, t912, uint32_t(3)); }), Value(w_7788)), y_7784})})}; invoke(t908, NM(2), SITE(656), t909, uint32_t(1)); }); });
}
} }
(void)({ a2_7777; undefined; });
(void)({ b_7778; undefined; });
}
}
return out10_7604;
}
// function 10382
Value w123(const Call& c) { (void)c; Value self = c.self;  Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; const Value k_7911 = c.fn->held_()[2];   
(void)(M7_7795->v = null);
return ({ const Value t1165 = element(own8_7794, k_7911); ({ const Value t1166[] = {self, argumentsOf(c)}; invoke(t1165, NM(227), SITE(775), t1166, uint32_t(2)); }); });
}
// function 16883
Value w271(const Call& c) { (void)c;     Value R3_9224 = c[0]; 
return Value((truthy(get(R3_9224, NM(374), SITE(2430))) ? 1.0 : 0.0));
}
// function 19347
Value w344(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const Value e_9734 = c.fn->held_()[1]; const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9736 = c[0]; 
return Value(std::fabs(num(element(f318(add(e_9734, u_9736), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// function 19371
Value w347(const Call& c) { (void)c;   const Value high4_9525 = c.fn->held_()[0]; const double y_9743 = num(c.fn->held_()[1]); const Value humps_9523 = c.fn->held_()[2]; const double m3_9514 = num(c.fn->held_()[3]); const Value X_9512 = c.fn->held_()[4]; const Value E2_9520 = c.fn->held_()[5]; const Value H6_9518 = c.fn->held_()[6]; const Value G16_9519 = c.fn->held_()[7];  Value u_9745 = c[0]; 
return Value(std::fabs(num(element(f318(add(Value(y_9743), u_9745), humps_9523, m3_9514, X_9512, E2_9520, H6_9518, G16_9519), 1.0))));
}
// function 25089
Value w524(const Call& c) { (void)c;     Value q2_10865 = c[0]; 
return q2_10865;
}
// ln 25585
Value f556(Value p_11004, double W8_11005, Value col_11006, Value line8_10984, Value c2_10980, Value w_10981) { Globals& G = *now_; if (missing(col_11006)) col_11006 = line8_10984; 
(void)({ const Value t7728 = col_11006; set(c2_10980, NM(158), t7728, SITE(5286)); t7728; });
(void)({ const Value t7730 = ({ const Value t7729[] = {Value(W8_11005), w_10981}; call(G.max2_849, undefined, t7729, uint32_t(2)); }); set(c2_10980, NM(162), t7730, SITE(5287)); t7730; });
(void)({ const Value t7731 = c2_10980; invoke(t7731, NM(159), SITE(5288), nullptr, uint32_t(0)); });
(void)({ const Value t7732 = p_11004; ({ const Value t7733[] = {Value(function(w557, "", 2, {c2_10980}, 2))}; invoke(t7732, NM(21), SITE(5289), t7733, uint32_t(1)); }); });
(void)({ const Value t7734 = c2_10980; invoke(t7734, NM(163), SITE(5290), nullptr, uint32_t(0)); });
return undefined;
}
// loot 25761
Value w596(const Call& c) { (void)c;   const Value disc_10987 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value tint4_10983 = c.fn->held_()[3]; const Value line8_10984 = c.fn->held_()[4]; const Value c2_10980 = c.fn->held_()[5]; const Value w_10981 = c.fn->held_()[6];   
(void)({ const Value t7933[] = {add(x_10991, Value(0.04)), Value((num(y_10992) - 0.2)), Value(0.17), ({ const Value t7934[] = {TX(377)}; call(tint4_10983, undefined, t7934, uint32_t(1)); })}; call(disc_10987, undefined, t7933, uint32_t(4)); });
(void)({ Value t7936 = listed({listed({add(x_10991, Value(0.02)), Value((num(y_10992) - 0.04))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.02))})}); f556(t7936, 0.05, ({ const Value t7935[] = {TX(377)}; call(tint4_10983, undefined, t7935, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
return undefined;
}
// hands2 28053
Value f716(double f3_11717, Box* c2_11642, Value paws_11670, Value K_11649, Value hand7_11661) { Globals& G = *now_; 
(void)({ const Value t10811 = c2_11642->v; invoke(t10811, NM(159), SITE(6936), nullptr, uint32_t(0)); });
(void)({ Value t10812 = c2_11642->v; Value t10813 = element(element(paws_11670, f3_11717), 0.0); f652(t10812, t10813, listed({Value(0.018), Value(0.019), Value(0.01)})); });
(void)({ Value t10814 = c2_11642->v; Value t10815 = element(element(paws_11670, f3_11717), 1.0); f652(t10814, t10815, listed({Value(0.016), Value(0.018), Value(0.009)})); });
(void)({ const Value t10816 = K_11649; ({ const Value t10817[] = {(truthy(f3_11717) ? ({ const Value t10818[] = {hand7_11661, TX(456), Value(0.34)}; call(G.blend3_882, undefined, t10818, uint32_t(3)); }) : hand7_11661)}; invoke(t10816, NM(161), SITE(6937), t10817, uint32_t(1)); }); });
return undefined;
}
// function 31029
Value w877(const Call& c) { (void)c;   const Value css12_12714 = c.fn->held_()[0]; const Value n3_12720 = c.fn->held_()[1];  Value t13427 = c[0]; if (t13427.undef()) t13427 = Value(1.0); Value a2_12721 = t13427; 
return ({ const Value t13428[] = {listed({Value(255.0), Value(196.0), Value(122.0)}), Value(((0.16 + (0.74 * num(n3_12720))) * num(a2_12721)))}; call(css12_12714, undefined, t13428, uint32_t(2)); });
}
// function 31840
Value w967(const Call& c) { (void)c;   const Value S37_13005 = c.fn->held_()[0];  Value b_13008 = c[0]; Value i_13009 = c[1]; 
return ({ const Value t14804 = b_13008; ({ const Value t14805[] = {({ Value t14806 = add(get(S37_13005, NM(7), SITE(9417)), Value(0.8)); add(t14806, Value((num(i_13009) * 0.7))); }), get(S37_13005, NM(108), SITE(9418))}; invoke(t14804, NM(918), SITE(9419), t14805, uint32_t(2)); }); });
}
// function 31858
Value w973(const Call& c) { (void)c;     Value b_13018 = c[0]; 
return Value(({ const double t14852 = (-1.0); set(b_13018, NM(114), Value(t14852), SITE(9445)); t14852; }));
}
// function 31996
Value w990(const Call& c) { (void)c;   const Value S37_13048 = c.fn->held_()[0];  Value a2_13055 = c[0]; 
const Value t15116 = listOf(f989(S37_13048)); Value p_13056 = element(t15116, 0.0); Value q2_13057 = element(t15116, 1.0);
return ({ const Value t15117 = a2_13055; ({ const Value t15118[] = {p_13056, ({ const Value t15119 = S37_13048; ({ const Value t15120[] = {Value(5.0), Value(10.0)}; invoke(t15119, NM(115), SITE(9640), t15120, uint32_t(2)); }); }), made(SHAPE(104), {q2_13057})}; invoke(t15117, NM(922), SITE(9641), t15118, uint32_t(3)); }); });
}
// n 32368
Value w1053(const Call& c) { (void)c;     Value S37_13185 = c[0]; 
return ({ const Value t15922 = S37_13185; ({ const Value t15923[] = {Value(3.0), Value(4.0), Value(6.0)}; invoke(t15922, NM(919), SITE(10214), t15923, uint32_t(3)); }); });
}
// function 32542
static Sleeper g1088(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13253 = c[0]; 
const Value t16362 = listOf(({ const Value t16359[] = {S37_13253, ({ const Value t16360 = S37_13253; ({ const Value t16361[] = {TX(39), TX(886), TX(672)}; invoke(t16360, NM(919), SITE(10485), t16361, uint32_t(3)); }); }), Value(2.0)}; call(G.group_1109, undefined, t16359, uint32_t(3)); })); Value a2_13254 = element(t16362, 0.0); Value b_13255 = element(t16362, 1.0);
(void)(co_await Each{({ const Value t16363 = S37_13253; ({ const Value t16364[] = {({ const Value t16365 = a2_13254; ({ const Value t16366[] = {add(get(S37_13253, NM(7), SITE(10486)), Value(0.5)), get(S37_13253, NM(108), SITE(10487))}; invoke(t16365, NM(918), SITE(10488), t16366, uint32_t(2)); }); }), ({ const Value t16367 = b_13255; ({ const Value t16368[] = {Value((num(get(S37_13253, NM(7), SITE(10489))) - 0.5)), get(S37_13253, NM(108), SITE(10490))}; invoke(t16367, NM(918), SITE(10491), t16368, uint32_t(2)); }); })}; invoke(t16363, NM(270), SITE(10492), t16364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16369 = a2_13254; ({ const Value t16370[] = {TX(470), Value(2.4)}; invoke(t16369, NM(922), SITE(10493), t16370, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16371 = S37_13253; ({ const Value t16372[] = {({ const Value t16373 = a2_13254; ({ const Value t16374[] = {TX(620), Value(5.0)}; invoke(t16373, NM(922), SITE(10494), t16374, uint32_t(2)); }); }), ({ const Value t16375 = b_13255; ({ const Value t16376[] = {TX(60), Value(5.0)}; invoke(t16375, NM(922), SITE(10495), t16376, uint32_t(2)); }); })}; invoke(t16371, NM(270), SITE(10496), t16372, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16377 = S37_13253; ({ const Value t16378[] = {({ const Value t16379 = a2_13254; ({ const Value t16380[] = {TX(60), Value(2.0)}; invoke(t16379, NM(922), SITE(10497), t16380, uint32_t(2)); }); }), ({ const Value t16381 = b_13255; ({ const Value t16382[] = {TX(908), Value(1.7)}; invoke(t16381, NM(922), SITE(10498), t16382, uint32_t(2)); }); })}; invoke(t16377, NM(270), SITE(10499), t16378, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16383[] = {S37_13253, a2_13254, b_13255, Value(10.0)}; call(G.chat_6079, undefined, t16383, uint32_t(4)); })});
(void)(co_await Each{({ const Value t16384 = S37_13253; ({ const Value t16385[] = {({ const Value t16386 = a2_13254; ({ const Value t16387[] = {Value(1.0)}; invoke(t16386, NM(924), SITE(10500), t16387, uint32_t(1)); }); }), ({ const Value t16388 = b_13255; ({ const Value t16389[] = {Value(1.0)}; invoke(t16388, NM(924), SITE(10501), t16389, uint32_t(1)); }); })}; invoke(t16384, NM(270), SITE(10502), t16385, uint32_t(2)); }); })});
co_return undefined;
}
Value w1088(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1088(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32648
static Sleeper g1100(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value c2_13280 = c.fn->held_()[0]; const Value v_13282 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t16533 = c2_13280; ({ const Value t16534[] = {Value((num(get(v_13282, NM(7), SITE(10602))) - 1.2)), get(v_13282, NM(84), SITE(10603)), made(SHAPE(181), {Value(1.1)})}; invoke(t16533, NM(918), SITE(10604), t16534, uint32_t(3)); }); })});
co_return undefined;
}
Value w1100(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1100(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33059
static Sleeper g1150(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13397 = c.fn->held_()[0]; const Value l_13399 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t17510 = S37_13397; ({ const Value t17511[] = {Value(1.4)}; invoke(t17510, NM(856), SITE(11252), t17511, uint32_t(1)); }); })});
(void)({ const Value t17512 = l_13399; ({ const Value t17513[] = {Value(function(w1151, "", 1, {}, 2))}; invoke(t17512, NM(21), SITE(11253), t17513, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17514 = S37_13397; ({ Arr* t17515 = array(1); spread(t17515, ({ const Value t17516 = l_13399; ({ const Value t17517[] = {Value(function(w1152, "", 1, {S37_13397}, 2))}; invoke(t17516, NM(16), SITE(11254), t17517, uint32_t(1)); }); })); const Value t17515r = invoke(t17514, NM(270), SITE(11255), t17515->a, uint32_t(t17515->n)); keep(t17515); t17515r; }); })});
(void)({ const Value t17518 = l_13399; ({ const Value t17519[] = {Value(function(w1153, "", 1, {}, 2))}; invoke(t17518, NM(21), SITE(11256), t17519, uint32_t(1)); }); });
co_return undefined;
}
Value w1150(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1150(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33472
Value w1187(const Call& c) { (void)c;   const Value S37_13491 = c.fn->held_()[0]; const Value s2_13492 = c.fn->held_()[1];  Value a2_13500 = c[0]; 
return (({ Value t18392 = get(get(S37_13491, NM(929), SITE(11852)), NM(861), SITE(11853)); !equal(t18392, ({ 0.0; undefined; })); }) ? ({ const Value t18388 = a2_13500; ({ const Value t18389[] = {made(SHAPE(191), {Value(true)})}; invoke(t18388, NM(447), SITE(11850), t18389, uint32_t(1)); }); }) : ({ const Value t18390 = a2_13500; ({ const Value t18391[] = {s2_13492, made(SHAPE(191), {Value(true)})}; invoke(t18390, NM(924), SITE(11851), t18391, uint32_t(2)); }); }));
}
// function 33792
static Sleeper g1230(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13567 = c.fn->held_()[0]; const Value k_13569 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18994 = S37_13567; ({ const Value t18995[] = {Value(1.6)}; invoke(t18994, NM(856), SITE(12312), t18995, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18996 = k_13569; ({ const Value t18997[] = {Value(1.0), made(SHAPE(181), {Value(1.2)})}; invoke(t18996, NM(924), SITE(12313), t18997, uint32_t(2)); }); })});
co_return undefined;
}
Value w1230(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1230(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34359
static Sleeper g1301(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13763 = c[0]; 
Value a2_13764 = ({ const Value t20138 = S37_13763; ({ const Value t20139[] = {({ const Value t20140 = S37_13763; ({ const Value t20141[] = {TX(39), TX(671), TX(886)}; invoke(t20140, NM(919), SITE(13011), t20141, uint32_t(3)); }); }), ({ const Value t20142 = S37_13763; ({ const Value t20143[] = {TX(12), TX(9)}; invoke(t20142, NM(919), SITE(13012), t20143, uint32_t(2)); }); })}; invoke(t20138, NM(920), SITE(13013), t20139, uint32_t(2)); }); });
(void)({ const Value t20144 = ({ 0.0; undefined; }); set(a2_13764, NM(57), t20144, SITE(13014)); t20144; });
(void)({ const Value t20145 = TX(1228); set(a2_13764, NM(654), t20145, SITE(13015)); t20145; });
(void)(co_await Each{({ const Value t20146 = a2_13764; ({ const Value t20147[] = {get(S37_13763, NM(7), SITE(13016)), get(S37_13763, NM(108), SITE(13017))}; invoke(t20146, NM(918), SITE(13018), t20147, uint32_t(2)); }); })});
Value e_13765 = ({ const Value t20148 = S37_13763; ({ const Value t20149[] = {TX(1229), add(get(S37_13763, NM(7), SITE(13019)), Value(0.75)), Value((num(get(S37_13763, NM(108), SITE(13020))) - 0.04)), made(SHAPE(258), {TX(2)})}; invoke(t20148, NM(927), SITE(13021), t20149, uint32_t(4)); }); }); Value s2_13766 = ({ const Value t20150 = S37_13763; ({ const Value t20151[] = {TX(1044), get(S37_13763, NM(7), SITE(13022)), add(get(S37_13763, NM(108), SITE(13023)), Value(0.03))}; invoke(t20150, NM(927), SITE(13024), t20151, uint32_t(3)); }); });
(void)({ const double t20152 = 1.0; set(a2_13764, NM(114), Value(t20152), SITE(13025)); t20152; });
(void)({ const Value t20153 = TX(866); set(a2_13764, NM(458), t20153, SITE(13026)); t20153; });
Value o_13767 = (truthy(({ const Value t20156 = S37_13763; ({ const Value t20157[] = {Value(0.6)}; invoke(t20156, NM(221), SITE(13028), t20157, uint32_t(1)); }); })) ? ({ const Value t20154 = S37_13763; ({ const Value t20155[] = {TX(684), TX(12)}; invoke(t20154, NM(920), SITE(13027), t20155, uint32_t(2)); }); }) : null);
if (truthy(o_13767)) {
(void)({ const Value t20158 = S37_13763; ({ const Value t20159[] = {({ const Value t20160 = Value(function(w1302, "", 0, {S37_13763, o_13767}, 0)); call(t20160, undefined, nullptr, uint32_t(0)); })}; invoke(t20158, NM(317), SITE(13029), t20159, uint32_t(1)); }); });
}
{ double i_13768 = 0.0;
for (; (i_13768 < 6.0); (i_13768 = (i_13768 + 1.0))) {
{
(void)(co_await Each{({ const Value t20162 = a2_13764; ({ const Value t20163[] = {TX(1010), ({ const Value t20164 = S37_13763; ({ const Value t20165[] = {Value(5.0), Value(8.0)}; invoke(t20164, NM(115), SITE(13030), t20165, uint32_t(2)); }); }), made(SHAPE(104), {TX(934)})}; invoke(t20162, NM(922), SITE(13031), t20163, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20166 = a2_13764; ({ const Value t20167[] = {TX(866), ({ const Value t20168 = S37_13763; ({ const Value t20169[] = {Value(2.0), Value(4.0)}; invoke(t20168, NM(115), SITE(13032), t20169, uint32_t(2)); }); })}; invoke(t20166, NM(922), SITE(13033), t20167, uint32_t(2)); }); })});
}
} }
(void)({ const double t20170 = 0.0; set(a2_13764, NM(458), Value(t20170), SITE(13034)); t20170; });
(void)(co_await Each{({ const Value t20171 = a2_13764; ({ const Value t20172[] = {TX(762), Value(3.0)}; invoke(t20171, NM(922), SITE(13035), t20172, uint32_t(2)); }); })});
(void)({ const bool t20174 = ({ const bool t20173 = true; set(s2_13766, NM(928), Value(t20173), SITE(13036)); t20173; }); set(e_13765, NM(928), Value(t20174), SITE(13037)); t20174; });
(void)(co_await Each{({ const Value t20175 = a2_13764; invoke(t20175, NM(924), SITE(13038), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w1301(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1301(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34443
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13781 = c[0]; 
Value T4_13782 = ({ const Value t20304 = get(S37_13781, NM(873), SITE(13130)); ({ const Value t20305[] = {S37_13781, get(S37_13781, NM(7), SITE(13131))}; invoke(t20304, NM(959), SITE(13132), t20305, uint32_t(2)); }); });
if (!truthy(T4_13782)) {
co_return undefined;
}
Value L3_13783 = get(get(S37_13781, NM(939), SITE(13133)), NM(78), SITE(13134)); Value k_13784 = (equal(L3_13783, TX(53)) ? TX(1149) : (equal(L3_13783, TX(70)) ? TX(1037) : (equal(L3_13783, TX(33)) ? TX(1135) : (equal(L3_13783, TX(34)) ? TX(776) : TX(459))))); const Value t20307 = listOf(({ const Value t20306[] = {T4_13782}; call(G.seats_1115, undefined, t20306, uint32_t(1)); })); Value p_13785 = element(t20307, 0.0); Value q2_13786 = element(t20307, 1.0); Value a2_13787 = ({ const Value t20308 = S37_13781; ({ const Value t20309[] = {({ const Value t20310 = S37_13781; ({ const Value t20311[] = {TX(672), TX(886)}; invoke(t20310, NM(919), SITE(13135), t20311, uint32_t(2)); }); }), TX(12)}; invoke(t20308, NM(920), SITE(13136), t20309, uint32_t(2)); }); }); Value b_13788 = ({ const Value t20312 = S37_13781; ({ const Value t20313[] = {TX(886), TX(12)}; invoke(t20312, NM(920), SITE(13137), t20313, uint32_t(2)); }); });
(void)({ const Value t20314 = b_13788; const Value t20316 = get(t20314, NM(7), SITE(13138)); const double t20317 = (num(t20316) - 0.9); set(t20314, NM(7), Value(t20317), SITE(13139)); t20317; });
(void)(co_await Each{({ const Value t20318 = S37_13781; ({ const Value t20319[] = {({ const Value t20320 = a2_13787; ({ const Value t20321[] = {element(p_13785, 0.0), element(p_13785, 1.0)}; invoke(t20320, NM(918), SITE(13140), t20321, uint32_t(2)); }); }), ({ const Value t20322 = b_13788; ({ const Value t20323[] = {element(q2_13786, 0.0), element(q2_13786, 1.0)}; invoke(t20322, NM(918), SITE(13141), t20323, uint32_t(2)); }); })}; invoke(t20318, NM(270), SITE(13142), t20319, uint32_t(2)); }); })});
(void)({ const Value t20324 = element(p_13785, 2.0); set(a2_13787, NM(114), t20324, SITE(13143)); t20324; });
(void)({ const Value t20325 = element(q2_13786, 2.0); set(b_13788, NM(114), t20325, SITE(13144)); t20325; });
(void)({ const Value t20329 = ({ const Value t20328 = ({ const Value t20327 = ({ const Value t20326 = TX(1166); set(b_13788, NM(113), t20326, SITE(13145)); t20326; }); set(b_13788, NM(458), t20327, SITE(13146)); t20327; }); set(a2_13787, NM(113), t20328, SITE(13147)); t20328; }); set(a2_13787, NM(458), t20329, SITE(13148)); t20329; });
Value f3_13789 = ({ const Value t20330 = S37_13781; ({ const Value t20331[] = {TX(321), get(T4_13782, NM(7), SITE(13149)), Value((G.TZ_1084 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1167)})}; invoke(t20330, NM(927), SITE(13150), t20331, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20332 = S37_13781; ({ const Value t20333[] = {({ const Value t20334 = a2_13787; ({ const Value t20335[] = {TX(1166), Value(9.0), made(SHAPE(107), {TX(676), TX(1167)})}; invoke(t20334, NM(922), SITE(13151), t20335, uint32_t(3)); }); }), ({ const Value t20336 = b_13788; ({ const Value t20337[] = {TX(1010), Value(9.0)}; invoke(t20336, NM(922), SITE(13152), t20337, uint32_t(2)); }); })}; invoke(t20332, NM(270), SITE(13153), t20333, uint32_t(2)); }); })});
Value d_13790 = ({ const Value t20338 = S37_13781; ({ const Value t20339[] = {k_13784, null, made(SHAPE(197), {Value(Jmin(40.0, num(add(element(get(S37_13781, NM(322), SITE(13154)), 1.0), Value(2.0))))), get(G.Z_1127, NM(533), SITE(13155))})}; invoke(t20338, NM(921), SITE(13156), t20339, uint32_t(3)); }); });
(void)({ const double t20340 = (-1.0); set(d_13790, NM(114), Value(t20340), SITE(13157)); t20340; });
(void)(co_await Each{({ const Value t20341 = d_13790; ({ const Value t20342[] = {add(get(T4_13782, NM(7), SITE(13158)), Value(3.0)), get(G.Z_1127, NM(533), SITE(13159)), made(SHAPE(181), {Value(1.2)})}; invoke(t20341, NM(918), SITE(13160), t20342, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20343 = S37_13781; ({ const Value t20344[] = {Value(1.6)}; invoke(t20343, NM(856), SITE(13161), t20344, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20345 = d_13790; ({ const Value t20346[] = {add(get(T4_13782, NM(7), SITE(13162)), Value(0.5)), Value((G.TZ_1084 + 0.35)), made(SHAPE(181), {Value(3.4)})}; invoke(t20345, NM(918), SITE(13163), t20346, uint32_t(3)); }); })});
(void)({ const bool t20347 = true; set(f3_13789, NM(928), Value(t20347), SITE(13164)); t20347; });
(void)({ const double t20348 = 0.4; set(d_13790, NM(761), Value(t20348), SITE(13165)); t20348; });
(void)({ const Value t20349 = S37_13781; ({ const Value t20350[] = {TX(986), Value((-18.0)), b_13788}; invoke(t20349, NM(902), SITE(13166), t20350, uint32_t(3)); }); });
(void)({ const double t20351 = 0.0; set(a2_13787, NM(458), Value(t20351), SITE(13167)); t20351; });
(void)({ const Value t20352 = TX(866); set(b_13788, NM(458), t20352, SITE(13168)); t20352; });
(void)({ const Value t20353 = S37_13781; ({ const Value t20354[] = {({ const Value t20355 = b_13788; ({ const Value t20356[] = {TX(1010), Value(3.0)}; invoke(t20355, NM(922), SITE(13169), t20356, uint32_t(2)); }); })}; invoke(t20353, NM(317), SITE(13170), t20354, uint32_t(1)); }); });
(void)({ const Value t20357 = S37_13781; ({ const Value t20358[] = {({ const Value t20359 = d_13790; ({ const Value t20360[] = {Value(1.0), made(SHAPE(181), {Value(5.0)})}; invoke(t20359, NM(924), SITE(13171), t20360, uint32_t(2)); }); })}; invoke(t20357, NM(317), SITE(13172), t20358, uint32_t(1)); }); });
(void)({ const Value t20361 = a2_13787; ({ const Value t20362[] = {TX(1053), Value((-16.0))}; invoke(t20361, NM(967), SITE(13173), t20362, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20363 = a2_13787; ({ const Value t20364[] = {add(get(T4_13782, NM(7), SITE(13174)), Value(4.0)), Value(24.4), made(SHAPE(191), {Value(true)})}; invoke(t20363, NM(918), SITE(13175), t20364, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20365 = a2_13787; ({ const Value t20366[] = {TX(923), Value(2.0)}; invoke(t20365, NM(922), SITE(13176), t20366, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20367 = a2_13787; ({ const Value t20368[] = {TX(762), Value(2.0)}; invoke(t20367, NM(922), SITE(13177), t20368, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20369 = a2_13787; ({ const Value t20370[] = {Value((num(get(T4_13782, NM(7), SITE(13178))) - 1.4)), Value(24.3)}; invoke(t20369, NM(918), SITE(13179), t20370, uint32_t(2)); }); })});
(void)({ const Value t20371 = S37_13781; ({ const Value t20372[] = {TX(1034), Value((-20.0)), b_13788}; invoke(t20371, NM(902), SITE(13180), t20372, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20373 = S37_13781; ({ const Value t20374[] = {({ const Value t20375 = b_13788; ({ const Value t20376[] = {TX(1010), Value(3.0)}; invoke(t20375, NM(922), SITE(13181), t20376, uint32_t(2)); }); }), ({ const Value t20377 = a2_13787; ({ const Value t20378[] = {TX(792), Value(3.0)}; invoke(t20377, NM(922), SITE(13182), t20378, uint32_t(2)); }); })}; invoke(t20373, NM(270), SITE(13183), t20374, uint32_t(2)); }); })});
(void)({ const double t20379 = 0.0; set(b_13788, NM(458), Value(t20379), SITE(13184)); t20379; });
(void)({ const Value t20380 = TX(61); set(b_13788, NM(113), t20380, SITE(13185)); t20380; });
(void)(co_await Each{({ const Value t20381 = S37_13781; ({ const Value t20382[] = {({ const Value t20383 = a2_13787; ({ const Value t20384[] = {Value((-1.0))}; invoke(t20383, NM(924), SITE(13186), t20384, uint32_t(1)); }); }), ({ const Value t20385 = b_13788; ({ const Value t20386[] = {Value((-1.0))}; invoke(t20385, NM(924), SITE(13187), t20386, uint32_t(1)); }); })}; invoke(t20381, NM(270), SITE(13188), t20382, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34478
Value w1308(const Call& c) { (void)c;   const Value S37_13791 = c.fn->held_()[0];  Value __13795 = c[0]; Value i_13796 = c[1]; 
Value a2_13797 = ({ const Value t20421 = S37_13791; ({ const Value t20422[] = {({ const Value t20423 = S37_13791; ({ const Value t20424[] = {TX(39), TX(671), TX(886), TX(672)}; invoke(t20423, NM(919), SITE(13210), t20424, uint32_t(4)); }); }), TX(12)}; invoke(t20421, NM(920), SITE(13211), t20422, uint32_t(2)); }); });
(void)({ const Value t20425 = a2_13797; const Value t20427 = get(t20425, NM(7), SITE(13212)); const double t20428 = (num(t20427) - (num(i_13796) * 0.8)); set(t20425, NM(7), Value(t20428), SITE(13213)); t20428; });
(void)({ const Value t20429 = TX(1234); set(a2_13797, NM(130), t20429, SITE(13214)); t20429; });
(void)({ const double t20431 = ({ double t20430 = (num(get(S37_13791, NM(7), SITE(13215))) - 1.8); (t20430 + (num(i_13796) * 0.85)); }); set(a2_13797, NM(504), Value(t20431), SITE(13216)); t20431; });
return a2_13797;
}
// function 34555
Value w1320(const Call& c) { (void)c;   const Value S37_13810 = c.fn->held_()[0];  Value a2_13818 = c[0]; Value i_13819 = c[1]; 
return ({ const Value t20561 = Value(function(w1321, "", 0, {a2_13818, S37_13810, i_13819}, 0)); call(t20561, undefined, nullptr, uint32_t(0)); });
}
// function 34777
static Sleeper g1337(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13904 = c[0]; 
Value a2_13905 = ({ const Value t21004 = S37_13904; ({ const Value t21005[] = {TX(684), ({ const Value t21006 = S37_13904; ({ const Value t21007[] = {TX(12), TX(9)}; invoke(t21006, NM(919), SITE(13584), t21007, uint32_t(2)); }); })}; invoke(t21004, NM(920), SITE(13585), t21005, uint32_t(2)); }); });
(void)({ const Value t21008 = ({ 0.0; undefined; }); set(a2_13905, NM(57), t21008, SITE(13586)); t21008; });
(void)(co_await Each{({ const Value t21009 = a2_13905; ({ const Value t21010[] = {({ Value t21013 = get(G.WC_1085, NM(861), SITE(13587)); add(t21013, Value((num(({ const Value t21011 = S37_13904; ({ const Value t21012[] = {Value((-1.0)), Value(1.0)}; invoke(t21011, NM(919), SITE(13588), t21012, uint32_t(2)); }); })) * 2.0))); }), Value(24.2), G.slow2_1121}; invoke(t21009, NM(918), SITE(13589), t21010, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t21014[] = {S37_13904, a2_13905}; call(G.toilet_6068, undefined, t21014, uint32_t(2)); })});
if (truthy(({ const Value t21015 = S37_13904; ({ const Value t21016[] = {Value(0.4)}; invoke(t21015, NM(221), SITE(13590), t21016, uint32_t(1)); }); }))) {
(void)(co_await Each{({ const Value t21017 = a2_13905; ({ const Value t21018[] = {TX(730), Value(3.0)}; invoke(t21017, NM(922), SITE(13591), t21018, uint32_t(2)); }); })});
}
(void)(co_await Each{({ const Value t21019 = a2_13905; ({ const Value t21020[] = {Value(0.0), G.slow2_1121}; invoke(t21019, NM(924), SITE(13592), t21020, uint32_t(2)); }); })});
co_return undefined;
}
Value w1337(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1337(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34798
static Sleeper g1342(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13911 = c[0]; 
Value a2_13912 = ({ const Value t21054 = S37_13911; ({ const Value t21055[] = {({ const Value t21056 = S37_13911; ({ const Value t21057[] = {TX(672), TX(886), TX(679), TX(718)}; invoke(t21056, NM(919), SITE(13612), t21057, uint32_t(4)); }); }), ({ const Value t21058 = S37_13911; ({ const Value t21059[] = {TX(12), TX(9)}; invoke(t21058, NM(919), SITE(13613), t21059, uint32_t(2)); }); })}; invoke(t21054, NM(920), SITE(13614), t21055, uint32_t(2)); }); }); Value k_13913 = (truthy(({ const Value t21062 = S37_13911; ({ const Value t21063[] = {Value(0.4)}; invoke(t21062, NM(221), SITE(13616), t21063, uint32_t(1)); }); })) ? ({ const Value t21060 = S37_13911; ({ const Value t21061[] = {TX(944), TX(12)}; invoke(t21060, NM(920), SITE(13615), t21061, uint32_t(2)); }); }) : null);
(void)({ const Value t21064 = ({ 0.0; undefined; }); set(a2_13912, NM(57), t21064, SITE(13617)); t21064; });
if (truthy(k_13913)) {
{
(void)({ const Value t21065 = ({ 0.0; undefined; }); set(k_13913, NM(57), t21065, SITE(13618)); t21065; });
(void)({ const Value t21066 = S37_13911; ({ const Value t21067[] = {({ const Value t21068 = k_13913; ({ const Value t21069[] = {add(get(G.WC_1085, NM(96), SITE(13619)), Value(2.2)), Value(23.9), G.slow2_1121}; invoke(t21068, NM(918), SITE(13620), t21069, uint32_t(3)); }); })}; invoke(t21066, NM(317), SITE(13621), t21067, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21070 = a2_13912; ({ const Value t21071[] = {add(get(G.WC_1085, NM(96), SITE(13622)), Value(1.25)), Value(24.2), G.slow2_1121}; invoke(t21070, NM(918), SITE(13623), t21071, uint32_t(3)); }); })});
(void)({ const double t21072 = (-1.0); set(a2_13912, NM(114), Value(t21072), SITE(13624)); t21072; });
(void)(co_await Each{({ const Value t21073 = a2_13912; ({ const Value t21074[] = {TX(180), Value(2.0)}; invoke(t21073, NM(922), SITE(13625), t21074, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t21075 = a2_13912; ({ const Value t21076[] = {TX(919), ({ const Value t21077 = S37_13911; ({ const Value t21078[] = {Value(6.0), Value(10.0)}; invoke(t21077, NM(115), SITE(13626), t21078, uint32_t(2)); }); })}; invoke(t21075, NM(922), SITE(13627), t21076, uint32_t(2)); }); })});
(void)({ const Value t21079 = S37_13911; ({ const Value t21080[] = {TX(1130), Value((-22.0)), a2_13912}; invoke(t21079, NM(902), SITE(13628), t21080, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21081 = a2_13912; ({ const Value t21082[] = {TX(816), Value(1.4)}; invoke(t21081, NM(922), SITE(13629), t21082, uint32_t(2)); }); })});
if (truthy(k_13913)) {
{
(void)(co_await Each{({ const Value t21083 = k_13913; ({ const Value t21084[] = {add(get(G.WC_1085, NM(96), SITE(13630)), Value(1.6)), Value(24.1), G.slow2_1121}; invoke(t21083, NM(918), SITE(13631), t21084, uint32_t(3)); }); })});
(void)({ const double t21085 = (-1.0); set(k_13913, NM(114), Value(t21085), SITE(13632)); t21085; });
(void)(co_await Each{({ const Value t21086 = S37_13911; ({ const Value t21087[] = {({ const Value t21088 = a2_13912; ({ const Value t21089[] = {TX(788), Value(5.0), made(SHAPE(183), {Value(1.0)})}; invoke(t21088, NM(922), SITE(13633), t21089, uint32_t(3)); }); }), ({ const Value t21090 = k_13913; ({ const Value t21091[] = {TX(60), Value(5.0)}; invoke(t21090, NM(922), SITE(13634), t21091, uint32_t(2)); }); })}; invoke(t21086, NM(270), SITE(13635), t21087, uint32_t(2)); }); })});
(void)({ const Value t21092 = S37_13911; ({ const Value t21093[] = {TX(1130), Value((-22.0)), k_13913}; invoke(t21092, NM(902), SITE(13636), t21093, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21094 = k_13913; ({ const Value t21095[] = {TX(950), Value(1.4)}; invoke(t21094, NM(922), SITE(13637), t21095, uint32_t(2)); }); })});
(void)({ const Value t21096 = S37_13911; ({ const Value t21097[] = {({ const Value t21098 = k_13913; ({ const Value t21099[] = {Value(1.0), G.slow2_1121}; invoke(t21098, NM(924), SITE(13638), t21099, uint32_t(2)); }); })}; invoke(t21096, NM(317), SITE(13639), t21097, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t21100 = a2_13912; ({ const Value t21101[] = {Value(1.0), G.slow2_1121}; invoke(t21100, NM(924), SITE(13640), t21101, uint32_t(2)); }); })});
co_return undefined;
}
Value w1342(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1342(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34916
Value w1362(const Call& c) { Globals& G = *now_; (void)c;     Value a2_13957 = c[0]; 
return ({ const Value t21397 = a2_13957; ({ const Value t21398[] = {Value((-1.0)), G.slow2_1121}; invoke(t21397, NM(924), SITE(13816), t21398, uint32_t(2)); }); });
}
// smoker 35071
static Sleeper g1376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_14001 = c[0]; Value a2_14002 = c[1]; Value secs_14003 = c[2]; 
if (equal(({ Value t21670; t21670 = ({ const Value t21672 = ({ const Value t21671 = get(S37_14001, NM(873), SITE(13998)); if (t21671.none()) goto L21669; get(t21671, NM(939), SITE(13999)); }); if (t21672.none()) goto L21669; get(t21672, NM(78), SITE(14000)); }); L21669: t21670; }), TX(55))) {
{
(void)(co_await Each{({ const Value t21673 = a2_14002; ({ const Value t21674[] = {TX(674), secs_14003, made(SHAPE(104), {TX(623)})}; invoke(t21673, NM(922), SITE(14001), t21674, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21675 = S37_14001; ({ const Value t21676[] = {TX(296), Value((-28.0)), a2_14002}; invoke(t21675, NM(902), SITE(14002), t21676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21677 = a2_14002; ({ const Value t21678[] = {TX(763), secs_14003, made(SHAPE(104), {TX(764)})}; invoke(t21677, NM(922), SITE(14003), t21678, uint32_t(3)); }); })});
if (truthy(({ const Value t21679 = S37_14001; ({ const Value t21680[] = {Value(0.25)}; invoke(t21679, NM(221), SITE(14004), t21680, uint32_t(1)); }); }))) {
{
(void)({ const Value t21681 = S37_14001; ({ const Value t21682[] = {TX(709), Value((-20.0)), a2_14002}; invoke(t21681, NM(902), SITE(14005), t21682, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21683 = a2_14002; ({ const Value t21684[] = {TX(709), Value(1.6)}; invoke(t21683, NM(922), SITE(14006), t21684, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21685 = a2_14002; ({ const Value t21686[] = {TX(765), Value(0.9)}; invoke(t21685, NM(922), SITE(14007), t21686, uint32_t(2)); }); })});
co_return undefined;
}
Value w1376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36474
static Sleeper g1409(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self; const Value r_14143 = c.fn->held_()[0]; Box* t_14144 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value S37_14142 = c.fn->held_()[2];  
while (!truthy(get(r_14143, NM(470), SITE(14538)))) {
{
(void)(t_14144->v = ({ Value t22510 = t_14144->v; add(t22510, (co_await Rest{undefined})); }));
(void)({ const Value t22512 = ({ Value t22511 = get(S37_14142, NM(7), SITE(14539)); add(t22511, Value((0.05 * std::sin((num(t_14144->v) * 7.0))))); }); set(r_14143, NM(7), t22512, SITE(14540)); t22512; });
}
}
co_return undefined;
}
Value w1409(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1409(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36560
Value w1421(const Call& c) { (void)c;     Value a2_14164 = c[0]; 
return ({ const Value t22689 = ({ 0.0; undefined; }); set(a2_14164, NM(57), t22689, SITE(14657)); t22689; });
}
// function 36753
Value w1460(const Call& c) { (void)c;   const Value S37_14246 = c.fn->held_()[0];  Value a2_14254 = c[0]; 
return ({ const Value t23161 = a2_14254; ({ const Value t23162[] = {({ const Value t23163 = S37_14246; ({ const Value t23164[] = {TX(792), TX(59), TX(58)}; invoke(t23163, NM(919), SITE(14975), t23164, uint32_t(3)); }); }), Value(5.0), made(SHAPE(104), {({ 0.0; undefined; })})}; invoke(t23161, NM(922), SITE(14976), t23162, uint32_t(3)); }); });
}
// side7 36863
Value f1472(Value q2_14309) { Globals& G = *now_; 
return (less(q2_14309, Value((num(({ Value t23250 = get(G.H_1154, NM(95), SITE(15037)); add(t23250, get(G.H_1154, NM(96), SITE(15038))); })) / 2.0)), 0) ? get(G.H_1154, NM(95), SITE(15035)) : get(G.H_1154, NM(96), SITE(15036)));
}
// wall4 36983
Value f1483(Value x_14405, Value z_14406, Value R3_14378, Value L3_14354) { Globals& G = *now_; 
return ({ const Value t23440 = ({ const Value t23438 = ({ const Value t23437 = ({ const Value t23436 = R3_14378; !truthy(t23436) ? t23436 : Value(less(z_14406, Value(24.42), 1)); }); !truthy(t23437) ? t23437 : Value(less(x_14405, add(get(R3_14378, NM(95), SITE(15176)), Value(0.05)), 1)); }); !truthy(t23438) ? t23438 : Value(less(x_14405, Value((num(get(R3_14378, NM(96), SITE(15177))) - 0.05)), 0)); }); !truthy(t23440) ? t23440 : Value(less(({ const Value t23439[] = {Value((num(x_14405) - num(get(get(L3_14354, NM(929), SITE(15178)), NM(861), SITE(15179)))))}; call(G.abs6_1144, undefined, t23439, uint32_t(1)); }), Value(0.9), 1)); });
}
// cast 40852
Value f1533(Value list5_14759, double W8_14760, double H6_14761, double s2_14762, double x02_14763, Value high4_14764) { Globals& G = *now_; 
Value out10_14765 = listed({({ const Value t24357[] = {Value((W8_14760 * H6_14761))}; construct(global(NM(510), SITE(16061)), t24357, uint32_t(1)); }), ({ const Value t24358[] = {Value((W8_14760 * H6_14761))}; construct(global(NM(510), SITE(16062)), t24358, uint32_t(1)); }), null, null});
for (Walk t24359(list5_14759); t24359.next();) { Value f3_14766 = t24359.now();
{
if (equal(get(f3_14766, NM(56), SITE(16063)), TX(1351))) {
{
(void)({ const Value t24360 = listed({get(f3_14766, NM(135), SITE(16064)), get(f3_14766, NM(198), SITE(16065))}); put(out10_14765, Value(3.0), t24360); t24360; });
continue;
}
}
if (!truthy(({ const Value t24361 = regex(TX(1352), ""); ({ const Value t24362[] = {get(f3_14766, NM(56), SITE(16066))}; invoke(t24361, NM(210), SITE(16067), t24362, uint32_t(1)); }); }))) {
continue;
}
if (equal(get(f3_14766, NM(56), SITE(16068)), TX(1353))) {
(void)({ const Value t24364 = out10_14765; const Value t24365 = Value(2.0); Value t24363 = element(t24364, t24365); if (!truthy(t24363)) { t24363 = ({ const Value t24366[] = {Value((W8_14760 * H6_14761))}; construct(global(NM(510), SITE(16069)), t24366, uint32_t(1)); }); put(t24364, t24365, t24363); } t24363; });
}
(void)f1526(f3_14766, W8_14760, H6_14761, s2_14762, x02_14763, high4_14764, element(out10_14765, ({ Value t24367 = made(SHAPE(288), {Value(0.0), Value(1.0), Value(2.0)}); element(t24367, get(f3_14766, NM(56), SITE(16070))); })));
}
}
for (Walk t24368(list5_14759); t24368.next();) { Value f3_14767 = t24368.now();
if ((equal(get(f3_14767, NM(56), SITE(16071)), TX(1354)) || equal(get(f3_14767, NM(56), SITE(16072)), TX(1355)))) {
for (Walk t24369(get(f3_14767, NM(246), SITE(16073))); t24369.next();) { Value L3_14768 = t24369.now();
{
if (less(lengthOf(L3_14768, SITE(16074)), Value(2.0), 0)) {
continue;
}
Value at14_14769 = listed({Value(0.0)});
{ double n3_14782 = 1.0;
for (; ({ double t24371 = n3_14782; less(Value(t24371), lengthOf(L3_14768, SITE(16075)), 0); }); (n3_14782 = (n3_14782 + 1.0))) {
(void)({ const Value t24372 = at14_14769; ({ const Value t24373[] = {({ Value t24377 = element(at14_14769, (n3_14782 - 1.0)); add(t24377, Value(({ double t24376 = ({ Value t24374 = element(element(L3_14768, n3_14782), 0.0); (num(t24374) - num(element(element(L3_14768, (n3_14782 - 1.0)), 0.0))); }); Jhypot(t24376, ({ Value t24375 = element(element(L3_14768, n3_14782), 1.0); (num(t24375) - num(element(element(L3_14768, (n3_14782 - 1.0)), 1.0))); })); }))); })}; invoke(t24372, NM(2), SITE(16076), t24373, uint32_t(1)); }); });
} }
Value all6_14770 = ({ const Value t24378 = element(at14_14769, (num(lengthOf(at14_14769, SITE(16077))) - 1.0)); truthy(t24378) ? t24378 : Value(1.0); }); Value R3_14771 = ({ Value t24379 = get(f3_14767, NM(198), SITE(16078)); add(t24379, get(f3_14767, NM(857), SITE(16079))); }); Value lx2_14772 = ({ const Value t24380 = L3_14768; ({ const Value t24381[] = {Value(function(w1534, "", 1, {}, 2))}; invoke(t24380, NM(16), SITE(16080), t24381, uint32_t(1)); }); }); Value ly2_14773 = ({ const Value t24382 = L3_14768; ({ const Value t24383[] = {Value(function(w1535, "", 1, {}, 2))}; invoke(t24382, NM(16), SITE(16081), t24383, uint32_t(1)); }); }); double bx2_14774 = Jmax(0.0, (std::floor((((num(({ const Value t24384 = global(NM(14), SITE(16082)); ({ Arr* t24385 = array(1); spread(t24385, lx2_14772); const Value t24385r = invoke(t24384, NM(287), SITE(16083), t24385->a, uint32_t(t24385->n)); keep(t24385); t24385r; }); })) - num(R3_14771)) - x02_14763) * s2_14762)) - 1.0)); double by3_14775 = Jmax(0.0, (std::floor((((num(high4_14764) - num(({ const Value t24386 = global(NM(14), SITE(16084)); ({ Arr* t24387 = array(1); spread(t24387, ly2_14773); const Value t24387r = invoke(t24386, NM(288), SITE(16085), t24387->a, uint32_t(t24387->n)); keep(t24387); t24387r; }); }))) - num(R3_14771)) * s2_14762)) - 1.0)); double bw_14776 = (Jmin(W8_14760, (std::ceil(((num(add(({ const Value t24388 = global(NM(14), SITE(16086)); ({ Arr* t24389 = array(1); spread(t24389, lx2_14772); const Value t24389r = invoke(t24388, NM(288), SITE(16087), t24389->a, uint32_t(t24389->n)); keep(t24389); t24389r; }); }), R3_14771)) - x02_14763) * s2_14762)) + 2.0)) - bx2_14774); double bh_14777 = (Jmin(H6_14761, (std::ceil((num(add(Value((num(high4_14764) - num(({ const Value t24390 = global(NM(14), SITE(16088)); ({ Arr* t24391 = array(1); spread(t24391, ly2_14773); const Value t24391r = invoke(t24390, NM(287), SITE(16089), t24391->a, uint32_t(t24391->n)); keep(t24391); t24391r; }); })))), R3_14771)) * s2_14762)) + 2.0)) - by3_14775);
if (!((bw_14776 > 0.0) && (bh_14777 > 0.0))) {
continue;
}
Value DM_14778 = ({ const Value t24393 = ({ const Value t24392[] = {Value((bw_14776 * bh_14777))}; construct(global(NM(424), SITE(16090)), t24392, uint32_t(1)); }); ({ const Value t24394[] = {Value((-1.0))}; invoke(t24393, NM(161), SITE(16091), t24394, uint32_t(1)); }); }); Value DS_14779 = ({ const Value t24395[] = {Value((bw_14776 * bh_14777))}; construct(global(NM(1027), SITE(16092)), t24395, uint32_t(1)); }); Value DU_14780 = ({ const Value t24396[] = {Value((bw_14776 * bh_14777))}; construct(global(NM(424), SITE(16093)), t24396, uint32_t(1)); });
{ double n3_14785 = 1.0;
for (; ({ double t24398 = n3_14785; less(Value(t24398), lengthOf(L3_14768, SITE(16094)), 0); }); (n3_14785 = (n3_14785 + 1.0))) {
{
const Value t24399 = listOf(element(L3_14768, (n3_14785 - 1.0))); Value a2_14786 = element(t24399, 0.0); Value b_14787 = element(t24399, 1.0); const Value t24400 = listOf(element(L3_14768, n3_14785)); Value c2_14788 = element(t24400, 0.0); Value d_14789 = element(t24400, 1.0); double ux_14790 = (num(c2_14788) - num(a2_14786)); double uy_14791 = (num(d_14789) - num(b_14787)); double l2_14792 = ((ux_14790 * ux_14790) + (uy_14791 * uy_14791));
if ((l2_14792 < 0.000001)) {
continue;
}
double X02_14793 = Jmax(0.0, std::floor((((Jmin(num(a2_14786), num(c2_14788)) - num(R3_14771)) - x02_14763) * s2_14762))); double X12_14794 = Jmin((W8_14760 - 1.0), std::ceil(((num(add(Value(Jmax(num(a2_14786), num(c2_14788))), R3_14771)) - x02_14763) * s2_14762))); double Y02_14795 = Jmax(0.0, std::floor((((num(high4_14764) - Jmax(num(b_14787), num(d_14789))) - num(R3_14771)) * s2_14762))); double Y12_14796 = Jmin((H6_14761 - 1.0), std::ceil((num(add(Value((num(high4_14764) - Jmin(num(b_14787), num(d_14789)))), R3_14771)) * s2_14762)));
{ double Y_14797 = Y02_14795;
for (; (Y_14797 <= Y12_14796); (Y_14797 = (Y_14797 + 1.0))) {
{ double X_14798 = X02_14793;
for (; (X_14798 <= X12_14794); (X_14798 = (X_14798 + 1.0))) {
{
double x_14799 = (x02_14763 + (X_14798 / s2_14762)); double y_14800 = (num(high4_14764) - (Y_14797 / s2_14762)); double t0_14801 = (({ double t24403 = ((x_14799 - num(a2_14786)) * ux_14790); (t24403 + ((y_14800 - num(b_14787)) * uy_14791)); }) / l2_14792); double t_14802 = ((t0_14801 < 0.0) ? 0.0 : ((t0_14801 > 1.0) ? 1.0 : t0_14801)); double dx_14803 = ((x_14799 - num(a2_14786)) - (ux_14790 * t_14802)); double dy_14804 = ((y_14800 - num(b_14787)) - (uy_14791 * t_14802)); double m3_14805 = ((dx_14803 * dx_14803) + (dy_14804 * dy_14804));
if ((m3_14805 > (num(R3_14771) * num(R3_14771)))) {
continue;
}
double o_14806 = (({ double t24404 = ((Y_14797 - by3_14775) * bw_14776); (t24404 + X_14798); }) - bx2_14774); Value q2_14807 = element(DM_14778, o_14806);
if ((less(q2_14807, Value(0.0), 3) && less(q2_14807, Value(m3_14805), 2))) {
continue;
}
bool past_14808 = (((t0_14801 < 0.0) && (n3_14785 == 1.0)) || ((t0_14801 > 1.0) && ({ double t24405 = n3_14785; (t24405 == (num(lengthOf(L3_14768, SITE(16095))) - 1.0)); })));
(void)({ const double t24406 = m3_14805; put(DM_14778, Value(o_14806), Value(t24406)); t24406; });
(void)({ const double t24407 = (past_14808 ? 0.0 : (((((dy_14804 * ux_14790) - (dx_14803 * uy_14791)) / std::sqrt(l2_14792)) < 0.0) ? 1.0 : (-1.0))); put(DS_14779, Value(o_14806), Value(t24407)); t24407; });
(void)({ const double t24408 = (num(add(element(at14_14769, (n3_14785 - 1.0)), Value((t_14802 * std::sqrt(l2_14792))))) / num(all6_14770)); put(DU_14780, Value(o_14806), Value(t24408)); t24408; });
}
} }
} }
}
} }
Value to_14781 = element(out10_14765, (equal(get(f3_14767, NM(56), SITE(16096)), TX(1354)) ? 0.0 : 1.0));
{ double k_14809 = 0.0;
for (; ({ double t24410 = k_14809; less(Value(t24410), lengthOf(DM_14778, SITE(16097)), 0); }); (k_14809 = (k_14809 + 1.0))) {
{
Value m3_14810 = element(DM_14778, k_14809); Value side7_14811 = element(DS_14779, k_14809); Value u_14812 = element(DU_14780, k_14809);
if ((less(m3_14810, Value(0.0), 0) || !truthy(side7_14811))) {
continue;
}
double o_14813 = (({ double t24411 = ((double(i32((k_14809 / bw_14776)) | i32(0.0)) + by3_14775) * W8_14760); (t24411 + Jmod(k_14809, bw_14776)); }) + bx2_14774); double e_14814 = (std::sqrt(num(m3_14810)) * num(side7_14811)); double on13_14815 = ({ double t24420 = ({ double t24417 = ({ Value t24415 = ({ const Value t24412[] = {Value(({ double t24413 = (e_14814 + (num(get(f3_14767, NM(857), SITE(16098))) / 2.0)); (t24413 / num(get(f3_14767, NM(857), SITE(16099)))); }))}; call(G.ease4_1232, undefined, t24412, uint32_t(1)); }); (num(t24415) * (1.0 - num(({ const Value t24414[] = {Value((e_14814 / num(get(f3_14767, NM(198), SITE(16100)))))}; call(G.ease4_1232, undefined, t24414, uint32_t(1)); })))); }); (t24417 * num((less(get(f3_14767, NM(95), SITE(16102)), Value(0.0), 1) ? ({ const Value t24416[] = {Value((num(u_14812) / num(get(f3_14767, NM(95), SITE(16101)))))}; call(G.ease4_1232, undefined, t24416, uint32_t(1)); }) : Value(1.0)))); }); (t24420 * num((less(get(f3_14767, NM(96), SITE(16104)), Value(0.0), 1) ? ({ const Value t24418[] = {Value(({ double t24419 = (1.0 - num(u_14812)); (t24419 / num(get(f3_14767, NM(96), SITE(16103)))); }))}; call(G.ease4_1232, undefined, t24418, uint32_t(1)); }) : Value(1.0)))); });
(void)({ const double t24422 = (1.0 - ({ double t24421 = (1.0 - num(element(to_14781, o_14813))); (t24421 * (1.0 - (num(get(f3_14767, NM(135), SITE(16105))) * on13_14815))); })); put(to_14781, Value(o_14813), Value(t24422)); t24422; });
}
} }
}
}
}
}
return out10_14765;
}
// function 41735
Value w1561(const Call& c) { (void)c;     Value a2_15096 = c[0]; Value b_15097 = c[1]; 
return add(a2_15096, b_15097);
}
// ray 44419
Value f1604(Value P14_15413, double t_15414, double r0_15415, Value w0_15416, Value r12_15417, Value w1_15418) { 
double c2_15419 = std::cos(t_15414); double s2_15420 = std::sin(t_15414);
(void)({ const Value t25661 = P14_15413; ({ Arr* t25662 = array(1); spread(t25662, f1605(Value(r0_15415), w0_15416, c2_15419, s2_15420)); const Value t25662r = invoke(t25661, NM(166), SITE(16805), t25662->a, uint32_t(t25662->n)); keep(t25662); t25662r; }); });
(void)({ const Value t25663 = P14_15413; ({ Arr* t25664 = array(1); spread(t25664, f1605(r12_15417, w1_15418, c2_15419, s2_15420)); const Value t25664r = invoke(t25663, NM(165), SITE(16806), t25664->a, uint32_t(t25664->n)); keep(t25664); t25664r; }); });
return undefined;
}
// function 44858
Value w1643(const Call& c) { (void)c;   const Value ctx_15563 = c.fn->held_()[0]; const Value tone3_15581 = c.fn->held_()[1];  Value r_15656 = c[0]; 
Value g_15657 = ({ const Value t26203 = ctx_15563; ({ const Value t26204[] = {Value(0.0), r_15656, Value(0.0), Value((-num(r_15656)))}; invoke(t26203, NM(265), SITE(17270), t26204, uint32_t(4)); }); });
(void)({ const Value t26205 = g_15657; ({ const Value t26206[] = {Value(0.0), ({ const Value t26207[] = {TX(1488)}; call(tone3_15581, undefined, t26207, uint32_t(1)); })}; invoke(t26205, NM(43), SITE(17271), t26206, uint32_t(2)); }); });
(void)({ const Value t26208 = g_15657; ({ const Value t26209[] = {Value(0.35), ({ const Value t26210[] = {TX(1489)}; call(tone3_15581, undefined, t26210, uint32_t(1)); })}; invoke(t26208, NM(43), SITE(17272), t26209, uint32_t(2)); }); });
(void)({ const Value t26211 = g_15657; ({ const Value t26212[] = {Value(1.0), ({ const Value t26213[] = {TX(1490)}; call(tone3_15581, undefined, t26213, uint32_t(1)); })}; invoke(t26211, NM(43), SITE(17273), t26212, uint32_t(2)); }); });
return g_15657;
}
// function 50172
Value w1763(const Call& c) { (void)c;     Value a2_16996 = c[0]; Value b_16997 = c[1]; 
return (({ Value t29176 = element(b_16997, 0.0); less(t29176, add(element(a2_16996, 0.0), Value(0.001)), 1); }) ? b_16997 : a2_16996);
}
// trace3 53009
Value f1851(Value m3_17598, double s0_17599, Value c2_17522, Value PX_17523, Value PY_17524, Value H6_17532) { if (missing(s0_17599)) s0_17599 = 0.0; 
return ({ const Value t30445 = get(m3_17598, NM(221), SITE(19818)); ({ const Value t30446[] = {Value(function(w1852, "", 2, {m3_17598, Value(s0_17599), c2_17522, PX_17523, PY_17524, H6_17532}, 2))}; invoke(t30445, NM(21), SITE(19819), t30446, uint32_t(1)); }); });
}
// light4 53150
Value f1871(Value q2_17762, Value mixc16_17726, Value L3_17727) { 
return ({ const Value t30715[] = {get(L3_17727, NM(48), SITE(19981)), ({ const Value t30716 = L3_17727; ({ const Value t30717[] = {q2_17762}; invoke(t30716, NM(267), SITE(19982), t30717, uint32_t(1)); }); }), Value(0.75)}; call(mixc16_17726, undefined, t30715, uint32_t(3)); });
}
// wide4 53229
bool f1895(Value q2_17837) { 
return less(({ Value t30810 = get(q2_17837, NM(115), SITE(20037)); add(t30810, get(q2_17837, NM(235), SITE(20038))); }), Value(2.1), 1);
}
// zw 53281
double f1917(Value q2_17889) { 
return (({ double t30838 = f1904(q2_17889); (t30838 + f1905(q2_17889)); }) / 2.0);
}
Value w1917(const Call& c) { (void)c;  return Value(f1917(c[0])); }
// function 56461
Value w2039(const Call& c) { Globals& G = *now_; (void)c;   const Value l_19392 = c.fn->held_()[0]; Box* WX_18631 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value name_19393 = c.fn->held_()[2]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value i_19414 = c[0]; 
if (truthy(get(element(l_19392, i_19414), NM(243), SITE(22497)))) {
{
if (truthy(WX_18631->v)) {
(void)(G.BEND_1741 = ({ const Value t34937 = WX_18631->v; ({ const Value t34938[] = {element(l_19392, add(i_19414, Value(1.0))), element(l_19392, add(i_19414, Value(4.0))), name_19393}; invoke(t34937, NM(438), SITE(22498), t34938, uint32_t(3)); }); }));
}
for (Walk t34939(get(element(l_19392, i_19414), NM(243), SITE(22499))); t34939.next();) { Value q2_19415 = t34939.now();
(void)({ const Value t34940[] = {c2_18573->v, q2_19415, element(l_19392, add(i_19414, Value(1.0))), element(l_19392, add(i_19414, Value(2.0))), element(l_19392, add(i_19414, Value(3.0)))}; call(G.poly_1742, undefined, t34940, uint32_t(5)); });
}
}
}
return undefined;
}
// function 56593
Value w2057(const Call& c) { (void)c;     Value w2_19499 = c[0]; 
return get(w2_19499, NM(207), SITE(22561));
}
// base10 58000
double f2153(Value X_20169, Value world_18575, Value a2_20141) { 
return ({ double t37171 = Jround(num(({ const Value t37169 = world_18575; ({ const Value t37170[] = {a2_20141}; invoke(t37169, NM(40), SITE(23777), t37170, uint32_t(1)); }); }))); (t37171 + (0.05 * (num(X_20169) - num(a2_20141)))); });
}
// slab2 58068
Value f2156(Value X0__20199, Value X1__20200, double h0_20201, Value h1_20202, Value col_20203, double al_20204, Box* PX_18609, double TZ2_20140, Box* smear_18673, Box* k_18593, Box* PY_18610, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* f3_18594, Box* dz_18586, Value world_18575, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double x02_20205 = ({ Value t37186 = f2216(X0__20199, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37186) - ((num(smear_18673->v) * num(k_18593->v)) * 0.35)); }); Value x12_20206 = ({ Value t37187 = f2216(X1__20200, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); add(t37187, Value(((num(smear_18673->v) * num(k_18593->v)) * 0.35))); }); double y_20207 = f2217(f2154(Value((num(add(X0__20199, X1__20200)) / 2.0)), world_18575), Value(TZ2_20140), yh_18606, H0_18603, f3_18594, dz_18586);
(void)({ Value t37192 = c2_18573->v; ({ const Value t37191 = ({ const Value t37188[] = {col_20203, Value(({ double t37190 = (al_20204 * ({ Value t37189 = f2216(X1__20200, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586); (num(t37189) - num(f2216(X0__20199, Value(TZ2_20140), carX_18604, s2_18596, f3_18594, dz_18586))); })); (t37190 / Jpow(Jmax(0.01, (num(x12_20206) - x02_20205)), 1.0)); }))}; call(G.css2_1628, undefined, t37188, uint32_t(2)); }); set(t37192, NM(25), t37191, SITE(23785)); t37191; }); });
(void)({ const Value t37193 = c2_18573->v; ({ const Value t37194[] = {Value(x02_20205), Value((y_20207 - (num(h1_20202) * num(k_18593->v)))), Value((num(x12_20206) - x02_20205)), Value(((num(h1_20202) - h0_20201) * num(k_18593->v)))}; invoke(t37193, NM(44), SITE(23786), t37194, uint32_t(4)); }); });
return undefined;
}
// board9 58205
Value f2161(Value X_20269, Value z_20270, Value up6_20271, Value W8_20272, Value H6_20273, Value fill_20274, Value rim4_20275, Box* f3_18594, Box* dz_18586, Box* PX_18609, Box* PY_18610, Value world_18575, Box* smear_18673, Box* line8_18668, Box* c2_18573, Box* carX_18604, Box* s2_18596, Box* yh_18606, Box* H0_18603) { Globals& G = *now_; 
double m3_20276 = (num(f3_18594->v) / num(add(z_20270, dz_18586->v))); Value x_20277 = f2216(X_20269, z_20270, carX_18604, s2_18596, f3_18594, dz_18586); double y_20278 = f2217(({ const Value t37341 = world_18575; ({ const Value t37342[] = {X_20269}; invoke(t37341, NM(40), SITE(23857), t37342, uint32_t(1)); }); }), z_20270, yh_18606, H0_18603, f3_18594, dz_18586); double blur3_20279 = ((num(smear_18673->v) * m3_20276) * 0.4);
(void)({ Value t37345 = c2_18573->v; ({ const Value t37344 = ({ const Value t37343[] = {line8_18668->v, Value(0.9)}; call(G.css2_1628, undefined, t37343, uint32_t(2)); }); set(t37345, NM(158), t37344, SITE(23858)); t37344; }); });
(void)({ const double t37346 = Jmax(1.4, (0.07 * m3_20276)); set(c2_18573->v, NM(162), Value(t37346), SITE(23859)); t37346; });
(void)({ const Value t37347 = c2_18573->v; invoke(t37347, NM(159), SITE(23860), nullptr, uint32_t(0)); });
(void)({ const Value t37348 = c2_18573->v; ({ const Value t37349[] = {x_20277, Value(y_20278)}; invoke(t37348, NM(166), SITE(23861), t37349, uint32_t(2)); }); });
(void)({ const Value t37350 = c2_18573->v; ({ const Value t37351[] = {x_20277, Value((y_20278 - (num(up6_20271) * m3_20276)))}; invoke(t37350, NM(165), SITE(23862), t37351, uint32_t(2)); }); });
(void)({ const Value t37352 = c2_18573->v; invoke(t37352, NM(163), SITE(23863), nullptr, uint32_t(0)); });
(void)({ Value t37355 = c2_18573->v; ({ const double t37354 = (1.0 - (0.55 * num(({ const Value t37353[] = {Value((blur3_20279 / 22.0))}; call(G.clamp4_222, undefined, t37353, uint32_t(1)); })))); set(t37355, NM(45), Value(t37354), SITE(23864)); t37354; }); });
(void)({ const Value t37356 = c2_18573->v; invoke(t37356, NM(159), SITE(23865), nullptr, uint32_t(0)); });
(void)({ const Value t37357 = c2_18573->v; ({ const Value t37358[] = {Value(((num(x_20277) - (num(W8_20272) / 2.0)) - (blur3_20279 / 2.0))), Value(((y_20278 - (num(up6_20271) * m3_20276)) - num(H6_20273))), add(W8_20272, Value(blur3_20279)), H6_20273}; invoke(t37357, NM(214), SITE(23866), t37358, uint32_t(4)); }); });
(void)({ const Value t37359 = fill_20274; set(c2_18573->v, NM(25), t37359, SITE(23867)); t37359; });
(void)({ const Value t37360 = c2_18573->v; invoke(t37360, NM(161), SITE(23868), nullptr, uint32_t(0)); });
(void)({ const Value t37361 = rim4_20275; set(c2_18573->v, NM(158), t37361, SITE(23869)); t37361; });
(void)({ const double t37362 = 1.0; set(c2_18573->v, NM(162), Value(t37362), SITE(23870)); t37362; });
(void)({ const Value t37363 = c2_18573->v; invoke(t37363, NM(163), SITE(23871), nullptr, uint32_t(0)); });
return listed({x_20277, Value(({ double t37364 = (y_20278 - (num(up6_20271) * m3_20276)); (t37364 - (num(H6_20273) / 2.0)); }))});
}
Value w2161(const Call& c) { (void)c; Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[3].b); const Value world_18575 = c.fn->held_()[4]; Box* smear_18673 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* line8_18668 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[11].b); return Value(f2161(c[0], c[1], c[2], c[3], c[4], c[5], c[6], f3_18594, dz_18586, PX_18609, PY_18610, world_18575, smear_18673, line8_18668, c2_18573, carX_18604, s2_18596, yh_18606, H0_18603)); }
// function 58244
Value w2167(const Call& c) { (void)c;   Box* X_20306 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_20312 = c[0]; 
return Value((equal(get(q2_20312, NM(56), SITE(24016)), TX(52)) && (std::fabs(({ Value t37551 = get(q2_20312, NM(77), SITE(24017)); (num(t37551) - num(X_20306->v)); })) < 14.0)));
}
// function 58590
Value w2196(const Call& c) { (void)c;   const Value st4_18576 = c.fn->held_()[0]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* myX_18829 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* carY_18828 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* me_18817 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* pitch_18830 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* mine5_18833 = reinterpret_cast<Box*>(c.fn->held_()[6].b);   
return ({ const Value t37994 = st4_18576; ({ const Value t37995[] = {c2_18573->v, myX_18829->v, carY_18828->v, me_18817->v, pitch_18830->v, mine5_18833->v}; invoke(t37994, NM(930), SITE(24299), t37995, uint32_t(6)); }); });
}
// get 55058
Value w2247(const Call& c) { (void)c;   const Value q2_20772 = c.fn->held_()[0]; const Value v2_20773 = c.fn->held_()[1];   
Value w2_20774 = ({ const Value t38584 = ({ const Value t38582 = ({ const Value t38580 = ({ const Value t38578 = get(construct(global(NM(1491), SITE(24604)), nullptr, uint32_t(0)), NM(1492), SITE(24605)); ({ const Value t38579[] = {TX(1864)}; invoke(t38578, NM(20), SITE(24606), t38579, uint32_t(1)); }); }); ({ const Value t38581[] = {Value(2.0), Value(4.0)}; invoke(t38580, NM(211), SITE(24607), t38581, uint32_t(2)); }); }); ({ const Value t38583[] = {Value(function(w2248, "", 1, {}, 2))}; invoke(t38582, NM(16), SITE(24608), t38583, uint32_t(1)); }); }); ({ const Value t38585[] = {TX(1865)}; invoke(t38584, NM(17), SITE(24609), t38585, uint32_t(1)); }); });
(void)({ Value t38589 = global(NM(1489), SITE(24611)); Value t38590 = add(add(q2_20772, TX(197)), w2_20774); ({ const Value t38588 = add(({ const Value t38587 = ({ Value t38586 = global(NM(1489), SITE(24610)); element(t38586, add(add(q2_20772, TX(197)), w2_20774)); }); truthy(t38587) ? t38587 : Value(0.0); }), Value(1.0)); put(t38589, t38590, t38588); t38588; }); });
return v2_20773;
}
// function 57640
Value w2306(const Call& c) { (void)c;   Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value N__18713 = c.fn->held_()[3]; Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value P14_18710 = c.fn->held_()[5]; const Value V3_18711 = c.fn->held_()[6]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[9].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[13].b);  Value i_21070 = c[0]; Value k2_21071 = c[1]; 
Value x_21072 = ({ Value t38909 = add(X02_18707->v, Value((num(i_21070) * dX_18706))); f2216(t38909, element(N__18713, i_21070), carX_18604, s2_18596, f3_18594, dz_18586); }); double y_21073 = ({ double t38912 = ({ double t38911 = ({ Value t38910 = element(P14_18710, i_21070); (num(t38910) - num(element(V3_18711, i_21070))); }); (t38911 + (less(element(V3_18711, i_21070), Value(1.0), 1) ? 0.0 : 0.02)); }); f2217(Value(t38912), element(N__18713, i_21070), yh_18606, H0_18603, f3_18594, dz_18586); });
if (truthy(k2_21071)) { (void)({ const Value t38913 = c2_18573->v; ({ const Value t38914[] = {x_21072, Value(y_21073)}; invoke(t38913, NM(165), SITE(24807), t38914, uint32_t(2)); }); });
 } else { (void)({ const Value t38915 = c2_18573->v; ({ const Value t38916[] = {x_21072, Value(y_21073)}; invoke(t38915, NM(166), SITE(24808), t38916, uint32_t(2)); }); });
 }
return undefined;
}
// function 57757
Value w2311(const Call& c) { (void)c;   const double M7_18709 = num(c.fn->held_()[0]); Box* X02_18707 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double dX_18706 = num(c.fn->held_()[2]); const Value A3_18712 = c.fn->held_()[3]; Box* PX_18609 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const Value P14_18710 = c.fn->held_()[6]; Box* c2_18573 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* right_18608 = reinterpret_cast<Box*>(c.fn->held_()[8].b); Box* bot_18607 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value box10_18574 = c.fn->held_()[10]; Box* carX_18604 = reinterpret_cast<Box*>(c.fn->held_()[11].b); Box* s2_18596 = reinterpret_cast<Box*>(c.fn->held_()[12].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[13].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[14].b); Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[15].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[16].b);   
{ double i_21112 = 0.0;
for (; (i_21112 <= M7_18709); (i_21112 = (i_21112 + 1.0))) {
{
double X_21113 = num(add(X02_18707->v, Value((i_21112 * dX_18706)))); Value z_21114 = add(element(A3_18712, i_21112), Value(4.6)); Value x_21115 = f2216(Value(X_21113), z_21114, carX_18604, s2_18596, f3_18594, dz_18586); double y_21116 = f2217(element(P14_18710, i_21112), z_21114, yh_18606, H0_18603, f3_18594, dz_18586);
if (truthy(i_21112)) { (void)({ const Value t38918 = c2_18573->v; ({ const Value t38919[] = {x_21115, Value(y_21116)}; invoke(t38918, NM(165), SITE(24812), t38919, uint32_t(2)); }); });
 } else { (void)({ const Value t38920 = c2_18573->v; ({ const Value t38921[] = {x_21115, Value(y_21116)}; invoke(t38920, NM(166), SITE(24813), t38921, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t38922 = c2_18573->v; ({ const Value t38923[] = {add(right_18608->v, Value(20.0)), add(bot_18607->v, Value(2.0))}; invoke(t38922, NM(165), SITE(24814), t38923, uint32_t(2)); }); });
(void)({ const Value t38924 = c2_18573->v; ({ const Value t38925[] = {Value((num(get(box10_18574, NM(7), SITE(24815))) - 20.0)), add(bot_18607->v, Value(2.0))}; invoke(t38924, NM(165), SITE(24816), t38925, uint32_t(2)); }); });
(void)({ const Value t38926 = c2_18573->v; invoke(t38926, NM(164), SITE(24817), nullptr, uint32_t(0)); });
return undefined;
}
// drawAhead 59078
Value f2335(Value c2_21229, Value box10_21230, Value world_21231, Value st4_21232) { Globals& G = *now_; 
const Value t39083 = box10_21230; needObject(t39083); Value x_21233 = get(t39083, NM(7), SITE(24956)); Value y_21234 = get(t39083, NM(8), SITE(24957)); Value w_21235 = get(t39083, NM(4), SITE(24958)); Value h4_21236 = get(t39083, NM(182), SITE(24959)); Value km_21237 = ({ const Value t39084 = get(st4_21232, NM(1501), SITE(24960)); truthy(t39084) ? t39084 : Value(20.0); }); double a2_21238 = ({ Value t39085 = get(st4_21232, NM(77), SITE(24961)); (num(t39085) - (num(km_21237) * 60.0)); }); Value b_21239 = ({ Value t39086 = get(st4_21232, NM(77), SITE(24962)); add(t39086, Value((num(km_21237) * 940.0))); }); double D9_21240 = Jround(({ double t39087 = (num(km_21237) * 1000.0); (t39087 / Jround((num(w_21235) / 3.0))); })); double R3_21241 = (std::ceil((G.CLIMB_1760 / D9_21240)) + 1.0); double i0_21242 = std::floor((a2_21238 / D9_21240)); double i1_21243 = std::ceil((num(b_21239) / D9_21240)); double N8_21244 = ((i1_21243 - i0_21242) + (2.0 * R3_21241)); Value H6_21245 = ({ const Value t39088 = world_21231; ({ const Value t39089[] = {Value(((i0_21242 - R3_21241) * D9_21240)), Value(((i1_21243 + R3_21241) * D9_21240)), Value(N8_21244)}; invoke(t39088, NM(399), SITE(24963), t39089, uint32_t(3)); }); });
Value l_21248 = listed({listed({Value(a2_21238), f2337(Value(a2_21238), D9_21240, H6_21245, i0_21242, R3_21241)})});
{ double i_21285 = (i0_21242 + 1.0);
for (; (i_21285 < i1_21243); (i_21285 = (i_21285 + 1.0))) {
(void)({ const Value t39091 = l_21248; ({ const Value t39092[] = {listed({Value((i_21285 * D9_21240)), f2336(i_21285, H6_21245, i0_21242, R3_21241)})}; invoke(t39091, NM(2), SITE(24964), t39092, uint32_t(1)); }); });
} }
(void)({ const Value t39093 = l_21248; ({ const Value t39094[] = {listed({b_21239, f2337(b_21239, D9_21240, H6_21245, i0_21242, R3_21241)})}; invoke(t39093, NM(2), SITE(24965), t39094, uint32_t(1)); }); });
Box* lo_21249 = box(Value(INFINITY)); Value hi_21250 = Value((-INFINITY));
for (Walk t39095(l_21248); t39095.next();) { Value q2_21286 = t39095.now();
{
if (({ Value t39096 = element(q2_21286, 1.0); less(t39096, lo_21249->v, 0); })) {
(void)(lo_21249->v = element(q2_21286, 1.0));
}
if (({ Value t39097 = element(q2_21286, 1.0); less(t39097, hi_21250, 1); })) {
(void)(hi_21250 = element(q2_21286, 1.0));
}
}
}
Value air_21251 = get(st4_21232, NM(490), SITE(24966)); Value soft9_21252 = (truthy(air_21251) ? call(G.pastel_76, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(857), SITE(24967))); double span7_21253 = Jmax(120.0, ({ Value t39098 = hi_21250; (num(t39098) - num(lo_21249->v)); })); double base10_21254 = (num(add(y_21234, h4_21236)) - 15.0);

(void)({ const Value t39099 = c2_21229; invoke(t39099, NM(31), SITE(24968), nullptr, uint32_t(0)); });
(void)({ const Value t39100 = c2_21229; invoke(t39100, NM(159), SITE(24969), nullptr, uint32_t(0)); });
(void)f2341(l_21248, c2_21229, x_21233, a2_21238, b_21239, w_21235, base10_21254, lo_21249, span7_21253, h4_21236, air_21251);
(void)({ const Value t39101 = c2_21229; ({ const Value t39102[] = {add(x_21233, w_21235), Value(base10_21254)}; invoke(t39101, NM(165), SITE(24970), t39102, uint32_t(2)); }); });
(void)({ const Value t39103 = c2_21229; ({ const Value t39104[] = {x_21233, Value(base10_21254)}; invoke(t39103, NM(165), SITE(24971), t39104, uint32_t(2)); }); });
(void)({ const Value t39105 = c2_21229; invoke(t39105, NM(164), SITE(24972), nullptr, uint32_t(0)); });
if (truthy(air_21251)) {
{
Value q2_21292 = ({ const Value t39106 = c2_21229; ({ const Value t39107[] = {x_21233, Value(0.0), add(x_21233, w_21235), Value(0.0)}; invoke(t39106, NM(265), SITE(24973), t39107, uint32_t(4)); }); });
for (Walk t39108(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t39108.next();) { const Value t39109 = listOf(t39108.now()); Value p_21293 = element(t39109, 0.0); Value a3_21294 = element(t39109, 1.0);
(void)({ const Value t39110 = q2_21292; ({ const Value t39111[] = {p_21293, glue({TX(20), a3_21294, TX(21)})}; invoke(t39110, NM(43), SITE(24974), t39111, uint32_t(2)); }); });
}
(void)({ const Value t39112 = q2_21292; set(c2_21229, NM(25), t39112, SITE(24975)); t39112; });
}
} else {
(void)({ const Value t39113 = TX(1870); set(c2_21229, NM(25), t39113, SITE(24976)); t39113; });
}
(void)({ const Value t39114 = c2_21229; invoke(t39114, NM(161), SITE(24977), nullptr, uint32_t(0)); });
if (truthy(air_21251)) {
{
(void)({ const Value t39115 = TX(1871); set(c2_21229, NM(33), t39115, SITE(24978)); t39115; });
(void)({ const double t39116 = 4.0; set(c2_21229, NM(34), Value(t39116), SITE(24979)); t39116; });
}
}
(void)({ const Value t39117 = c2_21229; invoke(t39117, NM(159), SITE(24980), nullptr, uint32_t(0)); });
(void)f2341(l_21248, c2_21229, x_21233, a2_21238, b_21239, w_21235, base10_21254, lo_21249, span7_21253, h4_21236, air_21251);
(void)({ const Value t39118 = (truthy(air_21251) ? soft9_21252 : get(G.C_30, NM(250), SITE(24981))); set(c2_21229, NM(158), t39118, SITE(24982)); t39118; });
(void)({ const double t39119 = 1.2; set(c2_21229, NM(162), Value(t39119), SITE(24983)); t39119; });
(void)({ const Value t39120 = c2_21229; invoke(t39120, NM(163), SITE(24984), nullptr, uint32_t(0)); });
(void)({ const Value t39121 = get(G.C_30, NM(1502), SITE(24985)); set(c2_21229, NM(25), t39121, SITE(24986)); t39121; });
(void)({ const Value t39122 = c2_21229; ({ const Value t39123[] = {x_21233, Value(base10_21254), w_21235, Value(1.0)}; invoke(t39122, NM(44), SITE(24987), t39123, uint32_t(4)); }); });
double per_21259 = ((num(b_21239) - a2_21238) / num(w_21235)); Value all6_21260 = ({ const Value t39124 = world_21231; ({ const Value t39125[] = {Value((a2_21238 - 9000.0)), add(b_21239, Value(6000.0))}; invoke(t39124, NM(74), SITE(24988), t39125, uint32_t(2)); }); }); Value lofty_21261 = ({ const Value t39127 = get(get(world_21231, NM(78), SITE(24989)), NM(610), SITE(24990)); !truthy(t39127) ? t39127 : ({ const Value t39126[] = {world_21231}; call(G.landOf_1738, undefined, t39126, uint32_t(1)); }); }); Value eye4_21262 = ({ const Value t39131 = ({ Value t39129; t39129 = ({ const Value t39130 = get(get(world_21231, NM(78), SITE(24991)), NM(1343), SITE(24992)); if (t39130.none()) goto L39128; get(t39130, NM(805), SITE(24993)); }); L39128: t39129; }); truthy(t39131) ? t39131 : get(G.CAM_1693, NM(805), SITE(24994)); }); Value marks5_21264 = Value(array());
for (Walk t39132(all6_21260); t39132.next();) { Value i_21296 = t39132.now();
{
Value K_21297 = get(i_21296, NM(56), SITE(24995)); Value S_2_21298 = (equal(K_21297, TX(172)) ? ({ const Value t39133[] = {get(get(world_21231, NM(78), SITE(24996)), NM(49), SITE(24997)), get((truthy(lofty_21261) ? ({ const Value t39134 = lofty_21261; ({ const Value t39135[] = {i_21296, eye4_21262}; invoke(t39134, NM(1493), SITE(24998), t39135, uint32_t(2)); }); }) : i_21296), NM(85), SITE(24999))}; call(G.sightOf_351, undefined, t39133, uint32_t(2)); }) : null); double id_21299 = (std::fabs(Jmod((num(get(i_21296, NM(77), SITE(25000))) * 7.919), 1000.0)) / 1000.0); double long5_21300 = (truthy(get(i_21296, NM(75), SITE(25003))) ? ({ Value t39136 = get(i_21296, NM(75), SITE(25001)); (num(t39136) - num(get(i_21296, NM(77), SITE(25002)))); }) : 0.0); Value at__21301 = (equal(K_21297, TX(47)) ? add(get(i_21296, NM(77), SITE(25004)), Value((long5_21300 / 2.0))) : get(i_21296, NM(77), SITE(25005)));
Value m3_21302 = (equal(K_21297, TX(40)) ? listed({TX(40), Value(5.0), TX(2), Value(0.0)}) : (equal(K_21297, TX(41)) ? listed({TX(41), Value(4.0), TX(2), Value(0.0)}) : (equal(K_21297, TX(47)) ? listed({TX(47), Value(3.0), ((long5_21300 > 500.0) ? ({ const Value t39137 = get(i_21296, NM(64), SITE(25006)); truthy(t39137) ? t39137 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_21297, TX(176)) ? listed({TX(176), Value(2.0), TX(1872), Value(1.0)}) : (equal(K_21297, TX(175)) ? listed({TX(2), Value(0.0), ({ Value t39138 = add(get(i_21296, NM(64), SITE(25007)), TX(197)); add(t39138, f2343(get(i_21296, NM(40), SITE(25008)), st4_21232)); }), Value(9.0)}) : (equal(K_21297, TX(52)) ? listed({TX(2), Value(0.0), get(i_21296, NM(64), SITE(25009)), Value(7.0)}) : (truthy(({ const Value t39139 = S_2_21298; !truthy(t39139) ? t39139 : Value(!truthy(get(S_2_21298, NM(1504), SITE(25013)))); })) ? listed({get(S_2_21298, NM(1503), SITE(25010)), Value(1.0), (equal(get(S_2_21298, NM(64), SITE(25012)), TX(87)) ? TX(2) : get(S_2_21298, NM(64), SITE(25011))), Value(3.0)}) : null)))))));
if (truthy(m3_21302)) {
(void)({ const Value t39140 = marks5_21264; ({ const Value t39141[] = {made(SHAPE(413), {at__21301, Value(long5_21300), element(m3_21302, 0.0), add(element(m3_21302, 1.0), Value(id_21299)), element(m3_21302, 2.0), add(element(m3_21302, 3.0), Value(id_21299)), Value(0.0)})}; invoke(t39140, NM(2), SITE(25014), t39141, uint32_t(1)); }); });
}
}
}
(void)({ const Value t39143 = ({ const Value t39142[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t39142, uint32_t(2)); }); set(c2_21229, NM(24), t39143, SITE(25015)); t39143; });
for (Walk t39144(marks5_21264); t39144.next();) { Value q2_21303 = t39144.now();
if (truthy(get(q2_21303, NM(64), SITE(25016)))) {
(void)({ const double t39147 = (num(get(({ const Value t39145 = c2_21229; ({ const Value t39146[] = {get(q2_21303, NM(64), SITE(25017))}; invoke(t39145, NM(26), SITE(25018), t39146, uint32_t(1)); }); }), NM(27), SITE(25019))) / 2.0); set(q2_21303, NM(770), Value(t39147), SITE(25020)); t39147; });
}
}
(void)({ const Value t39148 = marks5_21264; ({ const Value t39149[] = {Value(function(w2344, "", 2, {}, 2))}; invoke(t39148, NM(67), SITE(25021), t39149, uint32_t(1)); }); });
Value ax2_21265 = f2338(get(st4_21232, NM(77), SITE(25022)), x_21233, a2_21238, b_21239, w_21235); double ay2_21266 = f2339(({ const Value t39150 = world_21231; ({ const Value t39151[] = {get(st4_21232, NM(77), SITE(25023))}; invoke(t39150, NM(40), SITE(25024), t39151, uint32_t(1)); }); }), base10_21254, lo_21249, span7_21253, h4_21236, air_21251); Value below2_21267 = Value(array());
double own8_21270 = (num(f2338(get(st4_21232, NM(77), SITE(25025)), x_21233, a2_21238, b_21239, w_21235)) - num(x_21233)); double past_21271 = 300.0; Value told5_21272 = ((equal(get(G.NAMES4_1761, NM(119), SITE(25029)), world_21231) && (std::fabs(((num(get(G.NAMES4_1761, NM(1505), SITE(25030))) / per_21259) - 1.0)) < 0.01)) ? G.NAMES4_1761 : ({ const Value t39152 = global(NM(50), SITE(25026)); ({ const Value t39153[] = {G.NAMES4_1761, made(SHAPE(414), {world_21231, Value(per_21259), construct(global(NM(396), SITE(25027)), nullptr, uint32_t(0))})}; invoke(t39152, NM(427), SITE(25028), t39153, uint32_t(2)); }); })); Value T4_21273 = get(told5_21272, NM(235), SITE(25031));
if (less(get(T4_21273, NM(177), SITE(25032)), Value(400.0), 1)) {
{
for (Walk t39154(({ Arr* t39155 = array(1); spread(t39155, ({ const Value t39156 = T4_21273; invoke(t39156, NM(442), SITE(25033), nullptr, uint32_t(0)); })); Value{t39155}; })); t39154.next();) { Value k_21312 = t39154.now();
if (less(k_21312, Value(((a2_21238 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t39157 = T4_21273; ({ const Value t39158[] = {k_21312}; invoke(t39157, NM(496), SITE(25034), t39158, uint32_t(1)); }); });
}
}
}
}
Value named_21275 = ({ const Value t39159 = marks5_21264; ({ const Value t39160[] = {Value(function(w2349, "", 1, {}, 2))}; invoke(t39159, NM(52), SITE(25035), t39160, uint32_t(1)); }); });
for (Walk t39161(named_21275); t39161.next();) { Value q2_21317 = t39161.now();
(void)({ const Value t39164 = ({ const Value t39162 = T4_21273; ({ const Value t39163[] = {Value(f2350(q2_21317))}; invoke(t39162, NM(176), SITE(25036), t39163, uint32_t(1)); }); }); set(q2_21317, NM(122), t39164, SITE(25037)); t39164; });
}
for (Walk t39165(named_21275); t39165.next();) { Value q2_21318 = t39165.now();
if (!truthy(get(q2_21318, NM(122), SITE(25038)))) {
(void)({ const Value t39166 = T4_21273; ({ const Value t39167[] = {Value(f2350(q2_21318)), ({ const Value t39170 = made(SHAPE(415), {({ const Value t39168 = named_21275; ({ const Value t39169[] = {Value(function(w2351, "", 1, {q2_21318, Value(own8_21270), Value(past_21271), Value(per_21259)}, 2))}; invoke(t39168, NM(304), SITE(25039), t39169, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_21318, NM(122), t39170, SITE(25040)); t39170; })}; invoke(t39166, NM(179), SITE(25041), t39167, uint32_t(2)); }); });
}
}
for (Walk t39171(named_21275); t39171.next();) { Value q2_21320 = t39171.now();
if (truthy(({ const bool t39175 = (!truthy(get(get(q2_21320, NM(122), SITE(25042)), NM(101), SITE(25043))) && (({ Value t39172 = get(q2_21320, NM(77), SITE(25044)); (num(t39172) - num(get(st4_21232, NM(77), SITE(25045)))); }) > (past_21271 * 3.0))); !t39175 ? Value(t39175) : ({ const Value t39173 = named_21275; ({ const Value t39174[] = {Value(function(w2352, "", 1, {q2_21320, st4_21232, Value(past_21271), Value(own8_21270), Value(per_21259)}, 2))}; invoke(t39173, NM(304), SITE(25046), t39174, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t39176 = true; set(get(q2_21320, NM(122), SITE(25047)), NM(101), Value(t39176), SITE(25048)); t39176; });
(void)({ Value t39178 = get(q2_21320, NM(122), SITE(25050)); ({ const Value t39177 = get(st4_21232, NM(77), SITE(25049)); set(t39178, NM(100), t39177, SITE(25051)); t39177; }); });
}
}
}
Value stops2_21277 = ({ const Value t39179 = marks5_21264; ({ const Value t39180[] = {Value(function(w2353, "", 1, {}, 2))}; invoke(t39179, NM(52), SITE(25052), t39180, uint32_t(1)); }); });
for (Walk t39181(marks5_21264); t39181.next();) { Value q2_21323 = t39181.now();
(void)({ const double t39182 = 0.0; set(q2_21323, NM(1506), Value(t39182), SITE(25053)); t39182; });
}
(void)({ const Value t39183 = stops2_21277; ({ const Value t39184[] = {Value(function(w2354, "", 2, {stops2_21277, Value(per_21259)}, 2))}; invoke(t39183, NM(21), SITE(25054), t39184, uint32_t(1)); }); });
for (Walk t39185(all6_21260); t39185.next();) { Value i_21328 = t39185.now();
{
if ((!equal(get(i_21328, NM(56), SITE(25055)), TX(47)) && !equal(get(i_21328, NM(56), SITE(25056)), TX(56)))) {
continue;
}
Value p_21329 = f2338(get(i_21328, NM(77), SITE(25057)), x_21233, a2_21238, b_21239, w_21235); Value e_21330 = f2338(get(i_21328, NM(75), SITE(25058)), x_21233, a2_21238, b_21239, w_21235);
if ((less(p_21329, add(x_21233, w_21235), 1) || less(e_21330, x_21233, 0))) {
continue;
}
bool t_21331 = equal(get(i_21328, NM(56), SITE(25059)), TX(47));
(void)({ const Value t39186 = (t_21331 ? get(G.C_30, NM(1507), SITE(25060)) : get(G.C_30, NM(37), SITE(25061))); set(c2_21229, NM(158), t39186, SITE(25062)); t39186; });
(void)({ const double t39187 = (t_21331 ? 2.4 : 1.4); set(c2_21229, NM(162), Value(t39187), SITE(25063)); t39187; });
double s0_21332 = Jmax(num(get(i_21328, NM(77), SITE(25064))), a2_21238); double s1_21333 = Jmin(num(get(i_21328, NM(75), SITE(25065))), num(b_21239));
(void)({ const Value t39188 = c2_21229; invoke(t39188, NM(159), SITE(25066), nullptr, uint32_t(0)); });
(void)({ const Value t39189 = c2_21229; ({ const Value t39190[] = {f2338(Value(s0_21332), x_21233, a2_21238, b_21239, w_21235), Value(f2339(f2337(Value(s0_21332), D9_21240, H6_21245, i0_21242, R3_21241), base10_21254, lo_21249, span7_21253, h4_21236, air_21251))}; invoke(t39189, NM(166), SITE(25067), t39190, uint32_t(2)); }); });
for (Walk t39191(l_21248); t39191.next();) { Value m3_21334 = t39191.now();
if ((less(element(m3_21334, 0.0), Value(s0_21332), 1) && less(element(m3_21334, 0.0), Value(s1_21333), 0))) {
(void)({ const Value t39192 = c2_21229; ({ const Value t39193[] = {f2338(element(m3_21334, 0.0), x_21233, a2_21238, b_21239, w_21235), Value(f2339(element(m3_21334, 1.0), base10_21254, lo_21249, span7_21253, h4_21236, air_21251))}; invoke(t39192, NM(165), SITE(25068), t39193, uint32_t(2)); }); });
}
}
(void)({ const Value t39194 = c2_21229; ({ const Value t39195[] = {Value(({ Value t39197 = add(x_21233, w_21235); Jmin(num(t39197), ({ Value t39196 = add(f2338(Value(s0_21332), x_21233, a2_21238, b_21239, w_21235), Value(2.0)); Jmax(num(t39196), num(f2338(Value(s1_21333), x_21233, a2_21238, b_21239, w_21235))); })); })), Value(f2339(f2337(Value(s1_21333), D9_21240, H6_21245, i0_21242, R3_21241), base10_21254, lo_21249, span7_21253, h4_21236, air_21251))}; invoke(t39194, NM(165), SITE(25069), t39195, uint32_t(2)); }); });
(void)({ const Value t39198 = c2_21229; invoke(t39198, NM(163), SITE(25070), nullptr, uint32_t(0)); });
}
}
Value signs_21278 = ({ const Value t39201 = ({ const Value t39199 = marks5_21264; ({ const Value t39200[] = {Value(function(w2355, "", 1, {marks5_21264, Value(per_21259)}, 2))}; invoke(t39199, NM(52), SITE(25071), t39200, uint32_t(1)); }); }); ({ const Value t39202[] = {Value(function(w2356, "", 1, {x_21233, Value(a2_21238), b_21239, w_21235}, 2))}; invoke(t39201, NM(16), SITE(25072), t39202, uint32_t(1)); }); });
(void)({ const Value t39203 = TX(11); set(c2_21229, NM(28), t39203, SITE(25073)); t39203; });
for (Walk t39204(marks5_21264); t39204.next();) { Value q2_21337 = t39204.now();
{
Value p_21338 = f2338(get(q2_21337, NM(77), SITE(25074)), x_21233, a2_21238, b_21239, w_21235);
if ((less(p_21338, Value((num(x_21233) - 8.0)), 0) || less(p_21338, add(add(x_21233, w_21235), Value(8.0)), 1))) {
continue;
}
double py2_21339 = f2339(({ const Value t39205 = world_21231; ({ const Value t39206[] = {get(q2_21337, NM(77), SITE(25075))}; invoke(t39205, NM(40), SITE(25076), t39206, uint32_t(1)); }); }), base10_21254, lo_21249, span7_21253, h4_21236, air_21251); double gone2_21340 = (({ Value t39208 = ({ Value t39207 = get(q2_21337, NM(77), SITE(25077)); add(t39207, Value((num(get(q2_21337, NM(151), SITE(25078))) / 2.0))); }); less(t39208, get(st4_21232, NM(77), SITE(25079)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t39209 = get(q2_21337, NM(1503), SITE(25080)); !truthy(t39209) ? t39209 : Value(f2345(q2_21337, marks5_21264, per_21259)); }))) {
{
(void)({ const Value t39210 = c2_21229; invoke(t39210, NM(31), SITE(25081), nullptr, uint32_t(0)); });
(void)({ const Value t39211 = c2_21229; ({ const Value t39212[] = {get(q2_21337, NM(1506), SITE(25082)), Value(0.0)}; invoke(t39211, NM(180), SITE(25083), t39212, uint32_t(2)); }); });
(void)({ const double t39215 = ({ double t39214 = (num(f2340(p_21338, x_21233, w_21235)) * gone2_21340); (t39214 * num(({ double t39213 = (num(add(p_21338, get(q2_21337, NM(1506), SITE(25084)))) - 6.0); f2347(t39213, (py2_21339 - 14.0), add(add(p_21338, get(q2_21337, NM(1506), SITE(25085))), Value(6.0)), (py2_21339 - 1.0), ax2_21265, ay2_21266); }))); }); set(c2_21229, NM(45), Value(t39215), SITE(25086)); t39215; });
if ((equal(get(q2_21337, NM(1503), SITE(25087)), TX(40)) || equal(get(q2_21337, NM(1503), SITE(25088)), TX(41)))) {
{
(void)({ const Value t39216 = get(G.C_30, NM(899), SITE(25089)); set(c2_21229, NM(25), t39216, SITE(25090)); t39216; });
(void)({ const Value t39217 = c2_21229; invoke(t39217, NM(159), SITE(25091), nullptr, uint32_t(0)); });
(void)({ const Value t39218 = c2_21229; ({ const Value t39219[] = {Value((num(p_21338) - 5.0)), Value((py2_21339 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t39218, NM(1508), SITE(25092), t39219, uint32_t(5)); }); });
(void)({ const Value t39220 = c2_21229; invoke(t39220, NM(161), SITE(25093), nullptr, uint32_t(0)); });
if (equal(get(q2_21337, NM(1503), SITE(25094)), TX(41))) {
{
(void)({ const Value t39221 = TX(1357); set(c2_21229, NM(25), t39221, SITE(25095)); t39221; });
(void)({ const Value t39223 = ({ const Value t39222[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t39222, uint32_t(2)); }); set(c2_21229, NM(24), t39223, SITE(25096)); t39223; });
(void)({ const Value t39224 = c2_21229; ({ const Value t39225[] = {TX(1440), p_21338, Value((py2_21339 - 4.2))}; invoke(t39224, NM(29), SITE(25097), t39225, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t39226 = TX(1357); set(c2_21229, NM(25), t39226, SITE(25098)); t39226; });
(void)({ const Value t39227 = c2_21229; ({ const Value t39228[] = {Value((num(p_21338) - 2.8)), Value((py2_21339 - 11.0)), Value(4.0), Value(7.0)}; invoke(t39227, NM(44), SITE(25099), t39228, uint32_t(4)); }); });
(void)({ const Value t39229 = get(G.C_30, NM(899), SITE(25100)); set(c2_21229, NM(25), t39229, SITE(25101)); t39229; });
(void)({ const Value t39230 = c2_21229; ({ const Value t39231[] = {Value((num(p_21338) - 1.8)), Value((py2_21339 - 10.0)), Value(2.0), Value(2.0)}; invoke(t39230, NM(44), SITE(25102), t39231, uint32_t(4)); }); });
(void)({ const Value t39232 = TX(1357); set(c2_21229, NM(158), t39232, SITE(25103)); t39232; });
(void)({ const double t39233 = 1.0; set(c2_21229, NM(162), Value(t39233), SITE(25104)); t39233; });
(void)({ const Value t39234 = c2_21229; invoke(t39234, NM(159), SITE(25105), nullptr, uint32_t(0)); });
(void)({ const Value t39235 = c2_21229; ({ const Value t39236[] = {add(p_21338, Value(1.4)), Value((py2_21339 - 6.0))}; invoke(t39235, NM(166), SITE(25106), t39236, uint32_t(2)); }); });
(void)({ const Value t39237 = c2_21229; ({ const Value t39238[] = {add(p_21338, Value(3.2)), Value((py2_21339 - 6.0))}; invoke(t39237, NM(165), SITE(25107), t39238, uint32_t(2)); }); });
(void)({ const Value t39239 = c2_21229; ({ const Value t39240[] = {add(p_21338, Value(3.2)), Value((py2_21339 - 9.4))}; invoke(t39239, NM(165), SITE(25108), t39240, uint32_t(2)); }); });
(void)({ const Value t39241 = c2_21229; invoke(t39241, NM(163), SITE(25109), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t39243 = ({ const Value t39242[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t39242, uint32_t(2)); }); set(c2_21229, NM(24), t39243, SITE(25110)); t39243; });
(void)({ Value t39244 = get(q2_21337, NM(1503), SITE(25111)); f68(c2_21229, t39244, p_21338, (py2_21339 - 2.5), (equal(get(q2_21337, NM(1503), SITE(25113)), TX(86)) ? get(G.C_30, NM(36), SITE(25112)) : soft9_21252), TX(1870)); });
}
}
(void)({ const Value t39245 = c2_21229; invoke(t39245, NM(38), SITE(25114), nullptr, uint32_t(0)); });
}
}
double seen2_21341 = (truthy(({ const Value t39254 = get(q2_21337, NM(64), SITE(25121)); !truthy(t39254) ? t39254 : get(get(q2_21337, NM(122), SITE(25122)), NM(101), SITE(25123)); })) ? ({ double t39253 = ({ Value t39250 = ({ const Value t39246[] = {Value((({ double t39247 = (num(add(x_21233, w_21235)) - num(p_21338)); (t39247 - num(get(q2_21337, NM(770), SITE(25115)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t39246, uint32_t(3)); }); (num(t39250) * num(({ const Value t39248[] = {Value((1.0 - (({ Value t39249 = get(st4_21232, NM(77), SITE(25116)); (num(t39249) - num(get(q2_21337, NM(77), SITE(25117)))); }) / past_21271))), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t39248, uint32_t(3)); }))); }); (t39253 * num(({ const Value t39251[] = {Value((({ Value t39252 = get(st4_21232, NM(77), SITE(25118)); (num(t39252) - num(get(get(q2_21337, NM(122), SITE(25119)), NM(100), SITE(25120)))); }) / past_21271)), Value(0.0), Value(1.0)}; call(G.clamp4_222, undefined, t39251, uint32_t(3)); }))); }) : 0.0);
if ((seen2_21341 > 0.01)) {
{
(void)({ const double t39255 = seen2_21341; set(c2_21229, NM(45), Value(t39255), SITE(25124)); t39255; });
(void)({ const Value t39256 = (less(get(q2_21337, NM(115), SITE(25126)), Value(7.0), 1) ? get(G.C_30, NM(37), SITE(25125)) : soft9_21252); set(c2_21229, NM(25), t39256, SITE(25127)); t39256; });
(void)({ const Value t39258 = ({ const Value t39257[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t39257, uint32_t(2)); }); set(c2_21229, NM(24), t39258, SITE(25128)); t39258; });
double mid5_21342 = Jmax(num(p_21338), num(add(x_21233, get(q2_21337, NM(770), SITE(25129)))));
if (truthy(air_21251)) {
(void)({ const Value t39259 = below2_21267; ({ const Value t39260[] = {listed({Value(mid5_21342), get(q2_21337, NM(770), SITE(25130))})}; invoke(t39259, NM(2), SITE(25131), t39260, uint32_t(1)); }); });
}
(void)({ const Value t39261 = c2_21229; ({ const Value t39262[] = {get(q2_21337, NM(64), SITE(25132)), Value(mid5_21342), (truthy(air_21251) ? Value((base10_21254 + 14.0)) : add(y_21234, Value(10.0)))}; invoke(t39261, NM(29), SITE(25133), t39262, uint32_t(3)); }); });
if (((!truthy(air_21251) && !truthy(get(q2_21337, NM(1503), SITE(25134)))) && ((py2_21339 - num(y_21234)) > 20.0))) {
{
(void)({ const Value t39263 = get(G.C_30, NM(1502), SITE(25135)); set(c2_21229, NM(25), t39263, SITE(25136)); t39263; });
(void)({ const Value t39264 = c2_21229; ({ const Value t39265[] = {p_21338, add(y_21234, Value(14.0)), Value(1.0), Value(((py2_21339 - num(y_21234)) - 17.0))}; invoke(t39264, NM(44), SITE(25137), t39265, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t39266 = 1.0; set(c2_21229, NM(45), Value(t39266), SITE(25138)); t39266; });
}
}
double mile_21279 = (equal(get(st4_21232, NM(865), SITE(25139)), TX(659)) ? 1609.344 : 1000.0);
(void)({ const Value t39268 = ({ const Value t39267[] = {Value(11.0)}; call(G.F_31, undefined, t39267, uint32_t(1)); }); set(c2_21229, NM(24), t39268, SITE(25140)); t39268; });
(void)({ const Value t39269 = TX(11); set(c2_21229, NM(28), t39269, SITE(25141)); t39269; });
{ double q2_21343 = 0.0;
for (; ({ double t39271 = (q2_21343 * mile_21279); (t39271 < (num(b_21239) - num(get(st4_21232, NM(77), SITE(25142))))); }); (q2_21343 = (q2_21343 + 1.0))) {
{
Value p_21344 = f2338(({ Value t39272 = get(st4_21232, NM(77), SITE(25143)); add(t39272, Value((q2_21343 * mile_21279))); }), x_21233, a2_21238, b_21239, w_21235); bool big3_21345 = (Jmod(q2_21343, 5.0) == 0.0);
(void)({ const Value t39273 = (truthy(air_21251) ? soft9_21252 : (big3_21345 ? get(G.C_30, NM(250), SITE(25144)) : get(G.C_30, NM(1502), SITE(25145)))); set(c2_21229, NM(25), t39273, SITE(25146)); t39273; });
(void)({ const Value t39274 = c2_21229; ({ const Value t39275[] = {p_21344, Value(base10_21254), Value(1.0), Value((big3_21345 ? 5.0 : 3.0))}; invoke(t39274, NM(44), SITE(25147), t39275, uint32_t(4)); }); });
if (truthy(({ const Value t39277 = ({ const bool t39276 = big3_21345; !t39276 ? Value(t39276) : Value(q2_21343); }); !truthy(t39277) ? t39277 : Value(less(p_21344, Value((num(add(x_21233, w_21235)) - 14.0)), 0)); }))) {
{
Value say5_21346 = ({ double t39278 = q2_21343; add(Value(t39278), ((q2_21343 == 5.0) ? (equal(get(st4_21232, NM(865), SITE(25148)), TX(659)) ? TX(1833) : TX(1834)) : TX(2))); }); double half5_21347 = (num(get(({ const Value t39279 = c2_21229; ({ const Value t39280[] = {say5_21346}; invoke(t39279, NM(26), SITE(25149), t39280, uint32_t(1)); }); }), NM(27), SITE(25150))) / 2.0);
(void)({ const Value t39283 = ({ const Value t39281 = below2_21267; ({ const Value t39282[] = {Value(function(w2357, "", 2, {p_21344, Value(half5_21347)}, 2)), Value(1.0)}; invoke(t39281, NM(498), SITE(25151), t39282, uint32_t(2)); }); }); set(c2_21229, NM(45), t39283, SITE(25152)); t39283; });
if (less(get(c2_21229, NM(45), SITE(25153)), Value(0.01), 1)) {
(void)({ const Value t39284 = c2_21229; ({ const Value t39285[] = {say5_21346, p_21344, Value((base10_21254 + 14.0))}; invoke(t39284, NM(29), SITE(25154), t39285, uint32_t(3)); }); });
}
(void)({ const double t39286 = 1.0; set(c2_21229, NM(45), Value(t39286), SITE(25155)); t39286; });
}
}
}
} }
(void)({ const Value t39288 = ({ const Value t39287[] = {Value(11.0)}; call(G.F_31, undefined, t39287, uint32_t(1)); }); set(c2_21229, NM(24), t39288, SITE(25156)); t39288; });
(void)({ const Value t39289 = get(G.C_30, NM(36), SITE(25157)); set(c2_21229, NM(25), t39289, SITE(25158)); t39289; });

{ double i_21351 = i0_21242;
for (; (i_21351 <= i1_21243); (i_21351 = (i_21351 + 1.0))) {
{
double g_21352 = f2358(i_21351, D9_21240, H6_21245, i0_21242, R3_21241); Value p_21353 = f2338(Value((i_21351 * D9_21240)), x_21233, a2_21238, b_21239, w_21235);
if ((((g_21352 <= 0.035) || less(p_21353, x_21233, 0)) || less(p_21353, add(x_21233, w_21235), 1))) {
continue;
}
bool top2_21354 = true;
{ double k_21355 = 1.0;
for (; ((k_21355 < R3_21241) && top2_21354); (k_21355 = (k_21355 + 1.0))) {
(void)(top2_21354 = ((g_21352 > f2358(({ double t39292 = i_21351; (t39292 - k_21355); }), D9_21240, H6_21245, i0_21242, R3_21241)) && (g_21352 >= f2358(({ double t39293 = i_21351; (t39293 + k_21355); }), D9_21240, H6_21245, i0_21242, R3_21241))));
} }
if (top2_21354) {
{
Value say5_21356 = add(({ const Value t39294 = Value((g_21352 * 100.0)); ({ const Value t39295[] = {Value(0.0)}; invoke(t39294, NM(174), SITE(25159), t39295, uint32_t(1)); }); }), TX(1873)); double ly2_21357 = Jmin((base10_21254 - 4.0), (f2339(f2336(i_21351, H6_21245, i0_21242, R3_21241), base10_21254, lo_21249, span7_21253, h4_21236, air_21251) + 13.0)); double half5_21358 = (num(get(({ const Value t39296 = c2_21229; ({ const Value t39297[] = {say5_21356}; invoke(t39296, NM(26), SITE(25160), t39297, uint32_t(1)); }); }), NM(27), SITE(25161))) / 2.0); Value m3_21360 = (!truthy(f2359(add(p_21353, Value(12.0)), signs_21278, half5_21358)) ? add(p_21353, Value(12.0)) : Value((!truthy(f2359(Value((num(p_21353) - 12.0)), signs_21278, half5_21358)) ? (num(p_21353) - 12.0) : 0.0)));
if (((!truthy(m3_21360) || less(Value((num(m3_21360) - half5_21358)), x_21233, 0)) || ({ Value t39298 = add(m3_21360, Value(half5_21358)); less(t39298, add(x_21233, w_21235), 1); }))) {
continue;
}
(void)({ const double t39307 = ({ double t39306 = ({ double t39304 = ({ Value t39301 = f2340(p_21353, x_21233, w_21235); Value t39302 = ({ const Value t39299[] = {Value((((num(add(x_21233, w_21235)) - num(m3_21360)) - half5_21358) / 5.0))}; call(G.clamp4_222, undefined, t39299, uint32_t(1)); }); Jmin(Jmin(num(t39301), num(t39302)), num(({ const Value t39300[] = {Value((((num(m3_21360) - half5_21358) - num(x_21233)) / 5.0))}; call(G.clamp4_222, undefined, t39300, uint32_t(1)); }))); }); (t39304 * (({ double t39303 = (i_21351 * D9_21240); less(Value(t39303), get(st4_21232, NM(77), SITE(25162)), 0); }) ? 0.5 : 1.0)); }); (t39306 * num(({ double t39305 = (num(m3_21360) - half5_21358); f2347(t39305, (ly2_21357 - 9.0), add(m3_21360, Value(half5_21358)), (ly2_21357 + 1.0), ax2_21265, ay2_21266); }))); }); set(c2_21229, NM(45), Value(t39307), SITE(25163)); t39307; });
if (less(get(c2_21229, NM(45), SITE(25164)), Value(0.01), 1)) {
(void)({ const Value t39308 = c2_21229; ({ const Value t39309[] = {say5_21356, m3_21360, Value(ly2_21357)}; invoke(t39308, NM(29), SITE(25165), t39309, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const double t39310 = 1.0; set(c2_21229, NM(45), Value(t39310), SITE(25166)); t39310; });
(void)({ const Value t39311 = get(G.C_30, NM(1509), SITE(25167)); set(c2_21229, NM(25), t39311, SITE(25168)); t39311; });
(void)({ const Value t39312 = c2_21229; invoke(t39312, NM(159), SITE(25169), nullptr, uint32_t(0)); });
(void)({ const Value t39313 = c2_21229; ({ const Value t39314[] = {ax2_21265, Value((ay2_21266 - 1.0))}; invoke(t39313, NM(166), SITE(25170), t39314, uint32_t(2)); }); });
(void)({ const Value t39315 = c2_21229; ({ const Value t39316[] = {Value((num(ax2_21265) - 4.0)), Value((ay2_21266 - 8.0))}; invoke(t39315, NM(165), SITE(25171), t39316, uint32_t(2)); }); });
(void)({ const Value t39317 = c2_21229; ({ const Value t39318[] = {add(ax2_21265, Value(4.0)), Value((ay2_21266 - 8.0))}; invoke(t39317, NM(165), SITE(25172), t39318, uint32_t(2)); }); });
(void)({ const Value t39319 = c2_21229; invoke(t39319, NM(161), SITE(25173), nullptr, uint32_t(0)); });
(void)({ const Value t39320 = c2_21229; invoke(t39320, NM(38), SITE(25174), nullptr, uint32_t(0)); });
return undefined;
}
// hut3 60673
Value f2370(Value K_21426, Value x_21427, Value y_21428, Value m3_21429, Value o_21430) { Globals& G = *now_; 
const Value t39587 = K_21426; needObject(t39587); Value c2_21431 = get(t39587, NM(128), SITE(25341)); Value css12_21432 = get(t39587, NM(233), SITE(25342)); Value mixc16_21433 = get(t39587, NM(234), SITE(25343)); Value L3_21434 = get(t39587, NM(171), SITE(25344)); Value type_21436 = get(({ const Value t39588 = get(K_21426, NM(119), SITE(25345)); ({ const Value t39589[] = {get(o_21430, NM(83), SITE(25346)), Value(12.0)}; invoke(t39588, NM(53), SITE(25347), t39589, uint32_t(2)); }); }), NM(376), SITE(25348)); Value k_21437 = ({ const Value t39590 = element(G.HOUSE_1828, type_21436); !t39590.none() ? t39590 : Value(5.0); }); Value dim12_21438 = Value(function(w2372, "dim12", 1, {css12_21432, mixc16_21433, K_21426, o_21430, L3_21434}, 2)); Value X_21440 = Value(function(w2374, "X", 1, {x_21427, m3_21429}, 2)); Value Yb_21441 = Value(function(w2375, "Yb", 1, {y_21428, m3_21429}, 2));
(void)({ const Value t39595 = ({ const Value t39591[] = {({ const Value t39592[] = {get(K_21426, NM(48), SITE(25349)), get(L3_21434, NM(274), SITE(25350)), ({ const Value t39593 = K_21426; ({ const Value t39594[] = {get(o_21430, NM(108), SITE(25351))}; invoke(t39593, NM(292), SITE(25352), t39594, uint32_t(1)); }); })}; call(mixc16_21433, undefined, t39592, uint32_t(3)); }), Value((less(get(o_21430, NM(108), SITE(25353)), Value(1000.0), 1) ? 0.0 : 0.5))}; call(css12_21432, undefined, t39591, uint32_t(2)); }); set(c2_21431, NM(158), t39595, SITE(25354)); t39595; });
(void)({ const double t39596 = 0.7; set(c2_21431, NM(162), Value(t39596), SITE(25355)); t39596; });
Value walls2_21443 = Value(array()); Value WOOD7_21446 = ({ Value t39597 = listed({listed({Value(122.0), Value(84.0), Value(56.0)}), listed({Value(104.0), Value(74.0), Value(52.0)}), listed({Value(146.0), Value(104.0), Value(70.0)}), listed({Value(92.0), Value(70.0), Value(54.0)})}); element(t39597, double(i32((num(f2371(3.0, K_21426, o_21430)) * 4.0)) | i32(0.0))); }); double w_21447 = (9.0 + (4.0 * num(f2371(2.0, K_21426, o_21430))));
double W8_21448 = w_21447;
if (equal(k_21437, Value(0.0))) {
{
Value q2_21470 = ({ Value t39598 = listed({listed({Value(222.0), Value(178.0), Value(120.0)}), listed({Value(226.0), Value(196.0), Value(150.0)}), listed({Value(206.0), Value(142.0), Value(112.0)}), listed({Value(232.0), Value(214.0), Value(180.0)}), listed({Value(214.0), Value(160.0), Value(104.0)})}); element(t39598, double(i32((num(f2371(4.0, K_21426, o_21430)) * 5.0)) | i32(0.0))); });
(void)({ double t39599 = (W8_21448 = w_21447); double t39600 = (6.0 + (3.0 * double(less(f2371(5.0, K_21426, o_21430), Value(0.4), 0)))); f2378(0.0, t39599, t39600, 1.8, q2_21470, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(get(o_21430, NM(30), SITE(25356)))) {
{
(void)({ Value t39601 = listed({Value(226.0), Value(208.0), Value(196.0)}); f2378((w_21447 + 0.4), 7.0, 5.0, 1.4, t39601, listed({Value(166.0), Value(98.0), Value(72.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
(void)(W8_21448 = (W8_21448 + 7.0));
}
}
if ((less(f2371(6.0, K_21426, o_21430), Value(0.5), 0) && less(m3_21429, Value(0.5), 1))) {
(void)({ Value t39602 = listed({listed({Value((W8_21448 + 2.0)), Value(0.0)}), listed({Value((W8_21448 + 1.2)), Value(4.0)}), listed({Value((W8_21448 + 2.4)), Value(13.0)}), listed({Value((W8_21448 + 3.6)), Value(4.0)}), listed({Value((W8_21448 + 2.8)), Value(0.0)})}); f2376(t39602, f2372(listed({Value(48.0), Value(68.0), Value(48.0)}), css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
} else {
if (equal(k_21437, Value(1.0))) {
{
(void)({ double t39604 = (W8_21448 = (w_21447 + 3.0)); Value t39605 = ({ Value t39603 = listed({listed({Value(228.0), Value(222.0), Value(206.0)}), listed({Value(226.0), Value(206.0), Value(170.0)}), listed({Value(214.0), Value(190.0), Value(168.0)})}); element(t39603, double(i32((num(f2371(4.0, K_21426, o_21430)) * 3.0)) | i32(0.0))); }); f2377(0.0, t39604, 7.4, 2.8, t39605, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(get(o_21430, NM(30), SITE(25357)))) {
(void)({ double t39606 = W8_21448; f2378(t39606, 12.0, 6.0, 2.4, WOOD7_21446, listed({Value(128.0), Value(118.0), Value(108.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
} else {
if (equal(k_21437, Value(2.0))) {
{
(void)({ double t39607 = (W8_21448 = (w_21447 * 0.7)); Value t39608 = listed({Value(150.0), Value(144.0), Value(134.0)}); f2377(0.0, t39607, 2.6, 2.0, t39608, listed({Value(116.0), Value(112.0), Value(108.0)}), undefined, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
} else {
if (equal(k_21437, Value(3.0))) {
{
(void)({ double t39609 = (W8_21448 = (w_21447 * 0.85)); Value t39610 = listed({Value(214.0), Value(206.0), Value(188.0)}); f2377(0.0, t39609, 5.0, 2.4, t39610, listed({Value(128.0), Value(112.0), Value(98.0)}), WOOD7_21446, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(get(o_21430, NM(30), SITE(25358)))) {
(void)({ double t39611 = (W8_21448 + 3.0); f2378(t39611, 11.0, 3.6, 2.6, WOOD7_21446, listed({Value(128.0), Value(112.0), Value(98.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
} else {
if (equal(k_21437, Value(4.0))) {
{
if (less(f2371(4.0, K_21426, o_21430), Value(0.5), 0)) {
(void)({ double t39612 = (W8_21448 = (w_21447 * 0.8)); Value t39613 = listed({Value(196.0), Value(184.0), Value(162.0)}); f2377(0.0, t39612, 7.0, 2.8, t39613, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
} else {
(void)({ double t39614 = (W8_21448 = (w_21447 * 0.8)); Value t39615 = listed({Value(200.0), Value(192.0), Value(176.0)}); Value t39616 = listed({Value(128.0), Value(118.0), Value(108.0)}); f2377(0.0, t39614, 6.4, 2.8, t39615, t39616, listed({Value(104.0), Value(76.0), Value(56.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
if (truthy(get(o_21430, NM(30), SITE(25359)))) {
(void)({ double t39617 = (W8_21448 + 1.0); Value t39618 = listed({Value(186.0), Value(174.0), Value(152.0)}); f2377(t39617, 6.0, 5.0, 2.4, t39618, listed({Value(128.0), Value(118.0), Value(108.0)}), undefined, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
} else {
{
(void)({ double t39619 = (W8_21448 = (w_21447 + 1.0)); Value t39620 = listed({Value(224.0), Value(216.0), Value(198.0)}); f2377(0.0, t39619, 6.0, 3.2, t39620, listed({Value(118.0), Value(86.0), Value(68.0)}), WOOD7_21446, walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(get(o_21430, NM(30), SITE(25360)))) {
(void)({ double t39621 = W8_21448; f2378(t39621, 13.0, 4.8, 3.2, WOOD7_21446, listed({Value(118.0), Value(86.0), Value(68.0)}), walls2_21443, dim12_21438, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434, c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
}
}
}
}
}
}
if (less(m3_21429, Value(0.6), 1)) {
(void)({ const Value t39622[] = {c2_21431, walls2_21443, X_21440, Yb_21441, m3_21429, dim12_21438}; call(G.panes_607, undefined, t39622, uint32_t(6)); });
}
if (less(get(o_21430, NM(204), SITE(25361)), Value(0.01), 1)) {
{
Value s2_21471 = ({ const Value t39623[] = {Value((1.5 * num(m3_21429))), Value(1.0), Value(2.2)}; call(G.clamp4_222, undefined, t39623, uint32_t(3)); });
(void)({ const Value t39625 = ({ const Value t39624[] = {G.WARM4_394, get(o_21430, NM(204), SITE(25362))}; call(css12_21432, undefined, t39624, uint32_t(2)); }); set(c2_21431, NM(25), t39625, SITE(25363)); t39625; });
(void)({ const Value t39626 = c2_21431; ({ const Value t39627[] = {f2374(Value((W8_21448 * 0.2)), x_21427, m3_21429), Value(f2375(Value(2.6), y_21428, m3_21429)), s2_21471, Value((num(s2_21471) * 1.1))}; invoke(t39626, NM(44), SITE(25364), t39627, uint32_t(4)); }); });
if (less(f2371(8.0, K_21426, o_21430), Value(0.6), 0)) {
(void)({ const Value t39628 = c2_21431; ({ const Value t39629[] = {f2374(Value((W8_21448 * 0.62)), x_21427, m3_21429), Value(f2375(Value(2.6), y_21428, m3_21429)), s2_21471, Value((num(s2_21471) * 1.1))}; invoke(t39628, NM(44), SITE(25365), t39629, uint32_t(4)); }); });
}
if (less(f2371(9.0, K_21426, o_21430), Value(0.4), 0)) {
(void)({ const Value t39630 = c2_21431; ({ const Value t39631[] = {f2374(Value((W8_21448 * 0.4)), x_21427, m3_21429), Value(f2375(Value(5.0), y_21428, m3_21429)), s2_21471, s2_21471}; invoke(t39630, NM(44), SITE(25366), t39631, uint32_t(4)); }); });
}
}
}
return undefined;
}
Value w2370(const Call& c) { (void)c;  return Value(f2370(c[0], c[1], c[2], c[3], c[4])); }
// gab 60684
Value f2377(double a2_21457, double w2_21458, double H6_21459, double R3_21460, Value wall4_21461, Value roof4_21462, Value wood4_21463, Value walls2_21443, Value dim12_21438, Value css12_21432, Value mixc16_21433, Value K_21426, Value o_21430, Value L3_21434, Value c2_21431, Value X_21440, Value Yb_21441, Value x_21427, Value m3_21429, Value y_21428) { 
(void)({ const Value t39655 = walls2_21443; ({ const Value t39656[] = {listed({Value(a2_21457), Value(w2_21458), Value(H6_21459), Value(R3_21460)})}; invoke(t39655, NM(2), SITE(25388), t39656, uint32_t(1)); }); });
(void)({ Value t39657 = listed({listed({Value(a2_21457), Value(0.0)}), listed({Value(a2_21457), Value(H6_21459)}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value((H6_21459 + R3_21460))}), listed({Value((a2_21457 + w2_21458)), Value(H6_21459)}), listed({Value((a2_21457 + w2_21458)), Value(0.0)})}); f2376(t39657, f2372(wall4_21461, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
if (truthy(wood4_21463)) {
(void)({ Value t39658 = listed({listed({Value(a2_21457), Value((H6_21459 * 0.45))}), listed({Value(a2_21457), Value(H6_21459)}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value((H6_21459 + R3_21460))}), listed({Value((a2_21457 + w2_21458)), Value(H6_21459)}), listed({Value((a2_21457 + w2_21458)), Value((H6_21459 * 0.45))})}); f2376(t39658, f2372(wood4_21463, css12_21432, mixc16_21433, K_21426, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
}
(void)({ Value t39659 = listed({listed({Value((a2_21457 - 0.9)), Value((H6_21459 - 0.6))}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value(((H6_21459 + R3_21460) + 0.5))}), listed({Value(((a2_21457 + w2_21458) + 0.9)), Value((H6_21459 - 0.6))}), listed({Value((a2_21457 + (w2_21458 / 2.0))), Value(((H6_21459 + R3_21460) - 0.5))})}); f2376(t39659, f2373(roof4_21462, K_21426, dim12_21438, css12_21432, mixc16_21433, o_21430, L3_21434), c2_21431, X_21440, Yb_21441, x_21427, m3_21429, y_21428); });
return undefined;
}
// function 62503
Value w2416(const Call& c) { (void)c;   const Value K_21709 = c.fn->held_()[0]; const Value n3_21710 = c.fn->held_()[1]; const Value z_21711 = c.fn->held_()[2]; const Value i0_21712 = c.fn->held_()[3]; const Value N8_21713 = c.fn->held_()[4]; const Value x02_21714 = c.fn->held_()[5]; const Value SP_21716 = c.fn->held_()[6]; const Value Y_21717 = c.fn->held_()[7];   
return f2410(K_21709, n3_21710, z_21711, i0_21712, N8_21713, x02_21714, SP_21716, Y_21717);
}
// wash2 62596
Value f2428(Value K_21794, Value Y_21795, Value i0_21796, Value N8_21797, Value x02_21798, Value dx_21799, Value SP_21800) { Globals& G = *now_; 
const Value t40295 = K_21794; needObject(t40295); Value c2_21801 = get(t40295, NM(128), SITE(25823)); Value css12_21802 = get(t40295, NM(233), SITE(25824)); Value mixc16_21803 = get(t40295, NM(234), SITE(25825)); Value L3_21804 = get(t40295, NM(171), SITE(25826)); Value busy3_21805 = ({ const Value t40296 = get(K_21794, NM(197), SITE(25827)); ({ const Value t40297[] = {Value(function(w2429, "", 1, {}, 2))}; invoke(t40296, NM(52), SITE(25828), t40297, uint32_t(1)); }); }); Value sd_21807 = get(get(K_21794, NM(119), SITE(25829)), NM(106), SITE(25830)); double z_21808 = 62.0; double m3_21809 = ({ Value t40298 = get(K_21794, NM(181), SITE(25831)); (num(t40298) / num(add(Value(z_21808), get(K_21794, NM(285), SITE(25832))))); }); Value wet7_21810 = ({ const Value t40299[] = {get(get(K_21794, NM(120), SITE(25833)), NM(488), SITE(25834)), Value(0.45), Value(0.9)}; call(G.ease_225, undefined, t40299, uint32_t(3)); }); Value top2_21811 = Value(array()); Value low9_21812 = Value(array());
{ double i_21829 = 0.0;
for (; less(Value(i_21829), N8_21797, 0); (i_21829 = (i_21829 + 1.0))) {
{
double X_21830 = (num(add(i0_21796, Value(i_21829))) * num(dx_21799)); double on13_21831 = ({ Value t40303 = ({ const Value t40301[] = {({ const Value t40302[] = {sd_21807, Value(1810.0), Value((X_21830 / 900.0))}; call(G.noise_227, undefined, t40302, uint32_t(3)); }), Value(0.1), Value(0.24)}; call(G.ease_225, undefined, t40301, uint32_t(3)); }); (num(t40303) * num(f2430(X_21830, busy3_21805))); });
if ((on13_21831 < 0.05)) {
{
(void)f2432(top2_21811, c2_21801, low9_21812, css12_21802, K_21794, z_21808, L3_21804, mixc16_21803, wet7_21810, sd_21807, m3_21809);
continue;
}
}
Value x_21832 = add(x02_21798, Value((i_21829 * num(SP_21800)))); Value y_21833 = ({ Value t40305 = element(Y_21795, i_21829); add(t40305, Value(((1.4 + (1.3 * num(({ const Value t40304[] = {sd_21807, Value(1811.0), Value((X_21830 / 46.0))}; call(G.noise_227, undefined, t40304, uint32_t(3)); })))) * m3_21809))); }); double w_21834 = ((((2.2 + (1.2 * num(({ const Value t40306[] = {sd_21807, Value(1813.0), Value((X_21830 / 31.0))}; call(G.noise_227, undefined, t40306, uint32_t(3)); })))) * m3_21809) * 0.62) * on13_21831);
(void)({ const Value t40307 = top2_21811; ({ const Value t40308[] = {listed({x_21832, y_21833, Value(X_21830), Value(on13_21831)})}; invoke(t40307, NM(2), SITE(25835), t40308, uint32_t(1)); }); });
(void)({ const Value t40309 = low9_21812; ({ const Value t40310[] = {listed({x_21832, add(add(y_21833, Value(w_21834)), Value(((0.5 * m3_21809) * on13_21831)))})}; invoke(t40309, NM(2), SITE(25836), t40310, uint32_t(1)); }); });
}
} }
(void)f2432(top2_21811, c2_21801, low9_21812, css12_21802, K_21794, z_21808, L3_21804, mixc16_21803, wet7_21810, sd_21807, m3_21809);
return undefined;
}
// function 63983
Value w2459(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_21994 = c.fn->held_()[0]; const Value x02_21986 = c.fn->held_()[1]; const Value SP_21988 = c.fn->held_()[2]; const Value Y_21989 = c.fn->held_()[3]; const Value K_21982 = c.fn->held_()[4]; const Value bands_21991 = c.fn->held_()[5]; const Value z_21983 = c.fn->held_()[6]; const double wave_21993 = num(c.fn->held_()[7]); const double m3_21998 = num(c.fn->held_()[8]); const Value sd_21996 = c.fn->held_()[9]; const Value i0_21984 = c.fn->held_()[10]; const Value dx_21987 = c.fn->held_()[11]; const Value css12_21995 = c.fn->held_()[12]; const double al_21992 = num(c.fn->held_()[13]);  Value a2_22000 = c[0]; Value b_22001 = c[1]; 
(void)({ const Value t40785 = c2_21994; invoke(t40785, NM(31), SITE(26086), nullptr, uint32_t(0)); });
(void)({ const Value t40786 = c2_21994; invoke(t40786, NM(159), SITE(26087), nullptr, uint32_t(0)); });
(void)({ const Value t40787 = c2_21994; ({ const Value t40788[] = {add(x02_21986, Value((num(a2_22000) * num(SP_21988)))), element(Y_21989, a2_22000)}; invoke(t40787, NM(166), SITE(26088), t40788, uint32_t(2)); }); });
{ Value i_22002 = add(a2_22000, Value(1.0));
for (; less(i_22002, b_22001, 2); (i_22002 = Value((num(i_22002) + 1.0)))) {
(void)({ const Value t40790 = c2_21994; ({ const Value t40791[] = {add(x02_21986, Value((num(i_22002) * num(SP_21988)))), element(Y_21989, i_22002)}; invoke(t40790, NM(165), SITE(26089), t40791, uint32_t(2)); }); });
} }
(void)({ const Value t40792 = c2_21994; ({ const Value t40793[] = {add(x02_21986, Value((num(b_22001) * num(SP_21988)))), add(get(K_21982, NM(294), SITE(26090)), Value(4.0))}; invoke(t40792, NM(165), SITE(26091), t40793, uint32_t(2)); }); });
(void)({ const Value t40794 = c2_21994; ({ const Value t40795[] = {add(x02_21986, Value((num(a2_22000) * num(SP_21988)))), add(get(K_21982, NM(294), SITE(26092)), Value(4.0))}; invoke(t40794, NM(165), SITE(26093), t40795, uint32_t(2)); }); });
(void)({ const Value t40796 = c2_21994; invoke(t40796, NM(164), SITE(26094), nullptr, uint32_t(0)); });
(void)({ const Value t40797 = c2_21994; invoke(t40797, NM(290), SITE(26095), nullptr, uint32_t(0)); });
for (Walk t40798(bands_21991); t40798.next();) { const Value t40799 = listOf(t40798.now()); Value h0_22003 = element(t40799, 0.0); Value h1_22004 = element(t40799, 1.0); Value q2_22005 = element(t40799, 2.0); Value key7_22006 = element(t40799, 3.0);
{
Value y02_22007 = ({ const Value t40800 = K_21982; ({ const Value t40801[] = {h0_22003, z_21983}; invoke(t40800, NM(297), SITE(26096), t40801, uint32_t(2)); }); }); Value y12_22008 = ({ const Value t40802 = K_21982; ({ const Value t40803[] = {h1_22004, z_21983}; invoke(t40802, NM(297), SITE(26097), t40803, uint32_t(2)); }); });
if (((((num(y02_22007) - num(y12_22008)) < 0.5) || less(y12_22008, get(K_21982, NM(294), SITE(26098)), 1)) || less(y02_22007, Value((num(get(K_21982, NM(612), SITE(26099))) - 260.0)), 0))) {
continue;
}
(void)({ const Value t40804 = c2_21994; invoke(t40804, NM(159), SITE(26100), nullptr, uint32_t(0)); });
double st4_22009 = 3.0;
{ Value i_22010 = a2_22000;
for (; ({ Value t40806 = i_22010; less(t40806, add(b_22001, Value(st4_22009)), 2); }); (void)(i_22010 = add(i_22010, Value(st4_22009)))) {
{
double e_22011 = Jmin(num(i_22010), num(b_22001));
(void)({ const Value t40807 = c2_21994; ({ const Value t40808[] = {add(x02_21986, Value((e_22011 * num(SP_21988)))), add(y12_22008, Value((((wave_21993 * m3_21998) * 3.0) * num(({ const Value t40809[] = {sd_21996, add(Value(1780.0), key7_22006), Value(({ double t40810 = (num(add(i0_21984, Value(e_22011))) * num(dx_21987)); (t40810 / ((num(z_21983) * 0.1) + 20.0)); }))}; call(G.noise_227, undefined, t40809, uint32_t(3)); })))))}; invoke(t40807, NM(165), SITE(26101), t40808, uint32_t(2)); }); });
}
} }
{ Value i_22012 = b_22001;
for (; ({ Value t40812 = i_22012; less(t40812, Value((num(a2_22000) - st4_22009)), 3); }); (void)(i_22012 = Value((num(i_22012) - st4_22009)))) {
{
double e_22013 = Jmax(num(i_22012), num(a2_22000));
(void)({ const Value t40813 = c2_21994; ({ const Value t40814[] = {add(x02_21986, Value((e_22013 * num(SP_21988)))), add(y02_22007, Value((((wave_21993 * m3_21998) * 3.0) * num(({ const Value t40815[] = {sd_21996, add(Value(1781.0), key7_22006), Value(({ double t40816 = (num(add(i0_21984, Value(e_22013))) * num(dx_21987)); (t40816 / ((num(z_21983) * 0.1) + 20.0)); }))}; call(G.noise_227, undefined, t40815, uint32_t(3)); })))))}; invoke(t40813, NM(165), SITE(26102), t40814, uint32_t(2)); }); });
}
} }
(void)({ const Value t40817 = c2_21994; invoke(t40817, NM(164), SITE(26103), nullptr, uint32_t(0)); });
(void)({ const Value t40825 = ({ const Value t40818[] = {({ const Value t40819 = K_21982; ({ const Value t40820[] = {z_21983, ({ const Value t40821 = K_21982; ({ const Value t40822[] = {({ const Value t40823 = get(K_21982, NM(171), SITE(26104)); ({ const Value t40824[] = {q2_22005}; invoke(t40823, NM(267), SITE(26105), t40824, uint32_t(1)); }); }), Value(0.8)}; invoke(t40821, NM(281), SITE(26106), t40822, uint32_t(2)); }); })}; invoke(t40819, NM(284), SITE(26107), t40820, uint32_t(2)); }); }), Value(al_21992)}; call(css12_21995, undefined, t40818, uint32_t(2)); }); set(c2_21994, NM(25), t40825, SITE(26108)); t40825; });
(void)({ const Value t40826 = c2_21994; invoke(t40826, NM(161), SITE(26109), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t40827 = c2_21994; invoke(t40827, NM(38), SITE(26110), nullptr, uint32_t(0)); });
return undefined;
}
// function 64713
Value w2539(const Call& c) { (void)c;   const double X_22526 = num(c.fn->held_()[0]); const double G16_22520 = num(c.fn->held_()[1]);  Value q2_22530 = c[0]; 
return Value((((equal(get(q2_22530, NM(56), SITE(26745)), TX(172)) && less(get(q2_22530, NM(108), SITE(26746)), Value(210.0), 0)) && ((X_22526 + G16_22520) > (num(get(q2_22530, NM(77), SITE(26747))) - 46.0))) && less(Value(X_22526), add(get(q2_22530, NM(77), SITE(26748)), Value(60.0)), 0)));
}
// top2 65316
Value f2543(double i_22572, Value h4_22573, Value K_22532, Value D9_22553, double sh3_22554, Value z_22534, double m3_22549, Value sd_22548, Value i0_22535, Value dx_22538) { Globals& G = *now_; 
return ({ Value t42031 = ({ const Value t42026 = K_22532; ({ const Value t42027[] = {add(add(h4_22573, D9_22553), Value(sh3_22554)), z_22534}; invoke(t42026, NM(297), SITE(26821), t42027, uint32_t(2)); }); }); add(t42031, Value(({ double t42030 = (m3_22549 * ((num(z_22534) * 0.0014) + 3.0)); (t42030 * num(({ const Value t42028[] = {sd_22548, Value((1700.0 + Jmod(double(i32(num(h4_22573)) | i32(0.0)), 61.0))), Value(({ double t42029 = (num(add(i0_22535, Value(i_22572))) * num(dx_22538)); (t42029 / ((num(z_22534) * 0.016) + 14.0)); }))}; call(G.noise_227, undefined, t42028, uint32_t(3)); }))); }))); });
}
// l 70038
Value f2604(double y_22970, double k_22971, double x_22965, double r_22966, Value s2_22967, Value P14_22963, Value wood4_22968) { Globals& G = *now_; 
Value t_22972 = Value(array());
{ double i_22973 = 0.0;
for (; (i_22973 <= 18.0); (i_22973 = (i_22973 + 1.0))) {
{
double u_22974 = (((i_22973 / 18.0) * 2.0) - 1.0); double a2_22975 = (x_22965 + (u_22974 * r_22966));
(void)({ const Value t42876 = t_22972; ({ const Value t42877[] = {listed({listed({Value((a2_22975 + (0.2 * (num(({ const Value t42878[] = {s2_22967, Value(i_22973), Value(k_22971)}; call(G.hash_226, undefined, t42878, uint32_t(3)); })) - 0.5)))), Value((y_22970 * (1.0 - (u_22974 * u_22974))))}), listed({Value((a2_22975 + (0.35 * (num(({ const Value t42879[] = {s2_22967, Value(i_22973), Value((k_22971 + 1.0))}; call(G.hash_226, undefined, t42879, uint32_t(3)); })) - 0.5)))), Value((((y_22970 * (1.0 - (u_22974 * u_22974))) + 1.0) + (0.4 * num(({ const Value t42880[] = {s2_22967, Value(i_22973), Value((k_22971 + 2.0))}; call(G.hash_226, undefined, t42880, uint32_t(3)); })))))})})}; invoke(t42876, NM(2), SITE(27352), t42877, uint32_t(1)); }); });
}
} }
(void)({ const Value t42881 = P14_22963; ({ const Value t42882[] = {t_22972, wood4_22968, Value(Jmax(1.0, (0.1 * num(get(P14_22963, NM(235), SITE(27353))))))}; invoke(t42881, NM(246), SITE(27354), t42882, uint32_t(3)); }); });
(void)({ const Value t42883 = P14_22963; ({ const Value t42884[] = {listed({listed({listed({Value((x_22965 - r_22966)), Value(0.7)}), listed({Value((x_22965 - (r_22966 * 0.5))), Value((0.7 + (y_22970 * 0.75)))}), listed({Value(x_22965), Value((0.7 + y_22970))}), listed({Value((x_22965 + (r_22966 * 0.5))), Value((0.7 + (y_22970 * 0.75)))}), listed({Value((x_22965 + r_22966)), Value(0.7)})})}), wood4_22968, Value(Jmax(1.0, (0.09 * num(get(P14_22963, NM(235), SITE(27355))))))}; invoke(t42883, NM(246), SITE(27356), t42884, uint32_t(3)); }); });
return undefined;
}
// r 73195
Value f2714(double n4_23812, double e_23813, Value o_23794) { Globals& G = *now_; if (missing(e_23813)) e_23813 = 0.0; 
return ({ const Value t44619[] = {get(o_23794, NM(106), SITE(28461)), Value(n4_23812), Value(e_23813)}; call(G.hash_226, undefined, t44619, uint32_t(3)); });
}
// function 76074
Value w2835(const Call& c) { Globals& G = *now_; (void)c;   const Value x_24918 = c.fn->held_()[0]; const Value y_24919 = c.fn->held_()[1]; const double m3_24906 = num(c.fn->held_()[2]); const Value ink_24911 = c.fn->held_()[3];  Value K2_24924 = c[0]; 
return ({ const Value t47022[] = {K2_24924, x_24918, y_24919, Value(m3_24906), ink_24911}; call(G.pen5_2241, undefined, t47022, uint32_t(5)); });
}
// f3 77343
double f2846(double j_25010, Value D9_24982, Value sd_24977, Value n3_24964, Value i0_24966, Value dx_24969, Value z_24965, Value S37_24983) { Globals& G = *now_; 
return (less(element(D9_24982, j_25010), Value(40.0), 1) ? ({ double t47189 = (Jmax(0.0, (num(({ const Value t47187[] = {sd_24977, add(Value(2520.0), n3_24964), Value(({ double t47188 = (num(add(i0_24966, Value(j_25010))) * num(dx_24969)); (t47188 / (num(z_24965) * 0.021)); }))}; call(G.noise_227, undefined, t47187, uint32_t(3)); })) - 0.22)) * 46.0); (t47189 * num(element(S37_24983, j_25010))); }) : 0.0);
}
// robed 78375
Value f2883(Value K_25320, Value X_25321, Value z_25322, Value i_25323, Value dir_25324, Value walk5_25325) { Globals& G = *now_; if (missing(dir_25324)) dir_25324 = Value(1.0); 
double s2_25326 = (equal(walk5_25325, ({ 0.0; undefined; })) ? 0.0 : (std::sin(num(walk5_25325)) * 0.07)); Value q2_25327 = ({ Value t47853 = listed({listed({Value(214.0), Value(206.0), Value(186.0)}), listed({Value(96.0), Value(116.0), Value(150.0)}), listed({Value(150.0), Value(104.0), Value(74.0)}), listed({Value(226.0), Value(222.0), Value(210.0)}), listed({Value(112.0), Value(84.0), Value(96.0)}), listed({Value(124.0), Value(134.0), Value(104.0)})}); element(t47853, Jmod(double(i32(num(i_25323)) & i32(255.0)), 6.0)); });
(void)({ const Value t47854 = K_25320; ({ const Value t47855[] = {X_25321, z_25322, ({ Obj* t47856 = object(4); copyInto(t47856, ({ const Value t47857 = K_25320; ({ const Value t47858[] = {i_25323}; invoke(t47857, NM(353), SITE(30224), t47858, uint32_t(1)); }); })); t47856->put(NM(114), dir_25324); t47856->put(NM(111), walk5_25325); t47856->put(NM(131), TX(2042)); Value{t47856}; })}; invoke(t47854, NM(125), SITE(30225), t47855, uint32_t(3)); }); });
Value P14_25328 = ({ const Value t47859[] = {K_25320, X_25321, z_25322, dir_25324, listed({listed({Value(((-0.27) - s2_25326)), Value(0.1)}), listed({Value((-0.2)), Value(1.44)}), listed({Value(0.08), Value(1.5)}), listed({Value(0.2), Value(1.4)}), listed({Value((0.27 + s2_25326)), Value(0.1)})}), q2_25327}; call(G.cloth_2375, undefined, t47859, uint32_t(6)); });
if ((!(Jmod(double(i32(num(i_25323)) & i32(255.0)), 3.0) == 1.0) && less(get(P14_25328, NM(235), SITE(30226)), Value(3.0), 1))) {
(void)({ const Value t47860 = P14_25328; ({ const Value t47861[] = {listed({listed({Value((-0.16)), Value(1.52)}), listed({Value((-0.17)), Value(1.74)}), listed({Value(0.0), Value(1.86)}), listed({Value(0.15), Value(1.76)}), listed({Value(0.14), Value(1.66)}), listed({Value((-0.02)), Value(1.62)})}), ({ const Value t47862 = K_25320; ({ const Value t47863[] = {({ const Value t47864 = K_25320; ({ const Value t47865[] = {({ const Value t47866 = get(K_25320, NM(171), SITE(30227)); ({ const Value t47867[] = {(truthy(Jmod(double(i32(num(i_25323)) & i32(255.0)), 2.0)) ? listed({Value(236.0), Value(232.0), Value(220.0)}) : q2_25327)}; invoke(t47866, NM(267), SITE(30228), t47867, uint32_t(1)); }); }), get(get(K_25320, NM(171), SITE(30229)), NM(78), SITE(30230)), Value((0.3 * num(get(get(K_25320, NM(171), SITE(30231)), NM(203), SITE(30232)))))}; invoke(t47864, NM(234), SITE(30233), t47865, uint32_t(3)); }); })}; invoke(t47862, NM(233), SITE(30234), t47863, uint32_t(1)); }); })}; invoke(t47860, NM(245), SITE(30235), t47861, uint32_t(2)); }); });
}
return undefined;
}
// done2 81565
Value f2892(Box* l_25420, Value c2_25407, Value base10_25417, Value css12_25408, Value col_25418, Value K_25398, Value L3_25409, Value z_25400, Value foot_2_25419, double m3_25415) { Globals& G = *now_; 
if (less(lengthOf(l_25420->v, SITE(30340)), Value(1.0), 1)) {
{
(void)({ const Value t48069 = c2_25407; invoke(t48069, NM(159), SITE(30341), nullptr, uint32_t(0)); });
(void)({ const Value t48070 = c2_25407; ({ const Value t48071[] = {Value((num(element(element(l_25420->v, 0.0), 0.0)) - 2.0)), base10_25417}; invoke(t48070, NM(166), SITE(30342), t48071, uint32_t(2)); }); });
for (Walk t48072(l_25420->v); t48072.next();) { Value p_25422 = t48072.now();
(void)({ const Value t48073 = c2_25407; ({ const Value t48074[] = {element(p_25422, 0.0), element(p_25422, 1.0)}; invoke(t48073, NM(165), SITE(30343), t48074, uint32_t(2)); }); });
}
(void)({ const Value t48075 = c2_25407; ({ const Value t48076[] = {add(element(({ const Value t48077 = l_25420->v; ({ const Value t48078[] = {Value((-1.0))}; invoke(t48077, NM(53), SITE(30344), t48078, uint32_t(1)); }); }), 0.0), Value(2.0)), base10_25417}; invoke(t48075, NM(165), SITE(30345), t48076, uint32_t(2)); }); });
(void)({ const Value t48079 = c2_25407; invoke(t48079, NM(164), SITE(30346), nullptr, uint32_t(0)); });
(void)({ const Value t48081 = ({ const Value t48080[] = {col_25418}; call(css12_25408, undefined, t48080, uint32_t(1)); }); set(c2_25407, NM(25), t48081, SITE(30347)); t48081; });
(void)({ const Value t48082 = c2_25407; invoke(t48082, NM(161), SITE(30348), nullptr, uint32_t(0)); });
(void)({ const Value t48088 = ({ const Value t48083[] = {({ const Value t48084 = K_25398; ({ const Value t48085[] = {get(K_25398, NM(48), SITE(30349)), get(L3_25409, NM(274), SITE(30350)), Value((num(({ const Value t48086 = K_25398; ({ const Value t48087[] = {z_25400}; invoke(t48086, NM(292), SITE(30351), t48087, uint32_t(1)); }); })) * 0.8))}; invoke(t48084, NM(234), SITE(30352), t48085, uint32_t(3)); }); }), Value(0.5)}; call(css12_25408, undefined, t48083, uint32_t(2)); }); set(c2_25407, NM(158), t48088, SITE(30353)); t48088; });
(void)({ const double t48089 = 0.8; set(c2_25407, NM(162), Value(t48089), SITE(30354)); t48089; });
(void)({ const Value t48090 = c2_25407; invoke(t48090, NM(163), SITE(30355), nullptr, uint32_t(0)); });
(void)({ const Value t48092 = ({ const Value t48091[] = {foot_2_25419, Value(0.8)}; call(css12_25408, undefined, t48091, uint32_t(2)); }); set(c2_25407, NM(25), t48092, SITE(30356)); t48092; });
(void)({ const Value t48093 = c2_25407; ({ const Value t48094[] = {element(element(l_25420->v, 0.0), 0.0), Value((num(base10_25417) - (0.9 * m3_25415))), Value(({ Value t48097 = element(({ const Value t48095 = l_25420->v; ({ const Value t48096[] = {Value((-1.0))}; invoke(t48095, NM(53), SITE(30357), t48096, uint32_t(1)); }); }), 0.0); (num(t48097) - num(element(element(l_25420->v, 0.0), 0.0))); })), Value(Jmax(1.0, (0.9 * m3_25415)))}; invoke(t48093, NM(44), SITE(30358), t48094, uint32_t(4)); }); });
(void)({ const Value t48101 = ({ const Value t48098[] = {({ const Value t48099 = K_25398; ({ const Value t48100[] = {get(L3_25409, NM(48), SITE(30359)), G.WHITE15_2468, Value((0.7 * num(get(L3_25409, NM(263), SITE(30360)))))}; invoke(t48099, NM(234), SITE(30361), t48100, uint32_t(3)); }); }), Value((0.25 + (0.3 * num(get(L3_25409, NM(263), SITE(30362))))))}; call(css12_25408, undefined, t48098, uint32_t(2)); }); set(c2_25407, NM(25), t48101, SITE(30363)); t48101; });
(void)({ const Value t48102 = c2_25407; ({ const Value t48103[] = {Value((num(element(element(l_25420->v, 0.0), 0.0)) - 2.0)), base10_25417, Value((({ Value t48106 = element(({ const Value t48104 = l_25420->v; ({ const Value t48105[] = {Value((-1.0))}; invoke(t48104, NM(53), SITE(30364), t48105, uint32_t(1)); }); }), 0.0); (num(t48106) - num(element(element(l_25420->v, 0.0), 0.0))); }) + 4.0)), Value(0.8)}; invoke(t48102, NM(44), SITE(30365), t48103, uint32_t(4)); }); });
}
}
(void)(l_25420->v = Value(array()));
return undefined;
}
// tower4 85954
Value f2988(Value K_26372, Value P14_26373, double i_26374, double w_26375, double fl_26376) { Globals& G = *now_; 
const Value t50085 = K_26372; needObject(t50085); Value c2_26377 = get(t50085, NM(128), SITE(31443)); Value L3_26378 = get(t50085, NM(171), SITE(31444)); Value mat5_26380 = ({ const Value t50086[] = {K_26372}; call(G.near6_2238, undefined, t50086, uint32_t(1)); }); double F6_26381 = 3.25; double form2_26382 = double(i32((num(f2989(1.0, i_26374)) * 4.0)) | i32(0.0)); double y02_26383 = 8.0; double H6_26384 = (y02_26383 + (fl_26376 * F6_26381)); Value wall4_26385 = ({ const Value t50087[] = {((form2_26382 == 1.0) ? listed({Value(206.0), Value(218.0), Value(220.0)}) : ({ Value t50088 = G.PASTEL_2472; element(t50088, double(i32((num(f2989(2.0, i_26374)) * 8.0)) | i32(0.0))); }))}; call(mat5_26380, undefined, t50087, uint32_t(1)); }); Value pale2_26386 = ({ const Value t50089[] = {listed({Value(242.0), Value(240.0), Value(234.0)})}; call(mat5_26380, undefined, t50089, uint32_t(1)); }); Value glassy_26387 = ({ const Value t50090 = K_26372; ({ const Value t50091[] = {({ const Value t50092 = K_26372; ({ const Value t50093[] = {({ const Value t50094 = K_26372; ({ const Value t50095[] = {({ const Value t50096 = L3_26378; ({ const Value t50097[] = {listed({Value(96.0), Value(142.0), Value(158.0)})}; invoke(t50096, NM(267), SITE(31445), t50097, uint32_t(1)); }); }), get(L3_26378, NM(274), SITE(31446)), Value(0.28)}; invoke(t50094, NM(234), SITE(31447), t50095, uint32_t(3)); }); }), get(L3_26378, NM(78), SITE(31448)), Value(0.1)}; invoke(t50092, NM(234), SITE(31449), t50093, uint32_t(3)); }); })}; invoke(t50090, NM(233), SITE(31450), t50091, uint32_t(1)); }); }); Value col_26388 = ({ Value t50099 = G.NEON3_2236; element(t50099, ({ Value t50098 = listed({TX(2065), TX(2067), TX(2066), TX(2068)}); element(t50098, double(i32((num(f2989(3.0, i_26374)) * 4.0)) | i32(0.0))); })); }); bool big3_26389 = less(get(P14_26373, NM(235), SITE(31451)), Value(2.4), 1);
(void)({ const Value t50100 = P14_26373; ({ const Value t50101[] = {Value((-1.6)), Value((-1.5)), Value((w_26375 + 3.2)), Value((y02_26383 + 1.5)), ({ const Value t50102[] = {listed({Value(222.0), Value(216.0), Value(202.0)})}; call(mat5_26380, undefined, t50102, uint32_t(1)); })}; invoke(t50100, NM(82), SITE(31452), t50101, uint32_t(5)); }); });
(void)({ const Value t50103 = P14_26373; ({ const Value t50104[] = {Value(0.6), Value(0.4), Value((w_26375 - 1.2)), Value(4.0), ({ const Value t50105 = K_26372; ({ const Value t50106[] = {({ const Value t50107 = K_26372; ({ const Value t50108[] = {({ const Value t50109 = L3_26378; ({ const Value t50110[] = {listed({Value(88.0), Value(116.0), Value(124.0)})}; invoke(t50109, NM(267), SITE(31453), t50110, uint32_t(1)); }); }), listed({Value(255.0), Value(222.0), Value(170.0)}), Value((0.75 * num(({ const Value t50111 = L3_26378; ({ const Value t50112[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50111, NM(101), SITE(31454), t50112, uint32_t(4)); }); }))))}; invoke(t50107, NM(234), SITE(31455), t50108, uint32_t(3)); }); })}; invoke(t50105, NM(233), SITE(31456), t50106, uint32_t(1)); }); })}; invoke(t50103, NM(82), SITE(31457), t50104, uint32_t(5)); }); });
(void)f263(K_26372, P14_26373, Value(0.6), 0.4, (w_26375 - 1.2), 4.0, Value(i_26374), ({ const Value t50113 = L3_26378; ({ const Value t50114[] = {Value(0.35), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50113, NM(101), SITE(31458), t50114, uint32_t(4)); }); }));
(void)({ const Value t50115 = P14_26373; ({ const Value t50116[] = {Value((-2.0)), Value((y02_26383 - 0.7)), Value((w_26375 + 4.0)), Value(0.9), pale2_26386}; invoke(t50115, NM(82), SITE(31459), t50116, uint32_t(5)); }); });
for (Walk t50117(listed({Value(0.06), Value(0.5), Value(0.94)})); t50117.next();) { Value e_26391 = t50117.now();
(void)({ Value t50124 = ({ const Value t50118[] = {K_26372, ({ const Value t50119 = P14_26373; ({ const Value t50120[] = {Value(0.0)}; invoke(t50119, NM(83), SITE(31460), t50120, uint32_t(1)); }); }), ({ const Value t50121 = P14_26373; ({ const Value t50122[] = {Value(y02_26383)}; invoke(t50121, NM(241), SITE(31461), t50122, uint32_t(1)); }); }), get(P14_26373, NM(235), SITE(31462)), get(P14_26373, NM(239), SITE(31463))}; call(G.pen5_2241, undefined, t50118, uint32_t(5)); }); double t50125 = (w_26375 * num(e_26391)); double t50126 = double(i32((i_26374 + (num(e_26391) * 9.0))) | i32(0.0)); f2912(K_26372, t50124, Value(t50125), Value(5.4), Value(t50126), ({ const Value t50123[] = {G.LEAF3_2595}; call(mat5_26380, undefined, t50123, uint32_t(1)); }), undefined); });
}
(void)({ const Value t50127 = P14_26373; ({ const Value t50128[] = {Value(0.0), Value(y02_26383), Value(w_26375), Value((H6_26384 - y02_26383)), wall4_26385}; invoke(t50127, NM(82), SITE(31464), t50128, uint32_t(5)); }); });
(void)({ const Value t50129 = P14_26373; ({ const Value t50130[] = {Value((w_26375 * 0.04)), Value(y02_26383), Value((w_26375 * 0.92)), Value((H6_26384 - y02_26383)), glassy_26387, Value(false)}; invoke(t50129, NM(82), SITE(31465), t50130, uint32_t(6)); }); });
if (less(get(L3_26378, NM(203), SITE(31466)), Value(0.01), 1)) {
{ double g_26392 = 0.0;
for (; (g_26392 < 7.0); (g_26392 = (g_26392 + 1.0))) {
{
Value on13_26393 = ({ const Value t50132 = L3_26378; ({ const Value t50133[] = {({ const Value t50134[] = {Value(i_26374), Value(g_26392), Value(5.0)}; call(G.hash_226, undefined, t50134, uint32_t(3)); }), ({ const Value t50135[] = {Value(i_26374), Value(g_26392), Value(6.0)}; call(G.hash_226, undefined, t50135, uint32_t(3)); })}; invoke(t50132, NM(269), SITE(31467), t50133, uint32_t(2)); }); });
if (less(on13_26393, Value(0.03), 0)) {
continue;
}
(void)({ const Value t50136 = c2_26377; invoke(t50136, NM(159), SITE(31468), nullptr, uint32_t(0)); });
double n3_26394 = 6.0;
{ double f3_26395 = 0.0;
for (; (f3_26395 < fl_26376); (f3_26395 = (f3_26395 + 1.0))) {
{ double e_26396 = 0.0;
for (; (e_26396 < n3_26394); (e_26396 = (e_26396 + 1.0))) {
if (({ double t50140 = double(i32((num(({ const Value t50139[] = {Value(i_26374), Value(f3_26395), Value(e_26396)}; call(G.hash_226, undefined, t50139, uint32_t(3)); })) * 7.0)) | i32(0.0)); (t50140 == g_26392); })) {
(void)({ const Value t50141 = c2_26377; ({ const Value t50142[] = {({ const Value t50143 = P14_26373; ({ const Value t50144[] = {Value((w_26375 * (0.06 + ((e_26396 * 0.9) / n3_26394))))}; invoke(t50143, NM(83), SITE(31469), t50144, uint32_t(1)); }); }), ({ const Value t50145 = P14_26373; ({ const Value t50146[] = {Value(((y02_26383 + (f3_26395 * F6_26381)) + 2.7))}; invoke(t50145, NM(241), SITE(31470), t50146, uint32_t(1)); }); }), Value(Jmax(1.2, ((w_26375 * 0.11) * num(get(P14_26373, NM(235), SITE(31471)))))), Value(Jmax(1.1, (2.0 * num(get(P14_26373, NM(235), SITE(31472))))))}; invoke(t50141, NM(214), SITE(31473), t50142, uint32_t(4)); }); });
}
} }
} }
(void)({ const Value t50149 = ({ const Value t50147 = K_26372; ({ const Value t50148[] = {((g_26392 == 2.0) ? listed({Value(186.0), Value(214.0), Value(255.0)}) : G.WARM17_2594), Value((0.84 * num(on13_26393)))}; invoke(t50147, NM(233), SITE(31474), t50148, uint32_t(2)); }); }); set(c2_26377, NM(25), t50149, SITE(31475)); t50149; });
(void)({ const Value t50150 = c2_26377; invoke(t50150, NM(161), SITE(31476), nullptr, uint32_t(0)); });
}
} }
}
(void)({ const Value t50151 = c2_26377; invoke(t50151, NM(159), SITE(31477), nullptr, uint32_t(0)); });
{ double f3_26397 = 0.0;
for (; (f3_26397 <= fl_26376); (f3_26397 = (f3_26397 + 1.0))) {
{
Value y_26398 = ({ const Value t50153 = P14_26373; ({ const Value t50154[] = {Value((y02_26383 + (f3_26397 * F6_26381)))}; invoke(t50153, NM(241), SITE(31478), t50154, uint32_t(1)); }); }); double q2_26399 = ({ double t50155 = (f3_26397 * 0.42); (t50155 + (num(f2989(4.0, i_26374)) * 6.0)); }); double a2_26400 = ((form2_26382 == 0.0) ? ((-0.2) - (1.5 * (0.5 + (0.5 * std::sin(q2_26399))))) : ((form2_26382 == 1.0) ? (-0.3) : ((form2_26382 == 2.0) ? (truthy(Jmod(double(i32(f3_26397) >> (u32(2.0) & 31)), 2.0)) ? (-1.6) : (-0.2)) : (-1.2)))); double b_26401 = ((form2_26382 == 0.0) ? ((w_26375 + 0.2) + (1.5 * (0.5 + (0.5 * std::sin((q2_26399 + 2.4)))))) : ((form2_26382 == 1.0) ? (w_26375 + 0.3) : ((form2_26382 == 2.0) ? (truthy(Jmod(double(i32(f3_26397) >> (u32(2.0) & 31)), 2.0)) ? (w_26375 + 0.2) : (w_26375 + 1.6)) : (w_26375 + 1.2))));
(void)({ const Value t50156 = c2_26377; ({ const Value t50157[] = {({ const Value t50158 = P14_26373; ({ const Value t50159[] = {Value(a2_26400)}; invoke(t50158, NM(83), SITE(31479), t50159, uint32_t(1)); }); }), y_26398}; invoke(t50156, NM(166), SITE(31480), t50157, uint32_t(2)); }); });
(void)({ const Value t50160 = c2_26377; ({ const Value t50161[] = {({ const Value t50162 = P14_26373; ({ const Value t50163[] = {Value(b_26401)}; invoke(t50162, NM(83), SITE(31481), t50163, uint32_t(1)); }); }), y_26398}; invoke(t50160, NM(165), SITE(31482), t50161, uint32_t(2)); }); });
}
} }
(void)({ const Value t50164 = pale2_26386; set(c2_26377, NM(158), t50164, SITE(31483)); t50164; });
(void)({ const double t50165 = Jmax(1.1, (0.5 * num(get(P14_26373, NM(235), SITE(31484))))); set(c2_26377, NM(162), Value(t50165), SITE(31485)); t50165; });
(void)({ const Value t50166 = c2_26377; invoke(t50166, NM(163), SITE(31486), nullptr, uint32_t(0)); });
if (big3_26389) {
{
(void)({ const double t50167 = 0.7; set(c2_26377, NM(162), Value(t50167), SITE(31487)); t50167; });
(void)({ const Value t50170 = ({ const Value t50168 = K_26372; ({ const Value t50169[] = {get(K_26372, NM(48), SITE(31488)), Value(0.3)}; invoke(t50168, NM(233), SITE(31489), t50169, uint32_t(2)); }); }); set(c2_26377, NM(158), t50170, SITE(31490)); t50170; });
(void)({ const Value t50171 = c2_26377; invoke(t50171, NM(159), SITE(31491), nullptr, uint32_t(0)); });
{ double f3_26402 = 0.0;
for (; (f3_26402 < fl_26376); (f3_26402 = (f3_26402 + 1.0))) {
{
Value y_26403 = ({ const Value t50173 = P14_26373; ({ const Value t50174[] = {Value(((y02_26383 + (f3_26402 * F6_26381)) + 1.15))}; invoke(t50173, NM(241), SITE(31492), t50174, uint32_t(1)); }); });
(void)({ const Value t50175 = c2_26377; ({ const Value t50176[] = {({ const Value t50177 = P14_26373; ({ const Value t50178[] = {Value((-0.2))}; invoke(t50177, NM(83), SITE(31493), t50178, uint32_t(1)); }); }), y_26403}; invoke(t50175, NM(166), SITE(31494), t50176, uint32_t(2)); }); });
(void)({ const Value t50179 = c2_26377; ({ const Value t50180[] = {({ const Value t50181 = P14_26373; ({ const Value t50182[] = {Value((w_26375 * 0.3))}; invoke(t50181, NM(83), SITE(31495), t50182, uint32_t(1)); }); }), y_26403}; invoke(t50179, NM(165), SITE(31496), t50180, uint32_t(2)); }); });
(void)({ const Value t50183 = c2_26377; ({ const Value t50184[] = {({ const Value t50185 = P14_26373; ({ const Value t50186[] = {Value((w_26375 * 0.68))}; invoke(t50185, NM(83), SITE(31497), t50186, uint32_t(1)); }); }), y_26403}; invoke(t50183, NM(166), SITE(31498), t50184, uint32_t(2)); }); });
(void)({ const Value t50187 = c2_26377; ({ const Value t50188[] = {({ const Value t50189 = P14_26373; ({ const Value t50190[] = {Value((w_26375 + 0.2))}; invoke(t50189, NM(83), SITE(31499), t50190, uint32_t(1)); }); }), y_26403}; invoke(t50187, NM(165), SITE(31500), t50188, uint32_t(2)); }); });
}
} }
(void)({ const Value t50191 = c2_26377; invoke(t50191, NM(163), SITE(31501), nullptr, uint32_t(0)); });
}
}
if (!(form2_26382 == 1.0)) {
(void)({ const Value t50192 = P14_26373; ({ const Value t50193[] = {Value((w_26375 * 0.44)), Value(y02_26383), Value((w_26375 * 0.1)), Value(((H6_26384 - y02_26383) + 2.0)), wall4_26385}; invoke(t50192, NM(82), SITE(31502), t50193, uint32_t(5)); }); });
}
if ((form2_26382 == 1.0)) {
{
(void)({ const Value t50194 = P14_26373; ({ const Value t50195[] = {listed({listed({Value(0.0), Value(H6_26384)}), listed({Value((w_26375 * 0.2)), Value((H6_26384 + 3.4))}), listed({Value(w_26375), Value((H6_26384 + 6.4))}), listed({Value(w_26375), Value(H6_26384)})}), wall4_26385}; invoke(t50194, NM(245), SITE(31503), t50195, uint32_t(2)); }); });
(void)({ const Value t50196 = P14_26373; ({ const Value t50197[] = {listed({listed({Value((w_26375 * 0.08)), Value((H6_26384 + 0.5))}), listed({Value((w_26375 * 0.22)), Value((H6_26384 + 2.8))}), listed({Value((w_26375 * 0.94)), Value((H6_26384 + 5.4))}), listed({Value((w_26375 * 0.94)), Value((H6_26384 + 0.5))})}), glassy_26387}; invoke(t50196, NM(245), SITE(31504), t50197, uint32_t(2)); }); });
}
} else {
if ((form2_26382 == 3.0)) {
{ double e_26404 = 0.0;
for (; (e_26404 < 3.0); (e_26404 = (e_26404 + 1.0))) {
(void)({ const Value t50199 = P14_26373; ({ const Value t50200[] = {Value((w_26375 * (0.12 + (0.1 * e_26404)))), Value((H6_26384 + (e_26404 * 3.0))), Value((w_26375 * (0.76 - (0.2 * e_26404)))), Value(3.0), (truthy(double(i32(e_26404) & i32(1.0))) ? pale2_26386 : wall4_26385)}; invoke(t50199, NM(82), SITE(31505), t50200, uint32_t(5)); }); });
} }
} else {
(void)({ const Value t50201 = P14_26373; ({ const Value t50202[] = {Value((w_26375 * 0.2)), Value(H6_26384), Value((w_26375 * 0.6)), Value(4.4), pale2_26386}; invoke(t50201, NM(82), SITE(31506), t50202, uint32_t(5)); }); });
}
}
if (less(get(L3_26378, NM(203), SITE(31507)), Value(0.01), 1)) {
{
(void)({ const Value t50203[] = {K_26372, P14_26373, ((form2_26382 == 1.0) ? listed({listed({listed({Value(0.0), Value((H6_26384 + 0.3))}), listed({Value((w_26375 * 0.2)), Value((H6_26384 + 3.7))}), listed({Value(w_26375), Value((H6_26384 + 6.7))})})}) : listed({listed({listed({Value((w_26375 * 0.1)), Value((H6_26384 + 0.4))}), listed({Value((w_26375 * 0.9)), Value((H6_26384 + 0.4))})}), listed({listed({Value((w_26375 * 0.44)), Value(y02_26383)}), listed({Value((w_26375 * 0.44)), Value(H6_26384)})})})), col_26388, Value(1.3), ({ const Value t50204 = L3_26378; ({ const Value t50205[] = {f2989(7.0, i_26374), Value(1.0), Value((-3.0)), Value(1.0)}; invoke(t50204, NM(101), SITE(31508), t50205, uint32_t(4)); }); })}; call(G.tube4_2243, undefined, t50203, uint32_t(6)); });
(void)({ const Value t50206 = P14_26373; ({ const Value t50207[] = {Value((w_26375 * 0.5)), Value((H6_26384 + ((form2_26382 == 1.0) ? 7.0 : 9.5))), Value(0.35), ({ const Value t50208 = K_26372; ({ const Value t50209[] = {listed({Value(255.0), Value(74.0), Value(61.0)}), get(L3_26378, NM(203), SITE(31509))}; invoke(t50208, NM(233), SITE(31510), t50209, uint32_t(2)); }); }), Value(false)}; invoke(t50206, NM(231), SITE(31511), t50207, uint32_t(5)); }); });
}
}
return undefined;
}
// scene 88775
Value f3027(Value K_26690, Value Q2_26691, Value U2_26692, Value what_26693, double X_26694, double z_26695, Value r_26696, Value i_26697, Value kiosk2_26698) { Globals& G = *now_; 
double m3_26699 = ({ Value t50934 = get(K_26690, NM(181), SITE(32029)); (num(t50934) / num(add(Value(z_26695), get(K_26690, NM(285), SITE(32030))))); }); Value P14_26700 = ({ const Value t50935[] = {K_26690, ({ const Value t50936 = K_26690; ({ const Value t50937[] = {Value(X_26694), Value(z_26695)}; invoke(t50936, NM(296), SITE(32031), t50937, uint32_t(2)); }); }), ({ const Value t50938 = K_26690; ({ const Value t50939[] = {add(({ const Value t50940 = Q2_26691; ({ const Value t50941[] = {Value(X_26694)}; invoke(t50940, NM(364), SITE(32032), t50941, uint32_t(1)); }); }), Value(0.3)), Value(z_26695)}; invoke(t50938, NM(297), SITE(32033), t50939, uint32_t(2)); }); }), Value(m3_26699), ({ const Value t50942 = K_26690; ({ const Value t50943[] = {({ const Value t50944 = K_26690; ({ const Value t50945[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), listed({Value(70.0), Value(66.0), Value(62.0)}), get(get(K_26690, NM(171), SITE(32034)), NM(203), SITE(32035))}; invoke(t50944, NM(234), SITE(32036), t50945, uint32_t(3)); }); }), Value(0.6)}; invoke(t50942, NM(233), SITE(32037), t50943, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t50935, uint32_t(5)); });
(void)({ const double t50946 = 0.8; set(get(K_26690, NM(128), SITE(32038)), NM(162), Value(t50946), SITE(32039)); t50946; });
Value col_26702 = Value(function(w3029, "col", 1, {K_26690}, 2));
Value E2_26703 = made(SHAPE(462), {K_26690, Q2_26691, U2_26692, Value(X_26694), Value(z_26695), r_26696, i_26697, get(K_26690, NM(123), SITE(32040)), get(U2_26692, NM(923), SITE(32041)), Value((less(get(K_26690, NM(102), SITE(32042)), Value(6.8), 1) && less(get(K_26690, NM(102), SITE(32043)), Value(21.2), 0))), Value(m3_26699), P14_26700, col_26702, Value(function(w3031, "who", 2, {K_26690, Value(X_26694), Value(z_26695), Q2_26691, i_26697}, 2)), Value(function(w3032, "fig", 3, {K_26690, Value(z_26695), Q2_26691, i_26697}, 2)), Value(function(w3033, "put", 5, {U2_26692, Value(X_26694), Value(z_26695)}, 2)), Value(function(w3035, "tree", 5, {U2_26692, Value(X_26694), Value(z_26695)}, 2)), Value(function(w3036, "kiosk", 1, {U2_26692, Value(X_26694), Value(z_26695), kiosk2_26698}, 2))});
(void)({ const Value t50947 = G.ITEMS_2730; const Value t50948 = element(t50947, what_26693); ({ const Value t50949[] = {E2_26703}; call(t50948, t50947, t50949, uint32_t(1)); }); });
return undefined;
}
// locks 91503
Value f3278(Value K_28432) { Globals& G = *now_; 
Value out10_28433 = Value(array()); const Value t54890 = K_28432; needObject(t54890); Value X02_28434 = get(t54890, NM(117), SITE(34485)); Value X12_28435 = get(t54890, NM(118), SITE(34486));
for (Walk t54891(({ const Value t54892[] = {K_28432}; call(G.seen_2820, undefined, t54892, uint32_t(1)); })); t54891.next();) { Value q2_28436 = t54891.now();
{
Value S37_28437 = ({ const Value t54893[] = {get(K_28432, NM(119), SITE(34487)), q2_28436}; call(G.lockState_2656, undefined, t54893, uint32_t(2)); });
{ Box* k_28438 = box(Value(0.0));
for (bool t54894 = false;; t54894 = true) { if (t54894) { k_28438 = box(k_28438->v); (k_28438->v = Value((num(k_28438->v) + 1.0)));
 } if (!({ Value t54895 = k_28438->v; less(t54895, lengthOf(get(q2_28436, NM(1585), SITE(34488)), SITE(34489)), 0); })) break;
{
Value X_28439 = ({ Value t54896 = get(q2_28436, NM(1585), SITE(34490)); element(t54896, k_28438->v); });
if ((less(X_28439, Value((num(X02_28434) - 4.0)), 0) || less(X_28439, add(X12_28435, Value(4.0)), 1))) {
continue;
}
(void)({ const Value t54897 = out10_28433; ({ const Value t54898[] = {listed({Value(99.0), Value(function(w3279, "", 0, {K_28432, q2_28436, X_28439}, 2))})}; invoke(t54897, NM(2), SITE(34491), t54898, uint32_t(1)); }); });
if (less(({ Value t54899 = get(S37_28437, NM(112), SITE(34492)); element(t54899, k_28438->v); }), Value(0.999), 0)) {
(void)({ const Value t54900 = out10_28433; ({ const Value t54901[] = {listed({Value((({ Value t54906 = ({ const Value t54902 = K_28432; ({ const Value t54903[] = {X_28439, Value(33.0)}; invoke(t54902, NM(296), SITE(34493), t54903, uint32_t(2)); }); }); less(t54906, ({ const Value t54904 = K_28432; ({ const Value t54905[] = {get(K_28432, NM(846), SITE(34494)), Value(33.0)}; invoke(t54904, NM(296), SITE(34495), t54905, uint32_t(2)); }); }), 1); }) ? 38.0 : 38.0)), Value(function(w3280, "", 0, {K_28432, q2_28436, S37_28437, Value(reinterpret_cast<uint64_t>(k_28438), 0)}, 2))})}; invoke(t54900, NM(2), SITE(34496), t54901, uint32_t(1)); }); });
}
if (less(({ Value t54907 = get(S37_28437, NM(112), SITE(34497)); element(t54907, k_28438->v); }), Value(0.999), 0)) {
(void)({ const Value t54908 = out10_28433; ({ const Value t54909[] = {listed({add(G.Z0_2806, Value(0.1)), Value(function(w3281, "", 0, {K_28432, q2_28436, S37_28437, Value(reinterpret_cast<uint64_t>(k_28438), 0)}, 2))})}; invoke(t54908, NM(2), SITE(34498), t54909, uint32_t(1)); }); });
}
}
} }
(void)({ const Value t54910 = out10_28433; ({ const Value t54911[] = {listed({Value(99.0), Value(function(w3282, "", 0, {K_28432, q2_28436}, 2))})}; invoke(t54910, NM(2), SITE(34499), t54911, uint32_t(1)); }); });
{ double i_28440 = 0.0;
for (; ({ double t54913 = i_28440; less(Value(t54913), get(q2_28436, NM(1586), SITE(34500)), 0); }); (i_28440 = (i_28440 + 1.0))) {
for (Walk t54914(f3292(q2_28436, i_28440)); t54914.next();) { Value w_28441 = t54914.now();
if ((({ Value t54915 = get(w_28441, NM(83), SITE(34501)); less(t54915, Value((num(X02_28434) - 2.0)), 1); }) && ({ Value t54916 = get(w_28441, NM(83), SITE(34502)); less(t54916, add(X12_28435, Value(2.0)), 0); }))) {
(void)({ const Value t54917 = out10_28433; ({ const Value t54918[] = {listed({get(w_28441, NM(108), SITE(34503)), Value(function(w3283, "", 0, {K_28432, w_28441}, 2))})}; invoke(t54917, NM(2), SITE(34504), t54918, uint32_t(1)); }); });
}
}
} }
}
}
return out10_28433;
}
// glassdome 92982
Value f3349(Value K_28937, Value P14_28938, Value x_28939, Value R3_28940, Value o_28941) { Globals& G = *now_; if (missing(o_28941)) o_28941 = Value(object()); 
const Value t56042 = K_28937; needObject(t56042); Value c2_28942 = get(t56042, NM(128), SITE(35216)); Value L3_28943 = get(t56042, NM(171), SITE(35217)); Value mat5_28944 = get(o_28941, NM(240), SITE(35218)); Value seed2_28945 = ({ const Value t56043 = get(o_28941, NM(106), SITE(35219)); truthy(t56043) ? t56043 : Value(1.0); }); Value h4_28946 = ({ const Value t56044 = get(o_28941, NM(182), SITE(35220)); truthy(t56044) ? t56044 : Value(0.62); }); Value n3_28947 = get(L3_28943, NM(203), SITE(35221)); Value inside12_28948 = ({ const Value t56045 = K_28937; ({ const Value t56046[] = {({ const Value t56047 = K_28937; ({ const Value t56048[] = {({ const Value t56049 = mat5_28944; ({ const Value t56050[] = {({ const Value t56051 = get(o_28941, NM(431), SITE(35222)); truthy(t56051) ? t56051 : listed({Value(120.0), Value(156.0), Value(132.0)}); })}; invoke(t56049, NM(1631), SITE(35223), t56050, uint32_t(1)); }); }), ({ const Value t56052 = get(o_28941, NM(314), SITE(35224)); truthy(t56052) ? t56052 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.55 * num(n3_28947)))}; invoke(t56047, NM(234), SITE(35225), t56048, uint32_t(3)); }); })}; invoke(t56045, NM(233), SITE(35226), t56046, uint32_t(1)); }); });
if (less(n3_28947, Value(0.02), 1)) {
(void)({ const Value t56053[] = {K_28937, ({ const Value t56054 = P14_28938; ({ const Value t56055[] = {x_28939}; invoke(t56054, NM(83), SITE(35227), t56055, uint32_t(1)); }); }), ({ const Value t56056 = P14_28938; ({ const Value t56057[] = {Value((num(R3_28940) * 0.2))}; invoke(t56056, NM(241), SITE(35228), t56057, uint32_t(1)); }); }), Value(((num(R3_28940) * num(get(P14_28938, NM(235), SITE(35229)))) * 1.7)), ({ const Value t56058 = get(o_28941, NM(314), SITE(35230)); truthy(t56058) ? t56058 : listed({Value(170.0), Value(240.0), Value(170.0)}); }), Value((0.26 * num(n3_28947)))}; call(G.glow2_2242, undefined, t56053, uint32_t(6)); });
}
Value line8_28950 = ({ const Value t56059 = global(NM(154), SITE(35231)); ({ const Value t56060[] = {made(SHAPE(11), {Value(25.0)}), Value(function(w3351, "", 2, {x_28939, R3_28940, h4_28946}, 2))}; invoke(t56059, NM(100), SITE(35232), t56060, uint32_t(2)); }); });
(void)({ const Value t56061 = P14_28938; ({ const Value t56062[] = {line8_28950, inside12_28948, Value(false)}; invoke(t56061, NM(245), SITE(35233), t56062, uint32_t(3)); }); });
if (((num(get(P14_28938, NM(235), SITE(35234))) * num(R3_28940)) > 12.0)) {
{
(void)({ const Value t56070 = ({ const Value t56063 = K_28937; ({ const Value t56064[] = {({ const Value t56065 = K_28937; ({ const Value t56066[] = {({ const Value t56067 = mat5_28944; ({ const Value t56068[] = {({ const Value t56069 = get(o_28941, NM(851), SITE(35235)); truthy(t56069) ? t56069 : listed({Value(76.0), Value(118.0), Value(66.0)}); })}; invoke(t56067, NM(1631), SITE(35236), t56068, uint32_t(1)); }); }), listed({Value(120.0), Value(190.0), Value(110.0)}), Value((0.3 * num(n3_28947)))}; invoke(t56065, NM(234), SITE(35237), t56066, uint32_t(3)); }); })}; invoke(t56063, NM(233), SITE(35238), t56064, uint32_t(1)); }); }); set(c2_28942, NM(25), t56070, SITE(35239)); t56070; });
(void)({ const Value t56071 = c2_28942; invoke(t56071, NM(159), SITE(35240), nullptr, uint32_t(0)); });
{ double i_28956 = 0.0;
for (; (i_28956 < 13.0); (i_28956 = (i_28956 + 1.0))) {
{
double u_28957 = ((((i_28956 + 0.5) / 13.0) * 1.8) - 0.9); double r_28958 = (num(R3_28940) * (0.07 + (0.1 * num(({ const Value t56073[] = {seed2_28945, Value(i_28956)}; call(G.hash_226, undefined, t56073, uint32_t(2)); }))))); double y_28959 = ({ double t56075 = (f3350(u_28957, R3_28940, h4_28946) - r_28958); Jmin(t56075, Jmax(r_28958, (num(R3_28940) * (0.06 + (0.22 * num(({ const Value t56074[] = {seed2_28945, Value(i_28956), Value(2.0)}; call(G.hash_226, undefined, t56074, uint32_t(3)); }))))))); });
if ((y_28959 < (r_28958 * 0.9))) {
continue;
}
(void)({ const Value t56076 = c2_28942; ({ const Value t56077[] = {({ const Value t56078 = P14_28938; ({ const Value t56079[] = {add(add(x_28939, Value((u_28957 * num(R3_28940)))), Value(r_28958))}; invoke(t56078, NM(83), SITE(35241), t56079, uint32_t(1)); }); }), ({ const Value t56080 = P14_28938; ({ const Value t56081[] = {Value(y_28959)}; invoke(t56080, NM(241), SITE(35242), t56081, uint32_t(1)); }); })}; invoke(t56076, NM(166), SITE(35243), t56077, uint32_t(2)); }); });
(void)({ const Value t56082 = c2_28942; ({ const Value t56083[] = {({ const Value t56084 = P14_28938; ({ const Value t56085[] = {add(x_28939, Value((u_28957 * num(R3_28940))))}; invoke(t56084, NM(83), SITE(35244), t56085, uint32_t(1)); }); }), ({ const Value t56086 = P14_28938; ({ const Value t56087[] = {Value(y_28959)}; invoke(t56086, NM(241), SITE(35245), t56087, uint32_t(1)); }); }), Value((r_28958 * num(get(P14_28938, NM(235), SITE(35246))))), Value(0.0), Value(G.TAU52_2888)}; invoke(t56082, NM(175), SITE(35247), t56083, uint32_t(5)); }); });
(void)({ const Value t56088 = c2_28942; ({ const Value t56089[] = {Value((num(({ const Value t56090 = P14_28938; ({ const Value t56091[] = {add(x_28939, Value((u_28957 * num(R3_28940))))}; invoke(t56090, NM(83), SITE(35248), t56091, uint32_t(1)); }); })) - 0.5)), ({ const Value t56092 = P14_28938; ({ const Value t56093[] = {Value(y_28959)}; invoke(t56092, NM(241), SITE(35249), t56093, uint32_t(1)); }); }), Value(1.0), Value((y_28959 * num(get(P14_28938, NM(235), SITE(35250)))))}; invoke(t56088, NM(214), SITE(35251), t56089, uint32_t(4)); }); });
}
} }
(void)({ const Value t56094 = c2_28942; invoke(t56094, NM(161), SITE(35252), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t56095 = P14_28938; ({ const Value t56096[] = {listed({line8_28950}), null, Value(1.1)}; invoke(t56095, NM(246), SITE(35253), t56096, uint32_t(3)); }); });
Value ribs3_28951 = Value(array());
for (Walk t56097(listed({Value((-0.72)), Value((-0.36)), Value(0.0), Value(0.36), Value(0.72)})); t56097.next();) { Value u_28960 = t56097.now();
(void)({ const Value t56098 = ribs3_28951; ({ const Value t56099[] = {({ const Value t56100 = global(NM(154), SITE(35254)); ({ const Value t56101[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w3352, "", 2, {x_28939, u_28960, R3_28940, h4_28946}, 2))}; invoke(t56100, NM(100), SITE(35255), t56101, uint32_t(2)); }); })}; invoke(t56098, NM(2), SITE(35256), t56099, uint32_t(1)); }); });
}
for (Walk t56102(listed({Value(0.36), Value(0.7)})); t56102.next();) { Value v_28964 = t56102.now();
(void)({ const Value t56103 = ribs3_28951; ({ const Value t56104[] = {listed({listed({Value((num(x_28939) - (num(R3_28940) * std::cos((num(v_28964) * 1.2))))), Value(({ double t56105 = (num(R3_28940) * num(h4_28946)); (t56105 * std::sin((num(v_28964) * 1.2))); }))}), listed({add(x_28939, Value((num(R3_28940) * std::cos((num(v_28964) * 1.2))))), Value(({ double t56106 = (num(R3_28940) * num(h4_28946)); (t56106 * std::sin((num(v_28964) * 1.2))); }))})})}; invoke(t56103, NM(2), SITE(35257), t56104, uint32_t(1)); }); });
}
(void)({ const Value t56107 = c2_28942; const Value t56109 = get(t56107, NM(45), SITE(35258)); const double t56110 = (num(t56109) * 0.6); set(t56107, NM(45), Value(t56110), SITE(35259)); t56110; });
(void)({ const Value t56111 = P14_28938; ({ const Value t56112[] = {ribs3_28951, null, Value(0.7)}; invoke(t56111, NM(246), SITE(35260), t56112, uint32_t(3)); }); });
(void)({ const Value t56113 = c2_28942; const Value t56115 = get(t56113, NM(45), SITE(35261)); const double t56116 = (num(t56115) / 0.6); set(t56113, NM(45), Value(t56116), SITE(35262)); t56116; });
(void)({ const Value t56117 = P14_28938; ({ const Value t56118[] = {Value((num(x_28939) - (num(R3_28940) * 1.04))), Value((-0.3)), Value((num(R3_28940) * 2.08)), Value(Jmax(0.6, (num(R3_28940) * 0.06))), ({ const Value t56119[] = {({ const Value t56120 = get(o_28941, NM(188), SITE(35263)); truthy(t56120) ? t56120 : listed({Value(150.0), Value(150.0), Value(146.0)}); })}; call(mat5_28944, undefined, t56119, uint32_t(1)); })}; invoke(t56117, NM(82), SITE(35264), t56118, uint32_t(5)); }); });
return undefined;
}
// function 95931
Value w3529(const Call& c) { (void)c;     Value q3_30276 = c[0]; 
return Value(((equal(get(q3_30276, NM(91), SITE(36834)), TX(1911)) || equal(get(q3_30276, NM(91), SITE(36835)), TX(2207))) ? 1.0 : 0.0));
}
// function 96096
Value w3547(const Call& c) { (void)c;   const double x_30345 = num(c.fn->held_()[0]); const double pw_30355 = num(c.fn->held_()[1]); const double y_30356 = num(c.fn->held_()[2]);  Value d_30357 = c[0]; 
return listed({listed({Value((x_30345 + ((num(d_30357) * pw_30355) * 0.46))), Value(0.6)}), listed({Value((x_30345 + ((num(d_30357) * pw_30355) * 0.46))), Value(y_30356)})});
}
// pagoda 96110
Value f3548(Value K_30358, Value P14_30359, double x_30360, double H6_30361, double n3_30362, Value o_30363) { Globals& G = *now_; if (missing(H6_30361)) H6_30361 = 32.0; if (missing(n3_30362)) n3_30362 = 5.0; if (missing(o_30363)) o_30363 = Value(object()); 
Value f3_30364 = ({ const Value t59316[] = {K_30358}; call(G.near6_2238, undefined, t59316, uint32_t(1)); }); Value red_30365 = get(o_30363, NM(1097), SITE(36972)); Value s2_30366 = ({ const Value t59317 = get(o_30363, NM(77), SITE(36973)); truthy(t59317) ? t59317 : Value(1.0); }); Value tile_30367 = ({ const Value t59318[] = {({ const Value t59321 = get(o_30363, NM(1652), SITE(36974)); truthy(t59321) ? t59321 : ({ Value t59320 = G.TILE5_3060; element(t59320, ({ const Value t59319[] = {s2_30366, Value(3.0)}; call(G.mod2_3019, undefined, t59319, uint32_t(2)); })); }); })}; call(f3_30364, undefined, t59318, uint32_t(1)); }); double body3_30368 = (H6_30361 * 0.7); double sh3_30369 = (body3_30368 / (n3_30362 + 0.2));
Box* y_30370 = box(Value(1.0));
(void)({ const Value t59322 = P14_30359; ({ const Value t59323[] = {Value((x_30360 - (H6_30361 * 0.15))), Value(0.0), Value((H6_30361 * 0.3)), Value(1.0), ({ const Value t59324[] = {listed({Value(172.0), Value(168.0), Value(158.0)})}; call(f3_30364, undefined, t59324, uint32_t(1)); })}; invoke(t59322, NM(82), SITE(36975), t59323, uint32_t(5)); }); });
{ double e_30374 = 0.0;
for (; (e_30374 < n3_30362); (e_30374 = (e_30374 + 1.0))) {
{
double k_30375 = (1.0 - (e_30374 * 0.085)); double w_30376 = ((H6_30361 * 0.19) * k_30375); double h4_30377 = (sh3_30369 * (truthy(e_30374) ? 0.5 : 0.62));
(void)({ const Value t59326 = P14_30359; ({ const Value t59327[] = {Value((x_30360 - (w_30376 / 2.0))), y_30370->v, Value(w_30376), Value(h4_30377), ({ const Value t59328[] = {G.PLASTER3_3062}; call(f3_30364, undefined, t59328, uint32_t(1)); })}; invoke(t59326, NM(82), SITE(36976), t59327, uint32_t(5)); }); });
Value wood4_30378 = ({ const Value t59329[] = {(truthy(red_30365) ? G.VERM_2950 : element(G.WOOD4_3061, 1.0))}; call(f3_30364, undefined, t59329, uint32_t(1)); });
(void)({ const Value t59330 = P14_30359; ({ const Value t59331[] = {({ const Value t59332 = listed({Value((-0.5)), Value((-0.17)), Value(0.17), Value(0.5)}); ({ const Value t59333[] = {Value(function(w3549, "", 1, {Value(x_30360), Value(w_30376), Value(reinterpret_cast<uint64_t>(y_30370), 0), Value(h4_30377)}, 2))}; invoke(t59332, NM(16), SITE(36977), t59333, uint32_t(1)); }); }), wood4_30378, Value(Jmax(1.0, (0.3 * num(get(P14_30359, NM(235), SITE(36978))))))}; invoke(t59330, NM(246), SITE(36979), t59331, uint32_t(3)); }); });
(void)({ const Value t59334 = P14_30359; ({ const Value t59335[] = {Value((x_30360 - (w_30376 * 0.16))), y_30370->v, Value((w_30376 * 0.32)), Value((h4_30377 * 0.74)), ({ const Value t59336 = K_30358; ({ const Value t59337[] = {({ const Value t59338 = K_30358; ({ const Value t59339[] = {({ const Value t59340 = get(K_30358, NM(171), SITE(36980)); ({ const Value t59341[] = {listed({Value(92.0), Value(60.0), Value(46.0)})}; invoke(t59340, NM(267), SITE(36981), t59341, uint32_t(1)); }); }), G.WARM22_2946, Value(({ double t59343 = (0.6 * num(({ const Value t59342[] = {K_30358}; call(G.eve3_2965, undefined, t59342, uint32_t(1)); }))); (t59343 * (truthy(e_30374) ? 0.3 : 1.0)); }))}; invoke(t59338, NM(234), SITE(36982), t59339, uint32_t(3)); }); })}; invoke(t59336, NM(233), SITE(36983), t59337, uint32_t(1)); }); }), Value(false)}; invoke(t59334, NM(82), SITE(36984), t59335, uint32_t(6)); }); });
if (truthy(e_30374)) {
{
(void)({ const Value t59344 = P14_30359; ({ const Value t59345[] = {Value((x_30360 - (w_30376 * 0.66))), Value((num(y_30370->v) - 0.1)), Value((w_30376 * 1.32)), Value(0.24), wood4_30378, Value(false)}; invoke(t59344, NM(82), SITE(36985), t59345, uint32_t(6)); }); });
(void)({ const Value t59346 = P14_30359; ({ const Value t59347[] = {listed({listed({listed({Value((x_30360 - (w_30376 * 0.66))), add(y_30370->v, Value(0.8))}), listed({Value((x_30360 + (w_30376 * 0.66))), add(y_30370->v, Value(0.8))})})}), wood4_30378, Value(1.0)}; invoke(t59346, NM(246), SITE(36986), t59347, uint32_t(3)); }); });
}
}
(void)({ const Value t59348[] = {K_30358, P14_30359, Value(x_30360), Value((w_30376 * 1.06)), Value((num(add(y_30370->v, Value(h4_30377))) - 0.1)), Value((sh3_30369 * 0.16)), red_30365}; call(G.brackets_3069, undefined, t59348, uint32_t(7)); });
(void)(y_30370->v = add(y_30370->v, Value((h4_30377 + (sh3_30369 * 0.08)))));
(void)({ const Value t59349[] = {K_30358, P14_30359, Value(x_30360), Value(w_30376), y_30370->v, Value((sh3_30369 * ((e_30374 == (n3_30362 - 1.0)) ? 0.5 : 0.34))), tile_30367, made(SHAPE(544), {TX(163), Value(((H6_30361 * 0.1) * k_30375)), Value((H6_30361 * 0.013)), Value(0.7), (truthy(red_30365) ? listed({Value(150.0), Value(64.0), Value(46.0)}) : null)})}; call(G.roof2_2974, undefined, t59349, uint32_t(8)); });
(void)(y_30370->v = ({ Value t59350 = y_30370->v; add(t59350, Value((sh3_30369 * ((e_30374 == (n3_30362 - 1.0)) ? 0.5 : 0.3)))); }));
}
} }
Value q2_30371 = ({ const Value t59351[] = {listed({Value(138.0), Value(132.0), Value(104.0)})}; call(f3_30364, undefined, t59351, uint32_t(1)); }); double top2_30372 = H6_30361; Value l_30373 = Value(array());
(void)({ const Value t59352 = P14_30359; ({ const Value t59353[] = {listed({listed({listed({Value(x_30360), y_30370->v}), listed({Value(x_30360), Value(top2_30372)})})}), q2_30371, Value(Jmax(1.2, (0.22 * num(get(P14_30359, NM(235), SITE(36987))))))}; invoke(t59352, NM(246), SITE(36988), t59353, uint32_t(3)); }); });
{ double e_30380 = 0.0;
for (; (e_30380 < 9.0); (e_30380 = (e_30380 + 1.0))) {
(void)({ const Value t59355 = l_30373; ({ const Value t59356[] = {listed({listed({Value((x_30360 - ((H6_30361 * 0.017) * (1.0 - (e_30380 * 0.05))))), ({ Value t59358 = add(y_30370->v, Value(1.0)); add(t59358, Value((({ double t59357 = ((top2_30372 - num(y_30370->v)) - 3.0); (t59357 * e_30380); }) / 9.0))); })}), listed({Value((x_30360 + ((H6_30361 * 0.017) * (1.0 - (e_30380 * 0.05))))), ({ Value t59360 = add(y_30370->v, Value(1.0)); add(t59360, Value((({ double t59359 = ((top2_30372 - num(y_30370->v)) - 3.0); (t59359 * e_30380); }) / 9.0))); })})})}; invoke(t59355, NM(2), SITE(36989), t59356, uint32_t(1)); }); });
} }
(void)({ const Value t59361 = P14_30359; ({ const Value t59362[] = {l_30373, q2_30371, Value(Jmax(1.0, (0.24 * num(get(P14_30359, NM(235), SITE(36990))))))}; invoke(t59361, NM(246), SITE(36991), t59362, uint32_t(3)); }); });
(void)({ const Value t59363 = P14_30359; ({ const Value t59364[] = {Value(x_30360), Value(top2_30372), Value((H6_30361 * 0.008)), q2_30371, Value(false)}; invoke(t59363, NM(231), SITE(36992), t59364, uint32_t(5)); }); });
return undefined;
}
// cranes 96878
Value f3602(Value K_30849, Value i_30850, Value T4_30851) { Globals& G = *now_; 
Value P14_30852 = ({ const Value t60824[] = {K_30849, T4_30851}; call(G.at6_3072, undefined, t60824, uint32_t(2)); }); Value q2_30853 = ({ const Value t60825 = T4_30851; ({ const Value t60826[] = {listed({Value(206.0), Value(76.0), Value(58.0)})}; invoke(t60825, NM(240), SITE(37630), t60826, uint32_t(1)); }); }); Value w_30854 = ({ const Value t60827 = T4_30851; ({ const Value t60828[] = {listed({Value(224.0), Value(222.0), Value(214.0)})}; invoke(t60827, NM(240), SITE(37631), t60828, uint32_t(1)); }); }); double n3_30855 = 5.0;
(void)({ const Value t60829[] = {K_30849, P14_30852, Value(140.0), T4_30851}; call(G.quay3_3085, undefined, t60829, uint32_t(4)); });
{ double e_30856 = 0.0;
for (; (e_30856 < 16.0); (e_30856 = (e_30856 + 1.0))) {
{ double k_30857 = 0.0;
for (; ({ double t60834 = k_30857; (t60834 < (1.0 + double(i32((num(({ const Value t60832 = T4_30851; ({ const Value t60833[] = {Value((30.0 + e_30856))}; invoke(t60832, NM(126), SITE(37632), t60833, uint32_t(1)); }); })) * 4.0)) | i32(0.0)))); }); (k_30857 = (k_30857 + 1.0))) {
(void)({ const Value t60835 = P14_30852; ({ const Value t60836[] = {Value(((-120.0) + (e_30856 * 15.0))), Value((k_30857 * 2.6)), Value(14.0), Value(2.5), ({ const Value t60837 = T4_30851; ({ const Value t60838[] = {({ Value t60841 = G.BAND_2952; element(t60841, Jmod(double(i32(num(({ double t60840 = ({ double t60839 = (e_30856 * 3.0); (t60839 + (k_30857 * 5.0)); }); add(Value(t60840), get(i_30850, NM(106), SITE(37633))); }))) & i32(255.0)), 8.0)); })}; invoke(t60837, NM(240), SITE(37634), t60838, uint32_t(1)); }); }), Value(false)}; invoke(t60835, NM(82), SITE(37635), t60836, uint32_t(6)); }); });
} }
} }
{ double j_30858 = 0.0;
for (; (j_30858 < n3_30855); (j_30858 = (j_30858 + 1.0))) {
{
double a2_30859 = ({ double t60845 = ((j_30858 - 2.0) * 46.0); (t60845 + (12.0 * num(({ const Value t60843 = T4_30851; ({ const Value t60844[] = {Value(j_30858)}; invoke(t60843, NM(126), SITE(37636), t60844, uint32_t(1)); }); })))); }); double up6_30860 = (less(({ const Value t60846 = T4_30851; ({ const Value t60847[] = {Value((10.0 + j_30858))}; invoke(t60846, NM(126), SITE(37637), t60847, uint32_t(1)); }); }), Value(0.35), 0) ? 1.0 : 0.0); Value l_30861 = listed({listed({listed({Value((a2_30859 - 9.0)), Value(0.0)}), listed({Value((a2_30859 - 9.0)), Value(46.0)})}), listed({listed({Value((a2_30859 + 9.0)), Value(0.0)}), listed({Value((a2_30859 + 9.0)), Value(46.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(14.0)}), listed({Value((a2_30859 + 9.0)), Value(14.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(38.0)}), listed({Value((a2_30859 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30859 - 9.0)), Value(14.0)}), listed({Value((a2_30859 + 9.0)), Value(38.0)})}), listed({listed({Value((a2_30859 + 2.0)), Value(46.0)}), listed({Value((a2_30859 + 4.0)), Value(66.0)}), listed({Value((a2_30859 + 9.0)), Value(46.0)})}), (truthy(up6_30860) ? listed({listed({Value((a2_30859 - 9.0)), Value(44.0)}), listed({Value((a2_30859 - 30.0)), Value(84.0)}), listed({Value((a2_30859 + 3.0)), Value(66.0)})}) : listed({listed({Value((a2_30859 - 48.0)), Value(44.0)}), listed({Value((a2_30859 + 24.0)), Value(44.0)})})), (truthy(up6_30860) ? listed({listed({Value((a2_30859 + 24.0)), Value(44.0)}), listed({Value((a2_30859 - 9.0)), Value(44.0)})}) : listed({listed({Value((a2_30859 - 44.0)), Value(45.0)}), listed({Value((a2_30859 + 4.0)), Value(66.0)}), listed({Value((a2_30859 + 22.0)), Value(45.0)})}))});
(void)({ const Value t60848 = P14_30852; ({ const Value t60849[] = {l_30861, (truthy(double(i32(j_30858) & i32(1.0))) ? w_30854 : q2_30853), Value(Jmax(1.1, (1.5 * num(get(P14_30852, NM(235), SITE(37638))))))}; invoke(t60848, NM(246), SITE(37639), t60849, uint32_t(3)); }); });
if (!truthy(up6_30860)) {
{
double x_30862 = ((a2_30859 - 28.0) + (22.0 * std::sin(({ double t60850 = (num(get(K_30849, NM(123), SITE(37640))) * 0.05); (t60850 + (j_30858 * 2.0)); })))); double y_30863 = (16.0 + (12.0 * std::sin(({ double t60851 = (num(get(K_30849, NM(123), SITE(37641))) * 0.07); (t60851 + j_30858); }))));
(void)({ const Value t60852 = P14_30852; ({ const Value t60853[] = {listed({listed({listed({Value(x_30862), Value(44.0)}), listed({Value(x_30862), Value(y_30863)})})}), get(T4_30851, NM(48), SITE(37642)), Value(0.7)}; invoke(t60852, NM(246), SITE(37643), t60853, uint32_t(3)); }); });
(void)({ const Value t60854 = P14_30852; ({ const Value t60855[] = {Value((x_30862 - 5.0)), Value((y_30863 - 2.6)), Value(10.0), Value(2.5), ({ const Value t60856 = T4_30851; ({ const Value t60857[] = {({ Value t60858 = G.BAND_2952; element(t60858, Jmod(((j_30858 * 3.0) + 1.0), 8.0)); })}; invoke(t60856, NM(240), SITE(37644), t60857, uint32_t(1)); }); }), Value(false)}; invoke(t60854, NM(82), SITE(37645), t60855, uint32_t(6)); }); });
}
}
if (less(({ const Value t60859[] = {K_30849}; call(G.eve3_2965, undefined, t60859, uint32_t(1)); }), Value(0.3), 1)) {
{
(void)({ const Value t60860 = T4_30851; ({ const Value t60861[] = {({ const Value t60862 = P14_30852; ({ const Value t60863[] = {Value((a2_30859 + 4.0))}; invoke(t60862, NM(83), SITE(37646), t60863, uint32_t(1)); }); }), ({ const Value t60864 = P14_30852; ({ const Value t60865[] = {Value(66.0)}; invoke(t60864, NM(241), SITE(37647), t60865, uint32_t(1)); }); }), Value(1.6)}; invoke(t60860, NM(204), SITE(37648), t60861, uint32_t(3)); }); });
(void)({ const Value t60866 = T4_30851; ({ const Value t60867[] = {({ const Value t60868 = P14_30852; ({ const Value t60869[] = {Value((a2_30859 - 9.0))}; invoke(t60868, NM(83), SITE(37649), t60869, uint32_t(1)); }); }), ({ const Value t60870 = P14_30852; ({ const Value t60871[] = {Value(44.0)}; invoke(t60870, NM(241), SITE(37650), t60871, uint32_t(1)); }); }), Value(1.4)}; invoke(t60866, NM(204), SITE(37651), t60867, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
Value w3602(const Call& c) { (void)c;  return Value(f3602(c[0], c[1], c[2])); }
// function 100918
Value w3654(const Call& c) { (void)c;     Value q3_31285 = c[0]; 
return Value((truthy(get(q3_31285, NM(1552), SITE(38174))) ? 1.0 : 0.0));
}
// marks2 101808
Value f3712(Value w_31715, Value a2_31716, Value b_31717) { Globals& G = *now_; 
Value l_31718 = Value(array());
for (Walk t62490((truthy(({ const Value t62493 = get(w_31715, NM(92), SITE(38472)); truthy(t62493) ? t62493 : get(get(w_31715, NM(78), SITE(38473)), NM(848), SITE(38474)); })) ? G.NONE3_3254 : ({ const Value t62491 = w_31715; ({ const Value t62492[] = {Value((num(a2_31716) - 90.0)), add(b_31717, Value(90.0)), TX(47)}; invoke(t62491, NM(74), SITE(38471), t62492, uint32_t(3)); }); }))); t62490.next();) { Value t_31719 = t62490.now();
for (Walk t62494(listed({listed({get(t_31719, NM(77), SITE(38475)), Value(1.0)}), listed({get(t_31719, NM(75), SITE(38476)), Value((-1.0))})})); t62494.next();) { const Value t62495 = listOf(t62494.now()); Value m3_31720 = element(t62495, 0.0); Value dir_31721 = element(t62495, 1.0);
for (Walk t62496(listed({Value((-26.0)), Value((-G.RUN2_3250)), Value((-13.0)), Value((-8.0)), Value((-4.0)), Value((-0.01)), Value(0.01), Value(5.0), Value(11.0), Value(18.0)})); t62496.next();) { Value e_31722 = t62496.now();
(void)({ const Value t62497 = l_31718; ({ const Value t62498[] = {add(m3_31720, Value((num(dir_31721) * num(e_31722))))}; invoke(t62497, NM(2), SITE(38477), t62498, uint32_t(1)); }); });
}
}
}
return l_31718;
}
// plate5 104765
Value f3846(Value X_32775, Value l_32776, Value o_32777, Value w_32778, Value out10_32660) { 
Value c2_32779 = listed({Value(156.0), Value(152.0), Value(142.0)});
(void)({ Value t64142 = listed({listed({Value((num(X_32775) - 0.12)), Value((num(o_32777) - 0.1))}), listed({add(add(X_32775, l_32776), Value(0.1)), Value((num(o_32777) - 0.08))}), listed({add(add(X_32775, l_32776), Value(0.08)), add(add(o_32777, w_32778), Value(0.1))}), listed({Value((num(X_32775) - 0.1)), add(add(o_32777, w_32778), Value(0.08))})}); f3836(t64142, listed({Value(86.0), Value(82.0), Value(76.0)}), 3.0, undefined, out10_32660); });
(void)f3836(listed({listed({X_32775, o_32777}), listed({add(X_32775, l_32776), add(o_32777, Value(0.05))}), listed({Value((num(add(X_32775, l_32776)) - 0.05)), add(o_32777, w_32778)}), listed({add(X_32775, Value(0.04)), Value((num(add(o_32777, w_32778)) - 0.04))})}), c2_32779, 4.0, undefined, out10_32660);
(void)({ Value t64143 = listed({add(X_32775, Value((num(l_32776) * 0.48))), o_32777}); Value t64144 = listed({add(X_32775, Value((num(l_32776) * 0.5))), add(o_32777, w_32778)}); f3837(t64143, t64144, 0.05, listed({Value(116.0), Value(112.0), Value(104.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64145 = listed({add(X_32775, Value((num(l_32776) * 0.5))), add(o_32777, Value((num(w_32778) * 0.4)))}); Value t64146 = listed({add(X_32775, Value((num(l_32776) * 0.8))), add(o_32777, Value((num(w_32778) * 0.62)))}); f3837(t64145, t64146, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64147 = listed({add(X_32775, Value((num(l_32776) * 0.8))), add(o_32777, Value((num(w_32778) * 0.62)))}); Value t64148 = listed({add(X_32775, l_32776), add(o_32777, Value((num(w_32778) * 0.55)))}); f3837(t64147, t64148, 0.035, listed({Value(122.0), Value(118.0), Value(110.0)}), 5.0, MISSING, out10_32660); });
(void)({ Value t64149 = listed({listed({add(X_32775, Value((num(l_32776) * 0.1))), add(o_32777, Value((num(w_32778) * 0.2)))}), listed({add(X_32775, Value((num(l_32776) * 0.34))), add(o_32777, Value((num(w_32778) * 0.16)))}), listed({add(X_32775, Value((num(l_32776) * 0.3))), add(o_32777, Value((num(w_32778) * 0.6)))}), listed({add(X_32775, Value((num(l_32776) * 0.14))), add(o_32777, Value((num(w_32778) * 0.5)))})}); f3836(t64149, listed({Value(142.0), Value(137.0), Value(126.0)}), 5.0, undefined, out10_32660); });
return undefined;
}
// w 109037
Value f4140(double a2_34650, double b_34651, double y02_34652, double y12_34653, Value c2_34654, double z_34655, Value K_34644, Value X_34645, Value e_34647) { if (missing(z_34655)) z_34655 = 0.0; 
return ({ const Value t67420 = K_34644; ({ const Value t67421[] = {add(X_34645, Value(a2_34650)), add(X_34645, Value(b_34651)), Value(y02_34652), Value(y12_34653), Value((num(e_34647) - z_34655)), c2_34654}; invoke(t67420, NM(341), SITE(41788), t67421, uint32_t(6)); }); });
}
// dim12 109677
Value f4201(Value q2_35020, double f3_35021) { 
return ({ const Value t68170 = q2_35020; ({ const Value t68171[] = {Value(function(w4202, "", 1, {Value(f3_35021)}, 2))}; invoke(t68170, NM(16), SITE(42160), t68171, uint32_t(1)); }); });
}
// function 110199
Value w4272(const Call& c) { (void)c;     const Value t68931 = listOf(c[0]); Value s3_35476 = element(t68931, 0.0); Value z_35477 = element(t68931, 1.0); Value size2_35478 = element(t68931, 2.0); Value paint4_35479 = element(t68931, 3.0); Value H6_35480 = element(t68931, 4.0); 
return made(SHAPE(627), {s3_35476, z_35477, size2_35478, paint4_35479, H6_35480});
}
// function 112725
Value w4314(const Call& c) { (void)c;   const double reach7_35726 = num(c.fn->held_()[0]); const Value plan8_35717 = c.fn->held_()[1]; const Value from3_35719 = c.fn->held_()[2]; const Value len2_35718 = c.fn->held_()[3];  Value dir_35737 = c[0]; 
Value l_35738 = Value(array());
{ double d_35739 = 0.0;
for (; (d_35739 < reach7_35726); (void)(d_35739 = (d_35739 + 0.5))) {
(void)({ const Value t69187 = l_35738; ({ const Value t69188[] = {Value(std::fabs(({ Value t69193 = ({ const Value t69189[] = {({ Value t69190 = (less(dir_35737, Value(0.0), 1) ? from3_35719 : len2_35718); add(t69190, Value((num(dir_35737) * (d_35739 + 0.5)))); })}; call(plan8_35717, undefined, t69189, uint32_t(1)); }); (num(t69193) - num(({ const Value t69191[] = {({ Value t69192 = (less(dir_35737, Value(0.0), 1) ? from3_35719 : len2_35718); add(t69192, Value((num(dir_35737) * d_35739))); })}; call(plan8_35717, undefined, t69191, uint32_t(1)); }))); })))}; invoke(t69187, NM(2), SITE(42870), t69188, uint32_t(1)); }); });
} }
return l_35738;
}
// function 112983
Value w4373(const Call& c) { (void)c;   const Value k_36031 = c.fn->held_()[0];  Value h4_36034 = c[0]; 
return Value((((-num(h4_36034)) * 100.0) * num(k_36031)));
}
// U2 113312
Value f4424(Value p_36339, double dir_36331, double r_36330, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return ({ double t70646 = (dir_36331 * num(element(p_36339, 0.0))); f4421(Value(t70646), element(p_36339, 1.0), Value(r_36330), tw_36116, kE_36118, S37_36106, sideY_36115, th2_36117, TT_36108); });
}
// us_ 113414
Value f4451(Value i_36473, Value ring6_36356) { 
return element(element(element(ring6_36356, i_36473), 0.0), 2.0);
}
// function 152592
Value w4941(const Call& c) { (void)c;     Value t2_39049 = c[0]; 
return Value(less(element(t2_39049, 2.0), Value(99.0), 0));
}
// sponsorTick 153557
Value f5060(Value s2_39446, Value what_39447, Value d_39448) { Globals& G = *now_; if (missing(d_39448)) d_39448 = Value(object()); 

for (Walk t76865(({ Arr* t76866 = array(1); spread(t76866, get(s2_39446, NM(1928), SITE(48097))); Value{t76866}; })); t76865.next();) { Value p_39452 = t76865.now();
{
Value was_39453 = get(p_39452, NM(939), SITE(48098));
if (((equal(get(p_39452, NM(236), SITE(48099)), what_39447) && (!equal(get(p_39452, NM(236), SITE(48100)), TX(3176)) || ({ Value t76867 = get(d_39448, NM(909), SITE(48101)); equal(t76867, get(p_39452, NM(909), SITE(48102))); }))) && (!equal(get(p_39452, NM(236), SITE(48103)), TX(3177)) || (({ Value t76868 = get(d_39448, NM(110), SITE(48104)); equal(t76868, get(p_39452, NM(110), SITE(48105))); }) && ({ Value t76869 = get(d_39448, NM(2052), SITE(48106)); less(t76869, get(p_39452, NM(2052), SITE(48107)), 2); }))))) {
({ const Value t76870 = p_39452; const Value t76872 = get(t76870, NM(939), SITE(48108)); const double t76873 = (num(t76872) + 1.0); set(t76870, NM(939), Value(t76873), SITE(48109)); t76873; });
}
if ((equal(get(p_39452, NM(236), SITE(48110)), TX(3173)) && equal(what_39447, TX(3178)))) {
(void)({ const double t76874 = 0.0; set(p_39452, NM(939), Value(t76874), SITE(48111)); t76874; });
}
Value lost2_39454 = ({ const Value t76875 = get(p_39452, NM(1440), SITE(48112)); !truthy(t76875) ? t76875 : Value(equal(what_39447, TX(1812))); });
if ((({ Value t76876 = get(p_39452, NM(939), SITE(48113)); less(t76876, get(p_39452, NM(1371), SITE(48114)), 3); }) && less(was_39453, get(p_39452, NM(1371), SITE(48115)), 0))) {
{
(void)({ const Value t76877 = get(s2_39446, NM(1928), SITE(48116)); ({ const Value t76878[] = {({ const Value t76879 = get(s2_39446, NM(1928), SITE(48117)); ({ const Value t76880[] = {p_39452}; invoke(t76879, NM(357), SITE(48118), t76880, uint32_t(1)); }); }), Value(1.0)}; invoke(t76877, NM(318), SITE(48119), t76878, uint32_t(2)); }); });
(void)f4982(s2_39446, Value(({ Value t76881 = get(p_39452, NM(863), SITE(48120)); (num(t76881) - num(get(p_39452, NM(635), SITE(48121)))); })), TX(3179), Value(false));
(void)({ const Value t76882[] = {s2_39446, Value(1.5)}; call(G.known2_4685, undefined, t76882, uint32_t(2)); });
(void)f5061(({ const Value t76883[] = {s2_39446, TX(3180), listed({glue({({ const Value t76884[] = {get(p_39452, NM(1506), SITE(48122))}; call(G.cap3_4678, undefined, t76884, uint32_t(1)); }), TX(3181), ({ const Value t76885[] = {Value(({ Value t76886 = get(p_39452, NM(863), SITE(48123)); (num(t76886) - num(get(p_39452, NM(635), SITE(48124)))); }))}; call(G.money_4604, undefined, t76885, uint32_t(1)); }), TX(3182)}), glue({TX(3183), get(p_39452, NM(1506), SITE(48125)), TX(3184), ({ const Value t76887[] = {Value(({ Value t76888 = get(p_39452, NM(863), SITE(48126)); (num(t76888) - num(get(p_39452, NM(635), SITE(48127)))); }))}; call(G.money_4604, undefined, t76887, uint32_t(1)); }), TX(3185)}), glue({({ const Value t76889[] = {get(p_39452, NM(1506), SITE(48128))}; call(G.cap3_4678, undefined, t76889, uint32_t(1)); }), TX(3186), ({ const Value t76890[] = {Value(({ Value t76891 = get(p_39452, NM(863), SITE(48129)); (num(t76891) - num(get(p_39452, NM(635), SITE(48130)))); }))}; call(G.money_4604, undefined, t76890, uint32_t(1)); }), TX(2801)})})}; call(G.say2_4613, undefined, t76883, uint32_t(3)); }), TX(2786), s2_39446);
}
} else {
if (truthy(({ const Value t76893 = lost2_39454; truthy(t76893) ? t76893 : Value((equal(what_39447, TX(2892)) && ({ Value t76892 = get(s2_39446, NM(1901), SITE(48131)); less(t76892, get(p_39452, NM(871), SITE(48132)), 3); }))); }))) {
{
(void)({ const Value t76894 = get(s2_39446, NM(1928), SITE(48133)); ({ const Value t76895[] = {({ const Value t76896 = get(s2_39446, NM(1928), SITE(48134)); ({ const Value t76897[] = {p_39452}; invoke(t76896, NM(357), SITE(48135), t76897, uint32_t(1)); }); }), Value(1.0)}; invoke(t76894, NM(318), SITE(48136), t76895, uint32_t(2)); }); });
(void)({ const Value t76898[] = {s2_39446, Value((-6.0))}; call(G.known2_4685, undefined, t76898, uint32_t(2)); });
(void)({ const Value t76900 = add(({ const Value t76899[] = {s2_39446}; call(G.stamp2_4718, undefined, t76899, uint32_t(1)); }), Value(6.0)); set(s2_39446, NM(2034), t76900, SITE(48137)); t76900; });
(void)({ Value t76902 = get(s2_39446, NM(1926), SITE(48138)); ({ const double t76901 = 1.0; put(t76902, add(TX(2783), get(p_39452, NM(1506), SITE(48139))), Value(t76901)); t76901; }); });
(void)f5061(({ const Value t76903[] = {s2_39446, TX(3187), listed({glue({({ const Value t76904[] = {get(p_39452, NM(1506), SITE(48140))}; call(G.cap3_4678, undefined, t76904, uint32_t(1)); }), TX(3188)}), glue({TX(3189), get(p_39452, NM(1506), SITE(48141)), TX(3190)}), glue({({ const Value t76905[] = {get(p_39452, NM(1506), SITE(48142))}; call(G.cap3_4678, undefined, t76905, uint32_t(1)); }), TX(3191)})})}; call(G.say2_4613, undefined, t76903, uint32_t(3)); }), TX(2754), s2_39446);
}
}
}
}
}
return undefined;
}
// act2 154553
Value w5074(const Call& c) { Globals& G = *now_; (void)c;     Value s0_39506 = c[0]; Value name_39507 = c[1]; Value x_39508 = restArgs(c, 2); 
Value s2_39509 = ({ const Value t77054[] = {s0_39506}; call(global(NM(1975), SITE(48281)), undefined, t77054, uint32_t(1)); });
(void)({ Arr* t77055 = array(3); t77055->push(s2_39509); t77055->push(name_39507); spread(t77055, x_39508); const Value t77055r = call(G.run7_6796, undefined, t77055->a, uint32_t(t77055->n)); keep(t77055); t77055r; });
return s2_39509;
}
// function 155466
Value w5163(const Call& c) { Globals& G = *now_; (void)c;     Value c3_39852 = c[0]; 
return ({ const Value t78697[] = {c3_39852}; call(G.winterCar_4843, undefined, t78697, uint32_t(1)); });
}
// function 155563
Value w5173(const Call& c) { Globals& G = *now_; (void)c;     Value n3_39876 = c[0]; 
return (equal(n3_39876, TX(2880)) ? n3_39876 : add(TX(3320), ({ const Value t78770[] = {Value(23.0)}; call(G.carName_4621, undefined, t78770, uint32_t(1)); })));
}
// dim12 156460
Value f5233(Value c2_40062, Value d_40051) { Globals& G = *now_; 
return ({ const Value t79338[] = {({ const Value t79339 = c2_40062; ({ const Value t79340[] = {Value(function(w5234, "", 1, {d_40051}, 2))}; invoke(t79339, NM(16), SITE(50532), t79340, uint32_t(1)); }); })}; call(G.css9_4887, undefined, t79338, uint32_t(1)); });
}
Value w5233(const Call& c) { (void)c; const Value d_40051 = c.fn->held_()[0]; return Value(f5233(c[0], d_40051)); }
// function 156650
Value w5251(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_40132 = c.fn->held_()[0];  Value p2_40173 = c[0]; 
return ({ const Value t79581[] = {p2_40173, made(SHAPE(839), {Value(equal(get(s2_40132, NM(2172), SITE(50671)), TX(661)))})}; call(G.pegboard_1531, undefined, t79581, uint32_t(2)); });
}
// function 156741
Value w5289(const Call& c) { (void)c;     Value p2_40238 = c[0]; 
(void)({ const Value t79737 = p2_40238; ({ const Value t79738[] = {listed({listed({Value((-0.11)), Value(0.0)}), listed({Value(0.11), Value(0.0)})}), TX(3870), Value(0.035)}; invoke(t79737, NM(183), SITE(50756), t79738, uint32_t(3)); }); });
for (Walk t79739(listed({Value((-0.12)), Value(0.12)})); t79739.next();) { Value q2_40239 = t79739.now();
for (Walk t79740(listed({Value((-0.022)), Value(0.022)})); t79740.next();) { Value e_40240 = t79740.now();
(void)({ const Value t79741 = p2_40238; ({ const Value t79742[] = {q2_40239, e_40240, Value(0.024), TX(3870), Value(0.0)}; invoke(t79741, NM(112), SITE(50757), t79742, uint32_t(5)); }); });
}
}
return undefined;
}
// function 157241
Value w5310(const Call& c) { (void)c;   const Value V3_40333 = c.fn->held_()[0]; const Value k_40337 = c.fn->held_()[1];  Value p2_40345 = c[0]; 
double D9_40346 = (({ Value t79948 = get(V3_40333, NM(182), SITE(50926)); (num(t79948) - num(get(V3_40333, NM(8), SITE(50927)))); }) / num(k_40337));
(void)({ const Value t79949 = p2_40345; ({ const Value t79950[] = {Value((-0.11)), Value((-D9_40346)), Value(0.22), Value(D9_40346), ({ const Value t79951 = p2_40345; ({ const Value t79952[] = {Value((-0.11)), Value(0.0), Value(0.11), Value(0.0), listed({Value(0.0), TX(1629)}), listed({Value(0.4), TX(3893)}), listed({Value(1.0), TX(1629)})}; invoke(t79951, NM(236), SITE(50928), t79952, uint32_t(7)); }); })}; invoke(t79949, NM(126), SITE(50929), t79950, uint32_t(5)); }); });
(void)({ const Value t79953 = p2_40345; ({ const Value t79954[] = {Value((-0.34)), Value((-0.05)), Value(0.68), Value(0.05), TX(1636)}; invoke(t79953, NM(126), SITE(50930), t79954, uint32_t(5)); }); });
return undefined;
}
// at 157583
Value w5332(const Call& c) { Globals& G = *now_; (void)c;   const Value X_40425 = c.fn->held_()[0]; const Value c2_40422 = c.fn->held_()[1]; const Value mx_40427 = c.fn->held_()[2]; const Value G16_40424 = c.fn->held_()[3]; const bool clu_40426 = truthy(c.fn->held_()[4]);  Value t_40428 = c[0]; 
if ((less(t_40428, Value(1.15), 0) || less(t_40428, Value(3.75), 1))) {
{
Value pull2_40430 = ({ const Value t80113[] = {t_40428, Value((less(t_40428, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4923, undefined, t80113, uint32_t(2)); });
return made(SHAPE(853), {Value(array()), null, made(SHAPE(854), {pull2_40430}), listed({({ const Value t80114[] = {add(X_40425, Value(0.3)), t_40428, pull2_40430}; call(G.soles_4943, undefined, t80114, uint32_t(3)); })})});
}
}
Value m3_40429 = made(SHAPE(855), {get(c2_40422, NM(909), SITE(51036)), mx_40427, Value((-1.0)), t_40428, TX(3934)});
(void)({ double t80115 = (num(mx_40427) - 0.42); double t80116 = (0.72 + (0.02 * std::sin((num(t_40428) * 3.0)))); f5323(m3_40429, Value(t80115), Value(t80116), made(SHAPE(856), {Value(1.0)})); });
return made(SHAPE(857), {listed({m3_40429}), listed({Value(function(w5333, "", 1, {X_40425, G16_40424, mx_40427, Value(clu_40426), t_40428}, 2))})});
}
// still9 158811
Value f5439(Value x_40805, Value V3_40806, Value P14_40807, Value s2_40808) { Globals& G = *now_; 
const Value t80943 = V3_40806; needObject(t80943); Value k_40809 = get(t80943, NM(135), SITE(51468)); Value X_40810 = get(t80943, NM(83), SITE(51469)); Value g_40811 = get(t80943, NM(8), SITE(51470)); Value w_40812 = get(t80943, NM(4), SITE(51471)); Value h4_40813 = get(t80943, NM(182), SITE(51472)); Value B12_40814 = get(V3_40806, NM(88), SITE(51473)); Value p_40815 = ({ const Value t80944[] = {x_40805, k_40809}; construct(G.Pen2_1496, t80944, uint32_t(2)); }); Value R3_40816 = ({ const Value t80945[] = {Value(17.0)}; call(G.rng4_5018, undefined, t80945, uint32_t(1)); }); Value D9_40817 = ({ Value t80946 = G.PLACES6_5026; element(t80946, get(P14_40807, NM(929), SITE(51474))); }); const Value t80948 = ({ const Value t80947[] = {s2_40808, Value((equal(get(P14_40807, NM(929), SITE(51475)), TX(3316)) ? 0.56 : 0.0))}; call(G.light3_5028, undefined, t80947, uint32_t(2)); }); needObject(t80948); Value d_40818 = get(t80948, NM(217), SITE(51476)); Value dim12_40819 = get(t80948, NM(250), SITE(51477)); Value up6_40820 = get(t80948, NM(635), SITE(51478)); Value lo_40821 = get(t80948, NM(1054), SITE(51479)); double L3_40822 = (num(w_40812) / num(k_40809)); bool sn_40823 = equal(get(s2_40808, NM(488), SITE(51480)), Value(2.0)); Value hz_40824 = get(s2_40808, NM(1346), SITE(51481));
Value G16_40825 = undefined;
(void)(G16_40825 = ({ const Value t80949 = x_40805; ({ const Value t80950[] = {Value(0.0), Value(0.0), Value(0.0), B12_40814}; invoke(t80949, NM(265), SITE(51482), t80950, uint32_t(4)); }); }));
(void)({ const Value t80951 = G16_40825; ({ const Value t80952[] = {Value(0.0), ({ const Value t80953[] = {up6_40820}; call(G.css11_5024, undefined, t80953, uint32_t(1)); })}; invoke(t80951, NM(43), SITE(51483), t80952, uint32_t(2)); }); });
(void)({ const Value t80954 = G16_40825; ({ const Value t80955[] = {Value(1.0), ({ const Value t80956[] = {lo_40821}; call(G.css11_5024, undefined, t80956, uint32_t(1)); })}; invoke(t80954, NM(43), SITE(51484), t80955, uint32_t(2)); }); });
(void)({ const Value t80957 = G16_40825; set(x_40805, NM(25), t80957, SITE(51485)); t80957; });
(void)({ const Value t80958 = x_40805; ({ const Value t80959[] = {Value(0.0), Value(0.0), w_40812, B12_40814}; invoke(t80958, NM(44), SITE(51486), t80959, uint32_t(4)); }); });
if ((less(d_40818, Value(0.35), 0) && !truthy(get(s2_40808, NM(488), SITE(51487))))) {
{ double n3_40832 = 0.0;
for (; (n3_40832 < 40.0); (n3_40832 = (n3_40832 + 1.0))) {
{
(void)({ const Value t80962 = glue({TX(3773), Value(({ double t80961 = ((0.35 - num(d_40818)) * 2.0); (t80961 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))); })), TX(21)}); set(x_40805, NM(25), t80962, SITE(51488)); t80962; });
(void)({ const Value t80963 = x_40805; ({ const Value t80964[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * num(w_40812))), Value(((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * num(B12_40814)) * 0.7)), Value(1.3), Value(1.3)}; invoke(t80963, NM(44), SITE(51489), t80964, uint32_t(4)); }); });
}
} }
}
if ((!truthy(get(s2_40808, NM(488), SITE(51490))) && less(d_40818, Value(0.3), 0))) {
(void)({ const Value t80965 = p_40815; ({ const Value t80966[] = {({ const Value t80967[] = {Value((num(get(P14_40807, NM(183), SITE(51491))) - 0.9))}; call(X_40810, undefined, t80967, uint32_t(1)); }), Value(Jmax(18.0, (num(B12_40814) - (3.5 * num(k_40809))))), Value(function(w5440, "", 1, {up6_40820}, 2))}; invoke(t80965, NM(53), SITE(51492), t80966, uint32_t(3)); }); });
}
if (!equal(get(D9_40817, NM(56), SITE(51493)), TX(3316))) {
(void)({ const Value t80968 = p_40815; ({ const Value t80969[] = {Value(0.0), B12_40814, Value(function(w5441, "", 1, {Value(L3_40822), dim12_40819, Value(sn_40823), d_40818, R3_40816, hz_40824}, 2))}; invoke(t80968, NM(53), SITE(51494), t80969, uint32_t(3)); }); });
}
const Value t80970 = listOf(get(P14_40807, NM(444), SITE(51495))); Value a0_40828 = element(t80970, 0.0); Value a1_40829 = element(t80970, 1.0); double W8_40831 = (num(a1_40829) - num(a0_40828));
if (equal(get(D9_40817, NM(56), SITE(51496)), TX(660))) {
{
(void)f5447(Value(function(w5448, "", 1, {Value(W8_40831), dim12_40819, D9_40817, R3_40816, Value(sn_40823), d_40818}, 2)), p_40815, X_40810, a0_40828, B12_40814);
(void)f5446(TX(4086), Value(function(w5452, "", 1, {dim12_40819, D9_40817}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4087), Value(function(w5453, "", 1, {dim12_40819, D9_40817, d_40818}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4088), Value(function(w5454, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(1754), Value(function(w5455, "", 1, {dim12_40819, D9_40817}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4089), Value(function(w5456, "", 1, {d_40818, dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
}
} else {
if (equal(get(D9_40817, NM(56), SITE(51497)), TX(4091))) {
{
(void)f5447(Value(function(w5457, "", 1, {Value(W8_40831), R3_40816, dim12_40819, D9_40817}, 2)), p_40815, X_40810, a0_40828, B12_40814);
(void)f5446(TX(4092), Value(function(w5458, "", 1, {dim12_40819, D9_40817}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4093), Value(function(w5459, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4094), Value(function(w5460, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(1813), Value(function(w5461, "", 1, {dim12_40819, R3_40816}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
}
} else {
if (equal(get(D9_40817, NM(56), SITE(51498)), TX(1966))) {
{
(void)f5447(Value(function(w5462, "", 1, {Value(W8_40831), dim12_40819, D9_40817}, 2)), p_40815, X_40810, a0_40828, B12_40814);
(void)f5446(TX(1754), Value(function(w5463, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(2159), Value(function(w5464, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4095), Value(function(w5466, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
}
}
}
}
if (equal(get(D9_40817, NM(56), SITE(51499)), TX(3316))) {
(void)({ const Value t80971 = p_40815; ({ const Value t80972[] = {Value(0.0), B12_40814, Value(function(w5468, "", 1, {Value(L3_40822), dim12_40819, R3_40816, d_40818}, 2))}; invoke(t80971, NM(53), SITE(51500), t80972, uint32_t(3)); }); });
}
(void)f5446(TX(661), Value(function(w5469, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4096), Value(function(w5470, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4097), Value(function(w5474, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
if (equal(get(D9_40817, NM(56), SITE(51501)), TX(660))) {
{
(void)f5446(TX(930), Value(function(w5475, "", 1, {dim12_40819, D9_40817, s2_40808}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
(void)f5446(TX(4090), Value(function(w5476, "", 1, {dim12_40819}, 2)), p_40815, X_40810, B12_40814, k_40809, P14_40807);
}
}
if (equal(get(D9_40817, NM(56), SITE(51502)), TX(660))) {
(void)({ const Value t80973 = p_40815; ({ const Value t80974[] = {({ const Value t80975[] = {get(P14_40807, NM(2094), SITE(51503))}; call(X_40810, undefined, t80975, uint32_t(1)); }), B12_40814, Value(function(w5478, "", 1, {Value(L3_40822), X_40810, P14_40807, k_40809, dim12_40819, D9_40817, Value(sn_40823), d_40818}, 2))}; invoke(t80973, NM(53), SITE(51504), t80974, uint32_t(3)); }); });
}
(void)(G16_40825 = ({ const Value t80976 = x_40805; ({ const Value t80977[] = {Value(0.0), B12_40814, Value(0.0), g_40811}; invoke(t80976, NM(265), SITE(51505), t80977, uint32_t(4)); }); }));
(void)({ const Value t80978 = G16_40825; ({ const Value t80979[] = {Value(0.0), ({ const Value t80980[] = {({ const Value t80981[] = {({ const Value t80982[] = {get(D9_40817, NM(364), SITE(51506))}; call(G.hex12_5025, undefined, t80982, uint32_t(1)); }), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; call(G.mixc15_5023, undefined, t80981, uint32_t(3)); })}; call(dim12_40819, undefined, t80980, uint32_t(1)); })}; invoke(t80978, NM(43), SITE(51507), t80979, uint32_t(2)); }); });
(void)({ const Value t80983 = G16_40825; ({ const Value t80984[] = {Value(1.0), ({ const Value t80985[] = {get(D9_40817, NM(364), SITE(51508))}; call(dim12_40819, undefined, t80985, uint32_t(1)); })}; invoke(t80983, NM(43), SITE(51509), t80984, uint32_t(2)); }); });
(void)({ const Value t80986 = G16_40825; set(x_40805, NM(25), t80986, SITE(51510)); t80986; });
(void)({ const Value t80987 = x_40805; ({ const Value t80988[] = {Value(0.0), B12_40814, w_40812, Value((num(g_40811) - num(B12_40814)))}; invoke(t80987, NM(44), SITE(51511), t80988, uint32_t(4)); }); });
{ double n3_40934 = 0.0;
for (; (n3_40934 < (L3_40822 * 26.0)); (n3_40934 = (n3_40934 + 1.0))) {
{
(void)({ const Value t80993 = ({ const Value t80990[] = {({ const Value t80991[] = {({ const Value t80992[] = {get(D9_40817, NM(364), SITE(51512))}; call(G.hex12_5025, undefined, t80992, uint32_t(1)); }), (less(call(R3_40816, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? listed({Value(30.0), Value(30.0), Value(28.0)}) : listed({Value(220.0), Value(214.0), Value(200.0)})), Value(0.4)}; call(G.mixc15_5023, undefined, t80991, uint32_t(3)); }), Value(0.7)}; call(dim12_40819, undefined, t80990, uint32_t(2)); }); set(x_40805, NM(25), t80993, SITE(51513)); t80993; });
(void)({ const Value t80994 = x_40805; ({ const Value t80995[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * num(w_40812))), add(B12_40814, Value(({ Value t80996 = call(R3_40816, undefined, nullptr, uint32_t(0)); (num(t80996) * (num(g_40811) - num(B12_40814))); }))), Value(1.6), Value(1.1)}; invoke(t80994, NM(44), SITE(51514), t80995, uint32_t(4)); }); });
}
} }
(void)({ const Value t80997 = TX(4098); set(x_40805, NM(25), t80997, SITE(51515)); t80997; });
(void)({ const Value t80998 = x_40805; invoke(t80998, NM(159), SITE(51516), nullptr, uint32_t(0)); });
(void)({ const Value t80999 = x_40805; ({ const Value t81000[] = {({ const Value t81001[] = {add(get(P14_40807, NM(128), SITE(51517)), Value(0.8))}; call(X_40810, undefined, t81001, uint32_t(1)); }), Value((num(g_40811) - (0.17 * num(k_40809)))), Value((0.3 * num(k_40809))), Value((0.05 * num(k_40809))), Value(0.0), Value(0.0), G.TAU72_5014}; invoke(t80999, NM(160), SITE(51518), t81000, uint32_t(7)); }); });
(void)({ const Value t81002 = x_40805; ({ const Value t81003[] = {({ const Value t81004[] = {add(get(P14_40807, NM(128), SITE(51519)), Value(1.1))}; call(X_40810, undefined, t81004, uint32_t(1)); }), Value((num(g_40811) - (0.13 * num(k_40809)))), Value((0.12 * num(k_40809))), Value((0.03 * num(k_40809))), Value(0.0), Value(0.0), G.TAU72_5014}; invoke(t81002, NM(160), SITE(51520), t81003, uint32_t(7)); }); });
(void)({ const Value t81005 = x_40805; invoke(t81005, NM(161), SITE(51521), nullptr, uint32_t(0)); });
(void)({ const Value t81006 = p_40815; ({ const Value t81007[] = {Value(0.0), B12_40814, Value(function(w5479, "", 1, {Value(L3_40822), R3_40816, dim12_40819, Value(sn_40823)}, 2))}; invoke(t81006, NM(53), SITE(51522), t81007, uint32_t(3)); }); });
if (equal(get(s2_40808, NM(488), SITE(51523)), Value(1.0))) {
for (Walk t81008(listed({listed({Value((num(get(P14_40807, NM(128), SITE(51524))) - 0.7)), Value(0.5)}), listed({Value((num(get(P14_40807, NM(183), SITE(51525))) - 0.8)), Value(0.3)}), listed({add(get(P14_40807, NM(126), SITE(51526)), Value(0.7)), Value(0.35)})})); t81008.next();) { const Value t81009 = listOf(t81008.now()); Value a2_40937 = element(t81009, 0.0); Value r_40938 = element(t81009, 1.0);
{
(void)({ const Value t81012 = ({ const Value t81010[] = {({ const Value t81011[] = {lo_40821, listed({Value(60.0), Value(70.0), Value(80.0)}), Value(0.5)}; call(G.mixc15_5023, undefined, t81011, uint32_t(3)); }), Value(0.5)}; call(G.css11_5024, undefined, t81010, uint32_t(2)); }); set(x_40805, NM(25), t81012, SITE(51527)); t81012; });
(void)({ const Value t81013 = x_40805; invoke(t81013, NM(159), SITE(51528), nullptr, uint32_t(0)); });
(void)({ const Value t81014 = x_40805; ({ const Value t81015[] = {({ const Value t81016[] = {a2_40937}; call(X_40810, undefined, t81016, uint32_t(1)); }), Value((num(g_40811) - (0.12 * num(k_40809)))), Value((num(r_40938) * num(k_40809))), Value((0.05 * num(k_40809))), Value(0.0), Value(0.0), G.TAU72_5014}; invoke(t81014, NM(160), SITE(51529), t81015, uint32_t(7)); }); });
(void)({ const Value t81017 = x_40805; invoke(t81017, NM(161), SITE(51530), nullptr, uint32_t(0)); });
}
}
}
if (sn_40823) {
{
(void)({ const Value t81019 = ({ const Value t81018[] = {TX(4099), Value(0.82)}; call(dim12_40819, undefined, t81018, uint32_t(2)); }); set(x_40805, NM(25), t81019, SITE(51531)); t81019; });
(void)({ const Value t81020 = x_40805; ({ const Value t81021[] = {Value(0.0), B12_40814, w_40812, Value(((num(g_40811) - num(B12_40814)) * 0.42))}; invoke(t81020, NM(44), SITE(51532), t81021, uint32_t(4)); }); });
}
}
(void)(G16_40825 = ({ const Value t81022 = x_40805; ({ const Value t81023[] = {Value(0.0), g_40811, Value(0.0), h4_40813}; invoke(t81022, NM(265), SITE(51533), t81023, uint32_t(4)); }); }));
(void)({ const Value t81024 = G16_40825; ({ const Value t81025[] = {Value(0.0), ({ const Value t81026[] = {listed({Value(96.0), Value(80.0), Value(60.0)})}; call(dim12_40819, undefined, t81026, uint32_t(1)); })}; invoke(t81024, NM(43), SITE(51534), t81025, uint32_t(2)); }); });
(void)({ const Value t81027 = G16_40825; ({ const Value t81028[] = {Value(1.0), ({ const Value t81029[] = {listed({Value(44.0), Value(36.0), Value(28.0)})}; call(dim12_40819, undefined, t81029, uint32_t(1)); })}; invoke(t81027, NM(43), SITE(51535), t81028, uint32_t(2)); }); });
(void)({ const Value t81030 = G16_40825; set(x_40805, NM(25), t81030, SITE(51536)); t81030; });
(void)({ const Value t81031 = x_40805; ({ const Value t81032[] = {Value(0.0), g_40811, w_40812, Value((num(h4_40813) - num(g_40811)))}; invoke(t81031, NM(44), SITE(51537), t81032, uint32_t(4)); }); });
(void)({ const Value t81034 = ({ const Value t81033[] = {listed({Value(70.0), Value(70.0), Value(68.0)})}; call(dim12_40819, undefined, t81033, uint32_t(1)); }); set(x_40805, NM(25), t81034, SITE(51538)); t81034; });
(void)({ const Value t81035 = x_40805; ({ const Value t81036[] = {Value(0.0), g_40811, w_40812, Value((0.08 * num(k_40809)))}; invoke(t81035, NM(44), SITE(51539), t81036, uint32_t(4)); }); });
{ double n3_40939 = 0.0;
for (; (n3_40939 < (L3_40822 * 9.0)); (n3_40939 = (n3_40939 + 1.0))) {
{
(void)({ const Value t81039 = ({ const Value t81038[] = {listed({Value(130.0), Value(116.0), Value(96.0)}), Value(0.6)}; call(dim12_40819, undefined, t81038, uint32_t(2)); }); set(x_40805, NM(25), t81039, SITE(51540)); t81039; });
(void)({ const Value t81040 = x_40805; invoke(t81040, NM(159), SITE(51541), nullptr, uint32_t(0)); });
(void)({ const Value t81041 = x_40805; ({ const Value t81042[] = {Value((num(call(R3_40816, undefined, nullptr, uint32_t(0))) * num(w_40812))), add(g_40811, Value(((0.12 + (num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.5)) * num(k_40809)))), Value(((0.02 + (num(call(R3_40816, undefined, nullptr, uint32_t(0))) * 0.04)) * num(k_40809))), Value((0.02 * num(k_40809))), Value(0.0), Value(0.0), G.TAU72_5014}; invoke(t81041, NM(160), SITE(51542), t81042, uint32_t(7)); }); });
(void)({ const Value t81043 = x_40805; invoke(t81043, NM(161), SITE(51543), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t81045 = ({ const Value t81044[] = {listed({Value(230.0), Value(226.0), Value(214.0)}), Value(0.5)}; call(dim12_40819, undefined, t81044, uint32_t(2)); }); set(x_40805, NM(25), t81045, SITE(51544)); t81045; });
(void)({ const Value t81046 = x_40805; ({ const Value t81047[] = {Value(0.0), g_40811, w_40812, Value(1.0)}; invoke(t81046, NM(44), SITE(51545), t81047, uint32_t(4)); }); });
return undefined;
}
Value w5439(const Call& c) { (void)c;  return Value(f5439(c[0], c[1], c[2], c[3])); }
// function 158841
Value w5444(const Call& c) { (void)c;   const Value R3_40816 = c.fn->held_()[0];  Value q2_40847 = c[0]; 
return Value((num(q2_40847) * (0.68 + (0.4 * num(call(R3_40816, undefined, nullptr, uint32_t(0)))))));
}
// function 159726
Value w5514(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41047 = c[0]; 
(void)({ const Value t81915 = p2_41047; ({ const Value t81916[] = {TX(4274), TX(4263)}; invoke(t81915, NM(217), SITE(51971), t81916, uint32_t(2)); }); });
(void)({ const Value t81917 = p2_41047; ({ const Value t81918[] = {listed({listed({Value(0.15), Value(0.02)}), listed({Value(0.15), Value(0.0)})}), G.INK12_5038, Value(0.005)}; invoke(t81917, NM(183), SITE(51972), t81918, uint32_t(3)); }); });
(void)({ const Value t81919 = p2_41047; ({ const Value t81920[] = {TX(4275), Value(0.15), Value(0.003), Value(0.017), TX(4245)}; invoke(t81919, NM(122), SITE(51973), t81920, uint32_t(5)); }); });
return undefined;
}
// function 161116
Value w5653(const Call& c) { (void)c;     Value p2_41437 = c[0]; 
(void)({ const Value t82839 = p2_41437; ({ const Value t82840[] = {listed({listed({Value(0.0), Value((-0.05))}), listed({Value(0.0), Value(0.12)})}), TX(1661), Value(0.014)}; invoke(t82839, NM(183), SITE(52500), t82840, uint32_t(3)); }); });
for (Walk t82841(listed({Value((-0.018)), Value(0.0), Value(0.018)})); t82841.next();) { Value a2_41438 = t82841.now();
(void)({ const Value t82842 = p2_41437; ({ const Value t82843[] = {listed({listed({a2_41438, Value(0.11)}), listed({a2_41438, Value(0.17)})}), TX(1661), Value(0.006)}; invoke(t82842, NM(183), SITE(52501), t82843, uint32_t(3)); }); });
}
return undefined;
}
// at 161125
Value w5656(const Call& c) { Globals& G = *now_; (void)c;   const double t0_41444 = num(c.fn->held_()[0]); const double t1_41445 = num(c.fn->held_()[1]); const Value X_41443 = c.fn->held_()[2]; const Value d_41440 = c.fn->held_()[3]; const Value G16_41442 = c.fn->held_()[4]; const double x02_41447 = num(c.fn->held_()[5]);  Value t_41450 = c[0]; 
bool run9_41451 = less(t_41450, Value(0.6), 1); Value u_41452 = ({ const Value t82845[] = {Value(((num(t_41450) - t0_41444) / (t1_41445 - t0_41444)))}; call(G.clamp38_5084, undefined, t82845, uint32_t(1)); }); double f3_41453 = (num(u_41452) * num(u_41452)); double sag_41454 = (0.035 + (0.014 * (1.0 - Jpow((1.0 - num(({ const Value t82846[] = {Value((((num(t_41450) - t0_41444) + 0.5) / 0.4))}; call(G.clamp38_5084, undefined, t82846, uint32_t(1)); }))), 3.0)))); double up6_41455 = ({ Value t82851 = ({ const Value t82847[] = {Value(sag_41454), Value(G.UP_5112), ({ const Value t82848[] = {t_41450, Value(t0_41444), Value((t0_41444 + 0.5))}; call(G.S19_5088, undefined, t82848, uint32_t(3)); })}; call(G.mix25_5083, undefined, t82847, uint32_t(3)); }); (num(t82851) - ({ double t82850 = ({ double t82849 = (0.012 * std::sin(((num(t_41450) - t0_41444) * 9.0))); (t82849 * std::exp(((-Jmax(0.0, (num(t_41450) - t0_41444))) * 1.8))); }); (t82850 * (less(t_41450, Value(t0_41444), 1) ? 1.0 : 0.0)); })); }); double j_41456 = (run9_41451 ? (0.013 * std::sin((num(t_41450) * 31.0))) : 0.0); Value y_41457 = ({ Value t82852 = listed({listed({Value(0.0), X_41443, TX(762)}), listed({Value((t0_41444 + 0.2)), X_41443, TX(926)}), listed({Value(9.0), X_41443, TX(61)}), listed({Value(10.4), X_41443, TX(988)})}); f5322(t_41450, TX(2880), t82852, made(SHAPE(183), {Value((-1.0))})); }); Value z_41458 = ({ Value t82853 = listed({listed({Value(0.0), add(X_41443, Value(0.85)), TX(941)}), listed({Value((t0_41444 + 0.4)), add(X_41443, Value(0.85)), TX(682)}), listed({Value(9.0), add(X_41443, Value(0.85)), TX(762)})}); f5322(t_41450, TX(2776), t82853, made(SHAPE(183), {Value((-1.0))})); });
return made(SHAPE(911), {made(SHAPE(912), {Value(run9_41451), Value(up6_41455), Value((less(t_41450, Value(t0_41444), 0) ? j_41456 : 0.0))}), listed({z_41458, y_41457}), (less(t_41450, Value(t0_41444), 0) ? listed({({ const Value t82854[] = {d_41440, G16_41442, Value(sag_41454), Value(0.0), Value(j_41456), made(SHAPE(913), {Value(run9_41451), t_41450, Value(less(t_41450, Value((t0_41444 - 0.5)), 1))})}; call(G.ghost_5113, undefined, t82854, uint32_t(6)); })}) : listed({({ const Value t82855[] = {d_41440, G16_41442, Value(up6_41455), Value(0.0), Value(0.0), made(SHAPE(903), {Value(1.0)})}; call(G.ghost_5113, undefined, t82855, uint32_t(6)); })})), (less(t_41450, Value(t0_41444), 0) ? Value(array()) : listed({Value(function(w5657, "", 1, {u_41452, G16_41442, Value(x02_41447), Value(f3_41453), Value(run9_41451), t_41450, Value(j_41456)}, 2))})), made(SHAPE(914), {Value(Jmin(num(t_41450), 5.0)), ({ const Value t82856[] = {t_41450, Value(6.0), Value(8.0)}; call(G.S19_5088, undefined, t82856, uint32_t(3)); })}), Value(function(w5659, "fx", 2, {Value(run9_41451), G16_41442, d_41440, t_41450, Value(t1_41445), Value(x02_41447)}, 2))});
}
// fx 161212
Value w5693(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41536 = c.fn->held_()[0]; const double hit2_41530 = num(c.fn->held_()[1]); const Value X_41529 = c.fn->held_()[2];  Value x__41553 = c[0]; Value V3_41554 = c[1]; 
if (less(t_41536, Value((hit2_41530 + 1.4)), 0)) {
{ double n3_41555 = 0.0;
for (; (n3_41555 < 12.0); (n3_41555 = (n3_41555 + 1.0))) {
{
double q2_41556 = ((n3_41555 / 12.0) * hit2_41530); double u_41557 = ((num(t_41536) - q2_41556) / 1.5);
if (((u_41557 > 0.0) && (u_41557 < 1.0))) {
{
(void)({ Value t83035 = ({ const Value t83032 = V3_41554; ({ const Value t83033[] = {Value((num(add(X_41529, Value(f5681(Value(q2_41556), hit2_41530)))) - 0.6))}; invoke(t83032, NM(83), SITE(52645), t83033, uint32_t(1)); }); }); double t83036 = ({ Value t83034 = get(V3_41554, NM(8), SITE(52646)); (num(t83034) - ((0.1 + (u_41557 * 0.8)) * num(get(V3_41554, NM(135), SITE(52647))))); }); double t83037 = ((0.2 + (u_41557 * 0.6)) * num(get(V3_41554, NM(135), SITE(52648)))); Value t83038 = listed({Value(150.0), Value(120.0), Value(86.0)}); f66(x__41553, t83035, Value(t83036), t83037, t83038, Value((0.6 * (1.0 - u_41557))), Value(n3_41555)); });
if (truthy(Jmod(n3_41555, 2.0))) {
{
(void)({ const Value t83039 = G.SPUD__5125; set(x__41553, NM(25), t83039, SITE(52649)); t83039; });
(void)({ const Value t83040 = x__41553; invoke(t83040, NM(159), SITE(52650), nullptr, uint32_t(0)); });
(void)({ const Value t83041 = x__41553; ({ const Value t83042[] = {({ const Value t83043 = V3_41554; ({ const Value t83044[] = {({ Value t83045 = add(add(X_41529, Value(f5681(Value(q2_41556), hit2_41530))), Value((0.3 * u_41557))); add(t83045, Value((0.1 * Jmod(n3_41555, 3.0)))); })}; invoke(t83043, NM(83), SITE(52651), t83044, uint32_t(1)); }); }), Value(({ Value t83047 = get(V3_41554, NM(8), SITE(52652)); (num(t83047) - ({ double t83046 = ((((2.2 * u_41557) - ((2.3 * u_41557) * u_41557)) + 0.1) * (0.7 + (Jmod(n3_41555, 4.0) * 0.2))); (t83046 * num(get(V3_41554, NM(135), SITE(52653)))); })); })), Value((0.05 * num(get(V3_41554, NM(135), SITE(52654))))), Value(0.0), G.TAU74_5086}; invoke(t83041, NM(175), SITE(52655), t83042, uint32_t(5)); }); });
(void)({ const Value t83048 = x__41553; invoke(t83048, NM(161), SITE(52656), nullptr, uint32_t(0)); });
}
}
}
}
}
} }
}
return undefined;
}
// view 161432
Value w5741(const Call& c) { Globals& G = *now_; (void)c;   const double A3_41713 = num(c.fn->held_()[0]); const Value px3_41719 = c.fn->held_()[1]; const Value G16_41711 = c.fn->held_()[2]; const double D9_41716 = num(c.fn->held_()[3]); const Value drip2_41720 = c.fn->held_()[4]; const double dy_41721 = num(c.fn->held_()[5]);  Value t_41722 = c[0]; 
return (less(t_41722, Value(A3_41713), 0) ? listed({Value((num(px3_41719) - 0.62)), Value(Jmin(1.15, (num(get(G16_41711, NM(428), SITE(52887))) * 0.8))), Value(1.7)}) : (less(t_41722, Value(D9_41716), 0) ? listed({get(G16_41711, NM(128), SITE(52888)), Value(1.15), ({ const Value t83356[] = {G16_41711}; call(G.close2_5135, undefined, t83356, uint32_t(1)); })}) : listed({add(drip2_41720, Value(0.35)), Value((dy_41721 + (truthy(get(G16_41711, NM(1133), SITE(52889))) ? 0.3 : 0.05))), Value((truthy(get(G16_41711, NM(1133), SITE(52890))) ? 1.75 : 2.1))})));
}
// at 164568
Value w5937(const Call& c) { (void)c;   const Value G16_42536 = c.fn->held_()[0]; const Value small11_42542 = c.fn->held_()[1]; const Value who4_42543 = c.fn->held_()[2]; const Value a2_42538 = c.fn->held_()[3]; const Value d_42534 = c.fn->held_()[4]; const bool first3_42537 = truthy(c.fn->held_()[5]); const double stop2_42539 = num(c.fn->held_()[6]);  Value t_42546 = c[0]; 
double g_42547 = f5935(t_42546, stop2_42539); Value y_42548 = (less(t_42546, Value(5.0), 1) ? made(SHAPE(1016), {TX(2880), ({ Value t84844 = get(G16_42536, NM(128), SITE(53858)); add(t84844, Value((truthy(small11_42542) ? 0.1 : 0.0))); }), Value(1.0), TX(791), TX(4594), Value((num(t_42546) - 5.0)), Value(1.0)}) : null);
return made(SHAPE(1017), {made(SHAPE(1018), {Value(g_42547), Value((g_42547 / num(get(get(G16_42536, NM(359), SITE(53859)), NM(126), SITE(53860))))), Value((g_42547 / num(get(get(G16_42536, NM(359), SITE(53861)), NM(126), SITE(53862))))), Value(0.0), Value(true), Value((less(t_42546, Value(4.8), 0) ? 2.0 : 0.0)), Value((less(t_42546, Value(4.1), 0) ? (0.003 * std::sin((num(t_42546) * 90.0))) : 0.0))}), ({ Arr* t84845 = array(2); spread(t84845, (truthy(y_42548) ? listed({y_42548}) : Value(array()))); spread(t84845, ({ const Value t84846 = who4_42543; ({ const Value t84847[] = {Value(function(w5938, "", 2, {a2_42538, t_42546}, 2))}; invoke(t84846, NM(16), SITE(53863), t84847, uint32_t(1)); }); })); Value{t84845}; }), made(SHAPE(1019), {get(d_42534, NM(2052), SITE(53864)), Value((first3_42537 ? 0.06 : (less(t_42546, Value(5.6), 0) ? 1.0 : 0.6)))})});
}
// function 172568
Value w6013(const Call& c) { (void)c;   const Value l_42872 = c.fn->held_()[0];  Value q2_42874 = c[0]; 
return Value(equal(get(q2_42874, NM(49), SITE(54380)), l_42872));
}
// function 172809
Value w6031(const Call& c) { Globals& G = *now_; (void)c;   const Value t0_42914 = c.fn->held_()[0]; Box* ran2_42915 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* key7_42916 = reinterpret_cast<Box*>(c.fn->held_()[2].b);   
double at14_42917 = (num(({ const Value t85758 = global(NM(1028), SITE(54672)); invoke(t85758, NM(939), SITE(54673), nullptr, uint32_t(0)); })) - num(t0_42914)); Value t_42918 = get(G.host3_5565, NM(939), SITE(54674));
if (!equal(get(G.S36_5584, NM(322), SITE(54675)), TX(192))) {
return f6029(undefined);
}
if (truthy(ran2_42915->v)) {
{
double q2_42919 = ({ Value t85760 = ({ const Value t85759 = global(NM(1028), SITE(54676)); invoke(t85759, NM(939), SITE(54677), nullptr, uint32_t(0)); }); (num(t85760) - num(ran2_42915->v)); });
(void)({ const Value t85761 = G.host3_5565; ({ const Value t85762[] = {TX(4748), made(SHAPE(1058), {Value((((q2_42919 > 1100.0) && (q2_42919 < 1700.0)) ? 0.55 : 0.0)), Value(0.0), Value(0.0)})}; invoke(t85761, NM(2318), SITE(54678), t85762, uint32_t(2)); }); });
if ((q2_42919 > 4200.0)) {
(void)f6029(Value(true));
}
return undefined;
}
}
if (((at14_42917 > 400.0) && !truthy(key7_42916->v))) {
{
(void)(key7_42916->v = Value(true));
(void)({ const Value t85763 = G.host3_5565; ({ const Value t85764[] = {TX(1144), made(SHAPE(61), {Value(true)})}; invoke(t85763, NM(2318), SITE(54679), t85764, uint32_t(2)); }); });
}
}
if (((at14_42917 > 700.0) && less(get(t_42918, NM(2322), SITE(54680)), Value(0.0), 1))) {
{
(void)(ran2_42915->v = ({ const Value t85765 = global(NM(1028), SITE(54681)); invoke(t85765, NM(939), SITE(54682), nullptr, uint32_t(0)); }));
(void)({ const Value t85766 = G.host3_5565; ({ const Value t85767[] = {TX(1144), made(SHAPE(61), {Value(false)})}; invoke(t85766, NM(2318), SITE(54683), t85767, uint32_t(2)); }); });
}
} else {
if (((at14_42917 > 9000.0) || ((at14_42917 > 700.0) && less(get(t_42918, NM(1840), SITE(54684)), Value(0.0), 2)))) {
(void)f6029(Value(true));
}
}
return undefined;
}
// val 1004
Value f6246(Value d_43652, Value k_43638) { 
return (truthy(k_43638) ? get(d_43652, NM(1), SITE(57615)) : ({ const Value t88565 = get(d_43652, NM(1), SITE(57616)); ({ const Value t88566[] = {Value(function(w6247, "", 2, {d_43652}, 2))}; invoke(t88565, NM(16), SITE(57617), t88566, uint32_t(1)); }); }));
}
// function 1797
Value w6314(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_44092 = c.fn->held_()[0]; const Value N8_44097 = c.fn->held_()[1];  Value f3_44101 = c[0]; Value i_44102 = c[1]; 
return ({ const Value t89679 = p_44092; ({ const Value t89680[] = {element(element(get(self, NM(1154), SITE(58285)), i_44102), 0.0), element(element(get(self, NM(1154), SITE(58286)), i_44102), 1.0), Value(20.0), Value((-62.0)), Value(62.0), f3_44101, N8_44097}; invoke(t89679, NM(2514), SITE(58287), t89680, uint32_t(7)); }); });
}
// function 2821
Value w6402(const Call& c) { (void)c;   const Value p_44736 = c.fn->held_()[0];  const Value t91234 = listOf(c[0]); Value c2_44747 = element(t91234, 0.0); Value on13_44748 = element(t91234, 1.0); Value i_44749 = c[1]; 
return ({ const Value t91235 = p_44736; ({ const Value t91236[] = {Value(((-20.0) + (num(i_44749) * 11.0))), Value(68.0), Value(8.0), Value(6.0), Value(1.0), (truthy(on13_44748) ? c2_44747 : TX(5180))}; invoke(t91235, NM(82), SITE(59182), t91236, uint32_t(6)); }); });
}
// function 2917
Value w6411(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44790 = c.fn->held_()[1]; const Value W8_44793 = c.fn->held_()[2]; const Value st4_44794 = c.fn->held_()[3];  const Value t91364 = listOf(c[0]); Value X_44797 = element(t91364, 0.0); Value y_44798 = element(t91364, 1.0); Value a2_44799 = element(t91364, 2.0); Value b_44800 = element(t91364, 3.0); Value i_44801 = c[1]; 
{ double k_44802 = 0.0;
for (; (k_44802 <= 4.0); (k_44802 = (k_44802 + 1.0))) {
{
Value w_44803 = ({ const Value t91366[] = {Value(((-56.0) + (k_44802 * 28.0)))}; call(clk2_43698, undefined, t91366, uint32_t(1)); }); double c2_44804 = std::cos(num(w_44803)); double s2_44805 = std::sin(num(w_44803));
(void)({ const Value t91367 = p_44790; ({ const Value t91368[] = {W8_44793, Value((truthy(Jmod(k_44802, 2.0)) ? 1.0 : 2.2)), add(X_44797, Value((c2_44804 * 22.0))), add(y_44798, Value((s2_44805 * 22.0))), add(X_44797, Value((c2_44804 * 17.0))), add(y_44798, Value((s2_44805 * 17.0)))}; invoke(t91367, NM(48), SITE(59258), t91368, uint32_t(6)); }); });
}
} }
(void)({ const Value t91369 = p_44790; ({ const Value t91370[] = {a2_44799, Value((num(X_44797) - 15.0)), Value((num(y_44798) - 3.0)), Value(6.4), W8_44793, st4_44794}; invoke(t91369, NM(2508), SITE(59259), t91370, uint32_t(6)); }); });
(void)({ const Value t91371 = p_44790; ({ const Value t91372[] = {b_44800, add(X_44797, Value(15.0)), Value((num(y_44798) - 3.0)), Value(6.4), W8_44793, st4_44794}; invoke(t91371, NM(2508), SITE(59260), t91372, uint32_t(6)); }); });
(void)({ const Value t91373 = p_44790; ({ const Value t91374[] = {element(listed({TX(5131), TX(5132), TX(3837)}), i_44801), X_44797, add(y_44798, Value(13.0)), Value(5.8), TX(5706), made(SHAPE(1115), {Value(26.0)})}; invoke(t91373, NM(596), SITE(59261), t91374, uint32_t(6)); }); });
return undefined;
}
// function 3134
Value w6434(const Call& c) { (void)c;   const Value clk2_43698 = c.fn->held_()[0]; const Value p_44942 = c.fn->held_()[1]; const Value W8_44945 = c.fn->held_()[2]; const Value st4_44946 = c.fn->held_()[3];  const Value t91687 = listOf(c[0]); Value X_44957 = element(t91687, 0.0); Value y_44958 = element(t91687, 1.0); Value d_44959 = element(t91687, 2.0); Value a2_44960 = element(t91687, 3.0); Value b_44961 = element(t91687, 4.0); Value n3_44962 = element(t91687, 5.0); Value i_44963 = c[1]; 
{ double k_44964 = 0.0;
for (; (k_44964 <= 8.0); (k_44964 = (k_44964 + 1.0))) {
{
Value w_44965 = ({ const Value t91689[] = {Value((num(d_44959) * ((-6.0) + (12.0 * k_44964))))}; call(clk2_43698, undefined, t91689, uint32_t(1)); }); double c2_44966 = std::cos(num(w_44965)); double s2_44967 = std::sin(num(w_44965)); bool e_44968 = ((k_44964 == 0.0) || (k_44964 == 8.0));
(void)({ const Value t91690 = p_44942; ({ const Value t91691[] = {((truthy(i_44963) ? (k_44964 == 0.0) : (k_44964 == 8.0)) ? TX(5744) : W8_44945), Value((e_44968 ? 2.0 : (truthy(Jmod(k_44964, 4.0)) ? 0.8 : 1.6))), add(X_44957, Value((c2_44966 * 30.0))), add(y_44958, Value((s2_44967 * 30.0))), add(X_44957, Value((c2_44966 * ((e_44968 || (k_44964 == 4.0)) ? 24.0 : 27.0)))), add(y_44958, Value((s2_44967 * ((e_44968 || (k_44964 == 4.0)) ? 24.0 : 27.0))))}; invoke(t91690, NM(48), SITE(59447), t91691, uint32_t(6)); }); });
}
} }
(void)({ const Value t91692 = p_44942; ({ const Value t91693[] = {b_44961, add(X_44957, Value((num(d_44959) * (-1.0)))), Value((num(y_44958) - 36.0)), Value(6.4), W8_44945, st4_44946}; invoke(t91692, NM(2508), SITE(59448), t91693, uint32_t(6)); }); });
(void)({ const Value t91694 = p_44942; ({ const Value t91695[] = {a2_44960, add(X_44957, Value((num(d_44959) * 36.0))), add(y_44958, Value(1.0)), Value(6.4), W8_44945, st4_44946}; invoke(t91694, NM(2508), SITE(59449), t91695, uint32_t(6)); }); });
(void)({ const Value t91696 = p_44942; ({ const Value t91697[] = {n3_44962, X_44957, add(y_44958, Value(16.0)), Value(5.8), TX(5706), made(SHAPE(1115), {Value(28.0)})}; invoke(t91696, NM(596), SITE(59450), t91697, uint32_t(6)); }); });
return undefined;
}
// bright 4406
Value w6510(const Call& c) { Globals& G = *now_; (void)c;     Value c2_45458 = c[0]; 
return Value(less(get(({ const Value t92587[] = {c2_45458}; call(G.hue_111, undefined, t92587, uint32_t(1)); }), NM(183), SITE(60045)), Value(0.24), 1));
}
// top 5115
Value w6582(const Call& c) { (void)c;     Value f3_45779 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_45779) * 1.9))), 1.7))));
}
// function 5681
Value w6626(const Call& c) { (void)c;   const Value v_46041 = c.fn->held_()[0];  Value f3_46042 = c[0]; 
return (truthy(({ const Value t94533 = v_46041; ({ const Value t94534[] = {f3_46042}; invoke(t94533, NM(204), SITE(61264), t94534, uint32_t(1)); }); })) ? TX(6131) : Value(0.0));
}
// rowOf 5693
Value w6627(const Call& c) { (void)c;     Value n3_46044 = c[0]; Value f3_46045 = c[1]; 
{ double i_46046 = 0.0;
for (; less(Value(i_46046), n3_46044, 0); (i_46046 = (i_46046 + 1.0))) {
(void)({ const Value t94536[] = {Value(i_46046), Value(((i_46046 + 0.5) / num(n3_46044)))}; call(f3_46045, undefined, t94536, uint32_t(2)); });
} }
return undefined;
}
// back 6241
Value w6699(const Call& c) { (void)c;     Value p_46312 = c[0]; Value S37_46313 = c[1]; Value D9_46314 = c[2]; 
(void)({ const Value t95307 = p_46312; ({ const Value t95308[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), TX(6277), TX(6278), Value(21.0)}; invoke(t95307, NM(621), SITE(61779), t95308, uint32_t(8)); }); });
(void)({ const Value t95309 = p_46312; ({ const Value t95310[] = {Value((-162.0)), Value((-82.0)), Value(324.0), Value(164.0), Value(10.0), null, TX(6279), Value(1.2)}; invoke(t95309, NM(82), SITE(61780), t95310, uint32_t(8)); }); });
for (Walk t95311(listed({listed({Value((-154.0)), Value(78.0)}), listed({Value((-70.0)), Value(140.0)}), listed({Value(76.0), Value(78.0)})})); t95311.next();) { const Value t95312 = listOf(t95311.now()); Value l_46317 = element(t95312, 0.0); Value w_46318 = element(t95312, 1.0);
{
(void)({ const Value t95313 = p_46312; ({ const Value t95314[] = {l_46317, Value((-72.0)), w_46318, Value(144.0), Value(9.0), TX(6280), TX(6281), Value(1.4)}; invoke(t95313, NM(82), SITE(61781), t95314, uint32_t(8)); }); });
(void)({ const Value t95315 = p_46312; ({ const Value t95316[] = {add(l_46317, Value(5.0)), Value((-67.0)), Value((num(w_46318) - 10.0)), Value(134.0), Value(14.0), ({ const Value t95317 = p_46312; ({ const Value t95318[] = {Value(0.0), Value((-67.0)), Value(0.0), Value(67.0), TX(6282), TX(6283), TX(6282)}; invoke(t95317, NM(1062), SITE(61782), t95318, uint32_t(7)); }); }), TX(6284)}; invoke(t95315, NM(82), SITE(61783), t95316, uint32_t(7)); }); });
(void)({ const Value t95319 = get(p_46312, NM(7), SITE(61784)); invoke(t95319, NM(31), SITE(61785), nullptr, uint32_t(0)); });
(void)({ const Value t95320 = get(p_46312, NM(7), SITE(61786)); invoke(t95320, NM(290), SITE(61787), nullptr, uint32_t(0)); });
(void)({ const double t95321 = 0.35; set(get(p_46312, NM(7), SITE(61788)), NM(45), Value(t95321), SITE(61789)); t95321; });
{ double y_46319 = (-66.0);
for (; (y_46319 < 67.0); (void)(y_46319 = (y_46319 + 2.4))) {
(void)({ const Value t95323 = p_46312; ({ const Value t95324[] = {l_46317, Value(y_46319), w_46318, Value(0.8), TX(14)}; invoke(t95323, NM(214), SITE(61790), t95324, uint32_t(5)); }); });
} }
(void)({ const Value t95325 = get(p_46312, NM(7), SITE(61791)); invoke(t95325, NM(38), SITE(61792), nullptr, uint32_t(0)); });
}
}
double n3_46315 = ({ Value t95326 = get(S37_46313, NM(288), SITE(61793)); (num(t95326) / num(get(S37_46313, NM(2534), SITE(61794)))); }); double e_46316 = ((((108.0 / n3_46315) * num(get(p_46312, NM(135), SITE(61795)))) < 9.6) ? 2.0 : 1.0);
{ double i_46320 = 0.0;
for (; (i_46320 <= n3_46315); (void)(i_46320 = (i_46320 + e_46316))) {
(void)({ const Value t95328 = p_46312; ({ const Value t95329[] = {Value(toStr(Value(({ double t95331 = ({ double t95330 = i_46320; (t95330 * num(get(S37_46313, NM(2534), SITE(61796)))); }); (t95331 / num(get(S37_46313, NM(2511), SITE(61797)))); })))), Value((-49.0)), Value((54.0 - ((108.0 * i_46320) / n3_46315))), Value(8.4), (({ double t95333 = ({ double t95332 = i_46320; (t95332 * num(get(S37_46313, NM(2534), SITE(61798)))); }); less(Value(t95333), get(S37_46313, NM(1097), SITE(61799)), 3); }) ? TX(6285) : TX(6286)), made(SHAPE(1185), {TX(5618), Value(700.0), TX(9)})}; invoke(t95328, NM(37), SITE(61800), t95329, uint32_t(6)); }); });
} }
(void)({ const Value t95334 = TX(6287); set(get(p_46312, NM(7), SITE(61801)), NM(158), t95334, SITE(61802)); t95334; });
(void)({ const double t95335 = 1.0; set(get(p_46312, NM(7), SITE(61803)), NM(162), Value(t95335), SITE(61804)); t95335; });
(void)({ const Value t95336 = get(p_46312, NM(7), SITE(61805)); ({ const Value t95337[] = {Value((-46.0)), Value((-56.0)), Value(26.0), Value(112.0)}; invoke(t95336, NM(361), SITE(61806), t95337, uint32_t(4)); }); });
(void)({ const Value t95338 = p_46312; ({ const Value t95339[] = {Value((-17.0)), Value((56.0 - (112.0 * 1.0))), Value(3.0), Value((112.0 * (1.0 - ({ Value t95340 = get(S37_46313, NM(1097), SITE(61807)); (num(t95340) / num(get(S37_46313, NM(288), SITE(61808)))); })))), TX(6285)}; invoke(t95338, NM(214), SITE(61809), t95339, uint32_t(5)); }); });
return undefined;
}
// pos 6260
Value w6700(const Call& c) { Globals& G = *now_; (void)c;     Value S37_46321 = c[0]; Value r_46322 = c[1]; 
return listed({Value((-13.0)), Value((56.0 - (112.0 * num(({ const Value t95341[] = {Value((num(r_46322) / num(get(S37_46321, NM(288), SITE(61810)))))}; call(G.clamp2_98, undefined, t95341, uint32_t(1)); }))))), Value(1.0), Value(0.0)});
}
// v 6936
Value w6771(const Call& c) { Globals& G = *now_; (void)c;     Value t_46673 = c[0]; 
return Value(({ double t96234 = std::fabs(num(({ const Value t96233 = get(t_46673, NM(1830), SITE(62674)); truthy(t96233) ? t96233 : Value(0.0); }))); (t96234 * num(get(G.U_21, NM(135), SITE(62675)))); }));
}
// metres 8840
Value w6996(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value w_47609 = c[0]; Value k_47610 = c[1]; 
return Value(((num(get(self, NM(221), SITE(64736))) * Jmin(num(w_47609), 640.0)) / num(k_47610)));
}
// glint 9124
Value w7015(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_47894 = c[0]; Value x_47895 = c[1]; Value y_47896 = c[2]; Value k_47897 = c[3]; Value len2_47898 = c[4]; Value high4_47899 = c[5]; Value s2_47900 = c[6]; 
double v_47901 = std::fabs(num(get(self, NM(167), SITE(65111))));
if (((!truthy(get(self, NM(1458), SITE(65112))) || (v_47901 < 2.0)) || !truthy(get(self, NM(988), SITE(65113))))) {
return undefined;
}
const Value t98972 = get(self, NM(988), SITE(65114)); needObject(t98972); Value css12_47902 = get(t98972, NM(233), SITE(65115)); Value WARM26_47903 = get(t98972, NM(622), SITE(65116)); double X_47904 = ((Jround((num(s2_47900) / 12.0)) * 12.0) - num(s2_47900)); double a2_47905 = ({ double t98975 = (0.5 * (1.0 - (0.55 * num(({ const Value t98973[] = {Value(v_47901), Value(10.0), Value(60.0)}; call(G.ease_225, undefined, t98973, uint32_t(3)); }))))); (t98975 * (1.0 - num(({ const Value t98974[] = {Value(std::fabs(X_47904)), Value((num(len2_47898) * 0.4)), Value(((num(len2_47898) * 0.5) + 1.4))}; call(G.ease_225, undefined, t98974, uint32_t(3)); })))); });
if ((a2_47905 < 0.02)) {
return undefined;
}
(void)({ const Value t98976 = c2_47894; invoke(t98976, NM(31), SITE(65117), nullptr, uint32_t(0)); });
(void)({ const Value t98977 = TX(296); set(c2_47894, NM(220), t98977, SITE(65118)); t98977; });
double w_47906 = ((0.8 + (v_47901 * 0.012)) * num(k_47897)); Value px3_47907 = add(x_47895, Value((num(({ const Value t98978[] = {Value(X_47904), Value(((-num(len2_47898)) * 0.46)), Value((num(len2_47898) * 0.46))}; call(G.clamp4_222, undefined, t98978, uint32_t(3)); })) * num(k_47897)))); Value g_47908 = ({ const Value t98979 = c2_47894; ({ const Value t98980[] = {Value((num(px3_47907) - w_47906)), Value(0.0), add(px3_47907, Value(w_47906)), Value(0.0)}; invoke(t98979, NM(265), SITE(65119), t98980, uint32_t(4)); }); });
(void)({ const Value t98981 = g_47908; ({ const Value t98982[] = {Value(0.0), ({ const Value t98983[] = {WARM26_47903, Value(0.0)}; call(css12_47902, undefined, t98983, uint32_t(2)); })}; invoke(t98981, NM(43), SITE(65120), t98982, uint32_t(2)); }); });
(void)({ const Value t98984 = g_47908; ({ const Value t98985[] = {Value(0.5), ({ const Value t98986[] = {WARM26_47903, Value(a2_47905)}; call(css12_47902, undefined, t98986, uint32_t(2)); })}; invoke(t98984, NM(43), SITE(65121), t98985, uint32_t(2)); }); });
(void)({ const Value t98987 = g_47908; ({ const Value t98988[] = {Value(1.0), ({ const Value t98989[] = {WARM26_47903, Value(0.0)}; call(css12_47902, undefined, t98989, uint32_t(2)); })}; invoke(t98987, NM(43), SITE(65122), t98988, uint32_t(2)); }); });
(void)({ const Value t98990 = g_47908; set(c2_47894, NM(25), t98990, SITE(65123)); t98990; });
(void)({ const Value t98991 = c2_47894; ({ const Value t98992[] = {Value((num(px3_47907) - w_47906)), Value((num(y_47896) - ({ double t98993 = (num(high4_47899) * num(k_47897)); (t98993 * ((std::fabs(X_47904) < (num(len2_47898) * 0.22)) ? 1.0 : 0.68)); }))), Value((w_47906 * 2.0)), Value(1.4)}; invoke(t98991, NM(44), SITE(65124), t98992, uint32_t(4)); }); });
(void)({ const Value t98994 = c2_47894; invoke(t98994, NM(38), SITE(65125), nullptr, uint32_t(0)); });
return undefined;
}
// constructor 9545
Value w7040(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t99081 = construct(global(NM(396), SITE(65227)), nullptr, uint32_t(0)); set(self, NM(235), t99081, SITE(65228)); t99081; });
(void)({ const double t99082 = 0.0; set(self, NM(2413), Value(t99082), SITE(65229)); t99082; });
(void)({ const double t99083 = 0.0; set(self, NM(115), Value(t99083), SITE(65230)); t99083; });
return self;
}
// function 11382
Value w7141(const Call& c) { (void)c;     Value q2_48383 = c[0]; 
return Value(less(get(q2_48383, NM(197), SITE(65715)), Value(1200.0), 0));
}
// sun 11632
Value w7147(const Call& c) { (void)c;   const Value K_48390 = c.fn->held_()[0];  Value q2_48392 = c[0]; 
return ({ const Value t99730 = K_48390; ({ const Value t99731[] = {({ const Value t99732 = K_48390; ({ const Value t99733[] = {({ const Value t99734 = get(K_48390, NM(171), SITE(65732)); ({ const Value t99735[] = {q2_48392}; invoke(t99734, NM(377), SITE(65733), t99735, uint32_t(1)); }); }), get(get(K_48390, NM(171), SITE(65734)), NM(78), SITE(65735)), Value(0.14)}; invoke(t99732, NM(234), SITE(65736), t99733, uint32_t(3)); }); })}; invoke(t99730, NM(233), SITE(65737), t99731, uint32_t(1)); }); });
}
// function 12045
Value w7193(const Call& c) { (void)c;     Value q2_48737 = c[0]; 
return element(q2_48737, 1.0);
}
// matAt 12547
Value w7231(const Call& c) { (void)c;     Value K_48931 = c[0]; Value z_48932 = c[1]; 
const Value t101118 = K_48931; needObject(t101118); Value css12_48933 = get(t101118, NM(233), SITE(66581)); Value mixc16_48934 = get(t101118, NM(234), SITE(66582)); Value L3_48935 = get(t101118, NM(171), SITE(66583)); double dark5_48936 = (0.5 * (1.0 - num(get(L3_48935, NM(263), SITE(66584))))); Value mat5_48937 = Value(function(w7232, "mat5", 1, {css12_48933, mixc16_48934, K_48931, z_48932, L3_48935, Value(dark5_48936)}, 2));
(void)({ const Value t101119 = Value(function(w7233, "", 1, {K_48931, mat5_48937, css12_48933, mixc16_48934, z_48932, L3_48935, Value(dark5_48936)}, 2)); set(mat5_48937, NM(262), t101119, SITE(66585)); t101119; });
return mat5_48937;
}
// X 13476
Value f7295(Value a2_49326, Value x_49315, Value m3_49317) { 
return add(x_49315, Value((num(a2_49326) * num(m3_49317))));
}
// alphut 13539
Value w7304(const Call& c) { Globals& G = *now_; (void)c;     Value K_49363 = c[0]; Value i_49364 = c[1]; Value T4_49365 = c[2]; 
Value w_49366 = ({ const Value t102160[] = {K_49363, get(T4_49365, NM(83), SITE(67275)), add(get(T4_49365, NM(8), SITE(67276)), Value(1.0)), get(T4_49365, NM(235), SITE(67277)), get(i_49364, NM(106), SITE(67278)), get(T4_49365, NM(240), SITE(67279)), Value(less(({ const Value t102161 = T4_49365; ({ const Value t102162[] = {Value(1.0)}; invoke(t102161, NM(126), SITE(67280), t102162, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_551, undefined, t102160, uint32_t(7)); });
if (less(({ const Value t102163 = T4_49365; ({ const Value t102164[] = {Value(2.0)}; invoke(t102163, NM(126), SITE(67281), t102164, uint32_t(1)); }); }), Value(0.7), 0)) {
(void)({ const Value t102165[] = {K_49363, ({ Value t102167 = get(T4_49365, NM(83), SITE(67282)); add(t102167, Value(({ Value t102166 = add(w_49366, Value(5.0)); (num(t102166) * num(get(T4_49365, NM(235), SITE(67283)))); }))); }), add(get(T4_49365, NM(8), SITE(67284)), Value(1.0)), Value((num(get(T4_49365, NM(235), SITE(67285))) * 0.8)), add(get(i_49364, NM(106), SITE(67286)), Value(3.0)), get(T4_49365, NM(240), SITE(67287)), Value(less(({ const Value t102168 = T4_49365; ({ const Value t102169[] = {Value(1.0)}; invoke(t102168, NM(126), SITE(67288), t102169, uint32_t(1)); }); }), Value(0.4), 0))}; call(G.hut_551, undefined, t102165, uint32_t(7)); });
}
if (less(({ const Value t102170 = T4_49365; ({ const Value t102171[] = {Value(3.0)}; invoke(t102170, NM(126), SITE(67289), t102171, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t102172[] = {K_49363, ({ Value t102174 = get(T4_49365, NM(83), SITE(67290)); add(t102174, Value(({ double t102173 = (num(w_49366) * 0.7); (t102173 * num(get(T4_49365, NM(235), SITE(67291)))); }))); }), Value(({ Value t102175 = get(T4_49365, NM(8), SITE(67292)); (num(t102175) - (4.6 * num(get(T4_49365, NM(235), SITE(67293))))); })), get(T4_49365, NM(235), SITE(67294)), ({ const Value t102176 = T4_49365; ({ const Value t102177[] = {Value(4.0)}; invoke(t102176, NM(126), SITE(67295), t102177, uint32_t(1)); }); })}; call(G.smoke_550, undefined, t102172, uint32_t(5)); });
}
if ((less(({ const Value t102178 = T4_49365; ({ const Value t102179[] = {Value(5.0)}; invoke(t102178, NM(126), SITE(67296), t102179, uint32_t(1)); }); }), Value(0.5), 0) && less(get(T4_49365, NM(235), SITE(67297)), Value(0.8), 1))) {
(void)({ double t102181 = ({ Value t102180 = get(T4_49365, NM(83), SITE(67298)); (num(t102180) - (2.5 * num(get(T4_49365, NM(235), SITE(67299))))); }); Value t102182 = get(T4_49365, NM(8), SITE(67300)); Value t102183 = get(T4_49365, NM(235), SITE(67301)); f230(K_49363, Value(t102181), t102182, t102183, 6.0, get(i_49364, NM(106), SITE(67302))); });
}
return undefined;
}
// foot8 13636
double f7315(double X_49446, Value K_49416, Value z_49424) { 
return (num(({ const Value t102446 = get(K_49416, NM(78), SITE(67494)); ({ const Value t102447[] = {Value(X_49446), z_49424}; invoke(t102446, NM(53), SITE(67495), t102447, uint32_t(2)); }); })) - 1.0);
}
// dam 13916
Value w7344(const Call& c) { Globals& G = *now_; (void)c;     Value K_49628 = c[0]; Value i_49629 = c[1]; Value T4_49630 = c[2]; 
const Value t102856 = K_49628; needObject(t102856); Value c2_49631 = get(t102856, NM(128), SITE(67763)); Value css12_49632 = get(t102856, NM(233), SITE(67764)); Value L3_49633 = get(t102856, NM(171), SITE(67765)); const Value t102857 = T4_49630; needObject(t102857); Value m3_49634 = get(t102857, NM(235), SITE(67766)); Value X_49635 = get(t102857, NM(83), SITE(67767)); Value y_49636 = get(t102857, NM(8), SITE(67768)); double w_49637 = (95.0 + (60.0 * num(({ const Value t102858 = T4_49630; ({ const Value t102859[] = {Value(1.0)}; invoke(t102858, NM(126), SITE(67769), t102859, uint32_t(1)); }); })))); double h4_49638 = 62.0; double top2_49639 = (num(y_49636) - (h4_49638 * num(m3_49634)));

(void)({ const Value t102860 = c2_49631; invoke(t102860, NM(159), SITE(67770), nullptr, uint32_t(0)); });
(void)({ const Value t102861 = c2_49631; ({ const Value t102862[] = {Value((num(X_49635) - (w_49637 * num(m3_49634)))), Value(top2_49639)}; invoke(t102861, NM(166), SITE(67771), t102862, uint32_t(2)); }); });
(void)({ const Value t102863 = c2_49631; ({ const Value t102864[] = {X_49635, Value((top2_49639 + (5.0 * num(m3_49634)))), add(X_49635, Value((w_49637 * num(m3_49634)))), Value(top2_49639)}; invoke(t102863, NM(212), SITE(67772), t102864, uint32_t(4)); }); });
(void)({ const Value t102865 = c2_49631; ({ const Value t102866[] = {add(X_49635, Value(((w_49637 * 0.6) * num(m3_49634)))), add(y_49636, Value((6.0 * num(m3_49634))))}; invoke(t102865, NM(165), SITE(67773), t102866, uint32_t(2)); }); });
(void)({ const Value t102867 = c2_49631; ({ const Value t102868[] = {Value((num(X_49635) - ((w_49637 * 0.6) * num(m3_49634)))), add(y_49636, Value((6.0 * num(m3_49634))))}; invoke(t102867, NM(165), SITE(67774), t102868, uint32_t(2)); }); });
(void)({ const Value t102869 = c2_49631; invoke(t102869, NM(164), SITE(67775), nullptr, uint32_t(0)); });
(void)({ const Value t102872 = ({ const Value t102870 = T4_49630; ({ const Value t102871[] = {listed({Value(182.0), Value(180.0), Value(172.0)})}; invoke(t102870, NM(240), SITE(67776), t102871, uint32_t(1)); }); }); set(c2_49631, NM(25), t102872, SITE(67777)); t102872; });
(void)({ const Value t102873 = c2_49631; invoke(t102873, NM(161), SITE(67778), nullptr, uint32_t(0)); });
(void)({ const Value t102874 = get(T4_49630, NM(48), SITE(67779)); set(c2_49631, NM(158), t102874, SITE(67780)); t102874; });
(void)({ const double t102875 = 0.8; set(c2_49631, NM(162), Value(t102875), SITE(67781)); t102875; });
(void)({ const Value t102876 = c2_49631; invoke(t102876, NM(163), SITE(67782), nullptr, uint32_t(0)); });
(void)({ const Value t102877 = c2_49631; invoke(t102877, NM(31), SITE(67783), nullptr, uint32_t(0)); });
(void)({ const double t102878 = 0.3; set(c2_49631, NM(45), Value(t102878), SITE(67784)); t102878; });
(void)({ const Value t102879 = c2_49631; invoke(t102879, NM(159), SITE(67785), nullptr, uint32_t(0)); });
{ double e_49645 = (-5.0);
for (; (e_49645 <= 5.0); (e_49645 = (e_49645 + 1.0))) {
{
(void)({ const Value t102881 = c2_49631; ({ const Value t102882[] = {add(X_49635, Value((((e_49645 * w_49637) * 0.17) * num(m3_49634)))), Value((top2_49639 + (3.0 * num(m3_49634))))}; invoke(t102881, NM(166), SITE(67786), t102882, uint32_t(2)); }); });
(void)({ const Value t102883 = c2_49631; ({ const Value t102884[] = {add(X_49635, Value((((e_49645 * w_49637) * 0.11) * num(m3_49634)))), add(y_49636, Value((4.0 * num(m3_49634))))}; invoke(t102883, NM(165), SITE(67787), t102884, uint32_t(2)); }); });
}
} }
(void)({ const Value t102885 = c2_49631; invoke(t102885, NM(163), SITE(67788), nullptr, uint32_t(0)); });
(void)({ const Value t102886 = c2_49631; invoke(t102886, NM(38), SITE(67789), nullptr, uint32_t(0)); });
(void)({ const Value t102890 = ({ const Value t102887[] = {({ const Value t102888 = K_49628; ({ const Value t102889[] = {get(L3_49633, NM(274), SITE(67790)), G.WHITE5_540, Value((0.3 + (0.5 * num(get(L3_49633, NM(263), SITE(67791))))))}; invoke(t102888, NM(234), SITE(67792), t102889, uint32_t(3)); }); }), Value(0.75)}; call(css12_49632, undefined, t102887, uint32_t(2)); }); set(c2_49631, NM(25), t102890, SITE(67793)); t102890; });
if (less(({ const Value t102891 = T4_49630; ({ const Value t102892[] = {Value(2.0)}; invoke(t102891, NM(126), SITE(67794), t102892, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t102893 = c2_49631; ({ const Value t102894[] = {Value((num(X_49635) - 1.0)), Value((top2_49639 + (3.0 * num(m3_49634)))), Value(2.2), Value((h4_49638 * num(m3_49634)))}; invoke(t102893, NM(44), SITE(67795), t102894, uint32_t(4)); }); });
}
(void)f7345((-1.0), c2_49631, X_49635, w_49637, m3_49634, y_49636, h4_49638, top2_49639, i_49629, K_49628, L3_49633, T4_49630, css12_49632);
(void)f7345(1.0, c2_49631, X_49635, w_49637, m3_49634, y_49636, h4_49638, top2_49639, i_49629, K_49628, L3_49633, T4_49630, css12_49632);
{ double e_49646 = (-6.0);
for (; (e_49646 <= 6.0); (e_49646 = (e_49646 + 1.0))) {
{
Value a2_49647 = ({ const Value t102896 = L3_49633; ({ const Value t102897[] = {Value(((e_49646 + 6.0) / 13.0)), Value((-0.5)), Value((-3.0)), Value(0.4)}; invoke(t102896, NM(101), SITE(67796), t102897, uint32_t(4)); }); });
if (less(a2_49647, Value(0.01), 1)) {
(void)({ const Value t102899 = ({ const Value t102898[] = {G.WARM6_541, Value((0.8 * num(a2_49647)))}; call(css12_49632, undefined, t102898, uint32_t(2)); }); set(c2_49631, NM(25), t102899, SITE(67797)); t102899; });
(void)({ const Value t102900 = c2_49631; ({ const Value t102901[] = {add(X_49635, Value((((e_49646 * w_49637) * 0.15) * num(m3_49634)))), Value((top2_49639 - 1.5)), Value(1.2), Value(1.2)}; invoke(t102900, NM(44), SITE(67798), t102901, uint32_t(4)); }); });
}
}
} }
return undefined;
}
// postbox 14722
Value w7384(const Call& c) { (void)c;     Value K_49948 = c[0]; Value q2_49949 = c[1]; Value T4_49950 = c[2]; 
const Value t104045 = K_49948; needObject(t104045); Value c2_49951 = get(t104045, NM(128), SITE(68669)); const Value t104046 = T4_49950; needObject(t104046); Value x_49952 = get(t104046, NM(7), SITE(68670)); Value y_49953 = get(t104046, NM(8), SITE(68671)); Value m3_49954 = get(t104046, NM(235), SITE(68672));
(void)({ const Value t104049 = ({ const Value t104047 = T4_49950; ({ const Value t104048[] = {listed({Value(224.0), Value(178.0), Value(40.0)})}; invoke(t104047, NM(161), SITE(68673), t104048, uint32_t(1)); }); }); set(c2_49951, NM(25), t104049, SITE(68674)); t104049; });
(void)({ const Value t104050 = get(T4_49950, NM(239), SITE(68675)); set(c2_49951, NM(158), t104050, SITE(68676)); t104050; });
(void)({ const double t104051 = 0.9; set(c2_49951, NM(162), Value(t104051), SITE(68677)); t104051; });
(void)({ const Value t104052 = c2_49951; invoke(t104052, NM(159), SITE(68678), nullptr, uint32_t(0)); });
(void)({ const Value t104053 = c2_49951; ({ const Value t104054[] = {Value((num(x_49952) - (0.3 * num(m3_49954)))), Value((num(y_49953) - (1.5 * num(m3_49954)))), Value((0.6 * num(m3_49954))), Value((0.8 * num(m3_49954)))}; invoke(t104053, NM(214), SITE(68679), t104054, uint32_t(4)); }); });
(void)({ const Value t104055 = c2_49951; invoke(t104055, NM(161), SITE(68680), nullptr, uint32_t(0)); });
(void)({ const Value t104056 = c2_49951; invoke(t104056, NM(163), SITE(68681), nullptr, uint32_t(0)); });
(void)({ const Value t104057 = c2_49951; invoke(t104057, NM(159), SITE(68682), nullptr, uint32_t(0)); });
(void)({ const Value t104058 = c2_49951; ({ const Value t104059[] = {x_49952, Value((num(y_49953) - (0.7 * num(m3_49954))))}; invoke(t104058, NM(166), SITE(68683), t104059, uint32_t(2)); }); });
(void)({ const Value t104060 = c2_49951; ({ const Value t104061[] = {x_49952, y_49953}; invoke(t104060, NM(165), SITE(68684), t104061, uint32_t(2)); }); });
(void)({ const Value t104062 = c2_49951; ({ const Value t104063[] = {Value((num(x_49952) - (0.2 * num(m3_49954)))), Value((num(y_49953) - (1.32 * num(m3_49954))))}; invoke(t104062, NM(166), SITE(68685), t104063, uint32_t(2)); }); });
(void)({ const Value t104064 = c2_49951; ({ const Value t104065[] = {add(x_49952, Value((0.2 * num(m3_49954)))), Value((num(y_49953) - (1.32 * num(m3_49954))))}; invoke(t104064, NM(165), SITE(68686), t104065, uint32_t(2)); }); });
(void)({ const Value t104066 = c2_49951; invoke(t104066, NM(163), SITE(68687), nullptr, uint32_t(0)); });
if (less(m3_49954, Value(5.0), 1)) {
{
(void)({ const Value t104069 = ({ const Value t104067 = T4_49950; ({ const Value t104068[] = {listed({Value(238.0), Value(236.0), Value(226.0)})}; invoke(t104067, NM(161), SITE(68688), t104068, uint32_t(1)); }); }); set(c2_49951, NM(25), t104069, SITE(68689)); t104069; });
(void)({ const Value t104070 = c2_49951; ({ const Value t104071[] = {Value((num(x_49952) - (0.16 * num(m3_49954)))), Value((num(y_49953) - (1.14 * num(m3_49954)))), Value((0.32 * num(m3_49954))), Value((0.22 * num(m3_49954)))}; invoke(t104070, NM(44), SITE(68690), t104071, uint32_t(4)); }); });
}
}
(void)({ const Value t104072 = K_49948; ({ const Value t104073[] = {add(get(q2_49949, NM(77), SITE(68691)), Value(1.1)), get(q2_49949, NM(108), SITE(68692)), ({ Obj* t104074 = object(3); copyInto(t104074, ({ const Value t104075 = K_49948; ({ const Value t104076[] = {get(q2_49949, NM(110), SITE(68693))}; invoke(t104075, NM(353), SITE(68694), t104076, uint32_t(1)); }); })); t104074->put(NM(114), Value((-1.0))); t104074->put(NM(113), TX(657)); Value{t104074}; })}; invoke(t104072, NM(125), SITE(68695), t104073, uint32_t(3)); }); });
return undefined;
}
// function 15513
Value w7423(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_50274 = c.fn->held_()[0];  const Value t105019 = listOf(c[0]); Value a2_50280 = element(t105019, 0.0); Value h4_50281 = element(t105019, 1.0); Value k_50282 = element(t105019, 2.0); 
double w_50283 = 13.0; double b_50284 = (num(h4_50281) * 0.5); Value wall4_50285 = (equal(k_50282, Value(0.0)) ? listed({Value(148.0), Value(82.0), Value(64.0)}) : listed({Value(142.0), Value(92.0), Value(76.0)}));
(void)({ const Value t105020 = P14_50274; ({ const Value t105021[] = {add(a2_50280, Value(10.0)), Value(0.0), Value(44.0), Value(25.0), wall4_50285}; invoke(t105020, NM(82), SITE(69342), t105021, uint32_t(5)); }); });
(void)({ const Value t105022 = P14_50274; ({ const Value t105023[] = {listed({listed({add(a2_50280, Value(9.0)), Value(24.0)}), listed({add(a2_50280, Value(14.0)), Value(38.0)}), listed({add(a2_50280, Value(50.0)), Value(38.0)}), listed({add(a2_50280, Value(55.0)), Value(24.0)})}), ({ const Value t105024 = P14_50274; ({ const Value t105025[] = {G.COPPER2_577}; invoke(t105024, NM(249), SITE(69343), t105025, uint32_t(1)); }); })}; invoke(t105022, NM(245), SITE(69344), t105023, uint32_t(2)); }); });
(void)({ const Value t105026 = P14_50274; ({ const Value t105027[] = {a2_50280, Value(0.0), Value(w_50283), Value(b_50284), wall4_50285}; invoke(t105026, NM(82), SITE(69345), t105027, uint32_t(5)); }); });
(void)({ const Value t105028 = P14_50274; ({ const Value t105029[] = {listed({listed({a2_50280, Value(0.0)}), listed({a2_50280, Value(b_50284)}), listed({add(a2_50280, Value(w_50283)), Value(b_50284)}), listed({add(a2_50280, Value(w_50283)), Value(0.0)})}), Value(0.45), Value((0.1 + (num(k_50282) * 0.05)))}; invoke(t105028, NM(252), SITE(69346), t105029, uint32_t(3)); }); });
if (equal(k_50282, Value(2.0))) {
{
(void)({ const Value t105030 = P14_50274; ({ const Value t105031[] = {listed({listed({Value((num(a2_50280) - 1.0)), Value(b_50284)}), listed({add(a2_50280, Value(2.0)), Value((b_50284 + 8.0))}), listed({add(a2_50280, Value(2.0)), Value((b_50284 + 16.0))}), listed({a2_50280, Value((b_50284 + 18.0))}), listed({add(a2_50280, Value(3.0)), Value((b_50284 + 27.0))}), listed({add(a2_50280, Value(5.2)), Value((b_50284 + 30.0))}), listed({add(a2_50280, Value((w_50283 / 2.0))), h4_50281}), listed({add(a2_50280, Value(7.8)), Value((b_50284 + 30.0))}), listed({add(a2_50280, Value(10.0)), Value((b_50284 + 27.0))}), listed({add(a2_50280, Value(13.0)), Value((b_50284 + 18.0))}), listed({add(a2_50280, Value(11.0)), Value((b_50284 + 16.0))}), listed({add(a2_50280, Value(11.0)), Value((b_50284 + 8.0))}), listed({add(a2_50280, Value(14.0)), Value(b_50284)})}), G.COPPER2_577}; invoke(t105030, NM(245), SITE(69347), t105031, uint32_t(2)); }); });
}
} else {
if (equal(k_50282, Value(3.0))) {
{
(void)({ const Value t105032 = P14_50274; ({ const Value t105033[] = {listed({listed({Value((num(a2_50280) - 1.0)), Value(b_50284)}), listed({Value((num(a2_50280) - 1.4)), Value((b_50284 + 5.0))}), listed({add(a2_50280, Value(2.0)), Value((b_50284 + 12.0))}), listed({add(a2_50280, Value(3.6)), Value((b_50284 + 13.0))}), listed({add(a2_50280, Value(3.6)), Value((b_50284 + 20.0))}), listed({add(a2_50280, Value(2.6)), Value((b_50284 + 24.0))}), listed({add(a2_50280, Value((w_50283 / 2.0))), h4_50281}), listed({add(a2_50280, Value(10.4)), Value((b_50284 + 24.0))}), listed({add(a2_50280, Value(9.4)), Value((b_50284 + 20.0))}), listed({add(a2_50280, Value(9.4)), Value((b_50284 + 13.0))}), listed({add(a2_50280, Value(11.0)), Value((b_50284 + 12.0))}), listed({add(a2_50280, Value(14.4)), Value((b_50284 + 5.0))}), listed({add(a2_50280, Value(14.0)), Value(b_50284)})}), G.COPPER2_577}; invoke(t105032, NM(245), SITE(69348), t105033, uint32_t(2)); }); });
}
} else {
(void)({ const Value t105034 = P14_50274; ({ const Value t105035[] = {listed({listed({Value((num(a2_50280) - 0.8)), Value(b_50284)}), listed({add(a2_50280, Value((w_50283 / 2.0))), h4_50281}), listed({add(add(a2_50280, Value(w_50283)), Value(0.8)), Value(b_50284)})}), (truthy(k_50282) ? listed({Value(96.0), Value(104.0), Value(102.0)}) : G.COPPER2_577)}; invoke(t105034, NM(245), SITE(69349), t105035, uint32_t(2)); }); });
}
}
(void)({ const Value t105036 = P14_50274; ({ const Value t105037[] = {add(a2_50280, Value((w_50283 / 2.0))), Value((b_50284 - 6.0)), Value(2.6), listed({Value(224.0), Value(216.0), Value(190.0)}), Value(false)}; invoke(t105036, NM(231), SITE(69350), t105037, uint32_t(5)); }); });
return undefined;
}
// move 17282
Value w7558(const Call& c) { Globals& G = *now_; (void)c;     Value K_51240 = c[0]; Value i_51241 = c[1]; Value T4_51242 = c[2]; Value z_51243 = c[3]; 
double m3_51244 = ({ Value t107645 = get(K_51240, NM(181), SITE(70905)); (num(t107645) / num(add(z_51243, get(K_51240, NM(285), SITE(70906))))); });
return listed({({ Obj* t107646 = object(2); copyInto(t107646, i_51241); t107646->put(NM(108), z_51243); Value{t107646}; }), ({ Obj* t107647 = object(5); copyInto(t107647, T4_51242); t107647->put(NM(83), ({ const Value t107648 = K_51240; ({ const Value t107649[] = {get(i_51241, NM(77), SITE(70907)), z_51243}; invoke(t107648, NM(296), SITE(70908), t107649, uint32_t(2)); }); })); t107647->put(NM(8), ({ const Value t107650 = K_51240; ({ const Value t107651[] = {({ const Value t107652 = get(K_51240, NM(78), SITE(70909)); ({ const Value t107653[] = {get(i_51241, NM(77), SITE(70910)), z_51243}; invoke(t107652, NM(53), SITE(70911), t107653, uint32_t(2)); }); }), z_51243}; invoke(t107650, NM(297), SITE(70912), t107651, uint32_t(2)); }); })); t107647->put(NM(235), Value(m3_51244)); t107647->put(NM(240), ({ const Value t107654[] = {K_51240, z_51243}; call(G.near22_602, undefined, t107654, uint32_t(2)); })); Value{t107647}; })});
}
// function 17290
Value w7561(const Call& c) { (void)c;     Value R3_51251 = c[0]; 
return Value((truthy(get(R3_51251, NM(374), SITE(70929))) ? 1.0 : 0.0));
}
// pt 18330
Value f7644(double a2_51647, Value o_51648, Value T4_51635, Value X_51637, Value d_51638, Value K_51633, Value P14_51641) { 
const Value t108596 = listOf(({ const Value t108593 = T4_51635; ({ const Value t108594[] = {Value(({ double t108595 = (num(X_51637) - (num(d_51638) * 3.8)); (t108595 + (a2_51647 * num(d_51638))); }))}; invoke(t108593, NM(53), SITE(71534), t108594, uint32_t(1)); }); })); Value x12_51649 = element(t108596, 0.0); Value y12_51650 = element(t108596, 1.0);
(void)({ const Value t108597 = K_51633; ({ const Value t108598[] = {get(P14_51641, NM(128), SITE(71535)), x12_51649, Value((num(y12_51650) - (0.62 * num(get(T4_51635, NM(235), SITE(71536)))))), get(T4_51635, NM(235), SITE(71537)), ({ Obj* t108599 = object(9); copyInto(t108599, o_51648); t108599->put(NM(130), ({ const Value t108600 = T4_51635; ({ const Value t108601[] = {get(o_51648, NM(128), SITE(71538))}; invoke(t108600, NM(161), SITE(71539), t108601, uint32_t(1)); }); })); t108599->put(NM(131), ({ const Value t108602 = T4_51635; ({ const Value t108603[] = {listed({Value(44.0), Value(46.0), Value(52.0)})}; invoke(t108602, NM(161), SITE(71540), t108603, uint32_t(1)); }); })); t108599->put(NM(133), ({ const Value t108604 = T4_51635; ({ const Value t108605[] = {listed({Value(188.0), Value(146.0), Value(122.0)})}; invoke(t108604, NM(161), SITE(71541), t108605, uint32_t(1)); }); })); t108599->put(NM(144), ({ const Value t108606 = T4_51635; ({ const Value t108607[] = {listed({Value(34.0), Value(34.0), Value(36.0)})}; invoke(t108606, NM(161), SITE(71542), t108607, uint32_t(1)); }); })); t108599->put(NM(113), TX(866)); t108599->put(NM(114), d_51638); t108599->put(NM(48), get(T4_51635, NM(239), SITE(71543))); t108599->put(NM(123), get(K_51633, NM(123), SITE(71544))); Value{t108599}; })}; invoke(t108597, NM(1486), SITE(71545), t108598, uint32_t(5)); }); });
return undefined;
}
// lookout 18340
Value w7645(const Call& c) { Globals& G = *now_; (void)c;     Value K_51651 = c[0]; Value q2_51652 = c[1]; Value T4_51653 = c[2]; 
Value P14_51654 = f126(K_51651, T4_51653, undefined);
(void)({ const Value t108608 = P14_51654; ({ const Value t108609[] = {listed({listed({listed({Value((-3.0)), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value((-3.0)), Value(0.0)}), listed({Value(2.4), Value(2.6)})}), listed({listed({Value(3.0), Value(0.0)}), listed({Value((-2.4)), Value(2.6)})})}), listed({Value(150.0), Value(84.0), Value(58.0)}), Value(1.8)}; invoke(t108608, NM(246), SITE(71546), t108609, uint32_t(3)); }); });
(void)({ const Value t108610 = P14_51654; ({ const Value t108611[] = {Value((-3.4)), Value(2.6), Value(6.8), Value(0.3), listed({Value(160.0), Value(92.0), Value(62.0)})}; invoke(t108610, NM(82), SITE(71547), t108611, uint32_t(5)); }); });
(void)({ const Value t108612 = P14_51654; ({ const Value t108613[] = {({ Arr* t108614 = array(2); t108614->push(listed({listed({Value((-3.4)), Value(3.9)}), listed({Value(3.4), Value(3.9)})})); spread(t108614, ({ const Value t108615 = listed({Value((-3.4)), Value((-1.7)), Value(0.0), Value(1.7), Value(3.4)}); ({ const Value t108616[] = {Value(function(w7646, "", 1, {}, 2))}; invoke(t108615, NM(16), SITE(71548), t108616, uint32_t(1)); }); })); Value{t108614}; }), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.1)}; invoke(t108612, NM(246), SITE(71549), t108613, uint32_t(3)); }); });
(void)({ const Value t108617 = P14_51654; ({ const Value t108618[] = {listed({listed({listed({Value(3.4), Value(2.7)}), listed({Value(6.4), Value(0.0)})}), listed({listed({Value(3.4), Value(3.7)}), listed({Value(6.4), Value(1.0)})})}), listed({Value(160.0), Value(92.0), Value(62.0)}), Value(1.2)}; invoke(t108617, NM(246), SITE(71550), t108618, uint32_t(3)); }); });
if (truthy(({ const Value t108619[] = {K_51651}; call(G.out_642, undefined, t108619, uint32_t(1)); }))) {
{ double e_51656 = 0.0;
for (; (e_51656 < 3.0); (e_51656 = (e_51656 + 1.0))) {
{
const Value t108624 = listOf(({ const Value t108621 = T4_51653; ({ const Value t108622[] = {Value(({ double t108623 = (num(get(q2_51652, NM(77), SITE(71551))) - 2.0); (t108623 + (e_51656 * 1.7)); }))}; invoke(t108621, NM(53), SITE(71552), t108622, uint32_t(1)); }); })); Value x_51657 = element(t108624, 0.0); Value y_51658 = element(t108624, 1.0);
(void)({ const Value t108625 = K_51651; ({ const Value t108626[] = {get(P14_51654, NM(128), SITE(71553)), x_51657, Value((num(y_51658) - (2.9 * num(get(T4_51653, NM(235), SITE(71554)))))), get(T4_51653, NM(235), SITE(71555)), ({ Obj* t108627 = object(8); copyInto(t108627, ({ const Value t108628 = K_51651; ({ const Value t108629[] = {({ Value t108630 = get(q2_51652, NM(110), SITE(71556)); add(t108630, Value(e_51656)); })}; invoke(t108628, NM(353), SITE(71557), t108629, uint32_t(1)); }); })); t108627->put(NM(130), ({ const Value t108631 = T4_51653; ({ const Value t108632[] = {({ Value t108633 = listed({listed({Value(176.0), Value(70.0), Value(56.0)}), listed({Value(70.0), Value(104.0), Value(140.0)}), listed({Value(200.0), Value(180.0), Value(130.0)})}); element(t108633, e_51656); })}; invoke(t108631, NM(161), SITE(71558), t108632, uint32_t(1)); }); })); t108627->put(NM(131), ({ const Value t108634 = T4_51653; ({ const Value t108635[] = {listed({Value(50.0), Value(54.0), Value(62.0)})}; invoke(t108634, NM(161), SITE(71559), t108635, uint32_t(1)); }); })); t108627->put(NM(133), ({ const Value t108636 = T4_51653; ({ const Value t108637[] = {listed({Value(186.0), Value(144.0), Value(120.0)})}; invoke(t108636, NM(161), SITE(71560), t108637, uint32_t(1)); }); })); t108627->put(NM(57), ((e_51656 == 1.0) ? TX(624) : ({ 0.0; undefined; }))); t108627->put(NM(114), Value((truthy(double(i32(e_51656) & i32(1.0))) ? 1.0 : (-1.0)))); t108627->put(NM(48), get(T4_51653, NM(239), SITE(71561))); t108627->put(NM(123), get(K_51651, NM(123), SITE(71562))); Value{t108627}; })}; invoke(t108625, NM(1486), SITE(71563), t108626, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t108638 = P14_51654; ({ const Value t108639[] = {Value((-6.4)), Value(0.8), Value(1.6), Value(1.2), listed({Value(58.0), Value(96.0), Value(78.0)})}; invoke(t108638, NM(82), SITE(71564), t108639, uint32_t(5)); }); });
(void)({ const Value t108640 = P14_51654; ({ const Value t108641[] = {listed({listed({listed({Value((-6.0)), Value(0.0)}), listed({Value((-6.0)), Value(0.8)})}), listed({listed({Value((-5.2)), Value(0.0)}), listed({Value((-5.2)), Value(0.8)})})}), get(P14_51654, NM(239), SITE(71565)), Value(1.0)}; invoke(t108640, NM(246), SITE(71566), t108641, uint32_t(3)); }); });
return undefined;
}
// ahead 21744
Value w7832(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_52376 = c[0]; Value s2_52377 = c[1]; Value v_52378 = c[2]; Value st4_52379 = c[3]; Value open11_52380 = c[4]; Value time_52381 = c[5]; 
Value T4_52382 = get(self, NM(830), SITE(73195)); Value l_52383 = get(T4_52382, NM(183), SITE(73196));
Value hit2_52384 = null; double gap3_52385 = 0.0; double half5_52386 = 0.0;
for (Walk t110519(l_52383); t110519.next();) { Value o_52390 = t110519.now();
if ((((less(get(o_52390, NM(114), SITE(73197)), Value(0.0), 1) && !truthy(get(o_52390, NM(523), SITE(73198)))) && less(get(o_52390, NM(53), SITE(73199)), Value(0.7), 0)) && less(v_52378, add(get(o_52390, NM(167), SITE(73200)), Value(0.6)), 1))) {
{
double h4_52391 = (num(({ Value t110520 = get(o_52390, NM(58), SITE(73201)); add(t110520, get(T4_52382, NM(58), SITE(73202))); })) / 2.0); double g_52392 = ((num(get(o_52390, NM(77), SITE(73203))) - num(s2_52377)) - h4_52391);
if ((((g_52392 > ((-2.0) * h4_52391)) && (g_52392 < Jmax(16.0, ((num(v_52378) - num(get(o_52390, NM(167), SITE(73204)))) * 4.0)))) && (!truthy(hit2_52384) || (g_52392 < gap3_52385)))) {
{
(void)(hit2_52384 = o_52390);
(void)(gap3_52385 = g_52392);
(void)(half5_52386 = h4_52391);
}
}
}
}
}
if (truthy(get(self, NM(1146), SITE(73205)))) {
{
Value c2_52393 = get(self, NM(1146), SITE(73206)); Value o_52394 = get(c2_52393, NM(112), SITE(73207));
if (truthy(({ const bool t110527 = ((!truthy(({ const Value t110521 = l_52383; ({ const Value t110522[] = {o_52394}; invoke(t110521, NM(277), SITE(73208), t110522, uint32_t(1)); }); })) || ({ Value t110523 = get(o_52394, NM(77), SITE(73209)); less(t110523, Value((num(s2_52377) - 25.0)), 0); })) || less(time_52381, add(get(c2_52393, NM(1138), SITE(73210)), Value(3.0)), 1)); t110527 ? Value(t110527) : ({ const Value t110526 = get(c2_52393, NM(858), SITE(73211)); !truthy(t110526) ? t110526 : Value(!truthy(({ const Value t110524 = l_52383; ({ const Value t110525[] = {get(c2_52393, NM(858), SITE(73212))}; invoke(t110524, NM(277), SITE(73213), t110525, uint32_t(1)); }); }))); }); }))) {
{
(void)({ const Value t110528 = null; set(self, NM(1146), t110528, SITE(73214)); t110528; });
(void)({ const Value t110529 = ({ 0.0; undefined; }); set(o_52394, NM(2736), t110529, SITE(73215)); t110529; });
if (truthy(get(c2_52393, NM(2470), SITE(73216)))) {
(void)({ const double t110530 = 0.0; set(get(c2_52393, NM(2470), SITE(73217)), NM(2737), Value(t110530), SITE(73218)); t110530; });
}
}
} else {
{
double r_52395 = (num(get(c2_52393, NM(1138), SITE(73219))) - num(time_52381)); double d_52396 = ({ double t110532 = (num(get(o_52394, NM(77), SITE(73220))) - num(s2_52377)); (t110532 - (num(({ Value t110531 = get(o_52394, NM(58), SITE(73221)); add(t110531, get(T4_52382, NM(58), SITE(73222))); })) / 2.0)); });
if ((r_52395 > 0.8)) {
{
(void)({ const Value t110535 = ({ const Value t110533[] = {Value(((d_52396 / r_52395) - num(v_52378))), Value((num(get(c2_52393, NM(167), SITE(73223))) * 0.72)), Value(({ Value t110534 = get(c2_52393, NM(13), SITE(73224)); Jmin(num(t110534), (num(get(c2_52393, NM(167), SITE(73225))) * 1.25)); }))}; call(G.clamp4_222, undefined, t110533, uint32_t(3)); }); set(o_52394, NM(2736), t110535, SITE(73226)); t110535; });
if (truthy(get(c2_52393, NM(2470), SITE(73227)))) {
(void)({ Value t110538 = get(c2_52393, NM(2470), SITE(73230)); ({ const Value t110537 = ({ Value t110536 = get(o_52394, NM(2736), SITE(73228)); add(t110536, get(c2_52393, NM(2738), SITE(73229))); }); set(t110538, NM(2736), t110537, SITE(73231)); t110537; }); });
}
}
}
}
}
if (truthy(get(self, NM(1146), SITE(73232)))) {
return undefined;
}
}
}
double rel_52387 = (truthy(hit2_52384) ? (num(v_52378) - num(get(hit2_52384, NM(167), SITE(73233)))) : 0.0); Value tail3_52388 = (truthy(hit2_52384) ? ({ const Value t110539 = self; ({ const Value t110540[] = {Value(gap3_52385), Value(half5_52386), Value(rel_52387)}; invoke(t110539, NM(534), SITE(73234), t110540, uint32_t(3)); }); }) : Value(0.0)); Value busy3_52389 = ({ const Value t110541 = hit2_52384; !truthy(t110541) ? t110541 : Value(((gap3_52385 < (rel_52387 * 3.6)) || less(get(T4_52382, NM(924), SITE(73235)), Value(0.1), 1))); });
if (truthy(busy3_52389)) {
{
Value due2_52397 = ({ const Value t110547 = ({ const Value t110546 = ({ const Value t110545 = ({ const Value t110544 = ({ const Value t110543 = ({ const Value t110542 = open11_52380; !truthy(t110542) ? t110542 : Value(less(get(self, NM(494), SITE(73236)), Value(0.0), 0)); }); !truthy(t110543) ? t110543 : Value(equal(get(T4_52382, NM(1463), SITE(73237)), Value(1.0))); }); !truthy(t110544) ? t110544 : Value(less(get(T4_52382, NM(924), SITE(73238)), Value(0.6), 0)); }); !truthy(t110545) ? t110545 : Value((rel_52387 > 2.5)); }); !truthy(t110546) ? t110546 : Value(less(tail3_52388, Value(9.0), 0)); }); !truthy(t110547) ? t110547 : Value(less(tail3_52388, Value(1.0), 1)); });
if (truthy(due2_52397)) {
{
Value p_52398 = ({ const Value t110548 = get(T4_52382, NM(80), SITE(73239)); ({ const Value t110549[] = {add(s2_52377, Value(60.0))}; invoke(t110548, NM(53), SITE(73240), t110549, uint32_t(1)); }); }); bool three_52399 = less(({ const Value t110550 = self; invoke(t110550, NM(1269), SITE(73241), nullptr, uint32_t(0)); }), Value(0.4), 0);
if (truthy(({ const Value t110551 = self; ({ const Value t110552[] = {s2_52377, v_52378, st4_52379, hit2_52384, tail3_52388, Value(three_52399)}; invoke(t110551, NM(1493), SITE(73242), t110552, uint32_t(6)); }); }))) {
return undefined;
}
(void)({ p_52398; undefined; });
}
}
{ double i_52400 = (num(lengthOf(l_52383, SITE(73243))) - 1.0);
for (; (i_52400 >= 0.0); (i_52400 = (i_52400 - 1.0))) {
{
Value o_52401 = element(l_52383, i_52400); double d_52402 = (num(get(o_52401, NM(77), SITE(73244))) - num(s2_52377));
if ((((((less(get(o_52401, NM(114), SITE(73245)), Value(0.0), 0) && !truthy(get(o_52401, NM(523), SITE(73246)))) && !truthy(get(o_52401, NM(147), SITE(73247)))) && !truthy(get(o_52401, NM(578), SITE(73248)))) && (d_52402 > ({ double t110554 = G.FAR_777; (t110554 + (num(v_52378) * 0.3)); }))) && ({ double t110555 = (d_52402 / num(add(v_52378, get(o_52401, NM(167), SITE(73249))))); less(Value(t110555), add(tail3_52388, Value(1.6)), 0); }))) {
(void)({ const Value t110556 = l_52383; ({ const Value t110557[] = {Value(i_52400), Value(1.0)}; invoke(t110556, NM(318), SITE(73250), t110557, uint32_t(2)); }); });
}
}
} }
}
} else {
if (truthy(({ const Value t110563 = ({ const Value t110560 = ({ const Value t110559 = ({ const Value t110558 = open11_52380; !truthy(t110558) ? t110558 : Value(less(get(self, NM(1431), SITE(73251)), Value(0.0), 0)); }); !truthy(t110559) ? t110559 : Value(less(get(T4_52382, NM(924), SITE(73252)), Value(0.1), 0)); }); !truthy(t110560) ? t110560 : Value(less(get(T4_52382, NM(924), SITE(73253)), Value((-0.1)), 1)); }); !truthy(t110563) ? t110563 : Value(!truthy(({ const Value t110561 = l_52383; ({ const Value t110562[] = {Value(function(w7833, "", 1, {s2_52377, v_52378}, 2))}; invoke(t110561, NM(55), SITE(73254), t110562, uint32_t(1)); }); }))); }))) {
(void)({ const Value t110564 = self; ({ const Value t110565[] = {s2_52377, v_52378, st4_52379}; invoke(t110564, NM(2739), SITE(73255), t110565, uint32_t(3)); }); });
}
}
return undefined;
}
// other 21798
Value w7836(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52412 = c[0]; 
return ({ const Value t110578 = get(get(self, NM(830), SITE(73270)), NM(183), SITE(73271)); ({ const Value t110579[] = {Value(function(w7837, "", 1, {s2_52412}, 2))}; invoke(t110578, NM(55), SITE(73272), t110579, uint32_t(1)); }); });
}
// strip 22748
Value w7932(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t0_52899 = c[0]; Value t1_52900 = c[1]; Value o_52901 = c[2]; 
Value a2_52902 = get(self, NM(1433), SITE(74401)); Value i_52903 = ({ const Value t111715[] = {Value(Jround((num(t0_52899) / G.STEP2_808))), Value(0.0), Value(G.SEE_809)}; call(G.clamp4_222, undefined, t111715, uint32_t(3)); }); Value j_52904 = ({ const Value t111716[] = {Value(std::ceil((num(t1_52900) / G.STEP2_808))), i_52903, Value(G.SEE_809)}; call(G.clamp4_222, undefined, t111716, uint32_t(3)); });
double lo_52905 = 99.0; double hi_52906 = (-99.0);
{ Value k_52912 = i_52903;
for (; less(k_52912, j_52904, 2); (k_52912 = Value((num(k_52912) + 1.0)))) {
{
(void)(lo_52905 = ({ double t111718 = lo_52905; Jmin(t111718, num(element(a2_52902, k_52912))); }));
(void)(hi_52906 = ({ double t111719 = hi_52906; Jmax(t111719, num(element(a2_52902, k_52912))); }));
}
} }
if (truthy(({ const Value t111726 = ({ const Value t111720 = o_52901; !truthy(t111720) ? t111720 : Value(less(get(o_52901, NM(114), SITE(74402)), Value(0.0), 1)); }); !truthy(t111726) ? t111726 : Value((less(t0_52899, Value(1.2), 0) || (std::fabs(({ Value t111725 = ({ const Value t111721 = self; ({ const Value t111722[] = {get(self, NM(519), SITE(74403))}; invoke(t111721, NM(8), SITE(74404), t111722, uint32_t(1)); }); }); (num(t111725) - num(({ const Value t111723 = self; ({ const Value t111724[] = {get(self, NM(2736), SITE(74405))}; invoke(t111723, NM(8), SITE(74406), t111724, uint32_t(1)); }); }))); })) > 0.2))); }))) {
{
Value g_52913 = ({ const Value t111727 = self; ({ const Value t111728[] = {get(self, NM(519), SITE(74407))}; invoke(t111727, NM(8), SITE(74408), t111728, uint32_t(1)); }); });
(void)(lo_52905 = ({ double t111729 = lo_52905; Jmin(Jmin(t111729, num(g_52913)), Jmax(num(element(a2_52902, 0.0)), num(g_52913))); }));
(void)(hi_52906 = ({ double t111730 = hi_52906; Jmax(Jmax(t111730, num(g_52913)), Jmin(num(element(a2_52902, 0.0)), num(g_52913))); }));
}
}
Value h4_52907 = ({ const Value t111731[] = {get(self, NM(830), SITE(74409))}; call(G.halfOf_800, undefined, t111731, uint32_t(1)); }); Value q2_52908 = get(get(self, NM(830), SITE(74410)), NM(467), SITE(74411)); Value z_52909 = ({ const Value t111732 = get(get(self, NM(830), SITE(74412)), NM(4), SITE(74413)); ({ const Value t111733[] = {(truthy(o_52901) ? get(o_52901, NM(77), SITE(74414)) : get(get(self, NM(830), SITE(74415)), NM(77), SITE(74416)))}; invoke(t111732, NM(116), SITE(74417), t111733, uint32_t(1)); }); }); double e_52910 = (truthy(({ const Value t111740 = ({ const Value t111738 = o_52901; !truthy(t111738) ? t111738 : Value(!equal(get(self, NM(135), SITE(74422)), null)); }); !truthy(t111740) ? t111740 : Value(({ double t111739 = lo_52905; (t111739 > (num(get(q2_52908, NM(115), SITE(74423))) - 0.5)); })); })) ? ({ Value t111737 = ({ double t111736 = ({ double t111735 = G.LANE_229; (t111735 * ({ Value t111734 = get(z_52909, NM(115), SITE(74418)); (num(t111734) - num(get(q2_52908, NM(115), SITE(74419)))); })); }); add(Value(t111736), get(z_52909, NM(1308), SITE(74420))); }); (num(t111737) - num(get(q2_52908, NM(1308), SITE(74421)))); }) : 0.0);
double off3_52911 = (({ Value t111741 = get(get(self, NM(830), SITE(74424)), NM(79), SITE(74425)); less(t111741, Value(Jmax((num(t1_52900) * num(get(get(self, NM(830), SITE(74426)), NM(167), SITE(74427)))), 100.0)), 0); }) ? 4.2 : 0.0);
return made(SHAPE(1345), {Value((((({ double t111743 = G.OURS_230; (t111743 + ({ double t111742 = G.LANE_229; (t111742 * lo_52905); })); }) - num(h4_52907)) + e_52910) - off3_52911)), add(add(Value(({ double t111745 = G.OURS_230; (t111745 + ({ double t111744 = G.LANE_229; (t111744 * hi_52906); })); })), h4_52907), Value(e_52910)), t1_52900});
}
// waits 22894
Value w7944(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52998 = c[0]; Value t_52999 = c[1]; 
return ({ const bool t111956 = (less(t_52999, ({ const Value t111951 = self; ({ const Value t111952[] = {o_52998}; invoke(t111951, NM(1645), SITE(74637), t111952, uint32_t(1)); }); }), 1) && less(t_52999, Value(13.0), 0)); !t111956 ? Value(t111956) : ({ const Value t111954 = o_52998; Value t111953 = get(t111954, NM(2770), SITE(74638)); if (t111953.none()) { t111953 = Value(less(({ const Value t111955 = get(self, NM(830), SITE(74640)); invoke(t111955, NM(1269), SITE(74641), nullptr, uint32_t(0)); }), Value(0.8), 0)); set(t111954, NM(2770), t111953, SITE(74639)); } t111953; }); });
}
// sees 23306
Value w7970(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_53182 = c[0]; Value dir_53183 = c[1]; Value far7_53184 = c[2]; 
Value m3_53185 = far7_53184;
{ double x_53186 = 0.0;
for (; ({ double t112583 = x_53186; (t112583 < Jmin(num(m3_53185), 260.0)); }); (void)(x_53186 = (x_53186 + 20.0))) {
{
Value p_53187 = ({ const Value t112584 = get(get(self, NM(830), SITE(75326)), NM(80), SITE(75327)); ({ const Value t112585[] = {add(s2_53182, Value((num(dir_53183) * x_53186)))}; invoke(t112584, NM(53), SITE(75328), t112585, uint32_t(1)); }); });
if (truthy(get(p_53187, NM(453), SITE(75329)))) {
return Value(x_53186);
}
if (less(get(p_53187, NM(481), SITE(75330)), Value((1.0 / 760.0)), 1)) {
(void)(m3_53185 = Value(({ Value t112587 = m3_53185; Jmin(num(t112587), ({ double t112586 = x_53186; (t112586 + (6.3 / std::sqrt(num(get(p_53187, NM(481), SITE(75331)))))); })); })));
} else {
if (truthy(get(p_53187, NM(403), SITE(75332)))) {
(void)(m3_53185 = Value(({ Value t112588 = m3_53185; Jmin(num(t112588), (x_53186 + 150.0)); })));
}
}
}
} }
return m3_53185;
}
// function 23685
Value w8010(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value q2_53386 = c[0]; 
return Value((((less(get(q2_53386, NM(114), SITE(75970)), Value(0.0), 1) && !truthy(get(q2_53386, NM(523), SITE(75971)))) && less(get(q2_53386, NM(53), SITE(75972)), Value(0.6), 0)) && (std::fabs(({ Value t113215 = get(q2_53386, NM(77), SITE(75973)); (num(t113215) - num(get(self, NM(77), SITE(75974)))); })) < 45.0)));
}
// lotus 24928
Value w8079(const Call& c) { Globals& G = *now_; (void)c;     Value t_53787 = c[0]; 
return made(SHAPE(1374), {Value(0.13), Value(0.0), listed({Value(0.32), Value((-0.4))}), listed({Value(0.24), Value((-0.4))}), listed({listed({Value(0.18), Value(0.04)}), listed({Value(0.3), Value(0.04)})}), Value((0.02 * num(({ const Value t114637[] = {t_53787}; call(G.sin2_846, undefined, t114637, uint32_t(1)); }))))});
}
// cuffing 24980
Value w8107(const Call& c) { Globals& G = *now_; (void)c;     Value t_53823 = c[0]; 
return made(SHAPE(608), {listed({Value(0.4), Value(((-0.36) + (0.02 * num(({ const Value t114710[] = {Value((num(t_53823) * 6.0))}; call(G.sin2_846, undefined, t114710, uint32_t(1)); })))))}), listed({Value(0.38), Value((-0.3))}), Value(0.14)});
}
// monkey 28664
Value w8208(const Call& c) { Globals& G = *now_; (void)c;     Value c2_54097 = c[0]; Value x_54098 = c[1]; Value y_54099 = c[2]; Value m3_54100 = c[3]; Value o_54101 = c[4]; 
return f713(c2_54097, x_54098, y_54099, m3_54100, o_54101, get(G.KINDS3_938, NM(2811), SITE(77846)), 0.0);
}
// bay 29309
Value w8273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_54368 = c[0]; Value side7_54369 = c[1]; 
for (Walk t115667(({ const Value t115668 = self; ({ const Value t115669[] = {s2_54368, add(s2_54368, Value(0.01)), side7_54369}; invoke(t115668, NM(1430), SITE(78199), t115669, uint32_t(3)); }); })); t115667.next();) { Value q2_54370 = t115667.now();
if (!truthy(get(q2_54370, NM(99), SITE(78200)))) {
return Value(({ Value t115675 = get(G.BAY_972, NM(299), SITE(78201)); (num(t115675) * ({ Value t115674 = ({ const Value t115670[] = {s2_54368, get(q2_54370, NM(95), SITE(78202)), ({ Value t115671 = get(q2_54370, NM(95), SITE(78203)); add(t115671, get(G.BAY_972, NM(336), SITE(78204))); })}; call(G.ease_225, undefined, t115670, uint32_t(3)); }); Jmin(num(t115674), (1.0 - num(({ const Value t115672[] = {s2_54368, Value(({ Value t115673 = get(q2_54370, NM(96), SITE(78205)); (num(t115673) - num(get(G.BAY_972, NM(336), SITE(78206)))); })), get(q2_54370, NM(96), SITE(78207))}; call(G.ease_225, undefined, t115672, uint32_t(3)); })))); })); }));
}
}
return Value(0.0);
}
// need 29465
Value w8291(const Call& c) { Globals& G = *now_; (void)c;     Value len2_54417 = c[0]; Value t115766 = c[1]; if (t115766.undef()) t115766 = Value(1.8); Value wid_54418 = t115766; 
Value k_54419 = add(add(Value(Jround((num(len2_54417) * 5.0))), TX(197)), wid_54418);
Value n3_54420 = ({ const Value t115767 = G.need__1024; ({ const Value t115768[] = {k_54419}; invoke(t115767, NM(176), SITE(78259), t115768, uint32_t(1)); }); });
if (({ Value t115769 = n3_54420; equal(t115769, ({ 0.0; undefined; })); })) {
{
{ (void)(n3_54420 = Value(0.3));
for (; less(n3_54420, Value(6.0), 0); (void)(n3_54420 = add(n3_54420, Value(0.1)))) {
if (!truthy(get(({ Value t115773 = made(SHAPE(1414), {Value(0.0), get(G.STOP_674, NM(854), SITE(78260)), Value(0.0), len2_54417, Value(0.0), wid_54418}); Value t115774 = get(G.YARD_1002, NM(862), SITE(78261)); f757(t115773, t115774, Value(0.0), listed({made(SHAPE(1413), {({ const Value t115771[] = {add(({ double t115772 = (num(len2_54417) / 2.0); add(Value(t115772), n3_54420); }), Value(2.2)), get(G.STOP_674, NM(854), SITE(78262)), Value(4.4), Value(1.8)}; call(G.box3_1014, undefined, t115771, uint32_t(4)); })})}), Value(14.0), MISSING, undefined, undefined, undefined); }), NM(858), SITE(78263)))) {
break;
}
} }
(void)({ const Value t115775 = G.need__1024; ({ const Value t115776[] = {k_54419, n3_54420}; invoke(t115775, NM(179), SITE(78264), t115776, uint32_t(2)); }); });
}
}
return n3_54420;
}
// roomOf 30407
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value world_54611 = c[0]; Value i_54612 = c[1]; 
Value R3_54613 = ({ const Value t116479 = G.made2_1065; ({ const Value t116480[] = {i_54612}; invoke(t116479, NM(176), SITE(78838), t116480, uint32_t(1)); }); });
if (({ Value t116481 = R3_54613; equal(t116481, ({ 0.0; undefined; })); })) {
{
Value s2_54614 = get(get(world_54611, NM(78), SITE(78839)), NM(522), SITE(78840)); Value q2_54615 = (truthy(({ Value t116490; t116490 = ({ const Value t116491 = s2_54614; if (t116491.none()) goto L116489; get(t116491, NM(360), SITE(78844)); }); L116489: t116490; })) ? ({ Value t116483; t116483 = ({ const Value t116484 = s2_54614; const Value t116485 = get(t116484, NM(419), SITE(78841)); if (t116485.none()) goto L116482; ({ const Value t116486[] = {i_54612}; call(t116485, t116484, t116486, uint32_t(1)); }); }); L116482: t116483; }) : ({ const Value t116488 = ({ Value t116487 = G.ROOMS_1064; element(t116487, get(i_54612, NM(91), SITE(78842))); }); truthy(t116488) ? t116488 : get(G.ROOMS_1064, NM(522), SITE(78843)); }));
(void)({ const Value t116492 = G.made2_1065; ({ const Value t116493[] = {i_54612, (R3_54613 = (truthy(q2_54615) ? ({ Obj* t116494 = object(1); copyInto(t116494, q2_54615); Value{t116494}; }) : null))}; invoke(t116492, NM(179), SITE(78845), t116493, uint32_t(2)); }); });
}
}
return R3_54613;
}
// shop 30465
Value w8364(const Call& c) { (void)c;     Value K_54647 = c[0]; Value i_54648 = c[1]; Value B12_54649 = c[2]; Value T4_54650 = c[3]; 
(void)({ const Value t116587 = B12_54649; ({ const Value t116588[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(3.0), ({ const Value t116589 = T4_54650; ({ const Value t116590[] = {listed({Value(168.0), Value(146.0), Value(116.0)})}; invoke(t116589, NM(633), SITE(78890), t116590, uint32_t(1)); }); })}; invoke(t116587, NM(214), SITE(78891), t116588, uint32_t(5)); }); });
(void)({ const Value t116591 = B12_54649; ({ const Value t116592[] = {Value((-6.4)), Value(3.0), Value(12.8), Value(1.5), ({ const Value t116593 = T4_54650; ({ const Value t116594[] = {listed({Value(146.0), Value(84.0), Value(60.0)})}; invoke(t116593, NM(633), SITE(78892), t116594, uint32_t(1)); }); })}; invoke(t116591, NM(214), SITE(78893), t116592, uint32_t(5)); }); });
(void)({ const Value t116595 = T4_54650; ({ const Value t116596[] = {B12_54649}; invoke(t116595, NM(419), SITE(78894), t116596, uint32_t(1)); }); });
(void)({ const Value t116597 = B12_54649; ({ const Value t116598[] = {listed({listed({Value((-7.0)), Value(2.6)}), listed({Value((-7.0)), Value(2.8)}), listed({Value(7.0), Value(2.8)}), listed({Value(7.0), Value(2.6)})}), ({ const Value t116599 = T4_54650; ({ const Value t116600[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116599, NM(633), SITE(78895), t116600, uint32_t(1)); }); })}; invoke(t116597, NM(278), SITE(78896), t116598, uint32_t(2)); }); });
for (Walk t116601(listed({Value((-6.8)), Value((-1.05)), Value(1.0), Value(6.8)})); t116601.next();) { Value x_54651 = t116601.now();
(void)({ const Value t116602 = B12_54649; ({ const Value t116603[] = {Value((num(x_54651) - 0.06)), Value(0.0), Value(0.12), Value(2.6), ({ const Value t116604 = T4_54650; ({ const Value t116605[] = {listed({Value(104.0), Value(92.0), Value(78.0)})}; invoke(t116604, NM(633), SITE(78897), t116605, uint32_t(1)); }); })}; invoke(t116602, NM(214), SITE(78898), t116603, uint32_t(5)); }); });
}
(void)({ const Value t116606 = B12_54649; ({ const Value t116607[] = {TX(6722), Value((-4.6)), Value(3.4), Value(0.7), ({ const Value t116608 = K_54647; ({ const Value t116609[] = {listed({Value(233.0), Value(222.0), Value(200.0)}), Value(0.95)}; invoke(t116608, NM(233), SITE(78899), t116609, uint32_t(2)); }); }), Value(700.0)}; invoke(t116606, NM(37), SITE(78900), t116607, uint32_t(6)); }); });
(void)({ const Value t116610 = B12_54649; ({ const Value t116611[] = {Value(8.0), Value(0.0), Value(1.0), Value(1.7), ({ const Value t116612 = T4_54650; ({ const Value t116613[] = {listed({Value(176.0), Value(56.0), Value(46.0)})}; invoke(t116612, NM(633), SITE(78901), t116613, uint32_t(1)); }); })}; invoke(t116610, NM(214), SITE(78902), t116611, uint32_t(5)); }); });
return undefined;
}
// function 30539
Value w8373(const Call& c) { (void)c;     Value q2_54669 = c[0]; 
return Value(equal(Value(kindOf(element(q2_54669, 0.0))), TX(100)));
}
// function 30831
Value w8410(const Call& c) { (void)c;   const Value K_54834 = c.fn->held_()[0]; const Value g_54836 = c.fn->held_()[1]; const Value z_54837 = c.fn->held_()[2];   
return ({ const Value t117337 = K_54834; ({ const Value t117338[] = {g_54836, z_54837}; invoke(t117337, NM(1475), SITE(79710), t117338, uint32_t(2)); }); });
}
// function 31323
Value w8438(const Call& c) { (void)c;     Value q2_54941 = c[0]; 
return Value(!truthy(get(q2_54941, NM(860), SITE(80003))));
}
// function 33927
Value w8468(const Call& c) { (void)c;     Value a2_55016 = c[0]; 
(void)({ const Value t118091 = ({ const Value t118090 = TX(1166); set(a2_55016, NM(113), t118090, SITE(80254)); t118090; }); set(a2_55016, NM(458), t118091, SITE(80255)); t118091; });
return undefined;
}
// function 37705
Value w8661(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55624 = c[0]; 
return Value(({ Value t121233 = get(a2_55624, NM(935), SITE(82680)); less(t121233, get(self, NM(122), SITE(82681)), 1); }));
}
// home 37735
Value w8666(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(1735), SITE(82715)))) {
(void)({ const bool t121266 = true; set(get(self, NM(1735), SITE(82716)), NM(533), Value(t121266), SITE(82717)); t121266; });
}
return undefined;
}
// function 38059
Value w8742(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value K_55874 = c.fn->held_()[0]; const Value a2_55878 = c.fn->held_()[1]; const Value x_55881 = c.fn->held_()[2]; const Value y_55882 = c.fn->held_()[3]; const double m3_55880 = num(c.fn->held_()[4]);   
return f1487(({ Obj* t121887 = object(2); copyInto(t121887, K_55874); t121887->put(NM(873), self); Value{t121887}; }), a2_55878, x_55881, y_55882, m3_55880);
}
// cooler 38311
Value w8782(const Call& c) { Globals& G = *now_; (void)c;     Value K_56120 = c[0]; Value a2_56121 = c[1]; Value x_56122 = c[2]; Value y_56123 = c[3]; Value m3_56124 = c[4]; Value t_56125 = c[5]; Value line8_56126 = c[6]; 
Value P14_56127 = ({ const Value t122204[] = {K_56120, a2_56121, x_56122, y_56123, m3_56124, line8_56126}; call(G.pen2_1186, undefined, t122204, uint32_t(6)); });
(void)({ const Value t122205 = P14_56127; ({ const Value t122206[] = {Value((-0.25)), Value(0.0), Value(0.5), Value(0.3), ({ const Value t122207[] = {({ const Value t122208 = get(a2_56121, NM(149), SITE(83453)); truthy(t122208) ? t122208 : TX(829); })}; call(t_56125, undefined, t122207, uint32_t(1)); })}; invoke(t122205, NM(82), SITE(83454), t122206, uint32_t(5)); }); });
(void)({ const Value t122209 = P14_56127; ({ const Value t122210[] = {Value((-0.27)), Value(0.3), Value(0.54), Value(0.07), ({ const Value t122211[] = {TX(993)}; call(t_56125, undefined, t122211, uint32_t(1)); })}; invoke(t122209, NM(82), SITE(83455), t122210, uint32_t(5)); }); });
return undefined;
}
// skateboard 38418
Value w8804(const Call& c) { Globals& G = *now_; (void)c;     Value K_56292 = c[0]; Value a2_56293 = c[1]; Value x_56294 = c[2]; Value y_56295 = c[3]; Value m3_56296 = c[4]; Value t_56297 = c[5]; 
Value P14_56298 = ({ const Value t122417[] = {K_56292, a2_56293, x_56294, y_56295, m3_56296}; call(G.pen2_1186, undefined, t122417, uint32_t(5)); });
(void)({ const Value t122418 = P14_56298; ({ const Value t122419[] = {listed({listed({Value((-0.42)), Value(0.13)}), listed({Value((-0.32)), Value(0.1)}), listed({Value(0.32), Value(0.1)}), listed({Value(0.42), Value(0.13)})}), ({ const Value t122420[] = {TX(430)}; call(t_56297, undefined, t122420, uint32_t(1)); }), Value(0.035)}; invoke(t122418, NM(48), SITE(83551), t122419, uint32_t(3)); }); });
(void)({ const Value t122421 = P14_56298; ({ const Value t122422[] = {Value((-0.24)), Value(0.04), Value(0.04), ({ const Value t122423[] = {TX(80)}; call(t_56297, undefined, t122423, uint32_t(1)); }), Value(false)}; invoke(t122421, NM(231), SITE(83552), t122422, uint32_t(5)); }); });
(void)({ const Value t122424 = P14_56298; ({ const Value t122425[] = {Value(0.24), Value(0.04), Value(0.04), ({ const Value t122426[] = {TX(80)}; call(t_56297, undefined, t122426, uint32_t(1)); }), Value(false)}; invoke(t122424, NM(231), SITE(83553), t122425, uint32_t(5)); }); });
return undefined;
}
// function 39947
Value w8879(const Call& c) { Globals& G = *now_; (void)c;   const Value K_56745 = c.fn->held_()[0]; const double up6_56750 = num(c.fn->held_()[1]); const Value m3_56753 = c.fn->held_()[2];   
(void)({ const Value t123650 = get(K_56745, NM(128), SITE(84551)); invoke(t123650, NM(31), SITE(84552), nullptr, uint32_t(0)); });
(void)({ const double t123651 = up6_56750; set(get(K_56745, NM(128), SITE(84553)), NM(45), Value(t123651), SITE(84554)); t123651; });
(void)({ const Value t123652 = K_56745; ({ const Value t123653[] = {get(m3_56753, NM(83), SITE(84555)), get(m3_56753, NM(108), SITE(84556)), ({ const Value t123654[] = {m3_56753, K_56745}; call(G.herdsman_1221, undefined, t123654, uint32_t(2)); })}; invoke(t123652, NM(125), SITE(84557), t123653, uint32_t(3)); }); });
(void)({ const Value t123655 = get(K_56745, NM(128), SITE(84558)); invoke(t123655, NM(38), SITE(84559), nullptr, uint32_t(0)); });
return undefined;
}
// chain 46164
Value w9048(const Call& c) { Globals& G = *now_; (void)c;      
return G.chain_1523;
}
// function 46458
Value w9151(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double S03_57398 = num(c.fn->held_()[0]); const Value someLane_57412 = c.fn->held_()[1]; const Value on13_57421 = c.fn->held_()[2]; const Value k0_57413 = c.fn->held_()[3]; const Value area5_57404 = c.fn->held_()[4]; const Value w_57396 = c.fn->held_()[5]; const Value free4_57406 = c.fn->held_()[6]; const Value N8_57399 = c.fn->held_()[7]; const Value out10_57395 = c.fn->held_()[8];  Value h4_57478 = c[0]; 
double X_57479 = (S03_57398 + (5.0 * num(({ const Value t125061[] = {Value((10.0 * num(({ const Value t125062[] = {Value(0.0)}; call(h4_57478, undefined, t125062, uint32_t(1)); }))))}; call(G.floor4_1344, undefined, t125061, uint32_t(1)); })))); double o_57480 = f9148(Value(X_57479), ({ const Value t125063[] = {Value(1.0)}; call(h4_57478, undefined, t125063, uint32_t(1)); }), w_57396);
if ((!truthy(f9150(Value(X_57479), Value((X_57479 + 5.0)), free4_57406, N8_57399)) || ({ Value t125066 = get(({ const Value t125064 = self; ({ const Value t125065[] = {Value(X_57479)}; invoke(t125064, NM(91), SITE(85327), t125065, uint32_t(1)); }); }), NM(66), SITE(85328)); !equal(t125066, get(k0_57413, NM(66), SITE(85329))); }))) {
return undefined;
}
double n3_57481 = (less(({ const Value t125067[] = {Value(2.0)}; call(h4_57478, undefined, t125067, uint32_t(1)); }), Value(0.2), 0) ? 2.0 : 1.0); Value new__57482 = ({ const Value t125068[] = {Value(3.0)}; call(h4_57478, undefined, t125068, uint32_t(1)); });
(void)({ Value t125069 = listed({listed({Value((X_57479 + 0.05)), Value((o_57480 - 1.8))}), listed({Value(((X_57479 + (5.0 * n3_57481)) - 0.05)), Value((o_57480 - 1.8))}), listed({Value(((X_57479 + (5.0 * n3_57481)) - 0.05)), Value((o_57480 + 1.8))}), listed({Value((X_57479 + 0.05)), Value((o_57480 + 1.8))})}); Value t125070 = (less(new__57482, Value(0.34), 0) ? listed({Value(0.7), Value(0.72), Value(0.75)}) : Value((less(new__57482, Value(0.7), 0) ? 1.1 : 0.9))); f9138(t125069, t125070, made(SHAPE(1514), {Value((less(new__57482, Value(0.34), 0) ? 0.5 : 0.25))}), out10_57395); });
return undefined;
}
// function 46469
Value w9153(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57398 = num(c.fn->held_()[0]); const Value someLane_57412 = c.fn->held_()[1]; const Value on13_57421 = c.fn->held_()[2]; const Value area5_57404 = c.fn->held_()[3]; const Value w_57396 = c.fn->held_()[4]; const Value free4_57406 = c.fn->held_()[5]; const Value N8_57399 = c.fn->held_()[6]; const bool fresh4_57416 = truthy(c.fn->held_()[7]); const Value D9_57418 = c.fn->held_()[8]; const Value out10_57395 = c.fn->held_()[9];  Value h4_57495 = c[0]; 
bool wide5_57496 = ({ Value t125081 = ({ const Value t125080[] = {Value(0.0)}; call(h4_57495, undefined, t125080, uint32_t(1)); }); less(t125081, Value((equal(get(self, NM(49), SITE(85330)), TX(653)) ? 0.5 : 0.32)), 0); }); double l_57497 = (wide5_57496 ? (4.0 + (16.0 * Jpow(num(({ const Value t125082[] = {Value(1.0)}; call(h4_57495, undefined, t125082, uint32_t(1)); })), 1.6))) : (0.9 + (3.6 * Jpow(num(({ const Value t125083[] = {Value(1.0)}; call(h4_57495, undefined, t125083, uint32_t(1)); })), 1.5)))); double X_57498 = (S03_57398 + ({ Value t125085 = ({ const Value t125084[] = {Value(2.0)}; call(h4_57495, undefined, t125084, uint32_t(1)); }); (num(t125085) * G.CELL7_1340); })); double c2_57499 = f9148(Value(X_57498), ({ const Value t125086[] = {Value(3.0)}; call(h4_57495, undefined, t125086, uint32_t(1)); }), w_57396);
if (!truthy(f9150(Value((X_57498 - 3.0)), Value(((X_57498 + l_57497) + 3.0)), free4_57406, N8_57399))) {
return undefined;
}
double u_57500 = (wide5_57496 ? 1.72 : (0.45 + (0.5 * num(({ const Value t125087[] = {Value(4.0)}; call(h4_57495, undefined, t125087, uint32_t(1)); }))))); double o_57501 = (wide5_57496 ? c2_57499 : (c2_57499 + ({ double t125091 = ({ double t125089 = (less(({ const Value t125088[] = {Value(5.0)}; call(h4_57495, undefined, t125088, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125089 * G.TRACK_257); }); (t125091 * (0.7 + (0.5 * num(({ const Value t125090[] = {Value(6.0)}; call(h4_57495, undefined, t125090, uint32_t(1)); }))))); }))); Value f3_57502 = f9149(({ const Value t125092[] = {Value(7.0)}; call(h4_57495, undefined, t125092, uint32_t(1)); }), fresh4_57416, D9_57418); double k_57503 = ({ double t125094 = (num(({ const Value t125093[] = {Value(8.0)}; call(h4_57495, undefined, t125093, uint32_t(1)); })) - 0.5); (t125094 * ((equal(get(self, NM(49), SITE(85331)), TX(653)) || equal(get(self, NM(49), SITE(85332)), TX(35))) ? 0.06 : 0.3)); });
(void)({ Value t125098 = listed({listed({Value(X_57498), Value((o_57501 - u_57500))}), listed({Value((X_57498 + l_57497)), Value(((o_57501 - u_57500) + (k_57503 * 0.2)))}), listed({Value(((X_57498 + l_57497) + k_57503)), Value((o_57501 + u_57500))}), listed({Value((X_57498 + k_57503)), Value(((o_57501 + u_57500) - (k_57503 * 0.3)))})}); f9138(t125098, f3_57502, made(SHAPE(1515), {Value(((less(f3_57502, Value(0.8), 0) && less(({ const Value t125095[] = {Value(11.0)}; call(h4_57495, undefined, t125095, uint32_t(1)); }), Value(0.3), 0)) ? 0.4 : 0.9)), Value((less(({ const Value t125096[] = {Value(9.0)}; call(h4_57495, undefined, t125096, uint32_t(1)); }), Value(0.4), 0) ? 1.0 : 0.0)), Value((((((c2_57499 == 0.0) && less(f3_57502, Value(1.0), 0)) && (l_57497 > 2.0)) && less(({ const Value t125097[] = {Value(10.0)}; call(h4_57495, undefined, t125097, uint32_t(1)); }), Value(0.6), 0)) ? 1.0 : 0.0))}), out10_57395); });
return undefined;
}
// put 48604
Value w9298(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_58519 = c[0]; Value t126875 = c[1]; if (t126875.undef()) t126875 = Value(false); Value at14_58520 = t126875; 
(void)({ const Value t126876 = (truthy(element(G.WEATHERS_1442, choice_58519)) ? choice_58519 : Value(0.0)); set(self, NM(2883), t126876, SITE(86134)); t126876; });
if (({ Value t126877 = get(self, NM(2883), SITE(86135)); equal(t126877, Value(G.RANDOM_1444)); })) {
{
(void)({ const double t126878 = 0.0; set(self, NM(2890), Value(t126878), SITE(86136)); t126878; });
(void)({ const double t126879 = 3.0; set(self, NM(494), Value(t126879), SITE(86137)); t126879; });
if (truthy(at14_58520)) {
(void)({ const Value t126880 = self; ({ const Value t126881[] = {TX(6932), Value(0.0)}; invoke(t126880, NM(363), SITE(86138), t126881, uint32_t(2)); }); });
}
(void)({ const double t126882 = (truthy(at14_58520) ? 1.0 : 20.0); set(self, NM(2891), Value(t126882), SITE(86139)); t126882; });
return undefined;
}
}
(void)({ const Value t126883 = self; ({ const Value t126884[] = {(({ Value t126886 = get(self, NM(2883), SITE(86142)); equal(t126886, Value(G.LIVE2_1443)); }) ? (truthy(get(self, NM(790), SITE(86140))) ? TX(6933) : TX(3223)) : ({ Value t126885 = G.WEATHERS_1442; element(t126885, get(self, NM(2883), SITE(86141))); })), Value((truthy(at14_58520) ? 0.0 : 9.0))}; invoke(t126883, NM(363), SITE(86143), t126884, uint32_t(2)); }); });
return undefined;
}
// pick 48655
Value w9303(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value l_58532 = c[0]; 
double r_58533 = ({ Value t126918 = ({ const Value t126915 = self; invoke(t126915, NM(1269), SITE(86171), nullptr, uint32_t(0)); }); (num(t126918) * num(({ const Value t126916 = l_58532; ({ const Value t126917[] = {Value(function(w9304, "", 2, {}, 2)), Value(0.0)}; invoke(t126916, NM(498), SITE(86172), t126917, uint32_t(2)); }); }))); });
for (Walk t126919(l_58532); t126919.next();) { Value e_58536 = t126919.now();
if (((r_58533 = ({ double t126920 = r_58533; (t126920 - num(element(e_58536, 1.0))); })) <= 0.0)) {
return element(e_58536, 0.0);
}
}
return ({ Value t126922; t126922 = ({ const Value t126923 = element(l_58532, 0.0); if (t126923.none()) goto L126921; element(t126923, 0.0); }); L126921: t126922; });
}
// h 49546
Value w9372(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_58875 = c.fn->held_()[0]; const Value i_58872 = c.fn->held_()[1];  Value n3_58881 = c[0]; 
return ({ const Value t128286[] = {S37_58875, add(Value(1310.0), n3_58881), i_58872}; call(G.hash_226, undefined, t128286, uint32_t(3)); });
}
// function 49876
Value w9397(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_58980 = c.fn->held_()[0]; const Value e_58986 = c.fn->held_()[1];   
return ({ const Value t128781 = self; ({ const Value t128782[] = {K_58980, e_58986}; invoke(t128781, NM(940), SITE(87691), t128782, uint32_t(2)); }); });
}
// litter 50996
Value w9485(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_59983 = c[0]; Value A3_59984 = c[1]; 
const Value t130617 = K_59983; needObject(t130617); Value c2_59985 = get(t130617, NM(128), SITE(89272)); Value css12_59986 = get(t130617, NM(233), SITE(89273)); Value L3_59987 = get(t130617, NM(171), SITE(89274)); Value here3_59988 = get(t130617, NM(120), SITE(89275)); Value f3_59989 = get(t130617, NM(181), SITE(89276)); Value dz_59990 = get(t130617, NM(285), SITE(89277)); Value PX_59991 = get(t130617, NM(296), SITE(89278)); Value PY_59992 = get(t130617, NM(297), SITE(89279)); Value world_59993 = get(t130617, NM(119), SITE(89280)); Value box10_59994 = get(t130617, NM(82), SITE(89281)); Value time_59995 = get(t130617, NM(123), SITE(89282)); Value st4_59996 = ({ const Value t130618[] = {Value(std::fabs(num(get(here3_59988, NM(273), SITE(89283))))), Value(7.0), Value(26.0)}; call(G.ease_225, undefined, t130618, uint32_t(3)); });
if ((less(st4_59996, Value(0.03), 0) || (less(get(here3_59988, NM(2906), SITE(89284)), Value(0.4), 1) && less(get(here3_59988, NM(889), SITE(89285)), Value(0.5), 1)))) {
return undefined;
}
Value R3_59997 = ({ Value t130619 = get(K_59983, NM(372), SITE(89286)); element(t130619, get(here3_59988, NM(376), SITE(89287))); }); double green4_59998 = (truthy(get(R3_59997, NM(478), SITE(89289))) ? 0.0 : (1.0 - num(get(K_59983, NM(276), SITE(89288))))); double n3_59999 = Jround(({ double t130620 = ((5.0 + (34.0 * num(st4_59996))) * (0.25 + (0.75 * green4_59998))); (t130620 * num(get(self, NM(895), SITE(89290)))); })); Value cols_60000 = (less(get(K_59983, NM(280), SITE(89291)), Value(0.2), 1) ? listed({listed({Value(158.0), Value(104.0), Value(44.0)}), listed({Value(178.0), Value(140.0), Value(56.0)}), listed({Value(130.0), Value(78.0), Value(40.0)})}) : listed({listed({Value(96.0), Value(118.0), Value(60.0)}), listed({Value(122.0), Value(130.0), Value(70.0)}), listed({Value(110.0), Value(96.0), Value(60.0)})}));
if ((n3_59999 < 1.0)) {
return undefined;
}
{ double k_60001 = 0.0;
for (; (k_60001 < 3.0); (k_60001 = (k_60001 + 1.0))) {
{
(void)({ const Value t130622 = c2_59985; invoke(t130622, NM(159), SITE(89292), nullptr, uint32_t(0)); });
{ double i_60002 = k_60001;
for (; (i_60002 < n3_59999); (void)(i_60002 = (i_60002 + 3.0))) {
{
double z_60003 = (18.0 + (60.0 * num(({ const Value t130624[] = {Value(51.0), Value(i_60002)}; call(G.hash_226, undefined, t130624, uint32_t(2)); })))); double m3_60004 = (num(f3_59989) / num(add(Value(z_60003), dz_59990))); double W8_60005 = (((num(get(box10_59994, NM(4), SITE(89293))) * (z_60003 + 26.0)) / num(f3_59989)) + 8.0); double X02_60006 = (num(({ Value t130627 = get(K_59983, NM(77), SITE(89294)); add(t130627, Value((({ Value t130626 = get(box10_59994, NM(7), SITE(89295)); (num(t130626) - num(({ const Value t130625[] = {get(K_59983, NM(77), SITE(89296)), Value(1.0)}; call(PX_59991, undefined, t130625, uint32_t(2)); }))); }) / m3_60004))); })) - 4.0); const Value t130632 = listOf(({ const Value t130628[] = {({ const Value t130629[] = {Value(52.0), Value(i_60002)}; call(G.hash_226, undefined, t130629, uint32_t(2)); }), Value(W8_60005), Value((({ Value t130631 = get(self, NM(1192), SITE(89297)); (num(t130631) * (0.75 + (0.3 * num(({ const Value t130630[] = {Value(53.0), Value(i_60002)}; call(G.hash_226, undefined, t130630, uint32_t(2)); }))))); }) + X02_60006))}; call(G.pass_1477, undefined, t130628, uint32_t(3)); })); Value d_60007 = element(t130632, 0.0); Value j_60008 = element(t130632, 1.0); Value x_60009 = ({ const Value t130633[] = {add(Value(X02_60006), d_60007), Value(z_60003)}; call(PX_59991, undefined, t130633, uint32_t(2)); }); double hop2_60010 = std::fabs(std::sin(({ double t130635 = (num(time_59995) * num(add(Value(1.1), ({ const Value t130634[] = {Value(54.0), Value(i_60002)}; call(G.hash_226, undefined, t130634, uint32_t(2)); })))); (t130635 + i_60002); }))); Value y_60011 = ({ const Value t130636[] = {({ Value t130642 = ({ const Value t130637 = world_59993; ({ const Value t130638[] = {({ Value t130639 = get(K_59983, NM(77), SITE(89298)); add(t130639, Value(((num(x_60009) - num(get(A3_59984, NM(1187), SITE(89299)))) / m3_60004))); })}; invoke(t130637, NM(40), SITE(89300), t130638, uint32_t(1)); }); }); add(t130642, Value((hop2_60010 * (0.4 + ({ double t130641 = (5.5 * num(st4_59996)); (t130641 * num(({ const Value t130640[] = {Value(55.0), Value(i_60002), j_60008}; call(G.hash_226, undefined, t130640, uint32_t(3)); }))); }))))); }), Value(z_60003)}; call(PY_59992, undefined, t130636, uint32_t(2)); }); double q2_60012 = ({ double t130644 = (num(time_59995) * (4.0 + (6.0 * num(({ const Value t130643[] = {Value(56.0), Value(i_60002)}; call(G.hash_226, undefined, t130643, uint32_t(2)); }))))); (t130644 + (i_60002 * 1.7)); }); double r_60013 = Jmax(1.0, (0.13 * m3_60004)); double a2_60014 = (std::cos(q2_60012) * r_60013); double b_60015 = (std::sin((q2_60012 * 1.3)) * r_60013);
if (((z_60003 > 27.4) && (z_60003 < 36.6))) {
continue;
}
(void)({ const Value t130645 = c2_59985; ({ const Value t130646[] = {Value((num(x_60009) - a2_60014)), Value((num(y_60011) - b_60015))}; invoke(t130645, NM(166), SITE(89301), t130646, uint32_t(2)); }); });
(void)({ const Value t130647 = c2_59985; ({ const Value t130648[] = {add(x_60009, Value((b_60015 * 0.4))), Value((num(y_60011) - (a2_60014 * 0.4)))}; invoke(t130647, NM(165), SITE(89302), t130648, uint32_t(2)); }); });
(void)({ const Value t130649 = c2_59985; ({ const Value t130650[] = {add(x_60009, Value(a2_60014)), add(y_60011, Value(b_60015))}; invoke(t130649, NM(165), SITE(89303), t130650, uint32_t(2)); }); });
(void)({ const Value t130651 = c2_59985; ({ const Value t130652[] = {Value((num(x_60009) - (b_60015 * 0.4))), add(y_60011, Value((a2_60014 * 0.4)))}; invoke(t130651, NM(165), SITE(89304), t130652, uint32_t(2)); }); });
(void)({ const Value t130653 = c2_59985; invoke(t130653, NM(164), SITE(89305), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t130657 = ({ const Value t130654[] = {({ const Value t130655 = L3_59987; ({ const Value t130656[] = {element(cols_60000, k_60001)}; invoke(t130655, NM(267), SITE(89306), t130656, uint32_t(1)); }); }), Value(0.9)}; call(css12_59986, undefined, t130654, uint32_t(2)); }); set(c2_59985, NM(25), t130657, SITE(89307)); t130657; });
(void)({ const Value t130658 = c2_59985; invoke(t130658, NM(161), SITE(89308), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// function 51890
Value w9598(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60402 = c.fn->held_()[0]; const Value r_60401 = c.fn->held_()[1];  Value __60403 = c[0]; Value i_60404 = c[1]; 
return listed({Value((std::cos(((num(i_60404) * num(G.TAU29_1560)) / num(n3_60402))) * num(r_60401))), Value((std::sin(((num(i_60404) * num(G.TAU29_1560)) / num(n3_60402))) * num(r_60401)))});
}
// function 52062
Value w9614(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60443 = c.fn->held_()[0]; const Value j_60445 = c.fn->held_()[1]; const Value o_60446 = c.fn->held_()[2];  Value p2_60447 = c[0]; 
Value y_60448 = add(Value((-num(get(G16_60443, NM(126), SITE(89953))))), j_60445); Value on13_60449 = get(o_60446, NM(336), SITE(89954)); Value t_60450 = ({ const Value t131791 = get(o_60446, NM(122), SITE(89955)); truthy(t131791) ? t131791 : Value(0.0); });
(void)({ const Value t131792 = p2_60447; ({ const Value t131793[] = {listed({listed({Value(2.38), add(y_60448, Value(0.8))}), listed({Value(3.8), add(y_60448, Value(0.74))}), listed({Value(3.8), add(y_60448, Value(0.99))}), listed({Value(2.38), add(y_60448, Value(1.02))})}), TX(5326), G.INK4_1561, Value(0.01)}; invoke(t131792, NM(221), SITE(89956), t131793, uint32_t(4)); }); });
(void)({ const Value t131794 = p2_60447; ({ const Value t131795[] = {glue({TX(7159), add(y_60448, Value(1.0)), TX(7160), add(y_60448, Value(1.09)), TX(7161), add(y_60448, Value(1.13)), TX(7162), add(y_60448, Value(1.13)), TX(7163), add(y_60448, Value(1.13)), TX(7164), add(y_60448, Value(1.13)), TX(7165), add(y_60448, Value(1.09)), TX(7166), add(y_60448, Value(1.0)), TX(3696)}), ({ const Value t131796 = p2_60447; ({ const Value t131797[] = {Value(0.0), add(y_60448, Value(1.0)), Value(0.0), add(y_60448, Value(1.13)), listed({Value(0.0), TX(5779)}), listed({Value(0.6), TX(210)}), listed({Value(1.0), TX(5443)})}; invoke(t131796, NM(236), SITE(89957), t131797, uint32_t(7)); }); }), G.INK4_1561, Value(0.012)}; invoke(t131794, NM(217), SITE(89958), t131795, uint32_t(4)); }); });
(void)({ const Value t131798 = p2_60447; ({ const Value t131799[] = {listed({listed({Value(2.38), add(y_60448, Value(1.012))}), listed({Value(3.81), add(y_60448, Value(1.012))})}), TX(7167), Value(0.01)}; invoke(t131798, NM(183), SITE(89959), t131799, uint32_t(3)); }); });
{ double n3_60451 = 0.0;
for (; (n3_60451 < 9.0); (n3_60451 = (n3_60451 + 1.0))) {
(void)({ const Value t131801 = p2_60447; ({ const Value t131802[] = {Value((2.44 + (n3_60451 * 0.163))), add(y_60448, Value(1.027)), Value(0.009), TX(1659), G.INK4_1561, Value(0.002)}; invoke(t131801, NM(112), SITE(89960), t131802, uint32_t(6)); }); });
} }
(void)({ const Value t131803 = p2_60447; ({ const Value t131804[] = {listed({listed({Value(2.46), add(y_60448, Value(1.112))}), listed({Value(3.72), add(y_60448, Value(1.112))})}), TX(7168), Value(0.008)}; invoke(t131803, NM(183), SITE(89961), t131804, uint32_t(3)); }); });
{ double n3_60452 = 0.0;
for (; (n3_60452 < 6.0); (n3_60452 = (n3_60452 + 1.0))) {
{
double x_60453 = (2.52 + (n3_60452 * 0.228)); Value f3_60454 = glue({TX(1643), Value((x_60453 + 0.06)), TX(197), add(y_60448, Value(0.86)), TX(1525), Value((x_60453 + 0.05)), TX(197), add(y_60448, Value(0.955)), TX(197), Value((x_60453 - 0.015)), TX(197), add(y_60448, Value(0.985)), TX(1894), Value((x_60453 - 0.075)), TX(197), add(y_60448, Value(1.02))});
(void)({ const Value t131806 = p2_60447; ({ const Value t131807[] = {f3_60454, Value(0.0), G.INK4_1561, Value(0.074)}; invoke(t131806, NM(217), SITE(89962), t131807, uint32_t(4)); }); });
(void)({ const Value t131808 = p2_60447; ({ const Value t131809[] = {f3_60454, Value(0.0), TX(7169), Value(0.056)}; invoke(t131808, NM(217), SITE(89963), t131809, uint32_t(4)); }); });
(void)({ const Value t131810 = p2_60447; ({ const Value t131811[] = {glue({TX(1643), Value((x_60453 + 0.045)), TX(197), add(y_60448, Value(0.9)), TX(1525), Value((x_60453 + 0.03)), TX(197), add(y_60448, Value(0.96)), TX(197), Value((x_60453 - 0.02)), TX(197), add(y_60448, Value(0.99))}), Value(0.0), TX(7170), Value(0.014)}; invoke(t131810, NM(217), SITE(89964), t131811, uint32_t(4)); }); });
(void)({ const Value t131812 = p2_60447; ({ const Value t131813[] = {Value((x_60453 - 0.078)), add(y_60448, Value(1.021)), Value(0.014), Value(0.028), TX(7171), G.INK4_1561, Value(0.003)}; invoke(t131812, NM(216), SITE(89965), t131813, uint32_t(7)); }); });
if (truthy(({ const Value t131815 = on13_60449; !truthy(t131815) ? t131815 : Value((std::sin(({ double t131814 = (num(t_60450) * 31.0); (t131814 + (n3_60452 * 11.0)); })) > 0.35)); }))) {
{
double h4_60455 = (0.07 + (0.08 * std::fabs(std::sin(({ double t131816 = (num(t_60450) * 47.0); (t131816 + (n3_60452 * 5.0)); })))));
(void)({ const Value t131817 = p2_60447; ({ const Value t131818[] = {glue({TX(1643), Value((x_60453 - 0.075)), TX(197), add(y_60448, Value(0.998)), TX(1525), Value(((x_60453 - 0.1) - (h4_60455 * 0.5))), TX(197), add(y_60448, Value(1.0)), TX(197), Value(((x_60453 - 0.1) - h4_60455)), TX(197), add(y_60448, Value(1.05)), TX(1525), Value(((x_60453 - 0.08) - (h4_60455 * 0.4))), TX(197), add(y_60448, Value(1.055)), TX(197), Value((x_60453 - 0.075)), TX(197), add(y_60448, Value(1.045)), TX(3696)}), TX(7172), Value(0.0)}; invoke(t131817, NM(217), SITE(89966), t131818, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// function 52284
Value w9648(const Call& c) { Globals& G = *now_; (void)c;     Value m3_60565 = c[0]; 
(void)(G.W2_1585 = m3_60565);
return m3_60565;
}
// paint 52867
Value w9673(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_60694 = c[0]; Value kind3_60695 = c[1]; Value s2_60696 = c[2]; 
const Value t132332 = K_60694; needObject(t132332); Value L3_60697 = get(t132332, NM(171), SITE(90314)); Value mixc16_60698 = get(t132332, NM(234), SITE(90315)); Value ground5_60699 = get(t132332, NM(364), SITE(90316)); Value WHITE32_60700 = get(t132332, NM(1023), SITE(90317)); Value BLACK22_60701 = get(t132332, NM(1024), SITE(90318));
(void)({ s2_60696; undefined; });
return (equal(kind3_60695, TX(1744)) ? ({ const Value t132333[] = {get(L3_60697, NM(78), SITE(90319)), listed({Value(226.0), Value(233.0), Value(240.0)}), Value((0.25 + (0.6 * num(get(L3_60697, NM(263), SITE(90320))))))}; call(mixc16_60698, undefined, t132333, uint32_t(3)); }) : (equal(kind3_60695, TX(1577)) ? ({ const Value t132334[] = {ground5_60699, WHITE32_60700, Value(0.12)}; call(mixc16_60698, undefined, t132334, uint32_t(3)); }) : (equal(kind3_60695, TX(1745)) ? ({ const Value t132335[] = {ground5_60699, BLACK22_60701, Value(0.45)}; call(mixc16_60698, undefined, t132335, uint32_t(3)); }) : (equal(kind3_60695, TX(669)) ? ({ const Value t132336[] = {({ const Value t132337 = L3_60697; ({ const Value t132338[] = {listed({Value(176.0), Value(154.0), Value(116.0)})}; invoke(t132337, NM(267), SITE(90321), t132338, uint32_t(1)); }); }), ({ const Value t132339[] = {get(L3_60697, NM(274), SITE(90322)), ground5_60699, Value(0.5)}; call(mixc16_60698, undefined, t132339, uint32_t(3)); }), Value(0.25)}; call(mixc16_60698, undefined, t132336, uint32_t(3)); }) : ({ const Value t132340[] = {ground5_60699, ({ const Value t132341[] = {get(L3_60697, NM(274), SITE(90323)), listed({Value(255.0), Value(236.0), Value(212.0)}), Value((0.55 * num(get(L3_60697, NM(263), SITE(90324)))))}; call(mixc16_60698, undefined, t132341, uint32_t(3)); }), Value((equal(kind3_60695, TX(1746)) ? 0.5 : 0.46))}; call(mixc16_60698, undefined, t132340, uint32_t(3)); })))));
}
// tintOf 53524
Value w9696(const Call& c) { (void)c;     Value a2_60834 = c[0]; Value b_60835 = c[1]; Value k_60836 = c[2]; 
double l_60837 = Jpow(({ double t132504 = (0.75 + (0.3963377774 * num(a2_60834))); (t132504 + (0.2158037573 * num(b_60835))); }), 3.0); double m3_60838 = Jpow(({ double t132505 = (0.75 - (0.1055613458 * num(a2_60834))); (t132505 - (0.0638541728 * num(b_60835))); }), 3.0); double s2_60839 = Jpow(({ double t132506 = (0.75 - (0.0894841775 * num(a2_60834))); (t132506 - (1.291485548 * num(b_60835))); }), 3.0); double r_60840 = Jmax(0.02, (((4.0767416621 * l_60837) - (3.3077115913 * m3_60838)) + (0.2309699292 * s2_60839))); double g_60841 = Jmax(0.02, ((((-1.2684380046) * l_60837) + (2.6097574011 * m3_60838)) - (0.3413193965 * s2_60839))); double c2_60842 = Jmax(0.02, ((((-0.0041960863) * l_60837) - (0.7034186147 * m3_60838)) + (1.707614701 * s2_60839))); double y_60843 = (((0.2126 * r_60840) + (0.7152 * g_60841)) + (0.0722 * c2_60842));
return listed({Value(Jpow((r_60840 / y_60843), num(k_60836))), Value(Jpow((g_60841 / y_60843), num(k_60836))), Value(Jpow((c2_60842 / y_60843), num(k_60836)))});
}
// drop 54135
Value w9734(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_60970 = c[0]; Value e_60971 = c[1]; 
(void)({ const Value t132798 = get(self, NM(235), SITE(90578)); ({ const Value t132799[] = {k_60970}; invoke(t132798, NM(496), SITE(90579), t132799, uint32_t(1)); }); });
(void)({ const Value t132800 = self; const Value t132802 = get(t132800, NM(2955), SITE(90580)); const double t132803 = (num(t132802) - (({ Value t132804 = get(e_60971, NM(770), SITE(90581)); (num(t132804) * num(get(e_60971, NM(200), SITE(90582)))); }) * 4.0)); set(t132800, NM(2955), Value(t132803), SITE(90583)); t132803; });
(void)({ Value t132807 = get(e_60971, NM(324), SITE(90586)); ({ const double t132806 = ({ const double t132805 = 0.0; set(get(e_60971, NM(324), SITE(90584)), NM(40), Value(t132805), SITE(90585)); t132805; }); set(t132807, NM(27), Value(t132806), SITE(90587)); t132806; }); });
return undefined;
}
// shore 54501
Value w9747(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_61042 = c[0]; Value z_61043 = c[1]; Value h4_61044 = c[2]; 
Value w_61045 = get(self, NM(4), SITE(90747));
if ((({ Value t132972 = get(self, NM(1141), SITE(90748)); equal(t132972, ({ 0.0; undefined; })); }) || (std::fabs((num(X_61042) - num(get(self, NM(1141), SITE(90749))))) > 2000.0))) {
{
(void)({ const Value t132973 = X_61042; set(self, NM(1141), t132973, SITE(90750)); t132973; });
Value l_61046 = ({ const Value t132974 = w_61045; ({ const Value t132975[] = {Value((num(X_61042) - 5200.0)), add(X_61042, Value(5200.0)), TX(172)}; invoke(t132974, NM(74), SITE(90751), t132975, uint32_t(3)); }); });
(void)({ const Value t132978 = ({ const Value t132976 = l_61046; ({ const Value t132977[] = {Value(function(w9748, "", 1, {}, 2))}; invoke(t132976, NM(52), SITE(90752), t132977, uint32_t(1)); }); }); set(self, NM(1575), t132978, SITE(90753)); t132978; });
(void)({ const Value t132981 = ({ const Value t132979 = l_61046; ({ const Value t132980[] = {Value(function(w9749, "", 1, {}, 2))}; invoke(t132979, NM(52), SITE(90754), t132980, uint32_t(1)); }); }); set(self, NM(178), t132981, SITE(90755)); t132981; });
}
}
if (truthy(({ const bool t132982 = less(z_61043, Value(620.0), 0); !t132982 ? Value(t132982) : get(get(w_61045, NM(78), SITE(90756)), NM(848), SITE(90757)); }))) {
for (Walk t132983(get(self, NM(1575), SITE(90758))); t132983.next();) { Value i_61049 = t132983.now();
{
double q2_61050 = (1.0 - num(({ const Value t132984[] = {Value(std::fabs((num(X_61042) - num(get(i_61049, NM(77), SITE(90759)))))), Value(330.0), Value(760.0)}; call(G.ease_225, undefined, t132984, uint32_t(3)); })));
if ((q2_61050 > 0.0)) {
(void)(h4_61044 = ({ const Value t132985[] = {h4_61044, Value(({ Value t132989 = h4_61044; Jmin(num(t132989), ({ double t132988 = (num(({ const Value t132986 = w_61045; ({ const Value t132987[] = {get(i_61049, NM(77), SITE(90760))}; invoke(t132986, NM(40), SITE(90761), t132987, uint32_t(1)); }); })) - 2.2); (t132988 - (num(z_61043) * 0.0155)); })); })), Value(q2_61050)}; call(G.mix3_223, undefined, t132985, uint32_t(3)); }));
}
}
}
}
return h4_61044;
}
// squares2 60464
Value w9920(const Call& c) { Globals& G = *now_; (void)c;     Value K_62165 = c[0]; 
for (Walk t135806(get(K_62165, NM(197), SITE(92463))); t135806.next();) { Value i_62166 = t135806.now();
if ((equal(get(i_62166, NM(56), SITE(92464)), TX(172)) && equal(get(i_62166, NM(85), SITE(92465)), TX(7240)))) {
{
Value x_62167 = ({ const Value t135807 = K_62165; ({ const Value t135808[] = {get(i_62166, NM(77), SITE(92466)), Value(66.0)}; invoke(t135807, NM(296), SITE(92467), t135808, uint32_t(2)); }); });
if ((less(x_62167, Value((num(get(get(K_62165, NM(82), SITE(92468)), NM(7), SITE(92469))) - 260.0)), 1) && less(x_62167, add(get(K_62165, NM(300), SITE(92470)), Value(260.0)), 0))) {
(void)({ const Value t135809[] = {K_62165, i_62166}; call(G.foot3_1804, undefined, t135809, uint32_t(2)); });
}
}
}
}
return undefined;
}
// engadin 60750
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K_62375 = c[0]; Value x_62376 = c[1]; Value y_62377 = c[2]; Value m3_62378 = c[3]; Value o_62379 = c[4]; 
Value r_62380 = Value(function(w9966, "r", 1, {o_62379}, 2)); Value P14_62381 = f126(K_62375, made(SHAPE(33), {x_62376, y_62377, m3_62378, ({ const Value t136172[] = {K_62375}; call(G.near_464, undefined, t136172, uint32_t(1)); }), get(K_62375, NM(239), SITE(92680)), r_62380}), undefined); Value w_62382 = get(o_62379, NM(4), SITE(92681)); double H6_62383 = (8.6 + (2.4 * num(f9966(Value(1.0), o_62379)))); Value wall4_62384 = ({ Value t136173 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t136173, double(i32((num(f9966(Value(2.0), o_62379)) * 4.0)) | i32(0.0))); }); Value dark5_62385 = ({ const Value t136174 = wall4_62384; ({ const Value t136175[] = {Value(function(w9967, "", 1, {}, 2))}; invoke(t136174, NM(16), SITE(92682), t136175, uint32_t(1)); }); }); double rise_62386 = (num(w_62382) * 0.2);
(void)({ const Value t136176 = P14_62381; ({ const Value t136177[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_62383)}), listed({Value((num(w_62382) / 2.0)), Value((H6_62383 + rise_62386))}), listed({w_62382, Value(H6_62383)}), listed({w_62382, Value((-0.3))})}), wall4_62384}; invoke(t136176, NM(245), SITE(92683), t136177, uint32_t(2)); }); });
if (less(m3_62378, Value(3.0), 1)) {
{
Value l_62392 = Value(array());
for (Walk t136178(listed({Value(0.35), Value((num(w_62382) - 1.25))})); t136178.next();) { Value a3_62393 = t136178.now();
{ double e_62394 = 0.0;
for (; (e_62394 < ((H6_62383 / 0.9) - 1.0)); (e_62394 = (e_62394 + 1.0))) {
{
(void)({ const Value t136180 = l_62392; ({ const Value t136181[] = {listed({listed({a3_62393, Value((0.3 + (e_62394 * 0.9)))}), listed({add(a3_62393, Value(0.9)), Value((0.3 + (e_62394 * 0.9)))}), listed({add(a3_62393, Value(0.9)), Value((1.2 + (e_62394 * 0.9)))}), listed({a3_62393, Value((1.2 + (e_62394 * 0.9)))}), listed({a3_62393, Value((0.3 + (e_62394 * 0.9)))})}), listed({listed({a3_62393, Value((0.3 + (e_62394 * 0.9)))}), listed({add(a3_62393, Value(0.9)), Value((1.2 + (e_62394 * 0.9)))})})}; invoke(t136180, NM(2), SITE(92684), t136181, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t136182 = P14_62381; ({ const Value t136183[] = {l_62392, dark5_62385, Value(0.8)}; invoke(t136182, NM(246), SITE(92685), t136183, uint32_t(3)); }); });
(void)({ const Value t136184 = P14_62381; ({ const Value t136185[] = {listed({({ const Value t136186 = global(NM(154), SITE(92686)); ({ const Value t136187[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9968, "", 2, {w_62382, Value(H6_62383)}, 2))}; invoke(t136186, NM(100), SITE(92687), t136187, uint32_t(2)); }); })}), dark5_62385, Value(0.9)}; invoke(t136184, NM(246), SITE(92688), t136185, uint32_t(3)); }); });
(void)({ const Value t136188 = P14_62381; ({ const Value t136189[] = {Value((num(w_62382) / 2.0)), Value((H6_62383 + (rise_62386 * 0.3))), Value(0.75), null}; invoke(t136188, NM(231), SITE(92689), t136189, uint32_t(4)); }); });
(void)({ const Value t136190 = P14_62381; ({ const Value t136191[] = {({ const Value t136192 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t136193[] = {Value(function(w9969, "", 1, {w_62382, Value(H6_62383), Value(rise_62386)}, 2))}; invoke(t136192, NM(16), SITE(92690), t136193, uint32_t(1)); }); }), dark5_62385, Value(0.8)}; invoke(t136190, NM(246), SITE(92691), t136191, uint32_t(3)); }); });
}
}
double nx_62387 = Jmax(3.0, Jround((num(w_62382) / 3.2))); double d_62388 = ((num(w_62382) - 3.0) / nx_62387);
{ double f3_62398 = 0.0;
for (; (f3_62398 < 3.0); (f3_62398 = (f3_62398 + 1.0))) {
{ double e_62399 = 0.0;
for (; (e_62399 < nx_62387); (e_62399 = (e_62399 + 1.0))) {
{
if (truthy(({ const bool t136198 = !truthy(f3_62398); !t136198 ? Value(t136198) : ({ const bool t136197 = (e_62399 == 1.0); t136197 ? Value(t136197) : ({ const bool t136196 = (e_62399 == (nx_62387 - 1.0)); !t136196 ? Value(t136196) : get(o_62379, NM(360), SITE(92692)); }); }); }))) {
continue;
}
double a3_62400 = (1.5 + (d_62388 * (e_62399 + 0.5))); double b_62401 = (1.1 + (f3_62398 * 2.75));
(void)({ const Value t136199 = P14_62381; ({ const Value t136200[] = {listed({listed({Value((a3_62400 - 0.85)), Value((b_62401 - 0.3))}), listed({Value((a3_62400 - 0.85)), Value((b_62401 + 1.35))}), listed({Value((a3_62400 + 0.85)), Value((b_62401 + 1.35))}), listed({Value((a3_62400 + 0.85)), Value((b_62401 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_62378, Value(3.0), 1))}; invoke(t136199, NM(245), SITE(92693), t136200, uint32_t(3)); }); });
(void)({ const Value t136201 = P14_62381; ({ const Value t136202[] = {listed({listed({Value((a3_62400 - 0.85)), Value((b_62401 - 0.3))}), listed({Value((a3_62400 - 0.48)), Value(b_62401)}), listed({Value((a3_62400 - 0.48)), Value((b_62401 + 1.05))}), listed({Value((a3_62400 - 0.85)), Value((b_62401 + 1.35))})}), dark5_62385, Value(false)}; invoke(t136201, NM(245), SITE(92694), t136202, uint32_t(3)); }); });
(void)({ const Value t136203 = P14_62381; ({ const Value t136204[] = {Value((a3_62400 - 0.48)), Value(b_62401), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t136206 = ({ Value t136205 = get(o_62379, NM(106), SITE(92695)); add(t136205, Value((f3_62398 * 9.0))); }); add(t136206, Value(e_62399)); })}; invoke(t136203, NM(254), SITE(92696), t136204, uint32_t(9)); }); });
if (truthy(({ const Value t136210 = ({ const Value t136208 = ({ const double t136207 = f3_62398; !truthy(t136207) ? Value(t136207) : Value(less(get(K_62375, NM(332), SITE(92697)), Value(0.3), 0)); }); !truthy(t136208) ? t136208 : Value(less(get(get(K_62375, NM(171), SITE(92698)), NM(263), SITE(92699)), Value(0.1), 1)); }); !truthy(t136210) ? t136210 : Value(less(f9966(Value(({ double t136209 = (20.0 + e_62399); (t136209 + (f3_62398 * 9.0)); })), o_62379), Value(0.5), 0)); }))) {
(void)({ const Value t136211 = P14_62381; ({ const Value t136212[] = {Value((a3_62400 - 0.6)), Value((b_62401 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t136211, NM(82), SITE(92700), t136212, uint32_t(6)); }); });
}
}
} }
} }
double a2_62389 = (1.5 + (d_62388 * 1.5));
(void)({ const Value t136213 = P14_62381; ({ const Value t136214[] = {listed({listed({Value((a2_62389 - 1.3)), Value(0.0)}), listed({Value((a2_62389 - 1.3)), Value(2.1)}), listed({Value((a2_62389 - 0.8)), Value(2.9)}), listed({Value(a2_62389), Value(3.2)}), listed({Value((a2_62389 + 0.8)), Value(2.9)}), listed({Value((a2_62389 + 1.3)), Value(2.1)}), listed({Value((a2_62389 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t136213, NM(245), SITE(92701), t136214, uint32_t(2)); }); });
(void)({ const Value t136215 = P14_62381; ({ const Value t136216[] = {listed({listed({listed({Value(a2_62389), Value(0.0)}), listed({Value(a2_62389), Value(3.2)})})}), get(P14_62381, NM(239), SITE(92702)), Value(0.9)}; invoke(t136215, NM(246), SITE(92703), t136216, uint32_t(3)); }); });
(void)({ const Value t136217 = P14_62381; ({ const Value t136218[] = {listed({listed({Value((-1.0)), Value((H6_62383 - (1.0 * 0.4)))}), listed({Value((num(w_62382) / 2.0)), Value(((H6_62383 + rise_62386) + 0.1))}), listed({add(w_62382, Value(1.0)), Value((H6_62383 - 0.4))}), listed({add(w_62382, Value(1.0)), Value(H6_62383)}), listed({Value((num(w_62382) / 2.0)), Value(((H6_62383 + rise_62386) + 0.6))}), listed({Value((-1.0)), Value(H6_62383)})}), ({ const Value t136219 = P14_62381; ({ const Value t136220[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t136219, NM(249), SITE(92704), t136220, uint32_t(1)); }); })}; invoke(t136217, NM(245), SITE(92705), t136218, uint32_t(2)); }); });
if (less(f9966(Value(5.0), o_62379), Value(0.7), 0)) {
(void)({ const Value t136221 = P14_62381; ({ const Value t136222[] = {Value((num(w_62382) * 0.68)), Value((H6_62383 + (rise_62386 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t136221, NM(82), SITE(92706), t136222, uint32_t(5)); }); });
}
if (truthy(get(o_62379, NM(360), SITE(92707)))) {
(void)({ const Value t136223[] = {K_62375, P14_62381, ({ Value t136224 = get(get(G.DIALECT_613, NM(1511), SITE(92708)), NM(2977), SITE(92709)); element(t136224, Jmod((Jmod(num(get(o_62379, NM(379), SITE(92710))), 7.0) + 7.0), 7.0)); }), w_62382, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1832, undefined, t136223, uint32_t(6)); });
}
return undefined;
}
// board3 61168
Value w10013(const Call& c) { (void)c;     Value P14_62505 = c[0]; Value t_62506 = c[1]; Value a2_62507 = c[2]; Value b_62508 = c[3]; Value size2_62509 = c[4]; Value q2_62510 = c[5]; Value post2_62511 = c[6]; 
double w_62512 = (((num(lengthOf(t_62506, SITE(92834))) * num(size2_62509)) * 0.62) + 0.5);
if (!equal(post2_62511, ({ 0.0; undefined; }))) {
(void)({ const Value t136350 = P14_62505; ({ const Value t136351[] = {listed({listed({listed({Value((num(a2_62507) - (w_62512 * 0.4))), post2_62511}), listed({Value((num(a2_62507) - (w_62512 * 0.4))), b_62508})}), listed({listed({add(a2_62507, Value((w_62512 * 0.4))), post2_62511}), listed({add(a2_62507, Value((w_62512 * 0.4))), b_62508})})}), get(P14_62505, NM(239), SITE(92835)), Value(Jmax(1.0, (0.07 * num(get(P14_62505, NM(235), SITE(92836))))))}; invoke(t136350, NM(246), SITE(92837), t136351, uint32_t(3)); }); });
}
(void)({ const Value t136352 = P14_62505; ({ const Value t136353[] = {Value((num(a2_62507) - (w_62512 / 2.0))), b_62508, Value(w_62512), Value((num(size2_62509) * 1.3)), q2_62510}; invoke(t136352, NM(82), SITE(92838), t136353, uint32_t(5)); }); });
(void)({ const Value t136354 = P14_62505; ({ const Value t136355[] = {t_62506, a2_62507, add(b_62508, Value((num(size2_62509) * 0.32))), size2_62509, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t136354, NM(37), SITE(92839), t136355, uint32_t(5)); }); });
return undefined;
}
// eisstock 61562
Value w10051(const Call& c) { Globals& G = *now_; (void)c;     Value K_62732 = c[0]; Value q2_62733 = c[1]; Value T4_62734 = c[2]; 
if ((!truthy(({ const Value t136862[] = {K_62732}; call(G.snowy3_1858, undefined, t136862, uint32_t(1)); })) || !truthy(({ const Value t136863[] = {K_62732}; call(G.out4_1856, undefined, t136863, uint32_t(1)); })))) {
return undefined;
}
Value P14_62735 = f126(K_62732, T4_62734, undefined); double u_62736 = Jmod(num(get(K_62732, NM(123), SITE(93135))), 8.0);
(void)({ const Value t136864 = P14_62735; ({ const Value t136865[] = {Value((-10.0)), Value((-0.05)), Value(20.0), Value(0.16), ({ const Value t136866 = K_62732; ({ const Value t136867[] = {({ const Value t136868 = K_62732; ({ const Value t136869[] = {get(get(K_62732, NM(171), SITE(93136)), NM(274), SITE(93137)), listed({Value(206.0), Value(224.0), Value(236.0)}), Value((0.3 + (0.5 * num(get(get(K_62732, NM(171), SITE(93138)), NM(263), SITE(93139))))))}; invoke(t136868, NM(234), SITE(93140), t136869, uint32_t(3)); }); })}; invoke(t136866, NM(233), SITE(93141), t136867, uint32_t(1)); }); })}; invoke(t136864, NM(82), SITE(93142), t136865, uint32_t(5)); }); });

(void)f10052(6.0, P14_62735);
(void)f10052(7.1, P14_62735);
(void)f10052(((-7.0) + (11.6 * num(({ const Value t136870[] = {Value(u_62736), Value(0.8), Value(4.0)}; call(G.ease_225, undefined, t136870, uint32_t(3)); })))), P14_62735);
{ double e_62739 = 0.0;
for (; (e_62739 < 2.0); (e_62739 = (e_62739 + 1.0))) {
(void)({ const Value t136872[] = {K_62732, q2_62733, Value(((-8.0) + (e_62739 * (-1.2)))), made(SHAPE(1603), {Value(1.0), (truthy(({ const double t136873 = e_62739; truthy(t136873) ? Value(t136873) : Value((u_62736 > 1.4)); })) ? TX(61) : TX(625)), Value(3.0), TX(7389)}), Value(e_62739)}; call(G.one3_1859, undefined, t136872, uint32_t(5)); });
} }
{ double e_62740 = 0.0;
for (; (e_62740 < 3.0); (e_62740 = (e_62740 + 1.0))) {
(void)({ const Value t136875[] = {K_62732, q2_62733, Value((8.4 + e_62740)), made(SHAPE(1598), {Value((-1.0)), Value(3.0), TX(7390), ((e_62740 == 1.0) ? TX(623) : ({ 0.0; undefined; }))}), Value((e_62740 + 3.0))}; call(G.one3_1859, undefined, t136875, uint32_t(5)); });
} }
return undefined;
}
// prickly 62263
Value w10129(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137469[] = {Value(6.0), G.prickly_1905}; call(G.set3_1897, undefined, t137469, uint32_t(2)); });
}
// photo 63481
Value w10225(const Call& c) { (void)c;     Value K_63619 = c[0]; Value q2_63620 = c[1]; Value T4_63621 = c[2]; 
double len2_63622 = 5.0;
(void)({ const Value t139389 = K_63619; ({ const Value t139390[] = {made(SHAPE(434), {({ Value t139393 = listed({TX(2056), TX(312), TX(205), TX(6554)}); element(t139393, double(i32((num(({ const Value t139391 = T4_63621; ({ const Value t139392[] = {Value(1.0)}; invoke(t139391, NM(126), SITE(94699), t139392, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value((num(get(q2_63620, NM(77), SITE(94700))) - 6.0)), Value(1.0), Value(0.0), Value(len2_63622), ({ Value t139396 = listed({TX(7495), TX(7496), TX(7497), TX(7498)}); element(t139396, double(i32((num(({ const Value t139394 = T4_63621; ({ const Value t139395[] = {Value(2.0)}; invoke(t139394, NM(126), SITE(94701), t139395, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(q2_63620, NM(108), SITE(94702)), get(get(K_63619, NM(119), SITE(94703)), NM(40), SITE(94704))}; invoke(t139389, NM(1476), SITE(94705), t139390, uint32_t(3)); }); });
{ double j_63623 = 0.0;
for (; ({ double t139400 = j_63623; (t139400 < (2.0 + double(i32((num(({ const Value t139398 = T4_63621; ({ const Value t139399[] = {Value(3.0)}; invoke(t139398, NM(126), SITE(94706), t139399, uint32_t(1)); }); })) * 2.0)) | i32(0.0)))); }); (j_63623 = (j_63623 + 1.0))) {
(void)({ const Value t139401 = K_63619; ({ const Value t139402[] = {({ Value t139403 = get(q2_63620, NM(77), SITE(94707)); add(t139403, Value((j_63623 * 1.5))); }), ({ Value t139404 = get(q2_63620, NM(108), SITE(94708)); add(t139404, Value((0.3 * j_63623))); }), ({ Obj* t139405 = object(6); copyInto(t139405, ({ const Value t139406 = K_63619; ({ const Value t139407[] = {({ Value t139408 = get(q2_63620, NM(110), SITE(94709)); add(t139408, Value(j_63623)); })}; invoke(t139406, NM(353), SITE(94710), t139407, uint32_t(1)); }); })); t139405->put(NM(143), Value((less(({ const Value t139409 = T4_63621; ({ const Value t139410[] = {Value((6.0 + j_63623))}; invoke(t139409, NM(126), SITE(94711), t139410, uint32_t(1)); }); }), Value(0.4), 0) ? 1.0 : 0.0))); t139405->put(NM(144), TX(7499)); t139405->put(NM(113), ((j_63623 == 1.0) ? TX(959) : TX(61))); t139405->put(NM(57), ((j_63623 == 0.0) ? TX(624) : ({ 0.0; undefined; }))); t139405->put(NM(114), Value((truthy(j_63623) ? (-1.0) : 1.0))); Value{t139405}; })}; invoke(t139401, NM(125), SITE(94712), t139402, uint32_t(3)); }); });
} }
return undefined;
}
// summer2 64737
Value w10331(const Call& c) { Globals& G = *now_; (void)c;     Value e_64076 = c[0]; 
return ({ const bool t140249 = (less(get(e_64076, NM(333), SITE(95210)), Value(130.0), 1) && less(get(e_64076, NM(333), SITE(95211)), Value(270.0), 0)); !t140249 ? Value(t140249) : ({ const Value t140248[] = {e_64076}; call(G.dry_2003, undefined, t140248, uint32_t(1)); }); });
}
// people3 65705
Value w10380(const Call& c) { Globals& G = *now_; (void)c;     Value K_64211 = c[0]; Value i_64212 = c[1]; Value z_64213 = c[2]; Value l_64214 = c[3]; 
if (!truthy(({ const Value t140392[] = {K_64211}; call(G.day6_2043, undefined, t140392, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t140393 = l_64214; ({ const Value t140394[] = {Value(function(w10381, "", 2, {K_64211, i_64212, z_64213}, 2))}; invoke(t140393, NM(21), SITE(95281), t140394, uint32_t(1)); }); });
return undefined;
}
// function 65752
Value w10389(const Call& c) { (void)c;     Value p_64273 = c[0]; 
return element(p_64273, 1.0);
}
// function 65844
Value w10401(const Call& c) { (void)c;   const double x_64338 = num(c.fn->held_()[0]); const double d_64337 = num(c.fn->held_()[1]);  const Value t140695 = listOf(c[0]); Value a2_64344 = element(t140695, 0.0); Value b_64345 = element(t140695, 1.0); 
return listed({Value((x_64338 + (num(a2_64344) * d_64337))), Value((num(b_64345) - 0.4))});
}
// function 65955
Value w10414(const Call& c) { (void)c;   const double a2_64422 = num(c.fn->held_()[0]); const double b_64423 = num(c.fn->held_()[1]);  Value __64424 = c[0]; Value q2_64425 = c[1]; 
return listed({listed({Value(((a2_64422 + 1.0) + (num(q2_64425) * 1.4))), Value((b_64423 - 1.0))}), listed({Value(((a2_64422 + 1.0) + (num(q2_64425) * 1.4))), Value(((b_64423 + 5.4) + (num(q2_64425) * 0.34)))})});
}
// shorehouses 66691
Value w10476(const Call& c) { Globals& G = *now_; (void)c;     Value K_64835 = c[0]; Value i_64836 = c[1]; Value T4_64837 = c[2]; 
Value o_64838 = ({ const Value t142154[] = {K_64835, i_64836, T4_64837, Value(16.0)}; call(G.across_1769, undefined, t142154, uint32_t(4)); });
if (!truthy(o_64838)) {
return undefined;
}
Value P14_64839 = ({ const Value t142155[] = {K_64835, get(o_64838, NM(830), SITE(96363)), made(SHAPE(807), {Value(Jmax(1.0, (0.9 / num(get(get(o_64838, NM(830), SITE(96364)), NM(235), SITE(96365))))))})}; call(G.kit3_2042, undefined, t142155, uint32_t(3)); });
{ double e_64840 = 0.0;
for (; (e_64840 < 13.0); (e_64840 = (e_64840 + 1.0))) {
(void)({ const Value t142157 = P14_64839; ({ const Value t142158[] = {Value(((-70.0) + (e_64840 * 11.4))), Value((-1.0)), Value((21.0 + (11.0 * num(({ const Value t142159[] = {get(i_64836, NM(106), SITE(96366)), Value(e_64840), Value(8.0)}; call(G.hash_226, undefined, t142159, uint32_t(3)); }))))), TX(105), Value(e_64840)}; invoke(t142157, NM(261), SITE(96367), t142158, uint32_t(5)); }); });
} }
{ double e_64841 = 0.0;
for (; (e_64841 < 4.0); (e_64841 = (e_64841 + 1.0))) {
{
double a2_64842 = ({ double t142162 = ((-58.0) + (e_64841 * 32.0)); (t142162 + (8.0 * num(({ const Value t142161[] = {get(i_64836, NM(106), SITE(96368)), Value(e_64841)}; call(G.hash_226, undefined, t142161, uint32_t(2)); })))); }); double w_64843 = (13.0 + (6.0 * num(({ const Value t142163[] = {get(i_64836, NM(106), SITE(96369)), Value(e_64841), Value(1.0)}; call(G.hash_226, undefined, t142163, uint32_t(3)); })))); Value q2_64844 = ({ Value t142165 = listed({listed({Value(126.0), Value(86.0), Value(60.0)}), listed({Value(150.0), Value(128.0), Value(104.0)}), listed({Value(104.0), Value(78.0), Value(62.0)}), listed({Value(134.0), Value(142.0), Value(134.0)})}); element(t142165, Jmod(num(({ double t142164 = e_64841; add(Value(t142164), get(i_64836, NM(106), SITE(96370))); })), 4.0)); });
(void)({ const Value t142166 = P14_64839; ({ const Value t142167[] = {Value(a2_64842), Value((-1.0)), Value(w_64843), Value(6.4), Value((w_64843 * 0.36)), q2_64844, listed({Value(84.0), Value(100.0), Value(92.0)}), Value(1.2)}; invoke(t142166, NM(253), SITE(96371), t142167, uint32_t(8)); }); });
(void)({ const Value t142168 = P14_64839; ({ const Value t142169[] = {listed({listed({Value((a2_64842 + (w_64843 * 0.3))), Value(0.0)}), listed({Value((a2_64842 + (w_64843 * 0.3))), Value(6.0)}), listed({Value((a2_64842 + (w_64843 / 2.0))), Value((6.0 + (w_64843 * 0.2)))}), listed({Value((a2_64842 + (w_64843 * 0.7))), Value(6.0)}), listed({Value((a2_64842 + (w_64843 * 0.7))), Value(0.0)})}), ({ const Value t142170 = K_64835; ({ const Value t142171[] = {({ const Value t142172 = K_64835; ({ const Value t142173[] = {({ const Value t142174 = get(K_64835, NM(171), SITE(96372)); ({ const Value t142175[] = {listed({Value(92.0), Value(112.0), Value(120.0)})}; invoke(t142174, NM(267), SITE(96373), t142175, uint32_t(1)); }); }), G.WARM4_394, Value((0.8 * num(({ const Value t142176 = get(K_64835, NM(171), SITE(96374)); ({ const Value t142177[] = {({ const Value t142178[] = {get(i_64836, NM(106), SITE(96375)), Value(e_64841), Value(5.0)}; call(G.hash_226, undefined, t142178, uint32_t(3)); }), ({ const Value t142179[] = {get(i_64836, NM(106), SITE(96376)), Value(e_64841), Value(6.0)}; call(G.hash_226, undefined, t142179, uint32_t(3)); })}; invoke(t142176, NM(269), SITE(96377), t142177, uint32_t(2)); }); }))))}; invoke(t142172, NM(234), SITE(96378), t142173, uint32_t(3)); }); })}; invoke(t142170, NM(233), SITE(96379), t142171, uint32_t(1)); }); })}; invoke(t142168, NM(245), SITE(96380), t142169, uint32_t(2)); }); });
(void)({ const Value t142180 = P14_64839; ({ const Value t142181[] = {Value((a2_64842 + (w_64843 * 0.3))), Value((-3.0)), Value(1.6), Value(2.0), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142180, NM(82), SITE(96381), t142181, uint32_t(5)); }); });
(void)({ const Value t142182 = P14_64839; ({ const Value t142183[] = {Value(((a2_64842 + (w_64843 * 0.3)) - 1.0)), Value((-2.7)), Value(14.0), Value(0.6), listed({Value(150.0), Value(128.0), Value(104.0)})}; invoke(t142182, NM(82), SITE(96382), t142183, uint32_t(5)); }); });
}
} }
(void)({ const Value t142184[] = {K_64835, P14_64839, Value((-60.0)), Value(62.0), Value(5.0), Value((-3.0))}; call(G.mirror_405, undefined, t142184, uint32_t(6)); });
return undefined;
}
// controltower 66784
Value w10483(const Call& c) { Globals& G = *now_; (void)c;     Value K_64898 = c[0]; Value i_64899 = c[1]; Value T4_64900 = c[2]; 
(void)({ const Value t142330[] = {K_64898, i_64899, Value(function(w10484, "", 0, {K_64898, T4_64900, i_64899}, 2))}; call(G.rooted_2051, undefined, t142330, uint32_t(3)); });
(void)({ const Value t142331[] = {K_64898, i_64899, Value(Jmax(53.0, (num(get(i_64899, NM(108), SITE(96451))) - 5.0))), listed({listed({Value((-22.0)), TX(1284), TX(6565)}), listed({Value(4.0), TX(946), TX(7780)})})}; call(G.cars2_2049, undefined, t142331, uint32_t(4)); });
return undefined;
}
// function 66971
Value w10503(const Call& c) { (void)c;   const Value K_65012 = c.fn->held_()[0]; const Value i_65013 = c.fn->held_()[1];  Value X_65020 = c[0]; 
return ({ const Value t142678 = get(K_65012, NM(78), SITE(96632)); ({ const Value t142679[] = {X_65020, Value((num(get(i_65013, NM(108), SITE(96633))) - 1.0))}; invoke(t142678, NM(53), SITE(96634), t142679, uint32_t(2)); }); });
}
// fever 69946
Value w10809(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146549[] = {Value(6.0), G.fever_2129}; call(G.set5_2117, undefined, t146549, uint32_t(2)); });
}
// function 70325
Value w10863(const Call& c) { (void)c;   const Value q2_66875 = c.fn->held_()[0]; const Value K_66874 = c.fn->held_()[1];  Value X12_66879 = c[0]; 
return (less(get(q2_66875, NM(108), SITE(99089)), Value(52.0), 0) ? ({ const Value t146812 = get(K_66874, NM(119), SITE(99084)); ({ const Value t146813[] = {X12_66879}; invoke(t146812, NM(40), SITE(99085), t146813, uint32_t(1)); }); }) : ({ const Value t146814 = get(K_66874, NM(78), SITE(99086)); ({ const Value t146815[] = {X12_66879, get(q2_66875, NM(108), SITE(99087))}; invoke(t146814, NM(53), SITE(99088), t146815, uint32_t(2)); }); }));
}
// whalebones 70749
Value w10932(const Call& c) { Globals& G = *now_; (void)c;     Value K_67215 = c[0]; Value q2_67216 = c[1]; Value T4_67217 = c[2]; 
Value P14_67218 = ({ const Value t147838[] = {K_67215, q2_67216, T4_67217}; call(G.straight2_2161, undefined, t147838, uint32_t(3)); }); Value bone2_67219 = ({ const Value t147839 = T4_67217; ({ const Value t147840[] = {listed({Value(226.0), Value(218.0), Value(200.0)})}; invoke(t147839, NM(161), SITE(99726), t147840, uint32_t(1)); }); }); Value dark5_67220 = ({ const Value t147841 = T4_67217; ({ const Value t147842[] = {listed({Value(178.0), Value(168.0), Value(148.0)})}; invoke(t147841, NM(161), SITE(99727), t147842, uint32_t(1)); }); });
{ double e_67233 = 0.0;
for (; (e_67233 < 5.0); (e_67233 = (e_67233 + 1.0))) {
(void)({ const Value t147844 = P14_67218; ({ const Value t147845[] = {f10933(listed({listed({Value(((-3.0) - (e_67233 * 0.4))), Value(0.0)}), listed({Value(((-3.0) - (e_67233 * 0.4))), Value((0.32 - (0.03 * e_67233))), Value(((-2.82) - (e_67233 * 0.4))), Value((0.32 - (0.03 * e_67233)))}), listed({Value(((-2.64) - (e_67233 * 0.4))), Value((0.32 - (0.03 * e_67233))), Value(((-2.64) - (e_67233 * 0.4))), Value(0.0)})})), (truthy(double(i32(e_67233) & i32(1.0))) ? dark5_67220 : bone2_67219)}; invoke(t147844, NM(245), SITE(99728), t147845, uint32_t(2)); }); });
} }
{ double e_67234 = 0.0;
for (; (e_67234 < 6.0); (e_67234 = (e_67234 + 1.0))) {
{
double a2_67235 = ((-2.3) + (e_67234 * 0.52)); double h4_67236 = ({ double t147847 = (2.2 - (0.17 * std::fabs((e_67234 - 2.0)))); (t147847 + (0.1 * std::sin((e_67234 * 5.0)))); });
(void)({ const Value t147848 = P14_67218; ({ const Value t147849[] = {f10933(listed({listed({Value(a2_67235), Value(0.0)}), listed({Value((a2_67235 - 0.12)), Value((h4_67236 * 0.72)), Value((a2_67235 + 0.42)), Value((h4_67236 * 0.95))}), listed({Value((a2_67235 + 0.62)), Value((h4_67236 * 1.03)), Value((a2_67235 + 1.0)), Value((h4_67236 * 1.02))}), listed({Value((a2_67235 + 0.66)), Value((h4_67236 * 0.96)), Value((a2_67235 + 0.5)), Value((h4_67236 * 0.86))}), listed({Value((a2_67235 + 0.12)), Value((h4_67236 * 0.62)), Value((a2_67235 + 0.17)), Value(0.0)})})), bone2_67219}; invoke(t147848, NM(245), SITE(99729), t147849, uint32_t(2)); }); });
}
} }
(void)({ const Value t147850 = P14_67218; ({ const Value t147851[] = {f10933(listed({listed({Value(1.6), Value(0.0)}), listed({Value(1.5), Value(0.6), Value(2.1), Value(0.78)}), listed({Value(2.7), Value(0.84), Value(3.4), Value(0.42)}), listed({Value(4.3), Value(0.22), Value(5.2), Value(0.06)}), listed({Value(5.2), Value(0.0), Value(5.1), Value(0.0)})})), bone2_67219}; invoke(t147850, NM(245), SITE(99730), t147851, uint32_t(2)); }); });
(void)({ const Value t147852 = P14_67218; ({ const Value t147853[] = {f10933(listed({listed({Value(2.1), Value(0.5)}), listed({Value(2.22), Value(0.64), Value(2.38), Value(0.5)}), listed({Value(2.24), Value(0.38), Value(2.1), Value(0.5)})})), dark5_67220}; invoke(t147852, NM(245), SITE(99731), t147853, uint32_t(2)); }); });
return undefined;
}
// herd 71018
Value f10963(Value l_67402, Value T4_67397, Value K_67395, Value i_67396) { 
return ({ const Value t148276 = l_67402; ({ const Value t148277[] = {Value(function(w10964, "", 2, {T4_67397, K_67395, i_67396}, 2))}; invoke(t148276, NM(21), SITE(100023), t148277, uint32_t(1)); }); });
}
// taxirank 71448
Value w11006(const Call& c) { Globals& G = *now_; (void)c;     Value K_67657 = c[0]; Value i_67658 = c[1]; Value T4_67659 = c[2]; 
if (!truthy(({ const Value t149185[] = {K_67657, i_67658, Value((-30.0)), Value(30.0)}; call(G.wide2_2182, undefined, t149185, uint32_t(4)); }))) {
return undefined;
}
Value P14_67660 = ({ const Value t149186[] = {K_67657, i_67658, T4_67659}; call(G.at5_2181, undefined, t149186, uint32_t(3)); }); Value n3_67661 = ({ const Value t149187[] = {K_67657, get(i_67658, NM(106), SITE(100696))}; call(G.lamp4_2145, undefined, t149187, uint32_t(2)); });
{ double e_67662 = 0.0;
for (; (e_67662 < 7.0); (e_67662 = (e_67662 + 1.0))) {
(void)({ const Value t149189 = K_67657; ({ const Value t149190[] = {made(SHAPE(1750), {TX(1051), Value(({ double t149192 = ({ double t149191 = (num(get(i_67658, NM(77), SITE(100697))) - 21.0); (t149191 + (e_67662 * 6.4)); }); (t149192 + double(i32(e_67662) & i32(1.0))); })), Value(((Jmod(e_67662, 3.0) == 1.0) ? (-1.0) : 1.0)), Value(0.0), Value(4.9), ({ Value t149195 = listed({TX(7746), TX(7746), TX(8004), TX(8005)}); element(t149195, double(i32((num(({ const Value t149193 = T4_67659; ({ const Value t149194[] = {Value(e_67662)}; invoke(t149193, NM(126), SITE(100698), t149194, uint32_t(1)); }); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true), (less(({ const Value t149196 = T4_67659; ({ const Value t149197[] = {Value((e_67662 + 10.0))}; invoke(t149196, NM(126), SITE(100699), t149197, uint32_t(1)); }); }), Value(0.6), 0) ? TX(7979) : null)}), ({ Value t149198 = add(get(i_67658, NM(108), SITE(100700)), Value(1.0)); add(t149198, Value((Jmod(e_67662, 2.0) * 3.0))); }), get(get(K_67657, NM(119), SITE(100701)), NM(40), SITE(100702))}; invoke(t149189, NM(1476), SITE(100703), t149190, uint32_t(3)); }); });
} }
(void)({ const Value t149199 = P14_67660; ({ const Value t149200[] = {({ const Value t149201 = listed({Value((-24.0)), Value((-12.0)), Value(0.0), Value(12.0), Value(24.0)}); ({ const Value t149202[] = {Value(function(w11007, "", 1, {}, 2))}; invoke(t149201, NM(16), SITE(100704), t149202, uint32_t(1)); }); }), ({ const Value t149203 = T4_67659; ({ const Value t149204[] = {listed({Value(110.0), Value(124.0), Value(130.0)})}; invoke(t149203, NM(240), SITE(100705), t149204, uint32_t(1)); }); }), Value(Jmax(1.4, (0.2 * num(get(P14_67660, NM(235), SITE(100706))))))}; invoke(t149199, NM(246), SITE(100707), t149200, uint32_t(3)); }); });
(void)({ const Value t149205 = P14_67660; ({ const Value t149206[] = {listed({listed({Value((-26.0)), Value(4.3)}), listed({Value((-25.0)), Value(5.3)}), listed({Value(25.0), Value(5.3)}), listed({Value(26.0), Value(4.3)})}), ({ const Value t149207 = T4_67659; ({ const Value t149208[] = {listed({Value(172.0), Value(80.0), Value(60.0)})}; invoke(t149207, NM(240), SITE(100708), t149208, uint32_t(1)); }); })}; invoke(t149205, NM(245), SITE(100709), t149206, uint32_t(2)); }); });
if (less(n3_67661, Value(0.01), 1)) {
for (Walk t149209(listed({Value((-18.0)), Value((-6.0)), Value(6.0), Value(18.0)})); t149209.next();) { Value a2_67664 = t149209.now();
(void)({ const Value t149210[] = {K_67657, ({ const Value t149211 = P14_67660; ({ const Value t149212[] = {a2_67664}; invoke(t149211, NM(83), SITE(100710), t149212, uint32_t(1)); }); }), ({ const Value t149213 = P14_67660; ({ const Value t149214[] = {Value(4.1)}; invoke(t149213, NM(241), SITE(100711), t149214, uint32_t(1)); }); }), Value((4.0 * num(get(P14_67660, NM(235), SITE(100712))))), G.WARM10_2150, Value((0.4 * num(n3_67661)))}; call(G.glow_1893, undefined, t149210, uint32_t(6)); });
}
}
(void)({ const Value t149215 = P14_67660; ({ const Value t149216[] = {TX(8006), Value(0.0), Value(4.5), Value(0.66), ({ const Value t149217 = K_67657; ({ const Value t149218[] = {G.WHITE10_2149, Value(0.9)}; invoke(t149217, NM(233), SITE(100713), t149218, uint32_t(2)); }); })}; invoke(t149215, NM(37), SITE(100714), t149216, uint32_t(5)); }); });
{ double j_67665 = 0.0;
for (; (j_67665 < 9.0); (j_67665 = (j_67665 + 1.0))) {
(void)({ const Value t149220 = K_67657; ({ const Value t149221[] = {Value(({ double t149225 = ({ double t149222 = (num(get(i_67658, NM(77), SITE(100715))) - 22.0); (t149222 + (j_67665 * 5.2)); }); (t149225 + (num(({ const Value t149223 = T4_67659; ({ const Value t149224[] = {Value((30.0 + j_67665))}; invoke(t149223, NM(126), SITE(100716), t149224, uint32_t(1)); }); })) * 2.0)); })), Value((num(get(i_67658, NM(108), SITE(100717))) - 1.0)), ({ Obj* t149226 = object(4); copyInto(t149226, ({ const Value t149227 = K_67657; ({ const Value t149228[] = {Value(Jmod(num(({ Value t149229 = get(i_67658, NM(106), SITE(100718)); add(t149229, Value(j_67665)); })), 97.0))}; invoke(t149227, NM(353), SITE(100719), t149228, uint32_t(1)); }); })); t149226->put(NM(113), ({ Value t149230 = listed({TX(61), TX(959), TX(59), TX(61), TX(866)}); element(t149230, Jmod(j_67665, 5.0)); })); t149226->put(NM(57), ((Jmod(j_67665, 4.0) == 3.0) ? TX(72) : ({ 0.0; undefined; }))); t149226->put(NM(114), Value((truthy(double(i32(j_67665) & i32(1.0))) ? (-1.0) : 1.0))); Value{t149226}; })}; invoke(t149220, NM(125), SITE(100720), t149221, uint32_t(3)); }); });
} }
return undefined;
}
// function 71493
Value w11011(const Call& c) { (void)c;   const double x_67690 = num(c.fn->held_()[0]); const double w_67692 = num(c.fn->held_()[1]); const double h4_67691 = num(c.fn->held_()[2]);  Value u_67693 = c[0]; 
return listed({listed({Value((x_67690 - (w_67692 * 0.84))), Value((h4_67691 * num(u_67693)))}), listed({Value((x_67690 + (w_67692 * 0.74))), Value((h4_67691 * (num(u_67693) - 0.02)))})});
}
// onStreet 72112
Value w11042(const Call& c) { (void)c;     Value g_67865 = c[0]; Value t149836 = c[1]; if (t149836.undef()) t149836 = Value(12.0); Value w_67866 = t149836; Value t149837 = c[2]; if (t149837.undef()) t149837 = Value(false); Value always_67867 = t149837; Value t149838 = c[3]; if (t149838.undef()) t149838 = null; Value heap5_67868 = t149838; 
return Value(function(w11043, "", 3, {heap5_67868, w_67866, g_67865, always_67867}, 2));
}
// function 72146
Value w11063(const Call& c) { Globals& G = *now_; (void)c;   const Value paint4_67921 = c.fn->held_()[0];  Value k_67923 = c[0]; Value P14_67924 = c[1]; 
return ({ const Value t149922[] = {({ const Value t149923[] = {k_67923}; call(G.onPavement_2207, undefined, t149923, uint32_t(1)); }), P14_67924}; call(paint4_67921, undefined, t149922, uint32_t(2)); });
}
// pot 72495
Value f11106(double x_68052, double y_68053, double w_68054, Value q2_68055, Value P14_68048, Value mat5_68049) { 
return ({ const Value t150367 = P14_68048; ({ const Value t150368[] = {listed({listed({Value((x_68052 - (w_68054 * 0.24))), Value(y_68053)}), listed({Value((x_68052 - (w_68054 * 0.5))), Value((y_68053 + (w_68054 * 0.36)))}), listed({Value((x_68052 - (w_68054 * 0.36))), Value((y_68053 + (w_68054 * 0.74)))}), listed({Value((x_68052 - (w_68054 * 0.2))), Value((y_68053 + (w_68054 * 0.84)))}), listed({Value((x_68052 - (w_68054 * 0.27))), Value((y_68053 + (w_68054 * 0.95)))}), listed({Value((x_68052 + (w_68054 * 0.27))), Value((y_68053 + (w_68054 * 0.95)))}), listed({Value((x_68052 + (w_68054 * 0.2))), Value((y_68053 + (w_68054 * 0.84)))}), listed({Value((x_68052 + (w_68054 * 0.36))), Value((y_68053 + (w_68054 * 0.74)))}), listed({Value((x_68052 + (w_68054 * 0.5))), Value((y_68053 + (w_68054 * 0.36)))}), listed({Value((x_68052 + (w_68054 * 0.24))), Value(y_68053)})}), ({ const Value t150369[] = {q2_68055}; call(mat5_68049, undefined, t150369, uint32_t(1)); })}; invoke(t150367, NM(245), SITE(101422), t150368, uint32_t(2)); }); });
}
// blob2 72938
Value w11165(const Call& c) { Globals& G = *now_; (void)c;     Value s2_68280 = c[0]; Value x_68281 = c[1]; Value y_68282 = c[2]; Value rx_68283 = c[3]; Value ry_68284 = c[4]; Value n3_68285 = c[5]; Value t150912 = c[6]; if (t150912.undef()) t150912 = Value(0.16); Value rough_68286 = t150912; 
Value l_68287 = Value(array());
if (!truthy(G.FINE2_2253)) {
(void)(n3_68285 = Value(Jmax(5.0, std::ceil((num(n3_68285) * 0.6)))));
} else {
if (((less(rx_68283, Value(1.0), 1) && less(rough_68286, Value(0.28), 3)) && less(n3_68285, Value(20.0), 0))) {
{
(void)(n3_68285 = Value(((num(n3_68285) * 2.0) + 1.0)));
(void)(rough_68286 = Value((num(rough_68286) * 0.62)));
}
}
}
{ double e_68288 = 0.0;
for (; ({ double t150914 = e_68288; less(Value(t150914), n3_68285, 0); }); (e_68288 = (e_68288 + 1.0))) {
{
double a2_68289 = ({ double t150916 = ({ double t150915 = e_68288; (t150915 / num(n3_68285)); }); (t150916 * G.TAU39_2230); }); double k_68290 = ({ double t150919 = (1.0 + (({ Value t150918 = rough_68286; (num(t150918) * (num(({ const Value t150917[] = {s2_68280, Value(e_68288), n3_68285}; call(G.hash_226, undefined, t150917, uint32_t(3)); })) - 0.5)); }) * 2.0)); (t150919 - (truthy(double(i32(e_68288) & i32(1.0))) ? (num(rough_68286) * 0.5) : 0.0)); });
(void)({ const Value t150920 = l_68287; ({ const Value t150921[] = {listed({add(x_68281, Value(((std::cos(a2_68289) * num(rx_68283)) * k_68290))), Value(Jmax(0.01, num(add(y_68282, Value(((std::sin(a2_68289) * num(ry_68284)) * k_68290))))))})}; invoke(t150920, NM(2), SITE(101746), t150921, uint32_t(1)); }); });
}
} }
return l_68287;
}
// cone4 73727
Value w11193(const Call& c) { (void)c;     Value K_68414 = c[0]; Value x_68415 = c[1]; Value y_68416 = c[2]; Value m3_68417 = c[3]; Value t151160 = c[4]; if (t151160.undef()) t151160 = Value(1.74); Value up6_68418 = t151160; Value t151161 = c[5]; if (t151161.undef()) t151161 = Value(0.27); Value w_68419 = t151161; Value t151162 = c[6]; if (t151162.undef()) t151162 = Value(53.0); Value z_68420 = t151162; 
if (less(m3_68417, Value(2.6), 0)) {
return undefined;
}
const Value t151163 = K_68414; needObject(t151163); Value c2_68421 = get(t151163, NM(128), SITE(101838));
(void)({ const Value t151164 = c2_68421; invoke(t151164, NM(159), SITE(101839), nullptr, uint32_t(0)); });
(void)({ const Value t151165 = c2_68421; ({ const Value t151166[] = {Value((num(x_68415) - (num(w_68419) * num(m3_68417)))), Value((num(y_68416) - ((num(up6_68418) - 0.1) * num(m3_68417))))}; invoke(t151165, NM(166), SITE(101840), t151166, uint32_t(2)); }); });
(void)({ const Value t151167 = c2_68421; ({ const Value t151168[] = {add(x_68415, Value((0.02 * num(m3_68417)))), Value((num(y_68416) - (num(add(up6_68418, Value(0.13))) * num(m3_68417))))}; invoke(t151167, NM(165), SITE(101841), t151168, uint32_t(2)); }); });
(void)({ const Value t151169 = c2_68421; ({ const Value t151170[] = {add(x_68415, Value((num(add(w_68419, Value(0.03))) * num(m3_68417)))), Value((num(y_68416) - ((num(up6_68418) - 0.1) * num(m3_68417))))}; invoke(t151169, NM(165), SITE(101842), t151170, uint32_t(2)); }); });
(void)({ const Value t151171 = c2_68421; ({ const Value t151172[] = {x_68415, Value((num(y_68416) - ((num(up6_68418) - 0.15) * num(m3_68417)))), Value((num(x_68415) - (num(w_68419) * num(m3_68417)))), Value((num(y_68416) - ((num(up6_68418) - 0.1) * num(m3_68417))))}; invoke(t151171, NM(212), SITE(101843), t151172, uint32_t(4)); }); });
(void)({ const Value t151181 = ({ const Value t151173 = K_68414; ({ const Value t151174[] = {({ const Value t151175 = K_68414; ({ const Value t151176[] = {({ const Value t151177 = K_68414; ({ const Value t151178[] = {z_68420, ({ const Value t151179 = get(K_68414, NM(171), SITE(101844)); ({ const Value t151180[] = {listed({Value(222.0), Value(202.0), Value(152.0)})}; invoke(t151179, NM(267), SITE(101845), t151180, uint32_t(1)); }); })}; invoke(t151177, NM(284), SITE(101846), t151178, uint32_t(2)); }); }), get(get(K_68414, NM(171), SITE(101847)), NM(78), SITE(101848)), Value((0.3 * num(get(get(K_68414, NM(171), SITE(101849)), NM(203), SITE(101850)))))}; invoke(t151175, NM(234), SITE(101851), t151176, uint32_t(3)); }); })}; invoke(t151173, NM(233), SITE(101852), t151174, uint32_t(1)); }); }); set(c2_68421, NM(25), t151181, SITE(101853)); t151181; });
(void)({ const Value t151182 = c2_68421; invoke(t151182, NM(161), SITE(101854), nullptr, uint32_t(0)); });
(void)({ const Value t151185 = ({ const Value t151183 = K_68414; ({ const Value t151184[] = {get(K_68414, NM(48), SITE(101855)), Value(0.6)}; invoke(t151183, NM(233), SITE(101856), t151184, uint32_t(2)); }); }); set(c2_68421, NM(158), t151185, SITE(101857)); t151185; });
(void)({ const double t151186 = 0.7; set(c2_68421, NM(162), Value(t151186), SITE(101858)); t151186; });
(void)({ const Value t151187 = c2_68421; invoke(t151187, NM(163), SITE(101859), nullptr, uint32_t(0)); });
return undefined;
}
// tiger 74895
Value w11283(const Call& c) { Globals& G = *now_; (void)c;     Value K_69288 = c[0]; Value q2_69289 = c[1]; Value T4_69290 = c[2]; 
const Value t153772 = K_69288; needObject(t153772); Value c2_69291 = get(t153772, NM(128), SITE(103592)); Value css12_69292 = get(t153772, NM(233), SITE(103593)); Value L3_69293 = get(t153772, NM(171), SITE(103594)); double a2_69294 = ({ double t153775 = ((std::fabs(({ Value t153773 = get(K_69288, NM(77), SITE(103595)); (num(t153773) - num(get(q2_69289, NM(77), SITE(103596)))); })) < 46.0) ? 0.95 : 0.4); (t153775 * num(({ const Value t153774[] = {get(L3_69293, NM(203), SITE(103597)), Value(0.3), Value(0.9)}; call(G.ease_225, undefined, t153774, uint32_t(3)); }))); }); double y_69295 = ({ Value t153776 = get(T4_69290, NM(8), SITE(103598)); (num(t153776) - (0.75 * num(get(T4_69290, NM(235), SITE(103599))))); });
if ((less(get(L3_69293, NM(203), SITE(103600)), Value(0.3), 0) || (Jmod(num(get(K_69288, NM(123), SITE(103601))), 5.0) < 0.16))) {
return undefined;
}
(void)({ const Value t153777[] = {K_69288, get(T4_69290, NM(7), SITE(103602)), Value(y_69295), Value(7.0), listed({Value(190.0), Value(255.0), Value(150.0)}), Value((0.25 * a2_69294))}; call(G.glow2_2242, undefined, t153777, uint32_t(6)); });
(void)({ const Value t153779 = ({ const Value t153778[] = {listed({Value(210.0), Value(255.0), Value(160.0)}), Value(a2_69294)}; call(css12_69292, undefined, t153778, uint32_t(2)); }); set(c2_69291, NM(25), t153779, SITE(103603)); t153779; });
for (Walk t153780(listed({Value((-1.0)), Value(1.0)})); t153780.next();) { Value d_69296 = t153780.now();
{
(void)({ const Value t153781 = c2_69291; invoke(t153781, NM(159), SITE(103604), nullptr, uint32_t(0)); });
(void)({ const Value t153782 = c2_69291; ({ const Value t153783[] = {({ Value t153785 = get(T4_69290, NM(7), SITE(103605)); add(t153785, Value(({ double t153784 = (num(d_69296) * 0.14); (t153784 * num(get(T4_69290, NM(235), SITE(103606)))); }))); }), Value(y_69295), Value(1.5), Value(1.1), Value(0.0), Value(0.0), Value(G.TAU39_2230)}; invoke(t153782, NM(160), SITE(103607), t153783, uint32_t(7)); }); });
(void)({ const Value t153786 = c2_69291; invoke(t153786, NM(161), SITE(103608), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t153788 = ({ const Value t153787[] = {K_69288, get(T4_69290, NM(7), SITE(103609)), get(T4_69290, NM(8), SITE(103610)), get(T4_69290, NM(235), SITE(103611)), get(T4_69290, NM(239), SITE(103612))}; call(G.pen5_2241, undefined, t153787, uint32_t(5)); }); ({ const Value t153789[] = {listed({listed({Value((-0.32)), Value(0.5)}), listed({Value((-0.36)), Value(1.0), Value((-0.24)), Value(1.02)}), listed({Value((-0.2)), Value(0.94), Value(0.0), Value(0.96)}), listed({Value(0.2), Value(0.94), Value(0.24), Value(1.02)}), listed({Value(0.36), Value(1.0), Value(0.32), Value(0.5)})}), null, ({ const Value t153790[] = {get(K_69288, NM(48), SITE(103613)), Value(0.3)}; call(css12_69292, undefined, t153790, uint32_t(2)); })}; invoke(t153788, NM(481), SITE(103614), t153789, uint32_t(3)); }); });
return undefined;
}
// hotsprings 77869
Value w11466(const Call& c) { Globals& G = *now_; (void)c;     Value K_70615 = c[0]; Value i_70616 = c[1]; Value T4_70617 = c[2]; 
Value P14_70618 = ({ const Value t157456[] = {K_70615, T4_70617, Value(1.0), Value(2.0)}; call(G.P02_2350, undefined, t157456, uint32_t(4)); }); const Value t157457 = K_70615; needObject(t157457); Value c2_70619 = get(t157457, NM(128), SITE(105819)); Value L3_70620 = get(t157457, NM(171), SITE(105820)); Value time_70621 = get(t157457, NM(123), SITE(105821)); const Value t157458 = T4_70617; needObject(t157458); Value r_70622 = get(t157458, NM(126), SITE(105822));
(void)({ const Value t157459 = P14_70618; ({ const Value t157460[] = {listed({listed({Value((-34.0)), Value(0.0)}), listed({Value((-24.0)), Value(0.9)}), listed({Value((-8.0)), Value(1.3)}), listed({Value(10.0), Value(1.1)}), listed({Value(26.0), Value(0.8)}), listed({Value(36.0), Value(0.0)})}), ({ const Value t157461 = T4_70617; ({ const Value t157462[] = {listed({Value(216.0), Value(206.0), Value(182.0)})}; invoke(t157461, NM(240), SITE(105823), t157462, uint32_t(1)); }); })}; invoke(t157459, NM(245), SITE(105824), t157460, uint32_t(2)); }); });
{ double e_70623 = 0.0;
for (; (e_70623 < 5.0); (e_70623 = (e_70623 + 1.0))) {
(void)({ const Value t157464 = P14_70618; ({ const Value t157465[] = {listed({listed({Value(((-26.0) + (e_70623 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70623 * 12.0))), Value(1.0), Value(((-18.0) + (e_70623 * 12.0))), Value(0.5)}), listed({Value(((-22.0) + (e_70623 * 12.0))), Value(0.3), Value(((-26.0) + (e_70623 * 12.0))), Value(0.5)})}), ({ const Value t157466 = K_70615; ({ const Value t157467[] = {({ const Value t157468 = K_70615; ({ const Value t157469[] = {get(L3_70620, NM(274), SITE(105825)), ({ const Value t157470 = L3_70620; ({ const Value t157471[] = {listed({Value(96.0), Value(156.0), Value(160.0)})}; invoke(t157470, NM(267), SITE(105826), t157471, uint32_t(1)); }); }), Value(0.6)}; invoke(t157468, NM(234), SITE(105827), t157469, uint32_t(3)); }); })}; invoke(t157466, NM(233), SITE(105828), t157467, uint32_t(1)); }); })}; invoke(t157464, NM(481), SITE(105829), t157465, uint32_t(2)); }); });
} }
{ double j_70624 = 0.0;
for (; (j_70624 < 3.0); (j_70624 = (j_70624 + 1.0))) {
{
double x_70625 = ({ double t157474 = ((-20.0) + (j_70624 * 19.0)); (t157474 + (5.0 * num(({ const Value t157473[] = {Value(j_70624)}; call(r_70622, undefined, t157473, uint32_t(1)); })))); }); double p_70626 = (0.55 + (0.45 * std::sin(({ double t157475 = (num(time_70621) * (0.5 + (0.1 * j_70624))); (t157475 + (j_70624 * 2.0)); })))); double h4_70627 = ((2.4 + (3.4 * num(({ const Value t157476[] = {Value((j_70624 + 5.0))}; call(r_70622, undefined, t157476, uint32_t(1)); })))) * (0.5 + p_70626));
{ double e_70628 = 0.0;
for (; (e_70628 < 7.0); (e_70628 = (e_70628 + 1.0))) {
(void)({ const Value t157478 = P14_70618; ({ const Value t157479[] = {listed({listed({listed({Value(x_70625), Value(1.0)}), listed({Value((x_70625 + ((e_70628 - 3.0) * 0.22))), Value((h4_70627 * (1.0 - (std::fabs((e_70628 - 3.0)) * 0.13))))}), listed({Value((x_70625 + ((e_70628 - 3.0) * 0.42))), Value((h4_70627 * 0.5))})})}), ({ const Value t157480 = K_70615; ({ const Value t157481[] = {G.WHITE14_2345, Value(((0.5 * num(get(L3_70620, NM(263), SITE(105830)))) + 0.16))}; invoke(t157480, NM(233), SITE(105831), t157481, uint32_t(2)); }); }), Value(1.1)}; invoke(t157478, NM(246), SITE(105832), t157479, uint32_t(3)); }); });
} }
{ double e_70629 = 0.0;
for (; (e_70629 < 8.0); (e_70629 = (e_70629 + 1.0))) {
{
Value u_70630 = ({ double t157483 = e_70629; f58(time_70621, 0.11, t157483, Value(8.0), Value((j_70624 * 0.2))); });
(void)({ Value t157493 = ({ const Value t157484 = P14_70618; ({ const Value t157485[] = {Value((x_70625 + ((11.0 * num(u_70630)) * num(u_70630))))}; invoke(t157484, NM(83), SITE(105833), t157485, uint32_t(1)); }); }); Value t157494 = ({ const Value t157486 = P14_70618; ({ const Value t157487[] = {Value(((h4_70627 * 0.7) + (13.0 * num(u_70630))))}; invoke(t157486, NM(241), SITE(105834), t157487, uint32_t(1)); }); }); double t157495 = ({ double t157488 = (1.0 + (4.6 * num(u_70630))); (t157488 * num(get(T4_70617, NM(235), SITE(105835)))); }); Value t157496 = ({ const Value t157489 = K_70615; ({ const Value t157490[] = {get(L3_70620, NM(274), SITE(105836)), G.WHITE14_2345, Value((0.3 + (0.4 * num(get(L3_70620, NM(263), SITE(105837))))))}; invoke(t157489, NM(234), SITE(105838), t157490, uint32_t(3)); }); }); double t157497 = ({ double t157492 = (0.6 * (1.0 - num(u_70630))); (t157492 * num(({ const Value t157491[] = {u_70630, Value(0.0), Value(0.08)}; call(G.ease_225, undefined, t157491, uint32_t(3)); }))); }); f66(c2_70619, t157493, t157494, t157495, t157496, Value(t157497), Value(e_70629)); });
}
} }
}
} }
if ((less(({ const Value t157498[] = {K_70615, get(i_70616, NM(106), SITE(105839))}; call(G.day10_2144, undefined, t157498, uint32_t(2)); }), Value(0.4), 1) && less(get(T4_70617, NM(235), SITE(105840)), Value(2.0), 1))) {
{
(void)({ const Value t157499 = K_70615; ({ const Value t157500[] = {Value((num(get(i_70616, NM(77), SITE(105841))) - 29.0)), Value((num(get(i_70616, NM(108), SITE(105842))) - 1.5)), ({ Obj* t157501 = object(3); copyInto(t157501, ({ const Value t157502 = K_70615; ({ const Value t157503[] = {get(i_70616, NM(106), SITE(105843))}; invoke(t157502, NM(353), SITE(105844), t157503, uint32_t(1)); }); })); t157501->put(NM(57), TX(624)); t157501->put(NM(114), Value(1.0)); Value{t157501}; })}; invoke(t157499, NM(125), SITE(105845), t157500, uint32_t(3)); }); });
(void)({ const Value t157504 = K_70615; ({ const Value t157505[] = {Value((num(get(i_70616, NM(77), SITE(105846))) - 30.6)), Value((num(get(i_70616, NM(108), SITE(105847))) - 1.5)), ({ Obj* t157506 = object(2); copyInto(t157506, ({ const Value t157507 = K_70615; ({ const Value t157508[] = {add(get(i_70616, NM(106), SITE(105848)), Value(3.0))}; invoke(t157507, NM(353), SITE(105849), t157508, uint32_t(1)); }); })); t157506->put(NM(114), Value(1.0)); Value{t157506}; })}; invoke(t157504, NM(125), SITE(105850), t157505, uint32_t(3)); }); });
}
}
return undefined;
}
// function 78129
Value w11491(const Call& c) { (void)c;   const Value K_70808 = c.fn->held_()[0]; const Value i_70809 = c.fn->held_()[1];   
{ double e_70821 = 0.0;
for (; (e_70821 < 3.0); (e_70821 = (e_70821 + 1.0))) {
(void)({ const Value t158125 = K_70808; ({ const Value t158126[] = {Value(({ double t158127 = (num(get(i_70809, NM(77), SITE(106168))) - 8.0); (t158127 + (e_70821 * 1.6)); })), Value((num(get(i_70809, NM(108), SITE(106169))) - 1.6)), ({ Obj* t158128 = object(3); copyInto(t158128, ({ const Value t158129 = K_70808; ({ const Value t158130[] = {({ Value t158131 = get(i_70809, NM(106), SITE(106170)); add(t158131, Value(e_70821)); })}; invoke(t158129, NM(353), SITE(106171), t158130, uint32_t(1)); }); })); t158128->put(NM(113), ((e_70821 == 1.0) ? TX(625) : TX(61))); t158128->put(NM(114), Value((truthy(double(i32(e_70821) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t158128}; })}; invoke(t158125, NM(125), SITE(106172), t158126, uint32_t(3)); }); });
} }
return undefined;
}
// species 79700
Value w11606(const Call& c) { (void)c;     Value r_71349 = c[0]; 
return (less(r_71349, Value(0.34), 0) ? listed({TX(2037), Value(3.0), Value(6.0)}) : (less(r_71349, Value(0.48), 0) ? listed({TX(73), Value(5.0), Value(9.0)}) : (less(r_71349, Value(0.62), 0) ? listed({TX(7991), Value(5.0), Value(9.0)}) : (less(r_71349, Value(0.7), 0) ? listed({TX(8103), Value(7.0), Value(12.0)}) : (less(r_71349, Value(0.92), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(1810), Value(0.8), Value(1.8)}))))));
}
// poultry 80154
Value w11645(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71453 = c[0]; 
const Value t159741 = S37_71453; needObject(t159741); Value P14_71454 = get(t159741, NM(633), SITE(107147)); Value mat5_71455 = get(t159741, NM(240), SITE(107148)); Value K_71456 = get(t159741, NM(988), SITE(107149)); Value cane2_71457 = ({ const Value t159742[] = {listed({Value(196.0), Value(160.0), Value(104.0)})}; call(mat5_71455, undefined, t159742, uint32_t(1)); });
(void)({ const Value t159743 = S37_71453; ({ const Value t159744[] = {Value(function(w11646, "", 0, {P14_71454, K_71456, S37_71453, cane2_71457, mat5_71455}, 2))}; invoke(t159743, NM(1034), SITE(107150), t159744, uint32_t(1)); }); });
if (less(({ const Value t159745 = S37_71453; ({ const Value t159746[] = {Value(3.0)}; invoke(t159745, NM(126), SITE(107151), t159746, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t159747[] = {S37_71453, Value(0.0), ({ const Value t159748 = S37_71453; ({ const Value t159749[] = {G.CLOTHS_2204, Value(2.0)}; invoke(t159748, NM(919), SITE(107152), t159749, uint32_t(2)); }); })}; call(G.sunshade_6264, undefined, t159747, uint32_t(3)); });
}
(void)({ const Value t159750[] = {S37_71453, listed({Value((-2.7))})}; call(G.buyers2_2419, undefined, t159750, uint32_t(2)); });
return undefined;
}
// function 80345
Value w11674(const Call& c) { (void)c;     Value __71558 = c[0]; Value e_71559 = c[1]; 
return listed({Value(((-30.0) + (num(e_71559) * 6.0))), Value(6.8)});
}
// ground 80885
Value w11717(const Call& c) { Globals& G = *now_; (void)c;     Value d_71714 = c[0]; 
return ({ const Value t160278[] = {d_71714}; call(G.rice_2248, undefined, t160278, uint32_t(1)); });
}
// seaoats 81480
Value w11754(const Call& c) { Globals& G = *now_; (void)c;     Value s2_71874 = c[0]; 
Value m3_71875 = Value(array());
{ double i_71876 = 0.0;
for (; (i_71876 < 9.0); (i_71876 = (i_71876 + 1.0))) {
{
double a2_71877 = ({ double t160524 = ((-0.6) + ((1.2 * i_71876) / 8.0)); (t160524 + (0.1 * (num(({ const Value t160523[] = {s2_71874, Value(i_71876)}; call(G.hash_226, undefined, t160523, uint32_t(2)); })) - 0.5))); }); double L3_71878 = (0.5 + (0.2 * num(({ const Value t160525[] = {s2_71874, Value(i_71876), Value(2.0)}; call(G.hash_226, undefined, t160525, uint32_t(3)); })))); double x_71879 = (std::sin(a2_71877) * L3_71878); double y_71880 = (std::cos(a2_71877) * L3_71878);
(void)({ const Value t160526 = m3_71875; ({ const Value t160527[] = {listed({listed({Value(((a2_71877 * 0.08) - 0.008)), Value(0.0)}), listed({Value(((x_71879 * 0.55) - 0.006)), Value((y_71880 * 0.7))}), listed({Value((x_71879 * 1.3)), Value((y_71880 * 0.86))}), listed({Value(((x_71879 * 0.55) + 0.01)), Value((y_71880 * 0.68))}), listed({Value(((a2_71877 * 0.08) + 0.009)), Value(0.0)})})}; invoke(t160526, NM(2), SITE(107582), t160527, uint32_t(1)); }); });
if (truthy(Jmod(i_71876, 2.0))) {
{
double h4_71881 = (0.78 + (0.2 * num(({ const Value t160528[] = {s2_71874, Value(i_71876), Value(4.0)}; call(G.hash_226, undefined, t160528, uint32_t(3)); })))); double q2_71882 = (a2_71877 * 0.5);
(void)({ const Value t160529 = m3_71875; ({ const Value t160530[] = {({ const Value t160531[] = {Value((a2_71877 * 0.05)), Value(0.0), Value((q2_71882 * 0.9)), Value(h4_71881), Value(0.004)}; call(G.stick3_2252, undefined, t160531, uint32_t(5)); }), ({ const Value t160532[] = {Value(({ double t160533 = (num(s2_71874) * 3.0); (t160533 + i_71876); })), Value(((q2_71882 * 0.9) + 0.05)), Value((h4_71881 - 0.03)), Value(0.028), Value(0.075), Value(8.0), Value(0.4)}; call(G.blob2_2255, undefined, t160532, uint32_t(7)); })}; invoke(t160529, NM(2), SITE(107583), t160530, uint32_t(2)); }); });
}
}
}
} }
return ({ const Value t160534[] = {m3_71875}; call(G.many3_2251, undefined, t160534, uint32_t(1)); });
}
// cathedral 84730
Value w11991(const Call& c) { Globals& G = *now_; (void)c;     Value K_73460 = c[0]; Value i_73461 = c[1]; Value T4_73462 = c[2]; 
Value P14_73463 = ({ const Value t165307[] = {K_73460, i_73461, T4_73462}; call(G.PT3_2544, undefined, t165307, uint32_t(3)); }); Value mat5_73464 = ({ const Value t165308[] = {K_73460}; call(G.near6_2238, undefined, t165308, uint32_t(1)); }); Value wall4_73465 = ({ const Value t165309[] = {listed({Value(238.0), Value(232.0), Value(216.0)})}; call(mat5_73464, undefined, t165309, uint32_t(1)); }); Value dk_73466 = ({ const Value t165310[] = {listed({Value(84.0), Value(76.0), Value(68.0)})}; call(mat5_73464, undefined, t165310, uint32_t(1)); }); Value tile_73467 = ({ const Value t165311[] = {listed({Value(182.0), Value(96.0), Value(68.0)})}; call(mat5_73464, undefined, t165311, uint32_t(1)); });
(void)({ const Value t165312 = P14_73463; ({ const Value t165313[] = {Value((-9.0)), Value(0.0), Value(18.0), Value(9.6), wall4_73465}; invoke(t165312, NM(82), SITE(110460), t165313, uint32_t(5)); }); });
(void)({ const Value t165314 = P14_73463; ({ const Value t165315[] = {listed({listed({Value((-9.0)), Value(9.6)}), listed({Value((-7.4)), Value(11.0)}), listed({Value((-6.0)), Value(11.0)}), listed({Value((-5.4)), Value(13.6)}), listed({Value((-3.4)), Value(13.8)}), listed({Value((-2.6)), Value(16.2)}), listed({Value(2.6), Value(16.2)}), listed({Value(3.4), Value(13.8)}), listed({Value(5.4), Value(13.6)}), listed({Value(6.0), Value(11.0)}), listed({Value(7.4), Value(11.0)}), listed({Value(9.0), Value(9.6)})}), wall4_73465}; invoke(t165314, NM(245), SITE(110461), t165315, uint32_t(2)); }); });
for (Walk t165316(listed({listed({Value((-3.6)), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(10.6), Value(0.75)}), listed({Value(3.6), Value(10.6), Value(0.75)}), listed({Value(0.0), Value(13.2), Value(0.8)})})); t165316.next();) { const Value t165317 = listOf(t165316.now()); Value x_73468 = element(t165317, 0.0); Value y_73469 = element(t165317, 1.0); Value r_73470 = element(t165317, 2.0);
{
(void)({ const Value t165318 = P14_73463; ({ const Value t165319[] = {listed({listed({Value((num(x_73468) - num(r_73470))), y_73469}), listed({Value((num(x_73468) - num(r_73470))), add(y_73469, Value(1.2))}), listed({x_73468, add(y_73469, Value(2.3)), add(x_73468, r_73470), add(y_73469, Value(1.2))}), listed({add(x_73468, r_73470), y_73469})}), dk_73466}; invoke(t165318, NM(481), SITE(110462), t165319, uint32_t(2)); }); });
(void)({ const Value t165320 = P14_73463; ({ const Value t165321[] = {listed({listed({Value((num(x_73468) - 0.45)), add(y_73469, Value(0.3))}), listed({Value((num(x_73468) - 0.3)), add(y_73469, Value(1.2)), x_73468, add(y_73469, Value(1.3))}), listed({add(x_73468, Value(0.3)), add(y_73469, Value(1.2)), add(x_73468, Value(0.45)), add(y_73469, Value(0.3))})}), ({ const Value t165322[] = {listed({Value(176.0), Value(142.0), Value(84.0)})}; call(mat5_73464, undefined, t165322, uint32_t(1)); })}; invoke(t165320, NM(481), SITE(110463), t165321, uint32_t(2)); }); });
}
}
(void)({ const Value t165323 = P14_73463; ({ const Value t165324[] = {listed({listed({listed({Value(0.0), Value(16.2)}), listed({Value(0.0), Value(18.4)})}), listed({listed({Value((-0.7)), Value(17.6)}), listed({Value(0.7), Value(17.6)})})}), ({ const Value t165325[] = {listed({Value(112.0), Value(88.0), Value(66.0)})}; call(mat5_73464, undefined, t165325, uint32_t(1)); }), Value(1.6)}; invoke(t165323, NM(246), SITE(110464), t165324, uint32_t(3)); }); });
(void)({ const Value t165326 = P14_73463; ({ const Value t165327[] = {Value((-3.0)), Value(0.0), Value(6.0), Value(6.4), ({ const Value t165328[] = {listed({Value(222.0), Value(208.0), Value(180.0)})}; call(mat5_73464, undefined, t165328, uint32_t(1)); })}; invoke(t165326, NM(82), SITE(110465), t165327, uint32_t(5)); }); });
(void)({ const Value t165329 = P14_73463; ({ const Value t165330[] = {listed({listed({Value((-1.5)), Value(0.0)}), listed({Value((-1.5)), Value(3.6)}), listed({Value(0.0), Value(5.4), Value(1.5), Value(3.6)}), listed({Value(1.5), Value(0.0)})}), ({ const Value t165331[] = {listed({Value(104.0), Value(66.0), Value(50.0)})}; call(mat5_73464, undefined, t165331, uint32_t(1)); })}; invoke(t165329, NM(481), SITE(110466), t165330, uint32_t(2)); }); });
(void)({ const Value t165332 = P14_73463; ({ const Value t165333[] = {Value(0.0), Value(7.8), Value(0.8), ({ const Value t165334[] = {K_73460, Value(0.4), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2240, undefined, t165334, uint32_t(3)); })}; invoke(t165332, NM(231), SITE(110467), t165333, uint32_t(4)); }); });
(void)({ const Value t165335 = P14_73463; ({ const Value t165336[] = {Value(9.0), Value(0.0), Value(13.0), Value(7.4), wall4_73465}; invoke(t165335, NM(82), SITE(110468), t165336, uint32_t(5)); }); });
(void)({ const Value t165337 = P14_73463; ({ const Value t165338[] = {listed({listed({Value(8.6), Value(7.2)}), listed({Value(10.0), Value(9.6)}), listed({Value(21.0), Value(9.6)}), listed({Value(22.6), Value(7.2)})}), tile_73467}; invoke(t165337, NM(245), SITE(110469), t165338, uint32_t(2)); }); });
for (Walk t165339(listed({Value(11.4), Value(15.0), Value(18.6)})); t165339.next();) { Value x_73471 = t165339.now();
(void)({ const Value t165340 = P14_73463; ({ const Value t165341[] = {listed({listed({Value((num(x_73471) - 0.8)), Value(2.0)}), listed({Value((num(x_73471) - 0.8)), Value(4.6)}), listed({x_73471, Value(6.0), add(x_73471, Value(0.8)), Value(4.6)}), listed({add(x_73471, Value(0.8)), Value(2.0)})}), ({ const Value t165342[] = {K_73460, Value((num(x_73471) * 0.05)), listed({Value(226.0), Value(170.0), Value(120.0)})}; call(G.pane3_2240, undefined, t165342, uint32_t(3)); })}; invoke(t165340, NM(481), SITE(110470), t165341, uint32_t(2)); }); });
}
(void)({ const Value t165343[] = {K_73460, P14_73463, listed({listed({Value((-3.8)), Value(4.0)}), listed({Value(3.8), Value(4.0)})}), G.WARM16_2536, Value(1.0), Value(3.0)}; call(G.lampRow_2292, undefined, t165343, uint32_t(6)); });
if (less(get(get(K_73460, NM(171), SITE(110471)), NM(203), SITE(110472)), Value(0.01), 1)) {
(void)({ const Value t165344[] = {K_73460, ({ const Value t165345 = P14_73463; ({ const Value t165346[] = {Value(0.0)}; invoke(t165345, NM(83), SITE(110473), t165346, uint32_t(1)); }); }), ({ const Value t165347 = P14_73463; ({ const Value t165348[] = {Value(8.0)}; invoke(t165347, NM(241), SITE(110474), t165348, uint32_t(1)); }); }), Value((13.0 * num(get(P14_73463, NM(235), SITE(110475))))), listed({Value(255.0), Value(206.0), Value(140.0)}), Value((0.26 * num(get(get(K_73460, NM(171), SITE(110476)), NM(203), SITE(110477)))))}; call(G.glow2_2242, undefined, t165344, uint32_t(6)); });
}
(void)({ Value t165350 = get(i_73461, NM(106), SITE(110478)); f2912(K_73460, P14_73463, Value((-13.0)), Value(9.0), t165350, ({ const Value t165349[] = {G.LEAF2_2539}; call(mat5_73464, undefined, t165349, uint32_t(1)); }), TX(2059)); });
return undefined;
}
// function 85793
Value w12103(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74238 = c.fn->held_()[0]; const Value q2_74239 = c.fn->held_()[1]; const double dir_74241 = num(c.fn->held_()[2]); const Value u_74242 = c.fn->held_()[3]; const Value T4_74240 = c.fn->held_()[4]; const Value f3_74244 = c.fn->held_()[5];   
const Value t167810 = listOf(({ const Value t167808[] = {K_74238, ({ Value t167809 = get(q2_74239, NM(77), SITE(111801)); add(t167809, Value((dir_74241 * num(u_74242)))); }), get(q2_74239, NM(108), SITE(111802))}; call(G.foot4_2283, undefined, t167808, uint32_t(3)); })); Value x_74245 = element(t167810, 0.0); Value y_74246 = element(t167810, 1.0); Value m3_74247 = element(t167810, 2.0); Value P14_74248 = ({ const Value t167811[] = {K_74238, x_74245, y_74246, m3_74247, get(T4_74240, NM(239), SITE(111803)), Value(dir_74241)}; call(G.pen5_2241, undefined, t167811, uint32_t(6)); }); Value c0_74249 = ({ const Value t167812[] = {listed({Value(44.0), Value(40.0), Value(40.0)})}; call(f3_74244, undefined, t167812, uint32_t(1)); }); double w_74250 = (num(u_74242) * 3.4);
(void)({ const double t167813 = 0.9; set(get(K_74238, NM(128), SITE(111804)), NM(162), Value(t167813), SITE(111805)); t167813; });
for (Walk t167814(listed({listed({Value((-0.5)), Value(0.0), Value(1.0)}), listed({Value(0.42), Value(2.0), Value(1.0)}), listed({Value((-0.6)), Value(M_PI), Value(0.0)}), listed({Value(0.5), Value((M_PI + 2.0)), Value(0.0)})})); t167814.next();) { const Value t167815 = listOf(t167814.now()); Value a__74251 = element(t167815, 0.0); Value ph_74252 = element(t167815, 1.0); Value far7_74253 = element(t167815, 2.0);
{
double s2_74254 = (0.16 * std::sin(num(add(Value(w_74250), ph_74252))));
(void)({ const Value t167816 = P14_74248; ({ const Value t167817[] = {listed({listed({listed({a__74251, Value(0.5)}), listed({add(a__74251, Value(s2_74254)), Value(0.06)}), listed({add(add(a__74251, Value(s2_74254)), Value(0.1)), Value(0.04)})})}), (truthy(far7_74253) ? ({ const Value t167818[] = {listed({Value(32.0), Value(30.0), Value(30.0)})}; call(f3_74244, undefined, t167818, uint32_t(1)); }) : c0_74249), Value(Jmax(2.0, (0.22 * num(m3_74247))))}; invoke(t167816, NM(246), SITE(111806), t167817, uint32_t(3)); }); });
}
}
(void)({ const Value t167819 = P14_74248; ({ const Value t167820[] = {listed({listed({Value((-0.86)), Value(0.7)}), listed({Value((-0.8)), Value(1.04), Value((-0.2)), Value(1.0)}), listed({Value(0.3), Value(0.98), Value(0.6), Value(0.9)}), listed({Value(0.66), Value(0.5), Value(0.5), Value(0.42)}), listed({Value(0.0), Value(0.32), Value((-0.7)), Value(0.42)}), listed({Value((-0.92)), Value(0.5), Value((-0.86)), Value(0.7)})}), c0_74249}; invoke(t167819, NM(481), SITE(111807), t167820, uint32_t(2)); }); });
(void)({ const Value t167821 = P14_74248; ({ const Value t167822[] = {Value(0.82), Value(0.8), Value(0.2), c0_74249}; invoke(t167821, NM(231), SITE(111808), t167822, uint32_t(4)); }); });
(void)({ const Value t167823 = P14_74248; ({ const Value t167824[] = {Value(0.74), Value(0.98), Value(0.07), c0_74249, Value(false)}; invoke(t167823, NM(231), SITE(111809), t167824, uint32_t(5)); }); });
(void)({ const Value t167825 = P14_74248; ({ const Value t167826[] = {listed({listed({Value(0.9), Value(0.84)}), listed({Value(1.14), Value(0.74)}), listed({Value(1.1), Value(0.64)}), listed({Value(0.88), Value(0.66)})}), ({ const Value t167827[] = {listed({Value(150.0), Value(118.0), Value(88.0)})}; call(f3_74244, undefined, t167827, uint32_t(1)); })}; invoke(t167825, NM(245), SITE(111810), t167826, uint32_t(2)); }); });
return undefined;
}
// r 86018
Value w12124(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_74336 = c.fn->held_()[0];  Value n3_74342 = c[0]; 
return ({ const Value t168026[] = {seed2_74336, n3_74342}; call(G.hash_226, undefined, t168026, uint32_t(2)); });
}
// function 87095
Value w12204(const Call& c) { Globals& G = *now_; (void)c;     Value K_74518 = c[0]; Value n3_74519 = c[1]; Value z_74520 = c[2]; Value l_74521 = restArgs(c, 3); 
(void)({ const Value t168334 = G.more6_2590; ({ Arr* t168335 = array(4); t168335->push(K_74518); t168335->push(n3_74519); t168335->push(z_74520); spread(t168335, l_74521); const Value t168335r = invoke(t168334, NM(479), SITE(112138), t168335->a, uint32_t(t168335->n)); keep(t168335); t168335r; }); });
if (truthy(({ const Value t168338 = get(({ Value t168336 = get(K_74518, NM(372), SITE(112139)); element(t168336, get(K_74518, NM(373), SITE(112140))); }), NM(3037), SITE(112141)); truthy(t168338) ? t168338 : get(({ Value t168337 = get(K_74518, NM(372), SITE(112142)); element(t168337, get(K_74518, NM(375), SITE(112143))); }), NM(3037), SITE(112144)); }))) {
(void)({ const Value t168339[] = {K_74518, z_74520}; call(G.back2_2606, undefined, t168339, uint32_t(2)); });
}
return undefined;
}
// landmark 88765
Value w12392(const Call& c) { Globals& G = *now_; (void)c;     Value sq_75405 = c[0]; Value seed2_75406 = c[1]; Value i_75407 = c[2]; 
double b_75408 = std::floor((num(i_75407) / 40.0)); double k_75409 = (num(i_75407) - (b_75408 * 40.0));
return ({ const Value t170195 = G.ONCE_2732; ({ const Value t170196[] = {Value(function(w12393, "", 2, {sq_75405, Value(k_75409), seed2_75406, Value(b_75408)}, 2))}; invoke(t170195, NM(355), SITE(113172), t170196, uint32_t(1)); }); });
}
// s 90536
Value w12460(const Call& c) { (void)c;     Value X_75597 = c[0]; 
return X_75597;
}
// function 91701
Value w12525(const Call& c) { (void)c;   const Value l_75816 = c.fn->held_()[0]; Box* i_75817 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value w_75818 = c[0]; Value j_75819 = c[1]; 
return ({ const Value t170972 = l_75816; ({ const Value t170973[] = {({ Obj* t170974 = object(3); copyInto(t170974, w_75818); t170974->put(NM(193), glue({TX(8527), i_75817->v, TX(488), j_75819})); t170974->put(NM(267), Value(function(w12526, "paint", 1, {w_75818}, 2))); Value{t170974}; })}; invoke(t170972, NM(2), SITE(113628), t170973, uint32_t(1)); }); });
}
// function 91813
Value w12539(const Call& c) { (void)c;   const Value x_75890 = c.fn->held_()[0]; const double w_75891 = num(c.fn->held_()[1]);  Value __75893 = c[0]; Value e_75894 = c[1]; 
return listed({listed({Value((num(x_75890) - w_75891)), Value((0.6 + (num(e_75894) * 0.6)))}), listed({add(x_75890, Value(w_75891)), Value((0.6 + (num(e_75894) * 0.6)))})});
}
// H6 93131
double f12622(double x_76394, double W8_76390) { Globals& G = *now_; 
return (8.0 + (74.0 * Jpow(num(({ const Value t172688[] = {Value(x_76394), Value(((-W8_76390) * 0.2)), Value(W8_76390)}; call(G.ease_225, undefined, t172688, uint32_t(3)); })), 1.6)));
}
// greenhouse 93297
Value w12637(const Call& c) { Globals& G = *now_; (void)c;     Value K_76517 = c[0]; Value i_76518 = c[1]; Value T4_76519 = c[2]; 
Value P14_76520 = ({ const Value t172987[] = {K_76517, i_76518, T4_76519}; call(G.begin2_2900, undefined, t172987, uint32_t(3)); }); Value mat5_76521 = ({ const Value t172988[] = {K_76517, T4_76519}; call(G.matOf_2917, undefined, t172988, uint32_t(2)); }); Value k_76522 = get(get(K_76517, NM(171), SITE(114813)), NM(203), SITE(114814));
for (Walk t172989(listed({listed({Value((-19.0)), Value(11.0)}), listed({Value(16.0), Value(9.0)}), listed({Value(0.0), Value(14.0)})})); t172989.next();) { const Value t172990 = listOf(t172989.now()); Value x_76523 = element(t172990, 0.0); Value R3_76524 = element(t172990, 1.0);
(void)f3349(K_76517, P14_76520, x_76523, R3_76524, made(SHAPE(1890), {mat5_76521, add(get(i_76518, NM(106), SITE(114815)), x_76523), listed({Value(255.0), Value(150.0), Value(196.0)}), listed({Value(150.0), Value(160.0), Value(120.0)})}));
}
(void)({ const Value t172991 = P14_76520; ({ const Value t172992[] = {Value(26.0), Value(0.0), Value(8.0), Value(4.0), ({ const Value t172993[] = {listed({Value(172.0), Value(104.0), Value(72.0)})}; call(mat5_76521, undefined, t172993, uint32_t(1)); })}; invoke(t172991, NM(82), SITE(114816), t172992, uint32_t(5)); }); });
(void)({ const Value t172994 = P14_76520; ({ const Value t172995[] = {Value(36.5), Value(3.0), Value(2.6), ({ const Value t172996[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(mat5_76521, undefined, t172996, uint32_t(1)); }), Value(true)}; invoke(t172994, NM(231), SITE(114817), t172995, uint32_t(5)); }); });
(void)({ const Value t172997 = P14_76520; ({ const Value t172998[] = {TX(8539), Value(30.0), Value(1.6), Value(1.3), ({ const Value t172999 = K_76517; ({ const Value t173000[] = {({ const Value t173001 = K_76517; ({ const Value t173002[] = {({ const Value t173003 = mat5_76521; ({ const Value t173004[] = {G.WHITE22_2890}; invoke(t173003, NM(1631), SITE(114818), t173004, uint32_t(1)); }); }), G.MINT2_2896, Value((0.7 * num(k_76522)))}; invoke(t173001, NM(234), SITE(114819), t173002, uint32_t(3)); }); }), Value(0.95)}; invoke(t172999, NM(233), SITE(114820), t173000, uint32_t(2)); }); })}; invoke(t172997, NM(37), SITE(114821), t172998, uint32_t(5)); }); });
(void)({ const Value t173005[] = {K_76517, add(get(i_76518, NM(77), SITE(114822)), Value(24.0)), Value((num(get(i_76518, NM(108), SITE(114823))) - 2.0)), made(SHAPE(1877), {Value((-1.0)), TX(625), listed({Value(110.0), Value(150.0), Value(104.0)})})}; call(G.who_2910, undefined, t173005, uint32_t(4)); });
return undefined;
}
// pen6 93939
Value w12684(const Call& c) { Globals& G = *now_; (void)c;     Value K_76764 = c[0]; Value x_76765 = c[1]; Value y_76766 = c[2]; Value m3_76767 = c[3]; Value ink_76768 = c[4]; Value dir_76769 = c[5]; 
Value P14_76770 = ({ const Value t173564[] = {K_76764, x_76765, y_76766, m3_76767, ({ const Value t173567 = ink_76768; !t173567.none() ? t173567 : ({ const Value t173565 = K_76764; ({ const Value t173566[] = {get(K_76764, NM(48), SITE(115181)), Value(0.6)}; invoke(t173565, NM(233), SITE(115182), t173566, uint32_t(2)); }); }); }), dir_76769}; call(G.pen5_2241, undefined, t173564, uint32_t(6)); });
(void)({ const Value t173568 = Value(function(w12685, "", 5, {m3_76767, K_76764, P14_76770}, 2)); set(P14_76770, NM(37), t173568, SITE(115183)); t173568; });
return P14_76770;
}
// flats2 95354
Value w12796(const Call& c) { Globals& G = *now_; (void)c;     Value l_77373 = restArgs(c, 0); 
return ({ Arr* t174594 = array(3); t174594->push(TX(2213)); t174594->push(G.flats__6491); spread(t174594, l_77373); const Value t174594r = call(G.whole_3023, undefined, t174594->a, uint32_t(t174594->n)); keep(t174594); t174594r; });
}
// alley 95510
Value w12808(const Call& c) { Globals& G = *now_; (void)c;     Value K_77407 = c[0]; Value P14_77408 = c[1]; Value r_77409 = c[2]; Value i_77410 = c[3]; Value G16_77411 = c[4]; Value X_77412 = c[5]; 
Value u_77413 = ({ const Value t174626[] = {Value(1.0)}; call(r_77409, undefined, t174626, uint32_t(1)); }); double n3_77414 = ((std::fabs(num(i_77410)) * 4.0) + 5.0);
if (less(u_77413, Value(0.06), 0)) {
{
(void)({ const Value t174627[] = {K_77407, P14_77408, r_77409, i_77410, G16_77411, X_77412}; call(G.cornershrineOr_3049, undefined, t174627, uint32_t(6)); });
return undefined;
}
}
if (less(u_77413, Value(0.3), 0)) {
(void)({ const Value t174628[] = {K_77407, P14_77408, Value(0.3), Value((num(G16_77411) - 0.8)), Value(n3_77414), X_77412, Value((2.0 + double(i32((num(({ const Value t174629[] = {Value(2.0)}; call(r_77409, undefined, t174629, uint32_t(1)); })) * 4.0)) | i32(0.0))))}; call(G.flats2_3044, undefined, t174628, uint32_t(7)); });
} else {
if (less(u_77413, Value(0.6), 0)) {
(void)({ const Value t174630[] = {K_77407, X_77412, G16_77411, Value(function(w12809, "", 0, {K_77407, P14_77408, G16_77411, Value(n3_77414), X_77412}, 2)), Value(function(w12810, "", 0, {K_77407, P14_77408, G16_77411, Value(n3_77414), X_77412}, 2))}; call(G.pair_3047, undefined, t174630, uint32_t(5)); });
} else {
(void)({ const Value t174631[] = {K_77407, X_77412, G16_77411, Value(function(w12811, "", 0, {K_77407, P14_77408, G16_77411, Value(n3_77414), X_77412}, 2)), Value(function(w12812, "", 0, {K_77407, P14_77408, G16_77411, Value(n3_77414), X_77412}, 2))}; call(G.pair_3047, undefined, t174631, uint32_t(5)); });
}
}
return undefined;
}
// X 97232
double f12869(double x_77795, double k_77793) { 
return (x_77795 * k_77793);
}
// postbox 98702
Value w13014(const Call& c) { Globals& G = *now_; (void)c;     Value K_78796 = c[0]; Value q2_78797 = c[1]; Value T4_78798 = c[2]; 
Value P14_78799 = ({ const Value t178410[] = {K_78796, T4_78798}; call(G.at7_3111, undefined, t178410, uint32_t(2)); }); Value f3_78800 = ({ const Value t178411[] = {K_78796}; call(G.near6_2238, undefined, t178411, uint32_t(1)); }); Value old3_78801 = ({ const bool t178418 = less(({ const Value t178412 = T4_78798; ({ const Value t178413[] = {Value(1.0)}; invoke(t178412, NM(126), SITE(117681), t178413, uint32_t(1)); }); }), Value(0.4), 0); t178418 ? Value(t178418) : ({ const Value t178414 = listed({TX(1333), TX(157), TX(2292)}); ({ const Value t178415[] = {get(get(({ const Value t178416 = get(K_78796, NM(119), SITE(117682)); ({ const Value t178417[] = {get(q2_78797, NM(77), SITE(117683))}; invoke(t178416, NM(87), SITE(117684), t178417, uint32_t(1)); }); }), NM(90), SITE(117685)), NM(91), SITE(117686))}; invoke(t178414, NM(277), SITE(117687), t178415, uint32_t(1)); }); }); });
(void)({ const Value t178419 = T4_78798; ({ const Value t178420[] = {get(T4_78798, NM(7), SITE(117688)), get(T4_78798, NM(8), SITE(117689)), Value(0.4)}; invoke(t178419, NM(315), SITE(117690), t178420, uint32_t(3)); }); });
if (truthy(old3_78801)) {
{
(void)({ const Value t178421 = P14_78799; ({ const Value t178422[] = {Value((-0.24)), Value(0.0), Value(0.48), Value(0.16), ({ const Value t178423[] = {listed({Value(70.0), Value(40.0), Value(38.0)})}; call(f3_78800, undefined, t178423, uint32_t(1)); })}; invoke(t178421, NM(82), SITE(117691), t178422, uint32_t(5)); }); });
(void)({ const Value t178424 = P14_78799; ({ const Value t178425[] = {Value((-0.2)), Value(0.16), Value(0.4), Value(1.0), ({ const Value t178426[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78800, undefined, t178426, uint32_t(1)); })}; invoke(t178424, NM(82), SITE(117692), t178425, uint32_t(5)); }); });
(void)({ const Value t178427 = P14_78799; ({ const Value t178428[] = {listed({listed({Value((-0.27)), Value(1.14)}), listed({Value((-0.24)), Value(1.4), Value(0.0), Value(1.44)}), listed({Value(0.24), Value(1.4), Value(0.27), Value(1.14)})}), ({ const Value t178429[] = {listed({Value(206.0), Value(48.0), Value(42.0)})}; call(f3_78800, undefined, t178429, uint32_t(1)); })}; invoke(t178427, NM(481), SITE(117693), t178428, uint32_t(2)); }); });
(void)({ const Value t178430 = P14_78799; ({ const Value t178431[] = {Value((-0.12)), Value(0.96), Value(0.24), Value(0.05), ({ const Value t178432[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78800, undefined, t178432, uint32_t(1)); }), Value(false)}; invoke(t178430, NM(82), SITE(117694), t178431, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t178433 = P14_78799; ({ const Value t178434[] = {Value((-0.08)), Value(0.0), Value(0.16), Value(0.6), ({ const Value t178435[] = {listed({Value(120.0), Value(122.0), Value(124.0)})}; call(f3_78800, undefined, t178435, uint32_t(1)); })}; invoke(t178433, NM(82), SITE(117695), t178434, uint32_t(5)); }); });
(void)({ const Value t178436 = P14_78799; ({ const Value t178437[] = {Value((-0.28)), Value(0.6), Value(0.56), Value(0.74), ({ const Value t178438[] = {listed({Value(214.0), Value(48.0), Value(42.0)})}; call(f3_78800, undefined, t178438, uint32_t(1)); })}; invoke(t178436, NM(82), SITE(117696), t178437, uint32_t(5)); }); });
(void)({ const Value t178439 = P14_78799; ({ const Value t178440[] = {Value((-0.2)), Value(1.12), Value(0.4), Value(0.06), ({ const Value t178441[] = {listed({Value(40.0), Value(20.0), Value(20.0)})}; call(f3_78800, undefined, t178441, uint32_t(1)); }), Value(false)}; invoke(t178439, NM(82), SITE(117697), t178440, uint32_t(6)); }); });
}
}
(void)({ const Value t178442 = P14_78799; ({ const Value t178443[] = {listed({listed({listed({Value((-0.08)), Value(0.84)}), listed({Value(0.08), Value(0.84)})}), listed({listed({Value((-0.08)), Value(0.78)}), listed({Value(0.08), Value(0.78)})}), listed({listed({Value(0.0), Value(0.78)}), listed({Value(0.0), Value(0.68)})})}), ({ const Value t178444[] = {listed({Value(244.0), Value(240.0), Value(232.0)})}; call(f3_78800, undefined, t178444, uint32_t(1)); }), Value(1.0)}; invoke(t178442, NM(246), SITE(117698), t178443, uint32_t(3)); }); });
return undefined;
}
// r 99346
Value f13080(Value n3_79218, Value i_79209) { Globals& G = *now_; 
return ({ const Value t179628[] = {get(i_79209, NM(106), SITE(118364)), n3_79218}; call(G.hash_226, undefined, t179628, uint32_t(2)); });
}
// mat5 99377
Value f13084(Value q2_79239, Value K_79227, Value T4_79230) { 
return ({ const Value t179703 = K_79227; ({ const Value t179704[] = {({ const Value t179705 = T4_79230; ({ const Value t179706[] = {q2_79239}; invoke(t179705, NM(633), SITE(118406), t179706, uint32_t(1)); }); })}; invoke(t179703, NM(233), SITE(118407), t179704, uint32_t(1)); }); });
}
// species 100048
Value w13134(const Call& c) { (void)c;     Value r_79408 = c[0]; 
return (less(r_79408, Value(0.74), 0) ? listed({TX(2254), Value(5.0), Value(12.0)}) : (less(r_79408, Value(0.88), 0) ? listed({TX(2261), Value(5.0), Value(9.0)}) : listed({TX(8545), Value(5.0), Value(9.0)})));
}
// grow 100380
Value w13148(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value n3_79430 = c[0]; 
while (less(get(self, NM(115), SITE(118486)), n3_79430, 2)) {
{
if (({ Value t179909 = ({ Value t179908 = get(self, NM(112), SITE(118487)); add(t179908, get(self, NM(115), SITE(118488))); }); less(t179909, lengthOf(get(self, NM(83), SITE(118489)), SITE(118490)), 3); })) {
(void)({ const Value t179910 = self; ({ const Value t179911[] = {Value(0.0), Value((G.BLOCK2_3189 * 4.0))}; invoke(t179910, NM(419), SITE(118491), t179911, uint32_t(2)); }); });
}
Value i_79431 = ({ Value t179912 = get(self, NM(112), SITE(118492)); add(t179912, get(self, NM(115), SITE(118493))); }); Value s2_79432 = ({ Value t179914 = get(self, NM(98), SITE(118494)); add(t179914, Value(({ Value t179913 = get(self, NM(115), SITE(118495)); (num(t179913) * G.STEP9_3188); }))); }); Value a0_79433 = ({ Value t179915 = get(self, NM(1385), SITE(118496)); element(t179915, (num(i_79431) - 1.0)); }); Value want_79434 = ({ const Value t179916 = self; ({ const Value t179917[] = {s2_79432}; invoke(t179916, NM(3081), SITE(118497), t179917, uint32_t(1)); }); }); Value was_79435 = ({ const Value t179918 = self; ({ const Value t179919[] = {Value((num(s2_79432) - G.STEP9_3188))}; invoke(t179918, NM(3081), SITE(118498), t179919, uint32_t(1)); }); }); Value k_79436 = ({ const Value t179920[] = {({ double t179923 = ({ double t179921 = (num(want_79434) - num(was_79435)); (t179921 / G.STEP9_3188); }); add(Value(t179923), ({ const Value t179922[] = {Value(((num(want_79434) - num(a0_79433)) * 0.0012)), Value((-0.0008)), Value(0.0008)}; call(G.clamp4_222, undefined, t179922, uint32_t(3)); })); }), Value((-G.BEND2_3190)), Value(G.BEND2_3190)}; call(G.clamp4_222, undefined, t179920, uint32_t(3)); }); Value k1_79437 = ({ Value t179927 = ({ Value t179924 = get(self, NM(988), SITE(118499)); element(t179924, (num(i_79431) - 1.0)); }); add(t179927, ({ const Value t179925[] = {Value((num(k_79436) - num(({ Value t179926 = get(self, NM(988), SITE(118500)); element(t179926, (num(i_79431) - 1.0)); })))), Value(((-0.000022) * G.STEP9_3188)), Value((0.000022 * G.STEP9_3188))}; call(G.clamp4_222, undefined, t179925, uint32_t(3)); })); }); Value a2_79438 = add(a0_79433, Value((num(k1_79437) * G.STEP9_3188)));
(void)({ const Value t179928 = k1_79437; put(get(self, NM(988), SITE(118501)), i_79431, t179928); t179928; });
(void)({ const Value t179929 = a2_79438; put(get(self, NM(1385), SITE(118502)), i_79431, t179929); t179929; });
(void)({ Value t179934 = get(self, NM(83), SITE(118504)); ({ const Value t179933 = ({ Value t179932 = ({ Value t179930 = get(self, NM(83), SITE(118503)); element(t179930, (num(i_79431) - 1.0)); }); add(t179932, Value(({ double t179931 = std::sin((num(add(a2_79438, a0_79433)) / 2.0)); (t179931 * G.STEP9_3188); }))); }); put(t179934, i_79431, t179933); t179933; }); });
(void)({ Value t179939 = get(self, NM(623), SITE(118506)); ({ const double t179938 = ({ Value t179937 = ({ Value t179935 = get(self, NM(623), SITE(118505)); element(t179935, (num(i_79431) - 1.0)); }); (num(t179937) - ({ double t179936 = std::cos((num(add(a2_79438, a0_79433)) / 2.0)); (t179936 * G.STEP9_3188); })); }); put(t179939, i_79431, Value(t179938)); t179938; }); });
({ const Value t179940 = self; const Value t179942 = get(t179940, NM(115), SITE(118507)); const double t179943 = (num(t179942) + 1.0); set(t179940, NM(115), Value(t179943), SITE(118508)); t179943; });
}
}
return undefined;
}
// function 101253
Value w13214(const Call& c) { (void)c;     Value p_79726 = c[0]; Value q2_79727 = c[1]; 
return Value(({ double t180444 = ({ Value t180442 = element(q2_79727, 5.0); (num(t180442) * num(element(q2_79727, 7.0))); }); (t180444 - ({ Value t180443 = element(p_79726, 5.0); (num(t180443) * num(element(p_79726, 7.0))); })); }));
}
// r 102785
Value w13292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_80150 = restArgs(c, 0); 
return ({ Arr* t180993 = array(4); t180993->push(Value(({ double t180994 = (num(get(self, NM(115), SITE(119316))) * 2.0); (t180994 + (less(get(self, NM(77), SITE(119317)), Value(0.0), 1) ? 1.0 : 0.0)); }))); t180993->push(Value(611.0)); spread(t180993, e_80150); t180993->push(Value(({ const Value t180995 = self; const double t180997 = num(get(t180995, NM(110), SITE(119318))); const double t180998 = (t180997 + 1.0); set(t180995, NM(110), Value(t180998), SITE(119319)); t180997; }))); const Value t180993r = call(G.hash_226, undefined, t180993->a, uint32_t(t180993->n)); keep(t180993); t180993r; });
}
// crowd 102846
Value w13305(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X02_80227 = c[0]; Value X12_80228 = c[1]; Value d_80229 = c[2]; Value t181070 = c[3]; if (t181070.undef()) t181070 = Value(0.8); Value each4_80230 = t181070; Value t181071 = c[4]; if (t181071.undef()) t181071 = Value(0.38); Value y_80231 = t181071; 
if (truthy(({ const Value t181072 = get(self, NM(371), SITE(119354)); !truthy(t181072) ? t181072 : Value(less(y_80231, Value(0.4), 0)); }))) {
{
if (less(({ const Value t181073 = get(self, NM(524), SITE(119355)); !t181073.none() ? t181073 : Value(1.0); }), Value(0.3), 0)) {
return undefined;
}
(void)({ const Value t181074 = G.FENCE_3319; ({ const Value t181075[] = {self, X02_80227, X12_80228, Value((num(d_80229) - 0.18))}; invoke(t181074, NM(839), SITE(119356), t181075, uint32_t(4)); }); });
}
}
{ Value X_80232 = add(X02_80227, Value(0.3));
for (; less(X_80232, X12_80228, 0); (void)(X_80232 = ({ Value t181077 = X_80232; add(t181077, Value((num(each4_80230) * (0.7 + (0.6 * num(({ const Value t181076 = self; invoke(t181076, NM(126), SITE(119357), nullptr, uint32_t(0)); }))))))); }))) {
if (({ Value t181081 = ({ const Value t181079 = self; invoke(t181079, NM(126), SITE(119358), nullptr, uint32_t(0)); }); less(t181081, ({ const Value t181080 = get(self, NM(524), SITE(119359)); !t181080.none() ? t181080 : Value(1.0); }), 0); })) {
(void)({ const Value t181082 = self; ({ const Value t181083[] = {X_80232, add(d_80229, Value((0.35 * num(({ const Value t181084 = self; invoke(t181084, NM(126), SITE(119360), nullptr, uint32_t(0)); }))))), y_80231}; invoke(t181082, NM(1659), SITE(119361), t181083, uint32_t(3)); }); });
}
} }
return undefined;
}
// trolley 102945
Value w13314(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80301 = c[0]; Value d_80302 = c[1]; 
(void)({ const Value t181228 = self; ({ const Value t181229[] = {X_80301, d_80302}; invoke(t181228, NM(53), SITE(119443), t181229, uint32_t(2)); }); });
Value c2_80303 = listed({Value(156.0), Value(162.0), Value(164.0)});
{ double i_80304 = 0.0;
for (; (i_80304 < 6.0); (i_80304 = (i_80304 + 1.0))) {
(void)({ const Value t181231 = self; ({ const Value t181232[] = {add(X_80301, Value((i_80304 * 0.15))), Value((0.5 - (0.015 * i_80304))), d_80302, add(X_80301, Value((i_80304 * 0.17))), Value(0.95), d_80302, Value(0.015), c2_80303}; invoke(t181231, NM(576), SITE(119444), t181232, uint32_t(8)); }); });
} }
for (Walk t181233(listed({Value(0.5), Value(0.65), Value(0.8), Value(0.95)})); t181233.next();) { Value y_80305 = t181233.now();
{
(void)({ const Value t181234 = self; ({ const Value t181235[] = {X_80301, y_80305, d_80302, add(X_80301, Value(0.88)), y_80305, d_80302, Value(0.018), c2_80303}; invoke(t181234, NM(576), SITE(119445), t181235, uint32_t(8)); }); });
(void)({ const Value t181236 = self; ({ const Value t181237[] = {X_80301, y_80305, add(d_80302, Value(0.5)), add(X_80301, Value(0.88)), y_80305, add(d_80302, Value(0.5)), Value(0.018), ({ const Value t181238[] = {c2_80303, Value(0.8)}; call(G.dim6_3307, undefined, t181238, uint32_t(2)); })}; invoke(t181236, NM(576), SITE(119446), t181237, uint32_t(8)); }); });
}
}
(void)({ const Value t181239 = self; ({ const Value t181240[] = {X_80301, Value(0.22), d_80302, add(X_80301, Value(0.85)), Value(0.22), d_80302, Value(0.025), c2_80303}; invoke(t181239, NM(576), SITE(119447), t181240, uint32_t(8)); }); });
(void)({ const Value t181241 = self; ({ const Value t181242[] = {X_80301, Value(0.22), d_80302, add(X_80301, Value(0.1)), Value(0.5), d_80302, Value(0.025), c2_80303}; invoke(t181241, NM(576), SITE(119448), t181242, uint32_t(8)); }); });
(void)({ const Value t181243 = self; ({ const Value t181244[] = {Value((num(X_80301) - 0.22)), Value(1.0), d_80302, X_80301, Value(0.92), d_80302, Value(0.03), listed({Value(160.0), Value(62.0), Value(50.0)})}; invoke(t181243, NM(576), SITE(119449), t181244, uint32_t(8)); }); });
for (Walk t181245(listed({Value(0.05), Value(0.8)})); t181245.next();) { Value q2_80306 = t181245.now();
(void)({ const Value t181246 = self; ({ const Value t181247[] = {add(X_80301, q2_80306), Value(0.07), Value(0.07), d_80302, get(G.C2_3308, NM(750), SITE(119450))}; invoke(t181246, NM(231), SITE(119451), t181247, uint32_t(5)); }); });
}
return undefined;
}
// turn 103079
Value w13331(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i0_80414 = c[0]; Value X_80415 = c[1]; Value d_80416 = c[2]; Value a2_80417 = c[3]; 
double u_80418 = std::cos(num(a2_80417)); double v_80419 = std::sin(num(a2_80417));
{ Value i_80420 = i0_80414;
for (; ({ Value t181458 = i_80420; less(t181458, lengthOf(get(self, NM(181), SITE(119559)), SITE(119560)), 0); }); (i_80420 = Value((num(i_80420) + 1.0)))) {
{
Value f3_80421 = ({ Value t181459 = get(self, NM(181), SITE(119561)); element(t181459, i_80420); });
(void)({ const Value t181462 = ({ const Value t181460 = get(f3_80421, NM(221), SITE(119562)); ({ const Value t181461[] = {Value(function(w13332, "", 1, {X_80415, Value(u_80418), d_80416, Value(v_80419)}, 2))}; invoke(t181460, NM(16), SITE(119563), t181461, uint32_t(1)); }); }); set(f3_80421, NM(221), t181462, SITE(119564)); t181462; });
(void)({ const Value t181467 = ({ const Value t181463 = global(NM(14), SITE(119565)); ({ Arr* t181464 = array(1); spread(t181464, ({ const Value t181465 = get(f3_80421, NM(221), SITE(119566)); ({ const Value t181466[] = {Value(function(w13333, "", 1, {}, 2))}; invoke(t181465, NM(16), SITE(119567), t181466, uint32_t(1)); }); })); const Value t181464r = invoke(t181463, NM(287), SITE(119568), t181464->a, uint32_t(t181464->n)); keep(t181464); t181464r; }); }); set(f3_80421, NM(217), t181467, SITE(119569)); t181467; });
}
} }
return undefined;
}
// P14 103135
Value w13339(const Call& c) { (void)c;   const Value X_80458 = c.fn->held_()[0]; const Value r_80461 = c.fn->held_()[1]; const Value y_80459 = c.fn->held_()[2]; const Value flat10_80463 = c.fn->held_()[3]; const Value d_80460 = c.fn->held_()[4];  const Value t181545 = listOf(c[0]); Value w_80473 = element(t181545, 0.0); Value h4_80474 = element(t181545, 1.0); Value t_80475 = c[1]; 
return listed({add(X_80458, Value(((std::cos(num(t_80475)) * num(r_80461)) * num(w_80473)))), add(y_80459, Value(((num(h4_80474) * num(r_80461)) * num(flat10_80463)))), add(d_80460, Value(((std::sin(num(t_80475)) * num(r_80461)) * num(w_80473))))});
}
// build 104383
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K_81157 = c[0]; Value X_81158 = c[1]; Value near13_81159 = c[2]; Value s2_81160 = c[3]; 
Value wallc_81161 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_81162 = get(K_81157, NM(115), SITE(120494)); Value ZONES_81163 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_81165 = add(get(K_81157, NM(283), SITE(120495)), Value(206.0));
(void)({ const Value t183462 = K_81157; ({ const Value t183463[] = {Value(8.0), Value(function(w13445, "", 2, {end_81165, K_81157, wallc_81161, ZONES_81163}, 2))}; invoke(t183462, NM(964), SITE(120496), t183463, uint32_t(2)); }); });
(void)({ const Value t183464 = K_81157; ({ const Value t183465[] = {add(X_81158, Value(13.0)), Value(8.0)}; invoke(t183464, NM(53), SITE(120497), t183465, uint32_t(2)); }); });
(void)({ const Value t183466 = K_81157; ({ const Value t183467[] = {Value(8.0), Value(function(w13446, "", 3, {end_81165, K_81157, wallc_81161}, 2))}; invoke(t183466, NM(964), SITE(120498), t183467, uint32_t(2)); }); });
(void)({ const Value t183468 = K_81157; ({ const Value t183469[] = {add(X_81158, Value(13.0)), Value(0.0)}; invoke(t183468, NM(53), SITE(120499), t183469, uint32_t(2)); }); });
{ double x_81183 = (num(X_81158) - 4.0);
for (; ({ double t183471 = x_81183; (t183471 < Jmin(num(add(X_81158, Value(30.0))), num(end_81165))); }); (void)(x_81183 = (x_81183 + 8.5))) {
{
double e_81184 = ({ double t183472 = (x_81183 + 8.5); Jmin(t183472, num(add(X_81158, Value(30.0)))); });
(void)({ const Value t183473 = K_81157; ({ const Value t183474[] = {Value(x_81183), Value(e_81184), Value(0.0), get(get(K_81157, NM(1746), SITE(120500)), NM(249), SITE(120501)), Value(17.0), ({ const Value t183475[] = {wallc_81161, Value(0.92)}; call(G.dim6_3307, undefined, t183475, uint32_t(2)); })}; invoke(t183473, NM(341), SITE(120502), t183474, uint32_t(6)); }); });
(void)({ const Value t183476 = K_81157; ({ const Value t183477[] = {Value(x_81183), Value(e_81184), Value(1.0), Value(1.5), Value(16.97), f13444(Value(x_81183), ZONES_81163)}; invoke(t183476, NM(341), SITE(120503), t183477, uint32_t(6)); }); });
}
} }
(void)({ const Value t183478 = K_81157; ({ const Value t183479[] = {Value((num(X_81158) - 4.0)), add(X_81158, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t183478, NM(341), SITE(120504), t183479, uint32_t(6)); }); });
(void)({ const Value t183480 = K_81157; ({ const Value t183481[] = {Value((num(X_81158) - 4.0)), add(X_81158, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t183480, NM(341), SITE(120505), t183481, uint32_t(6)); }); });
if (((Jmod(num(n3_81162), 2.0) == 0.0) && less(X_81158, end_81165, 0))) {
(void)({ const Value t183482 = K_81157; ({ const Value t183483[] = {TX(8757), add(X_81158, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f13444(X_81158, ZONES_81163), made(SHAPE(1958), {Value(0.2)})}; invoke(t183482, NM(1744), SITE(120506), t183483, uint32_t(7)); }); });
}
if (truthy(({ const double t183484 = Jmod(num(n3_81162), 2.0); !truthy(t183484) ? Value(t183484) : Value(less(X_81158, end_81165, 0)); }))) {
{
(void)({ const Value t183485 = K_81157; ({ const Value t183486[] = {add(X_81158, Value(6.0)), Value(16.0)}; invoke(t183485, NM(53), SITE(120507), t183486, uint32_t(2)); }); });
(void)({ const Value t183487 = K_81157; ({ const Value t183488[] = {add(X_81158, Value(5.0)), add(X_81158, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t183487, NM(82), SITE(120508), t183488, uint32_t(7)); }); });
(void)({ const Value t183489 = K_81157; ({ const Value t183490[] = {add(X_81158, Value(5.1)), add(X_81158, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t183489, NM(82), SITE(120509), t183490, uint32_t(7)); }); });
(void)({ const Value t183491 = K_81157; ({ const Value t183492[] = {add(X_81158, Value(5.1)), add(X_81158, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t183491, NM(341), SITE(120510), t183492, uint32_t(7)); }); });
(void)({ const Value t183493 = K_81157; ({ const Value t183494[] = {TX(8758), add(X_81158, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3308, NM(332), SITE(120511)), made(SHAPE(149), {Value(2.0)})}; invoke(t183493, NM(1744), SITE(120512), t183494, uint32_t(7)); }); });
(void)({ const Value t183495 = get(K_81157, NM(258), SITE(120513)); ({ const Value t183496[] = {made(SHAPE(611), {add(X_81158, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t183495, NM(2), SITE(120514), t183496, uint32_t(1)); }); });
}
}
double who4_81166 = (less(near13_81159, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t183497(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t183497.next();) { const Value t183498 = listOf(t183497.now()); Value d_81185 = element(t183498, 0.0); Value k_81186 = element(t183498, 1.0);
{ double x_81187 = (num(X_81158) - 3.0);
for (; ({ double t183500 = x_81187; less(Value(t183500), add(X_81158, Value(29.0)), 0); }); (void)(x_81187 = (x_81187 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_81187 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t183501 = x_81187; (t183501 > (num(end_81165) - 4.0)); }))) {
continue;
}
Value h4_81188 = ({ const Value t183502 = K_81157; invoke(t183502, NM(126), SITE(120515), nullptr, uint32_t(0)); }); Value h22_81189 = ({ const Value t183503 = K_81157; invoke(t183503, NM(126), SITE(120516), nullptr, uint32_t(0)); });
if (((less(d_81185, Value(2.0), 0) && (x_81187 > (-46.0))) && (x_81187 < 74.0))) {
continue;
}
if (less(h4_81188, Value((who4_81166 * (truthy(k_81186) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t183504 = K_81157; ({ const Value t183505[] = {Value(x_81187), d_81185, ({ const Value t183506[] = {({ Value t183507 = G.CARS2_3311; element(t183507, double(i32((num(h22_81189) * num(lengthOf(G.CARS2_3311, SITE(120517))))) | i32(0.0))); }), Value(0.9)}; call(G.dim6_3307, undefined, t183506, uint32_t(2)); }), Value(Jmod((num(h22_81189) * 7.0), 1.0))}; invoke(t183504, NM(532), SITE(120518), t183505, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t183508 = K_81157; ({ const Value t183509[] = {add(X_81158, Value(13.0)), Value(1.0)}; invoke(t183508, NM(53), SITE(120519), t183509, uint32_t(2)); }); });
if ((less(X_81158, Value((-45.0)), 1) && less(X_81158, Value(90.0), 0))) {
{
for (Walk t183510(((((num(X_81158) - 3.0) < 24.5) && less(add(X_81158, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_81158) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_81158) - 3.0), 24.5)), add(X_81158, Value(29.0))})}) : listed({listed({Value((num(X_81158) - 3.0)), Value(Jmin(num(add(X_81158, Value(29.0))), 90.0))})}))); t183510.next();) { const Value t183511 = listOf(t183510.now()); Value a2_81190 = element(t183511, 0.0); Value b_81191 = element(t183511, 1.0);
if (less(b_81191, add(a2_81190, Value(1.0)), 1)) {
{
(void)({ const double t183512 = (0.46 * num(near13_81159)); set(K_81157, NM(524), Value(t183512), SITE(120520)); t183512; });
(void)({ const Value t183513 = K_81157; ({ const Value t183514[] = {a2_81190, b_81191, Value(1.5), Value(0.8)}; invoke(t183513, NM(1689), SITE(120521), t183514, uint32_t(4)); }); });
(void)({ const double t183515 = (0.2 * num(near13_81159)); set(K_81157, NM(524), Value(t183515), SITE(120522)); t183515; });
(void)({ const Value t183516 = K_81157; ({ const Value t183517[] = {a2_81190, b_81191, Value(2.3), Value(1.1), Value(0.3)}; invoke(t183516, NM(1689), SITE(120523), t183517, uint32_t(5)); }); });
}
}
}
(void)({ const double t183518 = 1.0; set(K_81157, NM(524), Value(t183518), SITE(120524)); t183518; });
}
}
if ((less(s2_81160, Value(0.0), 0) && equal(n3_81162, Value(0.0)))) {
{
(void)({ const Value t183519 = K_81157; ({ const Value t183520[] = {add(X_81158, Value(2.0)), Value(1.2)}; invoke(t183519, NM(53), SITE(120525), t183520, uint32_t(2)); }); });
(void)({ const Value t183521 = K_81157; ({ const Value t183522[] = {add(X_81158, Value(1.6)), add(X_81158, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t183521, NM(82), SITE(120526), t183522, uint32_t(7)); }); });
(void)({ const Value t183523 = K_81157; ({ const Value t183524[] = {add(X_81158, Value(1.7)), add(X_81158, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t183523, NM(341), SITE(120527), t183524, uint32_t(6)); }); });
(void)({ const Value t183525 = K_81157; ({ const Value t183526[] = {add(X_81158, Value(1.7)), add(X_81158, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183525, NM(341), SITE(120528), t183526, uint32_t(6)); }); });
(void)({ const Value t183527 = K_81157; ({ const Value t183528[] = {add(X_81158, Value(2.3)), add(X_81158, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t183527, NM(341), SITE(120529), t183528, uint32_t(7)); }); });
(void)({ const Value t183529 = K_81157; ({ const Value t183530[] = {add(X_81158, Value(1.75)), add(X_81158, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t183529, NM(82), SITE(120530), t183530, uint32_t(7)); }); });
(void)({ const Value t183531 = K_81157; ({ const Value t183532[] = {add(X_81158, Value(1.77)), add(X_81158, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3308, NM(1699), SITE(120531))}; invoke(t183531, NM(341), SITE(120532), t183532, uint32_t(6)); }); });
(void)({ const Value t183533 = K_81157; ({ const Value t183534[] = {add(X_81158, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t183533, NM(532), SITE(120533), t183534, uint32_t(4)); }); });
(void)({ const Value t183535 = K_81157; ({ const Value t183536[] = {add(X_81158, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t183535, NM(532), SITE(120534), t183536, uint32_t(4)); }); });
}
}
if ((less(s2_81160, Value(0.0), 0) && equal(n3_81162, Value(1.0)))) {
{
(void)({ const Value t183537 = K_81157; ({ const Value t183538[] = {add(X_81158, Value(9.0)), Value(3.0)}; invoke(t183537, NM(53), SITE(120535), t183538, uint32_t(2)); }); });
(void)({ const Value t183539 = K_81157; ({ const Value t183540[] = {add(X_81158, Value(7.0)), add(X_81158, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183539, NM(82), SITE(120536), t183540, uint32_t(7)); }); });
(void)({ const Value t183541 = K_81157; ({ const Value t183542[] = {add(X_81158, Value(7.0)), add(X_81158, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t183541, NM(341), SITE(120537), t183542, uint32_t(6)); }); });
(void)({ const Value t183543 = K_81157; ({ const Value t183544[] = {add(X_81158, Value(7.1)), add(X_81158, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t183543, NM(341), SITE(120538), t183544, uint32_t(7)); }); });
for (Walk t183545(listed({Value(7.0), Value(8.8), Value(10.54)})); t183545.next();) { Value q2_81192 = t183545.now();
(void)({ const Value t183546 = K_81157; ({ const Value t183547[] = {add(X_81158, q2_81192), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183546, NM(460), SITE(120539), t183547, uint32_t(6)); }); });
}
(void)({ const Value t183548 = K_81157; ({ const Value t183549[] = {add(X_81158, Value(6.8)), add(X_81158, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t183548, NM(82), SITE(120540), t183549, uint32_t(7)); }); });
(void)({ const Value t183550 = K_81157; ({ const Value t183551[] = {add(X_81158, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t183550, NM(1659), SITE(120541), t183551, uint32_t(4)); }); });
(void)({ const Value t183552 = K_81157; ({ const Value t183553[] = {TX(3849), add(X_81158, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3308, NM(203), SITE(120542))}; invoke(t183552, NM(1744), SITE(120543), t183553, uint32_t(6)); }); });
(void)({ const Value t183554 = get(K_81157, NM(258), SITE(120544)); ({ const Value t183555[] = {made(SHAPE(611), {add(X_81158, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t183554, NM(2), SITE(120545), t183555, uint32_t(1)); }); });
}
}
if ((less(s2_81160, Value(0.0), 1) && equal(n3_81162, Value(1.0)))) {
{
(void)({ const Value t183556 = K_81157; ({ const Value t183557[] = {add(X_81158, Value(9.0)), Value(14.0)}; invoke(t183556, NM(53), SITE(120546), t183557, uint32_t(2)); }); });
(void)({ const Value t183558 = K_81157; ({ const Value t183559[] = {add(X_81158, Value(5.0)), add(X_81158, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_81157, NM(1746), SITE(120547)), NM(249), SITE(120548)), ({ const Value t183560[] = {wallc_81161, Value(1.04)}; call(G.dim6_3307, undefined, t183560, uint32_t(2)); })}; invoke(t183558, NM(82), SITE(120549), t183559, uint32_t(7)); }); });
(void)({ const Value t183561 = K_81157; ({ const Value t183562[] = {add(X_81158, Value(7.6)), add(X_81158, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t183561, NM(341), SITE(120550), t183562, uint32_t(6)); }); });
(void)({ const Value t183563 = K_81157; ({ const Value t183564[] = {add(X_81158, Value(8.0)), add(X_81158, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t183563, NM(341), SITE(120551), t183564, uint32_t(7)); }); });
(void)({ const Value t183565 = K_81157; ({ const Value t183566[] = {add(X_81158, Value(7.7)), add(X_81158, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3308, NM(1699), SITE(120552))}; invoke(t183565, NM(341), SITE(120553), t183566, uint32_t(6)); }); });
(void)({ const Value t183567 = K_81157; ({ const Value t183568[] = {add(X_81158, Value(9.9)), add(X_81158, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3308, NM(1699), SITE(120554))}; invoke(t183567, NM(341), SITE(120555), t183568, uint32_t(6)); }); });
(void)({ const Value t183569 = K_81157; ({ const Value t183570[] = {add(X_81158, Value(8.7)), add(X_81158, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t183569, NM(341), SITE(120556), t183570, uint32_t(7)); }); });
(void)({ const Value t183571 = K_81157; ({ const Value t183572[] = {TX(8757), add(X_81158, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(149), {Value(2.0)})}; invoke(t183571, NM(1744), SITE(120557), t183572, uint32_t(7)); }); });
(void)({ const Value t183573 = get(K_81157, NM(258), SITE(120558)); ({ const Value t183574[] = {made(SHAPE(611), {add(X_81158, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t183573, NM(2), SITE(120559), t183574, uint32_t(1)); }); });
}
}
if ((less(s2_81160, Value(0.0), 0) && equal(n3_81162, Value(2.0)))) {
(void)({ const Value t183575 = K_81157; ({ const Value t183576[] = {add(X_81158, Value(3.4)), Value(8.8)}; invoke(t183575, NM(3122), SITE(120560), t183576, uint32_t(2)); }); });
}
if (((less(s2_81160, Value(0.0), 1) && (Jmod(num(n3_81162), 3.0) == 2.0)) && less(X_81158, Value((num(end_81165) - 40.0)), 0))) {
{
(void)({ const Value t183577 = K_81157; ({ const Value t183578[] = {add(X_81158, Value(12.0)), Value(13.0)}; invoke(t183577, NM(53), SITE(120561), t183578, uint32_t(2)); }); });
(void)({ const Value t183579 = K_81157; ({ const Value t183580[] = {add(X_81158, Value(2.0)), add(X_81158, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t183581[] = {wallc_81161, Value(0.8)}; call(G.dim6_3307, undefined, t183581, uint32_t(2)); })}; invoke(t183579, NM(418), SITE(120562), t183580, uint32_t(7)); }); });
(void)({ const Value t183582 = K_81157; ({ const Value t183583[] = {listed({listed({add(X_81158, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_81158, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_81158, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_81158, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t183584[] = {wallc_81161, Value(0.84)}; call(G.dim6_3307, undefined, t183584, uint32_t(2)); })}; invoke(t183582, NM(644), SITE(120563), t183583, uint32_t(2)); }); });
{ double i_81193 = 0.0;
for (; (i_81193 < 6.0); (i_81193 = (i_81193 + 1.0))) {
(void)({ const Value t183586 = K_81157; ({ const Value t183587[] = {listed({listed({({ Value t183588 = add(X_81158, Value(3.0)); add(t183588, Value((i_81193 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183589 = add(X_81158, Value(4.7)); add(t183589, Value((i_81193 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183590 = add(X_81158, Value(4.7)); add(t183590, Value((i_81193 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t183591 = add(X_81158, Value(3.0)); add(t183591, Value((i_81193 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_81193) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t183586, NM(644), SITE(120564), t183587, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// build 104538
Value w13450(const Call& c) { Globals& G = *now_; (void)c;     Value K_81210 = c[0]; Value X_81211 = c[1]; Value near13_81212 = c[2]; Value s2_81213 = c[3]; 
Value n3_81214 = get(K_81210, NM(115), SITE(120639));
if ((less(s2_81213, Value(0.0), 0) && (equal(n3_81214, Value((-1.0))) || equal(n3_81214, Value(2.0))))) {
(void)({ const Value t183700 = get(G.SITES_3322, NM(63), SITE(120640)); ({ const Value t183701[] = {K_81210, X_81211, near13_81212, s2_81213}; invoke(t183700, NM(449), SITE(120641), t183701, uint32_t(4)); }); });
} else {
{
(void)({ const Value t183702[] = {K_81210, X_81211, Value((num(near13_81212) * 0.7)), s2_81213, made(SHAPE(1434), {Value((less(n3_81214, Value(4.0), 0) ? 1.0 : 0.0))})}; call(G.fields_6593, undefined, t183702, uint32_t(5)); });
if (((Jmod(num(n3_81214), 2.0) == 0.0) && less(X_81211, Value(700.0), 0))) {
(void)({ const Value t183703 = K_81210; ({ const Value t183704[] = {Value((num(X_81211) - 2.6)), Value(3.0)}; invoke(t183703, NM(3108), SITE(120642), t183704, uint32_t(2)); }); });
}
}
}
return undefined;
}
// rise 105851
Value w13536(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_81597 = c[0]; Value p_81598 = c[1]; Value d_81599 = c[2]; Value h4_81600 = c[3]; 
Value t_81601 = get(M7_81597, NM(122), SITE(121187));
if ((!truthy(t_81601) || less(d_81599, Value(10.0), 0))) {
return h4_81600;
}
double e_81602 = ({ double t184414 = ({ Value t184412 = get(t_81601, NM(77), SITE(121188)); (num(t184412) - num(get(p_81598, NM(77), SITE(121189)))); }); Jmax(t184414, ({ Value t184413 = get(p_81598, NM(77), SITE(121190)); (num(t184413) - num(get(t_81601, NM(75), SITE(121191)))); })); }); double R3_81603 = (26.0 + (30.0 * num(({ const Value t184415[] = {d_81599, Value(17.0), Value(90.0)}; call(G.ease_225, undefined, t184415, uint32_t(3)); }))));
if (((e_81602 < 0.0) || (e_81602 >= R3_81603))) {
return h4_81600;
}
double T4_81604 = Jmax(num(h4_81600), num(({ Value t184417 = get(p_81598, NM(200), SITE(121192)); add(t184417, Value((10.3 * (1.0 - num(({ const Value t184416[] = {d_81599, Value(40.0), Value(460.0)}; call(G.ease_225, undefined, t184416, uint32_t(3)); })))))); })));
return add(h4_81600, Value(({ double t184419 = (T4_81604 - num(h4_81600)); (t184419 * (1.0 - num(({ const Value t184418[] = {Value(e_81602), Value(0.0), Value(R3_81603)}; call(G.ease_225, undefined, t184418, uint32_t(3)); })))); })));
}
// function 106006
Value w13570(const Call& c) { (void)c;   const Value fine_81754 = c.fn->held_()[0];  Value f3_81784 = c[0]; 
return f13567(f3_81784, listed({Value(66.0), Value(66.0), Value(66.0)}), fine_81754);
}
// function 106407
Value w13667(const Call& c) { (void)c;     Value v_82329 = c[0]; 
return Value(less(v_82329, Value(0.4), 1));
}
// function 106466
Value w13699(const Call& c) { (void)c;   const Value o_82444 = c.fn->held_()[0];  Value f3_82449 = c[0]; 
return add(({ const Value t185621[] = {f3_82449}; call(o_82444, undefined, t185621, uint32_t(1)); }), Value(3.0));
}
// look 106678
Value w13750(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value s2_82684 = (truthy(get(get(self, NM(554), SITE(122111)), NM(1585), SITE(122112))) ? (less(get(get(self, NM(554), SITE(122101)), NM(84), SITE(122102)), Value(0.0), 1) ? Value((num(get(get(self, NM(554), SITE(122097)), NM(95), SITE(122098))) - 20.0)) : add(get(get(self, NM(554), SITE(122099)), NM(96), SITE(122100)), Value(20.0))) : (({ Value t185906 = get(get(self, NM(554), SITE(122109)), NM(95), SITE(122110)); !equal(t185906, ({ 0.0; undefined; })); }) ? Value((num(({ Value t185905 = get(get(self, NM(554), SITE(122103)), NM(95), SITE(122104)); add(t185905, get(get(self, NM(554), SITE(122105)), NM(96), SITE(122106))); })) / 2.0)) : get(get(self, NM(554), SITE(122107)), NM(1058), SITE(122108)))); Value n3_82685 = ({ const Value t185907 = get(self, NM(1302), SITE(122113)); ({ const Value t185908[] = {s2_82684}; invoke(t185907, NM(3146), SITE(122114), t185908, uint32_t(1)); }); });
if ((std::fabs((num(n3_82685) - num(get(self, NM(115), SITE(122115))))) > 0.04)) {
{
(void)({ const Value t185909 = n3_82685; set(self, NM(115), t185909, SITE(122116)); t185909; });
if (truthy(get(self, NM(1879), SITE(122117)))) {
(void)({ const Value t185912 = ({ const Value t185910 = get(self, NM(74), SITE(122118)); ({ const Value t185911[] = {Value(function(w13751, "", 1, {}, 2))}; invoke(t185910, NM(52), SITE(122119), t185911, uint32_t(1)); }); }); set(self, NM(1637), t185912, SITE(122120)); t185912; });
}
}
}
return undefined;
}
// mesh 106935
Value w13783(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value sc_82864 = c[0]; Value out10_82865 = c[1]; Value i_82866 = c[2]; 
Value V3_82867 = Value(array()); Value q2_82868 = get(self, NM(554), SITE(122443)); double a2_82869 = ({ Value t186224 = get(i_82866, NM(135), SITE(122444)); (num(t186224) * G.CHUNK_3381); }); double b_82870 = (a2_82869 + G.CHUNK_3381); Value D9_82871 = get(self, NM(862), SITE(122445)); Value put6_82874 = Value(function(w13786, "put6", 5, {D9_82871, V3_82867, self}, 2)); double H6_82875 = 6.2;
for (Walk t186225(({ const Value t186227 = ({ Arr* t186226 = array(1); spread(t186226, get(self, NM(3153), SITE(122446))); Value{t186226}; }); invoke(t186227, NM(201), SITE(122447), nullptr, uint32_t(0)); })); t186225.next();) { Value e_82900 = t186225.now();
if (f13788(get(e_82900, NM(83), SITE(122448)), a2_82869, b_82870)) {
{
Value f3_82901 = f13784(Value(({ Value t186228 = get(e_82900, NM(83), SITE(122449)); (num(t186228) - (num(get(e_82900, NM(770), SITE(122450))) / 2.0)); })), sc_82864, out10_82865); Value g_82902 = f13784(({ Value t186229 = get(e_82900, NM(83), SITE(122451)); add(t186229, Value((num(get(e_82900, NM(770), SITE(122452))) / 2.0))); }), sc_82864, out10_82865);
for (Walk t186230(listed({listed({Value(function(w13789, "", 0, {}, 2)), f3_82901, g_82902, Value((-1.0)), Value(1.0)}), listed({Value(function(w13790, "", 1, {}, 2)), g_82902, f3_82901, Value((-1.0)), Value(1.0)})})); t186230.next();) { const Value t186231 = listOf(t186230.now()); Value o_82904 = element(t186231, 0.0); Value x_82905 = element(t186231, 1.0); Value y_82906 = element(t186231, 2.0); Value m0_82907 = element(t186231, 3.0); Value m1_82908 = element(t186231, 4.0);
(void)({ const Value t186232[] = {get(e_82900, NM(193), SITE(122453)), f13785(x_82905, ({ const Value t186233[] = {x_82905}; call(o_82904, undefined, t186233, uint32_t(1)); }), Value(0.0), out10_82865), f13785(y_82906, ({ const Value t186234[] = {y_82906}; call(o_82904, undefined, t186234, uint32_t(1)); }), Value(0.0), out10_82865), f13785(y_82906, ({ const Value t186235[] = {y_82906}; call(o_82904, undefined, t186235, uint32_t(1)); }), Value(H6_82875), out10_82865), f13785(x_82905, ({ const Value t186236[] = {x_82905}; call(o_82904, undefined, t186236, uint32_t(1)); }), Value(H6_82875), out10_82865), Value(0.92), m0_82907, m1_82908}; call(put6_82874, undefined, t186232, uint32_t(8)); });
}
}
}
}
if (equal(get(q2_82868, NM(56), SITE(122454)), TX(1410))) {
{ double x_82909 = (std::floor((num(get(q2_82868, NM(96), SITE(122455))) / 12.0)) - 1.0);
for (; ({ double t186238 = (x_82909 * 12.0); less(Value(t186238), get(q2_82868, NM(95), SITE(122456)), 3); }); (x_82909 = (x_82909 - 1.0))) {
{
double s2_82910 = (x_82909 * 12.0);
if (!f13788(Value(s2_82910), a2_82869, b_82870)) {
continue;
}
Value f3_82911 = f13784(Value(s2_82910), sc_82864, out10_82865); Value g_82912 = f13784(Value((s2_82910 + 12.0)), sc_82864, out10_82865); Value key7_82913 = add(TX(8780), Value(Jmod((Jmod(x_82909, 6.0) + 6.0), 6.0))); Value d_82914 = ({ const Value t186239 = D9_82871; ({ const Value t186240[] = {key7_82913}; invoke(t186239, NM(176), SITE(122457), t186240, uint32_t(1)); }); });
if (({ Value t186244 = ({ Value t186242; t186242 = ({ const Value t186243 = d_82914; if (t186243.none()) goto L186241; get(t186243, NM(7), SITE(122458)); }); L186241: t186242; }); equal(t186244, ({ 0.0; undefined; })); })) {
continue;
}
for (Walk t186245(listed({Value((-8.62)), add(get(f3_82911, NM(1678), SITE(122459)), Value(1.62))})); t186245.next();) { Value o_82915 = t186245.now();
(void)({ const Value t186246[] = {key7_82913, f13785(f3_82911, o_82915, add(Value(H6_82875), element(get(d_82914, NM(82), SITE(122460)), 1.0)), out10_82865), f13785(g_82912, o_82915, add(Value(H6_82875), element(get(d_82914, NM(82), SITE(122461)), 1.0)), out10_82865), f13785(g_82912, o_82915, add(Value(H6_82875), element(get(d_82914, NM(82), SITE(122462)), 3.0)), out10_82865), f13785(f3_82911, o_82915, add(Value(H6_82875), element(get(d_82914, NM(82), SITE(122463)), 3.0)), out10_82865)}; call(put6_82874, undefined, t186246, uint32_t(5)); });
}
}
} }
}
(void)({ const Value t186247 = get(q2_82868, NM(1585), SITE(122464)); ({ const Value t186248[] = {Value(function(w13791, "", 2, {put6_82874, q2_82868, sc_82864, out10_82865, Value(a2_82869), Value(b_82870)}, 2))}; invoke(t186247, NM(21), SITE(122465), t186248, uint32_t(1)); }); });
if (equal(get(q2_82868, NM(56), SITE(122466)), TX(1761))) {
{
Value s2_82926 = (less(get(q2_82868, NM(84), SITE(122469)), Value(0.0), 1) ? Value((num(get(q2_82868, NM(95), SITE(122467))) - 9.3)) : add(get(q2_82868, NM(96), SITE(122468)), Value(9.3)));
if ((f13788(s2_82926, a2_82869, b_82870) && less(get(q2_82868, NM(84), SITE(122470)), Value(0.0), 1))) {
{
Value f3_82927 = f13784(s2_82926, sc_82864, out10_82865); double y_82928 = 7.35;
(void)({ const Value t186249[] = {TX(8781), f13785(f3_82927, Value((-6.5)), Value(y_82928), out10_82865), f13785(f3_82927, Value(1.6), Value(y_82928), out10_82865), f13785(f3_82927, Value(1.6), Value((y_82928 + 1.33)), out10_82865), f13785(f3_82927, Value((-6.5)), Value((y_82928 + 1.33)), out10_82865)}; call(put6_82874, undefined, t186249, uint32_t(5)); });
}
}
}
}
for (Walk t186250(get(self, NM(2190), SITE(122471))); t186250.next();) { Value w_82929 = t186250.now();
if (f13788(get(w_82929, NM(83), SITE(122472)), a2_82869, b_82870)) {
{
Value f3_82930 = f13784(get(w_82929, NM(83), SITE(122473)), sc_82864, out10_82865); Value d_82931 = ({ const Value t186251 = D9_82871; ({ const Value t186252[] = {get(w_82929, NM(193), SITE(122474))}; invoke(t186251, NM(176), SITE(122475), t186252, uint32_t(1)); }); });
if (({ Value t186256 = ({ Value t186254; t186254 = ({ const Value t186255 = d_82931; if (t186255.none()) goto L186253; get(t186255, NM(7), SITE(122476)); }); L186253: t186254; }); equal(t186256, ({ 0.0; undefined; })); })) {
continue;
}
const Value t186257 = listOf(f13785(f3_82930, Value((30.0 - num(get(w_82929, NM(108), SITE(122477))))), Value(0.0), out10_82865)); Value x_82932 = element(t186257, 0.0); Value z_82933 = element(t186257, 2.0); double y_82934 = ({ Value t186258 = get(f3_82930, NM(200), SITE(122478)); (num(t186258) - num(get(out10_82865, NM(8), SITE(122479)))); }); Value u_82935 = Value(function(w13793, "u", 1, {d_82931, self}, 2)); Value v_82936 = Value(function(w13794, "v", 1, {d_82931, self}, 2)); const Value t186259 = listOf(get(d_82931, NM(82), SITE(122480))); Value m0_82937 = element(t186259, 0.0); Value h0_82938 = element(t186259, 1.0); Value m1_82939 = element(t186259, 2.0); Value h1_82940 = element(t186259, 3.0);
for (Walk t186260(listed({listed({m0_82937, h0_82938}), listed({m1_82939, h0_82938}), listed({m1_82939, h1_82940}), listed({m0_82937, h0_82938}), listed({m1_82939, h1_82940}), listed({m0_82937, h1_82940})})); t186260.next();) { const Value t186261 = listOf(t186260.now()); Value m3_82943 = element(t186261, 0.0); Value h4_82944 = element(t186261, 1.0);
(void)({ const Value t186262 = V3_82867; ({ const Value t186263[] = {x_82932, add(Value(y_82934), h4_82944), z_82933, ({ const Value t186264[] = {m3_82943}; call(u_82935, undefined, t186264, uint32_t(1)); }), ({ const Value t186265[] = {h4_82944}; call(v_82936, undefined, t186265, uint32_t(1)); }), ({ const Value t186266 = m3_82943; truthy(t186266) ? t186266 : Value(0.001); }), Value(1.0)}; invoke(t186262, NM(2), SITE(122481), t186263, uint32_t(7)); }); });
}
}
}
}
return V3_82867;
}
// drop 110461
Value w13947(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
for (Walk t187410(listed({get(self, NM(197), SITE(123308)), get(self, NM(299), SITE(123309)), get(self, NM(621), SITE(123310))})); t187410.next();) { Value m3_83428 = t187410.now();
{
for (Walk t187411(({ const Value t187412 = m3_83428; invoke(t187412, NM(1296), SITE(123311), nullptr, uint32_t(0)); })); t187411.next();) { Value q2_83429 = t187411.now();
(void)({ const Value t187413 = self; ({ const Value t187414[] = {q2_83429}; invoke(t187413, NM(470), SITE(123312), t187414, uint32_t(1)); }); });
}
(void)({ const Value t187415 = m3_83428; invoke(t187415, NM(178), SITE(123313), nullptr, uint32_t(0)); });
}
}
for (Walk t187416(({ const Value t187417 = get(self, NM(455), SITE(123314)); invoke(t187417, NM(1296), SITE(123315), nullptr, uint32_t(0)); })); t187416.next();) { Value q2_83430 = t187416.now();
{
(void)({ Value t187419; t187419 = ({ const Value t187420 = get(q2_83430, NM(1729), SITE(123316)); if (t187420.none()) goto L187418; invoke(t187420, NM(470), SITE(123317), nullptr, uint32_t(0)); }); L187418: t187419; });
(void)({ const Value t187421 = get(self, NM(312), SITE(123318)); ({ const Value t187422[] = {get(q2_83430, NM(444), SITE(123319))}; invoke(t187421, NM(470), SITE(123320), t187422, uint32_t(1)); }); });
(void)({ const Value t187423 = get(self, NM(312), SITE(123321)); ({ const Value t187424[] = {get(q2_83430, NM(235), SITE(123322))}; invoke(t187423, NM(470), SITE(123323), t187424, uint32_t(1)); }); });
}
}
(void)({ const Value t187425 = get(self, NM(455), SITE(123324)); invoke(t187425, NM(178), SITE(123325), nullptr, uint32_t(0)); });
return undefined;
}
// function 111212
Value w14096(const Call& c) { (void)c;   const double k_84146 = num(c.fn->held_()[0]);  Value v_84147 = c[0]; 
return Value((num(v_84147) * k_84146));
}
// u 111901
double f14200(Value m3_84851, Value c2_84831) { 
return ({ double t190322 = (num(m3_84851) - num(get(c2_84831, NM(222), SITE(126240)))); (t190322 / ({ Value t190321 = get(c2_84831, NM(223), SITE(126241)); (num(t190321) - num(get(c2_84831, NM(222), SITE(126242)))); })); });
}
Value w14200(const Call& c) { (void)c; const Value c2_84831 = c.fn->held_()[0]; return Value(f14200(c[0], c2_84831)); }
// sheet10 112233
Value w14237(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value l_85118 = c[0]; Value canvas2_85119 = c[1]; 
Value t_85120 = (less(lengthOf(l_85118, SITE(126846)), Value(1.0), 1) ? ({ const Value t190888 = l_85118; invoke(t190888, NM(242), SITE(126845), nullptr, uint32_t(0)); }) : null);
Value w_85121 = get(canvas2_85119, NM(27), SITE(126847)); Value h4_85122 = get(canvas2_85119, NM(40), SITE(126848));
if (((!truthy(t_85120) || !equal(get(t_85120, NM(3213), SITE(126849)), w_85121)) || !equal(get(t_85120, NM(3214), SITE(126850)), h4_85122))) {
{
if (truthy(t_85120)) {
(void)({ const Value t190889 = get(self, NM(312), SITE(126851)); ({ const Value t190890[] = {t_85120}; invoke(t190889, NM(928), SITE(126852), t190890, uint32_t(1)); }); });
}
(void)(t_85120 = ({ const Value t190891 = get(self, NM(312), SITE(126853)); ({ const Value t190892[] = {w_85121, h4_85122, Value(false)}; invoke(t190891, NM(1321), SITE(126854), t190892, uint32_t(3)); }); }));
(void)({ const Value t190893 = w_85121; set(t_85120, NM(3213), t190893, SITE(126855)); t190893; });
(void)({ const Value t190894 = h4_85122; set(t_85120, NM(3214), t190894, SITE(126856)); t190894; });
}
}
(void)({ const Value t190895 = l_85118; ({ const Value t190896[] = {t_85120}; invoke(t190895, NM(2), SITE(126857), t190896, uint32_t(1)); }); });
(void)({ const Value t190897 = get(self, NM(312), SITE(126858)); ({ const Value t190898[] = {t_85120, canvas2_85119, Value(0.0), Value(0.0), Value(false)}; invoke(t190897, NM(161), SITE(126859), t190898, uint32_t(5)); }); });
return get(t_85120, NM(49), SITE(126860));
}
// nose 114274
Value w14346(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85567 = c[0]; 
(void)f4565(P14_85567, TX(8841), Value(54.0), Value(74.0), Value(62.0), Value(63.0), 6.2, listed({Value(104.0), Value(116.0), Value(123.0)}));
(void)({ const Value t191928 = P14_85567; ({ const Value t191929[] = {({ const Value t191930[] = {Value(74.5), Value(65.4), Value(3.2)}; call(G.ov_3629, undefined, t191930, uint32_t(3)); }), Value(0.5), TX(2532), Value(0.8)}; invoke(t191928, NM(1805), SITE(127575), t191929, uint32_t(4)); }); });
(void)({ const Value t191931 = P14_85567; ({ const Value t191932[] = {TX(1857), TX(8842)}; invoke(t191931, NM(257), SITE(127576), t191932, uint32_t(2)); }); });
Value d_85568 = ({ const Value t191933[] = {Value(55.0), Value(40.0), Value(64.0), Value(46.0), Value(3.0), Value(0.6), Value(1.0)}; call(G.pan2_3630, undefined, t191933, uint32_t(7)); });
(void)({ const Value t191934[] = {P14_85567, d_85568, Value(55.0), Value(65.0)}; call(G.hole2_3653, undefined, t191934, uint32_t(4)); });
(void)({ const Value t191935[] = {P14_85567, Value(56.0), Value(64.0), Value(2.0), Value(40.0), Value(44.0)}; call(G.slats_3652, undefined, t191935, uint32_t(6)); });
(void)({ const Value t191936[] = {P14_85567, ({ const Value t191937[] = {Value(24.0), Value(40.0), Value(33.0), Value(46.0), Value(3.0)}; call(G.pan2_3630, undefined, t191937, uint32_t(5)); }), Value(24.0), Value(33.0)}; call(G.hole2_3653, undefined, t191936, uint32_t(4)); });
(void)({ const Value t191938 = P14_85567; ({ const Value t191939[] = {({ const Value t191940[] = {Value(66.0), Value(32.0), Value(6.4), Value(4.6)}; call(G.ov_3629, undefined, t191940, uint32_t(4)); }), TX(1424)}; invoke(t191938, NM(96), SITE(127577), t191939, uint32_t(2)); }); });
(void)f4577(P14_85567, 66.0, 32.0, 3.5);
return undefined;
}
// first 116577
Value w14519(const Call& c) { (void)c;     Value P14_85950 = c[0]; Value back5_85951 = c[1]; 
Value d_85952 = TX(8986);
if (truthy(back5_85951)) {
{
(void)({ const Value t194287 = P14_85950; ({ const Value t194288[] = {d_85952, listed({Value(122.0), Value(112.0), Value(98.0)})}; invoke(t194287, NM(181), SITE(128232), t194288, uint32_t(2)); }); });
(void)({ const Value t194289 = P14_85950; ({ const Value t194290[] = {d_85952, Value(280.0), Value(306.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.1)})})}; invoke(t194289, NM(236), SITE(128233), t194290, uint32_t(4)); }); });
}
}
return undefined;
}
// back 117997
Value w14618(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86247 = c[0]; 
(void)({ const Value t196068 = P14_86247; ({ const Value t196069[] = {({ const Value t196070[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3628, undefined, t196070, uint32_t(4)); }), listed({Value(20.0), Value(22.0), Value(24.0)})}; invoke(t196068, NM(181), SITE(128827), t196069, uint32_t(2)); }); });
(void)({ const Value t196071 = P14_86247; ({ const Value t196072[] = {({ const Value t196073[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(101.0)}; call(G.bx_3628, undefined, t196073, uint32_t(4)); }), Value(60.0), Value(101.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1424), Value(0.0)})})}; invoke(t196071, NM(236), SITE(128828), t196072, uint32_t(4)); }); });
(void)({ const Value t196074 = P14_86247; ({ const Value t196075[] = {({ const Value t196076[] = {Value((-46.0)), Value(60.0), Value(46.0), Value(64.0)}; call(G.bx_3628, undefined, t196076, uint32_t(4)); }), TX(2531)}; invoke(t196074, NM(181), SITE(128829), t196075, uint32_t(2)); }); });
(void)({ const Value t196077 = P14_86247; ({ const Value t196078[] = {({ const Value t196079[] = {Value(46.0), Value(60.0), Value(49.0), Value(99.0), Value(1.0)}; call(G.bx_3628, undefined, t196079, uint32_t(5)); }), TX(1423)}; invoke(t196077, NM(96), SITE(128830), t196078, uint32_t(2)); }); });
(void)({ const Value t196080 = P14_86247; ({ const Value t196081[] = {({ const Value t196082[] = {Value(52.0), Value(44.0), Value(85.0), Value(48.0)}; call(G.bx_3628, undefined, t196082, uint32_t(4)); }), TX(2562), Value(0.9)}; invoke(t196080, NM(96), SITE(128831), t196081, uint32_t(3)); }); });
(void)({ const Value t196083[] = {P14_86247, listed({listed({Value(62.0), Value(66.0)}), listed({Value(85.0), Value(66.0)}), listed({Value(84.6), Value(92.0)}), listed({Value(64.0), Value(92.0)})}), TX(9110), Value(true), Value(1.8), TX(1423)}; call(G.lam_6673, undefined, t196083, uint32_t(6)); });
Value st4_86248 = ({ const Value t196084[] = {Value((-50.0)), Value(40.0), Value(50.0), Value(47.0), Value(1.0)}; call(G.bx_3628, undefined, t196084, uint32_t(5)); });
(void)({ const Value t196085 = P14_86247; ({ const Value t196086[] = {st4_86248, TX(2549)}; invoke(t196085, NM(181), SITE(128832), t196086, uint32_t(2)); }); });
(void)({ const Value t196087 = P14_86247; ({ const Value t196088[] = {st4_86248, Value(40.0), Value(47.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t196087, NM(236), SITE(128833), t196088, uint32_t(4)); }); });
{ double x_86249 = 6.0;
for (; (x_86249 < 50.0); (void)(x_86249 = (x_86249 + 8.0))) {
(void)({ const Value t196090 = P14_86247; ({ const Value t196091[] = {glue({TX(1643), Value(x_86249), TX(9111), Value(x_86249), TX(9112)}), Value(0.8), TX(1424), Value(0.5)}; invoke(t196090, NM(1805), SITE(128834), t196091, uint32_t(4)); }); });
} }
(void)({ const Value t196092 = P14_86247; ({ const Value t196093[] = {TX(9113), Value(2.6), TX(2549), Value(1.0)}; invoke(t196092, NM(1805), SITE(128835), t196093, uint32_t(4)); }); });
(void)({ const Value t196094 = P14_86247; ({ const Value t196095[] = {({ const Value t196096[] = {Value((-46.0)), Value(27.0), Value(46.0), Value(31.0), Value(1.0)}; call(G.bx_3628, undefined, t196096, uint32_t(5)); }), TX(2549)}; invoke(t196094, NM(181), SITE(128836), t196095, uint32_t(2)); }); });
(void)({ const Value t196097 = P14_86247; ({ const Value t196098[] = {Value((-66.0)), Value(55.0), Value(26.0), Value(11.0)}; invoke(t196097, NM(573), SITE(128837), t196098, uint32_t(4)); }); });
(void)({ const Value t196099 = P14_86247; ({ const Value t196100[] = {TX(9114), Value(2.6), TX(1423), Value(1.0)}; invoke(t196099, NM(1805), SITE(128838), t196100, uint32_t(4)); }); });
(void)({ const Value t196101 = P14_86247; ({ const Value t196102[] = {TX(9115), Value(0.7), TX(1424), Value(0.5)}; invoke(t196101, NM(1805), SITE(128839), t196102, uint32_t(4)); }); });
(void)({ const Value t196103[] = {P14_86247, Value((-56.0)), Value(32.0), Value(2.6)}; call(G.pipe2_3643, undefined, t196103, uint32_t(4)); });
return undefined;
}
// nose 118124
Value w14626(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86275 = c[0]; 
(void)({ const Value t196213 = P14_86275; ({ const Value t196214[] = {({ const Value t196215[] = {({ const Value t196216[] = {listed({Value(42.0), Value(34.0)}), listed({Value(48.0), Value(37.0), Value(5.0)}), listed({Value(50.0), Value(56.0), Value(8.0)}), listed({Value(46.0), Value(84.0), Value(6.0)}), listed({Value(0.0), Value(87.0)})}; call(G.sec_3631, undefined, t196216, uint32_t(5)); })}; call(G.shell2_3633, undefined, t196215, uint32_t(1)); }), TX(1424), Value(0.34)}; invoke(t196213, NM(181), SITE(128879), t196214, uint32_t(3)); }); });
(void)({ const Value t196217 = P14_86275; ({ const Value t196218[] = {TX(9118), Value(3.6), TX(2549), Value(1.0)}; invoke(t196217, NM(1805), SITE(128880), t196218, uint32_t(4)); }); });
(void)({ const Value t196219[] = {P14_86275, Value(30.0), Value(12.0)}; call(G.tyre_3729, undefined, t196219, uint32_t(3)); });
Value f3_86276 = ({ const Value t196220[] = {listed({Value((-13.0)), Value(58.0), Value(5.0)}), listed({Value(13.0), Value(58.0), Value(5.0)}), listed({Value(17.0), Value(84.0), Value(8.0)}), listed({Value(12.0), Value(104.0), Value(6.0)}), listed({Value((-12.0)), Value(104.0), Value(6.0)}), listed({Value((-17.0)), Value(84.0), Value(8.0)})}; call(G.pp_3627, undefined, t196220, uint32_t(6)); });
(void)({ const Value t196221 = P14_86275; ({ const Value t196222[] = {f3_86276, TX(1446)}; invoke(t196221, NM(181), SITE(128881), t196222, uint32_t(2)); }); });
(void)({ const Value t196223 = P14_86275; ({ const Value t196224[] = {f3_86276, Value(58.0), Value(104.0), listed({listed({Value(0.0), G.SH_3636, Value(0.4)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196223, NM(236), SITE(128882), t196224, uint32_t(4)); }); });
(void)({ const Value t196225 = P14_86275; ({ const Value t196226[] = {f3_86276, Value(0.6), TX(2505), Value(0.7)}; invoke(t196225, NM(183), SITE(128883), t196226, uint32_t(4)); }); });
(void)({ const Value t196227 = P14_86275; ({ const Value t196228[] = {({ const Value t196229[] = {Value(0.0), Value(82.0), Value(9.0), Value(6.0)}; call(G.ov_3629, undefined, t196229, uint32_t(4)); }), TX(1424)}; invoke(t196227, NM(181), SITE(128884), t196228, uint32_t(2)); }); });
(void)({ const Value t196230 = P14_86275; ({ const Value t196231[] = {TX(180), ({ const Value t196232[] = {Value(1.0), Value(78.0), Value(8.0), Value(86.0), Value(3.0)}; call(G.bx_3628, undefined, t196232, uint32_t(5)); })}; invoke(t196230, NM(257), SITE(128885), t196231, uint32_t(2)); }); });
(void)({ const Value t196233 = P14_86275; ({ const Value t196234[] = {TX(1857), ({ const Value t196235[] = {Value(19.0), Value(74.0), Value(3.4), Value(2.6)}; call(G.ov_3629, undefined, t196235, uint32_t(4)); })}; invoke(t196233, NM(257), SITE(128886), t196234, uint32_t(2)); }); });
(void)({ const Value t196236 = P14_86275; ({ const Value t196237[] = {TX(9119), Value(3.0), TX(2510), Value(1.0)}; invoke(t196236, NM(183), SITE(128887), t196237, uint32_t(4)); }); });
if (!truthy(get(get(P14_86275, NM(112), SITE(128888)), NM(540), SITE(128889)))) {
{
(void)({ const Value t196238 = P14_86275; ({ const Value t196239[] = {TX(9120), Value(8.4), listed({Value(92.0), Value(124.0), Value(122.0)}), Value(1.0)}; invoke(t196238, NM(1805), SITE(128890), t196239, uint32_t(4)); }); });
(void)({ const Value t196240 = P14_86275; ({ const Value t196241[] = {({ const Value t196242[] = {Value(28.0), Value(106.0), Value(4.4)}; call(G.ov_3629, undefined, t196242, uint32_t(3)); }), listed({Value(150.0), Value(108.0), Value(84.0)})}; invoke(t196240, NM(96), SITE(128891), t196241, uint32_t(2)); }); });
}
}
return undefined;
}
// function 118933
Value w14704(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86423 = c.fn->held_()[0];   
Value shut3_86424 = ({ const Value t197018 = regex(TX(9152), ""); ({ const Value t197019[] = {t_86423}; invoke(t197018, NM(210), SITE(129112), t197019, uint32_t(1)); }); });
return f4621(({ const Value t197020[] = {({ const Value t197021 = t_86423; ({ const Value t197022[] = {regex(TX(9152), ""), TX(2)}; invoke(t197021, NM(1537), SITE(129113), t197022, uint32_t(2)); }); })}; call(G.pts2_3756, undefined, t197020, uint32_t(1)); }), shut3_86424);
}
// draw 119289
Value w14724(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86518 = c[0]; 
Value R3_86519 = ({ const Value t197764[] = {TX(9334)}; call(G.m_3758, undefined, t197764, uint32_t(1)); });
(void)({ const Value t197765 = P14_86518; ({ const Value t197766[] = {R3_86519, Value(3.3), listed({Value(30.0), Value(31.0), Value(33.0)}), Value(1.0)}; invoke(t197765, NM(183), SITE(129366), t197766, uint32_t(4)); }); });
(void)({ const Value t197767 = P14_86518; ({ const Value t197768[] = {R3_86519, Value(0.5), listed({Value(84.0), Value(88.0), Value(92.0)}), Value(0.5)}; invoke(t197767, NM(183), SITE(129367), t197768, uint32_t(4)); }); });
(void)({ const Value t197769 = P14_86518; ({ const Value t197770[] = {({ const Value t197771[] = {TX(9335)}; call(G.s_3757, undefined, t197771, uint32_t(1)); }), Value(3.5), TX(2510), Value(1.0)}; invoke(t197769, NM(183), SITE(129368), t197770, uint32_t(4)); }); });
(void)({ const Value t197772 = P14_86518; ({ const Value t197773[] = {({ const Value t197774[] = {TX(9336)}; call(G.s_3757, undefined, t197774, uint32_t(1)); }), TX(1424)}; invoke(t197772, NM(181), SITE(129369), t197773, uint32_t(2)); }); });
{ double i_86521 = (-2.0);
for (; (i_86521 < 3.0); (i_86521 = (i_86521 + 1.0))) {
(void)({ const Value t197776 = P14_86518; ({ const Value t197777[] = {({ const Value t197778[] = {Value((i_86521 * 2.6)), Value((20.6 - (std::fabs(i_86521) * 0.2))), Value(0.5)}; call(G.ring3_3760, undefined, t197778, uint32_t(3)); }), TX(45), Value(0.9)}; invoke(t197776, NM(181), SITE(129370), t197777, uint32_t(3)); }); });
} }
(void)({ const Value t197779 = P14_86518; ({ const Value t197780[] = {({ const Value t197781[] = {TX(9337)}; call(G.s_3757, undefined, t197781, uint32_t(1)); }), TX(2510)}; invoke(t197779, NM(96), SITE(129371), t197780, uint32_t(2)); }); });
(void)({ const Value t197782 = P14_86518; ({ const Value t197783[] = {({ const Value t197784[] = {TX(9338)}; call(G.s_3757, undefined, t197784, uint32_t(1)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t197782, NM(181), SITE(129372), t197783, uint32_t(2)); }); });
(void)({ const Value t197785 = P14_86518; ({ const Value t197786[] = {TX(9339), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.7)}; invoke(t197785, NM(183), SITE(129373), t197786, uint32_t(4)); }); });
Value H6_86520 = ({ const Value t197787[] = {TX(9340)}; call(G.m_3758, undefined, t197787, uint32_t(1)); });
(void)({ const Value t197788 = P14_86518; ({ const Value t197789[] = {H6_86520, listed({Value(36.0), Value(37.0), Value(39.0)})}; invoke(t197788, NM(181), SITE(129374), t197789, uint32_t(2)); }); });
(void)({ const Value t197790 = P14_86518; ({ const Value t197791[] = {H6_86520, Value((-9.0)), Value(8.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(1.0), listed({Value(92.0), Value(95.0), Value(98.0)}), Value(0.4)})})}; invoke(t197790, NM(236), SITE(129375), t197791, uint32_t(4)); }); });
(void)({ const Value t197792 = P14_86518; ({ const Value t197793[] = {H6_86520, Value(0.35), TX(1424), Value(0.8)}; invoke(t197792, NM(183), SITE(129376), t197793, uint32_t(4)); }); });
(void)({ const Value t197794 = P14_86518; ({ const Value t197795[] = {({ const Value t197796[] = {Value(0.0), Value(0.2), Value(3.9)}; call(G.ring3_3760, undefined, t197796, uint32_t(3)); }), TX(1424)}; invoke(t197794, NM(181), SITE(129377), t197795, uint32_t(2)); }); });
(void)({ const Value t197797 = P14_86518; ({ const Value t197798[] = {({ const Value t197799[] = {Value(0.0), Value(0.2), Value(3.4)}; call(G.ring3_3760, undefined, t197799, uint32_t(3)); }), listed({Value(206.0), Value(170.0), Value(44.0)}), Value(0.9)}; invoke(t197797, NM(181), SITE(129378), t197798, uint32_t(3)); }); });
(void)({ const Value t197800 = P14_86518; ({ const Value t197801[] = {({ const Value t197802[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3760, undefined, t197802, uint32_t(3)); }), TX(45)}; invoke(t197800, NM(181), SITE(129379), t197801, uint32_t(2)); }); });
(void)({ const Value t197803 = P14_86518; ({ const Value t197804[] = {({ const Value t197805[] = {Value((-8.4)), Value((-9.4)), Value(1.9)}; call(G.ring3_3760, undefined, t197805, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.7)}; invoke(t197803, NM(183), SITE(129380), t197804, uint32_t(4)); }); });
(void)({ const Value t197806 = P14_86518; ({ const Value t197807[] = {({ const Value t197808[] = {Value(9.4), Value((-6.6)), Value(2.0)}; call(G.ring3_3760, undefined, t197808, uint32_t(3)); }), TX(1424)}; invoke(t197806, NM(181), SITE(129381), t197807, uint32_t(2)); }); });
(void)({ const Value t197809 = P14_86518; ({ const Value t197810[] = {({ const Value t197811[] = {TX(9341)}; call(G.s_3757, undefined, t197811, uint32_t(1)); }), TX(45)}; invoke(t197809, NM(181), SITE(129382), t197810, uint32_t(2)); }); });
(void)({ const Value t197812 = P14_86518; ({ const Value t197813[] = {({ const Value t197814[] = {Value(13.0), Value(2.8), Value(4.0), Value(2.2), Value(0.5)}; call(G.box5_3761, undefined, t197814, uint32_t(5)); }), TX(1424)}; invoke(t197812, NM(96), SITE(129383), t197813, uint32_t(2)); }); });
(void)({ const Value t197815 = P14_86518; ({ const Value t197816[] = {({ const Value t197817[] = {Value((-11.4)), Value((-5.4)), Value(1.1)}; call(G.ring3_3760, undefined, t197817, uint32_t(3)); }), TX(2532)}; invoke(t197815, NM(181), SITE(129384), t197816, uint32_t(2)); }); });
return undefined;
}
// R 121099
Value w14778(const Call& c) { (void)c;     Value n3_86972 = c[0]; 
return Value((Jround((num(n3_86972) * 100.0)) / 100.0));
}
// function 121125
Value w14788(const Call& c) { Globals& G = *now_; (void)c;     Value s2_87008 = c[0]; 
Value a2_87009 = ({ const Value t201525[] = {s2_87008}; call(G.list2_3779, undefined, t201525, uint32_t(1)); }); Value m3_87010 = ({ const Value t201526[] = {a2_87009}; call(G.flip2_3781, undefined, t201526, uint32_t(1)); });
if (equal(element(element(a2_87009, 0.0), 0.0), Value(0.0))) {
(void)({ const Value t201527 = m3_87010; invoke(t201527, NM(202), SITE(130672), nullptr, uint32_t(0)); });
}
return ({ const Value t201528[] = {({ Arr* t201529 = array(2); spread(t201529, m3_87010); spread(t201529, a2_87009); Value{t201529}; }), Value(false)}; call(G.curve2_3780, undefined, t201528, uint32_t(2)); });
}
// tube6 121266
Value w14816(const Call& c) { (void)c;     Value P14_87152 = c[0]; Value d_87153 = c[1]; Value w_87154 = c[2]; Value col_87155 = c[3]; Value t201766 = c[4]; if (t201766.undef()) t201766 = Value(0.35); Value a2_87156 = t201766; 
(void)({ const Value t201767 = P14_87152; ({ const Value t201768[] = {d_87153, add(w_87154, Value(0.5)), TX(1424), Value(0.6)}; invoke(t201767, NM(1805), SITE(130755), t201768, uint32_t(4)); }); });
(void)({ const Value t201769 = P14_87152; ({ const Value t201770[] = {d_87153, w_87154, col_87155, Value(1.0)}; invoke(t201769, NM(1805), SITE(130756), t201770, uint32_t(4)); }); });
(void)({ const Value t201771 = P14_87152; ({ const Value t201772[] = {d_87153, Value((num(w_87154) * 0.3)), TX(1575), a2_87156}; invoke(t201771, NM(1805), SITE(130757), t201772, uint32_t(4)); }); });
return undefined;
}
// front 122246
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87320 = c[0]; 
(void)({ const Value t203861 = P14_87320; ({ const Value t203862[] = {({ const Value t203863[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3787, undefined, t203863, uint32_t(4)); }), TX(1424)}; invoke(t203861, NM(181), SITE(131449), t203862, uint32_t(2)); }); });
(void)({ const Value t203864 = P14_87320; ({ const Value t203865[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t203864, NM(539), SITE(131450), t203865, uint32_t(3)); }); });
(void)({ const Value t203866 = P14_87320; ({ const Value t203867[] = {({ const Value t203868[] = {TX(10500)}; call(G.half2_3782, undefined, t203868, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203866, NM(236), SITE(131451), t203867, uint32_t(4)); }); });
(void)({ const Value t203869[] = {P14_87320, ({ const Value t203870[] = {G.E59f_3822}; call(G.half2_3782, undefined, t203870, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3789, undefined, t203869, uint32_t(6)); });
(void)({ const Value t203871[] = {P14_87320, ({ const Value t203872[] = {TX(10501)}; call(G.half2_3782, undefined, t203872, uint32_t(1)); }), ({ const Value t203873[] = {TX(10502)}; call(G.half2_3782, undefined, t203873, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3791, undefined, t203871, uint32_t(5)); });
(void)({ const Value t203874 = P14_87320; ({ const Value t203875[] = {({ const Value t203876[] = {TX(10503)}; call(G.shut_3784, undefined, t203876, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203874, NM(96), SITE(131452), t203875, uint32_t(3)); }); });
(void)({ const Value t203877 = P14_87320; ({ const Value t203878[] = {({ const Value t203879[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3787, undefined, t203879, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203877, NM(181), SITE(131453), t203878, uint32_t(3)); }); });
(void)({ const Value t203880 = P14_87320; ({ const Value t203881[] = {({ const Value t203882[] = {TX(10504)}; call(G.run4_3785, undefined, t203882, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203880, NM(183), SITE(131454), t203881, uint32_t(4)); }); });
(void)({ const Value t203883 = P14_87320; ({ const Value t203884[] = {({ const Value t203885[] = {TX(10505)}; call(G.run4_3785, undefined, t203885, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203883, NM(183), SITE(131455), t203884, uint32_t(4)); }); });
(void)({ const Value t203886 = P14_87320; ({ const Value t203887[] = {({ const Value t203888[] = {TX(10506)}; call(G.half2_3782, undefined, t203888, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203886, NM(236), SITE(131456), t203887, uint32_t(4)); }); });
(void)({ const Value t203889 = P14_87320; ({ const Value t203890[] = {({ const Value t203891[] = {TX(10507)}; call(G.run4_3785, undefined, t203891, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t203889, NM(1805), SITE(131457), t203890, uint32_t(4)); }); });
(void)({ const Value t203892 = P14_87320; ({ const Value t203893[] = {({ const Value t203894[] = {TX(10508)}; call(G.run4_3785, undefined, t203894, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.4)}; invoke(t203892, NM(1805), SITE(131458), t203893, uint32_t(4)); }); });
(void)({ const Value t203895 = P14_87320; ({ const Value t203896[] = {({ const Value t203897[] = {TX(10509)}; call(G.shut_3784, undefined, t203897, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203895, NM(1806), SITE(131459), t203896, uint32_t(4)); }); });
(void)({ const Value t203898 = P14_87320; ({ const Value t203899[] = {({ const Value t203900[] = {TX(10510)}; call(G.arch2_3783, undefined, t203900, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203898, NM(183), SITE(131460), t203899, uint32_t(4)); }); });
(void)({ const Value t203901 = P14_87320; ({ const Value t203902[] = {({ const Value t203903[] = {TX(10511)}; call(G.half2_3782, undefined, t203903, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t203901, NM(181), SITE(131461), t203902, uint32_t(3)); }); });
Value o_87321 = TX(10512);
(void)({ const Value t203904 = P14_87320; ({ const Value t203905[] = {({ const Value t203906[] = {o_87321}; call(G.shut_3784, undefined, t203906, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203904, NM(96), SITE(131462), t203905, uint32_t(3)); }); });
(void)({ const Value t203907 = P14_87320; ({ const Value t203908[] = {TX(8816), ({ const Value t203909[] = {TX(10513)}; call(G.shut_3784, undefined, t203909, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t203907, NM(257), SITE(131463), t203908, uint32_t(3)); }); });
(void)({ const Value t203910 = P14_87320; ({ const Value t203911[] = {TX(180), ({ const Value t203912[] = {TX(10514)}; call(G.shut_3784, undefined, t203912, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t203910, NM(257), SITE(131464), t203911, uint32_t(3)); }); });
(void)({ const Value t203913 = P14_87320; ({ const Value t203914[] = {({ const Value t203915[] = {TX(10514)}; call(G.shut_3784, undefined, t203915, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203913, NM(1806), SITE(131465), t203914, uint32_t(4)); }); });
(void)({ const Value t203916 = P14_87320; ({ const Value t203917[] = {TX(1857), ({ const Value t203918[] = {TX(10515)}; call(G.shut_3784, undefined, t203918, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t203916, NM(257), SITE(131466), t203917, uint32_t(3)); }); });
for (Walk t203919(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t203919.next();) { Value x_87322 = t203919.now();
(void)({ const Value t203920 = P14_87320; ({ const Value t203921[] = {glue({TX(1643), x_87322, TX(10516)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203920, NM(1805), SITE(131467), t203921, uint32_t(4)); }); });
}
(void)({ const Value t203922 = P14_87320; ({ const Value t203923[] = {({ const Value t203924[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3786, undefined, t203924, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.3)}; invoke(t203922, NM(1805), SITE(131468), t203923, uint32_t(4)); }); });
for (Walk t203925(listed({Value(36.0), Value(39.6)})); t203925.next();) { Value x_87323 = t203925.now();
(void)({ const Value t203926 = P14_87320; ({ const Value t203927[] = {glue({TX(1643), x_87323, TX(10517), Value((less(x_87323, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203926, NM(1805), SITE(131469), t203927, uint32_t(4)); }); });
}
(void)({ const Value t203928 = P14_87320; ({ const Value t203929[] = {({ const Value t203930[] = {TX(10518)}; call(G.half2_3782, undefined, t203930, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.86), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203928, NM(236), SITE(131470), t203929, uint32_t(4)); }); });
(void)({ const Value t203931 = P14_87320; ({ const Value t203932[] = {({ const Value t203933[] = {TX(10519)}; call(G.arch2_3783, undefined, t203933, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t203931, NM(183), SITE(131471), t203932, uint32_t(4)); }); });
for (Walk t203934(listed({Value(53.6), Value(50.4), Value(47.0)})); t203934.next();) { Value y_87324 = t203934.now();
(void)({ const Value t203935 = P14_87320; ({ const Value t203936[] = {({ const Value t203937[] = {glue({TX(9427), y_87324, TX(10520), y_87324, TX(10495), Value((num(y_87324) - 1.0))})}; call(G.arch2_3783, undefined, t203937, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203935, NM(183), SITE(131472), t203936, uint32_t(4)); }); });
}
(void)({ const Value t203938 = P14_87320; ({ const Value t203939[] = {({ const Value t203940[] = {TX(10521)}; call(G.half2_3782, undefined, t203940, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.5), TX(1424)}), listed({Value(1.0), TX(1424)})})}; invoke(t203938, NM(236), SITE(131473), t203939, uint32_t(4)); }); });
(void)({ const Value t203941 = P14_87320; ({ const Value t203942[] = {({ const Value t203943[] = {TX(10521)}; call(G.half2_3782, undefined, t203943, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203941, NM(183), SITE(131474), t203942, uint32_t(4)); }); });
(void)({ const Value t203944 = P14_87320; ({ const Value t203945[] = {TX(10522), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t203944, NM(183), SITE(131475), t203945, uint32_t(4)); }); });
(void)({ const Value t203946 = P14_87320; ({ const Value t203947[] = {({ const Value t203948[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3786, undefined, t203948, uint32_t(3)); }), TX(1416)}; invoke(t203946, NM(96), SITE(131476), t203947, uint32_t(2)); }); });
(void)({ const Value t203949 = P14_87320; ({ const Value t203950[] = {({ const Value t203951[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3786, undefined, t203951, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t203949, NM(1806), SITE(131477), t203950, uint32_t(4)); }); });
(void)({ const Value t203952 = P14_87320; ({ const Value t203953[] = {({ const Value t203954[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3786, undefined, t203954, uint32_t(3)); }), TX(1424)}; invoke(t203952, NM(96), SITE(131478), t203953, uint32_t(2)); }); });
(void)({ const Value t203955 = P14_87320; ({ const Value t203956[] = {({ const Value t203957[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3786, undefined, t203957, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t203955, NM(96), SITE(131479), t203956, uint32_t(2)); }); });
(void)({ const Value t203958 = P14_87320; ({ const Value t203959[] = {({ const Value t203960[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3786, undefined, t203960, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t203958, NM(1806), SITE(131480), t203959, uint32_t(4)); }); });
(void)({ const Value t203961 = P14_87320; ({ const Value t203962[] = {TX(10523), Value(0.25), TX(2510), Value(0.5)}; invoke(t203961, NM(1805), SITE(131481), t203962, uint32_t(4)); }); });
(void)({ const Value t203963 = P14_87320; ({ const Value t203964[] = {({ const Value t203965[] = {TX(10524)}; call(G.shut_3784, undefined, t203965, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1424)})})}; invoke(t203963, NM(1806), SITE(131482), t203964, uint32_t(4)); }); });
(void)({ const Value t203966 = P14_87320; ({ const Value t203967[] = {({ const Value t203968[] = {TX(10524)}; call(G.shut_3784, undefined, t203968, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203966, NM(1805), SITE(131483), t203967, uint32_t(4)); }); });
(void)({ const Value t203969 = P14_87320; ({ const Value t203970[] = {({ const Value t203971[] = {TX(10525)}; call(G.half2_3782, undefined, t203971, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203969, NM(236), SITE(131484), t203970, uint32_t(4)); }); });
(void)({ const Value t203972 = P14_87320; ({ const Value t203973[] = {({ const Value t203974[] = {TX(10526)}; call(G.arch2_3783, undefined, t203974, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t203972, NM(183), SITE(131485), t203973, uint32_t(4)); }); });
(void)({ const Value t203975 = P14_87320; ({ const Value t203976[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t203975, NM(573), SITE(131486), t203976, uint32_t(4)); }); });
(void)({ const Value t203977 = P14_87320; ({ const Value t203978[] = {({ const Value t203979[] = {TX(10527)}; call(G.run4_3785, undefined, t203979, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203977, NM(1805), SITE(131487), t203978, uint32_t(4)); }); });
return undefined;
}
// draw 123314
Value w14884(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87502 = c[0]; 
for (Walk t206009(listed({listed({Value(8.0), Value((-2.0))}), listed({Value(11.0), Value(0.0)})})); t206009.next();) { const Value t206010 = listOf(t206009.now()); Value x_87503 = element(t206010, 0.0); Value y_87504 = element(t206010, 1.0);
(void)({ const Value t206011 = P14_87502; ({ const Value t206012[] = {({ const Value t206013[] = {glue({x_87503, TX(1), y_87504, TX(10891)})}; call(G.run4_3785, undefined, t206013, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.9)}; invoke(t206011, NM(1805), SITE(132162), t206012, uint32_t(4)); }); });
}
(void)({ const Value t206014[] = {P14_87502, ({ const Value t206015[] = {TX(10892)}; call(G.run4_3785, undefined, t206015, uint32_t(1)); }), Value(2.8), TX(2531)}; call(G.tube6_3808, undefined, t206014, uint32_t(4)); });
(void)({ const Value t206016 = P14_87502; ({ const Value t206017[] = {TX(10893), Value(2.0), TX(1424), Value(0.8)}; invoke(t206016, NM(183), SITE(132163), t206017, uint32_t(4)); }); });
(void)({ const Value t206018 = P14_87502; ({ const Value t206019[] = {TX(10893), Value(1.5), TX(2531), Value(1.0)}; invoke(t206018, NM(183), SITE(132164), t206019, uint32_t(4)); }); });
(void)({ const Value t206020[] = {P14_87502, ({ const Value t206021[] = {TX(10894)}; call(G.run4_3785, undefined, t206021, uint32_t(1)); }), Value(1.2), TX(2531), Value(0.4)}; call(G.tube6_3808, undefined, t206020, uint32_t(5)); });
(void)({ const Value t206022 = P14_87502; ({ const Value t206023[] = {({ const Value t206024[] = {Value(28.4), Value(3.4), Value(5.6), Value(6.4), Value(1.2)}; call(G.box6_3787, undefined, t206024, uint32_t(5)); }), listed({Value(30.0), Value(33.0), Value(36.0)})}; invoke(t206022, NM(96), SITE(132165), t206023, uint32_t(2)); }); });
(void)({ const Value t206025 = P14_87502; ({ const Value t206026[] = {({ const Value t206027[] = {Value(36.4), Value(5.0), Value(1.0)}; call(G.ov2_3786, undefined, t206027, uint32_t(3)); }), TX(45)}; invoke(t206025, NM(96), SITE(132166), t206026, uint32_t(2)); }); });
(void)({ const Value t206028[] = {P14_87502, TX(10895), Value(5.2), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206028, uint32_t(5)); });
{ double x_87505 = 41.0;
for (; (x_87505 < 57.0); (void)(x_87505 = (x_87505 + 2.0))) {
(void)({ const Value t206030 = P14_87502; ({ const Value t206031[] = {glue({TX(1643), Value(x_87505), TX(1), ({ const Value t206032[] = {Value((6.2 - ((x_87505 - 39.0) * 0.21)))}; call(G.R_3778, undefined, t206032, uint32_t(1)); }), TX(10896)}), Value(0.4), listed({Value(52.0), Value(56.0), Value(59.0)}), Value(0.8)}; invoke(t206030, NM(1805), SITE(132167), t206031, uint32_t(4)); }); });
} }
return undefined;
}
// draw 123467
Value w14889(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87526 = c[0]; 
(void)({ const Value t206300 = P14_87526; ({ const Value t206301[] = {TX(10941), Value(1.6), TX(1424), Value(1.0)}; invoke(t206300, NM(1805), SITE(132259), t206301, uint32_t(4)); }); });
(void)({ const Value t206302 = P14_87526; ({ const Value t206303[] = {({ const Value t206304[] = {Value(56.0), Value(13.6), Value(9.0), Value(5.6)}; call(G.ov2_3786, undefined, t206304, uint32_t(4)); }), TX(1424)}; invoke(t206302, NM(96), SITE(132260), t206303, uint32_t(2)); }); });
(void)({ const Value t206305 = P14_87526; ({ const Value t206306[] = {({ const Value t206307[] = {Value(56.0), Value(13.6), Value(7.8), Value(4.5)}; call(G.ov2_3786, undefined, t206307, uint32_t(4)); }), Value(9.0), Value(18.0), Value(1.0)}; invoke(t206305, NM(555), SITE(132261), t206306, uint32_t(4)); }); });
(void)({ const Value t206308[] = {P14_87526, ({ const Value t206309[] = {TX(10942)}; call(G.run4_3785, undefined, t206309, uint32_t(1)); }), Value(2.9), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(0.22)}; call(G.tube6_3808, undefined, t206308, uint32_t(5)); });
(void)({ const Value t206310[] = {P14_87526, ({ const Value t206311[] = {TX(10943)}; call(G.run4_3785, undefined, t206311, uint32_t(1)); }), Value(1.2), listed({Value(60.0), Value(65.0), Value(69.0)}), Value(0.3)}; call(G.tube6_3808, undefined, t206310, uint32_t(5)); });
(void)({ const Value t206312 = P14_87526; ({ const Value t206313[] = {({ const Value t206314[] = {Value(26.4), Value(1.6), Value(7.0), Value(7.4), Value(1.4)}; call(G.box6_3787, undefined, t206314, uint32_t(5)); }), listed({Value(26.0), Value(29.0), Value(31.0)})}; invoke(t206312, NM(96), SITE(132262), t206313, uint32_t(2)); }); });
(void)({ const Value t206315 = P14_87526; ({ const Value t206316[] = {({ const Value t206317[] = {Value(30.0), Value(4.4), Value(1.1)}; call(G.ov2_3786, undefined, t206317, uint32_t(3)); }), TX(45), Value(0.8)}; invoke(t206315, NM(96), SITE(132263), t206316, uint32_t(3)); }); });
(void)({ const Value t206318 = P14_87526; ({ const Value t206319[] = {({ const Value t206320[] = {Value(21.0), Value(6.4), Value(5.4), Value(4.6), Value(1.2)}; call(G.box6_3787, undefined, t206320, uint32_t(5)); }), listed({Value(36.0), Value(40.0), Value(43.0)})}; invoke(t206318, NM(96), SITE(132264), t206319, uint32_t(2)); }); });
(void)({ const Value t206321[] = {P14_87526, TX(10944), Value(5.4), TX(1424), Value(0.1)}; call(G.tube6_3808, undefined, t206321, uint32_t(5)); });
return undefined;
}
// function 125064
Value w14961(const Call& c) { (void)c;     Value n3_87946 = c[0]; 
return Value(num(({ const Value t208939 = n3_87946; ({ const Value t208940[] = {Value(2.0)}; invoke(t208939, NM(174), SITE(133315), t208940, uint32_t(1)); }); })));
}
// p 125753
Value f15003(double r_88143, double o_88144, double c2_88139, double s2_88140) { 
return glue({Value(((r_88143 * c2_88139) - (o_88144 * s2_88140))), TX(1), Value(((r_88143 * s2_88140) + (o_88144 * c2_88139)))});
}
// bonnet 126036
Value w15012(const Call& c) { (void)c;     Value P14_88201 = c[0]; 
Value m3_88202 = TX(11847); Value a2_88203 = TX(11848); Value b_88204 = TX(11849);
(void)({ const Value t210683 = P14_88201; ({ const Value t210684[] = {m3_88202, Value((-34.0)), Value((-21.0)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.8), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210683, NM(236), SITE(133984), t210684, uint32_t(4)); }); });
{ double i_88205 = 0.0;
for (; (i_88205 < 4.0); (i_88205 = (i_88205 + 1.0))) {
(void)({ const Value t210686 = P14_88201; ({ const Value t210687[] = {glue({TX(1643), Value((2.0 - (i_88205 * 2.0))), TX(1), Value(((-22.4) - (i_88205 * 1.1))), TX(2502), Value((54.0 + (i_88205 * 2.0))), TX(1), Value(((-22.4) - (i_88205 * 1.1)))}), Value(0.35), TX(1766), Value(0.7)}; invoke(t210686, NM(183), SITE(133985), t210687, uint32_t(4)); }); });
} }
for (Walk t210688(listed({a2_88203, b_88204})); t210688.next();) { Value d_88206 = t210688.now();
{
(void)({ const Value t210689 = P14_88201; ({ const Value t210690[] = {d_88206, Value((-32.0)), Value((-15.0)), listed({listed({Value(0.0), TX(1766)}), listed({Value(0.6), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t210689, NM(236), SITE(133986), t210690, uint32_t(4)); }); });
(void)({ const Value t210691 = P14_88201; ({ const Value t210692[] = {d_88206, Value(0.4), TX(2505), Value(0.5)}; invoke(t210691, NM(183), SITE(133987), t210692, uint32_t(4)); }); });
}
}
(void)({ const Value t210693 = P14_88201; ({ const Value t210694[] = {TX(11850), Value(0.9), TX(1424), Value(0.95)}; invoke(t210693, NM(183), SITE(133988), t210694, uint32_t(4)); }); });
return undefined;
}
// dash 126405
Value w15025(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88287 = c[0]; 
(void)({ const Value t211282[] = {P14_88287, TX(11975), Value((-28.0)), Value((-16.2))}; call(G.lid3_3879, undefined, t211282, uint32_t(4)); });
(void)({ const Value t211283 = P14_88287; ({ const Value t211284[] = {TX(11976), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211283, NM(181), SITE(134225), t211284, uint32_t(2)); }); });
(void)({ const Value t211285 = P14_88287; ({ const Value t211286[] = {TX(11977), listed({Value(36.0), Value(39.0), Value(42.0)})}; invoke(t211285, NM(181), SITE(134226), t211286, uint32_t(2)); }); });
(void)({ const Value t211287 = P14_88287; ({ const Value t211288[] = {TX(11978), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211287, NM(183), SITE(134227), t211288, uint32_t(4)); }); });
(void)({ const Value t211289 = P14_88287; ({ const Value t211290[] = {TX(11979), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.6)}; invoke(t211289, NM(183), SITE(134228), t211290, uint32_t(4)); }); });
Value c2_88288 = TX(11980);
(void)({ const Value t211291 = P14_88287; ({ const Value t211292[] = {c2_88288, TX(1424)}; invoke(t211291, NM(181), SITE(134229), t211292, uint32_t(2)); }); });
(void)({ const Value t211293 = P14_88287; ({ const Value t211294[] = {c2_88288, Value((-40.6)), Value((-18.6)), listed({listed({Value(0.0), listed({Value(34.0), Value(37.0), Value(40.0)})}), listed({Value(0.7), listed({Value(18.0), Value(20.0), Value(22.0)})}), listed({Value(1.0), TX(1424)})})}; invoke(t211293, NM(236), SITE(134230), t211294, uint32_t(4)); }); });
(void)({ const Value t211295 = P14_88287; ({ const Value t211296[] = {c2_88288, Value(0.6), listed({Value(66.0), Value(70.0), Value(74.0)}), Value(0.6)}; invoke(t211295, NM(183), SITE(134231), t211296, uint32_t(4)); }); });
(void)({ const Value t211297 = P14_88287; ({ const Value t211298[] = {({ const Value t211299[] = {Value((-12.0)), Value((-40.4)), Value(24.0), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211299, uint32_t(5)); }), listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t211297, NM(181), SITE(134232), t211298, uint32_t(2)); }); });
for (Walk t211300(listed({Value((-9.0)), Value((-3.0)), Value(3.0), Value(9.0)})); t211300.next();) { Value x_88289 = t211300.now();
(void)({ const Value t211301 = P14_88287; ({ const Value t211302[] = {({ const Value t211303[] = {Value((num(x_88289) - 1.2)), Value((-39.8)), Value(2.4), Value(0.8), Value(0.2)}; call(G.rr_3867, undefined, t211303, uint32_t(5)); }), listed({Value(84.0), Value(60.0), Value(30.0)})}; invoke(t211301, NM(181), SITE(134233), t211302, uint32_t(2)); }); });
}
(void)({ const Value t211304[] = {P14_88287, Value((-50.0)), Value((-38.6)), Value(15.0), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211304, uint32_t(7)); });
(void)({ const Value t211305[] = {P14_88287, Value((-42.0)), Value((-44.6)), Value(2.4)}; call(G.knob_3877, undefined, t211305, uint32_t(4)); });
(void)({ const Value t211306[] = {P14_88287, Value(32.0), Value((-37.8)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211306, uint32_t(7)); });
(void)({ const Value t211307[] = {P14_88287, Value(47.6), Value((-38.0)), Value(13.6), Value(7.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211307, uint32_t(7)); });
(void)({ const Value t211308[] = {P14_88287, Value(70.4), Value((-38.6)), Value(9.0), Value(6.0), Value(5.0), Value(1.0)}; call(G.vent5_3876, undefined, t211308, uint32_t(7)); });
(void)({ const Value t211309 = P14_88287; ({ const Value t211310[] = {TX(11981), Value(0.4), TX(1424), Value(0.7)}; invoke(t211309, NM(183), SITE(134234), t211310, uint32_t(4)); }); });
(void)({ const Value t211311 = P14_88287; ({ const Value t211312[] = {({ const Value t211313[] = {Value(33.0), Value((-27.6)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211313, uint32_t(5)); }), TX(1424)}; invoke(t211311, NM(181), SITE(134235), t211312, uint32_t(2)); }); });
(void)({ const Value t211314 = P14_88287; ({ const Value t211315[] = {({ const Value t211316[] = {Value(45.0), Value((-26.6)), Value(1.4)}; call(G.el_3868, undefined, t211316, uint32_t(3)); }), listed({Value(186.0), Value(92.0), Value(40.0)})}; invoke(t211314, NM(181), SITE(134236), t211315, uint32_t(2)); }); });
(void)({ const Value t211317 = P14_88287; ({ const Value t211318[] = {({ const Value t211319[] = {Value(52.0), Value((-27.8)), Value(4.6), Value(2.0), Value(0.4)}; call(G.rr_3867, undefined, t211319, uint32_t(5)); }), TX(1424)}; invoke(t211317, NM(181), SITE(134237), t211318, uint32_t(2)); }); });
(void)({ const Value t211320 = P14_88287; ({ const Value t211321[] = {TX(11982), listed({Value(28.0), Value(31.0), Value(34.0)})}; invoke(t211320, NM(181), SITE(134238), t211321, uint32_t(2)); }); });
(void)({ const Value t211322 = P14_88287; ({ const Value t211323[] = {TX(11983), Value(0.5), listed({Value(84.0), Value(89.0), Value(93.0)}), Value(0.5)}; invoke(t211322, NM(183), SITE(134239), t211323, uint32_t(4)); }); });
for (Walk t211324(listed({Value(37.0), Value(46.4), Value(55.8)})); t211324.next();) { Value x_88290 = t211324.now();
{
(void)({ const Value t211325 = P14_88287; ({ const Value t211326[] = {({ const Value t211327[] = {x_88290, Value((-46.6)), Value(3.3)}; call(G.el_3868, undefined, t211327, uint32_t(3)); }), TX(1424)}; invoke(t211325, NM(181), SITE(134240), t211326, uint32_t(2)); }); });
(void)({ const Value t211328 = P14_88287; ({ const Value t211329[] = {({ const Value t211330[] = {x_88290, Value((-46.6)), Value(3.3)}; call(G.el_3868, undefined, t211330, uint32_t(3)); }), Value(0.35), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.7)}; invoke(t211328, NM(183), SITE(134241), t211329, uint32_t(4)); }); });
(void)({ const Value t211331 = P14_88287; ({ const Value t211332[] = {({ const Value t211333[] = {Value((num(x_88290) - 0.7)), Value((-49.0)), Value(1.4), Value(4.8), Value(0.5)}; call(G.rr_3867, undefined, t211333, uint32_t(5)); }), listed({Value(60.0), Value(64.0), Value(68.0)})}; invoke(t211331, NM(181), SITE(134242), t211332, uint32_t(2)); }); });
}
}
(void)({ const Value t211334[] = {P14_88287, Value(28.0), Value(17.6), Value(25.0), Value(6.6)}; call(G.mirror8_3880, undefined, t211334, uint32_t(5)); });
return undefined;
}
// draw 129760
Value w15145(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89138 = c[0]; 
(void)({ const Value t217415[] = {P14_89138, Value(3.6), Value(25.0)}; call(G.stalks_3796, undefined, t217415, uint32_t(3)); });
Value c2_89139 = listed({Value(40.0), Value(43.0), Value(45.0)});
for (Walk t217416(listed({Value((-1.0)), Value(1.0)})); t217416.next();) { Value k_89141 = t217416.now();
(void)({ const Value t217417[] = {P14_89138, listed({listed({Value((num(k_89141) * 5.0)), Value(1.4)}), listed({Value((num(k_89141) * 17.0)), Value(3.0)})}), Value(7.0), Value(5.6), c2_89139}; call(G.spoke2_3794, undefined, t217417, uint32_t(5)); });
}
(void)({ const Value t217418[] = {P14_89138, listed({listed({Value((-3.0)), Value((-6.0))}), listed({Value((-6.0)), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89139}; call(G.spoke2_3794, undefined, t217418, uint32_t(5)); });
(void)({ const Value t217419[] = {P14_89138, listed({listed({Value(3.0), Value((-6.0))}), listed({Value(6.0), Value((-16.4))})}), Value(4.6), Value(3.6), c2_89139}; call(G.spoke2_3794, undefined, t217419, uint32_t(5)); });
(void)({ const Value t217420[] = {P14_89138, Value(18.4), Value(3.2), listed({Value(36.0), Value(38.0), Value(40.0)})}; call(G.rim2_3793, undefined, t217420, uint32_t(4)); });
Value h4_89140 = ({ const Value t217421[] = {TX(13150)}; call(G.half2_3782, undefined, t217421, uint32_t(1)); });
(void)({ const Value t217422 = P14_89138; ({ const Value t217423[] = {h4_89140, Value((-11.0)), Value(8.4), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(0.7), listed({Value(50.0), Value(54.0), Value(57.0)})}), listed({Value(1.0), listed({Value(84.0), Value(89.0), Value(93.0)})})})}; invoke(t217422, NM(236), SITE(136486), t217423, uint32_t(4)); }); });
(void)({ const Value t217424 = P14_89138; ({ const Value t217425[] = {h4_89140, Value(0.45), TX(1424), Value(0.8)}; invoke(t217424, NM(183), SITE(136487), t217425, uint32_t(4)); }); });
(void)({ const Value t217426 = P14_89138; ({ const Value t217427[] = {({ const Value t217428[] = {TX(13151)}; call(G.arch2_3783, undefined, t217428, uint32_t(1)); }), Value(0.3), TX(1424), Value(0.6)}; invoke(t217426, NM(183), SITE(136488), t217427, uint32_t(4)); }); });
return undefined;
}
// rear 130018
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89213 = c[0]; 
(void)({ const Value t217856 = P14_89213; ({ const Value t217857[] = {({ const Value t217858[] = {TX(13237)}; call(G.half2_3782, undefined, t217858, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217856, NM(181), SITE(136656), t217857, uint32_t(2)); }); });
(void)({ const Value t217859 = P14_89213; ({ const Value t217860[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t217859, NM(539), SITE(136657), t217860, uint32_t(3)); }); });
for (Walk t217861(listed({Value(1.0), Value((-1.0))})); t217861.next();) { Value s2_89218 = t217861.now();
{
Value d_89219 = ({ const Value t217862[] = {glue({Value((num(s2_89218) * 17.0)), TX(13238), Value((num(s2_89218) * 21.0)), TX(13239), Value((num(s2_89218) * 57.0)), TX(13240), Value((num(s2_89218) * 59.0)), TX(13241)})}; call(G.shut_3784, undefined, t217862, uint32_t(1)); });
(void)({ const Value t217863 = P14_89213; ({ const Value t217864[] = {d_89219, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217863, NM(236), SITE(136658), t217864, uint32_t(4)); }); });
}
}
(void)({ const Value t217865 = P14_89213; ({ const Value t217866[] = {TX(13242), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t217865, NM(1805), SITE(136659), t217866, uint32_t(4)); }); });
Value G16_89214 = ({ const Value t217867[] = {TX(13243)}; call(G.half2_3782, undefined, t217867, uint32_t(1)); });
(void)({ const Value t217868 = P14_89213; ({ const Value t217869[] = {G16_89214, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t217868, NM(181), SITE(136660), t217869, uint32_t(2)); }); });
(void)({ const Value t217870 = P14_89213; ({ const Value t217871[] = {G16_89214, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217870, NM(236), SITE(136661), t217871, uint32_t(4)); }); });
(void)({ const Value t217872 = P14_89213; ({ const Value t217873[] = {G16_89214, Value(0.5), TX(1424), Value(0.8)}; invoke(t217872, NM(183), SITE(136662), t217873, uint32_t(4)); }); });
(void)({ const Value t217874 = P14_89213; ({ const Value t217875[] = {({ const Value t217876[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3787, undefined, t217876, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217874, NM(181), SITE(136663), t217875, uint32_t(2)); }); });
(void)({ const Value t217877 = P14_89213; ({ const Value t217878[] = {({ const Value t217879[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3787, undefined, t217879, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217877, NM(183), SITE(136664), t217878, uint32_t(4)); }); });
for (Walk t217880(listed({Value((-6.8)), Value(6.8)})); t217880.next();) { Value x_89220 = t217880.now();
for (Walk t217881(listed({Value(26.4), Value(34.6)})); t217881.next();) { Value y_89221 = t217881.now();
(void)({ const Value t217882 = P14_89213; ({ const Value t217883[] = {({ const Value t217884[] = {x_89220, y_89221, Value(0.8)}; call(G.ov2_3786, undefined, t217884, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t217882, NM(181), SITE(136665), t217883, uint32_t(2)); }); });
}
}
(void)({ const Value t217885 = P14_89213; ({ const Value t217886[] = {TX(13244), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217885, NM(1805), SITE(136666), t217886, uint32_t(4)); }); });
(void)({ const Value t217887 = P14_89213; ({ const Value t217888[] = {TX(13245), Value(0.5), TX(1575), Value(0.3)}; invoke(t217887, NM(1805), SITE(136667), t217888, uint32_t(4)); }); });
(void)({ const Value t217889 = P14_89213; ({ const Value t217890[] = {TX(13246), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t217889, NM(1805), SITE(136668), t217890, uint32_t(4)); }); });
Value C5_89215 = ({ const Value t217891[] = {TX(13247)}; call(G.shut_3784, undefined, t217891, uint32_t(1)); });
(void)({ const Value t217892 = P14_89213; ({ const Value t217893[] = {C5_89215, TX(1446)}; invoke(t217892, NM(96), SITE(136669), t217893, uint32_t(2)); }); });
(void)({ const Value t217894 = P14_89213; ({ const Value t217895[] = {C5_89215, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.08)})})}; invoke(t217894, NM(1806), SITE(136670), t217895, uint32_t(4)); }); });
(void)({ const Value t217896 = P14_89213; ({ const Value t217897[] = {({ const Value t217898[] = {TX(13248)}; call(G.run4_3785, undefined, t217898, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217896, NM(1805), SITE(136671), t217897, uint32_t(4)); }); });
Value D9_89216 = ({ const Value t217899[] = {TX(13249)}; call(G.half2_3782, undefined, t217899, uint32_t(1)); });
(void)({ const Value t217900 = P14_89213; ({ const Value t217901[] = {D9_89216, TX(1446)}; invoke(t217900, NM(181), SITE(136672), t217901, uint32_t(2)); }); });
(void)({ const Value t217902 = P14_89213; ({ const Value t217903[] = {D9_89216, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.12), TX(1416), Value(0.1)}), listed({Value(0.34), TX(1355), Value(0.14)}), listed({Value(0.42), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t217902, NM(236), SITE(136673), t217903, uint32_t(4)); }); });
(void)({ const Value t217904 = P14_89213; ({ const Value t217905[] = {D9_89216, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.1), TX(1575), Value(0.1)}), listed({Value(0.2), TX(1424), Value(0.12)}), listed({Value(0.3), TX(1424), Value(0.16)}), listed({Value(0.42), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.14)}), listed({Value(0.58), TX(1575), Value(0.08)}), listed({Value(0.7), TX(1424), Value(0.16)}), listed({Value(0.8), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217904, NM(1804), SITE(136674), t217905, uint32_t(4)); }); });
(void)({ const Value t217906 = P14_89213; ({ const Value t217907[] = {({ const Value t217908[] = {TX(13250)}; call(G.run4_3785, undefined, t217908, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217906, NM(183), SITE(136675), t217907, uint32_t(4)); }); });
(void)({ const Value t217909 = P14_89213; ({ const Value t217910[] = {({ const Value t217911[] = {TX(13251)}; call(G.run4_3785, undefined, t217911, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217909, NM(183), SITE(136676), t217910, uint32_t(4)); }); });
Value L3_89217 = ({ const Value t217912[] = {TX(13252)}; call(G.half2_3782, undefined, t217912, uint32_t(1)); });
(void)({ const Value t217913 = P14_89213; ({ const Value t217914[] = {L3_89217, TX(1446)}; invoke(t217913, NM(181), SITE(136677), t217914, uint32_t(2)); }); });
(void)({ const Value t217915 = P14_89213; ({ const Value t217916[] = {L3_89217, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217915, NM(236), SITE(136678), t217916, uint32_t(4)); }); });
(void)({ const Value t217917 = P14_89213; ({ const Value t217918[] = {({ const Value t217919[] = {TX(13253)}; call(G.run4_3785, undefined, t217919, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217917, NM(183), SITE(136679), t217918, uint32_t(4)); }); });
(void)({ const Value t217920 = P14_89213; ({ const Value t217921[] = {({ const Value t217922[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov2_3786, undefined, t217922, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t217920, NM(96), SITE(136680), t217921, uint32_t(2)); }); });
(void)({ const Value t217923 = P14_89213; ({ const Value t217924[] = {TX(46), ({ const Value t217925[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3786, undefined, t217925, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t217923, NM(257), SITE(136681), t217924, uint32_t(3)); }); });
(void)({ const Value t217926 = P14_89213; ({ const Value t217927[] = {TX(1857), ({ const Value t217928[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov2_3786, undefined, t217928, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t217926, NM(257), SITE(136682), t217927, uint32_t(3)); }); });
(void)({ const Value t217929 = P14_89213; ({ const Value t217930[] = {({ const Value t217931[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov2_3786, undefined, t217931, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t217929, NM(1805), SITE(136683), t217930, uint32_t(4)); }); });
(void)({ const Value t217932 = P14_89213; ({ const Value t217933[] = {({ const Value t217934[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3786, undefined, t217934, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t217932, NM(1806), SITE(136684), t217933, uint32_t(4)); }); });
(void)({ const Value t217935 = P14_89213; ({ const Value t217936[] = {({ const Value t217937[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t217937, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217935, NM(181), SITE(136685), t217936, uint32_t(2)); }); });
(void)({ const Value t217938 = P14_89213; ({ const Value t217939[] = {TX(1593), ({ const Value t217940[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3787, undefined, t217940, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t217938, NM(257), SITE(136686), t217939, uint32_t(3)); }); });
if (!truthy(get(get(P14_89213, NM(112), SITE(136687)), NM(978), SITE(136688)))) {
{
(void)({ const Value t217941 = P14_89213; ({ const Value t217942[] = {TX(13254), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t217941, NM(181), SITE(136689), t217942, uint32_t(2)); }); });
Value W8_89222 = TX(13255);
(void)({ const Value t217943 = P14_89213; ({ const Value t217944[] = {W8_89222, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217943, NM(181), SITE(136690), t217944, uint32_t(2)); }); });
(void)({ const Value t217945 = P14_89213; ({ const Value t217946[] = {W8_89222, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(0.9), TX(1575), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217945, NM(236), SITE(136691), t217946, uint32_t(4)); }); });
(void)({ const Value t217947 = P14_89213; ({ const Value t217948[] = {TX(13256), Value(0.5), TX(1424), Value(0.8)}; invoke(t217947, NM(183), SITE(136692), t217948, uint32_t(4)); }); });
(void)({ const Value t217949 = P14_89213; ({ const Value t217950[] = {TX(13257), TX(1446)}; invoke(t217949, NM(96), SITE(136693), t217950, uint32_t(2)); }); });
}
}
return undefined;
}
// car3 131410
Value w15333(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_90050 = c.fn->held_()[0];  Value i_90063 = c[0]; 
Value c2_90064 = element(({ const Value t220024 = l_90050; ({ const Value t220025[] = {i_90063, Value(1.0)}; invoke(t220024, NM(318), SITE(137463), t220025, uint32_t(2)); }); }), 0.0);
Value q3_90065 = null;
{ try {
(void)(q3_90065 = f4634(get(self, NM(312), SITE(137464)), c2_90064));
}
 catch (Thrown& t220026) { (void)t220026; Value e_90066 = t220026.v;
(void)({ const Value t220027 = self; ({ const Value t220028[] = {TX(13385), ({ Value t220029 = add(add(TX(13386), get(c2_90064, NM(193), SITE(137465))), TX(2765)); add(t220029, get(e_90066, NM(2597), SITE(137466))); })}; invoke(t220027, NM(967), SITE(137467), t220028, uint32_t(2)); }); });
} }
(void)({ const Value t220030 = self; ({ const Value t220031[] = {TX(2525), get(c2_90064, NM(193), SITE(137468)), q3_90065}; invoke(t220030, NM(967), SITE(137469), t220031, uint32_t(3)); }); });
return Value(true);
}
// function 131871
Value w15380(const Call& c) { Globals& G = *now_; (void)c;   const Value r_90193 = c.fn->held_()[0];  const Value t220501 = listOf(c[0]); Value k_90195 = element(t220501, 0.0); Value n3_90196 = element(t220501, 3.0); 
return listed({n3_90196, (truthy(({ const Value t220503 = listed({TX(1110), TX(13398), TX(3094)}); ({ const Value t220504[] = {k_90195}; invoke(t220503, NM(277), SITE(137951), t220504, uint32_t(1)); }); })) ? ({ Value t220502 = G.DAMAGE_4005; element(t220502, element(r_90193, k_90195)); }) : (equal(k_90195, TX(40)) ? Value((1.0 - num(element(r_90193, k_90195)))) : element(r_90193, k_90195)))});
}
// begin 133485
Value w15526(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91200 = c[0]; 
(void)({ const double t222970 = 0.0; set(self, NM(115), Value(t222970), SITE(140132)); t222970; });
(void)({ const Value t222971 = A3_91200; set(self, NM(1385), t222971, SITE(140133)); t222971; });
return undefined;
}
// stir 134577
Value w15626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91686 = c[0]; Value L3_91687 = c[1]; Value st4_91688 = c[2]; Value s2_91689 = c[3]; Value side7_91690 = c[4]; Value wind_91691 = c[5]; Value time_91692 = c[6]; 
Value C5_91693 = get(self, NM(2874), SITE(141446)); Value T4_91694 = get(self, NM(1433), SITE(141447)); Value W8_91695 = get(self, NM(4), SITE(141448)); Value here3_91696 = get(K_91686, NM(120), SITE(141449)); Value O2_91697 = get(self, NM(979), SITE(141450)); Value D9_91698 = ({ const Value t224517[] = {W8_91695}; call(G.dustOf_1603, undefined, t224517, uint32_t(1)); });
(void)({ const Value t224518 = C5_91693; ({ const Value t224519[] = {self}; invoke(t224518, NM(1188), SITE(141451), t224519, uint32_t(1)); }); });
(void)({ const Value t224520 = D9_91698; ({ const Value t224521[] = {K_91686, get(O2_91697, NM(830), SITE(141452)), made(SHAPE(376), {s2_91689, ({ const Value t224522 = get(st4_91688, NM(167), SITE(141453)); truthy(t224522) ? t224522 : Value(0.0); }), Value((30.0 - num(side7_91690))), ({ const Value t224523 = get(st4_91688, NM(58), SITE(141454)); truthy(t224523) ? t224523 : Value(4.5); }), Value(less(({ const Value t224524 = get(st4_91688, NM(854), SITE(141455)); truthy(t224524) ? t224524 : Value(0.0); }), Value(0.4), 1)), get(K_91686, NM(332), SITE(141456)), ({ const Value t224525 = get(st4_91688, NM(116), SITE(141457)); truthy(t224525) ? t224525 : Value(0.0); })})}; invoke(t224520, NM(397), SITE(141458), t224521, uint32_t(3)); }); });
for (Walk t224526(get(D9_91698, NM(183), SITE(141459))); t224526.next();) { Value p_91703 = t224526.now();
{
if (equal(get(p_91703, NM(56), SITE(141460)), TX(766))) {
continue;
}
Value q2_91704 = ({ const Value t224527 = T4_91694; ({ const Value t224528[] = {get(p_91703, NM(83), SITE(141461)), Value(object())}; invoke(t224527, NM(53), SITE(141462), t224528, uint32_t(2)); }); }); double l_91705 = (30.0 - num(get(p_91703, NM(108), SITE(141463)))); Value x_91706 = ({ Value t224529 = get(q2_91704, NM(7), SITE(141464)); add(t224529, Value((std::cos(num(get(q2_91704, NM(95), SITE(141465)))) * l_91705))); }); Value z_91707 = ({ Value t224530 = get(q2_91704, NM(108), SITE(141466)); add(t224530, Value((std::sin(num(get(q2_91704, NM(95), SITE(141467)))) * l_91705))); }); double u_91708 = ({ Value t224531 = get(p_91703, NM(122), SITE(141468)); (num(t224531) / num(get(p_91703, NM(75), SITE(141469)))); });
if (truthy(get(p_91703, NM(1307), SITE(141470)))) {
(void)({ const Value t224532 = C5_91693; ({ const Value t224533[] = {x_91706, ({ Value t224534 = get(q2_91704, NM(8), SITE(141471)); add(t224534, get(p_91703, NM(182), SITE(141472))); }), z_91707, Value(Jmax(0.03, (num(get(p_91703, NM(126), SITE(141473))) * 1.5))), ({ const Value t224535 = K_91686; ({ const Value t224536[] = {get(p_91703, NM(173), SITE(141474)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t224535, NM(234), SITE(141475), t224536, uint32_t(3)); }); }), Value(0.95)}; invoke(t224532, NM(709), SITE(141476), t224533, uint32_t(6)); }); });
} else {
if (equal(get(p_91703, NM(56), SITE(141477)), TX(7228))) {
{
double deep4_91709 = ({ double t224539 = ({ double t224537 = (num(x_91706) - num(element(get(self, NM(805), SITE(141478)), 0.0))); (t224537 * num(element(get(self, NM(1670), SITE(141479)), 0.0))); }); (t224539 + ({ double t224538 = (num(z_91707) - num(element(get(self, NM(805), SITE(141480)), 2.0))); (t224538 * num(element(get(self, NM(1670), SITE(141481)), 2.0))); })); });
(void)({ const Value t224540 = C5_91693; ({ const Value t224541[] = {x_91706, ({ Value t224543 = get(q2_91704, NM(8), SITE(141482)); add(t224543, Value(({ Value t224542 = get(p_91703, NM(182), SITE(141483)); Jmax(num(t224542), (num(get(p_91703, NM(126), SITE(141484))) * 0.55)); }))); }), z_91707, Value((num(get(p_91703, NM(126), SITE(141485))) * 1.25)), get(p_91703, NM(173), SITE(141486)), Value(({ double t224549 = (({ Value t224544 = get(p_91703, NM(135), SITE(141487)); (num(t224544) * Jmin(1.0, (num(get(p_91703, NM(122), SITE(141488))) * 30.0))); }) * Jpow((1.0 - u_91708), 1.2)); (t224549 * (less(get(p_91703, NM(126), SITE(141489)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t224545[] = {Value(((deep4_91709 - 5.0) / 14.0))}; call(G.clamp4_222, undefined, t224545, uint32_t(1)); })))) : ({ Value t224548 = ({ const Value t224546[] = {Value(((deep4_91709 - 0.9) / 0.9))}; call(G.clamp4_222, undefined, t224546, uint32_t(1)); }); (num(t224548) / Jmax(0.05, num(({ const Value t224547[] = {Value(((deep4_91709 - 0.6) / 2.4))}; call(G.clamp4_222, undefined, t224547, uint32_t(1)); })))); }))); }))}; invoke(t224540, NM(709), SITE(141490), t224541, uint32_t(6)); }); });
}
} else {
(void)({ const Value t224550 = C5_91693; ({ const Value t224551[] = {x_91706, ({ Value t224553 = ({ Value t224552 = get(q2_91704, NM(8), SITE(141491)); add(t224552, get(p_91703, NM(182), SITE(141492))); }); add(t224553, Value((num(get(p_91703, NM(126), SITE(141493))) * 0.4))); }), z_91707, Value((num(get(p_91703, NM(126), SITE(141494))) * 1.1)), get(p_91703, NM(173), SITE(141495)), Value((({ Value t224554 = get(p_91703, NM(135), SITE(141496)); (num(t224554) * Jmin(1.0, (num(get(p_91703, NM(122), SITE(141497))) * 14.0))); }) * Jpow((1.0 - u_91708), 1.3)))}; invoke(t224550, NM(709), SITE(141498), t224551, uint32_t(6)); }); });
}
}
}
}
for (Walk t224555(({ const Value t224557 = get(st4_91688, NM(3343), SITE(141499)); truthy(t224557) ? t224557 : Value(array()); })); t224555.next();) { const Value t224556 = listOf(t224555.now()); Value w_91710 = element(t224556, 0.0); Value q2_91711 = element(t224556, 1.0);
{
(void)({ const Value t224558 = w_91710; ({ const Value t224559[] = {self, q2_91711, L3_91687}; invoke(t224558, NM(260), SITE(141500), t224559, uint32_t(3)); }); });
(void)({ const Value t224560 = w_91710; ({ const Value t224561[] = {self, q2_91711, L3_91687}; invoke(t224560, NM(911), SITE(141501), t224561, uint32_t(3)); }); });
}
}
double wet7_91699 = ({ Value t224566 = ({ const Value t224562[] = {({ const Value t224563 = get(here3_91696, NM(488), SITE(141502)); truthy(t224563) ? t224563 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t224562, uint32_t(3)); }); (num(t224566) * (1.0 - num(({ const Value t224564[] = {({ const Value t224565 = get(here3_91696, NM(2906), SITE(141503)); truthy(t224565) ? t224565 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t224564, uint32_t(3)); })))); }); Value snow2_91700 = ({ const Value t224567[] = {({ const Value t224568 = get(here3_91696, NM(2906), SITE(141504)); truthy(t224568) ? t224568 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t224567, uint32_t(3)); }); Value sand3_91701 = ({ const Value t224569 = get(here3_91696, NM(665), SITE(141505)); truthy(t224569) ? t224569 : Value(0.0); }); double much2_91702 = (truthy(({ const Value t224570 = get(here3_91696, NM(453), SITE(141506)); truthy(t224570) ? t224570 : get(here3_91696, NM(249), SITE(141507)); })) ? (0.2 * wet7_91699) : Jmax(Jmax(wet7_91699, num(snow2_91700)), (0.7 * num(sand3_91701))));
if ((much2_91702 > 0.04)) {
{
Value col_91712 = ((less(snow2_91700, Value(wet7_91699), 3) && less(snow2_91700, sand3_91701, 3)) ? ({ const Value t224571 = K_91686; ({ const Value t224572[] = {get(L3_91687, NM(274), SITE(141508)), ({ const Value t224573 = L3_91687; ({ const Value t224574[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t224573, NM(267), SITE(141509), t224574, uint32_t(1)); }); }), Value(0.6)}; invoke(t224571, NM(234), SITE(141510), t224572, uint32_t(3)); }); }) : (less(sand3_91701, Value(wet7_91699), 1) ? ({ const Value t224575 = L3_91687; ({ const Value t224576[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t224575, NM(267), SITE(141511), t224576, uint32_t(1)); }); }) : ({ const Value t224577 = K_91686; ({ const Value t224578[] = {get(L3_91687, NM(274), SITE(141512)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_91687, NM(263), SITE(141513))))))}; invoke(t224577, NM(234), SITE(141514), t224578, uint32_t(3)); }); })));
for (Walk t224579((truthy(get(O2_91697, NM(846), SITE(141518))) ? ({ Arr* t224580 = array(2); spread(t224580, get(O2_91697, NM(183), SITE(141515))); t224580->push(get(O2_91697, NM(846), SITE(141516))); Value{t224580}; }) : get(O2_91697, NM(183), SITE(141517)))); t224579.next();) { Value q2_91713 = t224579.now();
{
Value o_91714 = get(q2_91713, NM(112), SITE(141519)); Value v_91715 = (truthy(o_91714) ? Value(({ Value t224581 = get(o_91714, NM(167), SITE(141520)); (num(t224581) * num(get(o_91714, NM(114), SITE(141521)))); })) : ({ const Value t224582 = get(st4_91688, NM(167), SITE(141522)); truthy(t224582) ? t224582 : Value(0.0); }));
if (truthy(({ const bool t224586 = (((std::fabs(num(v_91715)) < 6.0) || less(get(q2_91713, NM(217), SITE(141523)), Value(190.0), 1)) || less(get(q2_91713, NM(217), SITE(141524)), Value((-30.0)), 0)); t224586 ? Value(t224586) : ({ Value t224584; t224584 = ({ const Value t224585 = o_91714; if (t224585.none()) goto L224583; get(t224585, NM(523), SITE(141525)); }); L224583: t224584; }); }))) {
continue;
}
Value big3_91716 = ({ const Value t224587 = o_91714; !truthy(t224587) ? t224587 : Value(less(get(get(q2_91713, NM(221), SITE(141526)), NM(182), SITE(141527)), Value(2.3), 1)); });
(void)({ const Value t224588 = C5_91693; ({ const Value t224589[] = {Value(0.0), listed({get(q2_91713, NM(7), SITE(141528)), get(q2_91713, NM(8), SITE(141529)), get(q2_91713, NM(108), SITE(141530))}), listed({Value((std::sin(num(get(({ const Value t224590 = T4_91694; ({ const Value t224591[] = {add(s2_91689, get(q2_91713, NM(217), SITE(141531))), Value(object())}; invoke(t224590, NM(53), SITE(141532), t224591, uint32_t(2)); }); }), NM(95), SITE(141533)))) * num(v_91715))), Value(0.0), Value(((-std::cos(num(get(({ const Value t224592 = T4_91694; ({ const Value t224593[] = {add(s2_91689, get(q2_91713, NM(217), SITE(141534))), Value(object())}; invoke(t224592, NM(53), SITE(141535), t224593, uint32_t(2)); }); }), NM(95), SITE(141536))))) * num(v_91715)))}), made(SHAPE(2171), {get(get(q2_91713, NM(221), SITE(141537)), NM(58), SITE(141538)), get(get(q2_91713, NM(221), SITE(141539)), NM(4), SITE(141540)), Value(({ double t224595 = (much2_91702 * num(({ const Value t224594[] = {Value(std::fabs(num(v_91715))), Value(7.0), Value(26.0)}; call(G.ease_225, undefined, t224594, uint32_t(3)); }))); (t224595 * (truthy(o_91714) ? 1.0 : 0.55)); })), col_91712, time_91692, wind_91691, Value((truthy(big3_91716) ? 2.1 : (truthy(o_91714) ? 0.85 : 0.5))), Value((truthy(o_91714) ? ({ double t224596 = Jmod(double(i32(num(get(o_91714, NM(49), SITE(141541)))) | i32(0.0)), 97.0); (t224596 + (num(get(q2_91713, NM(115), SITE(141542))) * 7.0)); }) : 3.0))})}; invoke(t224588, NM(1458), SITE(141543), t224589, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224597 = C5_91693; ({ const Value t224598[] = {get(self, NM(312), SITE(141544))}; invoke(t224597, NM(307), SITE(141545), t224598, uint32_t(1)); }); });
return undefined;
}
// felt 134994
Value w15682(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t225282 = c[0]; if (t225282.undef()) t225282 = Value(0.9); Value w_92076 = t225282; Value t225283 = c[1]; if (t225283.undef()) t225283 = TX(1424); Value col_92077 = t225283; 
Value e_92078 = Value(array());
{ Value u_92079 = ({ Value t225286 = element(get(get(self, NM(554), SITE(142035)), NM(188), SITE(142036)), 0.0); add(t225286, Value((num(element(({ const Value t225285 = get(get(self, NM(554), SITE(142037)), NM(299), SITE(142038)); truthy(t225285) ? t225285 : listed({Value(9.0)}); }), 0.0)) * 0.6))); });
for (; less(u_92079, Value(104.0), 2); (void)(u_92079 = add(u_92079, Value(6.0)))) {
(void)({ const Value t225287 = e_92078; ({ const Value t225288[] = {listed({u_92079, ({ Value t225291 = ({ const Value t225289 = self; ({ const Value t225290[] = {u_92079}; invoke(t225289, NM(13), SITE(142039), t225290, uint32_t(1)); }); }); add(t225291, Value((num(w_92076) * 0.3))); })})}; invoke(t225287, NM(2), SITE(142040), t225288, uint32_t(1)); }); });
} }
(void)({ const Value t225292 = get(self, NM(633), SITE(142041)); ({ const Value t225293[] = {({ const Value t225294 = self; ({ const Value t225295[] = {e_92078, Value(false)}; invoke(t225294, NM(221), SITE(142042), t225295, uint32_t(2)); }); }), w_92076, col_92077, Value(0.95)}; invoke(t225292, NM(183), SITE(142043), t225293, uint32_t(4)); }); });
return undefined;
}
// door 135271
Value w15713(const Call& c) { Globals& G = *now_; (void)c;     Value D9_92232 = c[0]; 
(void)({ const Value t225731 = D9_92232; ({ const Value t225732[] = {({ const Value t225733 = D9_92232; ({ const Value t225734[] = {Value(0.0), Value(60.0)}; invoke(t225733, NM(1169), SITE(142293), t225734, uint32_t(2)); }); }), listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.7), TX(1424), Value(0.46)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t225731, NM(236), SITE(142294), t225732, uint32_t(2)); }); });
Value I2_92233 = TX(13480);
(void)({ const Value t225735 = D9_92232; ({ const Value t225736[] = {I2_92233, listed({Value(84.0), Value(68.0), Value(53.0)})}; invoke(t225735, NM(181), SITE(142295), t225736, uint32_t(2)); }); });
(void)({ const Value t225737 = D9_92232; ({ const Value t225738[] = {I2_92233, listed({listed({Value(0.0), TX(1424), Value(0.74)}), listed({Value(0.6), TX(1424), Value(0.4)}), listed({Value(1.0), TX(1424), Value(0.04)})})}; invoke(t225737, NM(236), SITE(142296), t225738, uint32_t(2)); }); });
(void)({ const Value t225739 = D9_92232; ({ const Value t225740[] = {I2_92233, Value(0.5), TX(1424), Value(0.8)}; invoke(t225739, NM(47), SITE(142297), t225740, uint32_t(4)); }); });
(void)({ const Value t225741 = D9_92232; ({ const Value t225742[] = {TX(13481), Value(0.5), TX(1424), Value(0.7)}; invoke(t225741, NM(183), SITE(142298), t225742, uint32_t(4)); }); });
(void)({ const Value t225743 = D9_92232; ({ const Value t225744[] = {TX(13482), Value(0.3), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225743, NM(183), SITE(142299), t225744, uint32_t(4)); }); });
(void)({ const Value t225745 = D9_92232; ({ const Value t225746[] = {({ const Value t225747 = D9_92232; ({ const Value t225748[] = {Value(11.0), Value(12.0), Value(2.0)}; invoke(t225747, NM(15), SITE(142300), t225748, uint32_t(3)); }); }), TX(2531), Value(1.0), Value(1.0)}; invoke(t225745, NM(181), SITE(142301), t225746, uint32_t(4)); }); });
(void)({ const Value t225749 = D9_92232; ({ const Value t225750[] = {TX(13483), Value(1.3), TX(2531), Value(1.0), Value(2.5)}; invoke(t225749, NM(183), SITE(142302), t225750, uint32_t(5)); }); });
(void)({ const Value t225751[] = {D9_92232, Value(11.0), Value(25.0), Value(4.4), Value(8.0)}; call(G.crank_4131, undefined, t225751, uint32_t(5)); });
(void)({ const Value t225752 = D9_92232; ({ const Value t225753[] = {TX(13484), Value(1.6), TX(1424), Value(1.0), Value(4.0)}; invoke(t225752, NM(183), SITE(142303), t225753, uint32_t(5)); }); });
(void)({ const Value t225754 = D9_92232; ({ const Value t225755[] = {({ const Value t225756 = D9_92232; ({ const Value t225757[] = {Value(24.0), Value(33.0), Value(60.0), Value(56.0), Value(2.0)}; invoke(t225756, NM(82), SITE(142304), t225757, uint32_t(5)); }); }), listed({Value(58.0), Value(47.0), Value(37.0)})}; invoke(t225754, NM(181), SITE(142305), t225755, uint32_t(2)); }); });
(void)({ const Value t225758 = D9_92232; ({ const Value t225759[] = {TX(13485), Value(0.5), listed({Value(140.0), Value(116.0), Value(92.0)}), Value(0.5)}; invoke(t225758, NM(183), SITE(142306), t225759, uint32_t(4)); }); });
return undefined;
}
// function 137596
Value w15894(const Call& c) { (void)c;     Value a2_92947 = c[0]; Value b_92948 = c[1]; 
return Value(({ double t228423 = ({ double t228419 = ({ Value t228417 = element(b_92948, 2.0); (num(t228417) - num(element(b_92948, 0.0))); }); (t228419 * ({ Value t228418 = element(b_92948, 3.0); (num(t228418) - num(element(b_92948, 1.0))); })); }); (t228423 - ({ double t228422 = ({ Value t228420 = element(a2_92947, 2.0); (num(t228420) - num(element(a2_92947, 0.0))); }); (t228422 * ({ Value t228421 = element(a2_92947, 3.0); (num(t228421) - num(element(a2_92947, 1.0))); })); })); }));
}
// beam 139259
Value w16011(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_93551 = c[0]; Value v_93552 = c[1]; 
Value k_93553 = get(v_93552, NM(135), SITE(145663));
{ double i_93554 = 0.0;
for (; (i_93554 < 2.0); (i_93554 = (i_93554 + 1.0))) {
{
double m3_93555 = (truthy(i_93554) ? 0.0 : (-0.178)); bool on13_93556 = (less(get(self, NM(532), SITE(145664)), Value((m3_93555 - 0.02)), 3) && (({ Value t230598 = get(self, NM(532), SITE(145665)); (num(t230598) - ({ Value t230597 = get(get(self, NM(3158), SITE(145666)), NM(532), SITE(145667)); (num(t230597) - num(get(get(self, NM(3158), SITE(145668)), NM(534), SITE(145669)))); })); }) < m3_93555)); Value p_93557 = ({ const Value t230599 = v_93552; ({ const Value t230600[] = {Value(m3_93555)}; invoke(t230599, NM(83), SITE(145670), t230600, uint32_t(1)); }); }); double h4_93558 = Jmax(4.0, (0.1 * num(k_93553)));
(void)({ const Value t230601 = TX(5096); set(x_93551, NM(158), t230601, SITE(145671)); t230601; });
(void)({ const double t230602 = 1.0; set(x_93551, NM(162), Value(t230602), SITE(145672)); t230602; });
(void)({ const Value t230603 = x_93551; invoke(t230603, NM(159), SITE(145673), nullptr, uint32_t(0)); });
(void)({ const Value t230604 = x_93551; ({ const Value t230605[] = {p_93557, get(v_93552, NM(8), SITE(145674))}; invoke(t230604, NM(166), SITE(145675), t230605, uint32_t(2)); }); });
(void)({ const Value t230606 = x_93551; ({ const Value t230607[] = {p_93557, Value((num(get(v_93552, NM(8), SITE(145676))) - h4_93558))}; invoke(t230606, NM(165), SITE(145677), t230607, uint32_t(2)); }); });
(void)({ const Value t230608 = x_93551; invoke(t230608, NM(163), SITE(145678), nullptr, uint32_t(0)); });
(void)({ const Value t230609 = (on13_93556 ? TX(1460) : TX(2423)); set(x_93551, NM(25), t230609, SITE(145679)); t230609; });
(void)({ const Value t230610 = x_93551; invoke(t230610, NM(159), SITE(145680), nullptr, uint32_t(0)); });
(void)({ const Value t230611 = x_93551; ({ const Value t230612[] = {p_93557, Value((num(get(v_93552, NM(8), SITE(145681))) - h4_93558)), Value(Jmax(1.1, (0.04 * num(k_93553)))), Value(0.0), Value(G.TAU62_4201)}; invoke(t230611, NM(175), SITE(145682), t230612, uint32_t(5)); }); });
(void)({ const Value t230613 = x_93551; invoke(t230613, NM(161), SITE(145683), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// engine 140728
Value w16103(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value f3_94394 = get(self, NM(509), SITE(147586));
return Value(({ Value t232744 = (truthy(get(self, NM(94), SITE(147596))) ? ({ Value t232741 = get(get(self, NM(221), SITE(147587)), NM(366), SITE(147588)); add(t232741, get(get(self, NM(128), SITE(147589)), NM(1916), SITE(147590))); }) : Value(({ Value t232743 = ({ Value t232742 = get(f3_94394, NM(222), SITE(147591)); add(t232742, get(get(self, NM(128), SITE(147592)), NM(1916), SITE(147593))); }); (num(t232743) - num(get(get(self, NM(128), SITE(147594)), NM(555), SITE(147595)))); }))); (num(t232744) - (num(get(get(self, NM(221), SITE(147597)), NM(1829), SITE(147598))) * 0.5)); }));
}
// smoke 140732
Value w16104(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_94395 = c[0]; Value q2_94396 = c[1]; Value L3_94397 = c[2]; 
Value S37_94398 = ({ Value t232746; t232746 = ({ const Value t232747 = get(self, NM(509), SITE(147599)); if (t232747.none()) goto L232745; get(t232747, NM(601), SITE(147600)); }); L232745: t232746; });
if (!truthy(S37_94398)) {
return undefined;
}
Value C5_94399 = get(A3_94395, NM(2874), SITE(147601)); double wide4_94400 = (num(get(get(self, NM(128), SITE(147602)), NM(4), SITE(147603))) * 0.42);
{ double i_94401 = 0.0;
for (; ({ double t232749 = i_94401; less(Value(t232749), lengthOf(S37_94398, SITE(147604)), 0); }); (void)(i_94401 = (i_94401 + 9.0))) {
if (less(element(S37_94398, (i_94401 + 4.0)), Value(0.0), 1)) {
{
double n3_94402 = (i_94401 / 9.0); Value ty_94403 = element(S37_94398, (i_94401 + 6.0)); Value M7_94404 = element(G.SM_3470, ty_94403); double f3_94405 = ({ Value t232750 = element(S37_94398, (i_94401 + 5.0)); (num(t232750) / num(element(S37_94398, (i_94401 + 4.0)))); });
bool thick_94406 = (equal(ty_94403, Value(5.0)) && equal(get(self, NM(56), SITE(147605)), TX(2633))); bool dense_94407 = ((equal(ty_94403, Value(1.0)) || equal(ty_94403, Value(3.0))) && equal(get(self, NM(56), SITE(147606)), TX(1110)));
if (less(element(S37_94398, (i_94401 + 5.0)), Value(0.04), 0)) {
(void)({ Value t232752 = get(self, NM(519), SITE(147609)); ({ const Value t232751 = get(get(self, NM(221), SITE(147607)), NM(84), SITE(147608)); put(t232752, Value(n3_94402), t232751); t232751; }); });
}
Value r_94408 = ({ Value t232755 = element(M7_94404, 2.0); add(t232755, Value(({ double t232754 = (({ Value t232753 = element(M7_94404, 3.0); (num(t232753) - num(element(M7_94404, 2.0))); }) * std::sqrt(f3_94405)); (t232754 * num(element(S37_94398, (i_94401 + 7.0)))); }))); }); double h4_94409 = std::fabs(std::sin(num(add(Value((n3_94402 * 12.9)), element(S37_94398, (i_94401 + 8.0)))))); Value side7_94410 = ({ Value t232756 = element(get(self, NM(519), SITE(147610)), n3_94402); add(t232756, Value(((equal(ty_94403, Value(0.0)) || equal(ty_94403, Value(5.0))) ? ((truthy(double(i32(n3_94402) & i32(1.0))) ? 1.0 : (-1.0)) * ((wide4_94400 + ((h4_94409 - 0.5) * 0.3)) + ((f3_94405 * h4_94409) * 1.1))) : ((h4_94409 - 0.5) * (0.5 + (1.6 * f3_94405)))))); }); Value p_94411 = ({ const Value t232757 = self; ({ const Value t232758[] = {A3_94395, q2_94396, element(S37_94398, i_94401), side7_94410, Value(({ double t232759 = (num(r_94408) * (thick_94406 ? 1.6 : 1.1)); Jmax(t232759, num(element(S37_94398, (i_94401 + 1.0)))); }))}; invoke(t232757, NM(53), SITE(147611), t232758, uint32_t(5)); }); }); Value c2_94412 = ({ const Value t232760[] = {({ const Value t232761 = element(M7_94404, 0.0); ({ const Value t232762[] = {Value(1.0)}; invoke(t232761, NM(211), SITE(147613), t232762, uint32_t(1)); }); }), Value(16.0)}; call(global(NM(1106), SITE(147612)), undefined, t232760, uint32_t(2)); });
double near13_94413 = (!truthy(get(A3_94395, NM(3312), SITE(147618))) ? ({ double t232767 = ({ double t232764 = ({ Value t232763 = element(p_94411, 0.0); (num(t232763) - num(element(get(A3_94395, NM(805), SITE(147614)), 0.0))); }); (t232764 * num(element(get(A3_94395, NM(1670), SITE(147615)), 0.0))); }); (t232767 + ({ double t232766 = ({ Value t232765 = element(p_94411, 2.0); (num(t232765) - num(element(get(A3_94395, NM(805), SITE(147616)), 2.0))); }); (t232766 * num(element(get(A3_94395, NM(1670), SITE(147617)), 2.0))); })); }) : 9.0);
if ((near13_94413 < 0.9)) {
continue;
}
(void)({ const Value t232768 = C5_94399; ({ const Value t232769[] = {element(p_94411, 0.0), element(p_94411, 1.0), element(p_94411, 2.0), Value((num(r_94408) * (thick_94406 ? 1.9 : (dense_94407 ? 1.7 : 1.25)))), ({ const Value t232770 = L3_94397; ({ const Value t232771[] = {listed({Value(double(i32(num(c2_94412)) >> (u32(16.0) & 31))), Value(double(i32(double(i32(num(c2_94412)) >> (u32(8.0) & 31))) & i32(255.0))), Value(double(i32(num(c2_94412)) & i32(255.0)))})}; invoke(t232770, NM(267), SITE(147619), t232771, uint32_t(1)); }); }), Value(({ double t232775 = (((num(element(M7_94404, 6.0)) * ((thick_94406 || dense_94407) ? 0.95 : 0.55)) * Jpow((1.0 - f3_94405), 1.1)) * Jmin(1.0, (f3_94405 * 9.0))); (t232775 * ((near13_94413 < 3.0) ? ({ Value t232774 = ({ const Value t232772[] = {Value(((near13_94413 - 0.9) / 0.9))}; call(G.clamp19_4282, undefined, t232772, uint32_t(1)); }); (num(t232774) / num(({ const Value t232773[] = {Value(((near13_94413 - 0.6) / 2.4))}; call(G.clamp19_4282, undefined, t232773, uint32_t(1)); }))); }) : 1.0)); }))}; invoke(t232768, NM(709), SITE(147620), t232769, uint32_t(6)); }); });
}
}
} }
return undefined;
}
// keys3 141958
Value w16222(const Call& c) { (void)c;     Value id_94941 = c[0]; 
return ({ const Value t234442 = ({ const Value t234440 = global(NM(50), SITE(149306)); ({ const Value t234441[] = {global(NM(3538), SITE(149307))}; invoke(t234440, NM(442), SITE(149308), t234441, uint32_t(1)); }); }); ({ const Value t234443[] = {Value(function(w16223, "", 1, {id_94941}, 2))}; invoke(t234442, NM(52), SITE(149309), t234443, uint32_t(1)); }); });
}
// seated 143333
Value w16360(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_95313 = c[0]; 
return ({ const Value t236001 = get(self, NM(538), SITE(150805)); const Value t236002 = get(c2_95313, NM(909), SITE(150806)); Value t236000 = element(t236001, t236002); if (!truthy(t236000)) { t236000 = made(SHAPE(2278), {Value(({ double t236005 = (less(({ const Value t236003 = self; invoke(t236003, NM(1269), SITE(150807), nullptr, uint32_t(0)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t236005 * (0.15 + (0.7 * num(({ const Value t236004 = self; invoke(t236004, NM(1269), SITE(150808), nullptr, uint32_t(0)); }))))); })), Value((0.2 + (0.6 * num(({ const Value t236006 = self; invoke(t236006, NM(1269), SITE(150809), nullptr, uint32_t(0)); })))))}); put(t236001, t236002, t236000); } t236000; });
}
// function 143748
Value w16446(const Call& c) { Globals& G = *now_; (void)c;     Value e_95527 = c[0]; 
return Value((({ double t236875 = ({ Value t236872 = ({ Value t236869 = ({ const Value t236867[] = {e_95527, TX(2022), TX(6574)}; call(G.at12_4391, undefined, t236867, uint32_t(3)); }); add(t236869, Value((0.6 * num(({ const Value t236868[] = {e_95527, TX(166), TX(14004)}; call(G.at12_4391, undefined, t236868, uint32_t(3)); }))))); }); (num(t236872) * num(({ const Value t236870 = e_95527; ({ const Value t236871[] = {Value(2.0), Value(8.0)}; invoke(t236870, NM(377), SITE(151598), t236871, uint32_t(2)); }); }))); }); (t236875 * num(({ const Value t236873 = e_95527; ({ const Value t236874[] = {Value(85.0), Value(215.0), Value(8.0)}; invoke(t236873, NM(395), SITE(151599), t236874, uint32_t(3)); }); }))); }) * 0.5));
}
// function 143961
Value w16637(const Call& c) { (void)c;     Value e_95721 = c[0]; 
return Value(1.0);
}
// function 144026
Value w16654(const Call& c) { (void)c;     Value e_95743 = c[0]; 
return Value(({ double t238202 = ({ double t238201 = ({ double t238198 = ({ double t238195 = (truthy(({ const Value t238191 = e_95743; ({ const Value t238192[] = {TX(155)}; invoke(t238191, NM(53), SITE(152214), t238192, uint32_t(1)); }); })) ? 0.15 : 1.0); (t238195 * num(({ const Value t238193 = e_95743; ({ const Value t238194[] = {TX(205), TX(14005)}; invoke(t238193, NM(53), SITE(152215), t238194, uint32_t(2)); }); }))); }); (t238198 * num(({ const Value t238196 = e_95743; ({ const Value t238197[] = {Value((-2.0)), Value(4.0)}; invoke(t238196, NM(377), SITE(152216), t238197, uint32_t(2)); }); }))); }); (t238201 * num(({ const Value t238199 = e_95743; ({ const Value t238200[] = {Value(70.0), Value(225.0)}; invoke(t238199, NM(395), SITE(152217), t238200, uint32_t(2)); }); }))); }); (t238202 * (truthy(get(e_95743, NM(3092), SITE(152218))) ? 1.1 : 0.8)); }));
}
// function 144125
Value w16747(const Call& c) { (void)c;     Value e_95836 = c[0]; 
return Value((({ double t238843 = ({ Value t238841 = ({ const Value t238839 = e_95836; ({ const Value t238840[] = {TX(52)}; invoke(t238839, NM(53), SITE(152573), t238840, uint32_t(1)); }); }); (num(t238841) * double(!equal(get(e_95836, NM(376), SITE(152574)), TX(14041)))); }); (t238843 * num(({ Value t238842 = get(e_95836, NM(263), SITE(152575)); add(t238842, get(e_95836, NM(3664), SITE(152576))); }))); }) * 0.8));
}
// function 144129
Value w16750(const Call& c) { (void)c;     Value e_95839 = c[0]; 
return Value((({ Value t238863 = ({ const Value t238859 = e_95839; ({ const Value t238860[] = {TX(199)}; invoke(t238859, NM(53), SITE(152587), t238860, uint32_t(1)); }); }); (num(t238863) * num(({ const Value t238861 = e_95839; ({ const Value t238862[] = {Value((-3.0)), Value(1.0)}; invoke(t238861, NM(377), SITE(152588), t238862, uint32_t(2)); }); }))); }) * 1.6));
}
// function 144137
Value w16758(const Call& c) { (void)c;     Value e_95847 = c[0]; 
return Value((({ Value t238914 = ({ Value t238911 = get(e_95847, NM(326), SITE(152609)); add(t238911, Value((0.3 * num(get(e_95847, NM(3664), SITE(152610)))))); }); (num(t238914) * num(({ const Value t238912 = e_95847; ({ const Value t238913[] = {TX(14018), TX(2047)}; invoke(t238912, NM(53), SITE(152611), t238913, uint32_t(2)); }); }))); }) * 1.1));
}
// rnd5 145810
double f16974(Box* r_96616) { 
return (num((r_96616->v = Value(double(i32((Jimul(num(r_96616->v), 1664525.0) + 1013904223.0)) | i32(0.0))))) / 2147483648.0);
}
// function 146016
Value w16995(const Call& c) { (void)c;   const Value style_96710 = c.fn->held_()[0]; const Value m3_96706 = c.fn->held_()[1];  Value k_96713 = c[0]; 
return made(SHAPE(2348), {k_96713, style_96710, get(element(m3_96706, k_96713), NM(1506), SITE(155633))});
}
// side7 146107
Value f17007(Value n4_96756, Value p_96757, Value c2_96741) { 
if (!truthy(get(c2_96741, NM(3653), SITE(155776)))) {
return n4_96756;
}
Value s2_96758 = ({ const Value t242317 = c2_96741; invoke(t242317, NM(3653), SITE(155777), nullptr, uint32_t(0)); });
(void)({ const Value t242318 = p_96757; set(get(s2_96758, NM(741), SITE(155778)), NM(495), t242318, SITE(155779)); t242318; });
(void)({ const Value t242319 = n4_96756; ({ const Value t242320[] = {s2_96758}; invoke(t242319, NM(3635), SITE(155780), t242320, uint32_t(1)); }); });
return s2_96758;
}
// foot8 146927
Value f17154(Value a2_97222, Value b_97223, Value l_97224, Value al_97225, Value x_97192, Value k_97195) { if (missing(al_97225)) al_97225 = Value(0.4); 
return ({ double t243896 = Jmax(2.0, (0.07 * num(k_97195))); f1760(x_97192, a2_97222, b_97223, l_97224, Value(t243896), listed({Value(8.0), Value(12.0), Value(14.0)}), al_97225); });
}
Value w17154(const Call& c) { (void)c; const Value x_97192 = c.fn->held_()[0]; const Value k_97195 = c.fn->held_()[1]; return Value(f17154(c[0], c[1], c[2], c[3], x_97192, k_97195)); }
// drums 147286
Value w17172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97354 = c[0]; 
const Value t244076 = get(self, NM(167), SITE(157203)); needObject(t244076); Value k_97355 = get(t244076, NM(135), SITE(157204)); Value X_97356 = get(t244076, NM(83), SITE(157205)); Value g_97357 = get(get(self, NM(167), SITE(157206)), NM(8), SITE(157207)); double R3_97358 = (G.DRUM_4468 * num(k_97355)); Value blur3_97359 = ({ const Value t244077[] = {Value(((num(({ const Value t244078 = get(self, NM(899), SITE(157208)); truthy(t244078) ? t244078 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4466, undefined, t244077, uint32_t(1)); }); double a0_97360 = ({ double t244080 = (-num(({ const Value t244079 = get(self, NM(80), SITE(157209)); truthy(t244079) ? t244079 : Value(0.0); }))); (t244080 / G.DRUM_4468); });
for (Walk t244081(get(self, NM(1167), SITE(157210))); t244081.next();) { Value a2_97361 = t244081.now();
{
Value c2_97362 = ({ const Value t244082[] = {get(a2_97361, NM(7), SITE(157211))}; call(X_97356, undefined, t244082, uint32_t(1)); }); Value y_97363 = add(add(g_97357, Value(R3_97358)), Value(0.6));
(void)({ const Value t244083 = x_97354; invoke(t244083, NM(31), SITE(157212), nullptr, uint32_t(0)); });
(void)({ const Value t244084 = x_97354; invoke(t244084, NM(159), SITE(157213), nullptr, uint32_t(0)); });
(void)({ const Value t244085 = x_97354; ({ const Value t244086[] = {c2_97362, y_97363, Value(R3_97358), Value(0.0), Value(G.TAU65_4467)}; invoke(t244085, NM(175), SITE(157214), t244086, uint32_t(5)); }); });
Value G16_97364 = ({ const Value t244087 = x_97354; ({ const Value t244088[] = {Value((num(c2_97362) - R3_97358)), Value((num(y_97363) - R3_97358)), add(c2_97362, Value(R3_97358)), add(y_97363, Value(R3_97358))}; invoke(t244087, NM(265), SITE(157215), t244088, uint32_t(4)); }); });
(void)({ const Value t244089 = G16_97364; ({ const Value t244090[] = {Value(0.0), TX(7057)}; invoke(t244089, NM(43), SITE(157216), t244090, uint32_t(2)); }); });
(void)({ const Value t244091 = G16_97364; ({ const Value t244092[] = {Value(0.5), TX(4011)}; invoke(t244091, NM(43), SITE(157217), t244092, uint32_t(2)); }); });
(void)({ const Value t244093 = G16_97364; ({ const Value t244094[] = {Value(1.0), TX(3890)}; invoke(t244093, NM(43), SITE(157218), t244094, uint32_t(2)); }); });
(void)({ const Value t244095 = G16_97364; set(x_97354, NM(25), t244095, SITE(157219)); t244095; });
(void)({ const Value t244096 = x_97354; invoke(t244096, NM(161), SITE(157220), nullptr, uint32_t(0)); });
(void)({ const Value t244097 = G.INK7_4469; set(x_97354, NM(158), t244097, SITE(157221)); t244097; });
(void)({ const double t244098 = 1.0; set(x_97354, NM(162), Value(t244098), SITE(157222)); t244098; });
(void)({ const Value t244099 = x_97354; invoke(t244099, NM(163), SITE(157223), nullptr, uint32_t(0)); });
(void)({ const Value t244100 = x_97354; invoke(t244100, NM(159), SITE(157224), nullptr, uint32_t(0)); });
(void)({ const Value t244101 = x_97354; ({ const Value t244102[] = {c2_97362, y_97363, Value((R3_97358 * 0.86)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244101, NM(175), SITE(157225), t244102, uint32_t(5)); }); });
(void)({ const Value t244103 = TX(22); set(x_97354, NM(25), t244103, SITE(157226)); t244103; });
(void)({ const Value t244104 = x_97354; invoke(t244104, NM(161), SITE(157227), nullptr, uint32_t(0)); });
(void)({ const Value t244105 = glue({TX(14171), Value((0.75 * (1.0 - num(blur3_97359)))), TX(21)}); set(x_97354, NM(25), t244105, SITE(157228)); t244105; });
{ double n3_97365 = 0.0;
for (; (n3_97365 < 5.0); (n3_97365 = (n3_97365 + 1.0))) {
{
double u_97366 = (a0_97360 + (({ double t244107 = n3_97365; (t244107 * G.TAU65_4467); }) / 5.0));
(void)({ const Value t244108 = x_97354; invoke(t244108, NM(159), SITE(157229), nullptr, uint32_t(0)); });
(void)({ const Value t244109 = x_97354; ({ const Value t244110[] = {c2_97362, y_97363, Value((R3_97358 * 0.84)), Value(u_97366), Value((u_97366 + 0.42))}; invoke(t244109, NM(175), SITE(157230), t244110, uint32_t(5)); }); });
(void)({ const Value t244111 = x_97354; ({ const Value t244112[] = {c2_97362, y_97363, Value((R3_97358 * 0.5)), Value((u_97366 + 0.36)), Value((u_97366 + 0.06)), Value(true)}; invoke(t244111, NM(175), SITE(157231), t244112, uint32_t(6)); }); });
(void)({ const Value t244113 = x_97354; invoke(t244113, NM(164), SITE(157232), nullptr, uint32_t(0)); });
(void)({ const Value t244114 = x_97354; invoke(t244114, NM(161), SITE(157233), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_97359)) {
{
(void)({ const Value t244115 = x_97354; invoke(t244115, NM(159), SITE(157234), nullptr, uint32_t(0)); });
(void)({ const Value t244116 = x_97354; ({ const Value t244117[] = {c2_97362, y_97363, Value((R3_97358 * 0.84)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244116, NM(175), SITE(157235), t244117, uint32_t(5)); }); });
(void)({ const Value t244118 = glue({TX(14171), Value((0.3 * num(blur3_97359))), TX(21)}); set(x_97354, NM(25), t244118, SITE(157236)); t244118; });
(void)({ const Value t244119 = x_97354; invoke(t244119, NM(161), SITE(157237), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244120 = glue({TX(14172), Value((1.0 - (0.8 * num(blur3_97359)))), TX(21)}); set(x_97354, NM(158), t244120, SITE(157238)); t244120; });
(void)({ const double t244121 = Jmax(1.4, (0.035 * num(k_97355))); set(x_97354, NM(162), Value(t244121), SITE(157239)); t244121; });
(void)({ const Value t244122 = x_97354; invoke(t244122, NM(159), SITE(157240), nullptr, uint32_t(0)); });
(void)({ const Value t244123 = x_97354; ({ const Value t244124[] = {c2_97362, y_97363, Value((R3_97358 * 0.93)), Value((a0_97360 - 0.13)), Value((a0_97360 + 0.13))}; invoke(t244123, NM(175), SITE(157241), t244124, uint32_t(5)); }); });
(void)({ const Value t244125 = x_97354; invoke(t244125, NM(163), SITE(157242), nullptr, uint32_t(0)); });
(void)({ const Value t244126 = x_97354; invoke(t244126, NM(159), SITE(157243), nullptr, uint32_t(0)); });
(void)({ const Value t244127 = x_97354; ({ const Value t244128[] = {c2_97362, y_97363, Value((R3_97358 * 0.5)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244127, NM(175), SITE(157244), t244128, uint32_t(5)); }); });
(void)({ const Value t244129 = TX(2629); set(x_97354, NM(25), t244129, SITE(157245)); t244129; });
(void)({ const Value t244130 = x_97354; invoke(t244130, NM(161), SITE(157246), nullptr, uint32_t(0)); });
if (less(get(self, NM(314), SITE(157247)), Value(0.04), 1)) {
{
(void)({ const Value t244131 = glue({TX(85), Value(double(i32((200.0 + (55.0 * num(get(self, NM(314), SITE(157248)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(314), SITE(157249)))))) | i32(0.0))), TX(14173), Value((0.85 * num(get(self, NM(314), SITE(157250))))), TX(21)}); set(x_97354, NM(25), t244131, SITE(157251)); t244131; });
(void)({ const Value t244132 = x_97354; invoke(t244132, NM(159), SITE(157252), nullptr, uint32_t(0)); });
(void)({ const Value t244133 = x_97354; ({ const Value t244134[] = {c2_97362, y_97363, Value((R3_97358 * 0.46)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244133, NM(175), SITE(157253), t244134, uint32_t(5)); }); });
(void)({ const Value t244135 = x_97354; invoke(t244135, NM(161), SITE(157254), nullptr, uint32_t(0)); });
}
}
{ double n3_97367 = 0.0;
for (; (n3_97367 < 8.0); (n3_97367 = (n3_97367 + 1.0))) {
{
double u_97368 = (({ double t244137 = n3_97367; (t244137 * G.TAU65_4467); }) / 8.0);
(void)({ const Value t244138 = TX(14174); set(x_97354, NM(25), t244138, SITE(157255)); t244138; });
(void)({ const Value t244139 = x_97354; invoke(t244139, NM(159), SITE(157256), nullptr, uint32_t(0)); });
(void)({ const Value t244140 = x_97354; ({ const Value t244141[] = {add(c2_97362, Value(((std::cos(u_97368) * R3_97358) * 0.34))), add(y_97363, Value(((std::sin(u_97368) * R3_97358) * 0.34))), Value((R3_97358 * 0.09)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244140, NM(175), SITE(157257), t244141, uint32_t(5)); }); });
(void)({ const Value t244142 = x_97354; invoke(t244142, NM(161), SITE(157258), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244143 = x_97354; invoke(t244143, NM(159), SITE(157259), nullptr, uint32_t(0)); });
(void)({ const Value t244144 = x_97354; ({ const Value t244145[] = {c2_97362, y_97363, Value((R3_97358 * 0.13)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244144, NM(175), SITE(157260), t244145, uint32_t(5)); }); });
(void)({ const Value t244146 = TX(2627); set(x_97354, NM(25), t244146, SITE(157261)); t244146; });
(void)({ const Value t244147 = x_97354; invoke(t244147, NM(161), SITE(157262), nullptr, uint32_t(0)); });
(void)({ const Value t244148 = G.INK7_4469; set(x_97354, NM(158), t244148, SITE(157263)); t244148; });
(void)({ const double t244149 = 0.8; set(x_97354, NM(162), Value(t244149), SITE(157264)); t244149; });
(void)({ const Value t244150 = x_97354; invoke(t244150, NM(163), SITE(157265), nullptr, uint32_t(0)); });
(void)({ const Value t244151 = x_97354; invoke(t244151, NM(38), SITE(157266), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// one8 147355
Value w17174(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value u_97380 = c.fn->held_()[0]; const Value X_97371 = c.fn->held_()[1]; const Value o_97379 = c.fn->held_()[2]; const Value g_97372 = c.fn->held_()[3]; const Value k_97370 = c.fn->held_()[4]; const Value x_97369 = c.fn->held_()[5];  Value a2_97382 = c[0]; Value ya_97383 = c[1]; Value b_97384 = c[2]; Value far7_97385 = c[3]; 
double way3_97386 = (Jsign((num(a2_97382) - num(b_97384))) * num(u_97380)); double L3_97387 = Jhypot((num(a2_97382) - num(b_97384)), num(ya_97383)); double sag_97388 = ((way3_97386 < 0.0) ? std::sqrt(((0.375 * L3_97387) * (0.0015 - way3_97386))) : (0.024 * std::exp(((-way3_97386) * 90.0)))); Value tight2_97389 = ({ const Value t244164[] = {Value((way3_97386 / 0.05))}; call(G.clamp22_4466, undefined, t244164, uint32_t(1)); }); double hum2_97390 = ({ double t244166 = (num(tight2_97389) * 0.8); (t244166 * std::sin(({ double t244165 = (num(get(self, NM(123), SITE(157295))) * 173.0); (t244165 + (num(b_97384) * 9.0)); }))); }); Value xa_97391 = ({ const Value t244167[] = {add(a2_97382, o_97379)}; call(X_97371, undefined, t244167, uint32_t(1)); }); double y02_97392 = (num(g_97372) - (num(ya_97383) * num(k_97370))); Value xb_97393 = ({ const Value t244168[] = {b_97384}; call(X_97371, undefined, t244168, uint32_t(1)); }); double mx_97394 = (num(add(xa_97391, xb_97393)) / 2.0); double my_97395 = ({ Value t244170 = add(g_97372, Value(1.2)); Jmin(num(t244170), (({ double t244169 = (num(add(Value(y02_97392), g_97372)) / 2.0); (t244169 + ((2.0 * sag_97388) * num(k_97370))); }) + hum2_97390)); }); double q2_97396 = (((way3_97386 < 0.0) && less(Value(my_97395), g_97372, 1)) ? 1.1 : 1.0);
for (Walk t244171(listed({listed({TX(14175), Value((truthy(far7_97385) ? 2.4 : 3.2))}), listed({(truthy(far7_97385) ? TX(14176) : (less(tight2_97389, Value(0.5), 1) ? TX(14177) : TX(14178))), Value(((truthy(far7_97385) ? 1.2 : 1.8) * q2_97396))})})); t244171.next();) { const Value t244172 = listOf(t244171.now()); Value c2_97401 = element(t244172, 0.0); Value l_97402 = element(t244172, 1.0);
{
(void)({ const Value t244173 = c2_97401; set(x_97369, NM(158), t244173, SITE(157296)); t244173; });
(void)({ const Value t244174 = l_97402; set(x_97369, NM(162), t244174, SITE(157297)); t244174; });
(void)({ const Value t244175 = x_97369; invoke(t244175, NM(159), SITE(157298), nullptr, uint32_t(0)); });
(void)({ const Value t244176 = x_97369; ({ const Value t244177[] = {xa_97391, Value(y02_97392)}; invoke(t244176, NM(166), SITE(157299), t244177, uint32_t(2)); }); });
(void)({ const Value t244178 = x_97369; ({ const Value t244179[] = {Value(mx_97394), Value(my_97395), xb_97393, Value((num(g_97372) - 1.5))}; invoke(t244178, NM(212), SITE(157300), t244179, uint32_t(4)); }); });
(void)({ const Value t244180 = x_97369; invoke(t244180, NM(163), SITE(157301), nullptr, uint32_t(0)); });
}
}
if (truthy(far7_97385)) {
return undefined;
}
double f3_97397 = 0.7; double h4_97398 = (1.0 - f3_97397); double rx_97399 = ({ double t244181 = (((h4_97398 * h4_97398) * num(xa_97391)) + (((2.0 * h4_97398) * f3_97397) * mx_97394)); (t244181 + ((f3_97397 * f3_97397) * num(xb_97393))); }); double ry_97400 = ((((h4_97398 * h4_97398) * y02_97392) + (((2.0 * h4_97398) * f3_97397) * my_97395)) + ((f3_97397 * f3_97397) * (num(g_97372) - 1.5)));
(void)({ const Value t244182 = x_97369; invoke(t244182, NM(31), SITE(157302), nullptr, uint32_t(0)); });
(void)({ const Value t244183 = x_97369; ({ const Value t244184[] = {Value(rx_97399), Value(ry_97400)}; invoke(t244183, NM(180), SITE(157303), t244184, uint32_t(2)); }); });
(void)({ const Value t244185 = x_97369; ({ const Value t244186[] = {Value(({ double t244188 = ((h4_97398 * (my_97395 - y02_97392)) + (f3_97397 * ((num(g_97372) - 1.5) - my_97395))); std::atan2(t244188, ({ double t244187 = (h4_97398 * (mx_97394 - num(xa_97391))); (t244187 + (f3_97397 * (num(xb_97393) - mx_97394))); })); }))}; invoke(t244185, NM(556), SITE(157304), t244186, uint32_t(1)); }); });
(void)({ const Value t244189 = TX(13752); set(x_97369, NM(25), t244189, SITE(157305)); t244189; });
(void)({ const Value t244190 = G.INK7_4469; set(x_97369, NM(158), t244190, SITE(157306)); t244190; });
(void)({ const double t244191 = 0.7; set(x_97369, NM(162), Value(t244191), SITE(157307)); t244191; });
(void)({ const Value t244192 = x_97369; invoke(t244192, NM(159), SITE(157308), nullptr, uint32_t(0)); });
(void)({ const Value t244193 = x_97369; ({ const Value t244194[] = {Value(((-0.08) * num(k_97370))), Value(((-0.055) * num(k_97370))), Value((0.16 * num(k_97370))), Value((0.1 * num(k_97370)))}; invoke(t244193, NM(214), SITE(157309), t244194, uint32_t(4)); }); });
(void)({ const Value t244195 = x_97369; invoke(t244195, NM(161), SITE(157310), nullptr, uint32_t(0)); });
(void)({ const Value t244196 = x_97369; invoke(t244196, NM(163), SITE(157311), nullptr, uint32_t(0)); });
(void)({ const Value t244197 = x_97369; invoke(t244197, NM(38), SITE(157312), nullptr, uint32_t(0)); });
(void)({ const Value t244198 = TX(14162); set(x_97369, NM(158), t244198, SITE(157313)); t244198; });
(void)({ const double t244199 = 1.4; set(x_97369, NM(162), Value(t244199), SITE(157314)); t244199; });
(void)({ const Value t244200 = x_97369; invoke(t244200, NM(159), SITE(157315), nullptr, uint32_t(0)); });
(void)({ const Value t244201 = x_97369; ({ const Value t244202[] = {xb_97393, Value((num(g_97372) - 1.0)), Value(Jmax(1.6, (0.045 * num(k_97370)))), Value(M_PI), Value(G.TAU65_4467)}; invoke(t244201, NM(175), SITE(157316), t244202, uint32_t(5)); }); });
(void)({ const Value t244203 = x_97369; invoke(t244203, NM(163), SITE(157317), nullptr, uint32_t(0)); });
return undefined;
}
// draw 147684
Value w17189(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t_97510 = c[0]; Value light4_97511 = c[1]; 
if (!truthy(get(get(self, NM(77), SITE(157574)), NM(7), SITE(157575)))) {
return undefined;
}
if (!truthy(get(G.CHIP_43, NM(1923), SITE(157576)))) {
(void)({ Value t244565; t244565 = ({ const Value t244567 = ({ const Value t244566 = get(G.CHIP_43, NM(283), SITE(157577)); if (t244566.none()) goto L244564; get(t244566, NM(2192), SITE(157578)); }); if (t244567.none()) goto L244564; ({ const Value t244568[] = {Value(false)}; invoke(t244567, NM(2414), SITE(157579), t244568, uint32_t(1)); }); }); L244564: t244565; });
}
(void)({ Value t244570; t244570 = ({ const Value t244571 = get(self, NM(77), SITE(157580)); const Value t244572 = get(t244571, NM(2414), SITE(157581)); if (t244572.none()) goto L244569; ({ const Value t244573[] = {get(G.CHIP_43, NM(1923), SITE(157582))}; call(t244572, t244571, t244573, uint32_t(1)); }); }); L244569: t244570; });
{ Finally fin_244574([&] {
(void)({ Value t244576; t244576 = ({ const Value t244577 = get(self, NM(77), SITE(157583)); const Value t244578 = get(t244577, NM(75), SITE(157584)); if (t244578.none()) goto L244575; call(t244578, t244577, nullptr, uint32_t(0)); }); L244575: t244576; });
});
{
(void)({ const Value t244579 = self; ({ const Value t244580[] = {t_97510, light4_97511}; invoke(t244579, NM(267), SITE(157585), t244580, uint32_t(2)); }); });
}
}
return undefined;
}
// mood 147901
Value w17207(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_97586 = get(get(self, NM(3519), SITE(157904)), NM(102), SITE(157905));
return made(SHAPE(2381), {Value((less(h4_97586, Value(5.5), 1) && less(h4_97586, Value(17.5), 0))), Value(less(({ const Value t244920 = ({ Value t244918; t244918 = ({ const Value t244919 = get(self, NM(120), SITE(157906)); if (t244919.none()) goto L244917; get(t244919, NM(104), SITE(157907)); }); L244917: t244918; }); !t244920.none() ? t244920 : Value(15.0); }), Value(22.0), 1)), Value(less(get(get(self, NM(364), SITE(157908)), NM(1290), SITE(157909)), Value(2.0), 3))});
}
// dark 147977
Value w17227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((truthy(get(self, NM(988), SITE(158012))) ? less(get(get(self, NM(988), SITE(158010)), NM(204), SITE(158011)), Value(0.3), 1) : true));
}
// function 148299
Value w17274(const Call& c) { (void)c;      
return Value(0.0);
}
// function 148410
Value w17283(const Call& c) { (void)c;   const double k_98017 = num(c.fn->held_()[0]);  Value v_98029 = c[0]; 
return Value((num(v_98029) * (0.6 + (0.4 * k_98017))));
}
// clamp23 148672
Value w17319(const Call& c) { (void)c;     Value x_98226 = c[0]; Value a2_98227 = c[1]; Value b_98228 = c[2]; 
return (less(x_98226, a2_98227, 0) ? a2_98227 : (less(x_98226, b_98228, 1) ? b_98228 : x_98226));
}
// function 150096
Value w17448(const Call& c) { (void)c;   const Value x_98703 = c.fn->held_()[0];  Value s2_98817 = c[0]; Value q2_98818 = c[1]; 
return add(add(s2_98817, f17447(q2_98818, x_98703)), Value(9.0));
}
// sec4 151534
Value w17552(const Call& c) { (void)c;     Value v_99118 = c[0]; 
return ({ const Value t249364 = v_99118; ({ const Value t249365[] = {Value(2.0)}; invoke(t249364, NM(174), SITE(162425), t249365, uint32_t(1)); }); });
}
// only 151931
Value w17675(const Call& c) { Globals& G = *now_; (void)c;     Value x_99228 = c[0]; 
return ({ const Value t249425 = ({ const Value t249424[] = {x_99228}; call(G.know_4582, undefined, t249424, uint32_t(1)); }); !truthy(t249425) ? t249425 : Value(equal(get(get(x_99228, NM(217), SITE(162537)), NM(3865), SITE(162538)), TX(3166))); });
}
// ask 151981
Value w17694(const Call& c) { (void)c;      
return listed({TX(14869), listed({listed({TX(14870), TX(14871), TX(14872)}), listed({TX(3231), TX(14873), TX(14603)})})});
}
// none 152035
Value w17713(const Call& c) { (void)c;     Value x_99262 = c[0]; 
(void)({ const double t249451 = 1.0; set(get(x_99262, NM(181), SITE(162564)), NM(2005), Value(t249451), SITE(162565)); t249451; });
return TX(14959);
}
// none 152148
Value w17738(const Call& c) { (void)c;     Value x_99289 = c[0]; Value D9_99290 = c[1]; 
(void)({ const Value t249475 = TX(2963); set(get(get(x_99289, NM(77), SITE(162607)), NM(1984), SITE(162608)), NM(75), t249475, SITE(162609)); t249475; });
(void)({ const double t249476 = 1.0; set(get(x_99289, NM(181), SITE(162610)), NM(2002), Value(t249476), SITE(162611)); t249476; });
(void)({ const Value t249477 = D9_99290; ({ const Value t249478[] = {get(x_99289, NM(77), SITE(162612))}; invoke(t249477, NM(2504), SITE(162613), t249478, uint32_t(1)); }); });
return TX(15076);
}
// function 152401
Value w17807(const Call& c) { Globals& G = *now_; (void)c;     Value x_99357 = c[0]; 
return ({ const Value t249530[] = {x_99357}; call(G.told2_4579, undefined, t249530, uint32_t(1)); });
}
// open8 152425
Value w17820(const Call& c) { (void)c;     Value x_99371 = c[0]; 
return ({ const Value t249538 = listed({TX(2963), TX(2397)}); ({ const Value t249539[] = {({ Value t249541; t249541 = ({ const Value t249542 = get(get(x_99371, NM(77), SITE(162784)), NM(1984), SITE(162785)); if (t249542.none()) goto L249540; get(t249542, NM(75), SITE(162786)); }); L249540: t249541; })}; invoke(t249538, NM(277), SITE(162787), t249539, uint32_t(1)); }); });
}
// faultOf 152828
Value w17875(const Call& c) { Globals& G = *now_; (void)c;     Value f3_99467 = c[0]; Value i_99468 = c[1]; 
return ({ const Value t249676[] = {element(G.FAULTS_4637, f3_99467), i_99468}; call(G.worded_4646, undefined, t249676, uint32_t(2)); });
}
// groundOf 153025
Value w17912(const Call& c) { (void)c;     Value e_99539 = c[0]; 
return (truthy(({ Value t249792; t249792 = ({ const Value t249793 = e_99539; if (t249793.none()) goto L249791; get(t249793, NM(488), SITE(162945)); }); L249791: t249792; })) ? TX(14199) : ({ const Value t249790 = ({ Value t249785; t249785 = ({ const Value t249786 = e_99539; if (t249786.none()) goto L249784; get(t249786, NM(364), SITE(162943)); }); L249784: t249785; }); truthy(t249790) ? t249790 : (truthy(({ Value t249788; t249788 = ({ const Value t249789 = e_99539; if (t249789.none()) goto L249787; get(t249789, NM(337), SITE(162944)); }); L249787: t249788; })) ? TX(3680) : TX(2)); }));
}
// text 153600
Value w18031(const Call& c) { (void)c;      
return TX(15390);
}
// title 153608
Value w18049(const Call& c) { (void)c;      
return TX(15404);
}
// function 153618
Value w18090(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99767 = c.fn->held_()[0];  Value c2_99768 = c[0]; 
return ({ const bool t250232 = ({ Value t250230 = get(c2_99768, NM(49), SITE(163275)); equal(t250230, ({ Value t250227; t250227 = ({ const Value t250229 = ({ const Value t250228 = get(s2_99767, NM(769), SITE(163276)); if (t250228.none()) goto L250226; get(t250228, NM(236), SITE(163277)); }); if (t250229.none()) goto L250226; get(t250229, NM(930), SITE(163278)); }); L250226: t250227; })); }); !t250232 ? Value(t250232) : ({ const Value t250231[] = {s2_99767, c2_99768}; call(G.fit_4783, undefined, t250231, uint32_t(2)); }); });
}
// roadRubber 154592
Value w18220(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100104 = c[0]; Value e_100105 = c[1]; 
Value c2_100106 = ({ const Value t251499[] = {s2_100104}; call(G.carOf_4815, undefined, t251499, uint32_t(1)); });
return ({ const Value t251505 = ({ const Value t251504 = ({ const Value t251503 = ({ const Value t251502 = c2_100106; !truthy(t251502) ? t251502 : ({ const Value t251500 = listed({TX(3015), TX(3027)}); ({ const Value t251501[] = {get(get(c2_100106, NM(1696), SITE(164244)), NM(56), SITE(164245))}; invoke(t251500, NM(277), SITE(164246), t251501, uint32_t(1)); }); }); }); !truthy(t251503) ? t251503 : Value(f18221(get(c2_100106, NM(110), SITE(164247)))); }); !truthy(t251504) ? t251504 : get(e_100105, NM(1983), SITE(164248)); }); !truthy(t251505) ? t251505 : Value(f18221(get(get(e_100105, NM(1983), SITE(164249)), NM(110), SITE(164250)))); });
}
// winterCar 155460
Value w18250(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100169 = c[0]; 
return Value((((less(get(({ Value t251630 = G.CARS4_4615; element(t251630, get(c2_100169, NM(110), SITE(164355))); }), NM(2016), SITE(164356)), Value(100000.0), 0) && !truthy(get(c2_100169, NM(1929), SITE(164357)))) && !truthy(get(c2_100169, NM(1961), SITE(164358)))) && !equal(({ Value t251632; t251632 = ({ const Value t251633 = get(c2_100169, NM(1915), SITE(164359)); if (t251633.none()) goto L251631; get(t251633, NM(85), SITE(164360)); }); L251631: t251632; }), TX(2742))));
}
// function 157345
Value w18589(const Call& c) { (void)c;     Value c2_100941 = c[0]; 
if (truthy(get(get(c2_100941, NM(77), SITE(167272)), NM(3924), SITE(167273)))) {
return undefined;
}
(void)({ const Value t254326 = c2_100941; ({ const Value t254327[] = {TX(910), Value(function(w18590, "", 1, {c2_100941}, 2))}; invoke(t254326, NM(2212), SITE(167274), t254327, uint32_t(2)); }); });
return undefined;
}
// function 157361
Value w18598(const Call& c) { (void)c;     Value c2_100959 = c[0]; 
if (truthy(({ Value t254350; t254350 = ({ const Value t254351 = get(get(c2_100959, NM(77), SITE(167311)), NM(1445), SITE(167312)); if (t254351.none()) goto L254349; ({ const Value t254352[] = {TX(797)}; invoke(t254351, NM(277), SITE(167313), t254352, uint32_t(1)); }); }); L254349: t254350; }))) {
return undefined;
}
Value st4_100960 = get(c2_100959, NM(1493), SITE(167314)); Value a2_100961 = get(st4_100960, NM(490), SITE(167315)); Value t_100962 = get(st4_100960, NM(123), SITE(167316));
(void)({ const double t254353 = (0.1 + (0.06 * std::sin((num(get(c2_100959, NM(122), SITE(167317))) * 0.5)))); set(st4_100960, NM(490), Value(t254353), SITE(167318)); t254353; });
(void)({ const Value t254354 = get(c2_100959, NM(122), SITE(167319)); set(st4_100960, NM(123), t254354, SITE(167320)); t254354; });
(void)({ const double t254355 = (num(get(c2_100959, NM(122), SITE(167321))) * 3.0); set(st4_100960, NM(2156), Value(t254355), SITE(167322)); t254355; });
(void)({ const double t254357 = ({ double t254356 = (9.25 * num(get(c2_100959, NM(122), SITE(167323)))); (t254356 - (2.7 * std::cos((num(get(c2_100959, NM(122), SITE(167324))) * 0.5)))); }); set(st4_100960, NM(3763), Value(t254357), SITE(167325)); t254357; });
(void)({ const double t254359 = ({ double t254358 = (1.35 * num(get(c2_100959, NM(122), SITE(167326)))); (t254358 - (1.62 * std::cos((num(get(c2_100959, NM(122), SITE(167327))) * 0.5)))); }); set(st4_100960, NM(928), Value(t254359), SITE(167328)); t254359; });
(void)({ const Value t254360 = st4_100960; ({ const Value t254361[] = {get(c2_100959, NM(7), SITE(167329))}; invoke(t254360, NM(3772), SITE(167330), t254361, uint32_t(1)); }); });
(void)({ const Value t254362 = a2_100961; set(st4_100960, NM(490), t254362, SITE(167331)); t254362; });
(void)({ const Value t254363 = t_100962; set(st4_100960, NM(123), t254363, SITE(167332)); t254363; });
return undefined;
}
// go 157460
Value w18616(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_101006 = c[0]; Value t254433 = c[1]; if (t254433.undef()) t254433 = Value(1.15); Value v_101007 = t254433; Value t254434 = c[2]; if (t254434.undef()) t254434 = Value(object()); Value o_101008 = t254434; 
if ((std::fabs((num(x_101006) - num(get(self, NM(7), SITE(167380))))) > 0.03)) {
{
(void)({ const Value t254435 = get(self, NM(135), SITE(167381)); ({ const Value t254436[] = {listed({get(self, NM(122), SITE(167382)), get(self, NM(7), SITE(167383)), TX(61), o_101008})}; invoke(t254435, NM(2), SITE(167384), t254436, uint32_t(1)); }); });
(void)({ const Value t254437 = self; const Value t254439 = get(t254437, NM(122), SITE(167385)); const Value t254440 = add(t254439, Value((std::fabs((num(x_101006) - num(get(self, NM(7), SITE(167386))))) / num(v_101007)))); set(t254437, NM(122), t254440, SITE(167387)); t254440; });
(void)({ const Value t254441 = (truthy(get(o_101008, NM(533), SITE(167390))) ? get(self, NM(114), SITE(167388)) : Value(Jsign((num(x_101006) - num(get(self, NM(7), SITE(167389))))))); set(self, NM(114), t254441, SITE(167391)); t254441; });
(void)({ const Value t254442 = x_101006; set(self, NM(7), t254442, SITE(167392)); t254442; });
}
}
return self;
}
// end 157477
Value w18619(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value gone2_101011 = c[0]; 
(void)({ const Value t254446 = get(self, NM(135), SITE(167397)); ({ const Value t254447[] = {listed({get(self, NM(122), SITE(167398)), get(self, NM(7), SITE(167399)), TX(61), made(SHAPE(2574), {get(self, NM(114), SITE(167400)), gone2_101011})})}; invoke(t254446, NM(2), SITE(167401), t254447, uint32_t(1)); }); });
return self;
}
// function 158105
Value w18693(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101132 = c.fn->held_()[0]; const Value id_101133 = c.fn->held_()[1];  Value p2_101137 = c[0]; 
return ({ const Value t254772[] = {p2_101137, made(SHAPE(570), {({ Value t254775 = listed({TX(3856), TX(3831), TX(4282), TX(16308), TX(16309)}); element(t254775, ({ const Value t254773 = q2_101132; ({ const Value t254774[] = {Value(function(w18694, "", 1, {id_101133}, 2))}; invoke(t254773, NM(500), SITE(167576), t254774, uint32_t(1)); }); })); })})}; call(G.mug_1532, undefined, t254772, uint32_t(2)); });
}
// extras 158726
Value w18835(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras3_6871;
}
// at 160194
Value w19020(const Call& c) { (void)c;   const Value w_101868 = c.fn->held_()[0];  Value t_101870 = c[0]; 
return made(SHAPE(2584), {({ const Value t256786 = w_101868; ({ const Value t256787[] = {t_101870}; invoke(t256786, NM(53), SITE(169100), t256787, uint32_t(1)); }); })});
}
// function 160253
Value w19047(const Call& c) { (void)c;   Box* s2_101915 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return Value((num((s2_101915->v = Value(Jmod((num(s2_101915->v) * 16807.0), 2147483647.0)))) / 2147483647.0));
}
// function 160481
Value w19067(const Call& c) { Globals& G = *now_; (void)c;     Value p3_101976 = c[0]; 
return ({ const Value t257171[] = {p3_101976, Value(0.7)}; call(G.sack_1579, undefined, t257171, uint32_t(2)); });
}
// gearbox 161948
Value w19201(const Call& c) { (void)c;     Value c2_102364 = c[0]; 
return f5804(c2_102364, TX(2727));
}
// at 162359
Value w19239(const Call& c) { Globals& G = *now_; (void)c;   const Value w_102444 = c.fn->held_()[0]; const Value x02_102442 = c.fn->held_()[1]; const Value x12_102443 = c.fn->held_()[2];  Value t_102445 = c[0]; 
bool back5_102446 = less(t_102445, Value((num(get(w_102444, NM(122), SITE(169909))) - 3.4)), 1); Value u_102447 = (back5_102446 ? Value((1.0 - num(({ const Value t258108[] = {Value((((num(t_102445) - num(get(w_102444, NM(122), SITE(169910)))) + 3.4) / 1.2))}; call(G.clamp41_5169, undefined, t258108, uint32_t(1)); })))) : ({ const Value t258109[] = {Value(((num(t_102445) - 0.8) / 1.2))}; call(G.clamp41_5169, undefined, t258109, uint32_t(1)); })); Value x_102448 = ({ const Value t258110[] = {add(x02_102442, Value(0.2)), x12_102443, u_102447}; call(G.mix28_5170, undefined, t258110, uint32_t(3)); }); bool sit2_102449 = (!back5_102446 && less(t_102445, Value(2.0), 1));
return made(SHAPE(2627), {({ const Value t258111 = w_102444; ({ const Value t258112[] = {t_102445}; invoke(t258111, NM(53), SITE(169911), t258112, uint32_t(1)); }); }), made(SHAPE(2628), {Value(1.0)}), listed({Value(function(w19240, "", 1, {x_102448, t_102445, Value(sit2_102449), u_102447, Value(back5_102446)}, 2))})});
}
// function 162594
Value w19308(const Call& c) { (void)c;   const Value x_102650 = c.fn->held_()[0]; const Value t_102653 = c.fn->held_()[1];  Value p_102655 = c[0]; 
(void)({ const Value t258658 = p_102655; ({ const Value t258659[] = {Value((num(x_102650) - 0.38)), Value(1.02), Value(function(w19309, "", 1, {}, 2)), Value(0.35)}; invoke(t258658, NM(431), SITE(170357), t258659, uint32_t(4)); }); });
{ double n3_102657 = 0.0;
for (; (n3_102657 < 4.0); (n3_102657 = (n3_102657 + 1.0))) {
{
Value u_102658 = f58(t_102653, 2.4, n3_102657, Value(4.0), undefined);
(void)({ const Value t258661 = p_102655; ({ const Value t258662[] = {Value(({ double t258663 = (num(x_102650) - 0.56); (t258663 - (num(u_102658) * 0.04)); })), Value((1.06 - (num(u_102658) * 0.5))), Value(0.005), Value(0.014), TX(3727), Value(0.0)}; invoke(t258661, NM(216), SITE(170358), t258662, uint32_t(6)); }); });
}
} }
return undefined;
}
// load 162775
static Sleeper g19351(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value ctx_102719 = c[0]; Value place9_102720 = c[1]; 
if (truthy(({ const Value t258776 = ctx_102719; !truthy(t258776) ? t258776 : Value(!equal(ctx_102719, get(self, NM(1992), SITE(170456)))); }))) {
{
(void)({ const Value t258777 = self; invoke(t258777, NM(944), SITE(170457), nullptr, uint32_t(0)); });
(void)({ const Value t258778 = ctx_102719; set(self, NM(1992), t258778, SITE(170458)); t258778; });
(void)({ const Value t258779 = Value(object()); set(self, NM(1586), t258779, SITE(170459)); t258779; });
(void)({ const Value t258780 = null; set(self, NM(924), t258780, SITE(170460)); t258780; });
}
}
if ((({ Value t258782 = get(self, NM(1559), SITE(170461)); less(t258782, ({ const Value t258781 = global(NM(511), SITE(170462)); invoke(t258781, NM(939), SITE(170463), nullptr, uint32_t(0)); }), 1); }) || !truthy(get(self, NM(422), SITE(170464))))) {
co_return Value(false);
}
(void)({ const Value t258784 = add(({ const Value t258783 = get(self, NM(2696), SITE(170465)); truthy(t258783) ? t258783 : Value(0.0); }), Value(1.0)); set(self, NM(2696), t258784, SITE(170466)); t258784; });
{ Finally fin_258785([&] {
({ const Value t258786 = self; const Value t258788 = get(t258786, NM(2696), SITE(170467)); const double t258789 = (num(t258788) - 1.0); set(t258786, NM(2696), Value(t258789), SITE(170468)); t258789; });
});
bool t258792 = false; Value t258791; try {
(void)({ const Value t258794 = self; Value t258793 = get(t258794, NM(74), SITE(170469)); if (!truthy(t258793)) { t258793 = ({ const Value t258797 = ({ const Value t258795[] = {({ const Value t258796[] = {get(self, NM(3755), SITE(170472)), get(self, NM(88), SITE(170473))}; construct(global(NM(3257), SITE(170474)), t258796, uint32_t(2)); })}; call(global(NM(1208), SITE(170471)), undefined, t258795, uint32_t(1)); }); ({ const Value t258798[] = {Value(function(w19352, "", 1, {}, 2))}; invoke(t258797, NM(1219), SITE(170475), t258798, uint32_t(1)); }); }); set(t258794, NM(74), t258793, SITE(170470)); } t258793; });
Value d_102721 = ({ const Value t258799 = (co_await Wait{get(self, NM(74), SITE(170476))}); set(self, NM(16), t258799, SITE(170477)); t258799; }); Value want_102722 = (truthy(({ const Value t258802 = global(NM(154), SITE(170478)); ({ const Value t258803[] = {place9_102720}; invoke(t258802, NM(1467), SITE(170479), t258803, uint32_t(1)); }); })) ? place9_102720 : ({ const Value t258801 = place9_102720; !truthy(t258801) ? t258801 : ({ const Value t258800 = element(G.HERE_5187, place9_102720); truthy(t258800) ? t258800 : Value(array()); }); }));
(void)(co_await Wait{({ const Value t258804 = global(NM(2949), SITE(170480)); ({ const Value t258805[] = {({ const Value t258806 = get(d_102721, NM(531), SITE(170481)); ({ const Value t258807[] = {Value(function(w19353, "", 2, {want_102722, d_102721, self}, 2))}; invoke(t258806, NM(16), SITE(170482), t258807, uint32_t(1)); }); })}; invoke(t258804, NM(270), SITE(170483), t258805, uint32_t(1)); }); })});
Value p_102723 = get(self, NM(1645), SITE(170484));
(void)({ const Value t258808 = null; set(self, NM(1645), t258808, SITE(170485)); t258808; });
if (truthy(({ const Value t258811 = p_102723; !truthy(t258811) ? t258811 : Value(({ Value t258810 = get(p_102723, NM(935), SITE(170486)); less(t258810, ({ const Value t258809 = global(NM(511), SITE(170487)); invoke(t258809, NM(939), SITE(170488), nullptr, uint32_t(0)); }), 1); })); }))) {
(void)({ const Value t258812 = self; ({ const Value t258813[] = {get(p_102723, NM(49), SITE(170489)), ({ Obj* t258814 = object(2); copyInto(t258814, get(p_102723, NM(112), SITE(170490))); t258814->put(NM(856), Value(Jmax(0.0, (({ Value t258816 = get(p_102723, NM(53), SITE(170491)); (num(t258816) - num(({ const Value t258815 = global(NM(511), SITE(170492)); invoke(t258815, NM(939), SITE(170493), nullptr, uint32_t(0)); }))); }) / 1000.0)))); Value{t258814}; })}; invoke(t258812, NM(967), SITE(170494), t258813, uint32_t(2)); }); });
}
co_return Value(true);
}
 catch (Thrown& t258790) { t258792 = true; t258791 = t258790.v; } if (t258792) { Value e_102727 = t258791;
(void)({ const Value t258817 = (truthy(get(self, NM(16), SITE(170496))) ? get(self, NM(74), SITE(170495)) : null); set(self, NM(74), t258817, SITE(170497)); t258817; });
for (Keys t258818(get(self, NM(923), SITE(170498))); t258818.next();) { Value k_102728 = t258818.now();
if (!truthy(element(get(self, NM(3961), SITE(170499)), k_102728))) {
(void)eraseAt(get(self, NM(923), SITE(170500)), k_102728);
}
}
(void)({ const Value t258820 = add(({ const Value t258819 = global(NM(511), SITE(170501)); invoke(t258819, NM(939), SITE(170502), nullptr, uint32_t(0)); }), Value(30000.0)); set(self, NM(1559), t258820, SITE(170503)); t258820; });
(void)({ const Value t258821 = global(NM(2281), SITE(170504)); ({ const Value t258822[] = {TX(16714), get(self, NM(3755), SITE(170505)), e_102727}; invoke(t258821, NM(36), SITE(170506), t258822, uint32_t(3)); }); });
co_return Value(false);
} }
}
Value w19351(const Call& c) { Arr* l = array(c.a, c.n); const Value r = beginAsync(g19351(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// draw 163732
Value w19476(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value x_103074 = ({ Value t260211; t260211 = ({ const Value t260212 = get(self, NM(77), SITE(171869)); if (t260212.none()) goto L260210; invoke(t260212, NM(1188), SITE(171870), nullptr, uint32_t(0)); }); L260210: t260211; });
if ((!truthy(x_103074) || !truthy(get(self, NM(419), SITE(171871))))) {
return undefined;
}
(void)({ const Value t260213 = self; ({ const Value t260214[] = {x_103074, get(get(self, NM(77), SITE(171872)), NM(4), SITE(171873)), get(get(self, NM(77), SITE(171874)), NM(182), SITE(171875)), get(get(self, NM(77), SITE(171876)), NM(217), SITE(171877))}; invoke(t260213, NM(267), SITE(171878), t260214, uint32_t(4)); }); });
return undefined;
}
// function 163828
Value w19492(const Call& c) { Globals& G = *now_; (void)c;   const double up6_103099 = num(c.fn->held_()[0]); const Value G16_103091 = c.fn->held_()[1];  Value p3_103147 = c[0]; 
return ({ const Value t260522[] = {p3_103147, add(Value(up6_103099), get(G16_103091, NM(528), SITE(172139)))}; call(G.boxstand_1507, undefined, t260522, uint32_t(2)); });
}
// function 164362
Value w19599(const Call& c) { (void)c;   const Value c2_103424 = c.fn->held_()[0]; const Value t_103425 = c.fn->held_()[1]; const Value kick_103426 = c.fn->held_()[2];  Value p_103444 = c[0]; 
return ({ const Value t261246 = p_103444; ({ const Value t261247[] = {Value((num(get(get(c2_103424, NM(633), SITE(172855)), NM(300), SITE(172856))) - 0.62)), Value(0.02), Value(function(w19600, "", 1, {t_103425, kick_103426}, 2))}; invoke(t261246, NM(431), SITE(172857), t261247, uint32_t(3)); }); });
}
// function 165611
Value w19775(const Call& c) { Globals& G = *now_; (void)c;   const Value w_104062 = c.fn->held_()[0];  Value p3_104069 = c[0]; 
return ({ const Value t262771[] = {p3_104069, made(SHAPE(2705), {get(w_104062, NM(999), SITE(173799)), Value(({ double t262773 = ({ Value t262772 = get(w_104062, NM(83), SITE(173800)); (num(t262772) - num(get(w_104062, NM(117), SITE(173801)))); }); (t262773 / num(get(G.TRUCK2_5332, NM(126), SITE(173802)))); })), Value(1.0), Value(1.0)})}; call(G.truck2_5333, undefined, t262771, uint32_t(2)); });
}
// back 168012
Value w20098(const Call& c) { Globals& G = *now_; (void)c;   const Value la_105365 = c.fn->held_()[0]; const Value lb_105366 = c.fn->held_()[1];  Value p_105372 = c[0]; Value w2_105373 = c[1]; Value h4_105374 = c[2]; 
return ({ const Value t266095[] = {p_105372, w2_105373, h4_105374, made(SHAPE(2746), {Value((num(w2_105373) * 0.62)), listed({listed({Value(1.0), Value((num(la_105365) * 0.45))}), listed({Value(2.0), add(add(la_105365, Value(3.6)), Value((Jmin(num(lb_105366), 4.0) * 0.5)))})}), listed({add(la_105365, Value(1.05))})})}; call(G.fore_5439, undefined, t266095, uint32_t(4)); });
}
// function 168259
Value w20137(const Call& c) { Globals& G = *now_; (void)c;   const Value t_105467 = c.fn->held_()[0];  Value p3_105474 = c[0]; 
return ({ const Value t266385[] = {p3_105474, made(SHAPE(2752), {t_105467, TX(866), Value(1.0), Value(1.0), Value(1.0), Value(0.0)})}; call(G.dog_1546, undefined, t266385, uint32_t(2)); });
}
// function 168336
Value w20147(const Call& c) { Globals& G = *now_; (void)c;   Box* i_105509 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p3_105510 = c[0]; 
return ({ const Value t266484[] = {p3_105510, Value((0.2 + (0.035 * num(i_105509->v))))}; call(G.spanner_1530, undefined, t266484, uint32_t(2)); });
}
// function 168559
Value w20187(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105609 = c[0]; 
return ({ const Value t266829[] = {p2_105609, made(SHAPE(570), {TX(3831)})}; call(G.mug_1532, undefined, t266829, uint32_t(2)); });
}
// function 168715
Value w20213(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105665 = c[0]; 
(void)({ const Value t267007 = p2_105665; ({ const Value t267008[] = {Value(0.01), Value(0.1), Value(0.3), Value(0.08)}; invoke(t267007, NM(315), SITE(176502), t267008, uint32_t(4)); }); });
(void)({ const Value t267009 = p2_105665; ({ const Value t267010[] = {Value(0.0), Value(0.0), Value(0.058), TX(4073), G.INK20_5413, Value(0.004)}; invoke(t267009, NM(112), SITE(176503), t267010, uint32_t(6)); }); });
(void)({ const Value t267011 = p2_105665; ({ const Value t267012[] = {Value(0.0), Value(0.0), Value(0.047), TX(17491), G.INK20_5413, Value(0.002)}; invoke(t267011, NM(112), SITE(176504), t267012, uint32_t(6)); }); });
(void)({ const Value t267013 = p2_105665; ({ const Value t267014[] = {Value((-0.07)), Value((-0.03)), Value(0.03), Value(1.2), Value(5.0), TX(4073), Value(0.013)}; invoke(t267013, NM(175), SITE(176505), t267014, uint32_t(7)); }); });
(void)({ const Value t267015 = p2_105665; ({ const Value t267016[] = {Value(0.0), Value(0.0), Value(0.035), Value(0.6), Value(1.8), TX(17492), Value(0.004)}; invoke(t267015, NM(175), SITE(176506), t267016, uint32_t(7)); }); });
return undefined;
}
// live 170666
Value w20518(const Call& c) { Globals& G = *now_; (void)c;     Value p_106586 = c[0]; Value t_106587 = c[1]; Value q3_106588 = c[2]; 
if (less(({ Value t269441; t269441 = ({ const Value t269442 = get(q3_106588, NM(217), SITE(177688)); if (t269442.none()) goto L269440; get(t269442, NM(115), SITE(177689)); }); L269440: t269441; }), Value(20.0), 1)) {
{
(void)({ const Value t269443 = p_106586; ({ const Value t269444[] = {Value(0.8), Value(((num(get(q3_106588, NM(200), SITE(177690))) * 0.02) + 0.025)), Value(function(w20519, "", 1, {t_106587}, 2))}; invoke(t269443, NM(431), SITE(177691), t269444, uint32_t(3)); }); });
return undefined;
}
}
Value u_106589 = ({ const Value t269445[] = {q3_106588, t_106587, Value(0.6), Value(2.4)}; call(G.since_5516, undefined, t269445, uint32_t(4)); });
(void)({ double t269448 = (0.98 - (0.16 * num(u_106589))); double t269449 = ((num(get(q3_106588, NM(200), SITE(177692))) * 0.5) - 0.1); double t269450 = ((-0.12) + (0.02 * num(({ const Value t269446[] = {Value((num(t_106587) * 1.4))}; call(G.sin11_5471, undefined, t269446, uint32_t(1)); })))); f5993(p_106586, TX(205), Value(t269448), Value(t269449), Value(t269450), 1.0, ({ Obj* t269447 = object(2); copyInto(t269447, get(G.CUFF_5520, NM(2004), SITE(177693))); t269447->put(NM(114), Value((-1.0))); Value{t269447}; })); });
return undefined;
}
// over 170805
Value w20549(const Call& c) { Globals& G = *now_; (void)c;     Value p_106683 = c[0]; Value t_106684 = c[1]; 
(void)({ const Value t269682 = p_106683; ({ const Value t269683[] = {Value(1.45), Value(0.55), Value(0.9), listed({Value(255.0), Value(246.0), Value(214.0)}), Value(0.4), Value(0.35)}; invoke(t269682, NM(314), SITE(177798), t269683, uint32_t(6)); }); });
{ double i_106685 = 0.0;
for (; (i_106685 < 6.0); (i_106685 = (i_106685 + 1.0))) {
{
double u_106686 = Jmod(num(({ double t269686 = (num(t_106684) * 0.12); add(Value(t269686), ({ const Value t269685[] = {Value(i_106685), Value(5.0)}; call(G.hash_226, undefined, t269685, uint32_t(2)); })); })), 1.0);
(void)({ const Value t269687 = p_106683; ({ const Value t269688[] = {Value((1.1 + (0.7 * num(({ const Value t269689[] = {Value(i_106685), Value(1.0)}; call(G.hash_226, undefined, t269689, uint32_t(2)); }))))), Value((0.35 + (0.4 * u_106686))), Value(0.006), glue({TX(1481), Value((0.6 * (1.0 - u_106686))), TX(21)}), Value(0.0)}; invoke(t269687, NM(112), SITE(177799), t269688, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 171125
Value w20617(const Call& c) { Globals& G = *now_; (void)c;     Value p_106893 = c[0]; Value w_106894 = c[1]; Value h4_106895 = c[2]; 
(void)({ const Value t270181[] = {p_106893, w_106894, h4_106895, TX(18033)}; call(G.boards10_5523, undefined, t270181, uint32_t(4)); });
return undefined;
}
// save 171826
Value w20739(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t271149 = get(get(self, NM(3526), SITE(178912)), NM(1519), SITE(178913)); ({ const Value t271150[] = {TX(4802), get(self, NM(77), SITE(178914))}; invoke(t271149, NM(179), SITE(178915), t271150, uint32_t(2)); }); });
return undefined;
}
// click 171921
Value w20752(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107199 = c[0]; 
Value b_107200 = ({ const Value t271286 = get(e_107199, NM(3548), SITE(179053)); ({ const Value t271287[] = {TX(13838)}; invoke(t271286, NM(3549), SITE(179054), t271287, uint32_t(1)); }); });
if (truthy(({ const Value t271291 = ({ const bool t271288 = !truthy(b_107200); t271288 ? Value(t271288) : get(b_107200, NM(2389), SITE(179055)); }); truthy(t271291) ? t271291 : Value(!truthy(({ const Value t271289 = get(self, NM(324), SITE(179056)); ({ const Value t271290[] = {b_107200}; invoke(t271289, NM(2345), SITE(179057), t271290, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_107201 = get(b_107200, NM(2362), SITE(179058));
if (!looseEqual(get(d_107201, NM(787), SITE(179059)), null)) {
{
if (!truthy(get(e_107199, NM(1085), SITE(179060)))) {
{
(void)({ Value t271293; t271293 = ({ const Value t271294 = get(G.Runs_4881, NM(939), SITE(179061)); if (t271294.none()) goto L271292; ({ const Value t271295[] = {Value(num(get(d_107201, NM(787), SITE(179062))))}; invoke(t271294, NM(2683), SITE(179063), t271295, uint32_t(1)); }); }); L271292: t271293; });
(void)({ const Value t271296[] = {Value(function(w20753, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1030), SITE(179064)), undefined, t271296, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_107201, NM(4029), SITE(179065)), null)) {
{
if (!truthy(get(e_107199, NM(1085), SITE(179066)))) {
{
(void)({ Value t271298; t271298 = ({ const Value t271299 = get(self, NM(3526), SITE(179067)); const Value t271300 = get(t271299, NM(4029), SITE(179068)); if (t271300.none()) goto L271297; ({ const Value t271301[] = {Value(true)}; call(t271300, t271299, t271301, uint32_t(1)); }); }); L271297: t271298; });
(void)({ const Value t271302[] = {Value(function(w20754, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1030), SITE(179069)), undefined, t271302, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_107200, get(get(self, NM(75), SITE(179070)), NM(82), SITE(179071)))) {
return ({ ({ const Value t271303 = get(self, NM(75), SITE(179072)); invoke(t271303, NM(1638), SITE(179073), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107200, get(get(self, NM(939), SITE(179074)), NM(82), SITE(179075)))) {
return ({ ({ const Value t271304 = get(self, NM(939), SITE(179076)); invoke(t271304, NM(1638), SITE(179077), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107200, get(get(self, NM(1742), SITE(179078)), NM(82), SITE(179079)))) {
{
if (truthy(({ const Value t271306 = ({ const Value t271305 = get(self, NM(1742), SITE(179080)); invoke(t271305, NM(1638), SITE(179081), nullptr, uint32_t(0)); }); truthy(t271306) ? t271306 : Value(!truthy(get(d_107201, NM(918), SITE(179082)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_107201, NM(419), SITE(179083)), null)) {
{
(void)({ const Value t271307 = get(self, NM(360), SITE(179084)); ({ const Value t271308[] = {get(d_107201, NM(419), SITE(179085))}; invoke(t271307, NM(931), SITE(179086), t271308, uint32_t(1)); }); });
return ({ const Value t271309 = self; ({ const Value t271310[] = {Value(true)}; invoke(t271309, NM(307), SITE(179087), t271310, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107201, NM(509), SITE(179088)), null)) {
{
(void)({ const Value t271311 = self; invoke(t271311, NM(2103), SITE(179089), nullptr, uint32_t(0)); });
Value f3_107202 = (equal(get(d_107201, NM(509), SITE(179094)), TX(82)) ? ({ const Value t271312[] = {get(self, NM(77), SITE(179090)), element(get(self, NM(53), SITE(179091)), 1.0)}; call(G.walkRound_5280, undefined, t271312, uint32_t(2)); }) : ({ Value t271313 = get(self, NM(4032), SITE(179092)); element(t271313, num(get(d_107201, NM(509), SITE(179093)))); }));
if (truthy(({ const bool t271314 = equal(get(d_107201, NM(509), SITE(179095)), TX(82)); !t271314 ? Value(t271314) : f3_107202; }))) {
{
Value l_107203 = ({ const Value t271315 = get(get(self, NM(77), SITE(179096)), NM(1730), SITE(179097)); ({ const Value t271316[] = {Value(function(w20755, "", 1, {self}, 2))}; invoke(t271315, NM(355), SITE(179098), t271316, uint32_t(1)); }); });
if (truthy(l_107203)) {
{
(void)({ const Value t271321 = ({ const Value t271319 = ({ const Value t271317 = global(NM(50), SITE(179099)); ({ const Value t271318[] = {get(get(f3_107202, NM(217), SITE(179100)), NM(235), SITE(179101))}; invoke(t271317, NM(442), SITE(179102), t271318, uint32_t(1)); }); }); ({ const Value t271320[] = {Value(function(w20756, "", 1, {f3_107202}, 2))}; invoke(t271319, NM(52), SITE(179103), t271320, uint32_t(1)); }); }); set(l_107203, NM(3563), t271321, SITE(179104)); t271321; });
(void)({ const Value t271322 = self; invoke(t271322, NM(31), SITE(179105), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_107202)) {
(void)({ const Value t271323 = get(self, NM(509), SITE(179106)); ({ const Value t271324[] = {f3_107202, Value(function(w20757, "", 0, {self}, 2))}; invoke(t271323, NM(371), SITE(179107), t271324, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107201, NM(918), SITE(179108)), null)) {
{
(void)({ const Value t271325 = e_107199; invoke(t271325, NM(3572), SITE(179109), nullptr, uint32_t(0)); });
return ({ const Value t271326 = self; ({ Arr* t271327 = array(1); spread(t271327, ({ const Value t271328 = global(NM(2598), SITE(179110)); ({ const Value t271329[] = {get(d_107201, NM(918), SITE(179111))}; invoke(t271328, NM(3540), SITE(179112), t271329, uint32_t(1)); }); })); const Value t271327r = invoke(t271326, NM(4027), SITE(179113), t271327->a, uint32_t(t271327->n)); keep(t271327); t271327r; }); });
}
}
if (!looseEqual(get(d_107201, NM(1829), SITE(179114)), null)) {
{
bool on13_107206 = ({ Value t271332 = get(self, NM(1829), SITE(179117)); Value t271333 = get(d_107201, NM(1829), SITE(179118)); ({ const bool t271331 = !truthy(({ Value t271330 = get(self, NM(1829), SITE(179115)); element(t271330, get(d_107201, NM(1829), SITE(179116))); })); put(t271332, t271333, Value(t271331)); t271331; }); });
(void)({ const Value t271334 = self; ({ const Value t271335[] = {Value(true)}; invoke(t271334, NM(307), SITE(179119), t271335, uint32_t(1)); }); });
if (on13_107206) {
(void)({ const Value t271336 = self; ({ const Value t271337[] = {get(d_107201, NM(1829), SITE(179120))}; invoke(t271336, NM(4033), SITE(179121), t271337, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107201, NM(2054), SITE(179122)), null)) {
{
(void)({ const double t271339 = (Jround((num(({ Value t271338 = get(self, NM(2054), SITE(179123)); add(t271338, Value(num(get(d_107201, NM(2054), SITE(179124))))); })) * 100.0)) / 100.0); set(self, NM(2054), Value(t271339), SITE(179125)); t271339; });
return ({ const Value t271340 = self; ({ const Value t271341[] = {Value(true)}; invoke(t271340, NM(307), SITE(179126), t271341, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107201, NM(179), SITE(179127)), null)) {
{
(void)({ const double t271342 = num(get(d_107201, NM(179), SITE(179128))); set(self, NM(2054), Value(t271342), SITE(179129)); t271342; });
return ({ const Value t271343 = self; ({ const Value t271344[] = {Value(true)}; invoke(t271343, NM(307), SITE(179130), t271344, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107201, NM(2112), SITE(179131)), null)) {
{
(void)({ const Value t271345 = self; invoke(t271345, NM(2103), SITE(179132), nullptr, uint32_t(0)); });
return ({ const Value t271346 = get(self, NM(2340), SITE(179133)); ({ const Value t271347[] = {get(d_107201, NM(2112), SITE(179134))}; invoke(t271346, NM(371), SITE(179135), t271347, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107201, NM(4034), SITE(179136)), null)) {
return ({ const Value t271348 = self; ({ const Value t271349[] = {listed({TX(18129), get(d_107201, NM(4034), SITE(179137))})}; invoke(t271348, NM(922), SITE(179138), t271349, uint32_t(1)); }); });
}
if (!looseEqual(get(d_107201, NM(1273), SITE(179139)), null)) {
{
if (!equal(get(self, NM(301), SITE(179140)), TX(4928))) {
{
(void)({ const Value t271350 = TX(4928); set(self, NM(301), t271350, SITE(179141)); t271350; });
return ({ const Value t271351 = self; ({ const Value t271352[] = {Value(true)}; invoke(t271351, NM(307), SITE(179142), t271352, uint32_t(1)); }); });
}
}
(void)({ Value t271354; t271354 = ({ const Value t271355 = get(self, NM(3526), SITE(179143)); const Value t271356 = get(t271355, NM(4035), SITE(179144)); if (t271356.none()) goto L271353; call(t271356, t271355, nullptr, uint32_t(0)); }); L271353: t271354; });
return ({ const Value t271357 = self; invoke(t271357, NM(371), SITE(179145), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_107201, NM(1969), SITE(179146)), null)) {
{
(void)({ const double t271358 = num(get(d_107201, NM(1969), SITE(179147))); set(self, NM(101), Value(t271358), SITE(179148)); t271358; });
Value l_107207 = ({ const Value t271359 = get(get(self, NM(77), SITE(179149)), NM(1730), SITE(179150)); ({ const Value t271360[] = {Value(function(w20758, "", 1, {self}, 2))}; invoke(t271359, NM(355), SITE(179151), t271360, uint32_t(1)); }); });
if (truthy(l_107207)) {
{
(void)({ const Value t271362 = ({ const Value t271361[] = {get(self, NM(77), SITE(179152)), TX(16077), get(l_107207, NM(49), SITE(179153))}; call(G.act2_6795, undefined, t271361, uint32_t(3)); }); set(self, NM(77), t271362, SITE(179154)); t271362; });
(void)({ const Value t271363 = self; invoke(t271363, NM(31), SITE(179155), nullptr, uint32_t(0)); });
}
}
Value own8_107208 = (truthy(l_107207) ? null : ({ const Value t271364 = get(get(self, NM(77), SITE(179156)), NM(1391), SITE(179157)); ({ const Value t271365[] = {Value(function(w20759, "", 1, {self}, 2))}; invoke(t271364, NM(355), SITE(179158), t271365, uint32_t(1)); }); }));
(void)({ Value t271367; t271367 = ({ const Value t271368 = get(self, NM(3526), SITE(179159)); const Value t271369 = get(t271368, NM(1969), SITE(179160)); if (t271369.none()) goto L271366; ({ const Value t271370[] = {({ Value t271372 = get(self, NM(77), SITE(179161)); f5114(t271372, ({ const Value t271371 = own8_107208; truthy(t271371) ? t271371 : get(l_107207, NM(930), SITE(179162)); })); }), (truthy(({ Value t271374; t271374 = ({ const Value t271375 = own8_107208; if (t271375.none()) goto L271373; get(t271375, NM(1929), SITE(179163)); }); L271373: t271374; })) ? Value(function(w20760, "", 0, {own8_107208, self}, 2)) : null)}; call(t271369, t271368, t271370, uint32_t(2)); }); }); L271366: t271367; });
return ({ const Value t271376 = self; ({ const Value t271377[] = {Value(true)}; invoke(t271376, NM(307), SITE(179164), t271377, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107201, NM(242), SITE(179165)), null)) {
{
(void)({ Value t271379; t271379 = ({ const Value t271380 = get(self, NM(3526), SITE(179166)); const Value t271381 = get(t271380, NM(242), SITE(179167)); if (t271381.none()) goto L271378; ({ const Value t271382[] = {Value(num(get(d_107201, NM(242), SITE(179168))))}; call(t271381, t271380, t271382, uint32_t(1)); }); }); L271378: t271379; });
return ({ const Value t271383 = self; ({ const Value t271384[] = {Value(true)}; invoke(t271383, NM(307), SITE(179169), t271384, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107201, NM(1784), SITE(179170)), null)) {
return ({ const Value t271385 = self; invoke(t271385, NM(1784), SITE(179171), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_107201, NM(1493), SITE(179172)), null)) {
{
Value a2_107211 = listed({TX(2168)});
if (truthy(get(self, NM(2054), SITE(179173)))) {
(void)({ const Value t271386 = a2_107211; ({ const Value t271387[] = {get(self, NM(2054), SITE(179174))}; invoke(t271386, NM(2), SITE(179175), t271387, uint32_t(1)); }); });
}
return ({ const Value t271388 = self; ({ const Value t271389[] = {a2_107211}; invoke(t271388, NM(922), SITE(179176), t271389, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107201, NM(115), SITE(179177)), null)) {
{
Value c2_107212 = ({ Value t271390 = get(self, NM(74), SITE(179178)); element(t271390, num(get(d_107201, NM(115), SITE(179179)))); });
if (!truthy(c2_107212)) {
return undefined;
}
if (truthy(get(c2_107212, NM(504), SITE(179180)))) {
return ({ const Value t271391 = self; ({ Arr* t271392 = array(1); spread(t271392, get(c2_107212, NM(504), SITE(179181))); const Value t271392r = invoke(t271391, NM(4027), SITE(179182), t271392->a, uint32_t(t271392->n)); keep(t271392); t271392r; }); });
}
if (!looseEqual(get(c2_107212, NM(412), SITE(179183)), null)) {
return ({ const Value t271393 = self; ({ const Value t271394[] = {c2_107212}; invoke(t271393, NM(924), SITE(179184), t271394, uint32_t(1)); }); });
}
Value key7_107213 = ({ const Value t271395 = global(NM(2598), SITE(179185)); ({ const Value t271396[] = {get(c2_107212, NM(922), SITE(179186))}; invoke(t271395, NM(2599), SITE(179187), t271396, uint32_t(1)); }); });
if (truthy(({ const Value t271398 = ({ Value t271397 = G.SURE_5548; element(t271397, element(get(c2_107212, NM(922), SITE(179188)), 0.0)); }); !truthy(t271398) ? t271398 : Value(!equal(get(self, NM(301), SITE(179189)), key7_107213)); }))) {
{
(void)({ const Value t271399 = key7_107213; set(self, NM(301), t271399, SITE(179190)); t271399; });
return ({ const Value t271400 = self; ({ const Value t271401[] = {Value(true)}; invoke(t271400, NM(307), SITE(179191), t271401, uint32_t(1)); }); });
}
}
return ({ const Value t271402 = self; ({ const Value t271403[] = {get(c2_107212, NM(922), SITE(179192))}; invoke(t271402, NM(922), SITE(179193), t271403, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172150
Value w20786(const Call& c) { (void)c;     Value q2_107274 = c[0]; 
return element(q2_107274, 1.0);
}
// deal 172199
Value w20802(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107311 = c[0]; 
return ({ const Value t271772[] = {get(self, NM(106), SITE(179625)), made(SHAPE(2880), {id_107311, ({ const Value t271777 = ({ Value t271774; t271774 = ({ const Value t271775 = get(self, NM(3526), SITE(179626)); const Value t271776 = get(t271775, NM(422), SITE(179627)); if (t271776.none()) goto L271773; call(t271776, t271775, nullptr, uint32_t(0)); }); L271773: t271774; }); !t271777.none() ? t271777 : Value(2.0); })})}; call(G.newCareer_6766, undefined, t271772, uint32_t(2)); });
}
// function 172225
Value w20820(const Call& c) { Globals& G = *now_; (void)c;     const Value t271949 = listOf(c[0]); Value to_107348 = element(t271949, 0.0); Value a2_107349 = element(t271949, 1.0); Value b_107350 = element(t271949, 2.0); 
return glue({TX(18223), to_107348, TX(18224), ({ const Value t271950[] = {b_107350}; call(G.h3_5544, undefined, t271950, uint32_t(1)); }), TX(16193), ({ const Value t271951[] = {a2_107349}; call(G.h3_5544, undefined, t271951, uint32_t(1)); }), TX(4841)});
}
// function 172246
Value w20831(const Call& c) { (void)c;     Value g_107376 = c[0]; 
return Value(!truthy(get(g_107376, NM(2054), SITE(179949))));
}
// known 172293
Value w20851(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(less(get(get(get(self, NM(77), SITE(180016)), NM(1913), SITE(180017)), NM(1450), SITE(180018)), Value(0.0), 1));
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f85, "leafwork.js:16 make2"},
{(const void*)w123, "mould.js:32 function"},
{(const void*)w271, "germanyland.js:82 function"},
{(const void*)w344, "road.js:138 function"},
{(const void*)w347, "road.js:139 function"},
{(const void*)w524, "figure.js:146 function"},
{(const void*)f556, "figure.js:200 ln"},
{(const void*)w596, "figure.js:211 loot"},
{(const void*)f716, "wildkin.js:48 hands2"},
{(const void*)w877, "restplace.js:54 function"},
{(const void*)w967, "stationlocal.js:92 function"},
{(const void*)w973, "stationlocal.js:94 function"},
{(const void*)w990, "stationlocal.js:109 function"},
{(const void*)w1053, "stationlocal.js:140 n"},
{(const void*)g1088, "stationlocal.js:166 function"}, {(const void*)w1088, "stationlocal.js:166 function"},
{(const void*)g1100, "stationwild.js:12 function"}, {(const void*)w1100, "stationwild.js:12 function"},
{(const void*)g1150, "stationwild.js:33 function"}, {(const void*)w1150, "stationwild.js:33 function"},
{(const void*)w1187, "stationwild.js:54 function"},
{(const void*)g1230, "stationwild.js:63 function"}, {(const void*)w1230, "stationwild.js:63 function"},
{(const void*)g1301, "stationrest.js:66 function"}, {(const void*)w1301, "stationrest.js:66 function"},
{(const void*)g1306, "stationrest.js:70 function"}, {(const void*)w1306, "stationrest.js:70 function"},
{(const void*)w1308, "stationrest.js:71 function"},
{(const void*)w1320, "stationrest.js:74 function"},
{(const void*)g1337, "stationmoonrest.js:29 function"}, {(const void*)w1337, "stationmoonrest.js:29 function"},
{(const void*)g1342, "stationmoonrest.js:31 function"}, {(const void*)w1342, "stationmoonrest.js:31 function"},
{(const void*)w1362, "stationmoonrest.js:40 function"},
{(const void*)g1376, "stationplays.js:21 smoker"}, {(const void*)w1376, "stationplays.js:21 smoker"},
{(const void*)g1409, "stationmoon.js:19 function"}, {(const void*)w1409, "stationmoon.js:19 function"},
{(const void*)w1421, "stationmoon.js:25 function"},
{(const void*)w1460, "stationmoon.js:35 function"},
{(const void*)f1472, "stationway.js:30 side7"},
{(const void*)f1483, "stationway.js:58 wall4"},
{(const void*)f1533, "carforms.js:389 cast"},
{(const void*)w1561, "carpipes.js:25 function"},
{(const void*)f1604, "carart.js:1243 ray"},
{(const void*)w1643, "carart.js:1361 function"},
{(const void*)w1763, "weatherview.js:22 function"},
{(const void*)f1851, "roadpaint.js:30 trace3"},
{(const void*)f1871, "roadpaint.js:57 light4"},
{(const void*)f1895, "roadpaint.js:71 wide4"},
{(const void*)f1917, "roadpaint.js:84 zw"}, {(const void*)w1917, "roadpaint.js:84 zw"},
{(const void*)w2039, "roadview.js:411 function"},
{(const void*)w2057, "roadview.js:427 function"},
{(const void*)f2153, "roadview.js:614 base10"},
{(const void*)f2156, "roadview.js:620 slab2"},
{(const void*)f2161, "roadview.js:641 board9"}, {(const void*)w2161, "roadview.js:641 board9"},
{(const void*)w2167, "roadview.js:646 function"},
{(const void*)w2196, "roadview.js:707 function"},
{(const void*)w2247, "roadview.js:183 get"},
{(const void*)w2306, "roadview.js:557 function"},
{(const void*)w2311, "roadview.js:575 function"},
{(const void*)f2335, "roadview.js:783 drawAhead"},
{(const void*)f2370, "alpsland.js:44 hut3"}, {(const void*)w2370, "alpsland.js:44 hut3"},
{(const void*)f2377, "alpsland.js:46 gab"},
{(const void*)w2416, "nevadaview.js:110 function"},
{(const void*)f2428, "nevadaview.js:129 wash2"},
{(const void*)w2459, "nevadaland.js:41 function"},
{(const void*)w2539, "nevadaland.js:181 function"},
{(const void*)f2543, "nevadacanyon.js:37 top2"},
{(const void*)f2604, "africahouses.js:31 l"},
{(const void*)f2714, "asiaview.js:96 r"},
{(const void*)w2835, "asiaplaces.js:139 function"},
{(const void*)f2846, "africaplaces.js:46 f3"},
{(const void*)f2883, "africaplaces.js:197 robed"},
{(const void*)f2892, "floridaview.js:72 done2"},
{(const void*)f2988, "floridacity.js:12 tower4"},
{(const void*)f3027, "moontown.js:136 scene"},
{(const void*)f3278, "moonlockview.js:88 locks"},
{(const void*)f3349, "dreamview.js:88 glassdome"},
{(const void*)w3529, "japantokyo.js:222 function"},
{(const void*)w3547, "japantowns.js:17 function"},
{(const void*)f3548, "japantowns.js:19 pagoda"},
{(const void*)f3602, "japansights.js:84 cranes"}, {(const void*)w3602, "japansights.js:84 cranes"},
{(const void*)w3654, "coarse.js:13 function"},
{(const void*)f3712, "portal.js:20 marks2"},
{(const void*)f3846, "sites.js:323 plate5"},
{(const void*)f4140, "storypeople.js:29 w"},
{(const void*)f4201, "meet.js:82 dim12"},
{(const void*)w4272, "skyline.js:14 function"},
{(const void*)w4314, "skin.js:10 function"},
{(const void*)w4373, "solid.js:12 function"},
{(const void*)f4424, "solid.js:59 U2"},
{(const void*)f4451, "solid.js:72 us_"},
{(const void*)w4941, "story.js:568 function"},
{(const void*)f5060, "career.js:470 sponsorTick"},
{(const void*)w5074, "career.js:650 act2"},
{(const void*)w5163, "career.js:886 function"},
{(const void*)w5173, "career.js:900 function"},
{(const void*)f5233, "shopyard.js:7 dim12"}, {(const void*)w5233, "shopyard.js:7 dim12"},
{(const void*)w5251, "shoprudy.js:31 function"},
{(const void*)w5289, "shoprudy.js:48 function"},
{(const void*)w5310, "shopmarta.js:18 function"},
{(const void*)w5332, "shopunder.js:26 at"},
{(const void*)f5439, "shopdrive.js:28 still9"}, {(const void*)w5439, "shopdrive.js:28 still9"},
{(const void*)w5444, "shopdrive.js:33 function"},
{(const void*)w5514, "shophome.js:63 function"},
{(const void*)w5653, "shopshed.js:226 function"},
{(const void*)w5656, "shopshed.js:231 at"},
{(const void*)w5693, "shopshed.js:263 fx"},
{(const void*)w5741, "shoppaint.js:31 view"},
{(const void*)w5937, "shopbig.js:24 at"},
{(const void*)w6013, "main.js:37 function"},
{(const void*)w6031, "main.js:101 function"},
{(const void*)f6246, "draw.js:260 val"},
{(const void*)w6314, "dials2.js:145 function"},
{(const void*)w6402, "dials2.js:365 function"},
{(const void*)w6411, "dials2.js:386 function"},
{(const void*)w6434, "dials2.js:437 function"},
{(const void*)w6510, "dials.js:128 bright"},
{(const void*)w6582, "dials.js:276 top"},
{(const void*)w6626, "dials.js:370 function"},
{(const void*)w6627, "dials.js:375 rowOf"},
{(const void*)w6699, "dials.js:448 back"},
{(const void*)w6700, "dials.js:451 pos"},
{(const void*)w6771, "clocks.js:23 v"},
{(const void*)w6996, "motion.js:75 metres"},
{(const void*)w7015, "motion.js:142 glint"},
{(const void*)w7040, "flow.js:20 constructor"},
{(const void*)w7141, "water.js:86 function"},
{(const void*)w7147, "germanyview.js:5 sun"},
{(const void*)w7193, "germanyview.js:99 function"},
{(const void*)w7231, "germanydom.js:6 matAt"},
{(const void*)f7295, "alpsview.js:33 X"},
{(const void*)w7304, "alpsview.js:40 alphut"},
{(const void*)f7315, "alpsview.js:54 foot8"},
{(const void*)w7344, "alpsview.js:89 dam"},
{(const void*)w7384, "alpsview.js:152 postbox"},
{(const void*)w7423, "germanysights.js:62 function"},
{(const void*)w7558, "germanyland.js:165 move"},
{(const void*)w7561, "germanyland.js:166 function"},
{(const void*)f7644, "germanylittles.js:91 pt"},
{(const void*)w7645, "germanylittles.js:94 lookout"},
{(const void*)w7832, "roadclose.js:34 ahead"},
{(const void*)w7836, "roadclose.js:46 other"},
{(const void*)w7932, "roadhand.js:40 strip"},
{(const void*)w7944, "roadhand.js:68 waits"},
{(const void*)w7970, "roadround.js:14 sees"},
{(const void*)w8010, "traffic.js:73 function"},
{(const void*)w8079, "figure.js:49 lotus"},
{(const void*)w8107, "figure.js:77 cuffing"},
{(const void*)w8208, "wildkin.js:137 monkey"},
{(const void*)w8273, "roadside.js:94 bay"},
{(const void*)w8291, "roadyard.js:49 need"},
{(const void*)w8355, "roadstop.js:89 roomOf"},
{(const void*)w8364, "roadstop.js:99 shop"},
{(const void*)w8373, "roadstop.js:122 function"},
{(const void*)w8410, "roadstop.js:184 function"},
{(const void*)w8438, "stationlocal.js:25 function"},
{(const void*)w8468, "stationrest.js:30 function"},
{(const void*)w8661, "stationlife.js:135 function"},
{(const void*)w8666, "stationlife.js:142 home"},
{(const void*)w8742, "stationlife.js:223 function"},
{(const void*)w8782, "stationlife.js:262 cooler"},
{(const void*)w8804, "stationlife.js:263 skateboard"},
{(const void*)w8879, "roadherd.js:65 function"},
{(const void*)w9048, "shopthings.js:1 chain"},
{(const void*)w9151, "roadage.js:103 function"},
{(const void*)w9153, "roadage.js:107 function"},
{(const void*)w9298, "weather.js:62 put"},
{(const void*)w9303, "weather.js:76 pick"},
{(const void*)w9372, "wild.js:77 h"},
{(const void*)w9397, "wild.js:119 function"},
{(const void*)w9485, "weatherview.js:186 litter"},
{(const void*)w9598, "shopwrecks.js:6 function"},
{(const void*)w9614, "shopwrecks.js:71 function"},
{(const void*)w9648, "outside.js:8 function"},
{(const void*)w9673, "roaddust.js:49 paint"},
{(const void*)w9696, "light.js:21 tintOf"},
{(const void*)w9734, "stills.js:21 drop"},
{(const void*)w9747, "roadview.js:57 shore"},
{(const void*)w9920, "alpsvillage.js:80 squares2"},
{(const void*)w9965, "alpsland.js:65 engadin"},
{(const void*)w10013, "alpslittles.js:11 board3"},
{(const void*)w10051, "alpslittles.js:77 eisstock"},
{(const void*)w10129, "nevadaview.js:41 prickly"},
{(const void*)w10225, "nevadaview.js:287 photo"},
{(const void*)w10331, "nevadaregions.js:6 summer2"},
{(const void*)w10380, "nevadasights.js:7 people3"},
{(const void*)w10389, "nevadasights.js:17 function"},
{(const void*)w10401, "nevadasights.js:29 function"},
{(const void*)w10414, "nevadasights.js:42 function"},
{(const void*)w10476, "nevadasights.js:117 shorehouses"},
{(const void*)w10483, "nevadasights.js:128 controltower"},
{(const void*)w10503, "nevadasights.js:146 function"},
{(const void*)w10809, "africaplants.js:32 fever"},
{(const void*)w10863, "africalittles.js:38 function"},
{(const void*)w10932, "africalittles.js:94 whalebones"},
{(const void*)f10963, "africaview.js:29 herd"},
{(const void*)w11006, "africaview.js:65 taxirank"},
{(const void*)w11011, "africaview.js:68 function"},
{(const void*)w11042, "stalls.js:14 onStreet"},
{(const void*)w11063, "stalls.js:23 function"},
{(const void*)f11106, "africamarket.js:33 pot"},
{(const void*)w11165, "asiaview.js:38 blob2"},
{(const void*)w11193, "asiaview.js:183 cone4"},
{(const void*)w11283, "asiaview.js:354 tiger"},
{(const void*)w11466, "africaplaces.js:140 hotsprings"},
{(const void*)w11491, "africaplaces.js:166 function"},
{(const void*)w11606, "africa.js:155 species"},
{(const void*)w11645, "asiabazaar.js:32 poultry"},
{(const void*)w11674, "asiabazaar.js:68 function"},
{(const void*)w11717, "asia.js:70 ground"},
{(const void*)w11754, "floridaview.js:29 seaoats"},
{(const void*)w11991, "floridaplaces.js:176 cathedral"},
{(const void*)w12103, "floridaplaces.js:290 function"},
{(const void*)w12124, "floridacity.js:25 r"},
{(const void*)w12204, "florida.js:154 function"},
{(const void*)w12392, "moontown.js:133 landmark"},
{(const void*)w12460, "mooncity.js:240 s"},
{(const void*)w12525, "moonlockview.js:123 function"},
{(const void*)w12539, "moonsights.js:15 function"},
{(const void*)f12622, "dreamview.js:111 H6"},
{(const void*)w12637, "dreamview.js:125 greenhouse"},
{(const void*)w12684, "japankit.js:10 pen6"},
{(const void*)w12796, "japantokyo.js:134 flats2"},
{(const void*)w12808, "japantokyo.js:156 alley"},
{(const void*)f12869, "japanplaces.js:35 X"},
{(const void*)w13014, "japanlittles.js:93 postbox"},
{(const void*)f13080, "japancars.js:35 r"},
{(const void*)f13084, "japancars.js:39 mat5"},
{(const void*)w13134, "japan.js:77 species"},
{(const void*)w13148, "track.js:10 grow"},
{(const void*)w13214, "steam.js:4 function"},
{(const void*)w13292, "sites.js:20 r"},
{(const void*)w13305, "sites.js:36 crowd"},
{(const void*)w13314, "sites.js:49 trolley"},
{(const void*)w13331, "sites.js:71 turn"},
{(const void*)w13339, "sites.js:78 P14"},
{(const void*)w13443, "sites.js:251 build"},
{(const void*)w13450, "sites.js:284 build"},
{(const void*)w13536, "moon.js:34 rise"},
{(const void*)w13570, "moon.js:74 function"},
{(const void*)w13667, "moon.js:150 function"},
{(const void*)w13699, "moon.js:158 function"},
{(const void*)w13750, "moon.js:190 look"},
{(const void*)w13783, "moon.js:237 mesh"},
{(const void*)w13947, "scene.js:30 drop"},
{(const void*)w14096, "scene.js:177 function"},
{(const void*)f14200, "scene.js:303 u"}, {(const void*)w14200, "scene.js:303 u"},
{(const void*)w14237, "sky.js:20 sheet10"},
{(const void*)w14346, "traffic.js:88 nose"},
{(const void*)w14519, "traffic.js:409 first"},
{(const void*)w14618, "traffic.js:580 back"},
{(const void*)w14626, "traffic.js:597 nose"},
{(const void*)w14704, "eight.js:12 function"},
{(const void*)w14724, "eight.js:158 draw"},
{(const void*)w14778, "young.js:5 R"},
{(const void*)w14788, "young.js:12 function"},
{(const void*)w14816, "young.js:46 tube6"},
{(const void*)w14845, "young.js:400 front"},
{(const void*)w14884, "young.js:721 draw"},
{(const void*)w14889, "young.js:761 draw"},
{(const void*)w14961, "icons.js:3 function"},
{(const void*)f15003, "icons.js:309 p"},
{(const void*)w15012, "icons.js:427 bonnet"},
{(const void*)w15025, "icons.js:565 dash"},
{(const void*)w15145, "cars2.js:442 draw"},
{(const void*)w15163, "groupc.js:84 rear"},
{(const void*)w15333, "maker.js:25 car3"},
{(const void*)w15380, "rules.js:49 function"},
{(const void*)w15526, "fall.js:32 begin"},
{(const void*)w15626, "view.js:100 stir"},
{(const void*)w15682, "room.js:43 felt"},
{(const void*)w15713, "young.js:39 door"},
{(const void*)w15894, "scene.js:89 function"},
{(const void*)w16011, "scene.js:526 beam"},
{(const void*)w16103, "crash.js:108 engine"},
{(const void*)w16104, "crash.js:109 smoke"},
{(const void*)w16222, "profile.js:5 keys3"},
{(const void*)w16360, "crowd.js:225 seated"},
{(const void*)w16446, "surroundlife.js:34 function"},
{(const void*)w16637, "surroundlife.js:211 function"},
{(const void*)w16654, "surround.js:43 function"},
{(const void*)w16747, "surround.js:140 function"},
{(const void*)w16750, "surround.js:144 function"},
{(const void*)w16758, "surround.js:152 function"},
{(const void*)f16974, "station.js:225 rnd5"},
{(const void*)w16995, "radio.js:34 function"},
{(const void*)f17007, "radio.js:53 side7"},
{(const void*)f17154, "stage.js:83 foot8"}, {(const void*)w17154, "stage.js:83 foot8"},
{(const void*)w17172, "stage.js:126 drums"},
{(const void*)w17174, "stage.js:134 one8"},
{(const void*)w17189, "stage.js:165 draw"},
{(const void*)w17207, "venue.js:39 mood"},
{(const void*)w17227, "venue.js:65 dark"},
{(const void*)w17274, "venue.js:128 function"},
{(const void*)w17283, "venue.js:147 function"},
{(const void*)w17319, "roaddock.js:11 clamp23"},
{(const void*)w17448, "tour.js:198 function"},
{(const void*)w17552, "story.js:22 sec4"},
{(const void*)w17675, "story.js:252 only"},
{(const void*)w17694, "story.js:277 ask"},
{(const void*)w17713, "story.js:308 none"},
{(const void*)w17738, "story.js:350 none"},
{(const void*)w17807, "story.js:479 function"},
{(const void*)w17820, "story.js:505 open8"},
{(const void*)w17875, "career.js:119 faultOf"},
{(const void*)w17912, "career.js:234 groundOf"},
{(const void*)w18031, "career.js:488 text"},
{(const void*)w18049, "career.js:493 title"},
{(const void*)w18090, "career.js:503 function"},
{(const void*)w18220, "career.js:667 roadRubber"},
{(const void*)w18250, "career.js:884 winterCar"},
{(const void*)w18589, "shopmarta.js:39 function"},
{(const void*)w18598, "shopmarta.js:44 function"},
{(const void*)w18616, "shopway.js:23 go"},
{(const void*)w18619, "shopway.js:25 end"},
{(const void*)w18693, "shopollie.js:77 function"},
{(const void*)w18835, "shophome.js:1 extras"},
{(const void*)w19020, "shophome.js:137 at"},
{(const void*)w19047, "shopshed.js:5 function"},
{(const void*)w19067, "shopshed.js:52 function"},
{(const void*)w19201, "shopacts.js:170 gearbox"},
{(const void*)w19239, "shoplife.js:25 at"},
{(const void*)w19308, "shoplife.js:46 function"},
{(const void*)g19351, "shopvoice.js:36 load"}, {(const void*)w19351, "shopvoice.js:36 load"},
{(const void*)w19476, "shop.js:77 draw"},
{(const void*)w19492, "shop.js:92 function"},
{(const void*)w19599, "shopdeal.js:55 function"},
{(const void*)w19775, "firstplaces.js:158 function"},
{(const void*)w20098, "weekcard.js:113 back"},
{(const void*)w20137, "weekcard.js:138 function"},
{(const void*)w20147, "weekcard.js:146 function"},
{(const void*)w20187, "weekcard.js:175 function"},
{(const void*)w20213, "weekcard.js:189 function"},
{(const void*)w20518, "storyart.js:187 live"},
{(const void*)w20549, "storyart.js:195 over"},
{(const void*)w20617, "storyart.js:219 function"},
{(const void*)w20739, "careerview.js:78 save"},
{(const void*)w20752, "careerview.js:102 click"},
{(const void*)w20786, "careerview.js:146 function"},
{(const void*)w20802, "careerview.js:168 deal"},
{(const void*)w20820, "careerview.js:186 function"},
{(const void*)w20831, "careerview.js:197 function"},
{(const void*)w20851, "careerview.js:214 known"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
