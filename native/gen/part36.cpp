#include "game.hpp"
// h4 9396
Value f48(double e_7340, Value n3_7329, Value land_7328) { Globals& G = *now_; 
return ({ const Value t476[] = {Value((5300.0 + e_7340)), n3_7329, ({ double t479 = (num(lengthOf(get(land_7328, NM(49), SITE(366)), SITE(367))) * 7.0); add(Value(t479), ({ const Value t477 = get(land_7328, NM(49), SITE(368)); ({ const Value t478[] = {Value(1.0)}; invoke(t477, NM(150), SITE(369), t478, uint32_t(1)); }); })); })}; call(G.hash_226, undefined, t476, uint32_t(3)); });
}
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
// rect 10344
Value w118(const Call& c) { (void)c; Value self = c.self;  Box* cur_7797 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7794 = c.fn->held_()[1]; Box* subs_7796 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* M7_7795 = reinterpret_cast<Box*>(c.fn->held_()[3].b);  Value x_7877 = c[0]; Value y_7878 = c[1]; Value w_7879 = c[2]; Value h4_7880 = c[3]; 
(void)(cur_7797->v = null);
for (Walk t1131(listed({listed({x_7877, y_7878}), listed({add(x_7877, w_7879), y_7878}), listed({add(x_7877, w_7879), add(y_7878, h4_7880)}), listed({x_7877, add(y_7878, h4_7880)})})); t1131.next();) { const Value t1132 = listOf(t1131.now()); Value e_7881 = element(t1132, 0.0); Value g_7882 = element(t1132, 1.0);
(void)f105(self, e_7881, g_7882, undefined, cur_7797, subs_7796, M7_7795);
}
(void)(cur_7797->v = null);
(void)({ const Value t1133 = get(own8_7794, NM(214), SITE(759)); ({ const Value t1134[] = {self, x_7877, y_7878, w_7879, h4_7880}; invoke(t1133, NM(226), SITE(760), t1134, uint32_t(5)); }); });
return undefined;
}
// narrow 12724
Value f224(Value P14_8783, double a2_8784, double w_8785, double h4_8786, Value q2_8787, double i_8788, Value m3_8789) { 
double R3_8790 = Jmin((w_8785 * 0.85), 8.0);
(void)({ const Value t2809 = P14_8783; ({ const Value t2810[] = {Value(a2_8784), Value((-2.0)), Value(w_8785), Value((h4_8786 + 2.0)), q2_8787}; invoke(t2809, NM(82), SITE(1811), t2810, uint32_t(5)); }); });
double k_8792 = double(i32((num(f225(1.0, i_8788)) * 3.0)) | i32(0.0));
if ((k_8792 == 0.0)) {
(void)({ const Value t2811 = P14_8783; ({ const Value t2812[] = {Value(a2_8784), Value((h4_8786 - 0.1)), Value(w_8785), Value(0.1), Value(R3_8790), q2_8787, listed({Value(106.0), Value(78.0), Value(70.0)}), Value(0.25)}; invoke(t2811, NM(253), SITE(1812), t2812, uint32_t(8)); }); });
} else {
if ((k_8792 == 1.0)) {
{
(void)({ const Value t2813 = P14_8783; ({ const Value t2814[] = {listed({listed({Value(a2_8784), Value(h4_8786)}), listed({Value(a2_8784), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + (w_8785 * 0.16))), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + (w_8785 * 0.16))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.34))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.34))), Value((h4_8786 + R3_8790))}), listed({Value((a2_8784 + (w_8785 * 0.66))), Value((h4_8786 + R3_8790))}), listed({Value((a2_8784 + (w_8785 * 0.66))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.84))), Value((h4_8786 + (R3_8790 * 0.66)))}), listed({Value((a2_8784 + (w_8785 * 0.84))), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + w_8785)), Value((h4_8786 + (R3_8790 * 0.3)))}), listed({Value((a2_8784 + w_8785)), Value(h4_8786)})}), q2_8787}; invoke(t2813, NM(245), SITE(1813), t2814, uint32_t(2)); }); });
}
} else {
{
(void)({ const Value t2815 = P14_8783; ({ const Value t2816[] = {listed({listed({Value((a2_8784 - 0.2)), Value((h4_8786 - 0.1))}), listed({Value((a2_8784 + (w_8785 * 0.12))), Value((h4_8786 + (R3_8790 * 0.9)))}), listed({Value((a2_8784 + (w_8785 * 0.88))), Value((h4_8786 + (R3_8790 * 0.9)))}), listed({Value(((a2_8784 + w_8785) + 0.2)), Value((h4_8786 - 0.1))})}), ({ const Value t2817 = P14_8783; ({ const Value t2818[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2817, NM(249), SITE(1814), t2818, uint32_t(1)); }); })}; invoke(t2815, NM(245), SITE(1815), t2816, uint32_t(2)); }); });
if (less(m3_8789, Value(1.2), 1)) {
{ double e_8797 = 0.0; double l_8798 = ((w_8785 > 9.5) ? 3.0 : 2.0);
for (; (e_8797 < l_8798); (e_8797 = (e_8797 + 1.0))) {
{
double u_8799 = ((a2_8784 + ((w_8785 * (e_8797 + 1.0)) / (l_8798 + 1.0))) - 0.85);
(void)({ const Value t2820 = P14_8783; ({ const Value t2821[] = {Value(u_8799), Value((h4_8786 + 1.0)), Value(1.7), Value(2.1), q2_8787}; invoke(t2820, NM(82), SITE(1816), t2821, uint32_t(5)); }); });
(void)({ const Value t2822 = P14_8783; ({ const Value t2823[] = {listed({listed({Value((u_8799 - 0.2)), Value((h4_8786 + 3.1))}), listed({Value((u_8799 + 0.2)), Value((h4_8786 + 3.7))}), listed({Value((u_8799 + 1.5)), Value((h4_8786 + 3.7))}), listed({Value((u_8799 + 1.9)), Value((h4_8786 + 3.1))})}), ({ const Value t2824 = P14_8783; ({ const Value t2825[] = {listed({Value(98.0), Value(84.0), Value(82.0)})}; invoke(t2824, NM(249), SITE(1817), t2825, uint32_t(1)); }); })}; invoke(t2822, NM(245), SITE(1818), t2823, uint32_t(2)); }); });
(void)({ const Value t2826 = P14_8783; ({ const Value t2827[] = {Value((u_8799 + 0.4)), Value((h4_8786 + 1.35)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.4), Value(((i_8788 * 5.0) + e_8797)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2826, NM(254), SITE(1819), t2827, uint32_t(10)); }); });
}
} }
}
}
}
}
if (((k_8792 < 2.0) && less(m3_8789, Value(1.2), 1))) {
{
(void)({ const Value t2828 = P14_8783; ({ const Value t2829[] = {Value(((a2_8784 + (w_8785 / 2.0)) - 0.5)), Value((h4_8786 + (R3_8790 * 0.3))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.5), Value(((i_8788 * 5.0) + 9.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2828, NM(254), SITE(1820), t2829, uint32_t(10)); }); });
if ((w_8785 > 7.5)) {
(void)({ const Value t2830 = P14_8783; ({ const Value t2831[] = {Value(((a2_8784 + (w_8785 * 0.27)) - 0.4)), Value((h4_8786 + 0.55)), Value(2.0), Value(1.0), Value((w_8785 * 0.46)), Value(0.0), Value(0.8), Value(1.2), Value(((i_8788 * 5.0) + 11.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2830, NM(254), SITE(1821), t2831, uint32_t(10)); }); });
}
}
}
double fl_8793 = Jmax(3.0, Jround(((h4_8786 - 3.4) / 3.0))); double n3_8794 = Jmax(2.0, Jround((w_8785 / 2.6))); double up6_8795 = ((h4_8786 - 4.4) / (fl_8793 - 1.0));
(void)({ const Value t2832 = P14_8783; ({ const Value t2833[] = {Value((a2_8784 + (w_8785 * 0.14))), Value(4.5), Value(n3_8794), Value((fl_8793 - 1.0)), Value((((w_8785 * 0.74) / (n3_8794 - 0.28)) * 0.98)), Value(up6_8795), Value((((w_8785 * 0.74) / n3_8794) * 0.52)), Value(1.7), Value(((i_8788 * 7.0) + 3.0)), (less(m3_8789, Value(3.0), 1) ? made(SHAPE(30), {listed({Value(238.0), Value(234.0), Value(222.0)})}) : Value(object()))}; invoke(t2832, NM(254), SITE(1822), t2833, uint32_t(10)); }); });
return undefined;
}
// function 13274
Value w236(const Call& c) { (void)c;   const Value c2_8852 = c.fn->held_()[0]; const Value x_8848 = c.fn->held_()[1]; const Value m3_8850 = c.fn->held_()[2]; const Value y_8849 = c.fn->held_()[3];  const Value t3085 = listOf(c[0]); Value a2_8888 = element(t3085, 0.0); Value b_8889 = element(t3085, 1.0); Value i_8890 = c[1]; 
return ({ const Value t3086 = c2_8852; const Value t3087 = element(t3086, (truthy(i_8890) ? TX(102) : TX(103))); ({ const Value t3088[] = {f233(a2_8888, x_8848, m3_8850), Value(f234(b_8889, y_8849, m3_8850))}; call(t3087, t3086, t3088, uint32_t(2)); }); });
}
// crest2 14015
double f244(double u_8964, double H6_8952, Value i_8939) { Globals& G = *now_; 
return ((u_8964 < 1.0) ? (((H6_8952 * Jpow(Jmax(0.0, u_8964), 1.15)) - 3.0) + ((4.0 * num(({ const Value t3382[] = {get(i_8939, NM(106), SITE(2159)), Value(21.0), Value((u_8964 * 5.0))}; call(G.noise_227, undefined, t3382, uint32_t(3)); }))) * Jmin(1.0, (u_8964 * 4.0)))) : (((H6_8952 - 3.0) * (0.5 + (0.5 * std::cos((M_PI * Jmin(1.0, ((u_8964 - 1.0) / 1.5))))))) + ((5.0 * num(({ const Value t3383[] = {get(i_8939, NM(106), SITE(2160)), Value(21.0), Value((u_8964 * 5.0))}; call(G.noise_227, undefined, t3383, uint32_t(3)); }))) * Jmax(0.0, (1.0 - ((u_8964 - 1.0) / 1.5))))));
}
// foot8 14094
double f248(double q2_8999, Value a2_8993, Value y_8947, double W8_8951, Value m3_8945, double H6_8952, Value i_8939) { 
return ((({ Value t3391 = element(a2_8993, 1.0); (num(t3391) - (num(y_8947) - (f244((1.0 + (q2_8999 / W8_8951)), H6_8952, i_8939) * num(m3_8945)))); }) / num(m3_8945)) - 2.0);
}
// cig 25685
Value w575(const Call& c) { Globals& G = *now_; (void)c;   const Value x_10991 = c.fn->held_()[0]; const Value y_10992 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value c2_10980 = c.fn->held_()[3]; const Value time_10990 = c.fn->held_()[4]; const Value disc_10987 = c.fn->held_()[5]; const Value line8_10984 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
(void)({ Value t7849 = listed({listed({x_10991, add(y_10992, Value(0.02))}), listed({add(x_10991, Value(0.07)), add(y_10992, Value(0.03))})}); f556(t7849, 0.018, ({ const Value t7848[] = {TX(358)}; call(tint4_10983, undefined, t7848, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t7850 = c2_10980; invoke(t7850, NM(31), SITE(5331), nullptr, uint32_t(0)); });
{ double i_11024 = 0.0;
for (; (i_11024 < 4.0); (i_11024 = (i_11024 + 1.0))) {
{
Value u_11025 = f58(time_10990, 0.3, i_11024, Value(4.0), undefined);
(void)({ const double t7852 = (0.22 * (1.0 - num(u_11025))); set(c2_10980, NM(45), Value(t7852), SITE(5332)); t7852; });
(void)({ const Value t7853[] = {({ Value t7856 = add(x_10991, Value(0.08)); add(t7856, Value((0.08 * num(({ const Value t7854[] = {Value(({ double t7855 = (num(u_11025) * 5.0); (t7855 + i_11024); }))}; call(G.sin2_846, undefined, t7854, uint32_t(1)); }))))); }), ({ Value t7857 = add(y_10992, Value(0.05)); add(t7857, Value((num(u_11025) * 0.6))); }), Value((0.03 + (0.07 * num(u_11025)))), ({ const Value t7858[] = {TX(359)}; call(tint4_10983, undefined, t7858, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t7853, uint32_t(5)); });
}
} }
(void)({ const Value t7859 = c2_10980; invoke(t7859, NM(38), SITE(5333), nullptr, uint32_t(0)); });
return undefined;
}
// guitar 25860
Value w623(const Call& c) { (void)c;   const Value S37_10988 = c.fn->held_()[0]; const Value L3_10979 = c.fn->held_()[1]; const Value tint4_10983 = c.fn->held_()[2]; const Value disc_10987 = c.fn->held_()[3]; const Value o_10989 = c.fn->held_()[4]; const Value line8_10984 = c.fn->held_()[5]; const Value c2_10980 = c.fn->held_()[6]; const Value w_10981 = c.fn->held_()[7];   
Value a2_11043 = listed({add(element(S37_10988, 0.0), Value(0.02)), Value((num(element(S37_10988, 1.0)) - 0.42))}); Value b_11044 = L3_10979;
(void)({ Value t8042 = listed({a2_11043, listed({add(element(b_11044, 0.0), Value(0.16)), add(element(b_11044, 1.0), Value(0.08))})}); f556(t8042, 0.05, ({ const Value t8041[] = {TX(409)}; call(tint4_10983, undefined, t8041, uint32_t(1)); }), line8_10984, c2_10980, w_10981); });
(void)({ const Value t8043[] = {add(element(a2_11043, 0.0), Value(0.02)), add(element(a2_11043, 1.0), Value(0.0)), Value(0.17), ({ const Value t8044[] = {({ const Value t8045 = get(o_10989, NM(149), SITE(5359)); truthy(t8045) ? t8045 : TX(410); })}; call(tint4_10983, undefined, t8044, uint32_t(1)); })}; call(disc_10987, undefined, t8043, uint32_t(4)); });
(void)({ const Value t8046[] = {add(element(a2_11043, 0.0), Value(0.17)), add(element(a2_11043, 1.0), Value(0.06)), Value(0.125), ({ const Value t8047[] = {({ const Value t8048 = get(o_10989, NM(149), SITE(5360)); truthy(t8048) ? t8048 : TX(410); })}; call(tint4_10983, undefined, t8047, uint32_t(1)); })}; call(disc_10987, undefined, t8046, uint32_t(4)); });
(void)({ const Value t8049[] = {add(element(a2_11043, 0.0), Value(0.11)), add(element(a2_11043, 1.0), Value(0.04)), Value(0.045), ({ const Value t8050[] = {TX(411)}; call(tint4_10983, undefined, t8050, uint32_t(1)); }), Value(false)}; call(disc_10987, undefined, t8049, uint32_t(5)); });
return undefined;
}
// function 27910
Value w706(const Call& c) { Globals& G = *now_; (void)c;   const Value base10_11619 = c.fn->held_()[0];  Value h4_11628 = c[0]; 
return ({ const Value t10542[] = {base10_11619, h4_11628, Value(0.75)}; call(G.blend3_882, undefined, t10542, uint32_t(3)); });
}
// function 29917
Value w784(const Call& c) { Globals& G = *now_; (void)c;   const double light4_12244 = num(c.fn->held_()[0]);  Value v_12248 = c[0]; 
return ({ const Value t12594[] = {Value(255.0), Value((num(v_12248) * light4_12244))}; call(G.min6_1042, undefined, t12594, uint32_t(2)); });
}
// function 30016
Value w791(const Call& c) { Globals& G = *now_; (void)c;   const Value box10_12162 = c.fn->held_()[0]; const Value p_12167 = c.fn->held_()[1]; const Value wood4_12182 = c.fn->held_()[2]; const Value T4_12157 = c.fn->held_()[3]; const Value css12_12164 = c.fn->held_()[4]; const Value n3_12169 = c.fn->held_()[5]; const Value G16_12176 = c.fn->held_()[6]; const Value seed2_12159 = c.fn->held_()[7]; const Value land_12168 = c.fn->held_()[8]; const Value K_12155 = c.fn->held_()[9]; const Value I2_12179 = c.fn->held_()[10];   
Value V3_12296 = ({ const Value t12617[] = {get(G.IN_1051, NM(871), SITE(8067))}; call(box10_12162, undefined, t12617, uint32_t(1)); }); Value x_12297 = get(p_12167, NM(771), SITE(8068));
(void)({ const Value t12618 = V3_12296; ({ const Value t12619[] = {Value((num(x_12297) - 0.55)), Value(0.0), Value(1.1), Value(0.98), f772(wood4_12182, undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12618, NM(214), SITE(8069), t12619, uint32_t(5)); }); });
(void)({ const Value t12620 = V3_12296; ({ const Value t12621[] = {Value((num(x_12297) - 0.55)), Value(0.3), Value(1.1), Value(0.3), f772(get(T4_12157, NM(867), SITE(8070)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12620, NM(214), SITE(8071), t12621, uint32_t(6)); }); });
(void)({ const Value t12622 = V3_12296; ({ const Value t12623[] = {Value((num(x_12297) - 0.62)), Value(0.98), Value(1.24), Value(0.07), f772(listed({Value(214.0), Value(206.0), Value(188.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12622, NM(214), SITE(8072), t12623, uint32_t(5)); }); });
Value t_12298 = add(x_12297, Value((num(get(p_12167, NM(77), SITE(8073))) * 0.22)));
(void)({ const Value t12624 = V3_12296; ({ const Value t12625[] = {Value((num(t_12298) - 0.16)), Value(1.05), Value(0.32), Value(0.2), f772(listed({Value(58.0), Value(62.0), Value(68.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12624, NM(214), SITE(8074), t12625, uint32_t(5)); }); });
(void)({ const Value t12626 = V3_12296; ({ const Value t12627[] = {Value((num(t_12298) - 0.2)), Value(1.26), Value(0.36), Value(0.24), f772(listed({Value(40.0), Value(46.0), Value(52.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12626, NM(214), SITE(8075), t12627, uint32_t(5)); }); });
(void)({ const Value t12628 = V3_12296; ({ const Value t12629[] = {Value((num(t_12298) - 0.17)), Value(1.29), Value(0.3), Value(0.18), ({ const Value t12630[] = {listed({Value(170.0), Value(214.0), Value(206.0)}), Value((0.5 + (0.4 * num(n3_12169))))}; call(css12_12164, undefined, t12630, uint32_t(2)); }), Value(false)}; invoke(t12628, NM(214), SITE(8076), t12629, uint32_t(6)); }); });
{ double e_12299 = 0.0;
for (; (e_12299 < 3.0); (e_12299 = (e_12299 + 1.0))) {
(void)({ const Value t12632 = V3_12296; ({ const Value t12633[] = {Value(((num(x_12297) - ({ Value t12634 = get(p_12167, NM(77), SITE(8077)); (num(t12634) * (0.2 + (e_12299 * 0.11))); })) - 0.04)), Value(1.05), Value(0.08), Value((0.12 + (0.05 * double(i32(e_12299) & i32(1.0))))), f772(element(G16_12176, Jmod(num(add(Value((e_12299 * 2.0)), seed2_12159)), 7.0)), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12632, NM(214), SITE(8078), t12633, uint32_t(6)); }); });
} }
if (equal(land_12168, TX(70))) {
{
double u_12300 = (num(x_12297) - (num(get(p_12167, NM(77), SITE(8079))) * 0.5)); double w_12301 = (0.5 + (0.5 * num(({ const Value t12635[] = {Value((num(get(K_12155, NM(123), SITE(8080))) * 3.0))}; call(G.sin6_1045, undefined, t12635, uint32_t(1)); }))));
(void)({ const Value t12636 = V3_12296; ({ const Value t12637[] = {Value(u_12300), Value(1.16), Value(0.1), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12636, NM(231), SITE(8081), t12637, uint32_t(4)); }); });
(void)({ const Value t12638 = V3_12296; ({ const Value t12639[] = {Value(u_12300), Value(1.3), Value(0.07), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169)}; invoke(t12638, NM(231), SITE(8082), t12639, uint32_t(4)); }); });
(void)({ const Value t12640 = V3_12296; ({ const Value t12641[] = {Value((u_12300 + 0.07)), Value((1.2 + (0.1 * w_12301))), Value(0.04), Value(0.12), f772(listed({Value(232.0), Value(190.0), Value(80.0)}), undefined, css12_12164, I2_12179, T4_12157, n3_12169), Value(false)}; invoke(t12640, NM(214), SITE(8083), t12641, uint32_t(6)); }); });
}
}
return undefined;
}
// function 30162
Value w802(const Call& c) { (void)c;   const Value far7_12352 = c.fn->held_()[0]; const Value i_12335 = c.fn->held_()[1];  Value X_12373 = c[0]; 
return Value((num(f798(X_12373, i_12335)) - 0.2));
}
// r 30291
Value w826(const Call& c) { Globals& G = *now_; (void)c;   const Value i_12488 = c.fn->held_()[0];  Value n3_12509 = c[0]; 
return ({ const Value t12939[] = {({ const Value t12940 = get(i_12488, NM(106), SITE(8299)); truthy(t12940) ? t12940 : Value(1.0); }), n3_12509}; call(G.hash_226, undefined, t12939, uint32_t(2)); });
}
// function 31538
static Sleeper g907(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12885 = c[0]; 
Value v_12886 = (co_await Each{({ const Value t14103 = S37_12885; ({ const Value t14104[] = {made(SHAPE(188), {TX(932), TX(312), Value((num(({ const Value t14105 = get(get(S37_12885, NM(929), SITE(8954)), NM(861), SITE(8955)); !t14105.none() ? t14105 : Value(0.0); })) - 5.0))})}; invoke(t14103, NM(930), SITE(8956), t14104, uint32_t(1)); }); })});
if (!truthy(v_12886)) {
co_return undefined;
}
Value a2_12887 = ({ const Value t14106 = v_12886; ({ const Value t14107[] = {TX(672)}; invoke(t14106, NM(924), SITE(8957), t14107, uint32_t(1)); }); }); Value b_12888 = ({ const Value t14108 = v_12886; ({ const Value t14109[] = {TX(886), Value(0.8)}; invoke(t14108, NM(924), SITE(8958), t14109, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14110 = S37_12885; ({ const Value t14111[] = {({ const Value t14112 = a2_12887; ({ const Value t14113[] = {Value((num(get(v_12886, NM(533), SITE(8959))) - 0.7)), get(v_12886, NM(84), SITE(8960))}; invoke(t14112, NM(918), SITE(8961), t14113, uint32_t(2)); }); }), ({ const Value t14114 = b_12888; ({ const Value t14115[] = {add(get(v_12886, NM(359), SITE(8962)), Value(0.8)), get(v_12886, NM(84), SITE(8963))}; invoke(t14114, NM(918), SITE(8964), t14115, uint32_t(2)); }); })}; invoke(t14110, NM(270), SITE(8965), t14111, uint32_t(2)); }); })});
(void)({ const double t14116 = 1.0; set(a2_12887, NM(114), Value(t14116), SITE(8966)); t14116; });
(void)({ const double t14117 = (-1.0); set(b_12888, NM(114), Value(t14117), SITE(8967)); t14117; });
(void)(co_await Each{({ const Value t14118 = S37_12885; ({ const Value t14119[] = {({ const Value t14120 = a2_12887; ({ const Value t14121[] = {TX(789), Value(6.0)}; invoke(t14120, NM(922), SITE(8968), t14121, uint32_t(2)); }); }), ({ const Value t14122 = b_12888; ({ const Value t14123[] = {TX(692), Value(6.0), made(SHAPE(104), {TX(781)})}; invoke(t14122, NM(922), SITE(8969), t14123, uint32_t(3)); }); })}; invoke(t14118, NM(270), SITE(8970), t14119, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14124 = S37_12885; ({ const Value t14125[] = {({ const Value t14126 = a2_12887; ({ const Value t14127[] = {TX(762), Value(3.0)}; invoke(t14126, NM(922), SITE(8971), t14127, uint32_t(2)); }); }), ({ const Value t14128 = b_12888; ({ const Value t14129[] = {TX(470), Value(3.0)}; invoke(t14128, NM(922), SITE(8972), t14129, uint32_t(2)); }); })}; invoke(t14124, NM(270), SITE(8973), t14125, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14130 = a2_12887; ({ const Value t14131[] = {TX(180), Value(4.0)}; invoke(t14130, NM(922), SITE(8974), t14131, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14132[] = {S37_12885, a2_12887, b_12888, Value(8.0)}; call(G.chat_6079, undefined, t14132, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14133 = S37_12885; ({ const Value t14134[] = {({ const Value t14135 = v_12886; ({ const Value t14136[] = {a2_12887}; invoke(t14135, NM(931), SITE(8975), t14136, uint32_t(1)); }); }), ({ const Value t14137 = v_12886; ({ const Value t14138[] = {b_12888, Value(0.6)}; invoke(t14137, NM(931), SITE(8976), t14138, uint32_t(2)); }); })}; invoke(t14133, NM(270), SITE(8977), t14134, uint32_t(2)); }); })});
(void)({ const Value t14139 = v_12886; invoke(t14139, NM(932), SITE(8978), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t14140 = S37_12885; ({ const Value t14141[] = {Value(1.5)}; invoke(t14140, NM(856), SITE(8979), t14141, uint32_t(1)); }); })});
(void)({ const Value t14142 = v_12886; invoke(t14142, NM(933), SITE(8980), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w907(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g907(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31892
static Sleeper g978(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13025 = c[0]; 
Value s2_13026 = ({ const Value t14916 = S37_13025; ({ const Value t14917[] = {Value((-1.0)), Value(1.0)}; invoke(t14916, NM(919), SITE(9489), t14917, uint32_t(2)); }); }); Value g_13027 = ({ const Value t14918 = S37_13025; ({ const Value t14919[] = {TX(996), null, made(SHAPE(199), {(less(s2_13026, Value(0.0), 1) ? Value((num(element(get(S37_13025, NM(322), SITE(9490)), 0.0)) - 3.0)) : add(element(get(S37_13025, NM(322), SITE(9491)), 1.0), Value(3.0))), get(S37_13025, NM(108), SITE(9492)), ({ const Value t14920 = S37_13025; ({ const Value t14921[] = {Value(0.8), Value(1.1)}; invoke(t14920, NM(115), SITE(9493), t14921, uint32_t(2)); }); }), Value(3.0)})}; invoke(t14918, NM(921), SITE(9494), t14919, uint32_t(3)); }); });
(void)({ const Value t14922 = s2_13026; set(g_13027, NM(114), t14922, SITE(9495)); t14922; });
(void)(co_await Each{({ const Value t14923 = g_13027; ({ const Value t14924[] = {Value(({ Value t14925 = get(S37_13025, NM(7), SITE(9496)); (num(t14925) - (num(s2_13026) * 0.8)); })), get(S37_13025, NM(108), SITE(9497)), made(SHAPE(181), {Value(0.45)})}; invoke(t14923, NM(918), SITE(9498), t14924, uint32_t(3)); }); })});
Value a2_13028 = ({ const Value t14926 = S37_13025; ({ const Value t14927[] = {TX(684), (less(s2_13026, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14926, NM(920), SITE(9499), t14927, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t14928 = a2_13028; ({ const Value t14929[] = {({ Value t14930 = get(S37_13025, NM(7), SITE(9500)); add(t14930, Value((num(s2_13026) * 3.4))); }), get(S37_13025, NM(108), SITE(9501))}; invoke(t14928, NM(918), SITE(9502), t14929, uint32_t(2)); }); })});
(void)({ const Value t14931 = S37_13025; ({ const Value t14932[] = {TX(986), Value((-12.0)), a2_13028}; invoke(t14931, NM(902), SITE(9503), t14932, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14933 = a2_13028; ({ const Value t14934[] = {TX(926), Value(1.6), made(SHAPE(183), {Value((-num(s2_13026)))})}; invoke(t14933, NM(922), SITE(9504), t14934, uint32_t(3)); }); })});
(void)({ const double t14935 = (-num(s2_13026)); set(a2_13028, NM(114), Value(t14935), SITE(9505)); t14935; });
(void)(co_await Each{({ const Value t14936 = a2_13028; ({ const Value t14937[] = {TX(620), Value(4.0), made(SHAPE(104), {TX(59)})}; invoke(t14936, NM(922), SITE(9506), t14937, uint32_t(3)); }); })});
if (truthy(({ const Value t14938 = S37_13025; ({ const Value t14939[] = {Value(0.5)}; invoke(t14938, NM(221), SITE(9507), t14939, uint32_t(1)); }); }))) {
{
(void)(co_await Each{({ const Value t14940 = g_13027; ({ const Value t14941[] = {({ Value t14942 = get(g_13027, NM(7), SITE(9508)); add(t14942, Value((num(s2_13026) * 0.9))); }), get(S37_13025, NM(108), SITE(9509)), made(SHAPE(181), {Value(2.4)})}; invoke(t14940, NM(918), SITE(9510), t14941, uint32_t(3)); }); })});
(void)({ const Value t14943 = S37_13025; ({ const Value t14944[] = {TX(996), Value((-10.0)), g_13027}; invoke(t14943, NM(902), SITE(9511), t14944, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14945 = a2_13028; ({ const Value t14946[] = {s2_13026, made(SHAPE(191), {Value(true)})}; invoke(t14945, NM(924), SITE(9512), t14946, uint32_t(2)); }); })});
}
} else {
{
Value b_13029 = ({ const Value t14947 = S37_13025; ({ const Value t14948[] = {({ Obj* t14949 = object(3); copyInto(t14949, ({ const Value t14950 = S37_13025; ({ const Value t14951[] = {TX(907)}; invoke(t14950, NM(909), SITE(9513), t14951, uint32_t(1)); }); })); t14949->put(NM(143), Value(2.0)); t14949->put(NM(144), TX(924)); Value{t14949}; }), (less(s2_13026, Value(0.0), 1) ? TX(9) : TX(12))}; invoke(t14947, NM(920), SITE(9514), t14948, uint32_t(2)); }); });
(void)({ const Value t14952 = TX(626); set(b_13029, NM(57), t14952, SITE(9515)); t14952; });
(void)(co_await Each{({ const Value t14953 = b_13029; ({ const Value t14954[] = {({ Value t14955 = get(g_13027, NM(7), SITE(9516)); add(t14955, Value((num(s2_13026) * 1.9))); }), get(S37_13025, NM(108), SITE(9517))}; invoke(t14953, NM(918), SITE(9518), t14954, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14956 = b_13029; ({ const Value t14957[] = {TX(627), Value(5.0), made(SHAPE(183), {Value((-num(s2_13026)))})}; invoke(t14956, NM(922), SITE(9519), t14957, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14958 = a2_13028; ({ const Value t14959[] = {TX(816), Value(1.5)}; invoke(t14958, NM(922), SITE(9520), t14959, uint32_t(2)); }); })});
(void)({ const Value t14960 = S37_13025; ({ const Value t14961[] = {({ const Value t14962 = a2_13028; ({ const Value t14963[] = {s2_13026}; invoke(t14962, NM(924), SITE(9521), t14963, uint32_t(1)); }); })}; invoke(t14960, NM(317), SITE(9522), t14961, uint32_t(1)); }); });
(void)({ const Value t14964 = S37_13025; ({ const Value t14965[] = {({ const Value t14966 = b_13029; ({ const Value t14967[] = {s2_13026}; invoke(t14966, NM(924), SITE(9523), t14967, uint32_t(1)); }); })}; invoke(t14964, NM(317), SITE(9524), t14965, uint32_t(1)); }); });
}
}
(void)({ const double t14968 = (-num(s2_13026)); set(g_13027, NM(114), Value(t14968), SITE(9525)); t14968; });
(void)(co_await Each{({ const Value t14969 = g_13027; ({ const Value t14970[] = {(less(s2_13026, Value(0.0), 1) ? Value((num(element(get(S37_13025, NM(322), SITE(9526)), 0.0)) - 3.0)) : add(element(get(S37_13025, NM(322), SITE(9527)), 1.0), Value(3.0))), get(S37_13025, NM(108), SITE(9528)), made(SHAPE(181), {Value(0.6)})}; invoke(t14969, NM(918), SITE(9529), t14970, uint32_t(3)); }); })});
(void)({ const bool t14971 = true; set(g_13027, NM(928), Value(t14971), SITE(9530)); t14971; });
co_return undefined;
}
Value w978(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g978(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32087
Value w1000(const Call& c) { (void)c;     Value S37_13078 = c[0]; 
return ({ Obj* t15278 = object(5); copyInto(t15278, ({ const Value t15279 = S37_13078; ({ const Value t15280[] = {TX(672)}; invoke(t15279, NM(909), SITE(9765), t15280, uint32_t(1)); }); })); t15278->put(NM(143), Value(2.0)); t15278->put(NM(144), TX(1023)); t15278->put(NM(667), Value(1.0)); t15278->put(NM(653), TX(1024)); Value{t15278}; });
}
// function 32318
Value w1047(const Call& c) { (void)c;   Box* i_13170 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value a2_13171 = c[0]; 
return ({ const Value t15828 = a2_13171; ({ const Value t15829[] = {(truthy(Jmod(num(i_13170->v), 2.0)) ? TX(974) : TX(973)), Value(8.0)}; invoke(t15828, NM(922), SITE(10143), t15829, uint32_t(2)); }); });
}
// function 32364
Value w1052(const Call& c) { (void)c;     Value q2_13184 = c[0]; 
return Value(({ const bool t15921 = true; set(q2_13184, NM(928), Value(t15921), SITE(10213)); t15921; }));
}
// function 32930
static Sleeper g1133(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13365 = c[0]; 
Value v_13366 = (co_await Each{({ const Value t17234 = S37_13365; ({ const Value t17235[] = {made(SHAPE(230), {TX(1108)})}; invoke(t17234, NM(930), SITE(11037), t17235, uint32_t(1)); }); })});
if (!truthy(v_13366)) {
co_return undefined;
}
Value a2_13367 = ({ const Value t17236 = v_13366; ({ const Value t17237[] = {TX(684)}; invoke(t17236, NM(924), SITE(11038), t17237, uint32_t(1)); }); });
(void)({ const Value t17238 = S37_13365; ({ const Value t17239[] = {({ const Value t17240 = a2_13367; ({ const Value t17241[] = {Value(16.0)}; invoke(t17240, NM(360), SITE(11039), t17241, uint32_t(1)); }); })}; invoke(t17238, NM(317), SITE(11040), t17239, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17242 = S37_13365; ({ const Value t17243[] = {Value(9.0)}; invoke(t17242, NM(856), SITE(11041), t17243, uint32_t(1)); }); })});
Value off3_13368 = ({ const Value t17244 = S37_13365; ({ const Value t17245[] = {TX(1128), v_13366, Value((-12.0))}; invoke(t17244, NM(937), SITE(11042), t17245, uint32_t(3)); }); }); Value b_13369 = ({ const Value t17246 = S37_13365; ({ const Value t17247[] = {TX(1129), get(v_13366, NM(7), SITE(11043)), Value((num(get(v_13366, NM(108), SITE(11044))) - 0.1)), made(SHAPE(236), {Value(((num(get(v_13366, NM(58), SITE(11045))) / 2.0) - 0.3))})}; invoke(t17246, NM(927), SITE(11046), t17247, uint32_t(4)); }); }); Value n3_13370 = ({ const Value t17248 = S37_13365; ({ const Value t17249[] = {TX(684), ({ const Value t17250 = S37_13365; ({ const Value t17251[] = {TX(12), TX(9)}; invoke(t17250, NM(919), SITE(11047), t17251, uint32_t(2)); }); })}; invoke(t17248, NM(920), SITE(11048), t17249, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17252 = n3_13370; ({ const Value t17253[] = {Value((num(get(v_13366, NM(533), SITE(11049))) - 1.5)), get(v_13366, NM(84), SITE(11050))}; invoke(t17252, NM(918), SITE(11051), t17253, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17254 = n3_13370; ({ const Value t17255[] = {TX(780), Value(4.0)}; invoke(t17254, NM(922), SITE(11052), t17255, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17256 = n3_13370; ({ const Value t17257[] = {TX(792), Value(2.0)}; invoke(t17256, NM(922), SITE(11053), t17257, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17258 = S37_13365; ({ const Value t17259[] = {Value(function(w1134, "", 0, {a2_13367}, 2)), Value(40.0)}; invoke(t17258, NM(935), SITE(11054), t17259, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t17260 = a2_13367; ({ const Value t17261[] = {add(get(v_13366, NM(7), SITE(11055)), Value(0.6)), get(v_13366, NM(84), SITE(11056)), made(SHAPE(191), {Value(true)})}; invoke(t17260, NM(918), SITE(11057), t17261, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17262 = a2_13367; ({ const Value t17263[] = {TX(470), Value(1.2), made(SHAPE(183), {Value((-1.0))})}; invoke(t17262, NM(922), SITE(11058), t17263, uint32_t(3)); }); })});
(void)call(off3_13368, undefined, nullptr, uint32_t(0));
(void)({ const bool t17264 = true; set(b_13369, NM(928), Value(t17264), SITE(11059)); t17264; });
(void)({ const Value t17265 = S37_13365; ({ const Value t17266[] = {TX(1130), Value((-14.0)), v_13366}; invoke(t17265, NM(902), SITE(11060), t17266, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17267 = S37_13365; ({ const Value t17268[] = {({ const Value t17269 = a2_13367; ({ const Value t17270[] = {TX(792), Value(2.0)}; invoke(t17269, NM(922), SITE(11061), t17270, uint32_t(2)); }); }), ({ const Value t17271 = n3_13370; ({ const Value t17272[] = {TX(941), Value(2.0)}; invoke(t17271, NM(922), SITE(11062), t17272, uint32_t(2)); }); })}; invoke(t17267, NM(270), SITE(11063), t17268, uint32_t(2)); }); })});
(void)({ const Value t17273 = S37_13365; ({ const Value t17274[] = {({ const Value t17275 = n3_13370; invoke(t17275, NM(924), SITE(11064), nullptr, uint32_t(0)); })}; invoke(t17273, NM(317), SITE(11065), t17274, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17276 = v_13366; ({ const Value t17277[] = {a2_13367}; invoke(t17276, NM(931), SITE(11066), t17277, uint32_t(1)); }); })});
(void)({ const Value t17278 = v_13366; invoke(t17278, NM(932), SITE(11067), nullptr, uint32_t(0)); });
(void)(co_await Each{({ const Value t17279 = S37_13365; ({ const Value t17280[] = {Value(1.4)}; invoke(t17279, NM(856), SITE(11068), t17280, uint32_t(1)); }); })});
(void)({ const Value t17281 = v_13366; invoke(t17281, NM(933), SITE(11069), nullptr, uint32_t(0)); });
co_return undefined;
}
Value w1133(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1133(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32978
static Sleeper g1136(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_13376 = c[0]; 
Value l_13377 = ({ const Value t17330[] = {S37_13376, TX(684), Value(3.0)}; call(G.group2_1112, undefined, t17330, uint32_t(3)); });
(void)(co_await Each{({ const Value t17331 = S37_13376; ({ Arr* t17332 = array(1); spread(t17332, ({ const Value t17333 = l_13377; ({ const Value t17334[] = {Value(function(w1137, "", 2, {S37_13376}, 2))}; invoke(t17333, NM(16), SITE(11115), t17334, uint32_t(1)); }); })); const Value t17332r = invoke(t17331, NM(270), SITE(11116), t17332->a, uint32_t(t17332->n)); keep(t17332); t17332r; }); })});
(void)({ const Value t17335 = l_13377; ({ const Value t17336[] = {Value(function(w1138, "", 1, {}, 2))}; invoke(t17335, NM(21), SITE(11117), t17336, uint32_t(1)); }); });
Value u_13378 = ({ const Value t17337 = S37_13376; ({ const Value t17338[] = {TX(1131), add(get(S37_13376, NM(7), SITE(11118)), Value(14.0)), Value(26.8), made(SHAPE(238), {Value(13.0), Value(20.0)})}; invoke(t17337, NM(927), SITE(11119), t17338, uint32_t(4)); }); });
double t_13379 = 0.0;
(void)(co_await Each{({ const Value t17339 = S37_13376; ({ const Value t17340[] = {Value(1.0)}; invoke(t17339, NM(856), SITE(11120), t17340, uint32_t(1)); }); })});
(void)({ const Value t17341 = l_13377; ({ const Value t17342[] = {Value(function(w1139, "", 1, {}, 2))}; invoke(t17341, NM(21), SITE(11121), t17342, uint32_t(1)); }); });
(void)({ const Value t17343 = S37_13376; ({ const Value t17344[] = {TX(986), Value((-14.0)), element(l_13377, 0.0)}; invoke(t17343, NM(902), SITE(11122), t17344, uint32_t(3)); }); });
while ((t_13379 < 1.0)) {
{
(void)(t_13379 = ({ double t17345 = t_13379; (t17345 + (num((co_await Rest{undefined})) / 9.0)); }));
(void)({ const double t17348 = ({ double t17347 = ({ Value t17346 = add(get(S37_13376, NM(7), SITE(11123)), Value(14.0)); (num(t17346) - (22.0 * t_13379)); }); (t17347 + (2.0 * std::sin((t_13379 * 9.0)))); }); set(u_13378, NM(7), Value(t17348), SITE(11124)); t17348; });
(void)({ const double t17350 = ({ double t17349 = (13.0 + (2.0 * std::sin((t_13379 * 14.0)))); (t17349 + ((t_13379 > 0.85) ? ((t_13379 - 0.85) * 90.0) : 0.0)); }); set(u_13378, NM(635), Value(t17350), SITE(11125)); t17350; });
}
}
(void)({ const bool t17351 = true; set(u_13378, NM(928), Value(t17351), SITE(11126)); t17351; });
(void)({ const Value t17352 = l_13377; ({ const Value t17353[] = {Value(function(w1140, "", 1, {}, 2))}; invoke(t17352, NM(21), SITE(11127), t17353, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17354 = S37_13376; ({ const Value t17355[] = {({ const Value t17356 = element(l_13377, 0.0); ({ const Value t17357[] = {TX(926), Value(2.0)}; invoke(t17356, NM(922), SITE(11128), t17357, uint32_t(2)); }); }), ({ const Value t17358 = element(l_13377, 1.0); ({ const Value t17359[] = {TX(59), Value(3.0), made(SHAPE(104), {TX(59)})}; invoke(t17358, NM(922), SITE(11129), t17359, uint32_t(3)); }); }), ({ const Value t17360 = element(l_13377, 2.0); ({ const Value t17361[] = {TX(792), Value(3.0)}; invoke(t17360, NM(922), SITE(11130), t17361, uint32_t(2)); }); })}; invoke(t17354, NM(270), SITE(11131), t17355, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t17362 = S37_13376; ({ Arr* t17363 = array(1); spread(t17363, ({ const Value t17364 = l_13377; ({ const Value t17365[] = {Value(function(w1141, "", 1, {S37_13376}, 2))}; invoke(t17364, NM(16), SITE(11132), t17365, uint32_t(1)); }); })); const Value t17363r = invoke(t17362, NM(270), SITE(11133), t17363->a, uint32_t(t17363->n)); keep(t17363); t17363r; }); })});
co_return undefined;
}
Value w1136(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1136(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33546
static Sleeper g1198(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13514 = c[0]; 
(void)({ const bool t18503 = true; set(S37_13514, NM(299), Value(t18503), SITE(11948)); t18503; });
Value e_13515 = ({ const Value t18504 = S37_13514; ({ const Value t18505[] = {TX(1041), null, made(SHAPE(242), {Value((num(element(get(S37_13514, NM(322), SITE(11949)), 0.0)) - 5.0)), get(S37_13514, NM(108), SITE(11950)), Value(5.0)})}; invoke(t18504, NM(921), SITE(11951), t18505, uint32_t(3)); }); }); Value k_13516 = ({ const Value t18506 = S37_13514; ({ const Value t18507[] = {TX(1151), null, made(SHAPE(242), {Value((num(element(get(S37_13514, NM(322), SITE(11952)), 0.0)) - 8.0)), Value((num(get(S37_13514, NM(108), SITE(11953))) - 0.3)), Value(3.0)})}; invoke(t18506, NM(921), SITE(11954), t18507, uint32_t(3)); }); }); Value l_13517 = ({ const Value t18508[] = {S37_13514, TX(684), Value(3.0), TX(9)}; call(G.group2_1112, undefined, t18508, uint32_t(4)); });
(void)({ const Value t18509 = S37_13514; ({ const Value t18510[] = {({ const Value t18511 = S37_13514; ({ Arr* t18512 = array(1); spread(t18512, ({ const Value t18513 = l_13517; ({ const Value t18514[] = {Value(function(w1199, "", 2, {S37_13514}, 2))}; invoke(t18513, NM(16), SITE(11955), t18514, uint32_t(1)); }); })); const Value t18512r = invoke(t18511, NM(270), SITE(11956), t18512->a, uint32_t(t18512->n)); keep(t18512); t18512r; }); })}; invoke(t18509, NM(317), SITE(11957), t18510, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t18515 = S37_13514; ({ const Value t18516[] = {({ const Value t18517 = e_13515; ({ const Value t18518[] = {Value((num(get(S37_13514, NM(7), SITE(11958))) - 1.0)), get(S37_13514, NM(108), SITE(11959)), made(SHAPE(181), {Value(1.1)})}; invoke(t18517, NM(918), SITE(11960), t18518, uint32_t(3)); }); }), ({ const Value t18519 = k_13516; ({ const Value t18520[] = {Value((num(get(S37_13514, NM(7), SITE(11961))) - 4.4)), Value((num(get(S37_13514, NM(108), SITE(11962))) - 0.3)), made(SHAPE(181), {Value(1.1)})}; invoke(t18519, NM(918), SITE(11963), t18520, uint32_t(3)); }); })}; invoke(t18515, NM(270), SITE(11964), t18516, uint32_t(2)); }); })});
(void)({ const Value t18521 = S37_13514; ({ const Value t18522[] = {TX(1041), Value((-6.0)), e_13515}; invoke(t18521, NM(902), SITE(11965), t18522, uint32_t(3)); }); });
(void)({ const double t18523 = 0.7; set(e_13515, NM(761), Value(t18523), SITE(11966)); t18523; });
(void)({ const Value t18524 = S37_13514; ({ const Value t18525[] = {TX(983), Value((-16.0)), e_13515}; invoke(t18524, NM(902), SITE(11967), t18525, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18526 = S37_13514; ({ const Value t18527[] = {Value(6.0)}; invoke(t18526, NM(856), SITE(11968), t18527, uint32_t(1)); }); })});
(void)({ const double t18528 = 0.8; set(k_13516, NM(761), Value(t18528), SITE(11969)); t18528; });
(void)(co_await Each{({ const Value t18529 = S37_13514; ({ const Value t18530[] = {Value(5.0)}; invoke(t18529, NM(856), SITE(11970), t18530, uint32_t(1)); }); })});
(void)({ const double t18532 = ({ const double t18531 = 0.0; set(k_13516, NM(761), Value(t18531), SITE(11971)); t18531; }); set(e_13515, NM(761), Value(t18532), SITE(11972)); t18532; });
(void)({ const Value t18533 = S37_13514; ({ const Value t18534[] = {TX(1041), Value((-8.0)), e_13515}; invoke(t18533, NM(902), SITE(11973), t18534, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t18535 = S37_13514; ({ Arr* t18536 = array(3); t18536->push(({ const Value t18537 = Value(function(w1201, "", 0, {e_13515, S37_13514}, 0)); call(t18537, undefined, nullptr, uint32_t(0)); })); t18536->push(({ const Value t18538 = Value(function(w1202, "", 0, {k_13516, S37_13514}, 0)); call(t18538, undefined, nullptr, uint32_t(0)); })); spread(t18536, ({ const Value t18539 = l_13517; ({ const Value t18540[] = {Value(function(w1203, "", 1, {S37_13514}, 2))}; invoke(t18539, NM(16), SITE(11974), t18540, uint32_t(1)); }); })); const Value t18536r = invoke(t18535, NM(270), SITE(11975), t18536->a, uint32_t(t18536->n)); keep(t18536); t18536r; }); })});
co_return undefined;
}
Value w1198(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1198(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33569
static Sleeper g1204(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value S37_13514 = c.fn->held_()[0]; const Value a2_13520 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t18559 = S37_13514; ({ const Value t18560[] = {Value(6.0)}; invoke(t18559, NM(856), SITE(11991), t18560, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t18561 = a2_13520; ({ const Value t18562[] = {Value(1.0)}; invoke(t18561, NM(924), SITE(11992), t18562, uint32_t(1)); }); })});
co_return undefined;
}
Value w1204(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1204(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33636
static Sleeper g1210(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value S37_13527 = c.fn->held_()[0];  
(void)(co_await Each{({ const Value t18702 = S37_13527; ({ const Value t18703[] = {Value(6.0)}; invoke(t18702, NM(856), SITE(12091), t18703, uint32_t(1)); }); })});
if (truthy(get(get(S37_13527, NM(873), SITE(12092)), NM(419), SITE(12093)))) {
(void)({ const Value t18704 = get(get(S37_13527, NM(873), SITE(12094)), NM(419), SITE(12095)); ({ const Value t18705[] = {Value(9.0)}; invoke(t18704, NM(954), SITE(12096), t18705, uint32_t(1)); }); });
}
(void)(co_await Each{({ const Value t18706[] = {S37_13527, Value(2.0)}; call(G.panic_6063, undefined, t18706, uint32_t(2)); })});
co_return undefined;
}
Value w1210(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1210(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34079
Value w1260(const Call& c) { (void)c;   const Value S37_13655 = c.fn->held_()[0];  Value __13658 = c[0]; Value i_13659 = c[1]; 
Value a2_13660 = ({ const Value t19490 = S37_13655; ({ const Value t19491[] = {({ const Value t19492 = S37_13655; ({ const Value t19493[] = {TX(886), TX(671), TX(721), TX(886), TX(718)}; invoke(t19492, NM(919), SITE(12596), t19493, uint32_t(5)); }); }), TX(12)}; invoke(t19490, NM(920), SITE(12597), t19491, uint32_t(2)); }); });
(void)({ const Value t19494 = a2_13660; const Value t19496 = get(t19494, NM(7), SITE(12598)); const double t19497 = (num(t19496) - num(i_13659)); set(t19494, NM(7), Value(t19497), SITE(12599)); t19497; });
return a2_13660;
}
// function 34279
Value w1290(const Call& c) { (void)c;   const Value S37_13733 = c.fn->held_()[0];  Value i_13737 = c[0]; 
Value a2_13738 = ({ const Value t19997 = S37_13733; ({ const Value t19998[] = {({ const Value t19999 = S37_13733; ({ const Value t20000[] = {TX(672), TX(886), TX(718)}; invoke(t19999, NM(919), SITE(12912), t20000, uint32_t(3)); }); }), TX(12)}; invoke(t19997, NM(920), SITE(12913), t19998, uint32_t(2)); }); });
(void)({ const Value t20001 = a2_13738; const Value t20003 = get(t20001, NM(7), SITE(12914)); const double t20004 = (num(t20003) - (num(i_13737) * 1.8)); set(t20001, NM(7), Value(t20004), SITE(12915)); t20004; });
(void)({ const double t20005 = 4.0; set(a2_13738, NM(143), Value(t20005), SITE(12916)); t20005; });
(void)({ const Value t20006 = (truthy(i_13737) ? TX(1224) : TX(1225)); set(a2_13738, NM(144), t20006, SITE(12917)); t20006; });
return a2_13738;
}
// function 36437
Value w1399(const Call& c) { (void)c;   const Value S37_14114 = c.fn->held_()[0];  Value a2_14121 = c[0]; 
return ({ const Value t22384 = a2_14121; ({ const Value t22385[] = {({ const Value t22386 = S37_14114; ({ const Value t22387[] = {TX(959), TX(816), TX(762), TX(790)}; invoke(t22386, NM(919), SITE(14458), t22387, uint32_t(4)); }); }), Value(2.6)}; invoke(t22384, NM(922), SITE(14459), t22385, uint32_t(2)); }); });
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
// make6 40954
Value f1537(Value at14_14826, Value d_14817, Value p_14818, Value foot8_14819, double s2_14820, Value gloss_14822, Value key7_14823) { Globals& G = *now_; 
Value q2_14827 = null;
{ try {
(void)(q2_14827 = f1540(d_14817, p_14818, foot8_14819, s2_14820, gloss_14822));
}
 catch (Thrown& t24438) { (void)t24438; 
(void)(q2_14827 = null);
} }
if (truthy(q2_14827)) {
{
(void)({ Value t24441 = q2_14827; ({ const Value t24440 = (truthy(at14_14826) ? ({ const Value t24439 = global(NM(1028), SITE(16117)); invoke(t24439, NM(939), SITE(16118), nullptr, uint32_t(0)); }) : Value(0.0)); set(t24441, NM(53), t24440, SITE(16119)); t24440; }); });
(void)({ Value t24443 = q2_14827; ({ const double t24442 = (truthy(at14_14826) ? 0.0 : 1.0); set(t24443, NM(101), Value(t24442), SITE(16120)); t24442; }); });
}
}
(void)({ const Value t24444 = G.kept3_1241; ({ const Value t24445[] = {key7_14823, q2_14827}; invoke(t24444, NM(179), SITE(16121), t24445, uint32_t(2)); }); });
(void)call(G.room_1244, undefined, nullptr, uint32_t(0));
return q2_14827;
}
Value w1537(const Call& c) { (void)c; const Value d_14817 = c.fn->held_()[0]; const Value p_14818 = c.fn->held_()[1]; const Value foot8_14819 = c.fn->held_()[2]; const double s2_14820 = num(c.fn->held_()[3]); const Value gloss_14822 = c.fn->held_()[4]; const Value key7_14823 = c.fn->held_()[5]; return Value(f1537(c[0], d_14817, p_14818, foot8_14819, s2_14820, gloss_14822, key7_14823)); }
// function 41732
Value w1557(const Call& c) { (void)c;     Value q2_15090 = c[0]; 
return element(q2_15090, 0.0);
}
// body3 45222
Value f1663(Value o_15568, Value ctx_15563, Value lean5_15620, Value a2_15569, Value d_15570) { 
if (truthy(get(o_15568, NM(1117), SITE(17667)))) {
(void)({ const Value t26654 = ctx_15563; ({ const Value t26655[] = {Value(0.0), Value(((-num(get(o_15568, NM(1117), SITE(17668)))) * 100.0))}; invoke(t26654, NM(180), SITE(17669), t26655, uint32_t(2)); }); });
}
if (truthy(lean5_15620)) {
{
double c2_15763 = (truthy(get(a2_15569, NM(769), SITE(17671))) ? 0.0 : (num(get(d_15570, NM(1118), SITE(17670))) / 2.0)); double h4_15764 = (num(get(element(get(a2_15569, NM(583), SITE(17672)), 0.0), NM(126), SITE(17673))) * 100.0);
(void)({ const Value t26656 = ctx_15563; ({ const Value t26657[] = {Value(c2_15763), Value(h4_15764)}; invoke(t26656, NM(180), SITE(17674), t26657, uint32_t(2)); }); });
(void)({ const Value t26658 = ctx_15563; ({ const Value t26659[] = {lean5_15620}; invoke(t26658, NM(556), SITE(17675), t26659, uint32_t(1)); }); });
(void)({ const Value t26660 = ctx_15563; ({ const Value t26661[] = {Value((-c2_15763)), Value((-h4_15764))}; invoke(t26660, NM(180), SITE(17676), t26661, uint32_t(2)); }); });
}
}
return undefined;
}
// some2 53219
Value f1881(Value f3_17819, bool uniform_17742, Value Q2_17733, Value M7_17734) { 
return (uniform_17742 ? ({ const Value t30791[] = {element(Q2_17733, 0.0)}; call(f3_17819, undefined, t30791, uint32_t(1)); }) : ({ const Value t30792 = Q2_17733; ({ const Value t30793[] = {Value(function(w1882, "", 2, {M7_17734, f3_17819}, 2))}; invoke(t30792, NM(55), SITE(20026), t30793, uint32_t(1)); }); }));
}
// function 53225
Value w1886(const Call& c) { (void)c;   const Value Q2_17733 = c.fn->held_()[0];  Value i_17827 = c[0]; 
return Value((28.35 - (Jmin(0.0, num(get(element(Q2_17733, i_17827), NM(1307), SITE(20029)))) * 0.9)));
}
// function 53228
Value w1893(const Call& c) { (void)c;   Box* l_17833 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_17835 = c[0]; 
return Value(({ Value t30806 = get(q2_17835, NM(235), SITE(20034)); less(t30806, add(l_17833->v, Value(0.55)), 1); }));
}
// function 53327
Value w1921(const Call& c) { Globals& G = *now_; (void)c;   const Value R3_17901 = c.fn->held_()[0];  Value i_17909 = c[0]; 
return ({ const Value t30856[] = {element(get(R3_17901, NM(1154), SITE(20074)), i_17909)}; call(G.farOf_240, undefined, t30856, uint32_t(1)); });
}
// top2 58890
double f2210(Value X_20670, Value world_18575, Value q2_20504, Value A4_20654, Value B13_20655) { Globals& G = *now_; 
Value k2_20671 = f2209(X_20670, A4_20654, B13_20655, world_18575); double i_20672 = std::floor((num(X_20670) / 0.62));
return (less(k2_20671, Value(0.04), 0) ? 0.0 : ({ double t38490 = (num(k2_20671) * (0.66 + (0.12 * num(({ const Value t38486[] = {get(world_18575, NM(106), SITE(24566)), Value(743.0), Value((num(X_20670) / 5.0))}; call(G.noise_227, undefined, t38486, uint32_t(3)); }))))); (t38490 + ({ double t38489 = (0.03 + ({ double t38488 = (0.1 * (1.0 - num(q2_20504))); (t38488 * num(({ const Value t38487[] = {get(world_18575, NM(106), SITE(24567)), Value(746.0), Value(i_20672)}; call(G.hash_226, undefined, t38487, uint32_t(3)); }))); })); (t38489 * Jmin(1.0, (num(k2_20671) * 4.0))); })); }));
}
// keep 55046
Value w2242(const Call& c) { (void)c;   Box* K_20759 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value key7_20762 = c[0]; Value x_20763 = c[1]; Value y_20764 = c[2]; Value m3_20765 = c[3]; Value b_20766 = c[4]; Value f4_20767 = c[5]; Value mk_20768 = c[6]; 
return ({ const Value t38568[] = {K_20759->v, ({ Value t38570; t38570 = ({ const Value t38571 = mk_20768; if (t38571.none()) goto L38569; ({ const Value t38572[] = {K_20759->v}; call(t38571, undefined, t38572, uint32_t(1)); }); }); L38569: t38570; })}; call(f4_20767, undefined, t38568, uint32_t(2)); });
}
// blocked 55521
bool f2267(Value X_20883, Box* tunnels_18717, Box* stations_18718) { 
for (Walk t38777(tunnels_18717->v); t38777.next();) { Value i_20884 = t38777.now();
if ((less(X_20883, Value((num(get(i_20884, NM(77), SITE(24726))) - 6.0)), 1) && less(X_20883, add(get(i_20884, NM(75), SITE(24727)), Value(6.0)), 0))) {
return true;
}
}
for (Walk t38778(stations_18718->v); t38778.next();) { Value i_20885 = t38778.now();
if ((std::fabs((num(X_20883) - num(get(i_20885, NM(77), SITE(24728))))) < 40.0)) {
return true;
}
}
return false;
}
Value w2267(const Call& c) { (void)c; Box* tunnels_18717 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* stations_18718 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2267(c[0], tunnels_18717, stations_18718)); }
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
// tint4 62314
Value f2402(Value q2_21591, Value mixc16_21568, Value L3_21566, Value glowK_21575, Value K_21559, Value z_21571) { 
return f2401(({ const Value t39990[] = {({ const Value t39991[] = {({ const Value t39992 = L3_21566; ({ const Value t39993[] = {q2_21591}; invoke(t39992, NM(267), SITE(25628), t39993, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_21575)))}; call(mixc16_21568, undefined, t39991, uint32_t(3)); }), get(L3_21566, NM(78), SITE(25629)), Value((0.24 * (1.0 - num(get(L3_21566, NM(263), SITE(25630))))))}; call(mixc16_21568, undefined, t39990, uint32_t(3)); }), mixc16_21568, L3_21566, K_21559, z_21571);
}
// function 62597
Value w2431(const Call& c) { Globals& G = *now_; (void)c;   const double X_21815 = num(c.fn->held_()[0]);  Value q2_21816 = c[0]; Value i_21817 = c[1]; 
return Value(Jmin(num(q2_21816), num(({ const Value t40313[] = {Value(({ double t40315 = (num(get(i_21817, NM(77), SITE(25840))) - X_21815); Jmax(t40315, (X_21815 - num(({ const Value t40314 = get(i_21817, NM(75), SITE(25841)); truthy(t40314) ? t40314 : get(i_21817, NM(77), SITE(25842)); })))); })), Value(55.0), Value(130.0)}; call(G.ease_225, undefined, t40313, uint32_t(3)); }))));
}
// pinewood 64166
Value f2480(Value K_22195, Value n3_22196, Value z_22197, Value i0_22198, Value N8_22199, Value x02_22200, Value dx_22201, Value SP_22202, Value Y_22203) { Globals& G = *now_; 
const Value t41118 = K_22195; needObject(t41118); Value c2_22204 = get(t41118, NM(128), SITE(26307)); Value css12_22205 = get(t41118, NM(233), SITE(26308)); Value L3_22206 = get(t41118, NM(171), SITE(26309)); Value sd_22207 = get(get(K_22195, NM(119), SITE(26310)), NM(106), SITE(26311)); double m3_22208 = ({ Value t41119 = get(K_22195, NM(181), SITE(26312)); (num(t41119) / num(add(z_22197, get(K_22195, NM(285), SITE(26313))))); }); Value on13_22209 = ({ const Value t41120[] = {K_22195, TX(1904)}; call(G.share_1956, undefined, t41120, uint32_t(2)); }); Value d_22210 = Value(array());
{ double i_22211 = 0.0;
for (; less(Value(i_22211), N8_22199, 0); (i_22211 = (i_22211 + 1.0))) {
{
double X_22212 = (num(add(i0_22198, Value(i_22211))) * num(dx_22201));
(void)({ const Value t41122 = d_22210; ({ const Value t41123[] = {((less(({ const Value t41127[] = {Value(X_22212)}; call(on13_22209, undefined, t41127, uint32_t(1)); }), Value(0.9), 1) && ({ Value t41130 = element(Y_22203, i_22211); less(t41130, ({ const Value t41128 = K_22195; ({ const Value t41129[] = {add(get(G.LEVEL4_1945, NM(1530), SITE(26314)), Value(1.0)), z_22197}; invoke(t41128, NM(297), SITE(26315), t41129, uint32_t(2)); }); }), 0); })) ? add(({ Value t41126 = ({ const Value t41124[] = {sd_22207, add(Value(1820.0), n3_22196), Value((X_22212 / (num(z_22197) * 0.34)))}; call(G.noise_227, undefined, t41124, uint32_t(3)); }); add(t41126, Value((0.5 * num(({ const Value t41125[] = {sd_22207, add(Value(1825.0), n3_22196), Value((X_22212 / (num(z_22197) * 0.1)))}; call(G.noise_227, undefined, t41125, uint32_t(3)); }))))); }), Value(0.24)) : Value(0.0))}; invoke(t41122, NM(2), SITE(26316), t41123, uint32_t(1)); }); });
}
} }
(void)({ const Value t41131 = c2_22204; invoke(t41131, NM(159), SITE(26317), nullptr, uint32_t(0)); });
(void)({ const Value t41132[] = {N8_22199, Value(function(w2481, "", 1, {d_22210}, 2)), Value(function(w2482, "", 2, {c2_22204, x02_22200, SP_22202, Y_22203, d_22210, sd_22207, i0_22198, Value(m3_22208), K_22195, z_22197}, 2))}; call(G.runs_1972, undefined, t41132, uint32_t(3)); });
(void)({ const Value t41140 = ({ const Value t41133[] = {({ const Value t41134 = K_22195; ({ const Value t41135[] = {z_22197, ({ const Value t41136 = K_22195; ({ const Value t41137[] = {({ const Value t41138 = L3_22206; ({ const Value t41139[] = {listed({Value(69.0), Value(82.0), Value(56.0)})}; invoke(t41138, NM(267), SITE(26318), t41139, uint32_t(1)); }); }), Value(0.45)}; invoke(t41136, NM(281), SITE(26319), t41137, uint32_t(2)); }); })}; invoke(t41134, NM(284), SITE(26320), t41135, uint32_t(2)); }); })}; call(css12_22205, undefined, t41133, uint32_t(1)); }); set(c2_22204, NM(25), t41140, SITE(26321)); t41140; });
(void)({ const Value t41141 = c2_22204; invoke(t41141, NM(161), SITE(26322), nullptr, uint32_t(0)); });
return undefined;
}
// skyrow 69246
Value f2573(Value K_22807, Value zr_22808) { Globals& G = *now_; 
if (!truthy(({ const Value t42528 = listed({Value(3600.0), Value(1800.0), Value(900.0), Value(480.0)}); ({ const Value t42529[] = {zr_22808}; invoke(t42528, NM(277), SITE(27130), t42529, uint32_t(1)); }); }))) {
return undefined;
}
Value A3_22809 = ({ const Value t42531 = get(({ Value t42530 = get(K_22807, NM(372), SITE(27131)); element(t42530, get(K_22807, NM(373), SITE(27132))); }), NM(1540), SITE(27133)); truthy(t42531) ? t42531 : Value(0.0); }); Value B12_22810 = ({ const Value t42533 = get(({ Value t42532 = get(K_22807, NM(372), SITE(27134)); element(t42532, get(K_22807, NM(375), SITE(27135))); }), NM(1540), SITE(27136)); truthy(t42533) ? t42533 : Value(0.0); });
if ((!truthy(A3_22809) && !truthy(B12_22810))) {
return undefined;
}
Value sd_22811 = get(get(K_22807, NM(119), SITE(27137)), NM(106), SITE(27138)); Value L3_22812 = get(K_22807, NM(171), SITE(27139)); Value set7_22813 = element(made(SHAPE(430), {listed({Value(2900.0), Value(118.0), Value(60.0), Value(190.0)}), listed({Value(1500.0), Value(104.0), Value(50.0), Value(170.0)}), listed({Value(800.0), Value(96.0), Value(40.0), Value(130.0)}), listed({Value(430.0), Value(92.0), Value(30.0), Value(100.0)})}), zr_22808); const Value t42534 = listOf(set7_22813); Value z_22814 = element(t42534, 0.0); Value G16_22815 = element(t42534, 1.0); Value lo_22816 = element(t42534, 2.0); Value hi_22817 = element(t42534, 3.0); double m3_22819 = ({ Value t42535 = get(K_22807, NM(181), SITE(27140)); (num(t42535) / num(add(z_22814, get(K_22807, NM(285), SITE(27141))))); }); Value xl_22820 = ({ const Value t42536 = K_22807; ({ const Value t42537[] = {get(K_22807, NM(77), SITE(27142)), z_22814}; invoke(t42536, NM(296), SITE(27143), t42537, uint32_t(2)); }); }); double a2_22821 = (std::floor((({ Value t42538 = get(K_22807, NM(77), SITE(27144)); (num(t42538) - ((num(xl_22820) - num(get(get(K_22807, NM(82), SITE(27145)), NM(7), SITE(27146)))) / m3_22819)); }) / num(G16_22815))) - 1.0); double b_22822 = (std::ceil((num(({ Value t42539 = get(K_22807, NM(77), SITE(27147)); add(t42539, Value(((num(get(K_22807, NM(300), SITE(27148))) - num(xl_22820)) / m3_22819))); })) / num(G16_22815))) + 1.0);
double mid5_22823 = 0.0;
{ Box* g_22830 = box(Value(a2_22821));
for (bool t42540 = false;; t42540 = true) { if (t42540) { g_22830 = box(g_22830->v); (g_22830->v = Value((num(g_22830->v) + 1.0)));
 } if (!less(g_22830->v, Value(b_22822), 2)) break;
{
Value r_22831 = Value(function(w2575, "r", 1, {sd_22811, zr_22808, Value(reinterpret_cast<uint64_t>(g_22830), 0)}, 2)); double X_22832 = (num(({ Value t42541 = g_22830->v; add(t42541, Value((0.3 * num(f2575(Value(1.0), sd_22811, zr_22808, g_22830))))); })) * num(G16_22815)); double W8_22833 = (num(G16_22815) * (0.42 + (0.4 * num(f2575(Value(2.0), sd_22811, zr_22808, g_22830))))); Value crowd4_22834 = (less(zr_22808, Value(1000.0), 0) ? Value(0.5) : ({ const Value t42542[] = {({ const Value t42543[] = {sd_22811, Value(1921.0), Value((X_22832 / (num(z_22814) * 1.6)))}; call(G.noise_227, undefined, t42543, uint32_t(3)); }), Value((-0.5)), Value(0.35)}; call(G.ease_225, undefined, t42542, uint32_t(3)); }));
if (((f2574(X_22832, K_22807, zr_22808) < 0.6) || ({ Value t42544 = f2575(Value(0.0), sd_22811, zr_22808, g_22830); less(t42544, Value((0.35 + (0.6 * num(crowd4_22834)))), 1); }))) {
continue;
}
double H6_22835 = ({ Value t42546 = ({ const Value t42545[] = {lo_22816, hi_22817, Value(Jpow(num(f2575(Value(3.0), sd_22811, zr_22808, g_22830)), 1.5))}; call(G.mix3_223, undefined, t42545, uint32_t(3)); }); (num(t42546) * (0.55 + (0.45 * num(crowd4_22834)))); }); Value x_22836 = ({ const Value t42547 = K_22807; ({ const Value t42548[] = {Value(X_22832), z_22814}; invoke(t42547, NM(296), SITE(27149), t42548, uint32_t(2)); }); }); Value y_22837 = add(({ const Value t42549 = K_22807; ({ const Value t42550[] = {({ const Value t42551 = get(K_22807, NM(78), SITE(27150)); ({ const Value t42552[] = {Value((X_22832 + (W8_22833 / 2.0))), z_22814}; invoke(t42551, NM(53), SITE(27151), t42552, uint32_t(2)); }); }), z_22814}; invoke(t42549, NM(297), SITE(27152), t42550, uint32_t(2)); }); }), Value(2.0));
(mid5_22823 = (mid5_22823 + 1.0));
if ((less(x_22836, add(get(K_22807, NM(300), SITE(27153)), Value(20.0)), 1) || ({ Value t42553 = add(x_22836, Value((W8_22833 * m3_22819))); less(t42553, Value((num(get(get(K_22807, NM(82), SITE(27154)), NM(7), SITE(27155))) - 20.0)), 0); }))) {
continue;
}
Value mk_22838 = Value(function(w2576, "mk", 1, {x_22836, y_22837, Value(m3_22819), z_22814, L3_22812, zr_22808, r_22831}, 2));
if (less(zr_22808, Value(480.0), 2)) {
{
(void)({ const Value t42554 = K_22807; ({ const Value t42555[] = {glue({TX(1966), zr_22808, TX(115), g_22830->v}), x_22836, y_22837, Value(m3_22819), listed({Value((-2.0)), Value((H6_22835 + 6.0)), Value((W8_22833 + 3.0)), Value(31.0)}), Value(function(w2577, "", 2, {Value(W8_22833), Value(H6_22835), r_22831, Value(reinterpret_cast<uint64_t>(g_22830), 0), zr_22808, sd_22811}, 2)), mk_22838}; invoke(t42554, NM(638), SITE(27156), t42555, uint32_t(7)); }); });
continue;
}
}
(void)({ const Value t42556 = K_22807; ({ const Value t42557[] = {glue({TX(1966), zr_22808, TX(115), g_22830->v}), x_22836, y_22837, Value(m3_22819), listed({Value(((-3.0) / m3_22819)), Value((H6_22835 + (3.0 / m3_22819))), Value((W8_22833 + (3.0 / m3_22819))), Value(10.0)}), Value(function(w2578, "", 2, {r_22831, Value(H6_22835), Value(W8_22833), L3_22812, Value(reinterpret_cast<uint64_t>(g_22830), 0), Value(m3_22819), sd_22811, zr_22808}, 2)), mk_22838}; invoke(t42556, NM(638), SITE(27157), t42557, uint32_t(7)); }); });
}
} }
if (truthy(({ const Value t42560 = ({ const Value t42559 = ({ const double t42558 = mid5_22823; !truthy(t42558) ? Value(t42558) : Value(less(get(L3_22812, NM(203), SITE(27158)), Value(0.05), 1)); }); !truthy(t42559) ? t42559 : Value(less(zr_22808, Value(900.0), 3)); }); !truthy(t42560) ? t42560 : Value(!truthy(get(K_22807, NM(388), SITE(27159)))); }))) {
{
Value y_22857 = ({ const Value t42561 = K_22807; ({ const Value t42562[] = {({ const Value t42563 = get(K_22807, NM(78), SITE(27160)); ({ const Value t42564[] = {get(K_22807, NM(77), SITE(27161)), z_22814}; invoke(t42563, NM(53), SITE(27162), t42564, uint32_t(2)); }); }), z_22814}; invoke(t42561, NM(297), SITE(27163), t42562, uint32_t(2)); }); }); double al_22858 = ({ double t42566 = ({ Value t42565 = get(L3_22812, NM(203), SITE(27164)); (num(t42565) * Jmin(1.0, (mid5_22823 / 6.0))); }); (t42566 * (less(zr_22808, Value(2000.0), 1) ? 0.26 : 0.18)); }); Value c2_22859 = get(K_22807, NM(128), SITE(27165)); Value g_22860 = ({ const Value t42567 = c2_22859; ({ const Value t42568[] = {Value(0.0), Value((num(y_22857) - 90.0)), Value(0.0), add(y_22857, Value(6.0))}; invoke(t42567, NM(265), SITE(27166), t42568, uint32_t(4)); }); });
(void)({ const Value t42569 = g_22860; ({ const Value t42570[] = {Value(0.0), ({ const Value t42571 = K_22807; ({ const Value t42572[] = {listed({Value(255.0), Value(176.0), Value(110.0)}), Value(0.0)}; invoke(t42571, NM(233), SITE(27167), t42572, uint32_t(2)); }); })}; invoke(t42569, NM(43), SITE(27168), t42570, uint32_t(2)); }); });
(void)({ const Value t42573 = g_22860; ({ const Value t42574[] = {Value(1.0), ({ const Value t42575 = K_22807; ({ const Value t42576[] = {listed({Value(255.0), Value(184.0), Value(120.0)}), Value(al_22858)}; invoke(t42575, NM(233), SITE(27169), t42576, uint32_t(2)); }); })}; invoke(t42573, NM(43), SITE(27170), t42574, uint32_t(2)); }); });
(void)({ const Value t42577 = g_22860; set(c2_22859, NM(25), t42577, SITE(27171)); t42577; });
(void)({ const Value t42578 = c2_22859; ({ const Value t42579[] = {get(get(K_22807, NM(82), SITE(27172)), NM(7), SITE(27173)), Value((num(y_22857) - 90.0)), Value(({ Value t42580 = get(K_22807, NM(300), SITE(27174)); (num(t42580) - num(get(get(K_22807, NM(82), SITE(27175)), NM(7), SITE(27176)))); })), Value(96.0)}; invoke(t42578, NM(44), SITE(27177), t42579, uint32_t(4)); }); });
}
}
return undefined;
}
// function 75673
Value w2802(const Call& c) { (void)c;     Value q2_24619 = c[0]; 
return ({ const Value t46298 = get(q2_24619, NM(1570), SITE(29453)); truthy(t46298) ? t46298 : Value(0.0); });
}
// function 75802
Value w2811(const Call& c) { (void)c;   const double w_24670 = num(c.fn->held_()[0]);  Value __24686 = c[0]; Value e_24687 = c[1]; 
return listed({listed({Value((0.3 + ((num(e_24687) * (w_24670 - 0.6)) / 7.0))), Value(3.9)}), listed({Value((0.3 + ((num(e_24687) * (w_24670 - 0.6)) / 7.0))), Value(4.55)})});
}
// run9 83410
Value f2926(double G16_25793, bool kind3_25794, Value draw4_25795, Value s2_25781, Value PX_25777, double z_25785, Value box10_25776, double m3_25786, Value right_25775, Value world_25774, Value K_25773, Value c2_25784, Value ink_25788, Value clearOf_25783, Value around_25782, Value wide4_25790, Value PY_25778, Value mat5_25787) { Globals& G = *now_; 
double a2_25796 = (std::floor(((num(s2_25781) - ((({ Value t48741 = ({ const Value t48740[] = {s2_25781, Value(z_25785)}; call(PX_25777, undefined, t48740, uint32_t(2)); }); (num(t48741) - num(get(box10_25776, NM(7), SITE(30828)))); }) + 60.0) / m3_25786)) / G16_25793)) - 1.0); double b_25797 = std::ceil((num(add(s2_25781, Value((((num(right_25775) - num(({ const Value t48742[] = {s2_25781, Value(z_25785)}; call(PX_25777, undefined, t48742, uint32_t(2)); }))) + 40.0) / m3_25786)))) / G16_25793));
{ Box* i_25798 = box(Value(a2_25796));
for (bool t48743 = false;; t48743 = true) { if (t48743) { i_25798 = box(i_25798->v); (i_25798->v = Value((num(i_25798->v) + 1.0)));
 } if (!less(i_25798->v, Value(b_25797), 2)) break;
{
double X_25799 = (num(i_25798->v) * G16_25793); Value r_25800 = Value(function(w2927, "r", 1, {world_25774, Value(reinterpret_cast<uint64_t>(i_25798), 0)}, 2)); Value t_25801 = ({ const Value t48744[] = {K_25773, Value(X_25799), Value((X_25799 + G16_25793))}; call(G.homeAt_310, undefined, t48744, uint32_t(3)); });
(void)({ const double t48745 = 0.9; set(c2_25784, NM(162), Value(t48745), SITE(30829)); t48745; });
(void)({ const Value t48746 = ink_25788; set(c2_25784, NM(158), t48746, SITE(30830)); t48746; });
if (truthy(({ const bool t48750 = (((!truthy(t_25801) || !(f2925((X_25799 + (G16_25793 / 2.0)), world_25774) == kind3_25794)) || less(f2927(Value(0.0), world_25774, i_25798), Value(0.93), 1)) || !truthy(({ const Value t48747[] = {Value((X_25799 + (G16_25793 / 2.0))), Value(26.0)}; call(clearOf_25783, undefined, t48747, uint32_t(2)); }))); t48750 ? Value(t48750) : ({ const Value t48748 = around_25782; ({ const Value t48749[] = {Value(function(w2928, "", 1, {Value(X_25799), Value(G16_25793), wide4_25790}, 2))}; invoke(t48748, NM(55), SITE(30831), t48749, uint32_t(1)); }); }); }))) {
continue;
}
(void)({ const Value t48751[] = {K_25773, ({ const Value t48752[] = {K_25773, ({ const Value t48753[] = {Value(X_25799), Value(z_25785)}; call(PX_25777, undefined, t48753, uint32_t(2)); }), add(({ const Value t48754[] = {({ const Value t48755 = world_25774; ({ const Value t48756[] = {Value((X_25799 + (G16_25793 / 2.0)))}; invoke(t48755, NM(40), SITE(30832), t48756, uint32_t(1)); }); }), Value(z_25785)}; call(PY_25778, undefined, t48754, uint32_t(2)); }), Value(2.0)), Value(m3_25786), ink_25788}; call(G.pen5_2241, undefined, t48752, uint32_t(5)); }), r_25800, mat5_25787, i_25798->v, Value(G16_25793), Value(X_25799)}; call(draw4_25795, undefined, t48751, uint32_t(7)); });
}
} }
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
// has 87239
Value w3005(const Call& c) { (void)c;   const Value free4_26539 = c.fn->held_()[0]; Box* S37_26505 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value k_26537 = c.fn->held_()[2]; const Value under12_26512 = c.fn->held_()[3];  Value o_26540 = c[0]; 
return ({ const bool t50782 = !!truthy(({ Value t50776; t50776 = ({ const Value t50777 = free4_26539; if (t50777.none()) goto L50775; ({ const Value t50778[] = {o_26540}; invoke(t50777, NM(57), SITE(31912), t50778, uint32_t(1)); }); }); L50775: t50776; })); t50782 ? Value(t50782) : ({ const bool t50781 = less(element(get(S37_26505->v, NM(112), SITE(31913)), k_26537), Value(0.97), 3); !t50781 ? Value(t50781) : ({ const Value t50779 = element(under12_26512, k_26537); ({ const Value t50780[] = {o_26540}; invoke(t50779, NM(57), SITE(31914), t50780, uint32_t(1)); }); }); }); });
}
// kiosk 88804
Value w3036(const Call& c) { (void)c;   const Value U2_26692 = c.fn->held_()[0]; const double X_26694 = num(c.fn->held_()[1]); const double z_26695 = num(c.fn->held_()[2]); const Value kiosk2_26698 = c.fn->held_()[3];  Value k_26730 = c[0]; 
return ({ const Value t50978 = U2_26692; ({ const Value t50979[] = {TX(2110), Value(X_26694), Value(z_26695), Value(3.0), Value(3.0), k_26730, kiosk2_26698}; invoke(t50978, NM(936), SITE(32059), t50979, uint32_t(7)); }); });
}
// r 88945
Value f3046(double n3_26815, Value Q2_26800, Value z_26801, Box* i_26809) { Globals& G = *now_; 
return ({ const Value t51183[] = {get(Q2_26800, NM(106), SITE(32209)), Value((7120.0 + n3_26815)), Value(double(i32(num(z_26801)) | i32(0.0))), i_26809->v}; call(G.hash_226, undefined, t51183, uint32_t(4)); });
}
// function 89456
Value w3095(const Call& c) { Globals& G = *now_; (void)c;   const Value X_27192 = c.fn->held_()[0]; const Value d_27193 = c.fn->held_()[1]; const Value a2_27184 = c.fn->held_()[2]; const Value Q2_27114 = c.fn->held_()[3]; const double z_27183 = num(c.fn->held_()[4]); const Value K_27113 = c.fn->held_()[5]; const Value j_27194 = c.fn->held_()[6]; const double zz_27195 = num(c.fn->held_()[7]); const Value L3_27117 = c.fn->held_()[8]; const double m3_27185 = num(c.fn->held_()[9]);   
{ Box* e_27196 = box(Value(0.0));
for (bool t52053 = false;; t52053 = true) { if (t52053) { e_27196 = box(e_27196->v); (e_27196->v = Value((num(e_27196->v) + 1.0)));
 } if (!less(e_27196->v, Value(3.0), 0)) break;
{
double C5_27197 = (num(X_27192) - ((num(d_27193) * num(e_27196->v)) * 9.7));
if (((C5_27197 < (num(a2_27184) - 2.0)) || less(Value(C5_27197), add(({ const Value t52054 = Q2_27114; ({ const Value t52055[] = {Value(z_27183)}; invoke(t52054, NM(96), SITE(32775), t52055, uint32_t(1)); }); }), Value(2.0)), 1))) {
continue;
}
(void)({ const Value t52056[] = {K_27113, glue({TX(2126), Value((equal(e_27196->v, Value(0.0)) ? 1.0 : (equal(e_27196->v, Value(2.0)) ? 2.0 : 0.0))), TX(488), j_27194}), Value(9.8), Value((-0.2)), Value(3.8), ({ const Value t52057 = K_27113; ({ const Value t52058[] = {Value(C5_27197), Value(zz_27195)}; invoke(t52057, NM(296), SITE(32776), t52058, uint32_t(2)); }); }), ({ const Value t52059 = K_27113; ({ const Value t52060[] = {add(({ const Value t52061 = Q2_27114; ({ const Value t52062[] = {Value(C5_27197)}; invoke(t52061, NM(364), SITE(32777), t52062, uint32_t(1)); }); }), Value(0.3)), Value(zz_27195)}; invoke(t52059, NM(297), SITE(32778), t52060, uint32_t(2)); }); }), Value(({ Value t52063 = get(K_27113, NM(181), SITE(32779)); (num(t52063) / num(add(Value(zz_27195), get(K_27113, NM(285), SITE(32780))))); })), Value(function(w3096, "", 1, {Value(reinterpret_cast<uint64_t>(e_27196), 0), j_27194}, 2)), get(L3_27117, NM(203), SITE(32781)), made(SHAPE(464), {Value(less(d_27193, Value(0.0), 0))})}; call(G.lay_6361, undefined, t52056, uint32_t(11)); });
}
} }
(void)({ m3_27185; undefined; });
return undefined;
}
// folk 91623
Value f3292(Value q2_28515, double i_28516) { 
(void)({ const Value t55115 = q2_28515; Value t55114 = get(t55115, NM(125), SITE(34592)); if (!truthy(t55114)) { t55114 = Value(array()); set(t55115, NM(125), t55114, SITE(34593)); } t55114; });
return ({ const Value t55117 = get(q2_28515, NM(125), SITE(34594)); const Value t55118 = Value(i_28516); Value t55116 = element(t55117, t55118); if (!truthy(t55116)) { t55116 = ({ const Value t55119 = Value(function(w3293, "", 0, {q2_28515, Value(i_28516)}, 2)); call(t55119, undefined, nullptr, uint32_t(0)); }); put(t55117, t55118, t55116); } t55116; });
}
// function 92149
Value w3309(const Call& c) { (void)c;   const Value K_28602 = c.fn->held_()[0]; const double a2_28613 = num(c.fn->held_()[1]); const double m3_28609 = num(c.fn->held_()[2]);  Value cc_28614 = c[0]; 
(void)({ const Value t55294 = ({ const Value t55292 = K_28602; ({ const Value t55293[] = {listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.55 + (0.35 * a2_28613)))}; invoke(t55292, NM(233), SITE(34717), t55293, uint32_t(2)); }); }); set(cc_28614, NM(158), t55294, SITE(34718)); t55294; });
(void)({ const double t55295 = Jmax(0.05, (1.4 / m3_28609)); set(cc_28614, NM(162), Value(t55295), SITE(34719)); t55295; });
(void)({ const Value t55296 = cc_28614; invoke(t55296, NM(159), SITE(34720), nullptr, uint32_t(0)); });
(void)({ const Value t55297 = cc_28614; ({ const Value t55298[] = {Value((-2.1)), Value(0.6)}; invoke(t55297, NM(166), SITE(34721), t55298, uint32_t(2)); }); });
(void)({ const Value t55299 = cc_28614; ({ const Value t55300[] = {Value(0.0), Value(0.48), Value(2.1), Value(0.6)}; invoke(t55299, NM(212), SITE(34722), t55300, uint32_t(4)); }); });
(void)({ const Value t55301 = cc_28614; invoke(t55301, NM(163), SITE(34723), nullptr, uint32_t(0)); });
return undefined;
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
// function 94828
Value w3420(const Call& c) { (void)c;   const double mid5_29486 = num(c.fn->held_()[0]); const Value B12_29477 = c.fn->held_()[1]; const double G16_29458 = num(c.fn->held_()[2]);  Value q2_29489 = c[0]; 
return Value(({ double t57120 = std::fabs((mid5_29486 - num(get(q2_29489, NM(77), SITE(35856))))); (t57120 < (((num(({ const Value t57119 = ({ Value t57117; t57117 = element(({ const Value t57118 = element(B12_29477, get(q2_29489, NM(85), SITE(35857))); if (t57118.none()) goto L57116; get(t57118, NM(177), SITE(35858)); }), 0.0); L57116: t57117; }); truthy(t57119) ? t57119 : Value(14.0); })) / 2.0) + (G16_29458 / 2.0)) + 0.5)); }));
}
// put6 94966
Value f3424(Value a2_29507, Value b_29508, Value t_29509, double L0_29501, double nb_29502, Value hide_29503) { Globals& G = *now_; 
{ double q2_29510 = Jmax(0.0, std::ceil(({ double t57211 = (num(a2_29507) - L0_29501); (t57211 / G.BIN2_3038); })));
for (; ({ double t57213 = q2_29510; (t57213 <= Jmin((nb_29502 - 1.0), (std::floor(({ double t57212 = (num(b_29508) - L0_29501); (t57212 / G.BIN2_3038); })) - 1.0))); }); (q2_29510 = (q2_29510 + 1.0))) {
if (less(t_29509, element(hide_29503, q2_29510), 0)) {
(void)({ const Value t57214 = t_29509; put(hide_29503, Value(q2_29510), t57214); t57214; });
}
} }
return undefined;
}
// leg3 95091
Value f3440(double a2_29647, double b_29648, Value col_29649, double q2_29650, double lw_29643, Value P14_29638) { if (missing(q2_29650)) q2_29650 = lw_29643; 
Value l_29651 = listed({Value(array()), Value(array())});
{ double h4_29652 = a2_29647;
for (; (h4_29652 <= b_29648); (void)(h4_29652 = (h4_29652 + ((b_29648 - a2_29647) / 8.0)))) {
{
(void)({ const Value t57459 = element(l_29651, 0.0); ({ const Value t57460[] = {listed({Value((-num(f3439(h4_29652)))), Value(h4_29652)})}; invoke(t57459, NM(2), SITE(36097), t57460, uint32_t(1)); }); });
(void)({ const Value t57461 = element(l_29651, 1.0); ({ const Value t57462[] = {listed({f3439(h4_29652), Value(h4_29652)})}; invoke(t57461, NM(2), SITE(36098), t57462, uint32_t(1)); }); });
}
} }
(void)({ const Value t57463 = P14_29638; ({ const Value t57464[] = {l_29651, col_29649, Value(q2_29650)}; invoke(t57463, NM(246), SITE(36099), t57464, uint32_t(3)); }); });
return undefined;
}
// function 95974
Value w3534(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30310 = c.fn->held_()[0];  Value X_30314 = c[0]; 
return ({ Value t59210; t59210 = ({ const Value t59212 = ({ const Value t59211[] = {K_30310, X_30314}; call(G.lookAt2_3022, undefined, t59211, uint32_t(2)); }); if (t59212.none()) goto L59209; get(t59212, NM(91), SITE(36885)); }); L59209: t59210; });
}
// r 96179
Value f3556(double n3_30429, double s2_30414) { Globals& G = *now_; 
return ({ const Value t59507[] = {Value(s2_30414), Value(n3_30429), Value(61.0)}; call(G.hash_226, undefined, t59507, uint32_t(3)); });
}
// one8 98233
Value f3639(double X2_31137, double s3_31138, bool still12_31129, Value u_31130, Value look7_31125, bool dress8_31116, Value t_31111, Value K_31110, double z_31133, Value d_31115, double dir_31128) { Globals& G = *now_; 
Value w_31139 = (still12_31129 ? ({ 0.0; undefined; }) : ({ Value t61608 = ({ const Value t61606[] = {u_31130}; call(G.step3_3116, undefined, t61606, uint32_t(1)); }); add(t61608, Value((num(({ const Value t61607[] = {Value(s3_31138), Value(79.0)}; call(G.hash_226, undefined, t61607, uint32_t(2)); })) * 3.0))); })); bool town2_31140 = ((equal(look7_31125, TX(2292)) || equal(look7_31125, TX(157))) || equal(look7_31125, TX(2208)));
if (((town2_31140 && dress8_31116) && ({ Value t61610 = ({ const Value t61609[] = {Value(s3_31138), Value(80.0)}; call(G.hash_226, undefined, t61609, uint32_t(2)); }); less(t61610, Value(((equal(look7_31125, TX(157)) && less(t_31111, Value(16.0), 1)) ? 0.7 : 0.2)), 0); }))) {
return ({ Value t61615 = ({ const Value t61611[] = {Value(s3_31138), Value(997.0)}; call(G.mod2_3019, undefined, t61611, uint32_t(2)); }); f3636(K_31110, Value(X2_31137), Value(z_31133), t61615, made(SHAPE(564), {Value((equal(look7_31125, TX(157)) || less(({ const Value t61612 = G.WHEN_2958; ({ const Value t61613[] = {d_31115}; invoke(t61612, NM(1661), SITE(38038), t61613, uint32_t(1)); }); }), Value(0.5), 1))), Value(dir_31128), w_31139, Value(0.94), Value((less(({ const Value t61614[] = {Value(s3_31138), Value(81.0)}; call(G.hash_226, undefined, t61614, uint32_t(2)); }), Value(0.3), 0) ? 1.0 : 0.0))})); });
}
bool suit2_31141 = (((equal(look7_31125, TX(314)) || equal(look7_31125, TX(2207))) || equal(look7_31125, TX(1911))) && less(({ const Value t61616[] = {Value(s3_31138), Value(82.0)}; call(G.hash_226, undefined, t61616, uint32_t(2)); }), Value(0.4), 0));
(void)({ const Value t61617 = K_31110; ({ const Value t61618[] = {Value(X2_31137), Value(z_31133), ({ Obj* t61619 = object(7); copyInto(t61619, ({ const Value t61620 = K_31110; ({ const Value t61621[] = {({ const Value t61622[] = {Value(s3_31138), Value(9973.0)}; call(G.mod2_3019, undefined, t61622, uint32_t(2)); })}; invoke(t61620, NM(353), SITE(38039), t61621, uint32_t(1)); }); })); t61619->put(NM(114), Value(dir_31128)); t61619->put(NM(111), w_31139); t61619->put(NM(113), (still12_31129 ? (less(({ const Value t61623[] = {Value(s3_31138), Value(83.0)}; call(G.hash_226, undefined, t61623, uint32_t(2)); }), Value(0.6), 0) ? TX(59) : TX(61)) : ({ 0.0; undefined; }))); t61619->put(NM(135), Value((0.95 + (0.08 * num(({ const Value t61624[] = {Value(s3_31138), Value(84.0)}; call(G.hash_226, undefined, t61624, uint32_t(2)); })))))); t61619->put(NM(57), (less(({ const Value t61625[] = {Value(s3_31138), Value(85.0)}; call(G.hash_226, undefined, t61625, uint32_t(2)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); copyInto(t61619, (suit2_31141 ? made(SHAPE(164), {((less(d_31115, Value(150.0), 1) && less(d_31115, Value(272.0), 0)) ? TX(2358) : TX(2359)), TX(2360), ({ 0.0; undefined; })}) : Value(object()))); Value{t61619}; })}; invoke(t61617, NM(125), SITE(38040), t61618, uint32_t(3)); }); });
return undefined;
}
// function 100997
Value w3672(const Call& c) { (void)c;   const double sun_31398 = num(c.fn->held_()[0]); Box* e_31394 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* i_31395 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value seed2_31370 = c.fn->held_()[3];  Value v_31401 = c[0]; 
return Value(({ double t62028 = (num(v_31401) * sun_31398); (t62028 * (0.94 + (0.12 * num(({ Value t62027 = add(Value(30.0), e_31394->v); f3669(t62027, i_31395->v, seed2_31370); }))))); }));
}
// lo 101349
double f3699(Value p_31659) { 
return ((-num(get(p_31659, NM(1665), SITE(38454)))) - 0.5);
}
Value w3699(const Call& c) { (void)c;  return Value(f3699(c[0])); }
// wall4 101973
Value f3735(Value p_31934, Value e_31935) { 
return (less(e_31935, Value(0.0), 0) ? Value(((-num(get(p_31934, NM(1665), SITE(38836)))) - 1.0)) : add(get(p_31934, NM(1666), SITE(38837)), Value(1.0)));
}
// block7 101974
double f3738(double s2_31938, Value t_31890, Value K_31894) { 
return std::floor(({ double t63275 = (s2_31938 - num(get(t_31890, NM(77), SITE(38839)))); (t63275 / num(get(K_31894, NM(293), SITE(38840)))); }));
}
// bend3 102394
double f3786(Value z_32394, double turn5_32387) { Globals& G = *now_; 
return (less(z_32394, Value(60.0), 1) ? (((turn5_32387 * 9.0) * std::sin((std::log(num(z_32394)) * 3.4))) * num(({ const Value t63543[] = {z_32394, Value(60.0), Value(140.0)}; call(G.ease_225, undefined, t63543, uint32_t(3)); }))) : 0.0);
}
// function 104844
Value w3858(const Call& c) { (void)c;   const Value L3_32661 = c.fn->held_()[0]; const Value R3_32662 = c.fn->held_()[1]; const Value out10_32660 = c.fn->held_()[2];  Value i_32859 = c[0]; Value X_32860 = c[1]; Value h4_32861 = c[2]; 
(void)f3829(X_32860, 0.74, 0.035, out10_32660, L3_32661, R3_32662);
for (Walk t64207(({ const Value t64210 = listed({listed({L3_32661, Value((-1.85))}), listed({Value((-1.85)), R3_32662})}); invoke(t64210, NM(51), SITE(39267), nullptr, uint32_t(0)); })); t64207.next();) { const Value t64208 = listOf(t64207.now()); Value j_32862 = element(t64208, 0.0); const Value t64209 = listOf(element(t64208, 1.0)); Value o0_32863 = element(t64209, 0.0); Value o1_32864 = element(t64209, 1.0);
{
double v_32865 = (0.965 + (0.07 * num(({ const Value t64211[] = {j_32862}; call(h4_32861, undefined, t64211, uint32_t(1)); }))));
(void)({ const Value t64212 = out10_32660; ({ const Value t64213[] = {made(SHAPE(583), {listed({listed({X_32860, o0_32863}), listed({add(X_32860, Value(8.0)), o0_32863}), listed({add(X_32860, Value(8.0)), o1_32864}), listed({X_32860, o1_32864})}), listed({Value(v_32865), Value(v_32865), Value(v_32865)})})}; invoke(t64212, NM(2), SITE(39268), t64213, uint32_t(1)); }); });
if (less(({ const Value t64214[] = {j_32862, Value(1.0)}; call(h4_32861, undefined, t64214, uint32_t(2)); }), Value(0.5), 0)) {
(void)({ Value t64219 = add(X_32860, Value((6.0 * num(({ const Value t64215[] = {j_32862, Value(2.0)}; call(h4_32861, undefined, t64215, uint32_t(2)); }))))); Value t64220 = add(o0_32863, Value((3.6 * num(({ const Value t64216[] = {j_32862, Value(3.0)}; call(h4_32861, undefined, t64216, uint32_t(2)); }))))); double t64221 = (0.5 + (1.4 * num(({ const Value t64217[] = {j_32862, Value(4.0)}; call(h4_32861, undefined, t64217, uint32_t(2)); })))); double t64222 = (0.3 + (0.8 * num(({ const Value t64218[] = {j_32862, Value(5.0)}; call(h4_32861, undefined, t64218, uint32_t(2)); })))); f3826(t64219, t64220, t64221, t64222, listed({Value(0.86), Value(0.86), Value(0.87)}), MISSING, out10_32660); });
}
}
}
return undefined;
}
// function 105447
Value w3917(const Call& c) { (void)c;     Value q2_33372 = c[0]; 
return Value(equal(Value(kindOf(element(q2_33372, 0.0))), TX(100)));
}
// function 107397
Value w3951(const Call& c) { (void)c;     Value q2_33547 = c[0]; 
return get(q2_33547, NM(96), SITE(40423));
}
// U2 107539
Value f3961(Value x_33586, Value y_33587, Value card3_33567, double W8_33576, double T4_33577) { 
return listed({Value(((num(x_33586) - num(get(card3_33567, NM(222), SITE(40616)))) / W8_33576)), Value(((num(get(card3_33567, NM(225), SITE(40617))) - num(y_33587)) / T4_33577))});
}
Value w3961(const Call& c) { (void)c; const Value card3_33567 = c.fn->held_()[0]; const double W8_33576 = num(c.fn->held_()[1]); const double T4_33577 = num(c.fn->held_()[2]); return Value(f3961(c[0], c[1], card3_33567, W8_33576, T4_33577)); }
// function 108018
Value w4064(const Call& c) { (void)c;   Box* b_34104 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double mid5_34105 = num(c.fn->held_()[1]); const double low9_34101 = num(c.fn->held_()[2]);  Value s2_34156 = c[0]; 
return Value(((((({ Value t66550 = get(s2_34156, NM(96), SITE(41097)); less(t66550, add(b_34104->v, Value(1.0)), 0); }) && (mid5_34105 > (num(get(s2_34156, NM(222), SITE(41098))) - 0.9))) && less(Value(mid5_34105), add(get(s2_34156, NM(223), SITE(41099)), Value(0.9)), 0)) && less(get(s2_34156, NM(224), SITE(41100)), Value((low9_34101 + 2.0)), 0)) && !equal(get(s2_34156, NM(1714), SITE(41101)), TX(2414))));
}
// sheet 108162
Value w4080(const Call& c) { (void)c;   const Value f3_34183 = c.fn->held_()[0]; const Value lots_34211 = c.fn->held_()[1]; const Value out10_34179 = c.fn->held_()[2]; const Value X_34202 = c.fn->held_()[3]; const Value ex_34208 = c.fn->held_()[4]; const Value eb_34209 = c.fn->held_()[5]; const Value Z6_34203 = c.fn->held_()[6]; const Value swim2_34182 = c.fn->held_()[7]; const Value sc_34177 = c.fn->held_()[8]; const Value i_34178 = c.fn->held_()[9]; const Value sg_34185 = c.fn->held_()[10]; const double cs2_34194 = num(c.fn->held_()[11]); const double sn_34195 = num(c.fn->held_()[12]);  Value x_34255 = c[0]; Value b_34256 = c[1]; Value low9_34257 = c[2]; 
Value q3_34258 = f4076(x_34255, b_34256, X_34202, ex_34208, eb_34209, Z6_34203);
Value y_34259 = Value(0.0);
if (truthy(low9_34257)) {
(void)(y_34259 = f4075(x_34255, b_34256, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195));
} else {
{
Value s2_34260 = null;
for (Walk t66710(get(f3_34183, NM(183), SITE(41244))); t66710.next();) { Value e_34261 = t66710.now();
if (((less(x_34255, Value((num(get(e_34261, NM(222), SITE(41245))) - 1.0)), 1) && less(x_34255, add(get(e_34261, NM(223), SITE(41246)), Value(1.0)), 0)) && !truthy(({ const Value t66712 = s2_34260; !truthy(t66712) ? t66712 : Value(({ Value t66711 = get(s2_34260, NM(225), SITE(41247)); less(t66711, get(e_34261, NM(225), SITE(41248)), 1); })); })))) {
(void)(s2_34260 = e_34261);
}
}
(void)(y_34259 = ({ const Value t66719 = ({ const Value t66718 = s2_34260; !truthy(t66718) ? t66718 : ({ Value t66714; t66714 = ({ const Value t66717 = ({ const Value t66715 = lots_34211; ({ const Value t66716[] = {get(s2_34260, NM(1730), SITE(41249))}; invoke(t66715, NM(176), SITE(41250), t66716, uint32_t(1)); }); }); if (t66717.none()) goto L66713; element(t66717, 2.0); }); L66713: t66714; }); }); truthy(t66719) ? t66719 : f4075(x_34255, b_34256, swim2_34182, sc_34177, out10_34179, X_34202, ex_34208, eb_34209, Z6_34203, i_34178, sg_34185, cs2_34194, sn_34195); }));
}
}
return listed({element(q3_34258, 0.0), Value(({ Value t66720 = y_34259; (num(t66720) - num(get(out10_34179, NM(8), SITE(41251)))); })), element(q3_34258, 1.0)});
}
// function 109242
Value w4151(const Call& c) { (void)c;   const Value c2_34693 = c.fn->held_()[0]; const Value x_34694 = c.fn->held_()[1]; const double e_34702 = num(c.fn->held_()[2]); const Value y_34695 = c.fn->held_()[3]; const Value m3_34696 = c.fn->held_()[4];  const Value t67590 = listOf(c[0]); Value a2_34706 = element(t67590, 0.0); Value b_34707 = element(t67590, 1.0); Value i_34708 = c[1]; 
return (truthy(i_34708) ? ({ const Value t67591 = c2_34693; ({ const Value t67592[] = {add(x_34694, Value((num(a2_34706) * e_34702))), Value((num(y_34695) - ((num(b_34707) * num(m3_34696)) * 1.18)))}; invoke(t67591, NM(165), SITE(41928), t67592, uint32_t(2)); }); }) : ({ const Value t67593 = c2_34693; ({ const Value t67594[] = {add(x_34694, Value((num(a2_34706) * e_34702))), Value((num(y_34695) - ((num(b_34707) * num(m3_34696)) * 1.18)))}; invoke(t67593, NM(166), SITE(41929), t67594, uint32_t(2)); }); }));
}
// s2 110009
Value f4247(double k_35308, double y_35309, Value e_35302, Value dx_35304, double r_35306, Value dz_35305) { 
return listed({({ Value t68696 = element(e_35302, 0.0); add(t68696, Value(((num(dx_35304) * k_35308) * r_35306))); }), add(element(e_35302, 1.0), Value(y_35309)), ({ Value t68697 = element(e_35302, 2.0); add(t68697, Value(((num(dz_35305) * k_35308) * r_35306))); })});
}
// tokyo 110032
Value f4248(Value sc_35312, Value L3_35313, Value at14_35314, Value out10_35315) { Globals& G = *now_; 
Value w_35316 = get(sc_35312, NM(4), SITE(42585)); Value S03_35317 = get(out10_35315, NM(77), SITE(42586)); Value S110_35318 = add(S03_35317, get(out10_35315, NM(58), SITE(42587))); Value V3_35319 = Value(array());
for (Walk t68698(f30(w_35316, S03_35317, S110_35318)); t68698.next();) { Value q2_35320 = t68698.now();
{
if (equal(get(q2_35320, NM(91), SITE(42588)), TX(2207))) {
(void)f4249(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320, V3_35319);
} else {
if (equal(get(q2_35320, NM(91), SITE(42589)), TX(314))) {
(void)f4256(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320);
} else {
if (truthy(({ const Value t68699 = listed({TX(2209), TX(1906), TX(2208)}); ({ const Value t68700[] = {get(q2_35320, NM(91), SITE(42590))}; invoke(t68699, NM(277), SITE(42591), t68700, uint32_t(1)); }); }))) {
(void)f4267(sc_35312, L3_35313, at14_35314, out10_35315, q2_35320, V3_35319);
}
}
}
}
}
(void)({ const Value t68701[] = {sc_35312, out10_35315, V3_35319}; call(G.hang_3538, undefined, t68701, uint32_t(3)); });
return undefined;
}
// W8 110244
Value f4284(double i2_35551, double j_35552, double s0_35498, Value l_35510, Value P14_35493, Value N8_35542) { 
return listed({Value((f4282(i2_35551, s0_35498, l_35510, P14_35493) * 0.9)), Value((num(f4283(i2_35551, j_35552, l_35510, N8_35542)) * 1.5))});
}
// W8 110276
Value f4301(Value p_35633, Value z_35634, Value S03_35577) { 
return listed({Value((num(({ double t69139 = Jmod(num(S03_35577), 4000.0); add(Value(t69139), get(p_35633, NM(77), SITE(42844))); })) - num(S03_35577))), z_35634});
}
// function 112755
Value w4327(const Call& c) { Globals& G = *now_; (void)c;   const Value r_35764 = c.fn->held_()[0]; const double k_35767 = num(c.fn->held_()[1]);  Value e_35771 = c[0]; Value j_35772 = c[1]; 
return ({ const Value t69229[] = {e_35771, element(get(r_35764, NM(115), SITE(42892)), j_35772), Value(k_35767)}; call(G.mix3_223, undefined, t69229, uint32_t(3)); });
}
// function 112980
Value w4367(const Call& c) { (void)c;   const Value n3_36025 = c.fn->held_()[0]; const Value K_36003 = c.fn->held_()[1]; const double back5_36005 = num(c.fn->held_()[2]);  Value w_36026 = c[0]; 
return made(SHAPE(643), {Value(((num(({ Value t69557 = (truthy(n3_36025) ? element(get(element(get(K_36003, NM(531), SITE(43100)), 0.0), NM(436), SITE(43101)), 0.0) : Value(0.0)); add(t69557, element(w_36026, 0.0)); })) * 100.0) - back5_36005)), Value((num(element(w_36026, 1.0)) * 100.0))});
}
// uR 113308
Value f4421(Value x_36317, Value y_36318, Value r_36319, double tw_36116, double kE_36118, double S37_36106, double sideY_36115, double th2_36117, double TT_36108) { 
return listed({Value((((tw_36116 / 2.0) + (num(x_36317) * kE_36118)) / S37_36106)), Value((({ double t70641 = (((sideY_36115 + (num(r_36319) * th2_36117)) + th2_36117) - 2.0); (t70641 - (num(y_36318) * kE_36118)); }) / TT_36108))});
}
// us_ 113414
Value f4451(Value i_36473, Value ring6_36356) { 
return element(element(element(ring6_36356, i_36473), 0.0), 2.0);
}
// h4 132151
Value f4659(double e_37608, Value w_37589, Value side7_37606, Box* i_37602) { Globals& G = *now_; 
return ({ const Value t72609[] = {get(w_37589, NM(106), SITE(44616)), Value(((7900.0 + e_37608) + (less(side7_37606, Value(0.0), 1) ? 40.0 : 0.0))), i_37602->v}; call(G.hash_226, undefined, t72609, uint32_t(3)); });
}
// function 132152
Value w4660(const Call& c) { Globals& G = *now_; (void)c;   const double X_37603 = num(c.fn->held_()[0]);  Value q2_37609 = c[0]; 
return Value(({ double t72610 = std::fabs((num(get(q2_37609, NM(77), SITE(44617))) - X_37603)); (t72610 < (G.APART_323 + 8.0)); }));
}
// poly2 136575
Value f4686(Value kind3_37811, Value near13_37808, double s2_37807, Value far7_37809) { 
Value a2_37812 = ({ const Value t73047 = ({ const Value t73045 = near13_37808; ({ const Value t73046[] = {kind3_37811}; invoke(t73045, NM(187), SITE(44966), t73046, uint32_t(1)); }); }); ({ const Value t73048[] = {Value(function(w4687, "", 1, {Value(s2_37807)}, 2))}; invoke(t73047, NM(16), SITE(44967), t73048, uint32_t(1)); }); }); Value b_37813 = (truthy(far7_37809) ? ({ const Value t73051 = ({ const Value t73049 = far7_37809; ({ const Value t73050[] = {kind3_37811}; invoke(t73049, NM(187), SITE(44968), t73050, uint32_t(1)); }); }); ({ const Value t73052[] = {Value(function(w4688, "", 1, {Value(s2_37807)}, 2))}; invoke(t73051, NM(16), SITE(44969), t73052, uint32_t(1)); }); }) : listed({listed({Value(((-s2_37807) * 200.0)), Value(94.0)}), listed({Value(((-s2_37807) * 200.0)), Value((-120.0))})}));
return ({ const Value t73053[] = {add(({ const Value t73058 = ({ const Value t73056 = ({ Arr* t73054 = array(2); spread(t73054, a2_37812); spread(t73054, ({ const Value t73055 = b_37813; invoke(t73055, NM(201), SITE(44970), nullptr, uint32_t(0)); })); Value{t73054}; }); ({ const Value t73057[] = {Value(function(w4689, "", 2, {}, 2))}; invoke(t73056, NM(16), SITE(44971), t73057, uint32_t(1)); }); }); ({ const Value t73059[] = {TX(197)}; invoke(t73058, NM(17), SITE(44972), t73059, uint32_t(1)); }); }), TX(2503))}; construct(global(NM(369), SITE(44973)), t73053, uint32_t(1)); });
}
// function 145962
Value w4788(const Call& c) { (void)c;   const Value was_38472 = c.fn->held_()[0];  Value q3_38479 = c[0]; 
return Value(({ Value t74425 = get(q3_38479, NM(1506), SITE(45794)); !equal(t74425, ({ Value t74423; t74423 = ({ const Value t74424 = was_38472; if (t74424.none()) goto L74422; get(t74424, NM(1506), SITE(45795)); }); L74422: t74423; })); }));
}
// function 146594
Value w4796(const Call& c) { (void)c;   const Value x_38496 = c.fn->held_()[0];  Value l2_38512 = c[0]; 
return get(({ const Value t74487 = x_38496; ({ const Value t74488[] = {l2_38512}; invoke(t74487, NM(26), SITE(45836), t74488, uint32_t(1)); }); }), NM(27), SITE(45837));
}
// wonder 151495
Value f4853(Value s2_38803, Value c2_38804, Box* stamp3_38577, Box* ours3_38588, Value K_38564, Box* ch2_38584) { Globals& G = *now_; 
Value D9_38805 = ({ Value t75055 = G.DOOMED_93; element(t75055, get(c2_38804, NM(1929), SITE(46506))); }); bool dead2_38806 = (less(get(c2_38804, NM(1840), SITE(46507)), Value(0.0), 2) || less(get(c2_38804, NM(1847), SITE(46508)), Value(0.0), 2)); Value off3_38807 = (({ Value t75057 = get(c2_38804, NM(924), SITE(46509)); less(t75057, ({ const Value t75056[] = {s2_38803}; call(stamp3_38577->v, undefined, t75056, uint32_t(1)); }), 1); }) ? TX(2890) : (dead2_38806 ? TX(2891) : TX(2)));
return made(SHAPE(719), {TX(192), ({ const Value t75058[] = {get(c2_38804, NM(110), SITE(46510))}; call(ours3_38588->v, undefined, t75058, uint32_t(1)); }), get(c2_38804, NM(110), SITE(46511)), ({ const Value t75059 = K_38564; ({ const Value t75060[] = {c2_38804}; invoke(t75059, NM(1957), SITE(46512), t75060, uint32_t(1)); }); }), listed({TX(2892)}), (dead2_38806 ? glue({get(D9_38805, NM(1931), SITE(46513)), TX(2893)}) : (truthy(off3_38807) ? TX(2894) : get(D9_38805, NM(939), SITE(46514)))), (truthy(({ const bool t75063 = dead2_38806; t75063 ? Value(t75063) : off3_38807; })) ? null : ({ const Value t75061 = K_38564; ({ const Value t75062[] = {s2_38803, c2_38804}; invoke(t75061, NM(1968), SITE(46515), t75062, uint32_t(2)); }); })), (truthy(({ const bool t75064 = dead2_38806; t75064 ? Value(t75064) : off3_38807; })) ? null : get(c2_38804, NM(49), SITE(46516))), get(D9_38805, NM(1969), SITE(46517)), listed({listed({TX(2659), ((dead2_38806 && less(get(c2_38804, NM(1840), SITE(46518)), Value(0.0), 2)) ? TX(2895) : TX(2896))}), listed({TX(2677), (less(get(c2_38804, NM(1847), SITE(46519)), Value(0.0), 2) ? TX(2897) : TX(2898))}), listed({TX(2899), TX(203)})}), listed({made(SHAPE(705), {TX(2), listed({made(SHAPE(706), {TX(2900), listed({TX(2787), get(c2_38804, NM(49), SITE(46520))}), TX(2901), off3_38807}), ({ const Value t75065[] = {TX(2902), listed({TX(2733), get(c2_38804, NM(49), SITE(46521))}), made(SHAPE(720), {Value(200.0), Value(1.0), off3_38807})}; call(ch2_38584->v, undefined, t75065, uint32_t(3)); }), ({ const Value t75066[] = {TX(2903), listed({TX(2904), get(c2_38804, NM(49), SITE(46522))}), made(SHAPE(718), {TX(2905), off3_38807})}; call(ch2_38584->v, undefined, t75066, uint32_t(3)); })})}), made(SHAPE(708), {TX(2906), TX(2907), Value(array())})})});
}
Value w4853(const Call& c) { (void)c; Box* stamp3_38577 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* ours3_38588 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value K_38564 = c.fn->held_()[2]; Box* ch2_38584 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f4853(c[0], c[1], stamp3_38577, ours3_38588, K_38564, ch2_38584)); }
// standing 152646
Value w4968(const Call& c) { Globals& G = *now_; (void)c;   Box* ctx_38985 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* n3_38984 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value D9_38983 = c.fn->held_()[2];  Value s2_39123 = c[0]; Value o_39124 = c[1]; 
return ({ const Value t75817[] = {f4951(s2_39123, n3_38984, D9_38983), o_39124}; call(G.standing2_6762, undefined, t75817, uint32_t(2)); });
}
// function 152753
Value w4974(const Call& c) { (void)c;     Value d_39132 = c[0]; 
return ({ const Value t75884 = get(d_39132, NM(1318), SITE(47299)); truthy(t75884) ? t75884 : Value(0.3); });
}
// function 153280
Value w5024(const Call& c) { (void)c;     Value x_39336 = c[0]; 
return element(x_39336, 0.0);
}
// function 153472
Value w5045(const Call& c) { (void)c;   const Value s2_39385 = c.fn->held_()[0];  Value l_39397 = c[0]; 
return Value(({ Value t76771 = get(l_39397, NM(517), SITE(48021)); less(t76771, Value(Jmax(1200.0, num(get(s2_39385, NM(885), SITE(48022))))), 2); }));
}
// function 155323
Value w5144(const Call& c) { (void)c;     Value x_39785 = c[0]; 
return ({ const Value t78385 = regex(TX(3502), ""); ({ const Value t78386[] = {x_39785}; invoke(t78385, NM(210), SITE(49698), t78386, uint32_t(1)); }); });
}
// function 155609
Value w5184(const Call& c) { (void)c;     Value x_39910 = c[0]; 
return ({ const Value t78983 = ({ Value t78979; t78979 = ({ const Value t78980 = get(x_39910, NM(1888), SITE(50249)); if (t78980.none()) goto L78978; lengthOf(t78980, SITE(50250)); }); L78978: t78979; }); !truthy(t78983) ? t78983 : ({ const Value t78981 = regex(TX(3657), ""); ({ const Value t78982[] = {get(x_39910, NM(854), SITE(50251))}; invoke(t78981, NM(210), SITE(50252), t78982, uint32_t(1)); }); }); });
}
// function 158498
Value w5428(const Call& c) { Globals& G = *now_; (void)c;   const bool clu_40723 = truthy(c.fn->held_()[0]); const bool fresh4_40729 = truthy(c.fn->held_()[1]);  Value p2_40736 = c[0]; 
return (clu_40723 ? ({ const Value t80831[] = {p2_40736, made(SHAPE(851), {Value(fresh4_40729)})}; call(G.clutch_1518, undefined, t80831, uint32_t(2)); }) : ({ const Value t80832[] = {p2_40736}; call(G.gears_1555, undefined, t80832, uint32_t(1)); }));
}
// still9 158812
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
// function 158901
Value w5454(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p2_40875 = c[0]; 
(void)({ const Value t81200 = p2_40875; ({ const Value t81201[] = {Value(0.0), Value(0.0), Value(0.36), Value(0.46), ({ const Value t81202[] = {TX(4113)}; call(dim12_40819, undefined, t81202, uint32_t(1)); }), Value(1.0), Value(0.015)}; invoke(t81200, NM(126), SITE(51624), t81201, uint32_t(7)); }); });
(void)({ const Value t81203 = p2_40875; ({ const Value t81204[] = {Value(0.07), Value(0.22), Value(0.22), Value(0.14), ({ const Value t81205[] = {listed({Value(84.0), Value(96.0), Value(104.0)})}; call(dim12_40819, undefined, t81205, uint32_t(1)); })}; invoke(t81203, NM(126), SITE(51625), t81204, uint32_t(5)); }); });
(void)({ const Value t81206 = p2_40875; ({ const Value t81207[] = {TX(4114), Value(0.18), Value(0.1), Value(0.06), ({ const Value t81208[] = {TX(4115)}; call(dim12_40819, undefined, t81208, uint32_t(1)); })}; invoke(t81206, NM(122), SITE(51626), t81207, uint32_t(5)); }); });
return undefined;
}
// function 160054
Value w5548(const Call& c) { (void)c;     Value p2_41116 = c[0]; 
(void)({ const Value t82136 = p2_41116; ({ const Value t82137[] = {Value(0.0), Value(0.0), Value(0.16), Value(0.09), TX(4330)}; invoke(t82136, NM(126), SITE(52102), t82137, uint32_t(5)); }); });
(void)({ const Value t82138 = p2_41116; ({ const Value t82139[] = {TX(4331), Value(0.08), Value(0.055), Value(0.034), TX(4068)}; invoke(t82138, NM(122), SITE(52103), t82139, uint32_t(5)); }); });
(void)({ const Value t82140 = p2_41116; ({ const Value t82141[] = {TX(4332), Value(0.08), Value(0.03), Value(0.014), TX(4245)}; invoke(t82140, NM(122), SITE(52104), t82141, uint32_t(5)); }); });
(void)({ const Value t82142 = p2_41116; ({ const Value t82143[] = {TX(4333), Value(0.08), Value(0.01), Value(0.014), TX(4245)}; invoke(t82142, NM(122), SITE(52105), t82143, uint32_t(5)); }); });
return undefined;
}
// view 161111
Value w5649(const Call& c) { (void)c;   const Value P14_41421 = c.fn->held_()[0];  Value t_41429 = c[0]; 
return listed({add(get(P14_41421, NM(128), SITE(52484)), Value(0.3)), Value(1.15), Value(1.3)});
}
// x 161198
double f5681(Value t_41534, double hit2_41530) { 
return (less(t_41534, Value(hit2_41530), 0) ? ((-9.5) * Jpow((1.0 - (num(t_41534) / hit2_41530)), 1.5)) : 0.0);
}
// booth 161462
Value f5748(Value c2_41750, Value from3_41751, Value wild3_41752) { Globals& G = *now_; 
const Value t83403 = c2_41750; needObject(t83403); Value G16_41753 = get(t83403, NM(425), SITE(52909)); Value col_41754 = (truthy(wild3_41752) ? get(({ Value t83406 = G.WILD3_1260; element(t83406, ({ const Value t83404 = get(c2_41750, NM(1021), SITE(52910)); ({ const Value t83405[] = {Value(2.0)}; invoke(t83404, NM(211), SITE(52911), t83405, uint32_t(1)); }); })); }), NM(128), SITE(52912)) : get(({ const Value t83407[] = {get(G16_41753, NM(110), SITE(52913)), get(c2_41750, NM(1021), SITE(52914))}; call(G.paintOf2_1263, undefined, t83407, uint32_t(2)); }), NM(128), SITE(52915))); double A3_41755 = 1.52; double B12_41756 = 3.08; Value way3_41757 = f5736(G16_41753, 0.16, A3_41755, (A3_41755 + 0.06), (B12_41756 - 0.06)); Value look7_41758 = (truthy(wild3_41752) ? made(SHAPE(954), {TX(4471), Value(0.0), TX(4472), Value(0.95)}) : made(SHAPE(955), {TX(4473), Value(0.45), TX(4142)})); Value base10_41759 = ({ Obj* t83408 = object(4); copyInto(t83408, G.WHITE31_5139); copyInto(t83408, look7_41758); t83408->put(NM(664), Value(1.0)); t83408->put(NM(149), TX(4474)); Value{t83408}; }); double wx_41760 = (num(get(G16_41753, NM(534), SITE(52916))) - 0.8); double high4_41761 = Jmax(2.95, num(add(get(G16_41753, NM(428), SITE(52917)), Value(0.75)))); Value lx2_41762 = ({ Value t83409 = get(G16_41753, NM(532), SITE(52918)); add(t83409, Value((truthy(get(G16_41753, NM(1133), SITE(52919))) ? 0.75 : 0.62))); });
Value host4_41763 = made(SHAPE(956), {get(c2_41750, NM(909), SITE(52920)), Value((wx_41760 + 0.4)), Value((-1.0)), TX(941), Value(1.0), Value(1.0)});
Value scene3_41764 = Value(function(w5749, "scene3", 7, {G16_41753, Value(high4_41761), Value(wx_41760), host4_41763}, 2));
return made(SHAPE(942), {TX(4183), Value(4.9), listed({Value(0.16), Value((B12_41756 - 0.02))}), listed({Value(A3_41755), Value(B12_41756)}), Value(function(w5750, "view", 1, {G16_41753, Value(B12_41756)}, 2)), listed({listed({Value(0.5), get(c2_41750, NM(909), SITE(52921)), (truthy(wild3_41752) ? TX(2045) : TX(4475))})}), listed({listed({Value(0.0), TX(4475), Value(0.0), Value(0.5), Value(4.9)}), listed({Value(0.14), TX(766), Value(0.0), Value(0.5), Value((A3_41755 - 0.02))}), listed({Value((A3_41755 + 0.06)), TX(766), Value(0.0), Value(0.5), Value((B12_41756 - 0.06))}), listed({Value((B12_41756 + 0.15)), TX(3941)})}), Value(function(w5751, "at", 1, {Value(B12_41756), way3_41757, base10_41759, Value(A3_41755), from3_41751, scene3_41764, host4_41763, G16_41753, col_41754, lx2_41762}, 0))});
}
// rust 164197
Value f5879(Value p_42305, Value G16_42306, Value much2_42307) { Globals& G = *now_; 
Value q2_42308 = ({ const Value t84370[] = {({ const Value t84371[] = {get(G16_42306, NM(110), SITE(53452))}; call(G.bodyOf_89, undefined, t84371, uint32_t(1)); })}; call(G.archOf_1316, undefined, t84370, uint32_t(1)); }); Value cx_42309 = ({ Value t84376 = get(get(G16_42306, NM(533), SITE(53453)), NM(7), SITE(53454)); add(t84376, ({ const Value t84375 = ({ Value t84373; t84373 = ({ const Value t84374 = q2_42308; if (t84374.none()) goto L84372; get(t84374, NM(237), SITE(53455)); }); L84372: t84373; }); truthy(t84375) ? t84375 : Value(0.0); })); }); Value cy_42310 = ({ Value t84382 = ({ const Value t84377 = get(get(G16_42306, NM(533), SITE(53456)), NM(8), SITE(53457)); !t84377.none() ? t84377 : get(get(G16_42306, NM(533), SITE(53458)), NM(126), SITE(53459)); }); add(t84382, ({ const Value t84381 = ({ Value t84379; t84379 = ({ const Value t84380 = q2_42308; if (t84380.none()) goto L84378; get(t84380, NM(238), SITE(53460)); }); L84378: t84379; }); truthy(t84381) ? t84381 : Value(0.0); })); }); Value R3_42311 = ({ const Value t84386 = ({ Value t84384; t84384 = ({ const Value t84385 = q2_42308; if (t84385.none()) goto L84383; get(t84385, NM(126), SITE(53461)); }); L84383: t84384; }); truthy(t84386) ? t84386 : add(get(get(G16_42306, NM(533), SITE(53462)), NM(126), SITE(53463)), Value(0.05)); }); double n1_42312 = (2.0 + Jround((num(much2_42307) * 3.0))); Value x02_42313 = add(({ Value t84387 = get(get(G16_42306, NM(533), SITE(53464)), NM(7), SITE(53465)); add(t84387, get(get(G16_42306, NM(533), SITE(53466)), NM(126), SITE(53467))); }), Value(0.2)); double x12_42314 = (({ Value t84388 = get(get(G16_42306, NM(359), SITE(53468)), NM(7), SITE(53469)); (num(t84388) - num(get(get(G16_42306, NM(359), SITE(53470)), NM(126), SITE(53471)))); }) - 0.2); Value at14_42315 = (truthy(q2_42308) ? Value(function(w5880, "", 2, {cx_42309, cy_42310}, 2)) : Value(function(w5881, "", 2, {x02_42313, Value(x12_42314), G16_42306, R3_42311}, 2)));
{ Box* n3_42320 = box(Value(0.0));
for (bool t84389 = false;; t84389 = true) { if (t84389) { n3_42320 = box(n3_42320->v); (n3_42320->v = Value((num(n3_42320->v) + 1.0)));
 } if (!less(n3_42320->v, Value(n1_42312), 0)) break;
{
Value mid5_42321 = ({ Value t84390 = listed({Value(0.62), Value(2.42), Value(1.02), Value(2.02), Value(1.5)}); element(t84390, n3_42320->v); }); double half5_42322 = (0.09 + ({ double t84391 = (0.11 * num(much2_42307)); (t84391 * (1.0 - (0.13 * num(n3_42320->v)))); })); double deep4_42323 = ({ double t84392 = (0.022 + (0.034 * num(much2_42307))); (t84392 * (1.0 - (0.12 * num(n3_42320->v)))); }); double N8_42324 = 14.0;
(void)({ const Value t84393 = p_42305; ({ const Value t84394[] = {f5882(1.0, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4542), Value(0.0)}; invoke(t84393, NM(221), SITE(53472), t84394, uint32_t(3)); }); });
(void)({ const Value t84395 = p_42305; ({ const Value t84396[] = {f5882(0.66, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4543), Value(0.0)}; invoke(t84395, NM(221), SITE(53473), t84396, uint32_t(3)); }); });
(void)({ const Value t84397 = p_42305; ({ const Value t84398[] = {f5882(0.3, N8_42324, n3_42320, at14_42315, mid5_42321, half5_42322, R3_42311, deep4_42323), TX(4544), Value(0.0)}; invoke(t84397, NM(221), SITE(53474), t84398, uint32_t(3)); }); });
{ double m3_42332 = 0.0;
for (; (m3_42332 < 4.0); (m3_42332 = (m3_42332 + 1.0))) {
{
const Value t84402 = listOf(({ const Value t84400[] = {add(mid5_42321, Value((((m3_42332 - 1.5) * half5_42322) * 0.62))), add(R3_42311, Value((deep4_42323 * (1.25 + (0.5 * Jmod(num(({ double t84401 = (m3_42332 * 5.0); add(Value(t84401), n3_42320->v); })), 3.0))))))}; call(at14_42315, undefined, t84400, uint32_t(2)); })); Value x_42333 = element(t84402, 0.0); Value y_42334 = element(t84402, 1.0); double r_42335 = (0.005 + (0.0035 * Jmod(num(({ double t84403 = m3_42332; add(Value(t84403), n3_42320->v); })), 3.0)));
(void)({ const Value t84404 = p_42305; ({ const Value t84405[] = {x_42333, y_42334, Value(r_42335), TX(4545), Value(0.0)}; invoke(t84404, NM(112), SITE(53475), t84405, uint32_t(5)); }); });
(void)({ const Value t84406 = p_42305; ({ const Value t84407[] = {Value((num(x_42333) - (r_42335 * 0.25))), add(y_42334, Value((r_42335 * 0.3))), Value((r_42335 * 0.6)), TX(4546), Value(0.0)}; invoke(t84406, NM(112), SITE(53476), t84407, uint32_t(5)); }); });
}
} }
}
} }
return undefined;
}
// function 164510
Value w5923(const Call& c) { (void)c;   const Value n3_42491 = c.fn->held_()[0];  Value c2_42504 = c[0]; 
return Value(!truthy(({ const Value t84800 = get(n3_42491, NM(1391), SITE(53816)); ({ const Value t84801[] = {Value(function(w5924, "", 1, {c2_42504}, 2))}; invoke(t84800, NM(55), SITE(53817), t84801, uint32_t(1)); }); })));
}
// function 164672
Value w5965(const Call& c) { (void)c;     Value p2_42656 = c[0]; 
(void)({ const Value t84971 = p2_42656; ({ const Value t84972[] = {TX(4617), TX(4618)}; invoke(t84971, NM(217), SITE(53928), t84972, uint32_t(2)); }); });
(void)({ const Value t84973 = p2_42656; ({ const Value t84974[] = {listed({listed({Value((-0.09)), Value(0.07)}), listed({Value((-0.19)), Value(0.13)})}), TX(4618), Value(0.026)}; invoke(t84973, NM(183), SITE(53929), t84974, uint32_t(3)); }); });
(void)({ const Value t84975 = p2_42656; ({ const Value t84976[] = {Value(0.0), Value(0.17), Value(0.07), Value(0.2), Value(2.9), TX(210), Value(0.014)}; invoke(t84975, NM(175), SITE(53930), t84976, uint32_t(7)); }); });
return undefined;
}
// function 164723
Value w5968(const Call& c) { (void)c;   const Value c2_42666 = c.fn->held_()[0];  Value q2_42669 = c[0]; 
return Value(({ Value t85047 = get(q2_42669, NM(49), SITE(54018)); equal(t85047, ({ Value t85045; t85045 = ({ const Value t85046 = c2_42666; if (t85046.none()) goto L85044; get(t85046, NM(49), SITE(54019)); }); L85044: t85045; })); }));
}
// function 172569
Value w6013(const Call& c) { (void)c;   const Value l_42872 = c.fn->held_()[0];  Value q2_42874 = c[0]; 
return Value(equal(get(q2_42874, NM(49), SITE(54380)), l_42872));
}
// getElementById 11
Value w6105(const Call& c) { (void)c;      
return null;
}
// constructor 906
Value w6227(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_43583 = c[0]; 
(void)({ const Value t88375 = ({ const Value t88374[] = {el2_43583}; construct(G.Surface_48, t88374, uint32_t(1)); }); set(self, NM(77), t88375, SITE(57455)); t88375; });
(void)({ const double t88376 = 60.0; set(self, NM(13), Value(t88376), SITE(57456)); t88376; });
(void)({ const Value t88377 = construct(G.Calm_51, nullptr, uint32_t(0)); set(self, NM(760), t88377, SITE(57457)); t88377; });
return self;
}
// function 1962
Value w6328(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value p_44187 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1]; const Value clamp52_43700 = c.fn->held_()[2]; const Value N8_44192 = c.fn->held_()[3]; const Value hub2_44193 = c.fn->held_()[4];  Value f3_44194 = c[0]; Value i_44195 = c[1]; 
const Value t89900 = listOf(element(get(self, NM(1154), SITE(58419)), i_44195)); Value X_44196 = element(t89900, 0.0); Value y_44197 = element(t89900, 1.0);
(void)({ const Value t89901 = p_44187; ({ const Value t89902[] = {X_44196, add(y_44197, Value(4.0)), ({ const Value t89903[] = {Value(((-60.0) + (120.0 * num(({ const Value t89904[] = {f3_44194, Value((-0.02)), Value(1.02)}; call(clamp52_43700, undefined, t89904, uint32_t(3)); })))))}; call(clk2_43698, undefined, t89903, uint32_t(1)); }), TX(5178), Value(23.0), Value(2.6), N8_44192, Value(0.0), made(SHAPE(1124), {Value(1.0)})}; invoke(t89901, NM(552), SITE(58420), t89902, uint32_t(9)); }); });
(void)({ const Value t89905 = p_44187; ({ const Value t89906[] = {X_44196, add(y_44197, Value(4.0)), Value(5.4), hub2_44193}; invoke(t89905, NM(231), SITE(58421), t89906, uint32_t(4)); }); });
return undefined;
}
// live 3144
Value w6435(const Call& c) { (void)c; Value self = c.self;  const Value fuel2_43704 = c.fn->held_()[0]; const Value water5_43703 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value clamp52_43700 = c.fn->held_()[3]; const Value SANS3_43712 = c.fn->held_()[4]; const Value SOFT8_43716 = c.fn->held_()[5]; const Value U2_43709 = c.fn->held_()[6];  Value p_44969 = c[0]; Value S37_44970 = c[1]; Value D9_44971 = c[2]; Value v_44972 = c[3]; 
Value t_44973 = get(v_44972, NM(122), SITE(59452)); Value N8_44974 = TX(5745); Value hub2_44975 = TX(1710);
(void)({ const Value t91701 = listed({({ const Value t91699[] = {t_44973, D9_44971}; call(fuel2_43704, undefined, t91699, uint32_t(2)); }), ({ const Value t91700[] = {t_44973}; call(water5_43703, undefined, t91700, uint32_t(1)); })}); ({ const Value t91702[] = {Value(function(w6436, "", 2, {p_44969, clk2_43698, clamp52_43700, N8_44974, hub2_44975, self}, 2))}; invoke(t91701, NM(21), SITE(59453), t91702, uint32_t(1)); }); });
(void)({ const Value t91708 = listed({listed({TX(5473), ({ const Value t91703 = get(v_44972, NM(101), SITE(59454)); !truthy(t91703) ? t91703 : Value(!truthy(get(t_44973, NM(2322), SITE(59455)))); })}), listed({TX(5473), ({ const Value t91706 = ({ const Value t91704 = get(v_44972, NM(101), SITE(59456)); !truthy(t91704) ? t91704 : get(t_44973, NM(2322), SITE(59457)); }); !truthy(t91706) ? t91706 : Value(less(({ const Value t91705 = get(t_44973, NM(2481), SITE(59458)); truthy(t91705) ? t91705 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t91707 = get(v_44972, NM(101), SITE(59459)); !truthy(t91707) ? t91707 : Value(!!truthy(get(t_44973, NM(2522), SITE(59460)))); })}), listed({TX(5473), Value(!!truthy(get(t_44973, NM(552), SITE(59461))))})}); ({ const Value t91709[] = {Value(function(w6437, "", 2, {p_44969}, 2))}; invoke(t91708, NM(21), SITE(59462), t91709, uint32_t(1)); }); });
(void)f6257(p_44969, get(v_44972, NM(899), SITE(59463)), Value((-62.0)), Value(40.0), 11.0, 3.0, undefined, undefined, SOFT8_43716);
(void)({ const Value t91710 = p_44969; ({ const Value t91711[] = {get(v_44972, NM(35), SITE(59464)), Value(62.0), Value(42.0), Value(13.0), ({ const Value t91712 = v_44972; ({ const Value t91713[] = {TX(5741), TX(5484)}; invoke(t91712, NM(239), SITE(59465), t91713, uint32_t(2)); }); }), ({ Obj* t91714 = object(2); copyInto(t91714, SANS3_43712); t91714->put(NM(2461), Value(14.0)); Value{t91714}; })}; invoke(t91710, NM(2508), SITE(59466), t91711, uint32_t(6)); }); });
for (Walk t91715(listed({listed({Value((-62.0)), ({ const Value t91717[] = {Value(((-110.0) + (220.0 * num(f6262(v_44972, Value(240.0), clamp52_43700, U2_43709)))))}; call(clk2_43698, undefined, t91717, uint32_t(1)); })}), listed({Value(62.0), ({ const Value t91718 = p_44969; ({ const Value t91719[] = {S37_44970, get(v_44972, NM(0), SITE(59467))}; invoke(t91718, NM(1385), SITE(59468), t91719, uint32_t(2)); }); })})})); t91715.next();) { const Value t91716 = listOf(t91715.now()); Value X_44984 = element(t91716, 0.0); Value w_44985 = element(t91716, 1.0);
{
(void)({ const Value t91720 = p_44969; ({ const Value t91721[] = {X_44984, Value(14.0), w_44985, TX(5207), Value(52.0), Value(2.6), N8_44974, Value(0.0)}; invoke(t91720, NM(552), SITE(59469), t91721, uint32_t(8)); }); });
(void)({ const Value t91722 = p_44969; ({ const Value t91723[] = {X_44984, Value(14.0), Value(10.5), hub2_44975}; invoke(t91722, NM(231), SITE(59470), t91723, uint32_t(4)); }); });
(void)({ const Value t91724 = p_44969; ({ const Value t91725[] = {X_44984, Value(14.0), Value(10.5), Value(0.8), TX(5360)}; invoke(t91724, NM(47), SITE(59471), t91725, uint32_t(5)); }); });
}
}
return undefined;
}
// function 4085
Value w6474(const Call& c) { (void)c; const Value self = c.fn->held_()[6];  Box* s2_45216 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value px3_45217 = c.fn->held_()[1]; const Value py2_45218 = c.fn->held_()[2]; const Value h4_45219 = c.fn->held_()[3]; const Value on13_45220 = c.fn->held_()[4]; const Value o_45222 = c.fn->held_()[5];   
return ({ const Value t92176 = self; ({ const Value t92177[] = {s2_45216->v, px3_45217, py2_45218, h4_45219, on13_45220, null, o_45222}; invoke(t92176, NM(823), SITE(59756), t92177, uint32_t(7)); }); });
}
// weave 4495
Value w6533(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return undefined;
}
// back 4594
Value w6548(const Call& c) { Globals& G = *now_; (void)c;     Value p_45590 = c[0]; Value S37_45591 = c[1]; 
Value x_45592 = get(p_45590, NM(7), SITE(60211));
(void)({ const Value t92843 = p_45590; ({ const Value t92844[] = {Value((-33.0)), Value(40.0), Value(66.0), Value(62.0), Value(2.0), ({ const Value t92845 = p_45590; ({ const Value t92846[] = {Value((-33.0)), Value(0.0), Value(33.0), Value(0.0), TX(5168), TX(5810), TX(5160), TX(5244)}; invoke(t92845, NM(1062), SITE(60212), t92846, uint32_t(8)); }); })}; invoke(t92843, NM(82), SITE(60213), t92844, uint32_t(6)); }); });
(void)({ const Value t92847 = p_45590; ({ const Value t92848[] = {Value((-41.0)), Value(56.0), Value(82.0), Value(38.0), Value(4.0), ({ const Value t92849 = p_45590; ({ const Value t92850[] = {Value(0.0), Value(58.0), Value(0.0), Value(92.0), TX(1544), TX(5811), TX(5326)}; invoke(t92849, NM(1062), SITE(60214), t92850, uint32_t(7)); }); }), TX(5160)}; invoke(t92847, NM(82), SITE(60215), t92848, uint32_t(7)); }); });
(void)({ const Value t92851 = p_45590; ({ const Value t92852[] = {Value((-47.0)), Value(75.0), Value(5.5), Value(0.3)}; invoke(t92851, NM(2523), SITE(60216), t92852, uint32_t(4)); }); });
(void)({ const Value t92853 = p_45590; ({ const Value t92854[] = {Value(47.0), Value(75.0), Value(5.5), Value(1.2)}; invoke(t92853, NM(2523), SITE(60217), t92854, uint32_t(4)); }); });
(void)({ const Value t92855 = p_45590; ({ const Value t92856[] = {Value(0.0), Value((-20.0)), Value(80.0), ({ const Value t92857 = p_45590; ({ const Value t92858[] = {Value(0.0), Value((-20.0)), Value(80.0)}; invoke(t92857, NM(1047), SITE(60218), t92858, uint32_t(3)); }); })}; invoke(t92855, NM(231), SITE(60219), t92856, uint32_t(4)); }); });
(void)({ const Value t92859 = p_45590; ({ const Value t92860[] = {Value(0.0), Value((-20.0)), Value(79.4), Value(1.2), TX(1691)}; invoke(t92859, NM(47), SITE(60220), t92860, uint32_t(5)); }); });
(void)({ const Value t92861 = p_45590; ({ const Value t92862[] = {Value(0.0), Value((-20.0)), Value(71.0), TX(5431)}; invoke(t92861, NM(231), SITE(60221), t92862, uint32_t(4)); }); });
(void)({ const Value t92863 = p_45590; ({ const Value t92864[] = {Value(0.0), Value((-20.0)), Value(69.0), TX(5812)}; invoke(t92863, NM(231), SITE(60222), t92864, uint32_t(4)); }); });
(void)({ const Value t92865 = p_45590; ({ const Value t92866[] = {Value(0.0), Value((-20.0)), Value(65.0), Value(5.0), TX(5813), ({ const Value t92867 = p_45590; ({ const Value t92868[] = {S37_45591, Value(0.0)}; invoke(t92867, NM(1385), SITE(60223), t92868, uint32_t(2)); }); }), ({ const Value t92869 = p_45590; ({ const Value t92870[] = {S37_45591, get(S37_45591, NM(288), SITE(60224))}; invoke(t92869, NM(1385), SITE(60225), t92870, uint32_t(2)); }); })}; invoke(t92865, NM(47), SITE(60226), t92866, uint32_t(7)); }); });
(void)({ const Value t92871 = p_45590; ({ const Value t92872[] = {S37_45591, Value(62.0), made(SHAPE(1153), {Value(5.0), Value(5.0), listed({Value(11.0), Value(0.0), Value(7.0)}), listed({Value(3.6), Value(0.0), Value(1.8)}), listed({TX(1357), TX(1357), TX(5814)}), TX(5331)})}; invoke(t92871, NM(2509), SITE(60227), t92872, uint32_t(3)); }); });
(void)({ const Value t92873 = p_45590; ({ const Value t92874[] = {S37_45591, get(S37_45591, NM(1097), SITE(60228)), get(S37_45591, NM(288), SITE(60229)), Value(65.0), Value(5.0), TX(5331)}; invoke(t92873, NM(901), SITE(60230), t92874, uint32_t(6)); }); });
(void)({ const Value t92875 = p_45590; ({ const Value t92876[] = {S37_45591, Value(41.0), Value(16.5), TX(265), made(SHAPE(1112), {({ Obj* t92877 = object(3); copyInto(t92877, G.BOLD_132); t92877->put(NM(4), Value(0.56)); t92877->put(NM(122), Value(0.19)); Value{t92877}; }), TX(5815)})}; invoke(t92875, NM(2510), SITE(60231), t92876, uint32_t(5)); }); });
(void)({ const Value t92878 = p_45590; ({ const Value t92879[] = {add(TX(5421), get(S37_45591, NM(2511), SITE(60232))), Value(0.0), Value(29.0), Value(8.0), TX(5780), made(SHAPE(1154), {TX(5618), Value(700.0)})}; invoke(t92878, NM(596), SITE(60233), t92879, uint32_t(6)); }); });
(void)({ const Value t92880 = p_45590; ({ const Value t92881[] = {listed({Value(52.0), Value((-66.0)), Value(64.0), Value((-78.0)), Value(82.0), Value((-68.0)), Value(74.0), Value((-54.0))}), Value(3.0), ({ const Value t92882 = p_45590; ({ const Value t92883[] = {Value(68.0), Value((-66.0)), Value(12.0)}; invoke(t92882, NM(1699), SITE(60234), t92883, uint32_t(3)); }); }), TX(5160)}; invoke(t92880, NM(278), SITE(60235), t92881, uint32_t(4)); }); });
(void)({ const Value t92884 = p_45590; ({ const Value t92885[] = {Value((-35.0)), Value(60.5), Value(27.0), Value(29.0), Value(2.0), TX(5168), TX(1539)}; invoke(t92884, NM(269), SITE(60236), t92885, uint32_t(7)); }); });
(void)({ const Value t92886 = p_45590; ({ const Value t92887[] = {Value((-4.0)), Value(60.5), Value(39.0), Value(29.0), Value(2.0), TX(5168), TX(1539)}; invoke(t92886, NM(269), SITE(60237), t92887, uint32_t(7)); }); });
return undefined;
}
// function 4665
Value w6554(const Call& c) { (void)c;   const Value S37_45605 = c.fn->held_()[0];  Value i_45609 = c[0]; Value f3_45610 = c[1]; 
return (less(f3_45610, get(S37_45605, NM(1097), SITE(60291)), 3) ? TX(5842) : TX(1551));
}
// function 5711
Value w6630(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value p_46047 = c.fn->held_()[0];  Value i_46053 = c[0]; Value f3_46054 = c[1]; 
return ({ const Value t94564 = self; ({ const Value t94565[] = {p_46047, f3_46054, TX(6150)}; invoke(t94564, NM(450), SITE(61283), t94565, uint32_t(3)); }); });
}
// pos 6118
Value w6685(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_46257 = c[0]; Value r_46258 = c[1]; 
return listed({({ const Value t95144 = self; ({ const Value t95145[] = {({ const Value t95146[] = {Value((num(r_46258) / num(get(S37_46257, NM(288), SITE(61674)))))}; call(G.clamp2_98, undefined, t95146, uint32_t(1)); })}; invoke(t95144, NM(83), SITE(61675), t95145, uint32_t(1)); }); }), Value((-10.0)), Value(0.0), Value((-1.0))});
}
// function 6757
Value w6742(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value x_46563 = c.fn->held_()[0]; const Value at14_46569 = c.fn->held_()[1]; const double y_46567 = num(c.fn->held_()[2]); const double w_46565 = num(c.fn->held_()[3]);  const Value t96033 = listOf(c[0]); Value name_46570 = element(t96033, 0.0); Value v_46571 = element(t96033, 1.0); Value i_46572 = c[1]; 
if (less(v_46571, Value(99.5), 0)) {
(void)({ const Value t96034 = self; ({ const Value t96035[] = {x_46563, name_46570, element(at14_46569, i_46572), Value(y_46567), Value(w_46565), v_46571}; invoke(t96034, NM(543), SITE(62487), t96035, uint32_t(6)); }); });
}
return undefined;
}
// on 7008
Value w6782(const Call& c) { Globals& G = *now_; (void)c;     Value p_46738 = c[0]; Value v_46739 = c[1]; 
(void)({ const Value t96295 = p_46738; ({ const Value t96296[] = {TX(204), Value((-1.45)), Value(0.0), Value(1.5), (less(get(v_46739, NM(441), SITE(62730)), Value(0.1), 0) ? TX(6345) : TX(6346))}; invoke(t96295, NM(1503), SITE(62731), t96296, uint32_t(5)); }); });
(void)({ const Value t96297 = p_46738; ({ const Value t96298[] = {Value((-0.3)), Value((-0.42)), Value(2.3), Value(0.84), TX(6347)}; invoke(t96297, NM(214), SITE(62732), t96298, uint32_t(5)); }); });
(void)({ const Value t96299 = p_46738; ({ const Value t96300[] = {Value((-0.3)), Value((-0.42)), Value((2.3 * num(({ const Value t96301[] = {get(v_46739, NM(441), SITE(62733))}; call(G.clamp3_150, undefined, t96301, uint32_t(1)); })))), Value(0.84), (less(get(v_46739, NM(441), SITE(62734)), Value(0.1), 0) ? TX(6345) : TX(6346))}; invoke(t96299, NM(214), SITE(62735), t96300, uint32_t(5)); }); });
return undefined;
}
// tank 7440
Value w6827(const Call& c) { Globals& G = *now_; (void)c;     Value i_46898 = c[0]; Value C5_46899 = c[1]; 
Value c2_46900 = ({ const Value t96617 = ({ const Value t96616[] = {i_46898}; call(G.norm_183, undefined, t96616, uint32_t(1)); }); ({ const Value t96618[] = {Value(function(w6828, "", 1, {}, 2))}; invoke(t96617, NM(355), SITE(63024), t96618, uint32_t(1)); }); }); Value D9_46901 = ({ const Value t96619[] = {i_46898, C5_46899}; call(G.chief_194, undefined, t96619, uint32_t(2)); });
return (truthy(c2_46900) ? listed({Value(({ Value t96620 = get(c2_46900, NM(7), SITE(63025)); (num(t96620) - num((truthy(get(c2_46900, NM(82), SITE(63028))) ? Value((num(element(get(c2_46900, NM(82), SITE(63026)), 0.0)) / 2.0)) : get(c2_46900, NM(126), SITE(63027))))); })), ({ Value t96621 = get(c2_46900, NM(7), SITE(63029)); add(t96621, (truthy(get(c2_46900, NM(82), SITE(63032))) ? Value((num(element(get(c2_46900, NM(82), SITE(63030)), 0.0)) / 2.0)) : get(c2_46900, NM(126), SITE(63031)))); })}) : (truthy(({ const Value t96622 = G.TOLD_190; ({ const Value t96623[] = {i_46898}; invoke(t96622, NM(57), SITE(63035), t96623, uint32_t(1)); }); })) ? listed({Value((num(get(D9_46901, NM(7), SITE(63033))) - 4.0)), add(get(D9_46901, NM(7), SITE(63034)), Value(4.0))}) : null));
}
// push 8109
Value w6912(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_47302 = c[0]; 
(void)({ const Value t97669 = get(self, NM(611), SITE(64043)); ({ const Value t97670[] = {({ Obj* t97671 = object(3); t97671->put(NM(110), Value(({ const Value t97672 = self; const Value t97674 = get(t97672, NM(115), SITE(64044)); const double t97675 = (num(t97674) + 1.0); set(t97672, NM(115), Value(t97675), SITE(64045)); t97675; }))); t97671->put(NM(122), ({ const Value t97676 = global(NM(511), SITE(64046)); invoke(t97676, NM(939), SITE(64047), nullptr, uint32_t(0)); })); copyInto(t97671, o_47302); Value{t97671}; })}; invoke(t97669, NM(2), SITE(64048), t97670, uint32_t(1)); }); });
if (({ Value t97677 = lengthOf(get(self, NM(611), SITE(64049)), SITE(64050)); less(t97677, Value(G.MOST_199), 1); })) {
(void)({ const Value t97678 = get(self, NM(611), SITE(64051)); ({ const Value t97679[] = {Value(0.0), Value(({ Value t97680 = lengthOf(get(self, NM(611), SITE(64052)), SITE(64053)); (num(t97680) - G.MOST_199); }))}; invoke(t97678, NM(318), SITE(64054), t97679, uint32_t(2)); }); });
}
return undefined;
}
// soften 8669
Value w6986(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47539 = c[0]; Value css12_47540 = c[1]; Value poly2_47541 = c[2]; Value l_47542 = c[3]; Value soft9_47543 = c[4]; Value paint4_47544 = c[5]; Value name_47545 = c[6]; 
if (!truthy(({ const Value t98261 = G.POINTED_281; ({ const Value t98262[] = {name_47545}; invoke(t98261, NM(210), SITE(64532), t98262, uint32_t(1)); }); }))) {
{
for (Walk t98263((less(soft9_47543, Value(9.0), 1) ? G.MANY_280 : G.FEW2_279)); t98263.next();) { const Value t98264 = listOf(t98263.now()); Value e_47547 = element(t98264, 0.0); Value a2_47548 = element(t98264, 1.0);
{
(void)({ const Value t98265 = c2_47539; invoke(t98265, NM(159), SITE(64533), nullptr, uint32_t(0)); });
{ double i_47549 = 0.0;
for (; ({ double t98267 = i_47549; less(Value(t98267), lengthOf(l_47542, SITE(64534)), 0); }); (void)(i_47549 = (i_47549 + 5.0))) {
(void)({ const Value t98268[] = {c2_47539, element(l_47542, i_47549), element(l_47542, (i_47549 + 1.0)), element(l_47542, (i_47549 + 2.0)), element(l_47542, (i_47549 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t98269 = (num(e_47547) * num(soft9_47543)); (t98269 / ((num(element(l_47542, (i_47549 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_47541, undefined, t98268, uint32_t(6)); });
} }
(void)({ const Value t98271 = ({ const Value t98270[] = {paint4_47544, a2_47548}; call(css12_47540, undefined, t98270, uint32_t(2)); }); set(c2_47539, NM(25), t98271, SITE(64535)); t98271; });
(void)({ const Value t98272 = c2_47539; invoke(t98272, NM(161), SITE(64536), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_47546 = ({ const Value t98273[] = {Value((std::ceil((num(soft9_47543) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_222, undefined, t98273, uint32_t(3)); });
{ double k_47550 = 0.0;
for (; less(Value(k_47550), n3_47546, 0); (k_47550 = (k_47550 + 1.0))) {
{
double e_47551 = ({ double t98275 = (truthy(double(i32(k_47550) & i32(1.0))) ? 1.0 : (-1.0)); (t98275 * (0.5 - (((k_47550 + 0.5) / 2.0) / num(n3_47546)))); });
(void)({ const Value t98276 = c2_47539; invoke(t98276, NM(159), SITE(64537), nullptr, uint32_t(0)); });
{ double i_47552 = 0.0;
for (; ({ double t98278 = i_47552; less(Value(t98278), lengthOf(l_47542, SITE(64538)), 0); }); (void)(i_47552 = (i_47552 + 5.0))) {
(void)({ const Value t98279[] = {c2_47539, element(l_47542, i_47552), ({ Value t98280 = element(l_47542, (i_47552 + 1.0)); add(t98280, Value(((e_47551 * num(soft9_47543)) * 1.25))); }), element(l_47542, (i_47552 + 2.0)), element(l_47542, (i_47552 + 3.0))}; call(poly2_47541, undefined, t98279, uint32_t(5)); });
} }
(void)({ const Value t98283 = ({ const Value t98281[] = {paint4_47544, ({ const Value t98282[] = {Value((((1.15 - (2.0 * std::fabs(e_47551))) * 3.6) / num(n3_47546))), Value(0.08), Value(0.8)}; call(G.clamp4_222, undefined, t98282, uint32_t(3)); })}; call(css12_47540, undefined, t98281, uint32_t(2)); }); set(c2_47539, NM(25), t98283, SITE(64539)); t98283; });
(void)({ const Value t98284 = c2_47539; invoke(t98284, NM(161), SITE(64540), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// reset 8716
Value w6990(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98314 = null; set(self, NM(2376), t98314, SITE(64568)); t98314; });
return undefined;
}
// lookOf 9224
Value w7026(const Call& c) { Globals& G = *now_; (void)c;     Value w_47937 = c[0]; Value X_47938 = c[1]; 
Value M7_47939 = ({ const Value t99023 = w_47937; Value t99022 = get(t99023, NM(2654), SITE(65160)); if (!truthy(t99022)) { t99022 = construct(global(NM(396), SITE(65162)), nullptr, uint32_t(0)); set(t99023, NM(2654), t99022, SITE(65161)); } t99022; }); Value q2_47940 = ({ const Value t99024 = w_47937; ({ const Value t99025[] = {X_47938}; invoke(t99024, NM(87), SITE(65163), t99025, uint32_t(1)); }); }); Value key7_47941 = get(q2_47940, NM(98), SITE(65164));
Value e_47942 = ({ const Value t99026 = M7_47939; ({ const Value t99027[] = {key7_47941}; invoke(t99026, NM(176), SITE(65165), t99027, uint32_t(1)); }); });
if (!truthy(e_47942)) {
{
Value a2_47943 = get(({ const Value t99028 = w_47937; ({ const Value t99029[] = {Value((num(get(q2_47940, NM(98), SITE(65166))) - 5.0))}; invoke(t99028, NM(87), SITE(65167), t99029, uint32_t(1)); }); }), NM(90), SITE(65168)); Value b_47944 = get(({ const Value t99030 = w_47937; ({ const Value t99031[] = {add(get(q2_47940, NM(75), SITE(65169)), Value(5.0))}; invoke(t99030, NM(87), SITE(65170), t99031, uint32_t(1)); }); }), NM(90), SITE(65171));
(void)({ const Value t99032 = M7_47939; ({ const Value t99033[] = {key7_47941, (e_47942 = made(SHAPE(1224), {get(get(q2_47940, NM(90), SITE(65172)), NM(91), SITE(65173)), ({ Value t99034 = get(q2_47940, NM(98), SITE(65174)); add(t99034, Value((truthy(get(a2_47943, NM(91), SITE(65175))) ? 0.0 : G.OPEN_305))); }), Value(({ Value t99035 = get(q2_47940, NM(75), SITE(65176)); (num(t99035) - (truthy(get(b_47944, NM(91), SITE(65177))) ? 0.0 : G.OPEN_305)); })), get(q2_47940, NM(98), SITE(65178)), get(q2_47940, NM(75), SITE(65179)), Value((num(({ Value t99036 = get(q2_47940, NM(98), SITE(65180)); add(t99036, get(q2_47940, NM(75), SITE(65181))); })) / 2.0)), get(q2_47940, NM(90), SITE(65182)), get(get(q2_47940, NM(90), SITE(65183)), NM(1145), SITE(65184)), Value(!!truthy(get(a2_47943, NM(91), SITE(65185)))), Value(!!truthy(get(b_47944, NM(91), SITE(65186))))}))}; invoke(t99032, NM(179), SITE(65187), t99033, uint32_t(2)); }); });
if (less(get(M7_47939, NM(177), SITE(65188)), Value(60.0), 1)) {
(void)({ const Value t99037 = M7_47939; ({ const Value t99038[] = {get(({ const Value t99040 = ({ const Value t99039 = M7_47939; invoke(t99039, NM(442), SITE(65189), nullptr, uint32_t(0)); }); invoke(t99040, NM(494), SITE(65190), nullptr, uint32_t(0)); }), NM(495), SITE(65191))}; invoke(t99037, NM(496), SITE(65192), t99038, uint32_t(1)); }); });
}
}
}
return ((less(X_47938, get(e_47942, NM(95), SITE(65193)), 1) && less(X_47938, get(e_47942, NM(96), SITE(65194)), 0)) ? e_47942 : null);
}
// arc 10984
Value w7098(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value x_48207 = c[0]; Value y_48208 = c[1]; Value r_48209 = c[2]; Value a2_48210 = c[3]; Value b_48211 = c[4]; Value q2_48212 = c[5]; 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99404[] = {Value((num(x_48207) - num(r_48209))), Value((num(y_48208) - num(r_48209)))}; call(G.see_419, undefined, t99404, uint32_t(2)); });
(void)({ const Value t99405[] = {add(x_48207, r_48209), add(y_48208, r_48209)}; call(G.see_419, undefined, t99405, uint32_t(2)); });
(void)({ const Value t99406 = get(G.P2_406, NM(175), SITE(65429)); ({ const Value t99407[] = {self, x_48207, y_48208, r_48209, a2_48210, b_48211, q2_48212}; invoke(t99406, NM(226), SITE(65430), t99407, uint32_t(7)); }); });
return undefined;
}
// burg 11735
Value w7160(const Call& c) { Globals& G = *now_; (void)c;     Value K_48463 = c[0]; Value i_48464 = c[1]; Value T4_48465 = c[2]; 
const Value t99851 = T4_48465; needObject(t99851); Value r_48466 = get(t99851, NM(126), SITE(65813)); double m3_48467 = (Jmax(num(get(T4_48465, NM(235), SITE(65814))), 0.4) * 1.45); double flip4_48468 = (less(({ const Value t99852[] = {Value(1.0)}; call(r_48466, undefined, t99852, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); Value P14_48469 = ({ const Value t99853[] = {K_48463, get(T4_48465, NM(83), SITE(65815)), add(get(T4_48465, NM(8), SITE(65816)), Value(3.0)), Value(m3_48467), get(T4_48465, NM(48), SITE(65817)), Value(flip4_48468)}; call(G.pen_465, undefined, t99853, uint32_t(6)); }); Value stone2_48470 = listed({({ const Value t99854 = T4_48465; ({ const Value t99855[] = {listed({Value(178.0), Value(162.0), Value(136.0)})}; invoke(t99854, NM(240), SITE(65818), t99855, uint32_t(1)); }); }), ({ const Value t99856 = K_48463; ({ const Value t99857[] = {G.WARM5_462, Value((0.32 * num(({ const Value t99858 = get(K_48463, NM(171), SITE(65819)); ({ const Value t99859[] = {({ const Value t99860[] = {Value(8.0)}; call(r_48466, undefined, t99860, uint32_t(1)); })}; invoke(t99858, NM(264), SITE(65820), t99859, uint32_t(1)); }); }))))}; invoke(t99856, NM(233), SITE(65821), t99857, uint32_t(2)); }); })}); Value slate_48471 = (less(get(K_48463, NM(332), SITE(65824)), Value(0.4), 1) ? ({ const Value t99861 = T4_48465; ({ const Value t99862[] = {listed({Value(206.0), Value(213.0), Value(221.0)})}; invoke(t99861, NM(240), SITE(65822), t99862, uint32_t(1)); }); }) : ({ const Value t99863 = T4_48465; ({ const Value t99864[] = {listed({Value(82.0), Value(88.0), Value(100.0)})}; invoke(t99863, NM(240), SITE(65823), t99864, uint32_t(1)); }); }));
(void)({ const double t99865 = 0.8; set(get(K_48463, NM(128), SITE(65825)), NM(162), Value(t99865), SITE(65826)); t99865; });
(void)({ const Value t99866 = P14_48469; ({ const Value t99867[] = {listed({listed({Value((-46.0)), Value((-6.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value((-24.0)), Value(9.0)}), listed({Value(30.0), Value(10.0)}), listed({Value(36.0), Value(4.0)}), listed({Value(52.0), Value((-7.0))})}), get(T4_48465, NM(1288), SITE(65827))}; invoke(t99866, NM(245), SITE(65828), t99867, uint32_t(2)); }); });
(void)({ const Value t99868 = P14_48469; ({ const Value t99869[] = {listed({listed({Value((-26.0)), Value(4.0)}), listed({Value((-26.0)), Value(13.0)}), listed({Value((-12.0)), Value(13.0)}), listed({Value((-12.0)), Value(15.0)}), listed({Value(31.0), Value(15.0)}), listed({Value(31.0), Value(5.0)})}), stone2_48470}; invoke(t99868, NM(245), SITE(65829), t99869, uint32_t(2)); }); });
(void)({ const Value t99870 = P14_48469; ({ const Value t99871[] = {Value(6.0), Value(12.0), Value(20.0), Value(11.0), stone2_48470}; invoke(t99870, NM(82), SITE(65830), t99871, uint32_t(5)); }); });
(void)({ const Value t99872 = P14_48469; ({ const Value t99873[] = {listed({listed({Value(5.0), Value(23.0)}), listed({Value(9.0), Value(31.0)}), listed({Value(23.0), Value(31.0)}), listed({Value(27.0), Value(23.0)})}), slate_48471}; invoke(t99872, NM(245), SITE(65831), t99873, uint32_t(2)); }); });
(void)({ const Value t99874 = P14_48469; ({ const Value t99875[] = {Value((-22.0)), Value(11.0), Value(9.0), Value(9.0), stone2_48470}; invoke(t99874, NM(82), SITE(65832), t99875, uint32_t(5)); }); });
(void)({ const Value t99876 = P14_48469; ({ const Value t99877[] = {listed({listed({Value((-23.0)), Value(20.0)}), listed({Value((-17.5)), Value(27.0)}), listed({Value((-12.0)), Value(20.0)})}), slate_48471}; invoke(t99876, NM(245), SITE(65833), t99877, uint32_t(2)); }); });
(void)({ const Value t99878 = P14_48469; ({ const Value t99879[] = {Value((-8.0)), Value(12.0), Value(10.5), Value(21.0), stone2_48470}; invoke(t99878, NM(82), SITE(65834), t99879, uint32_t(5)); }); });
for (Walk t99880(listed({Value((-9.3)), Value(0.6)})); t99880.next();) { Value a2_48472 = t99880.now();
{
(void)({ const Value t99881 = P14_48469; ({ const Value t99882[] = {a2_48472, Value(29.0), Value(3.2), Value(6.5), stone2_48470}; invoke(t99881, NM(82), SITE(65835), t99882, uint32_t(5)); }); });
(void)({ const Value t99883 = P14_48469; ({ const Value t99884[] = {listed({listed({Value((num(a2_48472) - 0.4)), Value(35.5)}), listed({add(a2_48472, Value(1.6)), Value(42.5)}), listed({add(a2_48472, Value(3.6)), Value(35.5)})}), slate_48471}; invoke(t99883, NM(245), SITE(65836), t99884, uint32_t(2)); }); });
}
}
(void)({ const Value t99885 = P14_48469; ({ const Value t99886[] = {listed({listed({Value((-7.0)), Value(33.0)}), listed({Value((-2.8)), Value(46.0)}), listed({Value(1.4), Value(33.0)})}), slate_48471}; invoke(t99885, NM(245), SITE(65837), t99886, uint32_t(2)); }); });
(void)({ const Value t99887 = P14_48469; ({ const Value t99888[] = {Value(28.0), Value(5.0), Value(5.0), Value(14.0), stone2_48470}; invoke(t99887, NM(82), SITE(65838), t99888, uint32_t(5)); }); });
(void)({ const Value t99889 = P14_48469; ({ const Value t99890[] = {listed({listed({Value(27.4), Value(19.0)}), listed({Value(30.5), Value(27.0)}), listed({Value(33.6), Value(19.0)})}), slate_48471}; invoke(t99889, NM(245), SITE(65839), t99890, uint32_t(2)); }); });
(void)({ Value t99903 = get(K_48463, NM(128), SITE(65849)); ({ const Value t99902 = ({ const Value t99891 = K_48463; ({ const Value t99892[] = {({ const Value t99893 = K_48463; ({ const Value t99894[] = {({ const Value t99895 = K_48463; ({ const Value t99896[] = {({ const Value t99897 = get(K_48463, NM(171), SITE(65840)); ({ const Value t99898[] = {listed({Value(62.0), Value(66.0), Value(72.0)})}; invoke(t99897, NM(267), SITE(65841), t99898, uint32_t(1)); }); }), get(get(K_48463, NM(171), SITE(65842)), NM(78), SITE(65843)), Value(0.4)}; invoke(t99895, NM(234), SITE(65844), t99896, uint32_t(3)); }); }), G.WARM5_462, Value((0.8 * num(({ const Value t99899 = get(K_48463, NM(171), SITE(65845)); ({ const Value t99900[] = {({ const Value t99901[] = {Value(9.0)}; call(r_48466, undefined, t99901, uint32_t(1)); }), Value(0.0), Value((-4.0)), Value(1.0)}; invoke(t99899, NM(101), SITE(65846), t99900, uint32_t(4)); }); }))))}; invoke(t99893, NM(234), SITE(65847), t99894, uint32_t(3)); }); })}; invoke(t99891, NM(233), SITE(65848), t99892, uint32_t(1)); }); }); set(t99903, NM(25), t99902, SITE(65850)); t99902; }); });
for (Walk t99904(listed({listed({Value((-5.5)), Value(24.0)}), listed({Value((-1.5)), Value(24.0)}), listed({Value((-3.4)), Value(18.0)}), listed({Value(9.0), Value(18.0)}), listed({Value(13.0), Value(18.0)}), listed({Value(17.0), Value(18.0)}), listed({Value(21.0), Value(18.0)}), listed({Value((-18.5)), Value(15.0)})})); t99904.next();) { const Value t99905 = listOf(t99904.now()); Value a2_48473 = element(t99905, 0.0); Value b_48474 = element(t99905, 1.0);
(void)({ const Value t99906 = get(K_48463, NM(128), SITE(65851)); ({ const Value t99907[] = {({ const Value t99908 = P14_48469; ({ const Value t99909[] = {a2_48473}; invoke(t99908, NM(83), SITE(65852), t99909, uint32_t(1)); }); }), ({ const Value t99910 = P14_48469; ({ const Value t99911[] = {b_48474}; invoke(t99910, NM(241), SITE(65853), t99911, uint32_t(1)); }); }), Value(Jmax(0.9, (0.9 * m3_48467))), Value(Jmax(1.1, (1.5 * m3_48467)))}; invoke(t99906, NM(44), SITE(65854), t99907, uint32_t(4)); }); });
}
return undefined;
}
// regions 13150
Value w7284(const Call& c) { Globals& G = *now_; (void)c;     Value town2_49281 = c[0]; 
return made(SHAPE(1245), {made(SHAPE(1246), {TX(6497), Value(true), Value((G.LEVEL_510 + 4.6)), Value(2600.0), Value(1.6), listed({Value(340.0), Value(460.0)}), Value(1.4), Value(4.0), Value(55.0), Value(26.0), listed({Value(420.0), Value(2200.0)}), Value(0.34), Value(9.0), Value(3.0), listed({TX(27)}), Value(70.0), Value(18.0), TX(52), Value((G.LEVEL_510 + 4.3)), Value((-0.05)), Value(true), Value(false), made(SHAPE(1067), {Value(G.LEVEL_510)}), G.bank_514, Value(1.7), listed({Value(92.0), Value(98.0), Value(80.0)}), listed({listed({TX(6498), Value(3.0)}), listed({TX(6499), Value(2.0)}), listed({TX(6500), Value(1.6)}), listed({TX(6501), Value(1.4)}), listed({TX(1825), Value(1.0)})}), Value(array()), listed({listed({TX(6502), Value(242.0), Value(246.0)}), listed({TX(6503), Value(130.0), Value(165.0)}), listed({TX(6504), Value(79.0), Value(80.0)}), listed({TX(6505), Value(120.0), Value(150.0)}), listed({TX(6503), Value(140.0), Value(170.0)}), listed({TX(6502), Value(242.0), Value(246.0)}), listed({TX(6504), Value(79.0), Value(80.0)}), listed({TX(6506), Value(125.0), Value(155.0)})}), listed({Value(2100.0), Value(2500.0)}), Value(620.0), Value(700.0), listed({Value(62.0), Value(262.0)}), listed({Value(96.0), Value(102.0), Value(72.0)}), listed({listed({Value(104.0), Value(110.0), Value(74.0)})}), Value(0.0), listed({Value(118.0), Value(110.0), Value(98.0)}), listed({Value(0.01), Value(60.0)}), G.shape2_515, Value(0.0), Value(0.0), Value(0.0), Value(function(w7285, "species", 1, {}, 2)), listed({Value(128.0), Value(136.0), Value(80.0)}), listed({listed({TX(6507), Value(4.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(1811), Value(3.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(1814), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(620), Value(2.4), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(6508), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(1809), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6509), Value(1.4), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(2578), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6510), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6511), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6512), Value(2.0), Value(0.0), Value(0.0)})}), listed({listed({TX(1069), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533}), listed({TX(6513), Value(2.0), Value(0.0), Value(0.0), Value(false), G.day_532}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533}), listed({TX(6514), Value(1.0), Value(0.0), Value(0.0), Value(false), G.warm2_533})})}), ({ const Value t102029[] = {made(SHAPE(1247), {TX(6515), Value(true), Value(0.05), Value(620.0), Value(560.0), listed({Value(420.0), Value(640.0)}), Value(6.0), Value(1.8), Value(11.0), listed({listed({TX(116), Value(150.0), Value(154.0), Value(1.0)}), listed({TX(6516), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6476), Value(100.0), Value(106.0), Value(1.0)}), listed({TX(6517), Value(62.0), Value(64.0), Value(1.0)}), listed({TX(6475), Value(128.0), Value(136.0), Value(1.0)}), listed({TX(6516), Value(62.0), Value(64.0), Value(1.0)})}), listed({Value(98.0), Value(100.0), Value(86.0)}), Value(0.6), Value(0.3), listed({listed({TX(1793), Value(7.0), Value(53.0), Value(53.4)}), listed({TX(6508), Value(3.0), Value(0.0), Value(0.0)}), listed({TX(6511), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6510), Value(2.4), Value(0.0), Value(0.0)}), listed({TX(1809), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(6512), Value(4.0), Value(0.0), Value(0.0)}), listed({TX(2578), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6509), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6518), Value(2.0), Value(0.0), Value(0.0)}), listed({TX(6519), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(6513), Value(1.4), Value(0.0), Value(0.0)}), listed({TX(6520), Value(1.0), Value(0.0), Value(0.0)})}), listed({listed({TX(6514), Value(1.6), Value(0.0), Value(0.0)}), listed({TX(1069), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2124), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(2212), Value(1.0), Value(0.0), Value(0.0)}), listed({TX(705), Value(1.0), Value(0.0), Value(0.0)})})})}; call(town2_49281, undefined, t102029, uint32_t(1)); })});
}
// function 14551
Value w7375(const Call& c) { (void)c;   const Value K_49869 = c.fn->held_()[0]; const Value q2_49870 = c.fn->held_()[1]; const Value P14_49872 = c.fn->held_()[2]; const Value T4_49871 = c.fn->held_()[3];  Value k_49873 = c[0]; Value j_49874 = c[1]; 
return ({ const Value t103725 = K_49869; ({ const Value t103726[] = {made(SHAPE(434), {k_49873, Value((num(({ Value t103727 = get(q2_49870, NM(77), SITE(68436)); add(t103727, Value((num(j_49874) * 5.8))); })) - 12.0)), Value(1.0), Value(0.0), Value(4.2), element(P14_49872, Jmod(num(add(j_49874, Value(double(i32(num(get(q2_49870, NM(110), SITE(68437)))) & i32(7.0))))), 5.0)), Value(0.0), Value(1.0), Value(true)}), get(q2_49870, NM(108), SITE(68438)), get(T4_49871, NM(1435), SITE(68439))}; invoke(t103725, NM(1476), SITE(68440), t103726, uint32_t(3)); }); });
}
// function 15204
Value w7403(const Call& c) { (void)c;   const Value a2_50073 = c.fn->held_()[0]; const double d_50084 = num(c.fn->held_()[1]); const Value w_50074 = c.fn->held_()[2];  const Value t104497 = listOf(c[0]); Value b_50085 = element(t104497, 0.0); Value q2_50086 = element(t104497, 1.0); 
return listed({add(a2_50073, Value(((d_50084 * num(q2_50086)) * num(w_50074)))), b_50085});
}
// skirt 15236
Value w7409(const Call& c) { Globals& G = *now_; (void)c;     Value K_50120 = c[0]; Value P14_50121 = c[1]; Value w_50122 = c[2]; Value h4_50123 = c[3]; Value seed2_50124 = c[4]; 
Value wood4_50125 = listed({Value(54.0), Value(76.0), Value(52.0)}); Value l_50126 = listed({listed({Value((-num(w_50122))), Value((-8.0))})});
{ double e_50127 = 0.0;
for (; (e_50127 <= 22.0); (e_50127 = (e_50127 + 1.0))) {
{
double u_50128 = (e_50127 / 22.0); double a2_50129 = ({ double t104543 = (-num(w_50122)); (t104543 + ((2.0 * num(w_50122)) * u_50128)); }); double b_50130 = ({ double t104545 = (num(h4_50123) * Jpow(std::sin((M_PI * u_50128)), 0.6)); (t104545 * (0.8 + (0.4 * num(({ const Value t104544[] = {seed2_50124, Value(e_50127)}; call(G.hash_226, undefined, t104544, uint32_t(2)); }))))); });
(void)({ const Value t104546 = l_50126; ({ const Value t104547[] = {listed({Value(a2_50129), Value((b_50130 + (5.0 * double(i32(e_50127) & i32(1.0)))))}), listed({Value((a2_50129 + (num(w_50122) / 22.0))), Value(b_50130)})}; invoke(t104546, NM(2), SITE(69068), t104547, uint32_t(2)); }); });
}
} }
(void)({ const Value t104548 = l_50126; ({ const Value t104549[] = {listed({w_50122, Value((-8.0))})}; invoke(t104548, NM(2), SITE(69069), t104549, uint32_t(1)); }); });
(void)({ const Value t104550 = P14_50121; ({ const Value t104551[] = {l_50126, wood4_50125}; invoke(t104550, NM(245), SITE(69070), t104551, uint32_t(2)); }); });
{ double e_50131 = 0.0;
for (; (e_50131 < 9.0); (e_50131 = (e_50131 + 1.0))) {
(void)({ const Value t104553 = P14_50121; ({ const Value t104554[] = {Value(({ double t104558 = ({ double t104556 = ((-num(w_50122)) * 0.86); (t104556 + (({ double t104555 = (num(w_50122) * 1.72); (t104555 * e_50131); }) / 8.0)); }); (t104558 + (6.0 * num(({ const Value t104557[] = {seed2_50124, Value(e_50131), Value(3.0)}; call(G.hash_226, undefined, t104557, uint32_t(3)); })))); })), Value(({ double t104559 = (num(h4_50123) * 0.28); (t104559 * std::sin(((M_PI * (e_50131 + 0.5)) / 9.0))); })), Value((13.0 + (7.0 * num(({ const Value t104560[] = {seed2_50124, Value(e_50131), Value(4.0)}; call(G.hash_226, undefined, t104560, uint32_t(3)); }))))), TX(105), Value(e_50131)}; invoke(t104553, NM(261), SITE(69071), t104554, uint32_t(5)); }); });
} }
return undefined;
}
// heap 17829
Value w7604(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51367 = c[0]; Value a2_51368 = c[1]; Value b_51369 = c[2]; Value n3_51370 = c[3]; Value cols_51371 = c[4]; Value t107810 = c[5]; if (t107810.undef()) t107810 = Value(0.16); Value s2_51372 = t107810; 
{ double e_51373 = 0.0;
for (; less(Value(e_51373), n3_51370, 0); (e_51373 = (e_51373 + 1.0))) {
(void)({ const Value t107812 = P14_51367; ({ const Value t107813[] = {add(a2_51368, Value((num(({ const Value t107814[] = {Value(e_51373), n3_51370}; call(G.hash_226, undefined, t107814, uint32_t(2)); })) * num(b_51369)))), Value((0.35 + (0.35 * num(({ const Value t107815[] = {Value(e_51373), n3_51370, Value(2.0)}; call(G.hash_226, undefined, t107815, uint32_t(3)); }))))), s2_51372, element(cols_51371, ({ double t107816 = e_51373; Jmod(t107816, num(lengthOf(cols_51371, SITE(71046)))); })), Value(false)}; invoke(t107812, NM(231), SITE(71047), t107813, uint32_t(5)); }); });
} }
return undefined;
}
// carriage 18315
Value w7642(const Call& c) { Globals& G = *now_; (void)c;     Value K_51634 = c[0]; Value q2_51635 = c[1]; Value T4_51636 = c[2]; 
if (!truthy(({ const Value t108567[] = {K_51634}; call(G.out_642, undefined, t108567, uint32_t(1)); }))) {
return undefined;
}
Value g_51637 = ({ const Value t108568[] = {K_51634, Value(90.0), Value(1.7), Value((num(({ const Value t108569 = T4_51636; ({ const Value t108570[] = {Value(1.0)}; invoke(t108569, NM(126), SITE(71520), t108570, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t108568, uint32_t(4)); }); Value X_51638 = ({ Value t108571 = get(q2_51635, NM(77), SITE(71521)); add(t108571, get(g_51637, NM(7), SITE(71522))); }); Value d_51639 = get(g_51637, NM(114), SITE(71523)); const Value t108574 = listOf(({ const Value t108572 = T4_51636; ({ const Value t108573[] = {Value((num(X_51638) - (num(d_51639) * 3.8)))}; invoke(t108572, NM(53), SITE(71524), t108573, uint32_t(1)); }); })); Value x_51640 = element(t108574, 0.0); Value y_51641 = element(t108574, 1.0); Value P14_51642 = ({ Value t108576 = ({ Obj* t108575 = object(3); copyInto(t108575, T4_51636); t108575->put(NM(7), x_51640); t108575->put(NM(8), y_51641); Value{t108575}; }); f126(K_51634, t108576, made(SHAPE(183), {d_51639})); });
(void)({ const Value t108577 = K_51634; ({ const Value t108578[] = {TX(977), add(X_51638, Value((num(d_51639) * 0.4))), get(q2_51635, NM(108), SITE(71525)), made(SHAPE(399), {d_51639, Value(((num(get(g_51637, NM(80), SITE(71526))) * 1.8) + 1.0)), TX(6621), get(K_51634, NM(123), SITE(71527))})}; invoke(t108577, NM(946), SITE(71528), t108578, uint32_t(4)); }); });
(void)({ const Value t108579 = K_51634; ({ const Value t108580[] = {TX(977), X_51638, get(q2_51635, NM(108), SITE(71529)), made(SHAPE(399), {d_51639, Value((num(get(g_51637, NM(80), SITE(71530))) * 1.8)), TX(725), get(K_51634, NM(123), SITE(71531))})}; invoke(t108579, NM(946), SITE(71532), t108580, uint32_t(4)); }); });
for (Walk t108581(listed({listed({Value((-1.1)), Value(0.62)}), listed({Value(1.2), Value(0.5)})})); t108581.next();) { const Value t108582 = listOf(t108581.now()); Value a2_51644 = element(t108582, 0.0); Value r_51645 = element(t108582, 1.0);
{
(void)({ const Value t108583 = P14_51642; ({ const Value t108584[] = {a2_51644, r_51645, r_51645, null}; invoke(t108583, NM(231), SITE(71533), t108584, uint32_t(4)); }); });
(void)({ const Value t108585 = P14_51642; ({ const Value t108586[] = {({ const Value t108587 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t108588[] = {Value(function(w7643, "", 1, {g_51637, r_51645, a2_51644}, 2))}; invoke(t108587, NM(16), SITE(71534), t108588, uint32_t(1)); }); }), get(P14_51642, NM(239), SITE(71535)), Value(0.7)}; invoke(t108585, NM(246), SITE(71536), t108586, uint32_t(3)); }); });
}
}
(void)({ const Value t108589 = P14_51642; ({ const Value t108590[] = {listed({listed({Value((-2.0)), Value(1.8)}), listed({Value((-1.7)), Value(0.95)}), listed({Value(0.7), Value(0.9)}), listed({Value(1.0), Value(1.5)}), listed({Value(0.2), Value(1.3)}), listed({Value((-1.0)), Value(1.3)})}), listed({Value(54.0), Value(62.0), Value(66.0)})}; invoke(t108589, NM(245), SITE(71537), t108590, uint32_t(2)); }); });
(void)({ const Value t108591 = P14_51642; ({ const Value t108592[] = {listed({listed({listed({Value(1.0), Value(1.1)}), listed({Value(3.4), Value(1.2)})})}), get(P14_51642, NM(239), SITE(71538)), Value(1.1)}; invoke(t108591, NM(246), SITE(71539), t108592, uint32_t(3)); }); });
(void)({ const Value t108593 = P14_51642; ({ const Value t108594[] = {listed({listed({listed({Value(0.9), Value(1.4)}), listed({Value(1.6), Value(1.5)}), listed({Value(1.6), Value(1.1)})})}), get(P14_51642, NM(239), SITE(71540)), Value(1.0)}; invoke(t108593, NM(246), SITE(71541), t108594, uint32_t(3)); }); });

(void)f7644((-1.5), made(SHAPE(570), {listed({Value(176.0), Value(90.0), Value(96.0)})}), T4_51636, X_51638, d_51639, K_51634, P14_51642);
(void)f7644((-0.8), made(SHAPE(570), {listed({Value(110.0), Value(130.0), Value(160.0)})}), T4_51636, X_51638, d_51639, K_51634, P14_51642);
(void)f7644(1.0, made(SHAPE(1300), {listed({Value(50.0), Value(52.0), Value(60.0)}), Value(2.0)}), T4_51636, X_51638, d_51639, K_51634, P14_51642);
return undefined;
}
// ask 20963
Value w7754(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value slow5_52056 = c[0]; 
Value T4_52057 = get(self, NM(830), SITE(72220)); Value s2_52058 = get(T4_52057, NM(77), SITE(72221)); Value me_52059 = ({ const Value t109622 = T4_52057; ({ const Value t109623[] = {Value(({ Value t109624 = get(T4_52057, NM(924), SITE(72222)); Jmax(Jmax(0.0, num(t109624)), num(get(T4_52057, NM(1463), SITE(72223)))); }))}; invoke(t109622, NM(479), SITE(72224), t109623, uint32_t(1)); }); }); Value o_52060 = element(({ const Value t109627 = ({ const Value t109625 = get(T4_52057, NM(183), SITE(72225)); ({ const Value t109626[] = {Value(function(w7755, "", 1, {s2_52058, T4_52057, me_52059}, 2))}; invoke(t109625, NM(52), SITE(72226), t109626, uint32_t(1)); }); }); ({ const Value t109628[] = {Value(function(w7756, "", 2, {}, 2))}; invoke(t109627, NM(67), SITE(72227), t109628, uint32_t(1)); }); }), 0.0);
if (!truthy(o_52060)) {
return null;
}
(void)({ const Value t109630 = o_52060; Value t109629 = get(t109630, NM(2698), SITE(72228)); if (t109629.none()) { t109629 = ({ Value t109632 = row({1.0, 1.0, 1.0, 1.0, 1.0, 1.0, 2.0, 2.0, 3.0, 9.0}); element(t109632, std::floor((num(({ const Value t109631 = self; invoke(t109631, NM(1269), SITE(72230), nullptr, uint32_t(0)); })) * 10.0))); }); set(t109630, NM(2698), t109629, SITE(72229)); } t109629; });
if ((({ Value t109634 = get(T4_52057, NM(123), SITE(72231)); (num(t109634) - num(({ const Value t109633 = get(o_52060, NM(2699), SITE(72232)); !t109633.none() ? t109633 : Value((-9.0)); }))); }) < 0.7)) {
return o_52060;
}
(void)({ const Value t109635 = get(T4_52057, NM(123), SITE(72233)); set(o_52060, NM(2699), t109635, SITE(72234)); t109635; });
(void)({ const Value t109637 = add(({ const Value t109636 = get(o_52060, NM(1313), SITE(72235)); truthy(t109636) ? t109636 : Value(0.0); }), Value(1.0)); set(o_52060, NM(1313), t109637, SITE(72236)); t109637; });
if (({ Value t109638 = get(o_52060, NM(1313), SITE(72237)); less(t109638, get(o_52060, NM(2698), SITE(72238)), 0); })) {
return o_52060;
}
double n3_52061 = (6.0 + (4.0 * num(({ const Value t109639 = self; invoke(t109639, NM(1269), SITE(72239), nullptr, uint32_t(0)); }))));
(void)({ const Value t109640 = get(self, NM(1947), SITE(72240)); ({ const Value t109641[] = {made(SHAPE(1313), {o_52060, Value((truthy(slow5_52056) ? (0.9 + (1.4 * num(({ const Value t109642 = self; invoke(t109642, NM(1269), SITE(72241), nullptr, uint32_t(0)); })))) : (0.4 + (0.8 * num(({ const Value t109643 = self; invoke(t109643, NM(1269), SITE(72242), nullptr, uint32_t(0)); })))))), Value(function(w7757, "do", 1, {Value(n3_52061), T4_52057}, 2))})}; invoke(t109640, NM(2), SITE(72243), t109641, uint32_t(1)); }); });
return o_52060;
}
// function 21573
Value w7812(const Call& c) { (void)c;     Value q2_52295 = c[0]; 
return get(q2_52295, NM(49), SITE(72958));
}
// asphalt 22411
Value w7894(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52708 = c[0]; Value W8_52709 = c[1]; 
Value w_52710 = get(get(self, NM(830), SITE(74021)), NM(4), SITE(74022)); double X_52711 = (({ Value t111290 = get(o_52708, NM(114), SITE(74023)); (num(t111290) * num(get(o_52708, NM(167), SITE(74024)))); }) * Jmin(num(W8_52709), 4.0)); Value l_52712 = listed({({ const Value t111291 = w_52710; ({ const Value t111292[] = {get(o_52708, NM(77), SITE(74025))}; invoke(t111291, NM(116), SITE(74026), t111292, uint32_t(1)); }); }), ({ const Value t111293 = w_52710; ({ const Value t111294[] = {add(get(o_52708, NM(77), SITE(74027)), Value((X_52711 / 2.0)))}; invoke(t111293, NM(116), SITE(74028), t111294, uint32_t(1)); }); }), ({ const Value t111295 = w_52710; ({ const Value t111296[] = {add(get(o_52708, NM(77), SITE(74029)), Value(X_52711))}; invoke(t111295, NM(116), SITE(74030), t111296, uint32_t(1)); }); })});
double lo_52713 = 0.0; double hi_52714 = 99.0; bool rail3_52715 = false;
for (Walk t111297(l_52712); t111297.next();) { Value q3_52717 = t111297.now();
{
(void)(lo_52713 = ({ double t111299 = lo_52713; Jmax(t111299, num(({ const Value t111298[] = {q3_52717}; call(G.nearOf_239, undefined, t111298, uint32_t(1)); }))); }));
(void)(hi_52714 = ({ double t111301 = hi_52714; Jmin(t111301, num(({ const Value t111300[] = {q3_52717}; call(G.farOf_240, undefined, t111300, uint32_t(1)); }))); }));
if (less(get(q3_52717, NM(505), SITE(74031)), Value(0.02), 1)) {
(void)(rail3_52715 = true);
}
}
}
if (rail3_52715) {
for (Walk t111302(l_52712); t111302.next();) { Value q3_52718 = t111302.now();
if (less(get(o_52708, NM(114), SITE(74032)), Value(0.0), 1)) {
(void)(hi_52714 = ({ double t111305 = hi_52714; Jmin(t111305, (({ double t111304 = G.OURS_230; (t111304 + ({ double t111303 = G.LANE_229; (t111303 * (num(get(q3_52718, NM(115), SITE(74033))) - 1.0)); })); }) + 1.9)); }));
} else {
(void)(lo_52713 = ({ double t111307 = lo_52713; Jmax(t111307, (num(({ const Value t111306[] = {q3_52718}; call(G.base_236, undefined, t111306, uint32_t(1)); })) - 1.9)); }));
}
}
}
Value q2_52716 = element(l_52712, 0.0);
return made(SHAPE(1339), {Value(lo_52713), Value(hi_52714), Value(rail3_52715), q2_52716, Value((num(({ double t111311 = ({ double t111309 = G.OURS_230; (t111309 + ({ double t111308 = G.LANE_229; (t111308 * (num(get(q2_52716, NM(115), SITE(74034))) - 1.0)); })); }); add(Value(t111311), ({ const Value t111310[] = {q2_52716}; call(G.base_236, undefined, t111310, uint32_t(1)); })); })) / 2.0))});
}
// nerve 22897
Value w7945(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53001 = c[0]; 
return ({ const Value t111961 = o_53001; Value t111960 = get(t111961, NM(2772), SITE(74651)); if (t111960.none()) { t111960 = Value((0.04 + (0.34 * num(({ const Value t111962 = get(self, NM(830), SITE(74653)); invoke(t111962, NM(1269), SITE(74654), nullptr, uint32_t(0)); }))))); set(t111961, NM(2772), t111960, SITE(74652)); } t111960; });
}
// pace 23475
Value w7983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_53254 = c[0]; 
return (truthy(get(p_53254, NM(99), SITE(75625))) ? get(get(get(self, NM(830), SITE(75613)), NM(899), SITE(75614)), NM(99), SITE(75615)) : ({ const Value t112849 = ({ const Value t112848 = ({ const bool t112846 = !equal(get(p_53254, NM(412), SITE(75616)), TX(174)); !t112846 ? Value(t112846) : get(({ Value t112845 = get(get(get(self, NM(4), SITE(75617)), NM(78), SITE(75618)), NM(392), SITE(75619)); element(t112845, get(p_53254, NM(376), SITE(75620))); }), NM(480), SITE(75621)); }); truthy(t112848) ? t112848 : ({ Value t112847 = get(get(self, NM(830), SITE(75622)), NM(899), SITE(75623)); element(t112847, get(p_53254, NM(412), SITE(75624))); }); }); truthy(t112849) ? t112849 : Value(25.0); }));
}
// kind 26085
Value w8179(const Call& c) { Globals& G = *now_; (void)c;     Value b_53944 = c[0]; Value h4_53945 = c[1]; Value o_53946 = c[2]; 
return ({ Obj* t114930 = object(5); t114930->put(NM(6), element(G.BODY_889, b_53944)); copyInto(t114930, ({ Value t114931 = G.LEGS3_890; element(t114931, (truthy(get(element(G.HEAD_891, h4_53945), NM(766), SITE(77753))) ? TX(6689) : TX(6690))); })); copyInto(t114930, element(G.HEAD_891, h4_53945)); t114930->put(NM(397), Value(0.24)); copyInto(t114930, o_53946); Value{t114930}; });
}
// ready 27999
Value w8202(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54073 = c[0]; 
if (!truthy(get(q2_54073, NM(1215), SITE(77819)))) {
{
(void)({ const double t115098 = 1.0; set(q2_54073, NM(1215), Value(t115098), SITE(77820)); t115098; });
(void)({ const Value t115102 = ({ const Value t115099[] = {(truthy(get(q2_54073, NM(781), SITE(77823))) ? ({ const Value t115100[] = {get(q2_54073, NM(769), SITE(77821)), Value(1.0), Value(7.0), Value((-0.009)), Value(0.062)}; call(G.furry_931, undefined, t115100, uint32_t(5)); }) : ({ const Value t115101[] = {get(q2_54073, NM(769), SITE(77822)), Value(0.55)}; call(G.smooth_883, undefined, t115101, uint32_t(2)); }))}; call(G.P6_928, undefined, t115099, uint32_t(1)); }); set(q2_54073, NM(601), t115102, SITE(77824)); t115102; });
(void)({ const Value t115106 = ({ const Value t115103[] = {(truthy(get(q2_54073, NM(781), SITE(77827))) ? ({ const Value t115104[] = {get(q2_54073, NM(111), SITE(77825)), Value(1.0), Value(11.0), Value((-0.009)), Value(0.062)}; call(G.furry_931, undefined, t115104, uint32_t(5)); }) : ({ const Value t115105[] = {get(q2_54073, NM(111), SITE(77826)), Value(0.55)}; call(G.smooth_883, undefined, t115105, uint32_t(2)); }))}; call(G.P6_928, undefined, t115103, uint32_t(1)); }); set(q2_54073, NM(770), t115106, SITE(77828)); t115106; });
(void)({ const Value t115109 = ({ const Value t115107[] = {({ const Value t115108[] = {get(q2_54073, NM(2811), SITE(77829)), Value(0.55)}; call(G.smooth_883, undefined, t115108, uint32_t(2)); })}; call(G.P6_928, undefined, t115107, uint32_t(1)); }); set(q2_54073, NM(200), t115109, SITE(77830)); t115109; });
(void)({ const Value t115111 = ({ const Value t115110[] = {get(q2_54073, NM(644), SITE(77831))}; call(G.P6_928, undefined, t115110, uint32_t(1)); }); set(q2_54073, NM(283), t115111, SITE(77832)); t115111; });
(void)({ const Value t115114 = ({ const Value t115113 = get(q2_54073, NM(781), SITE(77833)); !truthy(t115113) ? t115113 : ({ const Value t115112[] = {G.RUFF_937}; call(G.P6_928, undefined, t115112, uint32_t(1)); }); }); set(q2_54073, NM(90), t115114, SITE(77834)); t115114; });
}
}
return q2_54073;
}
// paved 29081
Value w8232(const Call& c) { (void)c;     Value q2_54176 = c[0]; Value side7_54177 = c[1]; 
return (less(side7_54177, Value(0.0), 0) ? get(q2_54176, NM(337), SITE(77937)) : get(q2_54176, NM(1307), SITE(77938)));
}
// function 29512
Value w8299(const Call& c) { (void)c;   const Value q3_54443 = c.fn->held_()[0]; const double mid5_54436 = num(c.fn->held_()[1]); const Value T4_54442 = c.fn->held_()[2]; const double far7_54444 = num(c.fn->held_()[3]);  Value q5_54457 = c[0]; 
return listed({q5_54457, get(f8297(q5_54457, q3_54443, mid5_54436, T4_54442, far7_54444), NM(470), SITE(78358))});
}
// flat 30356
Value w8352(const Call& c) { (void)c;     Value h4_54588 = c[0]; Value th2_54589 = c[1]; Value t116357 = c[2]; if (t116357.undef()) t116357 = Value(17.0); Value w_54590 = t116357; 
return Value(function(w8353, "", 5, {w_54590, th2_54589}, 2));
}
// function 35969
Value w8535(const Call& c) { (void)c;   const Value S37_55201 = c.fn->held_()[0];  Value a2_55210 = c[0]; 
return ({ const Value t119437 = a2_55210; ({ const Value t119438[] = {({ const Value t119439 = S37_55201; ({ const Value t119440[] = {TX(790), TX(959), TX(816), TX(731)}; invoke(t119439, NM(919), SITE(81223), t119440, uint32_t(4)); }); }), Value(2.6)}; invoke(t119437, NM(922), SITE(81224), t119438, uint32_t(2)); }); });
}
// shop 37206
static Sleeper g8601(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value t120457 = c[0]; if (t120457.undef()) t120457 = Value(12.0); Value secs_55428 = t120457; Value t120458 = c[1]; if (t120458.undef()) t120458 = Value(object()); Value o_55429 = t120458; 
Value P14_55430 = get(get(self, NM(873), SITE(81996)), NM(929), SITE(81997));
if (({ Value t120459 = get(P14_55430, NM(861), SITE(81998)); equal(t120459, ({ 0.0; undefined; })); })) {
co_return undefined;
}
(void)(co_await Each{({ const Value t120460 = self; ({ const Value t120461[] = {get(P14_55430, NM(861), SITE(81999)), get(G.Z2_1170, NM(341), SITE(82000)), o_55429}; invoke(t120460, NM(918), SITE(82001), t120461, uint32_t(3)); }); })});
(void)({ const Value t120462 = get(self, NM(601), SITE(82002)); ({ const Value t120463[] = {TX(1136), Value((-20.0)), self}; invoke(t120462, NM(902), SITE(82003), t120463, uint32_t(3)); }); });
Value R3_55431 = get(get(self, NM(873), SITE(82004)), NM(419), SITE(82005));
if (truthy(R3_55431)) {
{
(void)(co_await Each{({ const Value t120464 = R3_55431; ({ const Value t120465[] = {self, secs_55428, o_55429}; invoke(t120464, NM(2822), SITE(82006), t120465, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t120466 = self; ({ const Value t120467[] = {get(P14_55430, NM(861), SITE(82007)), get(G.Z2_1170, NM(341), SITE(82008)), o_55429}; invoke(t120466, NM(918), SITE(82009), t120467, uint32_t(3)); }); })});
(void)({ const Value t120468 = get(self, NM(601), SITE(82010)); ({ const Value t120469[] = {TX(1136), Value((-22.0)), self}; invoke(t120468, NM(902), SITE(82011), t120469, uint32_t(3)); }); });
co_return undefined;
}
}
(void)({ const bool t120470 = true; set(self, NM(952), Value(t120470), SITE(82012)); t120470; });
(void)(co_await Each{({ const Value t120471 = get(self, NM(601), SITE(82013)); ({ const Value t120472[] = {secs_55428}; invoke(t120471, NM(856), SITE(82014), t120472, uint32_t(1)); }); })});
(void)({ const bool t120473 = false; set(self, NM(952), Value(t120473), SITE(82015)); t120473; });
(void)({ const Value t120474 = get(P14_55430, NM(861), SITE(82016)); set(self, NM(7), t120474, SITE(82017)); t120474; });
(void)({ const Value t120475 = get(G.Z2_1170, NM(341), SITE(82018)); set(self, NM(108), t120475, SITE(82019)); t120475; });
co_return undefined;
}
Value w8601(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8601(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// gasflask 38222
Value w8766(const Call& c) { Globals& G = *now_; (void)c;     Value K_55982 = c[0]; Value a2_55983 = c[1]; Value x_55984 = c[2]; Value y_55985 = c[3]; Value m3_55986 = c[4]; Value t_55987 = c[5]; Value line8_55988 = c[6]; 
Value P14_55989 = ({ const Value t122046[] = {K_55982, a2_55983, x_55984, y_55985, m3_55986, line8_55988}; call(G.pen2_1186, undefined, t122046, uint32_t(6)); });
(void)({ const Value t122047 = P14_55989; ({ const Value t122048[] = {listed({listed({Value((-0.13)), Value(0.0)}), listed({Value((-0.13)), Value(0.78)}), listed({Value((-0.07)), Value(0.9)}), listed({Value(0.07), Value(0.9)}), listed({Value(0.13), Value(0.78)}), listed({Value(0.13), Value(0.0)})}), ({ const Value t122049[] = {({ const Value t122050 = get(a2_55983, NM(149), SITE(83397)); truthy(t122050) ? t122050 : TX(6786); })}; call(t_55987, undefined, t122049, uint32_t(1)); })}; invoke(t122047, NM(278), SITE(83398), t122048, uint32_t(2)); }); });
(void)({ const Value t122051 = P14_55989; ({ const Value t122052[] = {Value((-0.05)), Value(0.9), Value(0.1), Value(0.1), ({ const Value t122053[] = {TX(6787)}; call(t_55987, undefined, t122053, uint32_t(1)); })}; invoke(t122051, NM(82), SITE(83399), t122052, uint32_t(5)); }); });
(void)({ const Value t122054 = P14_55989; ({ const Value t122055[] = {listed({listed({Value((-0.13)), Value(0.6)}), listed({Value(0.13), Value(0.6)})}), ({ const Value t122056[] = {TX(6788)}; call(t_55987, undefined, t122056, uint32_t(1)); }), Value(0.07)}; invoke(t122054, NM(48), SITE(83400), t122055, uint32_t(3)); }); });
return undefined;
}
// paraglider 38754
Value w8836(const Call& c) { Globals& G = *now_; (void)c;     Value c2_56507 = c[0]; Value x_56508 = c[1]; Value y_56509 = c[2]; Value m3_56510 = c[3]; Value d_56511 = c[4]; Value o_56512 = c[5]; 
double k_56513 = Jmax(num(m3_56510), 0.55); double R3_56514 = (5.0 * k_56513);
(void)({ const Value t122910 = ({ const Value t122907 = o_56512; ({ const Value t122908[] = {({ Value t122909 = G.HUES_1193; element(t122909, double(i32((num(get(o_56512, NM(990), SITE(83937))) * 5.0)) | i32(0.0))); })}; invoke(t122907, NM(173), SITE(83938), t122908, uint32_t(1)); }); }); set(c2_56507, NM(25), t122910, SITE(83939)); t122910; });
(void)({ const Value t122911 = get(o_56512, NM(239), SITE(83940)); set(c2_56507, NM(158), t122911, SITE(83941)); t122911; });
(void)({ const double t122912 = 0.6; set(c2_56507, NM(162), Value(t122912), SITE(83942)); t122912; });
(void)({ const Value t122913 = c2_56507; invoke(t122913, NM(159), SITE(83943), nullptr, uint32_t(0)); });
(void)({ const Value t122914 = c2_56507; ({ const Value t122915[] = {Value((num(x_56508) - R3_56514)), Value((num(y_56509) - (5.2 * k_56513)))}; invoke(t122914, NM(166), SITE(83944), t122915, uint32_t(2)); }); });
(void)({ const Value t122916 = c2_56507; ({ const Value t122917[] = {x_56508, Value((num(y_56509) - (10.4 * k_56513))), add(x_56508, Value(R3_56514)), Value((num(y_56509) - (5.2 * k_56513)))}; invoke(t122916, NM(212), SITE(83945), t122917, uint32_t(4)); }); });
(void)({ const Value t122918 = c2_56507; ({ const Value t122919[] = {x_56508, Value((num(y_56509) - (8.4 * k_56513))), Value((num(x_56508) - R3_56514)), Value((num(y_56509) - (5.2 * k_56513)))}; invoke(t122918, NM(212), SITE(83946), t122919, uint32_t(4)); }); });
(void)({ const Value t122920 = c2_56507; invoke(t122920, NM(161), SITE(83947), nullptr, uint32_t(0)); });
(void)({ const Value t122921 = c2_56507; invoke(t122921, NM(159), SITE(83948), nullptr, uint32_t(0)); });
for (Walk t122922(listed({Value((-0.9)), Value((-0.3)), Value(0.3), Value(0.9)})); t122922.next();) { Value e_56515 = t122922.now();
{
(void)({ const Value t122923 = c2_56507; ({ const Value t122924[] = {add(x_56508, Value((num(e_56515) * R3_56514))), Value((num(y_56509) - ((6.0 + (1.6 * (1.0 - std::fabs(num(e_56515))))) * k_56513)))}; invoke(t122923, NM(166), SITE(83949), t122924, uint32_t(2)); }); });
(void)({ const Value t122925 = c2_56507; ({ const Value t122926[] = {x_56508, y_56509}; invoke(t122925, NM(165), SITE(83950), t122926, uint32_t(2)); }); });
}
}
(void)({ const double t122927 = 0.5; set(c2_56507, NM(45), Value(t122927), SITE(83951)); t122927; });
(void)({ const Value t122928 = c2_56507; invoke(t122928, NM(163), SITE(83952), nullptr, uint32_t(0)); });
(void)({ const double t122929 = 1.0; set(c2_56507, NM(45), Value(t122929), SITE(83953)); t122929; });
(void)({ const Value t122930 = get(o_56512, NM(239), SITE(83954)); set(c2_56507, NM(25), t122930, SITE(83955)); t122930; });
(void)({ const Value t122931 = c2_56507; invoke(t122931, NM(159), SITE(83956), nullptr, uint32_t(0)); });
(void)({ const Value t122932 = c2_56507; ({ const Value t122933[] = {x_56508, Value((num(y_56509) - (0.3 * k_56513))), Value(Jmax(0.6, (0.17 * k_56513))), Value(0.0), Value(G.TAU20_1192)}; invoke(t122932, NM(175), SITE(83957), t122933, uint32_t(5)); }); });
(void)({ const Value t122934 = c2_56507; ({ const Value t122935[] = {Value((num(x_56508) - ((num(d_56511) * 0.1) * k_56513))), add(y_56509, Value((0.25 * k_56513))), Value(Jmax(0.7, (0.28 * k_56513))), Value(Jmax(1.0, (0.42 * k_56513))), Value(0.0), Value(0.0), Value(G.TAU20_1192)}; invoke(t122934, NM(160), SITE(83958), t122935, uint32_t(7)); }); });
(void)({ const Value t122936 = c2_56507; ({ const Value t122937[] = {x_56508, add(y_56509, Value((0.35 * k_56513))), Value(((num(d_56511) * 0.75) * k_56513)), Value(Jmax(0.6, (0.18 * k_56513)))}; invoke(t122936, NM(214), SITE(83959), t122937, uint32_t(4)); }); });
(void)({ const Value t122938 = c2_56507; invoke(t122938, NM(161), SITE(83960), nullptr, uint32_t(0)); });
return undefined;
}
// function 39349
Value w8849(const Call& c) { Globals& G = *now_; (void)c;     const Value t123343 = listOf(c[0]); Value w_56595 = element(t123343, 0.0); Value h4_56596 = element(t123343, 1.0); Value p_56597 = element(t123343, 2.0); Value col_56598 = element(t123343, 3.0); Value T4_56599 = element(t123343, 4.0); 
return listed({w_56595, h4_56596, ({ const Value t123344[] = {p_56597}; call(G.P9_1198, undefined, t123344, uint32_t(1)); }), col_56598, T4_56599});
}
// function 44648
Value w8965(const Call& c) { (void)c;   const Value c2_57123 = c.fn->held_()[0];  const Value t124348 = listOf(c[0]); Value x_57133 = element(t124348, 0.0); Value y_57134 = element(t124348, 1.0); Value i_57135 = c[1]; 
return (truthy(i_57135) ? ({ const Value t124349 = c2_57123; ({ const Value t124350[] = {x_57133, y_57134}; invoke(t124349, NM(165), SITE(84884), t124350, uint32_t(2)); }); }) : ({ const Value t124351 = c2_57123; ({ const Value t124352[] = {x_57133, y_57134}; invoke(t124351, NM(166), SITE(84885), t124352, uint32_t(2)); }); }));
}
// box 46158
Value w9042(const Call& c) { Globals& G = *now_; (void)c;      
return G.box4_1542;
}
// calm 47010
Value w9217(const Call& c) { Globals& G = *now_; (void)c;     Value a2_57891 = c[0]; Value y_57892 = c[1]; 
return ({ const Value t125759[] = {y_57892, Value(0.52), Value(0.74)}; call(G.ease_225, undefined, t125759, uint32_t(3)); });
}
// get 47950
Value w9279(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value key7_58399 = c[0]; Value kind3_58400 = c[1]; Value cw_58401 = c[2]; Value ch2_58402 = c[3]; Value seed2_58403 = c[4]; Value p_58404 = c[5]; Value seen2_58405 = c[6]; Value light4_58406 = c[7]; Value order3_58407 = c[8]; 
Value make6_58408 = Value(function(w9280, "make6", 2, {kind3_58400, cw_58401, ch2_58402, seed2_58403, p_58404, self}, 2));
Value q2_58409 = ({ const Value t126474 = ({ const Value t126471 = get(self, NM(440), SITE(85658)); ({ const Value t126472[] = {key7_58399}; invoke(t126471, NM(176), SITE(85659), t126472, uint32_t(1)); }); }); truthy(t126474) ? t126474 : ({ const Value t126473[] = {key7_58399, Value(0.0)}; call(make6_58408, undefined, t126473, uint32_t(2)); }); });
bool other2_58410 = ((((num(get(q2_58409, NM(619), SITE(85660))) / num(cw_58401)) < 0.6) || ((num(get(q2_58409, NM(619), SITE(85661))) / num(cw_58401)) > 2.2)) || !!truthy(({ const Value t126476 = get(q2_58409, NM(221), SITE(85662)); !truthy(t126476) ? t126476 : Value(({ Value t126475 = get(get(q2_58409, NM(221), SITE(85663)), NM(1139), SITE(85664)); !equal(t126475, get(p_58404, NM(1139), SITE(85665))); })); })));
if ((other2_58410 && !truthy(get(q2_58409, NM(675), SITE(85666))))) {
{
(void)({ const Value t126477 = self; ({ const Value t126478[] = {key7_58399, q2_58409}; invoke(t126477, NM(913), SITE(85667), t126478, uint32_t(2)); }); });
(void)(q2_58409 = ({ const Value t126479[] = {key7_58399, Value(0.0)}; call(make6_58408, undefined, t126479, uint32_t(2)); }));
}
} else {
if (other2_58410) {
{
Value e_58414 = get(q2_58409, NM(494), SITE(85668));
if (truthy(({ const Value t126483 = e_58414; !truthy(t126483) ? t126483 : ({ const bool t126482 = (!equal(get(e_58414, NM(619), SITE(85669)), cw_58401) && (((num(get(e_58414, NM(619), SITE(85670))) / num(cw_58401)) < 0.6) || ((num(get(e_58414, NM(619), SITE(85671))) / num(cw_58401)) > 2.2))); t126482 ? Value(t126482) : ({ const Value t126481 = get(e_58414, NM(221), SITE(85672)); !truthy(t126481) ? t126481 : Value(({ Value t126480 = get(get(e_58414, NM(221), SITE(85673)), NM(1139), SITE(85674)); !equal(t126480, get(p_58404, NM(1139), SITE(85675))); })); }); }); }))) {
{
(void)({ const Value t126484 = self; ({ const Value t126485[] = {get(e_58414, NM(193), SITE(85676)), e_58414}; invoke(t126484, NM(913), SITE(85677), t126485, uint32_t(2)); }); });
(void)({ const Value t126486 = null; set(q2_58409, NM(494), t126486, SITE(85678)); t126486; });
}
}
Value m3_58415 = ({ const Value t126488 = q2_58409; Value t126487 = get(t126488, NM(494), SITE(85679)); if (!truthy(t126487)) { t126487 = ({ const Value t126489[] = {add(TX(1752), key7_58399), get(q2_58409, NM(2646), SITE(85681))}; call(make6_58408, undefined, t126489, uint32_t(2)); }); set(t126488, NM(494), t126487, SITE(85680)); } t126487; });
if (truthy(({ const Value t126490 = self; ({ const Value t126491[] = {m3_58415, seen2_58405, light4_58406, Value(0.4)}; invoke(t126490, NM(517), SITE(85682), t126491, uint32_t(4)); }); }))) {
{
(void)({ const Value t126492 = get(self, NM(440), SITE(85683)); ({ const Value t126493[] = {get(m3_58415, NM(193), SITE(85684))}; invoke(t126492, NM(496), SITE(85685), t126493, uint32_t(1)); }); });
(void)({ const Value t126494 = key7_58399; set(m3_58415, NM(193), t126494, SITE(85686)); t126494; });
(void)({ const Value t126495 = get(self, NM(440), SITE(85687)); ({ const Value t126496[] = {key7_58399, m3_58415}; invoke(t126495, NM(179), SITE(85688), t126496, uint32_t(2)); }); });
(void)({ const Value t126497 = null; set(q2_58409, NM(494), t126497, SITE(85689)); t126497; });
if (truthy(get(q2_58409, NM(1205), SITE(85690)))) {
{
(void)({ const Value t126498 = self; ({ const Value t126499[] = {get(q2_58409, NM(1205), SITE(85691))}; invoke(t126498, NM(470), SITE(85692), t126499, uint32_t(1)); }); });
(void)({ const Value t126500 = null; set(q2_58409, NM(1205), t126500, SITE(85693)); t126500; });
}
}
(void)({ const Value t126501 = q2_58409; set(m3_58415, NM(1205), t126501, SITE(85694)); t126501; });
(void)(q2_58409 = m3_58415);
}
}
}
} else {
if (truthy(get(q2_58409, NM(494), SITE(85695)))) {
{
(void)({ const Value t126502 = self; ({ const Value t126503[] = {get(get(q2_58409, NM(494), SITE(85696)), NM(193), SITE(85697)), get(q2_58409, NM(494), SITE(85698))}; invoke(t126502, NM(913), SITE(85699), t126503, uint32_t(2)); }); });
(void)({ const Value t126504 = null; set(q2_58409, NM(494), t126504, SITE(85700)); t126504; });
}
}
}
}
return ({ const Value t126505 = self; ({ const Value t126506[] = {q2_58409, seen2_58405, light4_58406, order3_58407}; invoke(t126505, NM(517), SITE(85701), t126506, uint32_t(4)); }); });
}
// twisters 48953
Value w9322(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_58637 = c[0]; Value o_58638 = c[1]; 
Value q2_58639 = get(self, NM(2893), SITE(86653));
bool on13_58640 = less(get(o_58638, NM(1345), SITE(86654)), Value(0.4), 1); Value r_58641 = get(self, NM(1269), SITE(86655));
if (!truthy(q2_58639)) {
{
if (truthy(({ const Value t127450 = ({ const bool t127445 = !on13_58640; t127445 ? Value(t127445) : get(o_58638, NM(453), SITE(86656)); }); truthy(t127450) ? t127450 : Value((({ const Value t127446 = self; const Value t127448 = get(t127446, NM(2894), SITE(86657)); const double t127449 = (num(t127448) - num(dt_58637)); set(t127446, NM(2894), Value(t127449), SITE(86658)); t127449; }) > 0.0)); }))) {
return undefined;
}
bool near13_58645 = less(call(r_58641, undefined, nullptr, uint32_t(0)), Value(0.3), 0); double z_58646 = (near13_58645 ? ({ double t127451 = (210.0 + (160.0 * num(call(r_58641, undefined, nullptr, uint32_t(0))))); (t127451 + (3.0 * num(get(self, NM(167), SITE(86659))))); }) : ({ double t127452 = (480.0 + (700.0 * num(call(r_58641, undefined, nullptr, uint32_t(0))))); (t127452 + (5.0 * num(get(self, NM(167), SITE(86660))))); }));
(void)(q2_58639 = ({ const Value t127455 = made(SHAPE(1549), {Value(0.0), Value(z_58646), ({ Value t127454 = ({ Value t127453 = get(self, NM(77), SITE(86661)); add(t127453, Value(((0.14 + (0.16 * num(call(r_58641, undefined, nullptr, uint32_t(0))))) * z_58646))); }); add(t127454, Value((num(get(self, NM(167), SITE(86662))) * 1.5))); }), Value((near13_58645 ? (9.0 + (9.0 * num(call(r_58641, undefined, nullptr, uint32_t(0))))) : (14.0 + (34.0 * Jpow(num(call(r_58641, undefined, nullptr, uint32_t(0))), 2.0))))), Value((80.0 + (110.0 * num(call(r_58641, undefined, nullptr, uint32_t(0)))))), Value(0.0), Value((num(call(r_58641, undefined, nullptr, uint32_t(0))) * 1000.0)), Value((less(call(r_58641, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value((0.1 + (0.25 * num(call(r_58641, undefined, nullptr, uint32_t(0))))))}); set(self, NM(2893), t127455, SITE(86663)); t127455; }));
}
}
(void)({ const Value t127456 = q2_58639; const Value t127458 = get(t127456, NM(122), SITE(86664)); const Value t127459 = add(t127458, dt_58637); set(t127456, NM(122), t127459, SITE(86665)); t127459; });
double back5_58642 = ({ Value t127460 = get(self, NM(77), SITE(86666)); (num(t127460) - num(get(q2_58639, NM(83), SITE(86667)))); });
if ((((!on13_58640 || (back5_58642 > (num(get(q2_58639, NM(108), SITE(86668))) * 0.75))) || (back5_58642 < ((-num(get(q2_58639, NM(108), SITE(86669)))) * 1.6))) && (({ Value t127461 = get(q2_58639, NM(873), SITE(86670)); (num(t127461) - num(get(q2_58639, NM(122), SITE(86671)))); }) > 9.0))) {
(void)({ Value t127463 = q2_58639; ({ const Value t127462 = add(get(q2_58639, NM(122), SITE(86672)), Value(9.0)); set(t127463, NM(873), t127462, SITE(86673)); t127462; }); });
}
Value n3_58643 = ({ const Value t127464[] = {get(self, NM(106), SITE(86674)), Value(121.0), ({ double t127465 = (num(get(q2_58639, NM(122), SITE(86675))) / 14.0); add(Value(t127465), get(q2_58639, NM(106), SITE(86676))); })}; call(G.noise_227, undefined, t127464, uint32_t(3)); }); Value n22_58644 = ({ const Value t127466[] = {get(self, NM(106), SITE(86677)), Value(122.0), ({ double t127467 = (num(get(q2_58639, NM(122), SITE(86678))) / 9.0); add(Value(t127467), get(q2_58639, NM(106), SITE(86679))); })}; call(G.noise_227, undefined, t127466, uint32_t(3)); });
(void)({ const Value t127468 = q2_58639; const Value t127470 = get(t127468, NM(83), SITE(86680)); const Value t127471 = add(t127470, Value((num(({ double t127479 = ({ double t127473 = ({ double t127472 = (num(get(self, NM(167), SITE(86681))) * 0.85); (t127472 + (4.0 * num(get(q2_58639, NM(114), SITE(86682))))); }); (t127473 + (9.0 * num(n3_58643))); }); add(Value(t127479), ({ const Value t127474[] = {Value((({ double t127478 = ({ Value t127477 = ({ Value t127476 = get(self, NM(77), SITE(86683)); add(t127476, Value(({ Value t127475 = get(q2_58639, NM(108), SITE(86684)); (num(t127475) * (0.1 + (0.2 * num(n22_58644)))); }))); }); (num(t127477) - num(get(q2_58639, NM(83), SITE(86685)))); }); (t127478 / num(get(q2_58639, NM(108), SITE(86686)))); }) * 14.0)), Value(((-7.0) - (0.3 * num(get(self, NM(167), SITE(86687)))))), Value((7.0 + (0.3 * num(get(self, NM(167), SITE(86688))))))}; call(G.clamp4_222, undefined, t127474, uint32_t(3)); })); })) * num(dt_58637)))); set(t127468, NM(83), t127471, SITE(86689)); t127471; });
(void)({ Value t127483 = q2_58639; ({ const Value t127482 = ({ const Value t127480[] = {({ Value t127481 = get(q2_58639, NM(108), SITE(86690)); add(t127481, Value(((7.0 * num(n22_58644)) * num(dt_58637)))); }), Value(170.0), Value(1500.0)}; call(G.clamp4_222, undefined, t127480, uint32_t(3)); }); set(t127483, NM(108), t127482, SITE(86691)); t127482; }); });
(void)({ Value t127488 = q2_58639; ({ const double t127487 = ({ Value t127486 = ({ const Value t127484[] = {get(q2_58639, NM(122), SITE(86692)), Value(1.0), Value(11.0)}; call(G.ease_225, undefined, t127484, uint32_t(3)); }); (num(t127486) * (1.0 - num(({ const Value t127485[] = {get(q2_58639, NM(122), SITE(86693)), Value((num(get(q2_58639, NM(873), SITE(86694))) - 9.0)), get(q2_58639, NM(873), SITE(86695))}; call(G.ease_225, undefined, t127485, uint32_t(3)); })))); }); set(t127488, NM(853), Value(t127487), SITE(86696)); t127487; }); });
(void)({ Value t127491 = q2_58639; ({ const Value t127490 = ({ const Value t127489[] = {get(q2_58639, NM(122), SITE(86697)), Value((num(get(q2_58639, NM(873), SITE(86698))) - 26.0)), Value((num(get(q2_58639, NM(873), SITE(86699))) - 4.0))}; call(G.ease_225, undefined, t127489, uint32_t(3)); }); set(t127491, NM(344), t127490, SITE(86700)); t127490; }); });
(void)({ Value t127500 = q2_58639; ({ const Value t127499 = ({ Value t127498 = ({ const Value t127492 = get(q2_58639, NM(1799), SITE(86701)); truthy(t127492) ? t127492 : Value(0.0); }); add(t127498, Value(({ double t127497 = ({ double t127496 = ({ double t127494 = (num(n3_58643) * 0.9); (t127494 + ({ double t127493 = (0.5 * num(get(q2_58639, NM(114), SITE(86702)))); (t127493 * num(get(q2_58639, NM(639), SITE(86703)))); })); }); (t127496 - num(({ const Value t127495 = get(q2_58639, NM(1799), SITE(86704)); truthy(t127495) ? t127495 : Value(0.0); }))); }); (t127497 * (1.0 - std::exp(((-num(dt_58637)) / 3.0)))); }))); }); set(t127500, NM(1799), t127499, SITE(86705)); t127499; }); });
if (({ Value t127501 = get(q2_58639, NM(122), SITE(86706)); less(t127501, get(q2_58639, NM(873), SITE(86707)), 1); })) {
{
(void)({ const Value t127502 = null; set(self, NM(2893), t127502, SITE(86708)); t127502; });
(void)({ const double t127503 = (9.0 + (26.0 * num(call(r_58641, undefined, nullptr, uint32_t(0))))); set(self, NM(2894), Value(t127503), SITE(86709)); t127503; });
}
}
return undefined;
}
// when 49166
Value w9343(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58718 = c[0]; 
return ({ const Value t127707[] = {get(q2_58718, NM(121), SITE(86894)), Value(0.7), Value(0.95)}; call(G.ease_225, undefined, t127707, uint32_t(3)); });
}
// function 49651
Value w9383(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value st4_58903 = c.fn->held_()[0]; const Value h4_58902 = c.fn->held_()[1]; const Value X_58933 = c.fn->held_()[2]; const Value c2_58895 = c.fn->held_()[3]; const double side7_58913 = num(c.fn->held_()[4]); const Value P14_58900 = c.fn->held_()[5];   
Value f3_58934 = ({ const Value t128458[] = {st4_58903, Value((0.24 + (0.08 * num(({ const Value t128459[] = {add(Value(30.0), X_58933)}; call(h4_58902, undefined, t128459, uint32_t(1)); }))))), Value((0.36 + (0.08 * num(({ const Value t128460[] = {add(Value(30.0), X_58933)}; call(h4_58902, undefined, t128460, uint32_t(1)); })))))}; call(G.ease_225, undefined, t128458, uint32_t(3)); });
(void)({ const Value t128461 = c2_58895; ({ const Value t128462[] = {Value(((side7_58913 * num(f3_58934)) * 1.5))}; invoke(t128461, NM(556), SITE(87463), t128462, uint32_t(1)); }); });
(void)({ const Value t128463 = c2_58895; ({ const Value t128464[] = {Value(0.0), Value((num(f3_58934) * 0.2))}; invoke(t128463, NM(180), SITE(87464), t128464, uint32_t(2)); }); });
(void)({ const Value t128465 = c2_58895; ({ const Value t128466[] = {Value((less(X_58933, Value(6.0), 1) ? (-1.0) : 1.0)), Value(1.0)}; invoke(t128465, NM(155), SITE(87465), t128466, uint32_t(2)); }); });
(void)({ const Value t128467 = self; ({ const Value t128468[] = {c2_58895, ({ const Value t128469[] = {listed({Value(230.0), Value(230.0), Value(224.0)})}; call(P14_58900, undefined, t128469, uint32_t(1)); }), Value(0.0)}; invoke(t128467, NM(538), SITE(87466), t128468, uint32_t(3)); }); });
return undefined;
}
// tube 51132
Value w9499(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_60062 = c[0]; Value s2_60063 = c[1]; Value w_60064 = c[2]; 
(void)({ const Value t130742 = self; ({ const Value t130743[] = {q2_60062, G.INK3_1492, add(w_60064, Value((1.6 / num(get(self, NM(135), SITE(89375))))))}; invoke(t130742, NM(183), SITE(89376), t130743, uint32_t(3)); }); });
(void)({ const Value t130744 = self; ({ const Value t130745[] = {q2_60062, s2_60063, w_60064}; invoke(t130744, NM(183), SITE(89377), t130745, uint32_t(3)); }); });
return undefined;
}
// boxjack 51500
Value w9536(const Call& c) { Globals& G = *now_; (void)c;     Value p_60229 = c[0]; Value t131092 = c[1]; if (t131092.undef()) t131092 = Value(0.95); Value h4_60230 = t131092; 
(void)({ const Value t131093 = p_60229; ({ const Value t131094[] = {Value(0.0), Value(0.36), Value(0.4)}; invoke(t131093, NM(315), SITE(89583), t131094, uint32_t(3)); }); });
for (Walk t131095(listed({Value((-1.0)), Value(1.0)})); t131095.next();) { Value d_60231 = t131095.now();
{
(void)({ const Value t131096 = p_60229; ({ const Value t131097[] = {listed({listed({Value(0.0), Value(0.12)}), listed({Value((num(d_60231) * 0.3)), Value(0.07)})}), TX(6976), Value(0.045)}; invoke(t131096, NM(255), SITE(89584), t131097, uint32_t(3)); }); });
(void)({ const Value t131098 = p_60229; ({ const Value t131099[] = {Value((num(d_60231) * 0.3)), Value(0.035), Value(0.035), TX(210)}; invoke(t131098, NM(112), SITE(89585), t131099, uint32_t(4)); }); });
}
}
(void)({ const Value t131100 = p_60229; ({ const Value t131101[] = {Value((-0.055)), Value(0.08), Value(0.11), Value(0.72), TX(6976), Value(1.0), Value(0.01)}; invoke(t131100, NM(126), SITE(89586), t131101, uint32_t(7)); }); });
(void)({ const Value t131102 = p_60229; ({ const Value t131103[] = {Value((-0.035)), Value(0.8), Value(0.07), Value(Jmax(0.02, (num(h4_60230) - 0.86))), TX(6982)}; invoke(t131102, NM(126), SITE(89587), t131103, uint32_t(5)); }); });
(void)({ const Value t131104 = p_60229; ({ const Value t131105[] = {Value((-0.19)), Value((num(h4_60230) - 0.06)), Value(0.38), Value(0.045), TX(1636), Value(1.0), Value(0.01)}; invoke(t131104, NM(126), SITE(89588), t131105, uint32_t(7)); }); });
(void)({ const Value t131106 = p_60229; ({ const Value t131107[] = {listed({listed({Value((-0.18)), Value((num(h4_60230) - 0.02))}), listed({Value((-0.2)), add(h4_60230, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131106, NM(183), SITE(89589), t131107, uint32_t(3)); }); });
(void)({ const Value t131108 = p_60229; ({ const Value t131109[] = {listed({listed({Value(0.18), Value((num(h4_60230) - 0.02))}), listed({Value(0.2), add(h4_60230, Value(0.03))})}), TX(1636), Value(0.02)}; invoke(t131108, NM(183), SITE(89590), t131109, uint32_t(3)); }); });
(void)({ const Value t131110 = p_60229; ({ const Value t131111[] = {listed({listed({Value(0.06), Value(0.2)}), listed({Value(0.3), Value(0.32)})}), G.STEEL3_1497, Value(0.018)}; invoke(t131110, NM(255), SITE(89591), t131111, uint32_t(3)); }); });
return undefined;
}
// compressor 51513
Value w9537(const Call& c) { (void)c;     Value p_60232 = c[0]; Value t131112 = c[1]; if (t131112.undef()) t131112 = Value(object()); Value s2_60233 = t131112; 
double j_60234 = (truthy(get(s2_60233, NM(101), SITE(89593))) ? (std::sin((num(get(s2_60233, NM(122), SITE(89592))) * 118.0)) * 0.004) : 0.0);
(void)({ const Value t131113 = p_60232; ({ const Value t131114[] = {Value(0.5), Value(0.55), Value(0.5)}; invoke(t131113, NM(315), SITE(89594), t131114, uint32_t(3)); }); });
(void)({ const Value t131115 = p_60232; ({ const Value t131116[] = {Value(0.86), Value(0.09), Value(0.085), TX(210)}; invoke(t131115, NM(112), SITE(89595), t131116, uint32_t(4)); }); });
(void)({ const Value t131117 = p_60232; ({ const Value t131118[] = {Value(0.1), Value(0.0), Value(0.05), Value(0.13), TX(5572)}; invoke(t131117, NM(126), SITE(89596), t131118, uint32_t(5)); }); });
(void)({ const Value t131119 = p_60232; ({ const Value t131120[] = {Value(0.0), Value(j_60234), Value(function(w9538, "", 1, {s2_60233}, 2))}; invoke(t131119, NM(431), SITE(89597), t131120, uint32_t(3)); }); });
return undefined;
}
// function 51891
Value w9601(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_60411 = c.fn->held_()[0]; const Value r_60408 = c.fn->held_()[1];  Value p2_60412 = c[0]; 
if (equal(n3_60411, Value(0.0))) {
(void)({ const Value t131731 = p2_60412; ({ const Value t131732[] = {({ const Value t131733[] = {r_60408}; call(G.hex2_1568, undefined, t131733, uint32_t(1)); }), TX(1661), G.INK4_1561, Value(0.003)}; invoke(t131731, NM(221), SITE(89932), t131732, uint32_t(4)); }); });
}
if (equal(n3_60411, Value(1.0))) {
{
(void)({ const Value t131734 = p2_60412; ({ const Value t131735[] = {Value(0.0), Value(0.0), r_60408, TX(1635), G.INK4_1561, Value(0.003)}; invoke(t131734, NM(112), SITE(89933), t131735, uint32_t(6)); }); });
(void)({ const Value t131736 = p2_60412; ({ const Value t131737[] = {({ const Value t131738[] = {Value((num(r_60408) * 0.48))}; call(G.hex2_1568, undefined, t131738, uint32_t(1)); }), TX(4349), Value(0.0)}; invoke(t131736, NM(221), SITE(89934), t131737, uint32_t(3)); }); });
}
}
if (equal(n3_60411, Value(2.0))) {
{
(void)({ const Value t131739 = p2_60412; ({ const Value t131740[] = {Value(0.0), Value(0.0), r_60408, TX(1660), G.INK4_1561, Value(0.003)}; invoke(t131739, NM(112), SITE(89935), t131740, uint32_t(6)); }); });
(void)({ const Value t131741 = p2_60412; ({ const Value t131742[] = {listed({listed({Value(((-num(r_60408)) * 0.7)), Value(((-num(r_60408)) * 0.3))}), listed({Value((num(r_60408) * 0.7)), Value((num(r_60408) * 0.3))})}), TX(4352), Value((num(r_60408) * 0.34))}; invoke(t131741, NM(183), SITE(89936), t131742, uint32_t(3)); }); });
}
}
if (equal(n3_60411, Value(3.0))) {
{
(void)({ const Value t131743 = p2_60412; ({ const Value t131744[] = {Value(0.0), Value(0.0), Value((num(r_60408) * 0.6)), TX(4350), G.INK4_1561, Value(0.003)}; invoke(t131743, NM(112), SITE(89937), t131744, uint32_t(6)); }); });
for (Walk t131745(listed({Value((-1.0)), Value(1.0)})); t131745.next();) { Value d_60413 = t131745.now();
(void)({ const Value t131746 = p2_60412; ({ const Value t131747[] = {Value(((num(d_60413) * num(r_60408)) * 1.12)), Value((num(r_60408) * 0.3)), Value((num(r_60408) * 0.7)), Value((num(r_60408) * 0.45)), TX(4351), G.INK4_1561, Value(0.003)}; invoke(t131746, NM(216), SITE(89938), t131747, uint32_t(7)); }); });
}
}
}
return undefined;
}
// poly 54929
Value w9798(const Call& c) { Globals& G = *now_; (void)c;     Value c2_61350 = c[0]; Value l_61351 = c[1]; Value X_61352 = c[2]; Value Y_61353 = c[3]; Value m3_61354 = c[4]; Value t133575 = c[5]; if (t133575.undef()) t133575 = Value(1.0); Value wide4_61355 = t133575; 
if (truthy(({ const bool t133578 = (equal(get(c2_61350, NM(312), SITE(91113)), Value(true)) && less(m3_61354, Value(2.0), 1)); !t133578 ? Value(t133578) : ({ const Value t133577 = ({ const Value t133576 = G.BEND_1741; truthy(t133576) ? t133576 : Value(!truthy(get(l_61351, NM(857), SITE(91114)))); }); truthy(t133577) ? t133577 : Value(less(m3_61354, Value(26.0), 2)); }); }))) {
{
if (truthy(get(l_61351, NM(208), SITE(91115)))) {
for (Walk t133579(get(l_61351, NM(208), SITE(91116))); t133579.next();) { Value q2_61356 = t133579.now();
(void)({ const Value t133580 = c2_61350; ({ const Value t133581[] = {q2_61356, X_61352, Y_61353, m3_61354, wide4_61355, G.BEND_1741}; invoke(t133580, NM(1342), SITE(91117), t133581, uint32_t(6)); }); });
}
} else {
(void)({ const Value t133582 = c2_61350; ({ const Value t133583[] = {l_61351, X_61352, Y_61353, m3_61354, wide4_61355, G.BEND_1741}; invoke(t133582, NM(1342), SITE(91118), t133583, uint32_t(6)); }); });
}
return undefined;
}
}
if (truthy(G.BEND_1741)) {
{
Value l1_61357 = ({ const Value t133584 = get(l_61351, NM(208), SITE(91119)); truthy(t133584) ? t133584 : listed({l_61351}); });
for (Walk t133585(l1_61357); t133585.next();) { Value l2_61358 = t133585.now();
{
(void)({ const Value t133586 = c2_61350; ({ const Value t133587[] = {add(X_61352, Value((({ double t133590 = (num(element(element(l2_61358, 0.0), 0.0)) * num(wide4_61355)); (t133590 + ({ double t133589 = ({ Value t133588 = G.BEND_1741; (num(t133588) * num(element(element(l2_61358, 0.0), 1.0))); }); (t133589 * num(element(element(l2_61358, 0.0), 1.0))); })); }) * num(m3_61354)))), Value((num(Y_61353) - (num(element(element(l2_61358, 0.0), 1.0)) * num(m3_61354))))}; invoke(t133586, NM(166), SITE(91120), t133587, uint32_t(2)); }); });
{ double i_61359 = 1.0;
for (; ({ double t133592 = i_61359; less(Value(t133592), lengthOf(l2_61358, SITE(91121)), 0); }); (i_61359 = (i_61359 + 1.0))) {
{
Value y_61360 = element(element(l2_61358, i_61359), 1.0);
(void)({ const Value t133593 = c2_61350; ({ const Value t133594[] = {add(X_61352, Value((({ double t133595 = (num(element(element(l2_61358, i_61359), 0.0)) * num(wide4_61355)); (t133595 + ((num(G.BEND_1741) * num(y_61360)) * num(y_61360))); }) * num(m3_61354)))), Value((num(Y_61353) - (num(y_61360) * num(m3_61354))))}; invoke(t133593, NM(165), SITE(91122), t133594, uint32_t(2)); }); });
}
} }
}
}
return undefined;
}
}
if (truthy(get(l_61351, NM(208), SITE(91123)))) {
{
for (Walk t133596(get(l_61351, NM(208), SITE(91124))); t133596.next();) { Value q2_61361 = t133596.now();
(void)({ const Value t133597[] = {c2_61350, q2_61361, X_61352, Y_61353, m3_61354, wide4_61355}; call(G.poly_1742, undefined, t133597, uint32_t(6)); });
}
return undefined;
}
}
if (truthy(({ const Value t133598 = get(l_61351, NM(857), SITE(91125)); !truthy(t133598) ? t133598 : Value(less(m3_61354, Value(26.0), 1)); }))) {
{
(void)({ const Value t133599 = c2_61350; ({ const Value t133600[] = {add(X_61352, Value(((num(element(element(l_61351, 0.0), 0.0)) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - (num(element(element(l_61351, 0.0), 1.0)) * num(m3_61354))))}; invoke(t133599, NM(166), SITE(91126), t133600, uint32_t(2)); }); });
{ double i_61362 = 1.0;
for (; ({ double t133602 = i_61362; (t133602 < (num(lengthOf(l_61351, SITE(91127))) - 1.0)); }); (i_61362 = (i_61362 + 1.0))) {
{
Value a2_61363 = element(l_61351, i_61362); Value b_61364 = element(l_61351, (i_61362 + 1.0));
(void)({ const Value t133603 = c2_61350; ({ const Value t133604[] = {add(X_61352, Value(((num(element(a2_61363, 0.0)) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - (num(element(a2_61363, 1.0)) * num(m3_61354)))), add(X_61352, Value((((num(({ Value t133605 = element(a2_61363, 0.0); add(t133605, element(b_61364, 0.0)); })) / 2.0) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - ((num(({ Value t133606 = element(a2_61363, 1.0); add(t133606, element(b_61364, 1.0)); })) / 2.0) * num(m3_61354))))}; invoke(t133603, NM(212), SITE(91128), t133604, uint32_t(4)); }); });
}
} }
return undefined;
}
}
(void)({ const Value t133607 = c2_61350; ({ const Value t133608[] = {add(X_61352, Value(((num(element(element(l_61351, 0.0), 0.0)) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - (num(element(element(l_61351, 0.0), 1.0)) * num(m3_61354))))}; invoke(t133607, NM(166), SITE(91129), t133608, uint32_t(2)); }); });
{ double i_61365 = 1.0;
for (; ({ double t133610 = i_61365; less(Value(t133610), lengthOf(l_61351, SITE(91130)), 0); }); (i_61365 = (i_61365 + 1.0))) {
(void)({ const Value t133611 = c2_61350; ({ const Value t133612[] = {add(X_61352, Value(((num(element(element(l_61351, i_61365), 0.0)) * num(m3_61354)) * num(wide4_61355)))), Value((num(Y_61353) - (num(element(element(l_61351, i_61365), 1.0)) * num(m3_61354))))}; invoke(t133611, NM(165), SITE(91131), t133612, uint32_t(2)); }); });
} }
return undefined;
}
// function 60480
Value w9922(const Call& c) { (void)c;   const double a2_62175 = num(c.fn->held_()[0]);  Value __62176 = c[0]; Value e_62177 = c[1]; 
return listed({listed({Value(((a2_62175 + 0.3) + (num(e_62177) * 0.3))), Value(0.0)}), listed({Value(((a2_62175 + 0.22) + (num(e_62177) * 0.31))), Value(1.74)})});
}
// engadin 60750
Value w9965(const Call& c) { Globals& G = *now_; (void)c;     Value K_62376 = c[0]; Value x_62377 = c[1]; Value y_62378 = c[2]; Value m3_62379 = c[3]; Value o_62380 = c[4]; 
Value r_62381 = Value(function(w9966, "r", 1, {o_62380}, 2)); Value P14_62382 = f126(K_62376, made(SHAPE(33), {x_62377, y_62378, m3_62379, ({ const Value t136175[] = {K_62376}; call(G.near_464, undefined, t136175, uint32_t(1)); }), get(K_62376, NM(239), SITE(92689)), r_62381}), undefined); Value w_62383 = get(o_62380, NM(4), SITE(92690)); double H6_62384 = (8.6 + (2.4 * num(f9966(Value(1.0), o_62380)))); Value wall4_62385 = ({ Value t136176 = listed({listed({Value(232.0), Value(226.0), Value(212.0)}), listed({Value(228.0), Value(208.0), Value(172.0)}), listed({Value(216.0), Value(192.0), Value(170.0)}), listed({Value(224.0), Value(214.0), Value(196.0)})}); element(t136176, double(i32((num(f9966(Value(2.0), o_62380)) * 4.0)) | i32(0.0))); }); Value dark5_62386 = ({ const Value t136177 = wall4_62385; ({ const Value t136178[] = {Value(function(w9967, "", 1, {}, 2))}; invoke(t136177, NM(16), SITE(92691), t136178, uint32_t(1)); }); }); double rise_62387 = (num(w_62383) * 0.2);
(void)({ const Value t136179 = P14_62382; ({ const Value t136180[] = {listed({listed({Value(0.0), Value((-0.3))}), listed({Value(0.0), Value(H6_62384)}), listed({Value((num(w_62383) / 2.0)), Value((H6_62384 + rise_62387))}), listed({w_62383, Value(H6_62384)}), listed({w_62383, Value((-0.3))})}), wall4_62385}; invoke(t136179, NM(245), SITE(92692), t136180, uint32_t(2)); }); });
if (less(m3_62379, Value(3.0), 1)) {
{
Value l_62393 = Value(array());
for (Walk t136181(listed({Value(0.35), Value((num(w_62383) - 1.25))})); t136181.next();) { Value a3_62394 = t136181.now();
{ double e_62395 = 0.0;
for (; (e_62395 < ((H6_62384 / 0.9) - 1.0)); (e_62395 = (e_62395 + 1.0))) {
{
(void)({ const Value t136183 = l_62393; ({ const Value t136184[] = {listed({listed({a3_62394, Value((0.3 + (e_62395 * 0.9)))}), listed({add(a3_62394, Value(0.9)), Value((0.3 + (e_62395 * 0.9)))}), listed({add(a3_62394, Value(0.9)), Value((1.2 + (e_62395 * 0.9)))}), listed({a3_62394, Value((1.2 + (e_62395 * 0.9)))}), listed({a3_62394, Value((0.3 + (e_62395 * 0.9)))})}), listed({listed({a3_62394, Value((0.3 + (e_62395 * 0.9)))}), listed({add(a3_62394, Value(0.9)), Value((1.2 + (e_62395 * 0.9)))})})}; invoke(t136183, NM(2), SITE(92693), t136184, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t136185 = P14_62382; ({ const Value t136186[] = {l_62393, dark5_62386, Value(0.8)}; invoke(t136185, NM(246), SITE(92694), t136186, uint32_t(3)); }); });
(void)({ const Value t136187 = P14_62382; ({ const Value t136188[] = {listed({({ const Value t136189 = global(NM(154), SITE(92695)); ({ const Value t136190[] = {made(SHAPE(11), {Value(41.0)}), Value(function(w9968, "", 2, {w_62383, Value(H6_62384)}, 2))}; invoke(t136189, NM(100), SITE(92696), t136190, uint32_t(2)); }); })}), dark5_62386, Value(0.9)}; invoke(t136187, NM(246), SITE(92697), t136188, uint32_t(3)); }); });
(void)({ const Value t136191 = P14_62382; ({ const Value t136192[] = {Value((num(w_62383) / 2.0)), Value((H6_62384 + (rise_62387 * 0.3))), Value(0.75), null}; invoke(t136191, NM(231), SITE(92698), t136192, uint32_t(4)); }); });
(void)({ const Value t136193 = P14_62382; ({ const Value t136194[] = {({ const Value t136195 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t136196[] = {Value(function(w9969, "", 1, {w_62383, Value(H6_62384), Value(rise_62387)}, 2))}; invoke(t136195, NM(16), SITE(92699), t136196, uint32_t(1)); }); }), dark5_62386, Value(0.8)}; invoke(t136193, NM(246), SITE(92700), t136194, uint32_t(3)); }); });
}
}
double nx_62388 = Jmax(3.0, Jround((num(w_62383) / 3.2))); double d_62389 = ((num(w_62383) - 3.0) / nx_62388);
{ double f3_62399 = 0.0;
for (; (f3_62399 < 3.0); (f3_62399 = (f3_62399 + 1.0))) {
{ double e_62400 = 0.0;
for (; (e_62400 < nx_62388); (e_62400 = (e_62400 + 1.0))) {
{
if (truthy(({ const bool t136201 = !truthy(f3_62399); !t136201 ? Value(t136201) : ({ const bool t136200 = (e_62400 == 1.0); t136200 ? Value(t136200) : ({ const bool t136199 = (e_62400 == (nx_62388 - 1.0)); !t136199 ? Value(t136199) : get(o_62380, NM(360), SITE(92701)); }); }); }))) {
continue;
}
double a3_62401 = (1.5 + (d_62389 * (e_62400 + 0.5))); double b_62402 = (1.1 + (f3_62399 * 2.75));
(void)({ const Value t136202 = P14_62382; ({ const Value t136203[] = {listed({listed({Value((a3_62401 - 0.85)), Value((b_62402 - 0.3))}), listed({Value((a3_62401 - 0.85)), Value((b_62402 + 1.35))}), listed({Value((a3_62401 + 0.85)), Value((b_62402 + 1.35))}), listed({Value((a3_62401 + 0.85)), Value((b_62402 - 0.3))})}), listed({Value(240.0), Value(236.0), Value(226.0)}), Value(less(m3_62379, Value(3.0), 1))}; invoke(t136202, NM(245), SITE(92702), t136203, uint32_t(3)); }); });
(void)({ const Value t136204 = P14_62382; ({ const Value t136205[] = {listed({listed({Value((a3_62401 - 0.85)), Value((b_62402 - 0.3))}), listed({Value((a3_62401 - 0.48)), Value(b_62402)}), listed({Value((a3_62401 - 0.48)), Value((b_62402 + 1.05))}), listed({Value((a3_62401 - 0.85)), Value((b_62402 + 1.35))})}), dark5_62386, Value(false)}; invoke(t136204, NM(245), SITE(92703), t136205, uint32_t(3)); }); });
(void)({ const Value t136206 = P14_62382; ({ const Value t136207[] = {Value((a3_62401 - 0.48)), Value(b_62402), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.96), Value(1.05), ({ Value t136209 = ({ Value t136208 = get(o_62380, NM(106), SITE(92704)); add(t136208, Value((f3_62399 * 9.0))); }); add(t136209, Value(e_62400)); })}; invoke(t136206, NM(254), SITE(92705), t136207, uint32_t(9)); }); });
if (truthy(({ const Value t136213 = ({ const Value t136211 = ({ const double t136210 = f3_62399; !truthy(t136210) ? Value(t136210) : Value(less(get(K_62376, NM(332), SITE(92706)), Value(0.3), 0)); }); !truthy(t136211) ? t136211 : Value(less(get(get(K_62376, NM(171), SITE(92707)), NM(263), SITE(92708)), Value(0.1), 1)); }); !truthy(t136213) ? t136213 : Value(less(f9966(Value(({ double t136212 = (20.0 + e_62400); (t136212 + (f3_62399 * 9.0)); })), o_62380), Value(0.5), 0)); }))) {
(void)({ const Value t136214 = P14_62382; ({ const Value t136215[] = {Value((a3_62401 - 0.6)), Value((b_62402 - 0.3)), Value(1.2), Value(0.28), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t136214, NM(82), SITE(92709), t136215, uint32_t(6)); }); });
}
}
} }
} }
double a2_62390 = (1.5 + (d_62389 * 1.5));
(void)({ const Value t136216 = P14_62382; ({ const Value t136217[] = {listed({listed({Value((a2_62390 - 1.3)), Value(0.0)}), listed({Value((a2_62390 - 1.3)), Value(2.1)}), listed({Value((a2_62390 - 0.8)), Value(2.9)}), listed({Value(a2_62390), Value(3.2)}), listed({Value((a2_62390 + 0.8)), Value(2.9)}), listed({Value((a2_62390 + 1.3)), Value(2.1)}), listed({Value((a2_62390 + 1.3)), Value(0.0)})}), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t136216, NM(245), SITE(92710), t136217, uint32_t(2)); }); });
(void)({ const Value t136218 = P14_62382; ({ const Value t136219[] = {listed({listed({listed({Value(a2_62390), Value(0.0)}), listed({Value(a2_62390), Value(3.2)})})}), get(P14_62382, NM(239), SITE(92711)), Value(0.9)}; invoke(t136218, NM(246), SITE(92712), t136219, uint32_t(3)); }); });
(void)({ const Value t136220 = P14_62382; ({ const Value t136221[] = {listed({listed({Value((-1.0)), Value((H6_62384 - (1.0 * 0.4)))}), listed({Value((num(w_62383) / 2.0)), Value(((H6_62384 + rise_62387) + 0.1))}), listed({add(w_62383, Value(1.0)), Value((H6_62384 - 0.4))}), listed({add(w_62383, Value(1.0)), Value(H6_62384)}), listed({Value((num(w_62383) / 2.0)), Value(((H6_62384 + rise_62387) + 0.6))}), listed({Value((-1.0)), Value(H6_62384)})}), ({ const Value t136222 = P14_62382; ({ const Value t136223[] = {listed({Value(128.0), Value(118.0), Value(108.0)})}; invoke(t136222, NM(249), SITE(92713), t136223, uint32_t(1)); }); })}; invoke(t136220, NM(245), SITE(92714), t136221, uint32_t(2)); }); });
if (less(f9966(Value(5.0), o_62380), Value(0.7), 0)) {
(void)({ const Value t136224 = P14_62382; ({ const Value t136225[] = {Value((num(w_62383) * 0.68)), Value((H6_62384 + (rise_62387 * 0.4))), Value(0.8), Value(2.0), listed({Value(214.0), Value(206.0), Value(190.0)})}; invoke(t136224, NM(82), SITE(92715), t136225, uint32_t(5)); }); });
}
if (truthy(get(o_62380, NM(360), SITE(92716)))) {
(void)({ const Value t136226[] = {K_62376, P14_62382, ({ Value t136227 = get(get(G.DIALECT_613, NM(1511), SITE(92717)), NM(2978), SITE(92718)); element(t136227, Jmod((Jmod(num(get(o_62380, NM(379), SITE(92719))), 7.0) + 7.0), 7.0)); }), w_62383, Value(3.5), listed({Value(96.0), Value(72.0), Value(54.0)})}; call(G.sign2_1832, undefined, t136226, uint32_t(6)); });
}
return undefined;
}
// board3 61168
Value w10013(const Call& c) { (void)c;     Value P14_62506 = c[0]; Value t_62507 = c[1]; Value a2_62508 = c[2]; Value b_62509 = c[3]; Value size2_62510 = c[4]; Value q2_62511 = c[5]; Value post2_62512 = c[6]; 
double w_62513 = (((num(lengthOf(t_62507, SITE(92843))) * num(size2_62510)) * 0.62) + 0.5);
if (!equal(post2_62512, ({ 0.0; undefined; }))) {
(void)({ const Value t136353 = P14_62506; ({ const Value t136354[] = {listed({listed({listed({Value((num(a2_62508) - (w_62513 * 0.4))), post2_62512}), listed({Value((num(a2_62508) - (w_62513 * 0.4))), b_62509})}), listed({listed({add(a2_62508, Value((w_62513 * 0.4))), post2_62512}), listed({add(a2_62508, Value((w_62513 * 0.4))), b_62509})})}), get(P14_62506, NM(239), SITE(92844)), Value(Jmax(1.0, (0.07 * num(get(P14_62506, NM(235), SITE(92845))))))}; invoke(t136353, NM(246), SITE(92846), t136354, uint32_t(3)); }); });
}
(void)({ const Value t136355 = P14_62506; ({ const Value t136356[] = {Value((num(a2_62508) - (w_62513 / 2.0))), b_62509, Value(w_62513), Value((num(size2_62510) * 1.3)), q2_62511}; invoke(t136355, NM(82), SITE(92847), t136356, uint32_t(5)); }); });
(void)({ const Value t136357 = P14_62506; ({ const Value t136358[] = {t_62507, a2_62508, add(b_62509, Value((num(size2_62510) * 0.32))), size2_62510, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t136357, NM(37), SITE(92848), t136358, uint32_t(5)); }); });
return undefined;
}
// rig 62278
Value w10135(const Call& c) { Globals& G = *now_; (void)c;     Value name_63059 = c[0]; Value high4_63060 = c[1]; Value box10_63061 = c[2]; Value ribs3_63062 = c[3]; 
(void)({ Value t137486 = G.RIG_1915; ({ const Value t137485 = listed({({ const Value t137483[] = {box10_63061}; call(G.P24_1888, undefined, t137483, uint32_t(1)); }), ({ const Value t137484[] = {ribs3_63062}; call(G.P24_1888, undefined, t137484, uint32_t(1)); })}); put(t137486, name_63059, t137485); t137485; }); });
(void)({ Value t137491 = made(SHAPE(1617), {Value(9.45), Value(1.7), Value(4.2), listed({Value(3.0), Value(1.15)}), TX(7401), TX(7402), TX(7403), listed({listed({Value(2.35), Value(0.5)}), listed({Value(3.65), Value(0.5)}), listed({Value(8.37), Value(0.5)})}), listed({Value(9.25), Value(1.5)}), listed({Value(1.7), Value(0.95)}), listed({Value(5.55), Value(2.62)}), G.cab2_1912, TX(7404)}); f2392(name_63059, t137491, made(SHAPE(1618), {Value(3.4), Value((-12.3)), high4_63060, ({ const Value t137487[] = {({ const Value t137488[] = {box10_63061, Value((-3.0))}; call(G.slide2_1880, undefined, t137488, uint32_t(2)); })}; call(G.P24_1888, undefined, t137487, uint32_t(1)); }), ({ const Value t137489[] = {({ const Value t137490[] = {ribs3_63062, Value((-3.0))}; call(G.slide2_1880, undefined, t137490, uint32_t(2)); })}; call(G.P24_1888, undefined, t137489, uint32_t(1)); }), TX(7405), listed({listed({Value((-10.9)), Value(0.5)}), listed({Value((-9.6)), Value(0.5)})}), listed({Value((-12.3)), Value(0.95)})}), undefined); });
return undefined;
}
// cutColor 63771
Value w10240(const Call& c) { (void)c;     Value col_63730 = c[0]; 
Value q2_63731 = ({ const Value t139686 = col_63730; ({ const Value t139687[] = {regex(TX(7510), "g")}; invoke(t139686, NM(1045), SITE(94914), t139687, uint32_t(1)); }); });
return ({ const Value t139690 = q2_63731; !truthy(t139690) ? t139690 : Value((({ double t139689 = ({ double t139688 = num(element(q2_63731, 0.0)); (t139688 + num(element(q2_63731, 1.0))); }); (t139689 + num(element(q2_63731, 2.0))); }) > 330.0)); });
}
// dusk2 64732
Value w10326(const Call& c) { (void)c;     Value e_64072 = c[0]; 
return Value(less(get(e_64072, NM(203), SITE(95211)), Value(0.45), 1));
}
// rockdome 65903
Value w10409(const Call& c) { Globals& G = *now_; (void)c;     Value K_64389 = c[0]; Value i_64390 = c[1]; Value T4_64391 = c[2]; 
Value P14_64392 = ({ const Value t140784[] = {K_64389, T4_64391, made(SHAPE(1274), {({ const Value t140785 = K_64389; ({ const Value t140786[] = {Value(0.62), get(T4_64391, NM(235), SITE(95501))}; invoke(t140785, NM(30), SITE(95502), t140786, uint32_t(2)); }); }), Value((less(({ const Value t140787 = T4_64391; ({ const Value t140788[] = {Value(1.0)}; invoke(t140787, NM(126), SITE(95503), t140788, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2042, undefined, t140784, uint32_t(3)); }); Value s2_64393 = get(i_64390, NM(106), SITE(95504)); Value l_64394 = listed({listed({Value((-86.0)), Value((-60.0))}), listed({Value((-78.0)), Value((-6.0))})});
{ double e_64396 = 0.0;
for (; (e_64396 <= 18.0); (e_64396 = (e_64396 + 1.0))) {
{
double u_64397 = (e_64396 / 18.0);
(void)({ const Value t140790 = l_64394; ({ const Value t140791[] = {listed({Value(((-74.0) + (150.0 * u_64397))), Value(({ double t140794 = ((52.0 * Jpow(std::sin((M_PI * ((u_64397 * 0.92) + 0.04))), 0.62)) * (0.86 + (0.2 * num(({ const Value t140792[] = {s2_64393, Value(double(i32(e_64396) >> (u32(1.0) & 31)))}; call(G.hash_226, undefined, t140792, uint32_t(2)); }))))); (t140794 + (2.0 * num(({ const Value t140793[] = {s2_64393, Value(e_64396), Value(3.0)}; call(G.hash_226, undefined, t140793, uint32_t(3)); })))); }))})}; invoke(t140790, NM(2), SITE(95505), t140791, uint32_t(1)); }); });
}
} }
(void)({ const Value t140795 = l_64394; ({ const Value t140796[] = {listed({Value(82.0), Value((-6.0))}), listed({Value(90.0), Value((-60.0))})}; invoke(t140795, NM(2), SITE(95506), t140796, uint32_t(2)); }); });
(void)({ const Value t140797 = P14_64392; ({ const Value t140798[] = {l_64394, ({ const Value t140799 = K_64389; ({ const Value t140800[] = {listed({Value(202.0), Value(168.0), Value(138.0)}), Value(0.25)}; invoke(t140799, NM(281), SITE(95507), t140800, uint32_t(2)); }); })}; invoke(t140797, NM(245), SITE(95508), t140798, uint32_t(2)); }); });
(void)({ const Value t140801[] = {K_64389, P14_64392, l_64394, listed({listed({Value(14.0), Value(70.0)}), listed({Value(90.0), Value(70.0)}), listed({Value(99.0), Value((-60.0))}), listed({Value(30.0), Value((-60.0))}), listed({Value(38.0), Value(8.0)}), listed({Value(26.0), Value(34.0)})}), Value(0.16)}; call(G.shade3_2055, undefined, t140801, uint32_t(5)); });
Value c2_64395 = Value(array());
{ double e_64398 = 0.0;
for (; (e_64398 < 7.0); (e_64398 = (e_64398 + 1.0))) {
{
double a2_64399 = ({ double t140804 = ((-56.0) + (e_64398 * 18.0)); (t140804 + (8.0 * num(({ const Value t140803[] = {s2_64393, Value(e_64398), Value(5.0)}; call(G.hash_226, undefined, t140803, uint32_t(3)); })))); }); double top2_64400 = (44.0 * std::cos((a2_64399 / 60.0)));
(void)({ const Value t140805 = c2_64395; ({ const Value t140806[] = {listed({listed({Value(a2_64399), Value(top2_64400)}), listed({Value((a2_64399 + (3.0 * (num(({ const Value t140807[] = {s2_64393, Value(e_64398), Value(6.0)}; call(G.hash_226, undefined, t140807, uint32_t(3)); })) - 0.5)))), Value((top2_64400 * 0.55))}), listed({Value((a2_64399 + (6.0 * (num(({ const Value t140808[] = {s2_64393, Value(e_64398), Value(7.0)}; call(G.hash_226, undefined, t140808, uint32_t(3)); })) - 0.5)))), Value(4.0)})})}; invoke(t140805, NM(2), SITE(95509), t140806, uint32_t(1)); }); });
}
} }
(void)({ const Value t140809 = P14_64392; ({ const Value t140810[] = {c2_64395, ({ const Value t140811 = K_64389; ({ const Value t140812[] = {get(get(K_64389, NM(171), SITE(95510)), NM(78), SITE(95511)), Value(0.36)}; invoke(t140811, NM(233), SITE(95512), t140812, uint32_t(2)); }); }), Value(1.0)}; invoke(t140809, NM(246), SITE(95513), t140810, uint32_t(3)); }); });
(void)({ const Value t140813 = P14_64392; ({ const Value t140814[] = {listed({listed({listed({Value((-70.0)), Value(18.0)}), listed({Value((-20.0)), Value(23.0)}), listed({Value(40.0), Value(19.0)}), listed({Value(70.0), Value(13.0)})})}), ({ const Value t140815 = K_64389; ({ const Value t140816[] = {get(get(K_64389, NM(171), SITE(95514)), NM(78), SITE(95515)), Value(0.22)}; invoke(t140815, NM(233), SITE(95516), t140816, uint32_t(2)); }); }), Value(0.9)}; invoke(t140813, NM(246), SITE(95517), t140814, uint32_t(3)); }); });
{ double e_64401 = 0.0;
for (; (e_64401 < 9.0); (e_64401 = (e_64401 + 1.0))) {
(void)({ const Value t140818[] = {K_64389, P14_64392, Value(({ double t140820 = ((-78.0) + (e_64401 * 19.0)); (t140820 + (6.0 * num(({ const Value t140819[] = {s2_64393, Value(e_64401), Value(9.0)}; call(G.hash_226, undefined, t140819, uint32_t(3)); })))); })), Value((-8.0)), Value((13.0 + (8.0 * num(({ const Value t140821[] = {s2_64393, Value(e_64401), Value(10.0)}; call(G.hash_226, undefined, t140821, uint32_t(3)); }))))), Value((9.0 + (7.0 * num(({ const Value t140822[] = {s2_64393, Value(e_64401), Value(11.0)}; call(G.hash_226, undefined, t140822, uint32_t(3)); }))))), add(s2_64393, Value((e_64401 * 7.0))), listed({Value(208.0), Value(174.0), Value(144.0)})}; call(G.block3_2053, undefined, t140818, uint32_t(8)); });
} }
if (truthy(({ const Value t140824 = ({ const Value t140823[] = {K_64389}; call(G.day6_2043, undefined, t140823, uint32_t(1)); }); !truthy(t140824) ? t140824 : Value(less(get(P14_64392, NM(235), SITE(95518)), Value(0.55), 1)); }))) {
{ double e_64402 = 0.0;
for (; (e_64402 < 2.0); (e_64402 = (e_64402 + 1.0))) {
{
double b_64403 = ({ double t140827 = (14.0 + (e_64402 * 13.0)); (t140827 + (3.0 * std::sin(({ double t140826 = (num(get(K_64389, NM(123), SITE(95519))) * 0.05); (t140826 + e_64402); })))); }); double a2_64404 = ((-20.0) + (e_64402 * 2.0));
(void)({ const Value t140828 = P14_64392; ({ const Value t140829[] = {listed({listed({listed({Value(a2_64404), Value(b_64403)}), listed({Value((a2_64404 + 0.3)), Value((b_64403 + 1.5))})})}), (truthy(e_64402) ? listed({Value(70.0), Value(100.0), Value(160.0)}) : listed({Value(200.0), Value(70.0), Value(50.0)})), Value(1.8)}; invoke(t140828, NM(246), SITE(95520), t140829, uint32_t(3)); }); });
(void)({ const Value t140830 = P14_64392; ({ const Value t140831[] = {listed({listed({listed({Value(a2_64404), Value((b_64403 + 1.4))}), listed({Value((a2_64404 + 1.4)), Value(44.0)})})}), listed({Value(226.0), Value(220.0), Value(200.0)}), Value(0.7)}; invoke(t140830, NM(246), SITE(95521), t140831, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// function 65999
Value w10418(const Call& c) { (void)c;   const Value c2_64448 = c.fn->held_()[0]; const Value P14_64447 = c.fn->held_()[1];  Value p_64454 = c[0]; 
return ({ const Value t141003 = c2_64448; ({ const Value t141004[] = {({ const Value t141005 = P14_64447; ({ const Value t141006[] = {element(p_64454, 0.0)}; invoke(t141005, NM(83), SITE(95630), t141006, uint32_t(1)); }); }), ({ const Value t141007 = P14_64447; ({ const Value t141008[] = {element(p_64454, 1.0)}; invoke(t141007, NM(241), SITE(95631), t141008, uint32_t(1)); }); })}; invoke(t141003, NM(165), SITE(95632), t141004, uint32_t(2)); }); });
}
// snowboarders 67973
Value w10623(const Call& c) { Globals& G = *now_; (void)c;     Value K_65672 = c[0]; Value q2_65673 = c[1]; Value T4_65674 = c[2]; 
Value P14_65675 = f126(K_65672, T4_65674, undefined);
(void)({ const Value t144275[] = {K_65672, q2_65673, Value((-5.0)), TX(2056), Value(4.8), ({ Value t144276 = G.PAINT2_2072; element(t144276, Jmod((std::fabs(num(get(q2_65673, NM(110), SITE(97669)))) + 3.0), 7.0)); })}; call(G.lying2_2073, undefined, t144275, uint32_t(6)); });
{ double e_65676 = 0.0;
for (; (e_65676 < 3.0); (e_65676 = (e_65676 + 1.0))) {
{
(void)({ const Value t144278[] = {K_65672, q2_65673, Value((e_65676 * 1.6)), made(SHAPE(1596), {Value((truthy(double(i32(e_65676) & i32(1.0))) ? (-1.0) : 1.0)), Value(3.0), ({ Value t144279 = listed({TX(7845), TX(6788), TX(7846)}); element(t144279, e_65676); })}), Value(e_65676)}; call(G.one4_2068, undefined, t144278, uint32_t(5)); });
(void)({ const Value t144280 = P14_65675; ({ const Value t144281[] = {Value(((e_65676 * 1.6) + 0.5)), Value(0.0), Value(0.26), Value(1.55), ({ Value t144282 = listed({listed({Value(80.0), Value(160.0), Value(170.0)}), listed({Value(214.0), Value(90.0), Value(120.0)}), listed({Value(236.0), Value(180.0), Value(70.0)})}); element(t144282, e_65676); })}; invoke(t144280, NM(82), SITE(97670), t144281, uint32_t(5)); }); });
}
} }
return undefined;
}
// convoy 68055
Value w10633(const Call& c) { Globals& G = *now_; (void)c;     Value K_65717 = c[0]; Value q2_65718 = c[1]; Value T4_65719 = c[2]; 
Value g_65720 = ({ const Value t144376[] = {K_65717, Value(360.0), Value(11.0), ({ const Value t144377 = T4_65719; ({ const Value t144378[] = {Value(1.0)}; invoke(t144377, NM(126), SITE(97724), t144378, uint32_t(1)); }); }), Value((less(({ const Value t144379 = T4_65719; ({ const Value t144380[] = {Value(2.0)}; invoke(t144379, NM(126), SITE(97725), t144380, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.run_400, undefined, t144376, uint32_t(5)); }); double d_65721 = (less(({ const Value t144381 = T4_65719; ({ const Value t144382[] = {Value(2.0)}; invoke(t144381, NM(126), SITE(97726), t144382, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0));
{ double e_65722 = 0.0;
for (; (e_65722 < 4.0); (e_65722 = (e_65722 + 1.0))) {
(void)({ const Value t144384 = K_65717; ({ const Value t144385[] = {made(SHAPE(394), {(truthy(Jmod(e_65722, 3.0)) ? TX(7857) : TX(1284)), Value(({ Value t144386 = add(get(q2_65718, NM(77), SITE(97727)), g_65720); (num(t144386) - ((d_65721 * e_65722) * 22.0)); })), Value(d_65721), Value(11.0), Value((truthy(Jmod(e_65722, 3.0)) ? 7.0 : 5.4)), TX(7858), Value((num(g_65720) * d_65721))}), get(q2_65718, NM(108), SITE(97728)), Value(function(w10634, "", 1, {K_65717, q2_65718}, 2))}; invoke(t144384, NM(1476), SITE(97729), t144385, uint32_t(3)); }); });
} }
if (less(get(get(K_65717, NM(120), SITE(97730)), NM(488), SITE(97731)), Value(0.3), 0)) {
(void)({ const Value t144387 = K_65717; ({ const Value t144388[] = {Value((num(add(get(q2_65718, NM(77), SITE(97732)), g_65720)) - (d_65721 * 70.0))), Value(function(w10635, "", 1, {K_65717, q2_65718}, 2)), get(q2_65718, NM(108), SITE(97733)), Value(d_65721), Value(8.0), Value(40.0), Value(3.0), Value(0.24), Value(11.0)}; invoke(t144387, NM(665), SITE(97734), t144388, uint32_t(9)); }); });
}
return undefined;
}
// swather 68217
Value w10653(const Call& c) { Globals& G = *now_; (void)c;     Value K_65833 = c[0]; Value q2_65834 = c[1]; Value T4_65835 = c[2]; 
Value g_65836 = ({ const Value t144649[] = {K_65833, Value(150.0), Value(1.9), Value((num(({ const Value t144650 = T4_65835; ({ const Value t144651[] = {Value(1.0)}; invoke(t144650, NM(126), SITE(97900), t144651, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_401, undefined, t144649, uint32_t(4)); }); Value d_65837 = ({ const Value t144652 = get(g_65836, NM(114), SITE(97901)); truthy(t144652) ? t144652 : Value(1.0); }); Value X_65838 = ({ Value t144653 = get(q2_65834, NM(77), SITE(97902)); add(t144653, get(g_65836, NM(7), SITE(97903))); }); const Value t144656 = listOf(({ const Value t144654 = T4_65835; ({ const Value t144655[] = {X_65838}; invoke(t144654, NM(53), SITE(97904), t144655, uint32_t(1)); }); })); Value x_65839 = element(t144656, 0.0); Value y_65840 = element(t144656, 1.0); Value P14_65841 = ({ Value t144658 = ({ Obj* t144657 = object(3); copyInto(t144657, T4_65835); t144657->put(NM(7), x_65839); t144657->put(NM(8), y_65840); Value{t144657}; }); f126(K_65833, t144658, made(SHAPE(183), {d_65837})); });
(void)({ const Value t144659 = T4_65835; ({ const Value t144660[] = {x_65839, y_65840, Value(3.0)}; invoke(t144659, NM(315), SITE(97905), t144660, uint32_t(3)); }); });
(void)({ const Value t144661 = P14_65841; ({ const Value t144662[] = {Value((-2.6)), Value(0.9), Value(3.6), Value(1.3), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144661, NM(82), SITE(97906), t144662, uint32_t(5)); }); });
(void)({ const Value t144663 = P14_65841; ({ const Value t144664[] = {Value((-0.6)), Value(2.2), Value(1.7), Value(1.5), listed({Value(70.0), Value(92.0), Value(100.0)})}; invoke(t144663, NM(82), SITE(97907), t144664, uint32_t(5)); }); });
(void)({ const Value t144665 = P14_65841; ({ const Value t144666[] = {Value((-0.8)), Value(3.7), Value(2.1), Value(0.2), listed({Value(60.0), Value(120.0), Value(66.0)})}; invoke(t144665, NM(82), SITE(97908), t144666, uint32_t(5)); }); });
(void)({ const Value t144667 = P14_65841; ({ const Value t144668[] = {Value(0.6), Value(0.9), Value(0.9), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144667, NM(231), SITE(97909), t144668, uint32_t(4)); }); });
(void)({ const Value t144669 = P14_65841; ({ const Value t144670[] = {Value((-2.0)), Value(0.5), Value(0.5), listed({Value(46.0), Value(46.0), Value(48.0)})}; invoke(t144669, NM(231), SITE(97910), t144670, uint32_t(4)); }); });
(void)({ const Value t144671 = P14_65841; ({ const Value t144672[] = {Value(1.4), Value(0.15), Value(1.4), Value(0.9), listed({Value(196.0), Value(160.0), Value(60.0)})}; invoke(t144671, NM(82), SITE(97911), t144672, uint32_t(5)); }); });
double w_65842 = (num(get(K_65833, NM(123), SITE(97912))) * 3.0);
(void)({ const Value t144673 = P14_65841; ({ const Value t144674[] = {({ const Value t144675 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t144676[] = {Value(function(w10654, "", 1, {Value(w_65842)}, 2))}; invoke(t144675, NM(16), SITE(97913), t144676, uint32_t(1)); }); }), listed({Value(170.0), Value(60.0), Value(50.0)}), Value(1.0)}; invoke(t144673, NM(246), SITE(97914), t144674, uint32_t(3)); }); });
return undefined;
}
// function 68678
Value w10700(const Call& c) { (void)c;   const double s2_66136 = num(c.fn->held_()[0]);  Value u_66139 = c[0]; 
return listed({Value((s2_66136 * num(f10698((num(u_66139) * 56.0))))), Value(({ double t145497 = (num(u_66139) * 56.0); (t145497 - (truthy(u_66139) ? 0.0 : 8.0)); }))});
}
// big3 68835
Value f10713(Value t_66239, double a2_66240, double b_66241, double h4_66242, Value q2_66243, double on13_66244, double tilt2_66245, Value K_66232, Value P14_66235, Value d_66236) { Globals& G = *now_; if (missing(tilt2_66245)) tilt2_66245 = 0.0; 
Value c2_66246 = get(K_66232, NM(128), SITE(98598));
(void)({ const Value t145798 = c2_66246; invoke(t145798, NM(31), SITE(98599), nullptr, uint32_t(0)); });
(void)({ const Value t145799 = c2_66246; ({ const Value t145800[] = {({ const Value t145801 = P14_66235; ({ const Value t145802[] = {Value(a2_66240)}; invoke(t145801, NM(83), SITE(98600), t145802, uint32_t(1)); }); }), ({ const Value t145803 = P14_66235; ({ const Value t145804[] = {Value(b_66241)}; invoke(t145803, NM(241), SITE(98601), t145804, uint32_t(1)); }); })}; invoke(t145799, NM(180), SITE(98602), t145800, uint32_t(2)); }); });
(void)({ const Value t145805 = c2_66246; ({ const Value t145806[] = {Value(tilt2_66245)}; invoke(t145805, NM(556), SITE(98603), t145806, uint32_t(1)); }); });
(void)({ const Value t145809 = ({ const Value t145807 = K_66232; ({ const Value t145808[] = {Value((h4_66242 * num(get(P14_66235, NM(235), SITE(98604))))), Value(700.0)}; invoke(t145807, NM(283), SITE(98605), t145808, uint32_t(2)); }); }); set(c2_66246, NM(24), t145809, SITE(98606)); t145809; });
(void)({ const Value t145810 = TX(11); set(c2_66246, NM(28), t145810, SITE(98607)); t145810; });
(void)({ const Value t145811 = TX(82); set(c2_66246, NM(156), t145811, SITE(98608)); t145811; });
(void)({ const Value t145814 = ({ const Value t145812 = P14_66235; ({ const Value t145813[] = {listed({Value(60.0), Value(54.0), Value(52.0)})}; invoke(t145812, NM(173), SITE(98609), t145813, uint32_t(1)); }); }); set(c2_66246, NM(158), t145814, SITE(98610)); t145814; });
(void)({ const double t145815 = Jmax(2.0, (0.3 * num(get(P14_66235, NM(235), SITE(98611))))); set(c2_66246, NM(162), Value(t145815), SITE(98612)); t145815; });
(void)({ const Value t145816 = c2_66246; ({ const Value t145817[] = {t_66239, Value(0.0), Value(0.0)}; invoke(t145816, NM(1740), SITE(98613), t145817, uint32_t(3)); }); });
(void)({ const Value t145826 = ({ const Value t145818 = K_66232; ({ const Value t145819[] = {({ const Value t145820 = K_66232; ({ const Value t145821[] = {({ const Value t145822 = get(K_66232, NM(171), SITE(98614)); ({ const Value t145823[] = {q2_66243}; invoke(t145822, NM(267), SITE(98615), t145823, uint32_t(1)); }); }), ({ const Value t145824 = K_66232; ({ const Value t145825[] = {q2_66243, G.WHITE2_393, Value(0.4)}; invoke(t145824, NM(234), SITE(98616), t145825, uint32_t(3)); }); }), Value((num(d_66236) * on13_66244))}; invoke(t145820, NM(234), SITE(98617), t145821, uint32_t(3)); }); })}; invoke(t145818, NM(233), SITE(98618), t145819, uint32_t(1)); }); }); set(c2_66246, NM(25), t145826, SITE(98619)); t145826; });
(void)({ const Value t145827 = c2_66246; ({ const Value t145828[] = {t_66239, Value(0.0), Value(0.0)}; invoke(t145827, NM(29), SITE(98620), t145828, uint32_t(3)); }); });
(void)({ const Value t145829 = c2_66246; invoke(t145829, NM(38), SITE(98621), nullptr, uint32_t(0)); });
if (truthy(on13_66244)) {
(void)({ const Value t145830 = P14_66235; ({ const Value t145831[] = {Value(a2_66240), Value((b_66241 + (h4_66242 * 0.4))), Value((h4_66242 * 1.4)), q2_66243, Value(0.3)}; invoke(t145830, NM(259), SITE(98622), t145831, uint32_t(5)); }); });
}
return undefined;
}
// species 69618
Value w10754(const Call& c) { (void)c;     Value r_66440 = c[0]; 
return (less(r_66440, Value(0.4), 0) ? listed({TX(7719), Value(7.0), Value(12.0)}) : (less(r_66440, Value(0.7), 0) ? listed({TX(7539), Value(1.0), Value(2.0)}) : listed({TX(7540), Value(1.0), Value(2.0)})));
}
// ostriches 70322
Value w10862(const Call& c) { Globals& G = *now_; (void)c;     Value K_66875 = c[0]; Value q2_66876 = c[1]; Value T4_66877 = c[2]; 
if ((less(({ const Value t146805 = T4_66877; ({ const Value t146806[] = {Value(2.0)}; invoke(t146805, NM(126), SITE(99086), t146806, uint32_t(1)); }); }), Value(0.5), 0) && less(get(get(K_66875, NM(171), SITE(99087)), NM(263), SITE(99088)), Value(0.3), 1))) {
{
const Value t146810 = listOf(({ Value t146808 = listed({TX(875), TX(7946), TX(7946)}); Value t146809 = ({ const Value t146807[] = {T4_66877, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t146807, uint32_t(4)); }); f2611(K_66875, q2_66876, T4_66877, t146808, t146809, 4.0, 9.0, 190.0, made(SHAPE(191), {Value(1.0)})); })); Value X_66878 = element(t146810, 0.0); Value dir_66879 = element(t146810, 1.0);
if (less(get(get(K_66875, NM(120), SITE(99089)), NM(488), SITE(99090)), Value(0.2), 0)) {
(void)({ const Value t146811 = K_66875; ({ const Value t146812[] = {Value((num(X_66878) - (num(dir_66879) * 1.0))), Value(function(w10863, "", 1, {q2_66876, K_66875}, 2)), get(q2_66876, NM(108), SITE(99091)), dir_66879, Value(7.0), Value(9.0), Value(0.8), Value(0.35)}; invoke(t146811, NM(665), SITE(99092), t146812, uint32_t(8)); }); });
}
}
} else {
(void)({ Value t146814 = listed({TX(875), TX(7946)}); f2609(K_66875, q2_66876, T4_66877, t146814, ({ const Value t146813[] = {T4_66877, Value(1.0), Value(2.0), Value(5.0)}; call(G.some_2162, undefined, t146813, uint32_t(4)); }), 14.0, undefined); });
}
return undefined;
}
// angler 70740
Value w10931(const Call& c) { Globals& G = *now_; (void)c;     Value K_67211 = c[0]; Value q2_67212 = c[1]; Value T4_67213 = c[2]; 
Value P14_67214 = ({ const Value t147825[] = {K_67211, q2_67212, T4_67213}; call(G.straight2_2161, undefined, t147825, uint32_t(3)); });
(void)({ const Value t147826[] = {K_67211, q2_67212, made(SHAPE(1738), {TX(1284), Value((num(get(q2_67212, NM(77), SITE(99725))) - 5.0)), Value(5.4), TX(7778)})}; call(G.van_2175, undefined, t147826, uint32_t(3)); });
{ double j_67215 = 0.0;
for (; (j_67215 < 2.0); (j_67215 = (j_67215 + 1.0))) {
{
(void)({ const Value t147828 = K_67211; ({ const Value t147829[] = {({ Value t147830 = get(q2_67212, NM(77), SITE(99726)); add(t147830, Value((j_67215 * 2.4))); }), get(q2_67212, NM(108), SITE(99727)), ({ Obj* t147831 = object(3); copyInto(t147831, ({ const Value t147832 = K_67211; ({ const Value t147833[] = {({ Value t147834 = get(q2_67212, NM(110), SITE(99728)); add(t147834, Value(j_67215)); })}; invoke(t147832, NM(353), SITE(99729), t147833, uint32_t(1)); }); })); t147831->put(NM(143), Value(1.0)); t147831->put(NM(113), TX(657)); Value{t147831}; })}; invoke(t147828, NM(125), SITE(99730), t147829, uint32_t(3)); }); });
(void)({ const Value t147835 = P14_67214; ({ const Value t147836[] = {listed({listed({listed({Value(((j_67215 * 2.4) + 0.34)), Value(0.8)}), listed({Value(((j_67215 * 2.4) + 0.5)), Value((2.6 + (0.2 * j_67215)))}), listed({Value(((j_67215 * 2.4) + 0.72)), Value((4.1 + (0.2 * j_67215)))})})}), get(T4_67213, NM(239), SITE(99731)), Value(1.0)}; invoke(t147835, NM(246), SITE(99732), t147836, uint32_t(3)); }); });
}
} }
(void)({ const Value t147837 = P14_67214; ({ const Value t147838[] = {Value((-1.4)), Value(0.0), Value(0.7), Value(0.4), ({ const Value t147839 = T4_67213; ({ const Value t147840[] = {listed({Value(70.0), Value(120.0), Value(160.0)})}; invoke(t147839, NM(161), SITE(99733), t147840, uint32_t(1)); }); })}; invoke(t147837, NM(82), SITE(99734), t147838, uint32_t(5)); }); });
return undefined;
}
// seller 72281
Value w11068(const Call& c) { (void)c;     Value S37_67941 = c[0]; Value t149983 = c[1]; if (t149983.undef()) t149983 = Value(0.0); Value x_67942 = t149983; Value t149984 = c[2]; if (t149984.undef()) t149984 = Value(0.0); Value e_67943 = t149984; 
return ({ const Value t149985 = S37_67941; ({ const Value t149986[] = {Value(function(w11069, "", 0, {S37_67941, x_67942, e_67943}, 2))}; invoke(t149985, NM(1034), SITE(101199), t149986, uint32_t(1)); }); });
}
// firewood 72380
Value w11088(const Call& c) { Globals& G = *now_; (void)c;     Value S37_67994 = c[0]; 
const Value t150138 = S37_67994; needObject(t150138); Value P14_67995 = get(t150138, NM(633), SITE(101279)); Value mat5_67996 = get(t150138, NM(240), SITE(101280)); Value r_67997 = get(t150138, NM(126), SITE(101281)); Value K_67998 = get(t150138, NM(988), SITE(101282));
{ double e_67999 = 0.0;
for (; (e_67999 < 4.0); (e_67999 = (e_67999 + 1.0))) {
{
double x_68000 = ((-2.0) + (e_67999 * 0.92)); double y_68001 = ((e_67999 == 3.0) ? 0.5 : 0.0); double w_68002 = 0.8;
(void)({ const Value t150140 = P14_67995; ({ const Value t150141[] = {listed({listed({Value((x_68000 - (w_68002 / 2.0))), Value(y_68001)}), listed({Value(((x_68000 - (w_68002 / 2.0)) - 0.04)), Value((y_68001 + 0.5))}), listed({Value(((x_68000 + (w_68002 / 2.0)) + 0.04)), Value((y_68001 + 0.52))}), listed({Value((x_68000 + (w_68002 / 2.0))), Value(y_68001)})}), ({ const Value t150142[] = {listed({Value((142.0 + (10.0 * num(({ const Value t150143[] = {Value(e_67999)}; call(r_67997, undefined, t150143, uint32_t(1)); }))))), Value(106.0), Value(78.0)})}; call(mat5_67996, undefined, t150142, uint32_t(1)); })}; invoke(t150140, NM(245), SITE(101283), t150141, uint32_t(2)); }); });
if (truthy(get(S37_67994, NM(30), SITE(101284)))) {
{
Value l_68003 = Value(array());
{ double k_68004 = 0.0;
for (; (k_68004 < 5.0); (k_68004 = (k_68004 + 1.0))) {
(void)({ const Value t150145 = l_68003; ({ const Value t150146[] = {listed({listed({Value((x_68000 - (w_68002 / 2.0))), Value(((y_68001 + 0.08) + (k_68004 * 0.09)))}), listed({Value((x_68000 + (w_68002 / 2.0))), Value(((y_68001 + 0.1) + (k_68004 * 0.085)))})})}; invoke(t150145, NM(2), SITE(101285), t150146, uint32_t(1)); }); });
} }
(void)({ const Value t150147 = P14_67995; ({ const Value t150148[] = {l_68003, ({ const Value t150149[] = {S37_67994, Value(0.28)}; call(G.K__2210, undefined, t150149, uint32_t(2)); }), Value(0.7)}; invoke(t150147, NM(246), SITE(101286), t150148, uint32_t(3)); }); });
(void)({ const Value t150150 = P14_67995; ({ const Value t150151[] = {listed({listed({listed({Value((x_68000 - 0.2)), Value(y_68001)}), listed({Value((x_68000 - 0.2)), Value((y_68001 + 0.5))})}), listed({listed({Value((x_68000 + 0.22)), Value(y_68001)}), listed({Value((x_68000 + 0.22)), Value((y_68001 + 0.5))})})}), ({ const Value t150152[] = {listed({Value(206.0), Value(186.0), Value(140.0)})}; call(mat5_67996, undefined, t150152, uint32_t(1)); }), Value(1.1)}; invoke(t150150, NM(246), SITE(101287), t150151, uint32_t(3)); }); });
}
}
}
} }
(void)({ const Value t150153 = S37_67994; ({ const Value t150154[] = {Value(function(w11089, "", 0, {P14_67995, mat5_67996}, 2))}; invoke(t150153, NM(1034), SITE(101288), t150154, uint32_t(1)); }); });
(void)({ const Value t150155 = S37_67994; ({ const Value t150156[] = {Value(function(w11090, "", 0, {K_67998, S37_67994}, 2))}; invoke(t150155, NM(1034), SITE(101289), t150156, uint32_t(1)); }); });
return undefined;
}
// mid3 73080
Value w11177(const Call& c) { (void)c;     Value f3_68390 = c[0]; 
return Value(function(w11178, "", 1, {f3_68390}, 2));
}
// mirrorOf 73798
Value w11202(const Call& c) { Globals& G = *now_; (void)c;     Value K_68470 = c[0]; Value x_68471 = c[1]; Value y_68472 = c[2]; Value w_68473 = c[3]; Value h4_68474 = c[4]; Value t151257 = c[5]; if (t151257.undef()) t151257 = Value(0.3); Value a2_68475 = t151257; 
const Value t151258 = K_68470; needObject(t151258); Value c2_68476 = get(t151258, NM(128), SITE(101915)); double r_68477 = (num(w_68473) / 2.0);
(void)(h4_68474 = Value(Jmax(1.0, num(h4_68474))));
(void)({ const Value t151263 = ({ const Value t151259 = K_68470; ({ const Value t151260[] = {({ const Value t151261 = K_68470; ({ const Value t151262[] = {get(get(K_68470, NM(171), SITE(101916)), NM(78), SITE(101917)), G.BLACK11_2233, Value(0.2)}; invoke(t151261, NM(234), SITE(101918), t151262, uint32_t(3)); }); }), a2_68475}; invoke(t151259, NM(233), SITE(101919), t151260, uint32_t(2)); }); }); set(c2_68476, NM(25), t151263, SITE(101920)); t151263; });
(void)({ const Value t151264 = c2_68476; invoke(t151264, NM(159), SITE(101921), nullptr, uint32_t(0)); });
(void)({ const Value t151265 = c2_68476; ({ const Value t151266[] = {Value((num(x_68471) - r_68477)), y_68472}; invoke(t151265, NM(166), SITE(101922), t151266, uint32_t(2)); }); });
(void)({ const Value t151267 = c2_68476; ({ const Value t151268[] = {Value((num(x_68471) - (r_68477 * 0.94))), add(y_68472, Value((num(h4_68474) * 0.9))), Value((num(x_68471) - (r_68477 * 0.62))), add(y_68472, h4_68474)}; invoke(t151267, NM(212), SITE(101923), t151268, uint32_t(4)); }); });
(void)({ const Value t151269 = c2_68476; ({ const Value t151270[] = {add(x_68471, Value((r_68477 * 0.62))), add(y_68472, h4_68474)}; invoke(t151269, NM(165), SITE(101924), t151270, uint32_t(2)); }); });
(void)({ const Value t151271 = c2_68476; ({ const Value t151272[] = {add(x_68471, Value((r_68477 * 0.94))), add(y_68472, Value((num(h4_68474) * 0.9))), add(x_68471, Value(r_68477)), y_68472}; invoke(t151271, NM(212), SITE(101925), t151272, uint32_t(4)); }); });
(void)({ const Value t151273 = c2_68476; invoke(t151273, NM(164), SITE(101926), nullptr, uint32_t(0)); });
(void)({ const Value t151274 = c2_68476; invoke(t151274, NM(161), SITE(101927), nullptr, uint32_t(0)); });
return undefined;
}
// junk 74240
Value w11229(const Call& c) { Globals& G = *now_; (void)c;     Value K_68793 = c[0]; Value i_68794 = c[1]; Value T4_68795 = c[2]; 
const Value t152305 = T4_68795; needObject(t152305); Value r_68796 = get(t152305, NM(126), SITE(102598)); const Value t152306 = K_68793; needObject(t152306); Value c2_68797 = get(t152306, NM(128), SITE(102599)); Value css12_68798 = get(t152306, NM(233), SITE(102600)); Value L3_68799 = get(t152306, NM(171), SITE(102601)); const Value t152310 = listOf(({ const Value t152307[] = {({ Value t152309 = get(K_68793, NM(123), SITE(102602)); add(t152309, Value((400.0 * num(({ const Value t152308[] = {Value(1.0)}; call(r_68796, undefined, t152308, uint32_t(1)); }))))); }), Value(1.2), Value(115.0), Value(14.0)}; call(G.lap_2036, undefined, t152307, uint32_t(4)); })); Value u_68800 = element(t152310, 0.0); Value off3_68801 = element(t152310, 1.0); Value turned3_68802 = element(t152310, 2.0); Value y_68803 = ({ const Value t152311 = K_68793; ({ const Value t152312[] = {Value(0.0), add(get(i_68794, NM(108), SITE(102603)), off3_68801)}; invoke(t152311, NM(297), SITE(102604), t152312, uint32_t(2)); }); }); Value x_68804 = ({ const Value t152313 = K_68793; ({ const Value t152314[] = {add(get(i_68794, NM(77), SITE(102605)), u_68800), add(get(i_68794, NM(108), SITE(102606)), off3_68801)}; invoke(t152313, NM(296), SITE(102607), t152314, uint32_t(2)); }); }); double m3_68805 = Jmax((({ Value t152316 = get(K_68793, NM(181), SITE(102608)); (num(t152316) / num(({ Value t152315 = add(get(i_68794, NM(108), SITE(102609)), off3_68801); add(t152315, get(K_68793, NM(285), SITE(102610))); }))); }) * 1.25), 0.5); Value P14_68806 = ({ const Value t152317[] = {K_68793, x_68804, y_68803, Value(m3_68805), get(T4_68795, NM(48), SITE(102611)), ({ const Value t152318[] = {turned3_68802, Value(0.3)}; call(G.broad_2038, undefined, t152318, uint32_t(2)); })}; call(G.pen5_2241, undefined, t152317, uint32_t(6)); });
(void)({ const double t152319 = 0.9; set(c2_68797, NM(162), Value(t152319), SITE(102612)); t152319; });
(void)({ const Value t152320[] = {K_68793, x_68804, y_68803, Value((27.0 * m3_68805)), Value((3.0 * m3_68805)), Value(0.3)}; call(G.mirrorOf_2289, undefined, t152320, uint32_t(6)); });
(void)({ const Value t152321 = P14_68806; ({ const Value t152322[] = {listed({listed({Value((-15.0)), Value(5.6)}), listed({Value((-14.0)), Value(0.4), Value((-11.0)), Value((-0.2))}), listed({Value(9.0), Value((-0.2))}), listed({Value(13.0), Value(0.6), Value(16.0), Value(5.0)}), listed({Value(11.0), Value(3.4)}), listed({Value((-9.0)), Value(3.2)}), listed({Value((-10.0)), Value(5.0)})}), ({ const Value t152323 = T4_68795; ({ const Value t152324[] = {listed({Value(106.0), Value(72.0), Value(52.0)})}; invoke(t152323, NM(240), SITE(102613), t152324, uint32_t(1)); }); })}; invoke(t152321, NM(481), SITE(102614), t152322, uint32_t(2)); }); });
(void)({ const Value t152325 = P14_68806; ({ const Value t152326[] = {Value((-9.4)), Value(3.2), Value(17.0), Value(2.3), ({ const Value t152327 = T4_68795; ({ const Value t152328[] = {listed({Value(150.0), Value(112.0), Value(78.0)})}; invoke(t152327, NM(240), SITE(102615), t152328, uint32_t(1)); }); })}; invoke(t152325, NM(82), SITE(102616), t152326, uint32_t(5)); }); });
if ((m3_68805 > 0.8)) {
{ double e_68812 = 0.0;
for (; (e_68812 < 7.0); (e_68812 = (e_68812 + 1.0))) {
(void)({ const Value t152330 = P14_68806; ({ const Value t152331[] = {Value(((-8.4) + (e_68812 * 2.3))), Value(3.9), Value(1.1), Value(0.9), ({ const Value t152332[] = {K_68793, ({ const Value t152333[] = {Value((10.0 + e_68812))}; call(r_68796, undefined, t152333, uint32_t(1)); })}; call(G.pane3_2240, undefined, t152332, uint32_t(2)); }), Value(false)}; invoke(t152330, NM(82), SITE(102617), t152331, uint32_t(6)); }); });
} }
}
(void)f11230((-7.0), 14.0, 6.5, P14_68806, T4_68795, m3_68805, css12_68798);
(void)f11230(0.6, 19.0, 8.6, P14_68806, T4_68795, m3_68805, css12_68798);
(void)f11230(8.8, 13.0, 6.0, P14_68806, T4_68795, m3_68805, css12_68798);
if (less(get(L3_68799, NM(203), SITE(102618)), Value(0.01), 1)) {
{
(void)({ const Value t152334[] = {K_68793, P14_68806, ({ const Value t152335 = listed({Value((-10.0)), Value((-6.0)), Value((-2.0)), Value(2.0), Value(6.0), Value(10.0)}); ({ const Value t152336[] = {Value(function(w11232, "", 1, {}, 2))}; invoke(t152335, NM(16), SITE(102619), t152336, uint32_t(1)); }); }), G.WARM12_2232, Value(1.0), Value(1.4)}; call(G.lampRow_2292, undefined, t152334, uint32_t(6)); });
(void)({ const Value t152338 = ({ const Value t152337[] = {G.WARM12_2232, Value((0.2 * num(get(L3_68799, NM(203), SITE(102620)))))}; call(css12_68798, undefined, t152337, uint32_t(2)); }); set(c2_68797, NM(25), t152338, SITE(102621)); t152338; });
for (Walk t152339(listed({Value((-8.0)), Value((-3.0)), Value(2.0), Value(7.0)})); t152339.next();) { Value a2_68814 = t152339.now();
(void)({ const Value t152340 = c2_68797; ({ const Value t152341[] = {({ const Value t152342 = P14_68806; ({ const Value t152343[] = {a2_68814}; invoke(t152342, NM(83), SITE(102622), t152343, uint32_t(1)); }); }), add(y_68803, Value(1.0)), Value(1.3), Value(7.0)}; invoke(t152340, NM(44), SITE(102623), t152341, uint32_t(4)); }); });
}
}
}
return undefined;
}
// function 74427
Value w11244(const Call& c) { (void)c;   const double a2_68933 = num(c.fn->held_()[0]); const double h4_68934 = num(c.fn->held_()[1]);  Value __68936 = c[0]; Value e_68937 = c[1]; 
return listed({listed({Value((a2_68933 - 12.0)), Value(((h4_68934 * num(e_68937)) / 7.0))}), listed({Value((a2_68933 + 12.0)), Value(((h4_68934 * num(e_68937)) / 7.0))})});
}
// dragonboat 77115
Value w11419(const Call& c) { Globals& G = *now_; (void)c;     Value K_70339 = c[0]; Value q2_70340 = c[1]; Value T4_70341 = c[2]; 
Value river4_70342 = ({ const Value t156853 = ({ Value t156850; t156850 = ({ const Value t156852 = get(({ Value t156851 = get(K_70339, NM(372), SITE(105509)); element(t156851, get(K_70339, NM(373), SITE(105510))); }), NM(421), SITE(105511)); if (t156852.none()) goto L156849; get(t156852, NM(422), SITE(105512)); }); L156849: t156850; }); truthy(t156853) ? t156853 : Value(0.0); }); Value z_70343 = get(q2_70340, NM(108), SITE(105513)); double dir_70344 = (less(({ const Value t156854 = T4_70341; ({ const Value t156855[] = {Value(1.0)}; invoke(t156854, NM(126), SITE(105514), t156855, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_70345 = (Jmod((Jmod(({ double t156858 = (num(get(K_70339, NM(123), SITE(105515))) * 3.4); (t156858 + (num(({ const Value t156856 = T4_70341; ({ const Value t156857[] = {Value(2.0)}; invoke(t156856, NM(126), SITE(105516), t156857, uint32_t(1)); }); })) * 200.0)); }), 128.0) + 128.0), 128.0) - 64.0); double m3_70346 = ({ Value t156859 = get(K_70339, NM(181), SITE(105517)); (num(t156859) / num(add(z_70343, get(K_70339, NM(285), SITE(105518))))); }); Value P14_70347 = ({ const Value t156860[] = {K_70339, ({ const Value t156861 = K_70339; ({ const Value t156862[] = {add(get(q2_70340, NM(77), SITE(105519)), Value((dir_70344 * u_70345))), z_70343}; invoke(t156861, NM(296), SITE(105520), t156862, uint32_t(2)); }); }), ({ const Value t156863 = K_70339; ({ const Value t156864[] = {river4_70342, z_70343}; invoke(t156863, NM(297), SITE(105521), t156864, uint32_t(2)); }); }), Value(m3_70346), get(T4_70341, NM(239), SITE(105522)), Value(dir_70344)}; call(G.pen5_2241, undefined, t156860, uint32_t(6)); }); Value f3_70348 = get(T4_70341, NM(161), SITE(105523)); double b_70349 = (num(get(K_70339, NM(123), SITE(105524))) * 5.4); const Value t156865 = K_70339; needObject(t156865); Value c2_70350 = get(t156865, NM(128), SITE(105525)); Value a2_70351 = get(c2_70350, NM(45), SITE(105526));
(void)({ const double t156867 = (num(a2_70351) * num(({ const Value t156866[] = {Value(std::fabs(u_70345)), Value(64.0), Value(54.0)}; call(G.ease_225, undefined, t156866, uint32_t(3)); }))); set(c2_70350, NM(45), Value(t156867), SITE(105527)); t156867; });
(void)({ const double t156868 = 0.9; set(c2_70350, NM(162), Value(t156868), SITE(105528)); t156868; });
(void)({ const Value t156869[] = {K_70339, ({ const Value t156870 = P14_70347; ({ const Value t156871[] = {Value(0.0)}; invoke(t156870, NM(83), SITE(105529), t156871, uint32_t(1)); }); }), ({ const Value t156872 = P14_70347; ({ const Value t156873[] = {Value(0.0)}; invoke(t156872, NM(241), SITE(105530), t156873, uint32_t(1)); }); }), Value((19.0 * m3_70346)), Value((0.8 * m3_70346))}; call(G.mirrorOf_2289, undefined, t156869, uint32_t(5)); });
(void)({ const Value t156874 = P14_70347; ({ const Value t156875[] = {listed({listed({Value((-9.4)), Value(1.6)}), listed({Value((-8.6)), Value(0.0), Value((-6.0)), Value((-0.05))}), listed({Value(6.6), Value((-0.05))}), listed({Value(9.0), Value(0.1), Value(9.6), Value(1.4)}), listed({Value(7.0), Value(0.7)}), listed({Value((-7.0)), Value(0.6)}), listed({Value((-9.4)), Value(1.6)})}), ({ const Value t156876[] = {listed({Value(190.0), Value(58.0), Value(48.0)})}; call(f3_70348, undefined, t156876, uint32_t(1)); })}; invoke(t156874, NM(481), SITE(105531), t156875, uint32_t(2)); }); });
(void)({ const Value t156877 = P14_70347; ({ const Value t156878[] = {listed({listed({listed({Value((-8.0)), Value(0.4)}), listed({Value(8.0), Value(0.4)})})}), ({ const Value t156879[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70348, undefined, t156879, uint32_t(1)); }), Value(1.2)}; invoke(t156877, NM(246), SITE(105532), t156878, uint32_t(3)); }); });
(void)({ const Value t156880 = P14_70347; ({ const Value t156881[] = {listed({listed({Value(9.2), Value(0.9)}), listed({Value(9.6), Value(2.2), Value(10.6), Value(2.1)}), listed({Value(11.4), Value(2.0), Value(11.5), Value(1.5)}), listed({Value(10.6), Value(1.4)}), listed({Value(10.0), Value(0.8)})}), ({ const Value t156882[] = {listed({Value(112.0), Value(143.0), Value(96.0)})}; call(f3_70348, undefined, t156882, uint32_t(1)); })}; invoke(t156880, NM(481), SITE(105533), t156881, uint32_t(2)); }); });
(void)({ const Value t156883 = P14_70347; ({ const Value t156884[] = {listed({listed({listed({Value(9.7), Value(2.0)}), listed({Value(9.0), Value(2.7)})}), listed({listed({Value(10.0), Value(2.1)}), listed({Value(9.6), Value(2.9)})})}), ({ const Value t156885[] = {listed({Value(236.0), Value(190.0), Value(80.0)})}; call(f3_70348, undefined, t156885, uint32_t(1)); }), Value(1.4)}; invoke(t156883, NM(246), SITE(105534), t156884, uint32_t(3)); }); });
(void)({ const Value t156886 = P14_70347; ({ const Value t156887[] = {Value(10.6), Value(1.8), Value(0.13), ({ const Value t156888[] = {listed({Value(240.0), Value(240.0), Value(230.0)})}; call(f3_70348, undefined, t156888, uint32_t(1)); }), Value(false)}; invoke(t156886, NM(231), SITE(105535), t156887, uint32_t(5)); }); });
{ double e_70352 = 0.0;
for (; (e_70352 < 9.0); (e_70352 = (e_70352 + 1.0))) {
{
double x_70353 = ((-6.4) + (e_70352 * 1.45)); double s2_70354 = (std::sin(b_70349) * 0.3);
(void)({ const Value t156890 = P14_70347; ({ const Value t156891[] = {listed({listed({Value((x_70353 - 0.2)), Value(0.5)}), listed({Value(((x_70353 - 0.08) + (s2_70354 * 0.5))), Value(1.24)}), listed({Value(((x_70353 + 0.22) + (s2_70354 * 0.5))), Value(1.24)}), listed({Value((x_70353 + 0.22)), Value(0.5)})}), ({ const Value t156892[] = {(truthy(double(i32(e_70352) & i32(1.0))) ? listed({Value(230.0), Value(226.0), Value(210.0)}) : listed({Value(206.0), Value(84.0), Value(60.0)}))}; call(f3_70348, undefined, t156892, uint32_t(1)); }), Value(false)}; invoke(t156890, NM(245), SITE(105536), t156891, uint32_t(3)); }); });
(void)({ const Value t156893 = P14_70347; ({ const Value t156894[] = {Value(((x_70353 + 0.1) + (s2_70354 * 0.6))), Value(1.42), Value(0.13), ({ const Value t156895[] = {listed({Value(160.0), Value(118.0), Value(88.0)})}; call(f3_70348, undefined, t156895, uint32_t(1)); }), Value(false)}; invoke(t156893, NM(231), SITE(105537), t156894, uint32_t(5)); }); });
(void)({ const Value t156896 = P14_70347; ({ const Value t156897[] = {listed({listed({listed({Value(((x_70353 + 0.2) + (s2_70354 * 0.5))), Value(1.1)}), listed({Value(((x_70353 + 0.5) + (s2_70354 * 1.6))), Value(((-0.15) + (0.3 * Jmax(0.0, (-std::cos(b_70349))))))})})}), get(T4_70341, NM(239), SITE(105538)), Value(1.0)}; invoke(t156896, NM(246), SITE(105539), t156897, uint32_t(3)); }); });
}
} }
(void)({ const Value t156898 = a2_70351; set(c2_70350, NM(45), t156898, SITE(105540)); t156898; });
return undefined;
}
// species 79073
Value w11586(const Call& c) { (void)c;     Value r_71328 = c[0]; 
return (less(r_71328, Value(0.26), 0) ? listed({TX(7988), Value(1.6), Value(3.4)}) : (less(r_71328, Value(0.5), 0) ? listed({TX(8129), Value(1.0), Value(2.4)}) : (less(r_71328, Value(0.74), 0) ? listed({TX(8123), Value(1.6), Value(3.4)}) : (less(r_71328, Value(0.86), 0) ? listed({TX(7987), Value(4.0), Value(8.0)}) : listed({TX(110), Value(0.7), Value(2.6)})))));
}
// function 80259
Value w11658(const Call& c) { Globals& G = *now_; (void)c;   const Value K_71490 = c.fn->held_()[0];  Value i_71492 = c[0]; Value X_71493 = c[1]; Value m3_71494 = c[2]; 

if (((!equal(({ const Value t159829[] = {K_71490, X_71493}; call(G.kind2_2426, undefined, t159829, uint32_t(2)); }), TX(1981)) || !truthy(({ const Value t159830[] = {K_71490, X_71493, Value(80.0)}; call(G.isTown_2425, undefined, t159830, uint32_t(3)); }))) || less(f11659(0.0, K_71490, i_71492), Value(0.8), 1))) {
return undefined;
}
Value P14_71496 = ({ const Value t159831[] = {K_71490, ({ const Value t159832 = K_71490; ({ const Value t159833[] = {X_71493, Value(84.0)}; invoke(t159832, NM(296), SITE(107232), t159833, uint32_t(2)); }); }), add(({ const Value t159834 = K_71490; ({ const Value t159835[] = {({ const Value t159836 = get(K_71490, NM(78), SITE(107233)); ({ const Value t159837[] = {X_71493, Value(84.0)}; invoke(t159836, NM(53), SITE(107234), t159837, uint32_t(2)); }); }), Value(84.0)}; invoke(t159834, NM(297), SITE(107235), t159835, uint32_t(2)); }); }), Value(1.0)), m3_71494, ({ const Value t159838 = K_71490; ({ const Value t159839[] = {({ const Value t159840 = K_71490; ({ const Value t159841[] = {get(K_71490, NM(48), SITE(107236)), get(get(K_71490, NM(171), SITE(107237)), NM(274), SITE(107238)), Value(0.15)}; invoke(t159840, NM(234), SITE(107239), t159841, uint32_t(3)); }); }), Value(0.6)}; invoke(t159838, NM(233), SITE(107240), t159839, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t159831, uint32_t(5)); }); double fl_71497 = (4.0 + double(i32((Jpow(num(f11659(1.0, K_71490, i_71492)), 1.6) * 7.0)) | i32(0.0))); double H6_71498 = ((fl_71497 * 3.1) + 1.0); double w_71499 = (4.4 + (1.8 * num(f11659(2.0, K_71490, i_71492)))); Value mat5_71500 = ({ const Value t159842[] = {K_71490}; call(G.near6_2238, undefined, t159842, uint32_t(1)); }); Value wall4_71501 = ({ const Value t159843[] = {({ Value t159844 = G.WASH_2281; element(t159844, double(i32((num(f11659(3.0, K_71490, i_71492)) * 8.0)) | i32(0.0))); })}; call(mat5_71500, undefined, t159843, uint32_t(1)); });
(void)({ const Value t159845 = P14_71496; ({ const Value t159846[] = {Value(0.0), Value(0.0), Value(w_71499), Value(H6_71498), wall4_71501}; invoke(t159845, NM(82), SITE(107241), t159846, uint32_t(5)); }); });
(void)({ const Value t159847 = P14_71496; ({ const Value t159848[] = {Value((-0.1)), Value((H6_71498 - 0.1)), Value((w_71499 + 0.2)), Value(0.5), ({ const Value t159849[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71500, undefined, t159849, uint32_t(1)); })}; invoke(t159847, NM(82), SITE(107242), t159848, uint32_t(5)); }); });
{ double f3_71503 = 3.0;
for (; (f3_71503 < fl_71497); (f3_71503 = (f3_71503 + 1.0))) {
{
double n3_71504 = ((w_71499 > 5.2) ? 3.0 : 2.0); double g_71505 = ((w_71499 - 1.0) / n3_71504);
{ double e_71506 = 0.0;
for (; (e_71506 < n3_71504); (e_71506 = (e_71506 + 1.0))) {
(void)({ const Value t159852 = P14_71496; ({ const Value t159853[] = {Value((0.6 + (e_71506 * g_71505))), Value(((f3_71503 * 3.1) + 0.5)), Value((g_71505 - 0.22)), Value(1.7), ({ const Value t159854[] = {K_71490, ({ const Value t159855[] = {i_71492, Value(({ double t159856 = (f3_71503 * 5.0); (t159856 + e_71506); })), Value(11.0)}; call(G.hash_226, undefined, t159855, uint32_t(3)); })}; call(G.pane3_2240, undefined, t159854, uint32_t(2)); }), Value(false)}; invoke(t159852, NM(82), SITE(107243), t159853, uint32_t(6)); }); });
} }
}
} }
(void)({ const Value t159857 = P14_71496; ({ const Value t159858[] = {({ const Value t159859 = global(NM(154), SITE(107244)); ({ const Value t159860[] = {made(SHAPE(11), {Value(Jmax(0.0, (fl_71497 - 3.0)))}), Value(function(w11660, "", 2, {Value(w_71499)}, 2))}; invoke(t159859, NM(100), SITE(107245), t159860, uint32_t(2)); }); }), ({ const Value t159861[] = {listed({Value(210.0), Value(206.0), Value(194.0)})}; call(mat5_71500, undefined, t159861, uint32_t(1)); }), Value((0.22 * num(m3_71494)))}; invoke(t159857, NM(246), SITE(107246), t159858, uint32_t(3)); }); });
if (less(f11659(4.0, K_71490, i_71492), Value(0.6), 0)) {
{
(void)({ const Value t159862 = P14_71496; ({ const Value t159863[] = {Value((w_71499 * 0.5)), Value((H6_71498 + 0.4)), Value(1.6), Value(1.1), ({ const Value t159864[] = {listed({Value(184.0), Value(190.0), Value(192.0)})}; call(mat5_71500, undefined, t159864, uint32_t(1)); })}; invoke(t159862, NM(82), SITE(107247), t159863, uint32_t(5)); }); });
}
} else {
(void)({ const Value t159865 = P14_71496; ({ const Value t159866[] = {listed({listed({listed({Value(1.0), Value(H6_71498)}), listed({Value(1.0), Value((H6_71498 + 3.6))})}), listed({listed({Value(0.4), Value((H6_71498 + 3.2))}), listed({Value(1.6), Value((H6_71498 + 3.2))})})}), get(P14_71496, NM(239), SITE(107248)), Value(1.0)}; invoke(t159865, NM(246), SITE(107249), t159866, uint32_t(3)); }); });
}
if (less(f11659(5.0, K_71490, i_71492), Value(0.3), 0)) {
{
(void)({ const Value t159867 = P14_71496; ({ const Value t159868[] = {listed({listed({Value(0.0), Value((H6_71498 + 0.4))}), listed({Value(0.0), Value((H6_71498 + 2.3))}), listed({Value(w_71499), Value((H6_71498 + 2.6))}), listed({Value(w_71499), Value((H6_71498 + 0.4))})}), ({ const Value t159869[] = {listed({Value(150.0), Value(146.0), Value(136.0)})}; call(mat5_71500, undefined, t159869, uint32_t(1)); })}; invoke(t159867, NM(245), SITE(107250), t159868, uint32_t(2)); }); });
(void)({ const Value t159870 = P14_71496; ({ const Value t159871[] = {listed({listed({Value((-0.3)), Value((H6_71498 + 2.2))}), listed({Value((-0.3)), Value((H6_71498 + 2.5))}), listed({Value((w_71499 + 0.3)), Value((H6_71498 + 2.9))}), listed({Value((w_71499 + 0.3)), Value((H6_71498 + 2.6))})}), ({ const Value t159872[] = {({ Value t159873 = G.TIN2_2279; element(t159873, double(i32((num(f11659(6.0, K_71490, i_71492)) * 5.0)) | i32(0.0))); })}; call(mat5_71500, undefined, t159872, uint32_t(1)); })}; invoke(t159870, NM(245), SITE(107251), t159871, uint32_t(2)); }); });
}
}
return undefined;
}
// small6 81330
Value w11737(const Call& c) { Globals& G = *now_; (void)c;     Value K_71755 = c[0]; Value T4_71756 = c[1]; 
(void)({ const double t160346 = 0.9; set(get(K_71755, NM(128), SITE(107504)), NM(162), Value(t160346), SITE(107505)); t160346; });
return ({ const Value t160347[] = {K_71755, get(T4_71756, NM(7), SITE(107506)), get(T4_71756, NM(8), SITE(107507)), get(T4_71756, NM(235), SITE(107508)), get(T4_71756, NM(239), SITE(107509))}; call(G.pen5_2241, undefined, t160347, uint32_t(5)); });
}
// function 82165
Value w11798(const Call& c) { (void)c;   const Value x_72150 = c.fn->held_()[0]; const Value w_72151 = c.fn->held_()[1];  Value __72156 = c[0]; Value v_72157 = c[1]; 
return listed({listed({x_72150, Value((5.0 + (num(v_72157) * 6.0)))}), listed({add(x_72150, w_72151), Value((5.0 + (num(v_72157) * 6.0)))})});
}
// S9 83608
Value w11927(const Call& c) { (void)c;     Value w_73055 = c[0]; Value d_73056 = c[1]; Value h4_73057 = c[2]; Value at14_73058 = c[3]; Value m3_73059 = restArgs(c, 4); 
return made(SHAPE(1786), {listed({w_73055, d_73056, h4_73057}), at14_73058, m3_73059});
}
// s2 84431
Value f11965(double x_73277, double y_73278, double lean5_73273) { 
return listed({Value((x_73277 + (y_73278 * lean5_73273))), Value(y_73278)});
}
// trainingtrack 84876
Value w12002(const Call& c) { Globals& G = *now_; (void)c;     Value K_73551 = c[0]; Value i_73552 = c[1]; Value T4_73553 = c[2]; 
Value P14_73554 = ({ const Value t165626[] = {K_73551, T4_73553}; call(G.P04_2543, undefined, t165626, uint32_t(2)); }); const Value t165627 = T4_73553; needObject(t165627); Value mat5_73555 = get(t165627, NM(240), SITE(110623)); Value r_73556 = get(t165627, NM(126), SITE(110624));
(void)({ const Value t165628 = P14_73554; ({ const Value t165629[] = {listed({listed({Value((-110.0)), Value(0.1)}), listed({Value((-96.0)), Value(1.2)}), listed({Value(96.0), Value(1.2)}), listed({Value(110.0), Value(0.1)})}), ({ const Value t165630[] = {listed({Value(196.0), Value(164.0), Value(122.0)})}; call(mat5_73555, undefined, t165630, uint32_t(1)); }), Value(false)}; invoke(t165628, NM(245), SITE(110625), t165629, uint32_t(3)); }); });
Value w_73557 = ({ const Value t165631[] = {listed({Value(242.0), Value(242.0), Value(238.0)})}; call(mat5_73555, undefined, t165631, uint32_t(1)); });
(void)({ const Value t165632 = P14_73554; ({ const Value t165633[] = {({ Arr* t165634 = array(2); t165634->push(listed({listed({Value((-104.0)), Value(2.3)}), listed({Value(104.0), Value(2.3)})})); spread(t165634, ({ const Value t165635[] = {P14_73554, Value((-104.0)), Value(104.0), Value(52.0), Value(1.1), Value(2.3)}; call(G.rows__2583, undefined, t165635, uint32_t(6)); })); Value{t165634}; }), w_73557, Value(1.1)}; invoke(t165632, NM(246), SITE(110626), t165633, uint32_t(3)); }); });
{ double e_73559 = 0.0;
for (; (e_73559 < 5.0); (e_73559 = (e_73559 + 1.0))) {
{
double x_73560 = ((-80.0) + (e_73559 * 40.0));
(void)({ const Value t165637 = P14_73554; ({ const Value t165638[] = {Value((x_73560 - 0.25)), Value(1.0), Value(0.5), Value(4.6), w_73557}; invoke(t165637, NM(82), SITE(110627), t165638, uint32_t(5)); }); });
(void)({ const Value t165639 = P14_73554; ({ const Value t165640[] = {Value((x_73560 - 0.25)), Value(2.4), Value(0.5), Value(0.8), ({ const Value t165641[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73555, undefined, t165641, uint32_t(1)); }), Value(false)}; invoke(t165639, NM(82), SITE(110628), t165640, uint32_t(6)); }); });
(void)({ const Value t165642 = P14_73554; ({ const Value t165643[] = {Value((x_73560 - 0.25)), Value(4.0), Value(0.5), Value(0.8), ({ const Value t165644[] = {listed({Value(190.0), Value(62.0), Value(56.0)})}; call(mat5_73555, undefined, t165644, uint32_t(1)); }), Value(false)}; invoke(t165642, NM(82), SITE(110629), t165643, uint32_t(6)); }); });
}
} }
(void)({ const Value t165645 = P14_73554; ({ const Value t165646[] = {Value((-14.0)), Value(1.0), Value(9.0), Value(4.4), ({ const Value t165647[] = {listed({Value(236.0), Value(232.0), Value(220.0)})}; call(mat5_73555, undefined, t165647, uint32_t(1)); })}; invoke(t165645, NM(82), SITE(110630), t165646, uint32_t(5)); }); });
(void)({ const Value t165648 = P14_73554; ({ const Value t165649[] = {listed({listed({listed({Value((-14.0)), Value(5.4)}), listed({Value((-14.0)), Value(8.4)})}), listed({listed({Value((-5.0)), Value(5.4)}), listed({Value((-5.0)), Value(8.4)})})}), w_73557, Value(1.3)}; invoke(t165648, NM(246), SITE(110631), t165649, uint32_t(3)); }); });
(void)({ const Value t165650 = P14_73554; ({ const Value t165651[] = {listed({listed({Value((-15.4)), Value(8.4)}), listed({Value((-9.5)), Value(10.4)}), listed({Value((-3.6)), Value(8.4)})}), ({ const Value t165652[] = {listed({Value(88.0), Value(112.0), Value(98.0)})}; call(mat5_73555, undefined, t165652, uint32_t(1)); })}; invoke(t165650, NM(245), SITE(110632), t165651, uint32_t(2)); }); });
{ double e_73561 = 0.0;
for (; (e_73561 < 3.0); (e_73561 = (e_73561 + 1.0))) {
(void)({ const Value t165654[] = {K_73551, P14_73554, Value(((-12.4) + (e_73561 * 2.6))), Value(5.4), ({ const Value t165655[] = {({ Value t165657 = G.SHADE_2475; element(t165657, Jmod(num(({ Value t165656 = get(i_73552, NM(106), SITE(110633)); add(t165656, Value(e_73561)); })), 6.0)); })}; call(mat5_73555, undefined, t165655, uint32_t(1)); }), ({ const Value t165658[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_73555, undefined, t165658, uint32_t(1)); }), Value(0.0)}; call(G.body_2553, undefined, t165654, uint32_t(7)); });
} }
bool early2_73558 = (less(get(get(K_73551, NM(121), SITE(110634)), NM(122), SITE(110635)), Value(6.0), 1) && less(get(get(K_73551, NM(121), SITE(110636)), NM(122), SITE(110637)), Value(12.5), 0));
if ((early2_73558 || (less(get(get(K_73551, NM(121), SITE(110638)), NM(122), SITE(110639)), Value(17.0), 0) && less(get(get(K_73551, NM(121), SITE(110640)), NM(122), SITE(110641)), Value(14.0), 1)))) {
{
Value t_73562 = ({ Value t165660 = get(K_73551, NM(123), SITE(110642)); add(t165660, Value((num(({ const Value t165659[] = {Value(1.0)}; call(r_73556, undefined, t165659, uint32_t(1)); })) * 50.0))); });
{ double e_73563 = 2.0;
for (; (e_73563 >= 0.0); (e_73563 = (e_73563 - 1.0))) {
{
const Value t165663 = listOf(({ const Value t165662[] = {Value((num(t_73562) - (e_73563 * 0.19))), Value(12.0), Value(86.0), Value(5.0)}; call(G.lap_2036, undefined, t165662, uint32_t(4)); })); Value u_73564 = element(t165663, 0.0); Value off3_73565 = element(t165663, 1.0); Value h4_73566 = element(t165663, 2.0);
(void)({ Value t165668 = add(get(i_73552, NM(77), SITE(110643)), u_73564); double t165669 = ({ double t165665 = ({ double t165664 = (num(get(i_73552, NM(108), SITE(110644))) - 3.0); (t165664 - (e_73563 * 1.1)); }); (t165665 + (num(off3_73565) * 0.4)); }); Value t165670 = ({ Value t165666 = get(i_73552, NM(106), SITE(110645)); add(t165666, Value(e_73563)); }); double t165671 = (less(h4_73566, Value(0.0), 0) ? (-1.0) : 1.0); f2986(K_73551, t165668, Value(t165669), t165670, t165671, ({ double t165667 = ((num(t_73562) * 12.0) * 0.55); (t165667 + e_73563); }), T4_73553, true); });
}
} }
}
}
(void)({ const Value t165672 = P14_73554; ({ const Value t165673[] = {({ Arr* t165674 = array(2); t165674->push(listed({listed({Value((-110.0)), Value(1.0)}), listed({Value(110.0), Value(1.0)})})); spread(t165674, ({ const Value t165675[] = {P14_73554, Value((-110.0)), Value(110.0), Value(55.0), Value(0.0), Value(1.0)}; call(G.rows__2583, undefined, t165675, uint32_t(6)); })); Value{t165674}; }), w_73557, Value(1.1)}; invoke(t165672, NM(246), SITE(110646), t165673, uint32_t(3)); }); });
return undefined;
}
// at14 84939
Value w12009(const Call& c) { (void)c;   const Value K_73596 = c.fn->held_()[0]; const Value X_73604 = c.fn->held_()[1]; const Value H6_73608 = c.fn->held_()[2];  Value a2_73620 = c[0]; Value z_73621 = c[1]; 
return listed({({ const Value t165880 = K_73596; ({ const Value t165881[] = {add(X_73604, a2_73620), z_73621}; invoke(t165880, NM(296), SITE(110770), t165881, uint32_t(2)); }); }), add(({ const Value t165882 = K_73596; ({ const Value t165883[] = {H6_73608, z_73621}; invoke(t165882, NM(297), SITE(110771), t165883, uint32_t(2)); }); }), Value(1.0))});
}
// function 86432
Value w12165(const Call& c) { (void)c;     Value e_74467 = c[0]; 
return Value(less(get(e_74467, NM(203), SITE(112083)), Value(0.3), 1));
}
// top 88913
Value w12413(const Call& c) { (void)c;   const Value h4_75465 = c.fn->held_()[0];  Value z_75472 = c[0]; 
return Value(({ Value t170273 = get(h4_75465, NM(428), SITE(113230)); (num(t170273) * (1.0 - (0.28 * Jpow((num(z_75472) / num(get(h4_75465, NM(127), SITE(113231)))), 2.0)))); }));
}
// r 89248
Value f12428(double i_75501, Value sd_75496) { Globals& G = *now_; 
return ({ const Value t170305[] = {sd_75496, Value(80.0), Value(i_75501)}; call(G.hash_226, undefined, t170305, uint32_t(3)); });
}
// paint 89621
Value w12442(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_75548 = c.fn->held_()[0]; const Value z_75550 = c.fn->held_()[1]; const double v_75554 = num(c.fn->held_()[2]); const Value name_75547 = c.fn->held_()[3];  Value B12_75555 = c[0]; 
const Value t170430 = B12_75555; needObject(t170430); Value c2_75556 = get(t170430, NM(128), SITE(113354)); double S37_75557 = 20.0; Value P14_75558 = Value(function(w12443, "P14", 1, {B12_75555}, 2));
(void)({ const Value t170431 = c2_75556; invoke(t170431, NM(31), SITE(113355), nullptr, uint32_t(0)); });
(void)({ const Value t170432 = c2_75556; ({ const Value t170433[] = {Value((1.0 / S37_75557)), Value(((-1.0) / S37_75557))}; invoke(t170432, NM(155), SITE(113356), t170433, uint32_t(2)); }); });
(void)({ const Value t170434[] = {made(SHAPE(1869), {c2_75556, Value((S37_75557 * num(z_75550))), Value(0.0), Value(0.0), Value((3.0 + (v_75554 * 2.3))), Value(function(w12444, "PX", 1, {Value(S37_75557)}, 2)), Value(function(w12445, "PY", 1, {Value(S37_75557)}, 2)), made(SHAPE(79), {Value((-1000000000.0)), Value((-1000000000.0))}), Value(1000000000.0), Value(function(w12446, "span", 0, {}, 2)), Value(function(w12447, "css", 1, {}, 2)), G.mixc4_2735, listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.0), Value(13.0), made(SHAPE(1870), {Value(function(w12448, "height", 0, {}, 2))}), made(SHAPE(1871), {P14_75558, listed({Value(40.0), Value(40.0), Value(40.0)}), get(B12_75555, NM(115), SITE(113357)), Value((1.0 - num(get(B12_75555, NM(115), SITE(113358))))), Value(0.0)})}), made(SHAPE(1872), {Value(function(w12449, "ground", 0, {}, 2)), Value(function(w12450, "a", 0, {}, 2)), Value(function(w12451, "b", 0, {}, 2)), Value(0.0)}), made(SHAPE(883), {P14_75558}), Value(0.0), Value((equal(name_75547, TX(2142)) ? (v_75554 * 0.9) : v_75554))}; call(f3_75548, undefined, t170434, uint32_t(5)); });
(void)({ const Value t170435 = c2_75556; invoke(t170435, NM(38), SITE(113359), nullptr, uint32_t(0)); });
return undefined;
}
// spot3 89672
Value w12452(const Call& c) { Globals& G = *now_; (void)c;     Value K_75564 = c[0]; Value Q2_75565 = c[1]; Value U2_75566 = c[2]; Value X_75567 = c[3]; Value z_75568 = c[4]; 
double m3_75569 = ({ Value t170437 = get(K_75564, NM(181), SITE(113361)); (num(t170437) / num(add(z_75568, get(K_75564, NM(285), SITE(113362))))); });
return listed({({ const Value t170438[] = {K_75564, ({ const Value t170439 = K_75564; ({ const Value t170440[] = {X_75567, z_75568}; invoke(t170439, NM(296), SITE(113363), t170440, uint32_t(2)); }); }), ({ const Value t170441 = K_75564; ({ const Value t170442[] = {add(({ const Value t170443 = Q2_75565; ({ const Value t170444[] = {X_75567}; invoke(t170443, NM(364), SITE(113364), t170444, uint32_t(1)); }); }), Value(0.3)), z_75568}; invoke(t170441, NM(297), SITE(113365), t170442, uint32_t(2)); }); }), Value(m3_75569), ({ const Value t170445 = K_75564; ({ const Value t170446[] = {get(K_75564, NM(48), SITE(113366)), Value(0.7)}; invoke(t170445, NM(233), SITE(113367), t170446, uint32_t(2)); }); })}; call(G.pen5_2241, undefined, t170438, uint32_t(5)); }), Value(m3_75569), Value(function(w12453, "", 1, {K_75564, U2_75566}, 2))});
}
// function 92526
Value w12590(const Call& c) { Globals& G = *now_; (void)c;   const Value l_76269 = c.fn->held_()[0];  Value x_76270 = c[0]; 
double o_76271 = 0.0; bool busy3_76272 = false;
for (Walk t172378(l_76269); t172378.next();) { Value a2_76273 = t172378.now();
{
if (truthy(({ const Value t172381 = ({ const Value t172380 = ({ const Value t172379 = get(a2_76273, NM(936), SITE(114448)); truthy(t172379) ? t172379 : get(a2_76273, NM(946), SITE(114449)); }); truthy(t172380) ? t172380 : get(a2_76273, NM(928), SITE(114450)); }); truthy(t172381) ? t172381 : Value(less(get(a2_76273, NM(108), SITE(114451)), Value(22.0), 0)); }))) {
continue;
}
double d_76274 = std::fabs((num(get(a2_76273, NM(7), SITE(114452))) - num(x_76270)));
if (truthy(({ const Value t172382 = get(a2_76273, NM(952), SITE(114453)); !truthy(t172382) ? t172382 : Value((d_76274 < 1.2)); }))) {
(void)(busy3_76272 = true);
} else {
if (!truthy(get(a2_76273, NM(952), SITE(114454)))) {
(void)(o_76271 = ({ double t172384 = o_76271; Jmax(t172384, num(({ const Value t172383[] = {Value(((1.7 - d_76274) - (Jmax(0.0, (24.6 - num(get(a2_76273, NM(108), SITE(114455))))) * 0.8)))}; call(G.clamp4_222, undefined, t172383, uint32_t(1)); }))); }));
}
}
}
}
return listed({({ const Value t172385[] = {Value(o_76271), Value(0.1), Value(0.9)}; call(G.ease_225, undefined, t172385, uint32_t(3)); }), Value(busy3_76272)});
}
// function 94233
Value w12742(const Call& c) { Globals& G = *now_; (void)c;   const Value rise_77063 = c.fn->held_()[0]; const Value wide4_77061 = c.fn->held_()[1]; const Value low9_77062 = c.fn->held_()[2];  Value s2_77064 = c[0]; 
Value m3_77065 = Value(array());

(void)f12743(0.0, 0.0, (0.06 * (num(({ const Value t174078[] = {s2_77064, Value(1.0)}; call(G.hash_226, undefined, t174078, uint32_t(2)); })) - 0.5)), low9_77062, 0.026, 4.0, m3_77065, rise_77063, wide4_77061, s2_77064);
Value g_77067 = ({ const Value t174079[] = {m3_77065}; call(G.many3_2251, undefined, t174079, uint32_t(1)); });
(void)({ const double t174080 = 0.0; set(g_77067, NM(1420), Value(t174080), SITE(115428)); t174080; });
return g_77067;
}
// function 97701
Value w12911(const Call& c) { (void)c;   const double w_78129 = num(c.fn->held_()[0]);  Value __78134 = c[0]; Value e_78135 = c[1]; 
return listed({listed({Value((((-w_78129) / 2.0) + ((num(e_78135) * w_78129) / 5.0))), Value(4.1)}), listed({Value((((-w_78129) / 2.0) + ((num(e_78135) * w_78129) / 5.0))), Value(7.1)})});
}
// deckAt2 97983
Value w12937(const Call& c) { (void)c;     Value K_78327 = c[0]; Value X_78328 = c[1]; 
return ({ const Value t177095 = ({ const Value t177092 = ({ Value t177085; t177085 = ({ const Value t177089 = ({ Value t177088 = get(get(get(K_78327, NM(119), SITE(116926)), NM(78), SITE(116927)), NM(392), SITE(116928)); element(t177088, get(({ const Value t177086 = get(K_78327, NM(119), SITE(116929)); ({ const Value t177087[] = {X_78328}; invoke(t177086, NM(53), SITE(116930), t177087, uint32_t(1)); }); }), NM(376), SITE(116931))); }); if (t177089.none()) goto L177084; get(t177089, NM(1145), SITE(116932)); }); L177084: t177085; }); !truthy(t177092) ? t177092 : ({ const Value t177090 = K_78327; ({ const Value t177091[] = {X_78328, Value(30.0)}; invoke(t177090, NM(305), SITE(116933), t177091, uint32_t(2)); }); }); }); !truthy(t177095) ? t177095 : Value(!less(({ const Value t177093 = get(K_78327, NM(119), SITE(116934)); ({ const Value t177094[] = {X_78328}; invoke(t177093, NM(401), SITE(116935), t177094, uint32_t(1)); }); }), Value(1.2), 1)); });
}
// function 98822
Value w13027(const Call& c) { (void)c;   const Value K_78877 = c.fn->held_()[0]; const Value q2_78878 = c.fn->held_()[1];  Value X_78880 = c[0]; Value d_78881 = c[1]; Value u_78882 = c[2]; 
return ({ const Value t178677 = K_78877; ({ const Value t178678[] = {X_78880, get(q2_78878, NM(108), SITE(117850)), ({ Obj* t178679 = object(6); copyInto(t178679, ({ const Value t178680 = K_78877; ({ const Value t178681[] = {get(q2_78878, NM(110), SITE(117851))}; invoke(t178680, NM(353), SITE(117852), t178681, uint32_t(1)); }); })); t178679->put(NM(336), Value(1.0)); t178679->put(NM(131), TX(7372)); t178679->put(NM(130), ({ Value t178682 = listed({TX(8674), TX(8675), TX(8676)}); element(t178682, double(i32(Jmod(num(get(q2_78878, NM(110), SITE(117853))), 3.0)) | i32(0.0))); })); t178679->put(NM(114), d_78881); t178679->put(NM(111), Value(((num(u_78882) / 1.1) * M_PI))); Value{t178679}; })}; invoke(t178677, NM(125), SITE(117854), t178678, uint32_t(3)); }); });
}
// tunercars 99179
Value w13069(const Call& c) { Globals& G = *now_; (void)c;     Value K_79155 = c[0]; Value q2_79156 = c[1]; Value T4_79157 = c[2]; 
Value l_79158 = listed({TX(2255), TX(1959), TX(2253)});
{ double e_79159 = 0.0;
for (; (e_79159 < 2.0); (e_79159 = (e_79159 + 1.0))) {
(void)({ const Value t179449[] = {K_79155, Value(({ double t179450 = (num(get(q2_79156, NM(77), SITE(118272))) - 2.6); (t179450 + (e_79159 * 5.4)); })), get(q2_79156, NM(108), SITE(118273)), element(l_79158, ({ const Value t179451[] = {({ Value t179452 = get(q2_79156, NM(110), SITE(118274)); add(t179452, Value(e_79159)); }), Value(2.0)}; call(G.mod2_3019, undefined, t179451, uint32_t(2)); })), Value((truthy(e_79159) ? (-1.0) : 1.0)), ({ Value t179453 = get(q2_79156, NM(110), SITE(118275)); add(t179453, Value((e_79159 * 3.0))); })}; call(G.park3_3075, undefined, t179449, uint32_t(6)); });
} }
(void)({ const Value t179454[] = {K_79155, get(q2_79156, NM(77), SITE(118276)), Value((num(get(q2_79156, NM(108), SITE(118277))) - 0.5)), Value(3.0), get(q2_79156, NM(110), SITE(118278)), Value(5.0), Value(object())}; call(G.crowd_3074, undefined, t179454, uint32_t(7)); });
if (less(({ const Value t179455[] = {K_79155}; call(G.eve3_2965, undefined, t179455, uint32_t(1)); }), Value(0.1), 1)) {
{
Value P14_79160 = ({ const Value t179456[] = {K_79155, T4_79157}; call(G.at7_3111, undefined, t179456, uint32_t(2)); });
(void)({ const Value t179457 = get(K_79155, NM(128), SITE(118279)); invoke(t179457, NM(31), SITE(118280), nullptr, uint32_t(0)); });
(void)({ const Value t179458 = get(K_79155, NM(128), SITE(118281)); ({ const Value t179459[] = {({ const Value t179460 = P14_79160; ({ const Value t179461[] = {Value(0.0)}; invoke(t179460, NM(83), SITE(118282), t179461, uint32_t(1)); }); }), ({ const Value t179462 = P14_79160; ({ const Value t179463[] = {Value(0.0)}; invoke(t179462, NM(241), SITE(118283), t179463, uint32_t(1)); }); })}; invoke(t179458, NM(180), SITE(118284), t179459, uint32_t(2)); }); });
(void)({ const Value t179464 = get(K_79155, NM(128), SITE(118285)); ({ const Value t179465[] = {Value(1.0), Value(0.18)}; invoke(t179464, NM(155), SITE(118286), t179465, uint32_t(2)); }); });
(void)({ const Value t179466[] = {K_79155, Value(0.0), Value(0.0), Value((5.0 * num(get(P14_79160, NM(235), SITE(118287))))), listed({Value(150.0), Value(170.0), Value(255.0)}), Value((0.5 * num(({ const Value t179467[] = {K_79155}; call(G.eve3_2965, undefined, t179467, uint32_t(1)); }))))}; call(G.glow2_2242, undefined, t179466, uint32_t(6)); });
(void)({ const Value t179468 = get(K_79155, NM(128), SITE(118288)); invoke(t179468, NM(38), SITE(118289), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// spot 100450
Value w13154(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79472 = c[0]; Value o_79473 = c[1]; Value t180039 = c[2]; if (t180039.undef()) t180039 = Value(0.0); Value u_79474 = t180039; Value H6_79475 = c[3]; 
Value p_79476 = ({ const Value t180040 = self; ({ const Value t180041[] = {s2_79472, G.P11_3192}; invoke(t180040, NM(53), SITE(118585), t180041, uint32_t(2)); }); });
return listed({({ Value t180042 = get(p_79476, NM(7), SITE(118586)); add(t180042, Value((std::cos(num(get(p_79476, NM(95), SITE(118587)))) * num(o_79473)))); }), add(({ const Value t180043 = H6_79475; !t180043.none() ? t180043 : get(p_79476, NM(8), SITE(118588)); }), u_79474), ({ Value t180044 = get(p_79476, NM(108), SITE(118589)); add(t180044, Value((std::sin(num(get(p_79476, NM(95), SITE(118590)))) * num(o_79473)))); })});
}
// function 100873
Value w13200(const Call& c) { (void)c; Value self = c.self;    Value n3_79692 = c[0]; Value s2_79693 = c[1]; 
Value Z6_79694 = row({30000.0, 15000.0, 7500.0, 3600.0, 1800.0, 900.0, 480.0, 260.0, 150.0, 95.0, 68.0, 53.0}); Value id_79695 = ({ Value t180395 = add(n3_79692, TX(197)); add(t180395, Value(Jround((num(s2_79693) / 100.0)))); });
if (({ Value t180396 = get(self, NM(3094), SITE(118909)); !equal(t180396, Value(Jround((num(s2_79693) / 100.0)))); })) {
{
(void)({ const double t180397 = Jround((num(s2_79693) / 100.0)); set(self, NM(3094), Value(t180397), SITE(118910)); t180397; });
(void)({ const Value t180398 = Value(object()); set(self, NM(3095), t180398, SITE(118911)); t180398; });
(void)({ const Value t180399 = self; ({ const Value t180400[] = {get(self, NM(91), SITE(118912)), Value(600.0), Value(300.0), made(SHAPE(1937), {s2_79693, Value(3.0), Value(1.0)}), Value(function(w13201, "", 1, {Z6_79694, self}, 2))}; invoke(t180399, NM(2010), SITE(118913), t180400, uint32_t(5)); }); });
}
}
(void)({ id_79695; undefined; });
return element(get(self, NM(3095), SITE(118914)), n3_79692);
}
// function 102769
Value w13288(const Call& c) { (void)c;     Value e_80143 = c[0]; 
return listed({Value(num(element(e_80143, 0.0))), Value(num(element(e_80143, 1.0)))});
}
// each4 103572
Value f13376(Value A3_80790, Value B12_80791, double w_80792, Value fn_80793, Value a2_80779, Value b_80780, Value g_80781, Value S37_80784) { 
{ double i_80794 = Jmax(0.0, std::ceil((((num(a2_80779) - num(A3_80790)) / w_80792) - 0.000001)));
for (; (less(add(A3_80790, Value((i_80794 * w_80792))), Value((Jmin(num(b_80780), num(B12_80791)) - 0.000001)), 0) && less(add(add(A3_80790, Value((i_80794 * w_80792))), Value((w_80792 * 0.7))), B12_80791, 0)); (i_80794 = (i_80794 + 1.0))) {
{
Value X_80795 = add(A3_80790, Value((i_80794 * w_80792)));
if (truthy(({ const Value t182248 = ({ const Value t182247 = g_80781; !truthy(t182247) ? t182247 : Value(({ Value t182246 = add(X_80795, Value(w_80792)); less(t182246, add(element(g_80781, 0.0), Value(0.2)), 1); })); }); !truthy(t182248) ? t182248 : Value(less(X_80795, Value((num(element(g_80781, 1.0)) - 0.2)), 0)); }))) {
continue;
}
(void)({ const Value t182249[] = {X_80795, Value(i_80794), Value(function(w13377, "", 0, {X_80795, S37_80784}, 2))}; call(fn_80793, undefined, t182249, uint32_t(3)); });
}
} }
return undefined;
}
// curb 103692
Value w13400(const Call& c) { Globals& G = *now_; (void)c;     Value K_80911 = c[0]; Value a2_80912 = c[1]; Value b_80913 = c[2]; 
(void)({ const Value t182414 = K_80911; ({ const Value t182415[] = {a2_80912, b_80913, Value(0.0), Value(0.14), Value(0.1), ({ const Value t182416[] = {get(G.C2_3308, NM(3104), SITE(119963)), Value(0.8)}; call(G.dim6_3307, undefined, t182416, uint32_t(2)); })}; invoke(t182414, NM(341), SITE(119964), t182415, uint32_t(6)); }); });
(void)({ const Value t182417 = K_80911; ({ const Value t182418[] = {a2_80912, b_80913, Value(0.1), Value(0.32), Value(0.14), Value(0.14), get(G.C2_3308, NM(3104), SITE(119965))}; invoke(t182417, NM(418), SITE(119966), t182418, uint32_t(7)); }); });
return undefined;
}
// build 104383
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K_81158 = c[0]; Value X_81159 = c[1]; Value near13_81160 = c[2]; Value s2_81161 = c[3]; 
Value wallc_81162 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_81163 = get(K_81158, NM(115), SITE(120503)); Value ZONES_81164 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_81166 = add(get(K_81158, NM(283), SITE(120504)), Value(206.0));
(void)({ const Value t183465 = K_81158; ({ const Value t183466[] = {Value(8.0), Value(function(w13445, "", 2, {end_81166, K_81158, wallc_81162, ZONES_81164}, 2))}; invoke(t183465, NM(964), SITE(120505), t183466, uint32_t(2)); }); });
(void)({ const Value t183467 = K_81158; ({ const Value t183468[] = {add(X_81159, Value(13.0)), Value(8.0)}; invoke(t183467, NM(53), SITE(120506), t183468, uint32_t(2)); }); });
(void)({ const Value t183469 = K_81158; ({ const Value t183470[] = {Value(8.0), Value(function(w13446, "", 3, {end_81166, K_81158, wallc_81162}, 2))}; invoke(t183469, NM(964), SITE(120507), t183470, uint32_t(2)); }); });
(void)({ const Value t183471 = K_81158; ({ const Value t183472[] = {add(X_81159, Value(13.0)), Value(0.0)}; invoke(t183471, NM(53), SITE(120508), t183472, uint32_t(2)); }); });
{ double x_81184 = (num(X_81159) - 4.0);
for (; ({ double t183474 = x_81184; (t183474 < Jmin(num(add(X_81159, Value(30.0))), num(end_81166))); }); (void)(x_81184 = (x_81184 + 8.5))) {
{
double e_81185 = ({ double t183475 = (x_81184 + 8.5); Jmin(t183475, num(add(X_81159, Value(30.0)))); });
(void)({ const Value t183476 = K_81158; ({ const Value t183477[] = {Value(x_81184), Value(e_81185), Value(0.0), get(get(K_81158, NM(1746), SITE(120509)), NM(249), SITE(120510)), Value(17.0), ({ const Value t183478[] = {wallc_81162, Value(0.92)}; call(G.dim6_3307, undefined, t183478, uint32_t(2)); })}; invoke(t183476, NM(341), SITE(120511), t183477, uint32_t(6)); }); });
(void)({ const Value t183479 = K_81158; ({ const Value t183480[] = {Value(x_81184), Value(e_81185), Value(1.0), Value(1.5), Value(16.97), f13444(Value(x_81184), ZONES_81164)}; invoke(t183479, NM(341), SITE(120512), t183480, uint32_t(6)); }); });
}
} }
(void)({ const Value t183481 = K_81158; ({ const Value t183482[] = {Value((num(X_81159) - 4.0)), add(X_81159, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t183481, NM(341), SITE(120513), t183482, uint32_t(6)); }); });
(void)({ const Value t183483 = K_81158; ({ const Value t183484[] = {Value((num(X_81159) - 4.0)), add(X_81159, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t183483, NM(341), SITE(120514), t183484, uint32_t(6)); }); });
if (((Jmod(num(n3_81163), 2.0) == 0.0) && less(X_81159, end_81166, 0))) {
(void)({ const Value t183485 = K_81158; ({ const Value t183486[] = {TX(8757), add(X_81159, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f13444(X_81159, ZONES_81164), made(SHAPE(1958), {Value(0.2)})}; invoke(t183485, NM(1744), SITE(120515), t183486, uint32_t(7)); }); });
}
if (truthy(({ const double t183487 = Jmod(num(n3_81163), 2.0); !truthy(t183487) ? Value(t183487) : Value(less(X_81159, end_81166, 0)); }))) {
{
(void)({ const Value t183488 = K_81158; ({ const Value t183489[] = {add(X_81159, Value(6.0)), Value(16.0)}; invoke(t183488, NM(53), SITE(120516), t183489, uint32_t(2)); }); });
(void)({ const Value t183490 = K_81158; ({ const Value t183491[] = {add(X_81159, Value(5.0)), add(X_81159, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t183490, NM(82), SITE(120517), t183491, uint32_t(7)); }); });
(void)({ const Value t183492 = K_81158; ({ const Value t183493[] = {add(X_81159, Value(5.1)), add(X_81159, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t183492, NM(82), SITE(120518), t183493, uint32_t(7)); }); });
(void)({ const Value t183494 = K_81158; ({ const Value t183495[] = {add(X_81159, Value(5.1)), add(X_81159, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t183494, NM(341), SITE(120519), t183495, uint32_t(7)); }); });
(void)({ const Value t183496 = K_81158; ({ const Value t183497[] = {TX(8758), add(X_81159, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3308, NM(332), SITE(120520)), made(SHAPE(149), {Value(2.0)})}; invoke(t183496, NM(1744), SITE(120521), t183497, uint32_t(7)); }); });
(void)({ const Value t183498 = get(K_81158, NM(258), SITE(120522)); ({ const Value t183499[] = {made(SHAPE(611), {add(X_81159, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t183498, NM(2), SITE(120523), t183499, uint32_t(1)); }); });
}
}
double who4_81167 = (less(near13_81160, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t183500(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t183500.next();) { const Value t183501 = listOf(t183500.now()); Value d_81186 = element(t183501, 0.0); Value k_81187 = element(t183501, 1.0);
{ double x_81188 = (num(X_81159) - 3.0);
for (; ({ double t183503 = x_81188; less(Value(t183503), add(X_81159, Value(29.0)), 0); }); (void)(x_81188 = (x_81188 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_81188 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t183504 = x_81188; (t183504 > (num(end_81166) - 4.0)); }))) {
continue;
}
Value h4_81189 = ({ const Value t183505 = K_81158; invoke(t183505, NM(126), SITE(120524), nullptr, uint32_t(0)); }); Value h22_81190 = ({ const Value t183506 = K_81158; invoke(t183506, NM(126), SITE(120525), nullptr, uint32_t(0)); });
if (((less(d_81186, Value(2.0), 0) && (x_81188 > (-46.0))) && (x_81188 < 74.0))) {
continue;
}
if (less(h4_81189, Value((who4_81167 * (truthy(k_81187) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t183507 = K_81158; ({ const Value t183508[] = {Value(x_81188), d_81186, ({ const Value t183509[] = {({ Value t183510 = G.CARS2_3311; element(t183510, double(i32((num(h22_81190) * num(lengthOf(G.CARS2_3311, SITE(120526))))) | i32(0.0))); }), Value(0.9)}; call(G.dim6_3307, undefined, t183509, uint32_t(2)); }), Value(Jmod((num(h22_81190) * 7.0), 1.0))}; invoke(t183507, NM(532), SITE(120527), t183508, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t183511 = K_81158; ({ const Value t183512[] = {add(X_81159, Value(13.0)), Value(1.0)}; invoke(t183511, NM(53), SITE(120528), t183512, uint32_t(2)); }); });
if ((less(X_81159, Value((-45.0)), 1) && less(X_81159, Value(90.0), 0))) {
{
for (Walk t183513(((((num(X_81159) - 3.0) < 24.5) && less(add(X_81159, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_81159) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_81159) - 3.0), 24.5)), add(X_81159, Value(29.0))})}) : listed({listed({Value((num(X_81159) - 3.0)), Value(Jmin(num(add(X_81159, Value(29.0))), 90.0))})}))); t183513.next();) { const Value t183514 = listOf(t183513.now()); Value a2_81191 = element(t183514, 0.0); Value b_81192 = element(t183514, 1.0);
if (less(b_81192, add(a2_81191, Value(1.0)), 1)) {
{
(void)({ const double t183515 = (0.46 * num(near13_81160)); set(K_81158, NM(524), Value(t183515), SITE(120529)); t183515; });
(void)({ const Value t183516 = K_81158; ({ const Value t183517[] = {a2_81191, b_81192, Value(1.5), Value(0.8)}; invoke(t183516, NM(1689), SITE(120530), t183517, uint32_t(4)); }); });
(void)({ const double t183518 = (0.2 * num(near13_81160)); set(K_81158, NM(524), Value(t183518), SITE(120531)); t183518; });
(void)({ const Value t183519 = K_81158; ({ const Value t183520[] = {a2_81191, b_81192, Value(2.3), Value(1.1), Value(0.3)}; invoke(t183519, NM(1689), SITE(120532), t183520, uint32_t(5)); }); });
}
}
}
(void)({ const double t183521 = 1.0; set(K_81158, NM(524), Value(t183521), SITE(120533)); t183521; });
}
}
if ((less(s2_81161, Value(0.0), 0) && equal(n3_81163, Value(0.0)))) {
{
(void)({ const Value t183522 = K_81158; ({ const Value t183523[] = {add(X_81159, Value(2.0)), Value(1.2)}; invoke(t183522, NM(53), SITE(120534), t183523, uint32_t(2)); }); });
(void)({ const Value t183524 = K_81158; ({ const Value t183525[] = {add(X_81159, Value(1.6)), add(X_81159, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t183524, NM(82), SITE(120535), t183525, uint32_t(7)); }); });
(void)({ const Value t183526 = K_81158; ({ const Value t183527[] = {add(X_81159, Value(1.7)), add(X_81159, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t183526, NM(341), SITE(120536), t183527, uint32_t(6)); }); });
(void)({ const Value t183528 = K_81158; ({ const Value t183529[] = {add(X_81159, Value(1.7)), add(X_81159, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183528, NM(341), SITE(120537), t183529, uint32_t(6)); }); });
(void)({ const Value t183530 = K_81158; ({ const Value t183531[] = {add(X_81159, Value(2.3)), add(X_81159, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t183530, NM(341), SITE(120538), t183531, uint32_t(7)); }); });
(void)({ const Value t183532 = K_81158; ({ const Value t183533[] = {add(X_81159, Value(1.75)), add(X_81159, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t183532, NM(82), SITE(120539), t183533, uint32_t(7)); }); });
(void)({ const Value t183534 = K_81158; ({ const Value t183535[] = {add(X_81159, Value(1.77)), add(X_81159, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3308, NM(1699), SITE(120540))}; invoke(t183534, NM(341), SITE(120541), t183535, uint32_t(6)); }); });
(void)({ const Value t183536 = K_81158; ({ const Value t183537[] = {add(X_81159, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t183536, NM(532), SITE(120542), t183537, uint32_t(4)); }); });
(void)({ const Value t183538 = K_81158; ({ const Value t183539[] = {add(X_81159, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t183538, NM(532), SITE(120543), t183539, uint32_t(4)); }); });
}
}
if ((less(s2_81161, Value(0.0), 0) && equal(n3_81163, Value(1.0)))) {
{
(void)({ const Value t183540 = K_81158; ({ const Value t183541[] = {add(X_81159, Value(9.0)), Value(3.0)}; invoke(t183540, NM(53), SITE(120544), t183541, uint32_t(2)); }); });
(void)({ const Value t183542 = K_81158; ({ const Value t183543[] = {add(X_81159, Value(7.0)), add(X_81159, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183542, NM(82), SITE(120545), t183543, uint32_t(7)); }); });
(void)({ const Value t183544 = K_81158; ({ const Value t183545[] = {add(X_81159, Value(7.0)), add(X_81159, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t183544, NM(341), SITE(120546), t183545, uint32_t(6)); }); });
(void)({ const Value t183546 = K_81158; ({ const Value t183547[] = {add(X_81159, Value(7.1)), add(X_81159, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t183546, NM(341), SITE(120547), t183547, uint32_t(7)); }); });
for (Walk t183548(listed({Value(7.0), Value(8.8), Value(10.54)})); t183548.next();) { Value q2_81193 = t183548.now();
(void)({ const Value t183549 = K_81158; ({ const Value t183550[] = {add(X_81159, q2_81193), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183549, NM(460), SITE(120548), t183550, uint32_t(6)); }); });
}
(void)({ const Value t183551 = K_81158; ({ const Value t183552[] = {add(X_81159, Value(6.8)), add(X_81159, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t183551, NM(82), SITE(120549), t183552, uint32_t(7)); }); });
(void)({ const Value t183553 = K_81158; ({ const Value t183554[] = {add(X_81159, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t183553, NM(1659), SITE(120550), t183554, uint32_t(4)); }); });
(void)({ const Value t183555 = K_81158; ({ const Value t183556[] = {TX(3849), add(X_81159, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3308, NM(203), SITE(120551))}; invoke(t183555, NM(1744), SITE(120552), t183556, uint32_t(6)); }); });
(void)({ const Value t183557 = get(K_81158, NM(258), SITE(120553)); ({ const Value t183558[] = {made(SHAPE(611), {add(X_81159, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t183557, NM(2), SITE(120554), t183558, uint32_t(1)); }); });
}
}
if ((less(s2_81161, Value(0.0), 1) && equal(n3_81163, Value(1.0)))) {
{
(void)({ const Value t183559 = K_81158; ({ const Value t183560[] = {add(X_81159, Value(9.0)), Value(14.0)}; invoke(t183559, NM(53), SITE(120555), t183560, uint32_t(2)); }); });
(void)({ const Value t183561 = K_81158; ({ const Value t183562[] = {add(X_81159, Value(5.0)), add(X_81159, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_81158, NM(1746), SITE(120556)), NM(249), SITE(120557)), ({ const Value t183563[] = {wallc_81162, Value(1.04)}; call(G.dim6_3307, undefined, t183563, uint32_t(2)); })}; invoke(t183561, NM(82), SITE(120558), t183562, uint32_t(7)); }); });
(void)({ const Value t183564 = K_81158; ({ const Value t183565[] = {add(X_81159, Value(7.6)), add(X_81159, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t183564, NM(341), SITE(120559), t183565, uint32_t(6)); }); });
(void)({ const Value t183566 = K_81158; ({ const Value t183567[] = {add(X_81159, Value(8.0)), add(X_81159, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t183566, NM(341), SITE(120560), t183567, uint32_t(7)); }); });
(void)({ const Value t183568 = K_81158; ({ const Value t183569[] = {add(X_81159, Value(7.7)), add(X_81159, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3308, NM(1699), SITE(120561))}; invoke(t183568, NM(341), SITE(120562), t183569, uint32_t(6)); }); });
(void)({ const Value t183570 = K_81158; ({ const Value t183571[] = {add(X_81159, Value(9.9)), add(X_81159, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3308, NM(1699), SITE(120563))}; invoke(t183570, NM(341), SITE(120564), t183571, uint32_t(6)); }); });
(void)({ const Value t183572 = K_81158; ({ const Value t183573[] = {add(X_81159, Value(8.7)), add(X_81159, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t183572, NM(341), SITE(120565), t183573, uint32_t(7)); }); });
(void)({ const Value t183574 = K_81158; ({ const Value t183575[] = {TX(8757), add(X_81159, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(149), {Value(2.0)})}; invoke(t183574, NM(1744), SITE(120566), t183575, uint32_t(7)); }); });
(void)({ const Value t183576 = get(K_81158, NM(258), SITE(120567)); ({ const Value t183577[] = {made(SHAPE(611), {add(X_81159, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t183576, NM(2), SITE(120568), t183577, uint32_t(1)); }); });
}
}
if ((less(s2_81161, Value(0.0), 0) && equal(n3_81163, Value(2.0)))) {
(void)({ const Value t183578 = K_81158; ({ const Value t183579[] = {add(X_81159, Value(3.4)), Value(8.8)}; invoke(t183578, NM(3123), SITE(120569), t183579, uint32_t(2)); }); });
}
if (((less(s2_81161, Value(0.0), 1) && (Jmod(num(n3_81163), 3.0) == 2.0)) && less(X_81159, Value((num(end_81166) - 40.0)), 0))) {
{
(void)({ const Value t183580 = K_81158; ({ const Value t183581[] = {add(X_81159, Value(12.0)), Value(13.0)}; invoke(t183580, NM(53), SITE(120570), t183581, uint32_t(2)); }); });
(void)({ const Value t183582 = K_81158; ({ const Value t183583[] = {add(X_81159, Value(2.0)), add(X_81159, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t183584[] = {wallc_81162, Value(0.8)}; call(G.dim6_3307, undefined, t183584, uint32_t(2)); })}; invoke(t183582, NM(418), SITE(120571), t183583, uint32_t(7)); }); });
(void)({ const Value t183585 = K_81158; ({ const Value t183586[] = {listed({listed({add(X_81159, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_81159, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_81159, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_81159, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t183587[] = {wallc_81162, Value(0.84)}; call(G.dim6_3307, undefined, t183587, uint32_t(2)); })}; invoke(t183585, NM(644), SITE(120572), t183586, uint32_t(2)); }); });
{ double i_81194 = 0.0;
for (; (i_81194 < 6.0); (i_81194 = (i_81194 + 1.0))) {
(void)({ const Value t183589 = K_81158; ({ const Value t183590[] = {listed({listed({({ Value t183591 = add(X_81159, Value(3.0)); add(t183591, Value((i_81194 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183592 = add(X_81159, Value(4.7)); add(t183592, Value((i_81194 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183593 = add(X_81159, Value(4.7)); add(t183593, Value((i_81194 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t183594 = add(X_81159, Value(3.0)); add(t183594, Value((i_81194 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_81194) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t183589, NM(644), SITE(120573), t183590, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// r 105564
double f13495(double i_81381, Value p_81377) { Globals& G = *now_; 
return (0.9 + (0.2 * num(({ const Value t184020[] = {p_81377, Value(i_81381), Value(32.0)}; call(G.hash_226, undefined, t184020, uint32_t(3)); }))));
}
// zed 105862
Value w13538(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_81609 = c[0]; Value f3_81610 = c[1]; Value lat2_81611 = c[2]; 
return Value((less(side7_81609, Value(0.0), 0) ? (30.0 - num(lat2_81611)) : ((num(lat2_81611) - num(get(f3_81610, NM(1678), SITE(121203)))) + 35.6)));
}
// stopNear 106085
Value f13592(Value s2_81878, Value stops2_81873) { 
return ({ const Value t184976 = stops2_81873; ({ const Value t184977[] = {Value(function(w13593, "", 1, {s2_81878}, 2))}; invoke(t184976, NM(55), SITE(121484), t184977, uint32_t(1)); }); });
}
Value w13592(const Call& c) { (void)c; const Value stops2_81873 = c.fn->held_()[0]; return Value(f13592(c[0], stops2_81873)); }
// o 106149
Value w13605(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value side7_81966 = c.fn->held_()[0]; const Value z_81967 = c.fn->held_()[1];  Value q2_81987 = c[0]; 
return ({ const Value t185021 = self; ({ const Value t185022[] = {side7_81966, q2_81987, z_81967}; invoke(t185021, NM(394), SITE(121498), t185022, uint32_t(3)); }); });
}
// function 106171
Value w13609(const Call& c) { (void)c;   const Value hits2_82005 = c.fn->held_()[0];  Value what_82006 = c[0]; Value e_82007 = c[1]; 
if ((!equal(what_82006, TX(2108)) && !equal(what_82006, TX(178)))) {
(void)({ const Value t185044 = hits2_82005; ({ const Value t185045[] = {listed({what_82006, e_82007})}; invoke(t185044, NM(2), SITE(121510), t185045, uint32_t(1)); }); });
}
return undefined;
}
// molten 106463
Value w13695(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82437 = c[0]; Value h4_82438 = c[1]; Value Q2_82439 = c[2]; Value l_82440 = c[3]; const Value t185598 = c[4]; needObject(t185598); Value z_82441 = get(t185598, NM(108), SITE(121850)); 
const Value t185599 = k_82437; needObject(t185599); Value F6_82442 = get(t185599, NM(283), SITE(121851)); Value pt_82443 = get(t185599, NM(3138), SITE(121852)); Value band5_82444 = get(t185599, NM(568), SITE(121853)); Value o_82445 = Value(function(w13696, "o", 1, {Q2_82439, z_82441, self}, 2)); Value m3_82446 = ({ const Value t185600 = l_82440; ({ const Value t185601[] = {Value(function(w13697, "", 1, {h4_82438}, 2))}; invoke(t185600, NM(52), SITE(121854), t185601, uint32_t(1)); }); });
if (less(lengthOf(m3_82446, SITE(121855)), Value(2.0), 0)) {
return undefined;
}
(void)({ const Value t185602[] = {m3_82446, Value(function(w13698, "", 1, {o_82445}, 2)), Value(0.1), Value(function(w13699, "", 1, {o_82445}, 2)), Value(0.1), listed({Value(255.0), Value(176.0), Value(84.0)}), Value(2.0)}; call(band5_82444, undefined, t185602, uint32_t(7)); });
(void)({ const Value t185603[] = {m3_82446, Value(function(w13700, "", 1, {o_82445}, 2)), Value(0.16), Value(function(w13701, "", 1, {o_82445}, 2)), Value(0.16), listed({Value(255.0), Value(240.0), Value(190.0)}), Value(2.0)}; call(band5_82444, undefined, t185603, uint32_t(7)); });
for (Walk t185604(listed({Value((-3.6)), Value(3.6)})); t185604.next();) { Value e_82453 = t185604.now();
{
(void)({ const Value t185605[] = {m3_82446, Value(function(w13702, "", 1, {o_82445, e_82453}, 2)), Value((-0.3)), Value(function(w13703, "", 1, {o_82445, e_82453}, 2)), Value(0.9), listed({Value(120.0), Value(84.0), Value(60.0)}), get(self, NM(3144), SITE(121856))}; call(band5_82444, undefined, t185605, uint32_t(7)); });
(void)({ const Value t185606[] = {m3_82446, Value(function(w13704, "", 1, {o_82445, e_82453}, 2)), Value(0.9), Value(function(w13705, "", 1, {o_82445, e_82453}, 2)), Value(0.9), listed({Value(96.0), Value(82.0), Value(74.0)}), get(self, NM(3144), SITE(121857))}; call(band5_82444, undefined, t185606, uint32_t(7)); });
}
}
if (truthy(get(self, NM(857), SITE(121858)))) {
{ double i_82458 = 0.0;
for (; ({ double t185608 = (i_82458 + 1.0); less(Value(t185608), lengthOf(m3_82446, SITE(121859)), 0); }); (i_82458 = (i_82458 + 1.0))) {
{
Value f3_82459 = ({ const Value t185609[] = {element(m3_82446, i_82458)}; call(F6_82442, undefined, t185609, uint32_t(1)); }); Value g_82460 = ({ const Value t185610[] = {element(m3_82446, (i_82458 + 1.0))}; call(F6_82442, undefined, t185610, uint32_t(1)); });
(void)({ const Value t185611 = self; ({ const Value t185612[] = {({ const Value t185613[] = {f3_82459, ({ const Value t185614[] = {f3_82459}; call(o_82445, undefined, t185614, uint32_t(1)); }), Value(0.0)}; call(pt_82443, undefined, t185613, uint32_t(3)); }), ({ const Value t185615[] = {g_82460, ({ const Value t185616[] = {g_82460}; call(o_82445, undefined, t185616, uint32_t(1)); }), Value(0.0)}; call(pt_82443, undefined, t185615, uint32_t(3)); }), ({ const Value t185617[] = {g_82460, ({ const Value t185618[] = {g_82460}; call(o_82445, undefined, t185618, uint32_t(1)); }), Value(26.0)}; call(pt_82443, undefined, t185617, uint32_t(3)); }), ({ const Value t185619[] = {f3_82459, ({ const Value t185620[] = {f3_82459}; call(o_82445, undefined, t185620, uint32_t(1)); }), Value(26.0)}; call(pt_82443, undefined, t185619, uint32_t(3)); }), listed({Value(255.0), Value(140.0), Value(60.0)}), Value(0.42), Value(0.42), Value(0.0), Value(0.0)}; invoke(t185611, NM(836), SITE(121860), t185612, uint32_t(9)); }); });
}
} }
}
return undefined;
}
// function 106467
Value w13700(const Call& c) { (void)c;   const Value o_82445 = c.fn->held_()[0];  Value f3_82451 = c[0]; 
return Value((num(({ const Value t185625[] = {f3_82451}; call(o_82445, undefined, t185625, uint32_t(1)); })) - 0.9));
}
// far4 107014
Value w13801(const Call& c) { Globals& G = *now_; (void)c;     Value a2_82972 = c[0]; Value b_82973 = c[1]; 
return (truthy(({ const Value t186339 = a2_82972; !truthy(t186339) ? t186339 : b_82973; })) ? ({ Value t186338 = ({ Value t186335 = ({ const Value t186331[] = {Value(({ Value t186332 = element(a2_82972, 0.0); (num(t186332) - num(element(b_82973, 0.0))); }))}; call(G.abs10_3404, undefined, t186331, uint32_t(1)); }); add(t186335, ({ const Value t186333[] = {Value(({ Value t186334 = element(a2_82972, 1.0); (num(t186334) - num(element(b_82973, 1.0))); }))}; call(G.abs10_3404, undefined, t186333, uint32_t(1)); })); }); add(t186338, ({ const Value t186336[] = {Value(({ Value t186337 = element(a2_82972, 2.0); (num(t186337) - num(element(b_82973, 2.0))); }))}; call(G.abs10_3404, undefined, t186336, uint32_t(1)); })); }) : Value(60.0));
}
// bi 108632
Value w13878(const Call& c) { Globals& G = *now_; (void)c;      
return Value(((num(call(G.rnd2_3467, undefined, nullptr, uint32_t(0))) * 2.0) - 1.0));
}
// dry 110494
Value w13950(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_83435 = c[0]; 
return (truthy(get(self, NM(325), SITE(123378))) ? q2_83435 : ({ const Value t187461[] = {q2_83435, listed({Value(126.0), Value(112.0), Value(78.0)}), Value((num(({ const Value t187462[] = {get(self, NM(4), SITE(123376)), get(self, NM(333), SITE(123377))}; call(G.dryOf_3207, undefined, t187462, uint32_t(2)); })) * 0.3))}; call(G.mixc10_3575, undefined, t187461, uint32_t(3)); }));
}
// f3 110582
Value f13966(Value X_83505, Value f0_83493, double out10_83497, Value H8_83498) { Globals& G = *now_; 
Value h4_83506 = ({ const Value t187608[] = {X_83505}; call(f0_83493, undefined, t187608, uint32_t(1)); });
return (((out10_83497 > 0.0) && less(h4_83506, H8_83498, 1)) ? ({ const Value t187609[] = {h4_83506, H8_83498, Value(out10_83497)}; call(G.mix3_223, undefined, t187609, uint32_t(3)); }) : h4_83506);
}
// function 110977
Value w14049(const Call& c) { (void)c;     Value i_83903 = c[0]; 
return Value((equal(get(i_83903, NM(56), SITE(124272)), TX(40)) || (equal(get(i_83903, NM(56), SITE(124273)), TX(41)) && ({ Value t188408 = get(i_83903, NM(106), SITE(124274)); !equal(t188408, ({ 0.0; undefined; })); }))));
}
// function 111059
Value w14068(const Call& c) { Globals& G = *now_; (void)c;   const Value X_83970 = c.fn->held_()[0];  Value i_83978 = c[0]; 
return Value(((equal(get(i_83978, NM(56), SITE(124420)), TX(40)) || (equal(get(i_83978, NM(56), SITE(124421)), TX(41)) && ({ Value t188532 = get(i_83978, NM(106), SITE(124422)); !equal(t188532, ({ 0.0; undefined; })); }))) && ({ double t188533 = std::fabs((num(X_83970) - num(get(i_83978, NM(77), SITE(124423))))); less(Value(t188533), add(get(G.STOP_674, NM(100), SITE(124424)), Value(40.0)), 0); })));
}
// back 111203
Value w14091(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_84127 = c[0]; Value m3_84128 = c[1]; 
return ({ Obj* t188860 = object(3); copyInto(t188860, p_84127); t188860->put(NM(7), Value(({ Value t188861 = get(p_84127, NM(7), SITE(124622)); (num(t188861) - (num(get(p_84127, NM(115), SITE(124623))) * num(m3_84128))); }))); t188860->put(NM(108), ({ Value t188862 = get(p_84127, NM(108), SITE(124624)); add(t188862, Value((num(get(p_84127, NM(128), SITE(124625))) * num(m3_84128)))); })); Value{t188860}; });
}
// function 112550
Value w14264(const Call& c) { Globals& G = *now_; (void)c;   const Value b_85257 = c.fn->held_()[0]; const Value t_85258 = c.fn->held_()[1];  Value q2_85259 = c[0]; Value i_85260 = c[1]; 
return ({ const Value t191339[] = {q2_85259, element(b_85257, i_85260), t_85258}; call(G.mix10_3608, undefined, t191339, uint32_t(3)); });
}
// l 112597
Value w14273(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_85287 = c[0]; Value t191405 = c[1]; if (t191405.undef()) t191405 = Value(0.5); Value w_85288 = t191405; Value t191406 = c[2]; if (t191406.undef()) t191406 = TX(2505); Value col_85289 = t191406; Value t191407 = c[3]; if (t191407.undef()) t191407 = Value(0.8); Value a2_85290 = t191407; 
if (truthy(({ const Value t191409 = ({ const Value t191408 = get(self, NM(1166), SITE(127358)); !truthy(t191408) ? t191408 : get(self, NM(133), SITE(127359)); }); !truthy(t191409) ? t191409 : element(G.FOLD_3611, col_85289); }))) {
{
Value c2_85291 = get(self, NM(128), SITE(127360));
(void)({ const Value t191410 = c2_85291; invoke(t191410, NM(31), SITE(127361), nullptr, uint32_t(0)); });
(void)({ const Value t191411 = c2_85291; ({ const Value t191412[] = {get(self, NM(133), SITE(127362))}; invoke(t191411, NM(290), SITE(127363), t191412, uint32_t(1)); }); });
(void)({ const Value t191413 = self; ({ const Value t191414[] = {element(({ const Value t191415[] = {d_85287}; call(G.path3_3606, undefined, t191415, uint32_t(1)); }), 0.0), w_85288, col_85289, a2_85290}; invoke(t191413, NM(48), SITE(127364), t191414, uint32_t(4)); }); });
(void)({ const Value t191416 = c2_85291; invoke(t191416, NM(38), SITE(127365), nullptr, uint32_t(0)); });
}
} else {
(void)({ const Value t191417 = self; ({ const Value t191418[] = {element(({ const Value t191419[] = {d_85287}; call(G.path3_3606, undefined, t191419, uint32_t(1)); }), 0.0), w_85288, col_85289, a2_85290}; invoke(t191417, NM(48), SITE(127366), t191418, uint32_t(4)); }); });
}
return undefined;
}
// back 115724
Value w14453(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85824 = c[0]; 
(void)({ const Value t193548 = P14_85824; ({ const Value t193549[] = {({ const Value t193550[] = {Value((-46.0)), Value(262.0), Value(46.0), Value(284.0), Value(3.0)}; call(G.bx_3628, undefined, t193550, uint32_t(5)); }), listed({Value(16.0), Value(18.0), Value(20.0)})}; invoke(t193548, NM(181), SITE(128037), t193549, uint32_t(2)); }); });
(void)({ const Value t193551 = P14_85824; ({ const Value t193552[] = {({ const Value t193553[] = {Value((-40.0)), Value(266.0), Value(40.0), Value(280.0), Value(2.0)}; call(G.bx_3628, undefined, t193553, uint32_t(5)); }), listed({Value(190.0), Value(110.0), Value(40.0)}), Value(0.35)}; invoke(t193551, NM(181), SITE(128038), t193552, uint32_t(3)); }); });
(void)({ const Value t193554[] = {P14_85824, ({ const Value t193555[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3628, undefined, t193555, uint32_t(5)); }), Value(190.0), Value(252.0), Value(3.0)}; call(G.one6_3671, undefined, t193554, uint32_t(5)); });
(void)({ const Value t193556[] = {P14_85824, ({ const Value t193557[] = {Value((-84.0)), Value(190.0), Value(84.0), Value(252.0), Value(9.0)}; call(G.bx_3628, undefined, t193557, uint32_t(5)); }), Value(function(w14454, "", 0, {P14_85824}, 2))}; call(G.inside9_3635, undefined, t193556, uint32_t(3)); });
(void)({ const Value t193558 = P14_85824; ({ const Value t193559[] = {({ const Value t193560[] = {Value((-88.0)), Value(58.0), Value(88.0), Value(176.0), Value(4.0)}; call(G.bx_3628, undefined, t193560, uint32_t(5)); }), Value(0.8), TX(2505), Value(0.6)}; invoke(t193558, NM(183), SITE(128039), t193559, uint32_t(4)); }); });
(void)({ const Value t193561[] = {P14_85824, Value((-80.0)), Value((-34.0)), Value(62.0), Value(100.0), Value(7.0)}; call(G.vents2_3691, undefined, t193561, uint32_t(6)); });
(void)({ const Value t193562 = P14_85824; ({ const Value t193563[] = {({ const Value t193564[] = {Value((-8.0)), Value(170.0), Value(8.0), Value(173.0), Value(1.0)}; call(G.bx_3628, undefined, t193564, uint32_t(5)); }), TX(2510)}; invoke(t193562, NM(181), SITE(128040), t193563, uint32_t(2)); }); });
(void)({ const Value t193565[] = {P14_85824, listed({listed({Value(66.0), Value(118.0)}), listed({Value(118.0), Value(118.0)}), listed({Value(118.0), Value(134.0)}), listed({Value(66.0), Value(134.0)})}), TX(8949), Value(false), Value(1.0), TX(2510)}; call(G.lam_6673, undefined, t193565, uint32_t(6)); });
(void)({ const Value t193566 = P14_85824; ({ const Value t193567[] = {Value(44.0), Value(84.0), Value(44.0), Value(22.0)}; invoke(t193566, NM(573), SITE(128041), t193567, uint32_t(4)); }); });
(void)({ const Value t193568 = P14_85824; ({ const Value t193569[] = {({ const Value t193570[] = {Value(22.8), Value(73.8), Value(65.2), Value(94.2), Value(1.0)}; call(G.bx_3628, undefined, t193570, uint32_t(5)); }), listed({Value(54.0), Value(96.0), Value(74.0)})}; invoke(t193568, NM(181), SITE(128042), t193569, uint32_t(2)); }); });
(void)({ const Value t193571[] = {P14_85824, Value(38.0), Value(58.0), TX(2510), Value(123.0), Value(114.0), Value(0.0)}; call(G.bump2_6676, undefined, t193571, uint32_t(7)); });
(void)({ const Value t193572 = P14_85824; ({ const Value t193573[] = {({ const Value t193574[] = {Value(94.0), Value(288.0), Value(102.0), Value(292.0), Value(1.0)}; call(G.bx_3628, undefined, t193574, uint32_t(5)); }), TX(45)}; invoke(t193572, NM(96), SITE(128043), t193573, uint32_t(2)); }); });
(void)({ const Value t193575 = P14_85824; ({ const Value t193576[] = {TX(1421), ({ const Value t193577[] = {Value((-14.0)), Value(178.0), Value(14.0), Value(181.6), Value(1.0)}; call(G.bx_3628, undefined, t193577, uint32_t(5)); })}; invoke(t193575, NM(257), SITE(128044), t193576, uint32_t(2)); }); });
(void)({ const Value t193578[] = {P14_85824, Value((-92.0)), Value(35.0), Value(5.0)}; call(G.pipe2_3643, undefined, t193578, uint32_t(4)); });
return undefined;
}
// rear 118283
Value w14640(const Call& c) { (void)c;     Value P14_86297 = c[0]; 
(void)f4617(P14_86297, 0.0);
return undefined;
}
// function 118937
Value w14706(const Call& c) { Globals& G = *now_; (void)c;   const Value t_86426 = c.fn->held_()[0];   
Value p_86427 = ({ const Value t197027[] = {t_86426}; call(G.pts2_3756, undefined, t197027, uint32_t(1)); }); Value q2_86428 = ({ const Value t197031 = ({ const Value t197030 = ({ const Value t197028 = p_86427; ({ const Value t197029[] = {Value(function(w14707, "", 1, {}, 2))}; invoke(t197028, NM(52), SITE(129123), t197029, uint32_t(1)); }); }); invoke(t197030, NM(201), SITE(129124), nullptr, uint32_t(0)); }); ({ const Value t197032[] = {Value(function(w14708, "", 1, {}, 2))}; invoke(t197031, NM(16), SITE(129125), t197032, uint32_t(1)); }); });
return f4621(({ Arr* t197033 = array(2); spread(t197033, p_86427); spread(t197033, q2_86428); Value{t197033}; }), Value(true));
}
// function 118938
Value w14707(const Call& c) { (void)c;     Value v_86429 = c[0]; 
return Value((std::fabs(num(get(v_86429, NM(7), SITE(129126)))) > 0.01));
}
// bonnet 119417
Value w14727(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86537 = c[0]; 
Value d_86538 = ({ const Value t198040[] = {TX(9399)}; call(G.s_3757, undefined, t198040, uint32_t(1)); });
(void)({ const Value t198041 = P14_86537; ({ const Value t198042[] = {d_86538}; invoke(t198041, NM(181), SITE(129473), t198042, uint32_t(1)); }); });
(void)({ const Value t198043 = P14_86537; ({ const Value t198044[] = {d_86538, Value((-30.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t198043, NM(236), SITE(129474), t198044, uint32_t(4)); }); });
(void)({ const Value t198045 = P14_86537; ({ const Value t198046[] = {({ const Value t198047[] = {TX(9400)}; call(G.s_3757, undefined, t198047, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198045, NM(183), SITE(129475), t198046, uint32_t(4)); }); });
(void)({ const Value t198048 = P14_86537; ({ const Value t198049[] = {({ const Value t198050[] = {TX(9401)}; call(G.s_3757, undefined, t198050, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.7)}; invoke(t198048, NM(183), SITE(129476), t198049, uint32_t(4)); }); });
return undefined;
}
// front 122246
Value w14845(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87321 = c[0]; 
(void)({ const Value t203864 = P14_87321; ({ const Value t203865[] = {({ const Value t203866[] = {Value((-62.0)), Value(17.0), Value(124.0), Value(16.0)}; call(G.box6_3787, undefined, t203866, uint32_t(4)); }), TX(1424)}; invoke(t203864, NM(181), SITE(131458), t203865, uint32_t(2)); }); });
(void)({ const Value t203867 = P14_87321; ({ const Value t203868[] = {Value(75.2), Value(32.6), Value(22.5)}; invoke(t203867, NM(539), SITE(131459), t203868, uint32_t(3)); }); });
(void)({ const Value t203869 = P14_87321; ({ const Value t203870[] = {({ const Value t203871[] = {TX(10500)}; call(G.half2_3782, undefined, t203871, uint32_t(1)); }), Value(19.0), Value(26.0), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), TX(2510)})})}; invoke(t203869, NM(236), SITE(131460), t203870, uint32_t(4)); }); });
(void)({ const Value t203872[] = {P14_87321, ({ const Value t203873[] = {G.E59f_3822}; call(G.half2_3782, undefined, t203873, uint32_t(1)); }), Value(175.5), Value(24.0), Value(132.3), Value(94.0)}; call(G.paint2_3789, undefined, t203872, uint32_t(6)); });
(void)({ const Value t203874[] = {P14_87321, ({ const Value t203875[] = {TX(10501)}; call(G.half2_3782, undefined, t203875, uint32_t(1)); }), ({ const Value t203876[] = {TX(10502)}; call(G.half2_3782, undefined, t203876, uint32_t(1)); }), Value(95.0), Value(125.0)}; call(G.pane5_3791, undefined, t203874, uint32_t(5)); });
(void)({ const Value t203877 = P14_87321; ({ const Value t203878[] = {({ const Value t203879[] = {TX(10503)}; call(G.shut_3784, undefined, t203879, uint32_t(1)); }), listed({Value(14.0), Value(17.0), Value(19.0)}), Value(0.6)}; invoke(t203877, NM(96), SITE(131461), t203878, uint32_t(3)); }); });
(void)({ const Value t203880 = P14_87321; ({ const Value t203881[] = {({ const Value t203882[] = {Value((-11.6)), Value(113.6), Value(23.2), Value(6.0), Value(2.0)}; call(G.box6_3787, undefined, t203882, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t203880, NM(181), SITE(131462), t203881, uint32_t(3)); }); });
(void)({ const Value t203883 = P14_87321; ({ const Value t203884[] = {({ const Value t203885[] = {TX(10504)}; call(G.run4_3785, undefined, t203885, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203883, NM(183), SITE(131463), t203884, uint32_t(4)); }); });
(void)({ const Value t203886 = P14_87321; ({ const Value t203887[] = {({ const Value t203888[] = {TX(10505)}; call(G.run4_3785, undefined, t203888, uint32_t(1)); }), Value(1.0), TX(1424), Value(0.9)}; invoke(t203886, NM(183), SITE(131464), t203887, uint32_t(4)); }); });
(void)({ const Value t203889 = P14_87321; ({ const Value t203890[] = {({ const Value t203891[] = {TX(10506)}; call(G.half2_3782, undefined, t203891, uint32_t(1)); }), Value(66.0), Value(96.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.22)}), listed({Value(1.0), TX(1416), Value(0.1)})})}; invoke(t203889, NM(236), SITE(131465), t203890, uint32_t(4)); }); });
(void)({ const Value t203892 = P14_87321; ({ const Value t203893[] = {({ const Value t203894[] = {TX(10507)}; call(G.run4_3785, undefined, t203894, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.75)}; invoke(t203892, NM(1805), SITE(131466), t203893, uint32_t(4)); }); });
(void)({ const Value t203895 = P14_87321; ({ const Value t203896[] = {({ const Value t203897[] = {TX(10508)}; call(G.run4_3785, undefined, t203897, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.4)}; invoke(t203895, NM(1805), SITE(131467), t203896, uint32_t(4)); }); });
(void)({ const Value t203898 = P14_87321; ({ const Value t203899[] = {({ const Value t203900[] = {TX(10509)}; call(G.shut_3784, undefined, t203900, uint32_t(1)); }), Value(72.0), Value(93.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203898, NM(1806), SITE(131468), t203899, uint32_t(4)); }); });
(void)({ const Value t203901 = P14_87321; ({ const Value t203902[] = {({ const Value t203903[] = {TX(10510)}; call(G.arch2_3783, undefined, t203903, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t203901, NM(183), SITE(131469), t203902, uint32_t(4)); }); });
(void)({ const Value t203904 = P14_87321; ({ const Value t203905[] = {({ const Value t203906[] = {TX(10511)}; call(G.half2_3782, undefined, t203906, uint32_t(1)); }), TX(1424), Value(0.75)}; invoke(t203904, NM(181), SITE(131470), t203905, uint32_t(3)); }); });
Value o_87322 = TX(10512);
(void)({ const Value t203907 = P14_87321; ({ const Value t203908[] = {({ const Value t203909[] = {o_87322}; call(G.shut_3784, undefined, t203909, uint32_t(1)); }), TX(1424), Value(0.9)}; invoke(t203907, NM(96), SITE(131471), t203908, uint32_t(3)); }); });
(void)({ const Value t203910 = P14_87321; ({ const Value t203911[] = {TX(8816), ({ const Value t203912[] = {TX(10513)}; call(G.shut_3784, undefined, t203912, uint32_t(1)); }), listed({Value(156.0), Value(162.0), Value(164.0)})}; invoke(t203910, NM(257), SITE(131472), t203911, uint32_t(3)); }); });
(void)({ const Value t203913 = P14_87321; ({ const Value t203914[] = {TX(180), ({ const Value t203915[] = {TX(10514)}; call(G.shut_3784, undefined, t203915, uint32_t(1)); }), listed({Value(140.0), Value(148.0), Value(152.0)})}; invoke(t203913, NM(257), SITE(131473), t203914, uint32_t(3)); }); });
(void)({ const Value t203916 = P14_87321; ({ const Value t203917[] = {({ const Value t203918[] = {TX(10514)}; call(G.shut_3784, undefined, t203918, uint32_t(1)); }), Value(58.0), Value(74.0), listed({listed({Value(0.0), TX(1424), Value(0.26)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.24)})})}; invoke(t203916, NM(1806), SITE(131474), t203917, uint32_t(4)); }); });
(void)({ const Value t203919 = P14_87321; ({ const Value t203920[] = {TX(1857), ({ const Value t203921[] = {TX(10515)}; call(G.shut_3784, undefined, t203921, uint32_t(1)); }), listed({Value(206.0), Value(128.0), Value(40.0)})}; invoke(t203919, NM(257), SITE(131475), t203920, uint32_t(3)); }); });
for (Walk t203922(listed({Value(49.0), Value(53.0), Value(57.0), Value(61.0), Value(65.0)})); t203922.next();) { Value x_87323 = t203922.now();
(void)({ const Value t203923 = P14_87321; ({ const Value t203924[] = {glue({TX(1643), x_87323, TX(10516)}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203923, NM(1805), SITE(131476), t203924, uint32_t(4)); }); });
}
(void)({ const Value t203925 = P14_87321; ({ const Value t203926[] = {({ const Value t203927[] = {Value(56.6), Value(66.0), Value(5.0)}; call(G.ov2_3786, undefined, t203927, uint32_t(3)); }), Value(0.35), TX(2510), Value(0.3)}; invoke(t203925, NM(1805), SITE(131477), t203926, uint32_t(4)); }); });
for (Walk t203928(listed({Value(36.0), Value(39.6)})); t203928.next();) { Value x_87324 = t203928.now();
(void)({ const Value t203929 = P14_87321; ({ const Value t203930[] = {glue({TX(1643), x_87324, TX(10517), Value((less(x_87324, Value(38.0), 0) ? 68.0 : 71.0))}), Value(0.25), TX(2510), Value(0.4)}; invoke(t203929, NM(1805), SITE(131478), t203930, uint32_t(4)); }); });
}
(void)({ const Value t203931 = P14_87321; ({ const Value t203932[] = {({ const Value t203933[] = {TX(10518)}; call(G.half2_3782, undefined, t203933, uint32_t(1)); }), Value(46.0), Value(57.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.02)}), listed({Value(0.86), TX(1355), Value(0.42)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203931, NM(236), SITE(131479), t203932, uint32_t(4)); }); });
(void)({ const Value t203934 = P14_87321; ({ const Value t203935[] = {({ const Value t203936[] = {TX(10519)}; call(G.arch2_3783, undefined, t203936, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t203934, NM(183), SITE(131480), t203935, uint32_t(4)); }); });
for (Walk t203937(listed({Value(53.6), Value(50.4), Value(47.0)})); t203937.next();) { Value y_87325 = t203937.now();
(void)({ const Value t203938 = P14_87321; ({ const Value t203939[] = {({ const Value t203940[] = {glue({TX(9427), y_87325, TX(10520), y_87325, TX(10495), Value((num(y_87325) - 1.0))})}; call(G.arch2_3783, undefined, t203940, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t203938, NM(183), SITE(131481), t203939, uint32_t(4)); }); });
}
(void)({ const Value t203941 = P14_87321; ({ const Value t203942[] = {({ const Value t203943[] = {TX(10521)}; call(G.half2_3782, undefined, t203943, uint32_t(1)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(2510)}), listed({Value(0.5), TX(1424)}), listed({Value(1.0), TX(1424)})})}; invoke(t203941, NM(236), SITE(131482), t203942, uint32_t(4)); }); });
(void)({ const Value t203944 = P14_87321; ({ const Value t203945[] = {({ const Value t203946[] = {TX(10521)}; call(G.half2_3782, undefined, t203946, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203944, NM(183), SITE(131483), t203945, uint32_t(4)); }); });
(void)({ const Value t203947 = P14_87321; ({ const Value t203948[] = {TX(10522), Value(0.5), listed({Value(48.0), Value(51.0), Value(54.0)}), Value(0.9)}; invoke(t203947, NM(183), SITE(131484), t203948, uint32_t(4)); }); });
(void)({ const Value t203949 = P14_87321; ({ const Value t203950[] = {({ const Value t203951[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3786, undefined, t203951, uint32_t(3)); }), TX(1416)}; invoke(t203949, NM(96), SITE(131485), t203950, uint32_t(2)); }); });
(void)({ const Value t203952 = P14_87321; ({ const Value t203953[] = {({ const Value t203954[] = {Value(50.4), Value(37.0), Value(6.4)}; call(G.ov2_3786, undefined, t203954, uint32_t(3)); }), Value(30.0), Value(44.0), listed({listed({Value(0.0), TX(1766), Value(0.2)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t203952, NM(1806), SITE(131486), t203953, uint32_t(4)); }); });
(void)({ const Value t203955 = P14_87321; ({ const Value t203956[] = {({ const Value t203957[] = {Value(50.4), Value(36.6), Value(4.7)}; call(G.ov2_3786, undefined, t203957, uint32_t(3)); }), TX(1424)}; invoke(t203955, NM(96), SITE(131487), t203956, uint32_t(2)); }); });
(void)({ const Value t203958 = P14_87321; ({ const Value t203959[] = {({ const Value t203960[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3786, undefined, t203960, uint32_t(3)); }), listed({Value(168.0), Value(176.0), Value(180.0)})}; invoke(t203958, NM(96), SITE(131488), t203959, uint32_t(2)); }); });
(void)({ const Value t203961 = P14_87321; ({ const Value t203962[] = {({ const Value t203963[] = {Value(50.4), Value(36.6), Value(4.0)}; call(G.ov2_3786, undefined, t203963, uint32_t(3)); }), Value(32.0), Value(41.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t203961, NM(1806), SITE(131489), t203962, uint32_t(4)); }); });
(void)({ const Value t203964 = P14_87321; ({ const Value t203965[] = {TX(10523), Value(0.25), TX(2510), Value(0.5)}; invoke(t203964, NM(1805), SITE(131490), t203965, uint32_t(4)); }); });
(void)({ const Value t203966 = P14_87321; ({ const Value t203967[] = {({ const Value t203968[] = {TX(10524)}; call(G.shut_3784, undefined, t203968, uint32_t(1)); }), Value(30.0), Value(43.0), listed({listed({Value(0.0), TX(1416)}), listed({Value(1.0), TX(1424)})})}; invoke(t203966, NM(1806), SITE(131491), t203967, uint32_t(4)); }); });
(void)({ const Value t203969 = P14_87321; ({ const Value t203970[] = {({ const Value t203971[] = {TX(10524)}; call(G.shut_3784, undefined, t203971, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t203969, NM(1805), SITE(131492), t203970, uint32_t(4)); }); });
(void)({ const Value t203972 = P14_87321; ({ const Value t203973[] = {({ const Value t203974[] = {TX(10525)}; call(G.half2_3782, undefined, t203974, uint32_t(1)); }), Value(24.0), Value(29.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t203972, NM(236), SITE(131493), t203973, uint32_t(4)); }); });
(void)({ const Value t203975 = P14_87321; ({ const Value t203976[] = {({ const Value t203977[] = {TX(10526)}; call(G.arch2_3783, undefined, t203977, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t203975, NM(183), SITE(131494), t203976, uint32_t(4)); }); });
(void)({ const Value t203978 = P14_87321; ({ const Value t203979[] = {Value(0.0), Value(49.6), Value(30.6), Value(15.4)}; invoke(t203978, NM(573), SITE(131495), t203979, uint32_t(4)); }); });
(void)({ const Value t203980 = P14_87321; ({ const Value t203981[] = {({ const Value t203982[] = {TX(10527)}; call(G.run4_3785, undefined, t203982, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.7)}; invoke(t203980, NM(1805), SITE(131496), t203981, uint32_t(4)); }); });
return undefined;
}
// bonnet 123139
Value w14877(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87467 = c[0]; 
Value s2_87468 = ({ const Value t205691[] = {TX(10833)}; call(G.half2_3782, undefined, t205691, uint32_t(1)); });
(void)({ const Value t205692 = P14_87467; ({ const Value t205693[] = {s2_87468, listed({Value(168.0), Value(186.0), Value(196.0)}), Value(0.1)}; invoke(t205692, NM(181), SITE(132062), t205693, uint32_t(3)); }); });
(void)({ const Value t205694 = P14_87467; ({ const Value t205695[] = {({ const Value t205696[] = {TX(10834)}; call(G.arch2_3783, undefined, t205696, uint32_t(1)); }), Value(0.8), TX(1424), Value(0.75)}; invoke(t205694, NM(183), SITE(132063), t205695, uint32_t(4)); }); });
(void)({ const Value t205697 = P14_87467; ({ const Value t205698[] = {({ const Value t205699[] = {TX(10835)}; call(G.run4_3785, undefined, t205699, uint32_t(1)); }), Value(0.5), TX(1575), Value(0.3)}; invoke(t205697, NM(183), SITE(132064), t205698, uint32_t(4)); }); });
Value n3_87469 = ({ const Value t205700[] = {TX(10836)}; call(G.half2_3782, undefined, t205700, uint32_t(1)); });
(void)({ const Value t205701 = P14_87467; ({ const Value t205702[] = {n3_87469, listed({Value(22.0), Value(25.0), Value(27.0)})}; invoke(t205701, NM(181), SITE(132065), t205702, uint32_t(2)); }); });
(void)({ const Value t205703 = P14_87467; ({ const Value t205704[] = {n3_87469, Value((-34.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t205703, NM(236), SITE(132066), t205704, uint32_t(4)); }); });
return undefined;
}
// function 125090
Value w14972(const Call& c) { (void)c;     Value __87988 = c[0]; Value x_87989 = c[1]; Value y_87990 = c[2]; 
return glue({Value((-num(x_87989))), TX(1), y_87990});
}
// H6 127246
Value f15065(double k_88542) { 
return glue({TX(1643), Value(((-9.6) * k_88542)), TX(1), Value((65.4 + ((k_88542 - 1.0) * 4.0))), TX(2526), Value(((-3.0) * k_88542)), TX(1), Value((66.4 + ((k_88542 - 1.0) * 4.0))), TX(197), Value((3.0 * k_88542)), TX(1), Value((66.4 + ((k_88542 - 1.0) * 4.0))), TX(197), Value((9.6 * k_88542)), TX(1), Value((65.4 + ((k_88542 - 1.0) * 4.0))), TX(2526), Value((10.6 * k_88542)), TX(1), Value(64.6), TX(197), Value((9.8 * k_88542)), TX(12264), Value((8.4 * k_88542)), TX(12265), Value((6.0 * k_88542)), TX(12266), Value((3.0 * k_88542)), TX(1), Value((52.6 - ((k_88542 - 1.0) * 6.0))), TX(2557), Value((50.4 - ((k_88542 - 1.0) * 12.0))), TX(2526), Value(((-3.0) * k_88542)), TX(1), Value((52.6 - ((k_88542 - 1.0) * 6.0))), TX(197), Value(((-6.0) * k_88542)), TX(12266), Value(((-8.4) * k_88542)), TX(12265), Value(((-9.8) * k_88542)), TX(12264), Value(((-10.6) * k_88542)), TX(1), Value(64.6), TX(197), Value(((-9.6) * k_88542)), TX(1), Value((65.4 + ((k_88542 - 1.0) * 4.0))), TX(2503)});
}
// bonnet 129332
Value w15133(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89042 = c[0]; 
Value d_89043 = ({ const Value t216536[] = {TX(12997)}; call(G.shut_3784, undefined, t216536, uint32_t(1)); });
(void)({ const Value t216537 = P14_89042; ({ const Value t216538[] = {d_89043}; invoke(t216537, NM(181), SITE(136203), t216538, uint32_t(1)); }); });
(void)({ const Value t216539 = P14_89042; ({ const Value t216540[] = {d_89043, Value((-36.0)), Value((-20.6)), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.55), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216539, NM(236), SITE(136204), t216540, uint32_t(4)); }); });
(void)({ const Value t216541 = P14_89042; ({ const Value t216542[] = {({ const Value t216543[] = {TX(12998)}; call(G.run4_3785, undefined, t216543, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216541, NM(183), SITE(136205), t216542, uint32_t(4)); }); });
(void)({ const Value t216544 = P14_89042; ({ const Value t216545[] = {({ const Value t216546[] = {TX(12999)}; call(G.run4_3785, undefined, t216546, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.6)}; invoke(t216544, NM(183), SITE(136206), t216545, uint32_t(4)); }); });
for (Walk t216547(listed({Value(6.0), Value(42.0)})); t216547.next();) { Value x_89044 = t216547.now();
{
(void)({ const Value t216548 = P14_89042; ({ const Value t216549[] = {({ const Value t216550[] = {glue({Value((num(x_89044) - 4.0)), TX(13000), add(x_89044, Value(4.0)), TX(13000), add(x_89044, Value(1.0)), TX(13001), x_89044, TX(13002), Value((num(x_89044) - 1.0)), TX(13003)})}; call(G.shut_3784, undefined, t216550, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t216548, NM(181), SITE(136207), t216549, uint32_t(3)); }); });
}
}
return undefined;
}
// function 129784
Value w15149(const Call& c) { (void)c;     Value v_89154 = c[0]; 
return Value((num(v_89154) * 0.5));
}
// rgb8 129801
Value w15154(const Call& c) { (void)c;     Value h4_89166 = c[0]; 
return ({ const Value t217469 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t217470[] = {Value(function(w15155, "", 1, {h4_89166}, 2))}; invoke(t217469, NM(16), SITE(136517), t217470, uint32_t(1)); }); });
}
// rear 130018
Value w15163(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89214 = c[0]; 
(void)({ const Value t217859 = P14_89214; ({ const Value t217860[] = {({ const Value t217861[] = {TX(13237)}; call(G.half2_3782, undefined, t217861, uint32_t(1)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217859, NM(181), SITE(136665), t217860, uint32_t(2)); }); });
(void)({ const Value t217862 = P14_89214; ({ const Value t217863[] = {Value(78.0), Value(37.0), Value(35.5)}; invoke(t217862, NM(539), SITE(136666), t217863, uint32_t(3)); }); });
for (Walk t217864(listed({Value(1.0), Value((-1.0))})); t217864.next();) { Value s2_89219 = t217864.now();
{
Value d_89220 = ({ const Value t217865[] = {glue({Value((num(s2_89219) * 17.0)), TX(13238), Value((num(s2_89219) * 21.0)), TX(13239), Value((num(s2_89219) * 57.0)), TX(13240), Value((num(s2_89219) * 59.0)), TX(13241)})}; call(G.shut_3784, undefined, t217865, uint32_t(1)); });
(void)({ const Value t217866 = P14_89214; ({ const Value t217867[] = {d_89220, Value(9.0), Value(38.0), listed({listed({Value(0.0), listed({Value(8.0), Value(9.0), Value(10.0)})}), listed({Value(0.7), listed({Value(31.0), Value(34.0), Value(36.0)})}), listed({Value(1.0), listed({Value(15.0), Value(16.0), Value(18.0)})})})}; invoke(t217866, NM(236), SITE(136667), t217867, uint32_t(4)); }); });
}
}
(void)({ const Value t217868 = P14_89214; ({ const Value t217869[] = {TX(13242), Value(0.9), listed({Value(50.0), Value(54.0), Value(57.0)}), Value(0.9)}; invoke(t217868, NM(1805), SITE(136668), t217869, uint32_t(4)); }); });
Value G16_89215 = ({ const Value t217870[] = {TX(13243)}; call(G.half2_3782, undefined, t217870, uint32_t(1)); });
(void)({ const Value t217871 = P14_89214; ({ const Value t217872[] = {G16_89215, listed({Value(66.0), Value(70.0), Value(74.0)})}; invoke(t217871, NM(181), SITE(136669), t217872, uint32_t(2)); }); });
(void)({ const Value t217873 = P14_89214; ({ const Value t217874[] = {G16_89215, Value(14.0), Value(49.0), listed({listed({Value(0.0), TX(1424), Value(0.55)}), listed({Value(0.6), TX(1424), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.14)})})}; invoke(t217873, NM(236), SITE(136670), t217874, uint32_t(4)); }); });
(void)({ const Value t217875 = P14_89214; ({ const Value t217876[] = {G16_89215, Value(0.5), TX(1424), Value(0.8)}; invoke(t217875, NM(183), SITE(136671), t217876, uint32_t(4)); }); });
(void)({ const Value t217877 = P14_89214; ({ const Value t217878[] = {({ const Value t217879[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3787, undefined, t217879, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t217877, NM(181), SITE(136672), t217878, uint32_t(2)); }); });
(void)({ const Value t217880 = P14_89214; ({ const Value t217881[] = {({ const Value t217882[] = {Value((-9.0)), Value(24.0), Value(18.0), Value(13.0), Value(1.4)}; call(G.box6_3787, undefined, t217882, uint32_t(5)); }), Value(0.5), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.6)}; invoke(t217880, NM(183), SITE(136673), t217881, uint32_t(4)); }); });
for (Walk t217883(listed({Value((-6.8)), Value(6.8)})); t217883.next();) { Value x_89221 = t217883.now();
for (Walk t217884(listed({Value(26.4), Value(34.6)})); t217884.next();) { Value y_89222 = t217884.now();
(void)({ const Value t217885 = P14_89214; ({ const Value t217886[] = {({ const Value t217887[] = {x_89221, y_89222, Value(0.8)}; call(G.ov2_3786, undefined, t217887, uint32_t(3)); }), listed({Value(140.0), Value(146.0), Value(150.0)})}; invoke(t217885, NM(181), SITE(136674), t217886, uint32_t(2)); }); });
}
}
(void)({ const Value t217888 = P14_89214; ({ const Value t217889[] = {TX(13244), Value(2.4), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.95)}; invoke(t217888, NM(1805), SITE(136675), t217889, uint32_t(4)); }); });
(void)({ const Value t217890 = P14_89214; ({ const Value t217891[] = {TX(13245), Value(0.5), TX(1575), Value(0.3)}; invoke(t217890, NM(1805), SITE(136676), t217891, uint32_t(4)); }); });
(void)({ const Value t217892 = P14_89214; ({ const Value t217893[] = {TX(13246), Value(1.6), listed({Value(46.0), Value(50.0), Value(53.0)}), Value(1.0)}; invoke(t217892, NM(1805), SITE(136677), t217893, uint32_t(4)); }); });
Value C5_89216 = ({ const Value t217894[] = {TX(13247)}; call(G.shut_3784, undefined, t217894, uint32_t(1)); });
(void)({ const Value t217895 = P14_89214; ({ const Value t217896[] = {C5_89216, TX(1446)}; invoke(t217895, NM(96), SITE(136678), t217896, uint32_t(2)); }); });
(void)({ const Value t217897 = P14_89214; ({ const Value t217898[] = {C5_89216, Value(30.0), Value(64.0), listed({listed({Value(0.0), TX(1766), Value(0.55)}), listed({Value(0.4), TX(1416), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.08)})})}; invoke(t217897, NM(1806), SITE(136679), t217898, uint32_t(4)); }); });
(void)({ const Value t217899 = P14_89214; ({ const Value t217900[] = {({ const Value t217901[] = {TX(13248)}; call(G.run4_3785, undefined, t217901, uint32_t(1)); }), Value(0.55), TX(2505), Value(0.8)}; invoke(t217899, NM(1805), SITE(136680), t217900, uint32_t(4)); }); });
Value D9_89217 = ({ const Value t217902[] = {TX(13249)}; call(G.half2_3782, undefined, t217902, uint32_t(1)); });
(void)({ const Value t217903 = P14_89214; ({ const Value t217904[] = {D9_89217, TX(1446)}; invoke(t217903, NM(181), SITE(136681), t217904, uint32_t(2)); }); });
(void)({ const Value t217905 = P14_89214; ({ const Value t217906[] = {D9_89217, Value(60.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.12), TX(1416), Value(0.1)}), listed({Value(0.34), TX(1355), Value(0.14)}), listed({Value(0.42), TX(1416), Value(0.12)}), listed({Value(0.7), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.34)})})}; invoke(t217905, NM(236), SITE(136682), t217906, uint32_t(4)); }); });
(void)({ const Value t217907 = P14_89214; ({ const Value t217908[] = {D9_89217, Value((-96.0)), Value(96.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.1), TX(1575), Value(0.1)}), listed({Value(0.2), TX(1424), Value(0.12)}), listed({Value(0.3), TX(1424), Value(0.16)}), listed({Value(0.42), TX(1575), Value(0.08)}), listed({Value(0.5), TX(1575), Value(0.14)}), listed({Value(0.58), TX(1575), Value(0.08)}), listed({Value(0.7), TX(1424), Value(0.16)}), listed({Value(0.8), TX(1424), Value(0.12)}), listed({Value(0.9), TX(1575), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t217907, NM(1804), SITE(136683), t217908, uint32_t(4)); }); });
(void)({ const Value t217909 = P14_89214; ({ const Value t217910[] = {({ const Value t217911[] = {TX(13250)}; call(G.run4_3785, undefined, t217911, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217909, NM(183), SITE(136684), t217910, uint32_t(4)); }); });
(void)({ const Value t217912 = P14_89214; ({ const Value t217913[] = {({ const Value t217914[] = {TX(13251)}; call(G.run4_3785, undefined, t217914, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.4)}; invoke(t217912, NM(183), SITE(136685), t217913, uint32_t(4)); }); });
Value L3_89218 = ({ const Value t217915[] = {TX(13252)}; call(G.half2_3782, undefined, t217915, uint32_t(1)); });
(void)({ const Value t217916 = P14_89214; ({ const Value t217917[] = {L3_89218, TX(1446)}; invoke(t217916, NM(181), SITE(136686), t217917, uint32_t(2)); }); });
(void)({ const Value t217918 = P14_89214; ({ const Value t217919[] = {L3_89218, Value(57.0), Value(63.0), listed({listed({Value(0.0), TX(1424), Value(0.45)}), listed({Value(0.5), TX(1424), Value(0.15)}), listed({Value(1.0), TX(1575), Value(0.2)})})}; invoke(t217918, NM(236), SITE(136687), t217919, uint32_t(4)); }); });
(void)({ const Value t217920 = P14_89214; ({ const Value t217921[] = {({ const Value t217922[] = {TX(13253)}; call(G.run4_3785, undefined, t217922, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.8)}; invoke(t217920, NM(183), SITE(136688), t217921, uint32_t(4)); }); });
(void)({ const Value t217923 = P14_89214; ({ const Value t217924[] = {({ const Value t217925[] = {Value(83.4), Value(51.6), Value(8.6)}; call(G.ov2_3786, undefined, t217925, uint32_t(3)); }), listed({Value(18.0), Value(19.0), Value(21.0)})}; invoke(t217923, NM(96), SITE(136689), t217924, uint32_t(2)); }); });
(void)({ const Value t217926 = P14_89214; ({ const Value t217927[] = {TX(46), ({ const Value t217928[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3786, undefined, t217928, uint32_t(3)); }), listed({Value(158.0), Value(18.0), Value(22.0)})}; invoke(t217926, NM(257), SITE(136690), t217927, uint32_t(3)); }); });
(void)({ const Value t217929 = P14_89214; ({ const Value t217930[] = {TX(1857), ({ const Value t217931[] = {Value(83.4), Value(51.6), Value(2.6)}; call(G.ov2_3786, undefined, t217931, uint32_t(3)); }), listed({Value(176.0), Value(62.0), Value(28.0)})}; invoke(t217929, NM(257), SITE(136691), t217930, uint32_t(3)); }); });
(void)({ const Value t217932 = P14_89214; ({ const Value t217933[] = {({ const Value t217934[] = {Value(83.4), Value(51.6), Value(5.0)}; call(G.ov2_3786, undefined, t217934, uint32_t(3)); }), Value(0.5), listed({Value(84.0), Value(8.0), Value(12.0)}), Value(0.8)}; invoke(t217932, NM(1805), SITE(136692), t217933, uint32_t(4)); }); });
(void)({ const Value t217935 = P14_89214; ({ const Value t217936[] = {({ const Value t217937[] = {Value(83.4), Value(51.6), Value(7.4)}; call(G.ov2_3786, undefined, t217937, uint32_t(3)); }), Value(44.0), Value(59.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.22)})})}; invoke(t217935, NM(1806), SITE(136693), t217936, uint32_t(4)); }); });
(void)({ const Value t217938 = P14_89214; ({ const Value t217939[] = {({ const Value t217940[] = {Value((-3.4)), Value(47.0), Value(6.8), Value(6.0), Value(0.8)}; call(G.box6_3787, undefined, t217940, uint32_t(5)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t217938, NM(181), SITE(136694), t217939, uint32_t(2)); }); });
(void)({ const Value t217941 = P14_89214; ({ const Value t217942[] = {TX(1593), ({ const Value t217943[] = {Value((-2.6)), Value(47.8), Value(5.2), Value(4.4), Value(0.6)}; call(G.box6_3787, undefined, t217943, uint32_t(5)); }), listed({Value(168.0), Value(22.0), Value(26.0)})}; invoke(t217941, NM(257), SITE(136695), t217942, uint32_t(3)); }); });
if (!truthy(get(get(P14_89214, NM(112), SITE(136696)), NM(978), SITE(136697)))) {
{
(void)({ const Value t217944 = P14_89214; ({ const Value t217945[] = {TX(13254), listed({Value(18.0), Value(20.0), Value(22.0)})}; invoke(t217944, NM(181), SITE(136698), t217945, uint32_t(2)); }); });
Value W8_89223 = TX(13255);
(void)({ const Value t217946 = P14_89214; ({ const Value t217947[] = {W8_89223, listed({Value(22.0), Value(24.0), Value(26.0)})}; invoke(t217946, NM(181), SITE(136699), t217947, uint32_t(2)); }); });
(void)({ const Value t217948 = P14_89214; ({ const Value t217949[] = {W8_89223, Value(84.6), Value(97.0), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(0.9), TX(1575), Value(0.12)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t217948, NM(236), SITE(136700), t217949, uint32_t(4)); }); });
(void)({ const Value t217950 = P14_89214; ({ const Value t217951[] = {TX(13256), Value(0.5), TX(1424), Value(0.8)}; invoke(t217950, NM(183), SITE(136701), t217951, uint32_t(4)); }); });
(void)({ const Value t217952 = P14_89214; ({ const Value t217953[] = {TX(13257), TX(1446)}; invoke(t217952, NM(96), SITE(136702), t217953, uint32_t(2)); }); });
}
}
return undefined;
}
// bonnet 130122
Value w15165(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89243 = c[0]; 
Value N8_89244 = ({ const Value t218058[] = {TX(13281)}; call(G.shut_3784, undefined, t218058, uint32_t(1)); });
(void)({ const Value t218059 = P14_89243; ({ const Value t218060[] = {N8_89244, TX(1446)}; invoke(t218059, NM(181), SITE(136742), t218060, uint32_t(2)); }); });
(void)({ const Value t218061 = P14_89243; ({ const Value t218062[] = {N8_89244, Value((-26.0)), Value((-12.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1575), Value(0.36)})})}; invoke(t218061, NM(236), SITE(136743), t218062, uint32_t(4)); }); });
(void)({ const Value t218063 = P14_89243; ({ const Value t218064[] = {({ const Value t218065[] = {TX(13282)}; call(G.run4_3785, undefined, t218065, uint32_t(1)); }), Value(0.35), TX(1424), Value(0.5)}; invoke(t218063, NM(183), SITE(136744), t218064, uint32_t(4)); }); });
for (Walk t218066(listed({Value((-92.0)), Value(32.0)})); t218066.next();) { Value x_89245 = t218066.now();
{
(void)({ const Value t218067 = P14_89243; ({ const Value t218068[] = {({ const Value t218069[] = {glue({Value((num(x_89245) - 14.0)), TX(9599), Value((num(x_89245) - 8.0)), TX(13283), x_89245, TX(13284), add(x_89245, Value(8.0)), TX(13285), add(x_89245, Value(12.0)), TX(13286)})}; call(G.shut_3784, undefined, t218069, uint32_t(1)); }), Value((-26.0)), Value((-13.0)), listed({listed({Value(0.0), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.3)})})}; invoke(t218067, NM(236), SITE(136745), t218068, uint32_t(4)); }); });
{ double i_89246 = 0.0;
for (; (i_89246 < 4.0); (i_89246 = (i_89246 + 1.0))) {
(void)({ const Value t218071 = P14_89243; ({ const Value t218072[] = {glue({TX(1643), Value((num(x_89245) - 7.0)), TX(1), Value(((-15.2) - (i_89246 * 1.1))), TX(2502), add(x_89245, Value(7.0)), TX(1), Value(((-15.4) - (i_89246 * 1.1)))}), Value(0.4), TX(1424), Value(0.55)}; invoke(t218071, NM(183), SITE(136746), t218072, uint32_t(4)); }); });
} }
}
}
(void)({ const Value t218073 = P14_89243; ({ const Value t218074[] = {TX(13287), Value(1.1), TX(1424), Value(1.0)}; invoke(t218073, NM(183), SITE(136747), t218074, uint32_t(4)); }); });
(void)({ const Value t218075 = P14_89243; ({ const Value t218076[] = {TX(13288), Value(0.3), TX(2532), Value(0.5)}; invoke(t218075, NM(183), SITE(136748), t218076, uint32_t(4)); }); });
return undefined;
}
// fold 130435
Value w15179(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89358 = c[0]; Value d_89359 = c[1]; Value t218623 = c[2]; if (t218623.undef()) t218623 = Value(0.34); Value a2_89360 = t218623; Value t218624 = c[3]; if (t218624.undef()) t218624 = Value(1.1); Value w_89361 = t218624; 
return (truthy(get(get(P14_89358, NM(112), SITE(136946)), NM(381), SITE(136947))) ? ({ const Value t218625 = P14_89358; ({ const Value t218626[] = {d_89359, Value((num(w_89361) * 0.34)), (truthy(({ const Value t218627[] = {P14_89358}; call(G.pale_3957, undefined, t218627, uint32_t(1)); })) ? TX(1424) : TX(1575)), Value((num(a2_89360) * (truthy(({ const Value t218628[] = {P14_89358}; call(G.pale_3957, undefined, t218628, uint32_t(1)); })) ? 0.3 : 0.42)))}; invoke(t218625, NM(1805), SITE(136943), t218626, uint32_t(4)); }); }) : (truthy(({ const Value t218633[] = {P14_89358}; call(G.pale_3957, undefined, t218633, uint32_t(1)); })) ? ({ const Value t218629 = P14_89358; ({ const Value t218630[] = {d_89359, Value((num(w_89361) * 0.9)), TX(1424), Value((num(a2_89360) * 0.62))}; invoke(t218629, NM(1805), SITE(136944), t218630, uint32_t(4)); }); }) : ({ const Value t218631 = P14_89358; ({ const Value t218632[] = {d_89359, w_89361, TX(1575), Value((num(a2_89360) * 0.8))}; invoke(t218631, NM(1805), SITE(136945), t218632, uint32_t(4)); }); })));
}
// cut3 130448
Value f15184(double y_89381, Value pts3_89368) { 
Value c2_89382 = Value(array());
{ double i_89383 = 0.0;
for (; ({ double t218689 = i_89383; less(Value(t218689), lengthOf(pts3_89368, SITE(136980)), 0); }); (i_89383 = (i_89383 + 1.0))) {
{
Value a2_89384 = element(pts3_89368, i_89383); Value b_89385 = element(pts3_89368, ({ double t218690 = (i_89383 + 1.0); Jmod(t218690, num(lengthOf(pts3_89368, SITE(136981)))); }));
if (({ bool t218691 = less(element(a2_89384, 1.0), Value(y_89381), 2); !(t218691 == less(element(b_89385, 1.0), Value(y_89381), 2)); })) {
(void)({ const Value t218692 = c2_89382; ({ const Value t218693[] = {({ Value t218698 = element(a2_89384, 0.0); add(t218698, Value(({ double t218697 = ({ double t218695 = ({ Value t218694 = element(b_89385, 0.0); (num(t218694) - num(element(a2_89384, 0.0))); }); (t218695 * (y_89381 - num(element(a2_89384, 1.0)))); }); (t218697 / ({ Value t218696 = element(b_89385, 1.0); (num(t218696) - num(element(a2_89384, 1.0))); })); }))); })}; invoke(t218692, NM(2), SITE(136982), t218693, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(c2_89382, SITE(136987)), Value(2.0), 0) ? null : listed({({ const Value t218699 = global(NM(14), SITE(136983)); ({ Arr* t218700 = array(1); spread(t218700, c2_89382); const Value t218700r = invoke(t218699, NM(287), SITE(136984), t218700->a, uint32_t(t218700->n)); keep(t218700); t218700r; }); }), ({ const Value t218701 = global(NM(14), SITE(136985)); ({ Arr* t218702 = array(1); spread(t218702, c2_89382); const Value t218702r = invoke(t218701, NM(288), SITE(136986), t218702->a, uint32_t(t218702->n)); keep(t218702); t218702r; }); })}));
}
// draw 130904
Value w15247(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89726 = c[0]; Value L3_89727 = c[1]; Value X_89728 = c[2]; 
double y_89729 = (num(L3_89727) - 4.0); double q2_89730 = (num(({ const Value t219456[] = {Value((y_89729 - 6.0))}; call(X_89728, undefined, t219456, uint32_t(1)); })) * 0.74);
(void)({ const Value t219457 = P14_89726; ({ const Value t219458[] = {glue({TX(1643), ({ const Value t219459[] = {Value((-q2_89730))}; call(G.N5_3952, undefined, t219459, uint32_t(1)); }), TX(1), ({ const Value t219460[] = {Value((y_89729 - 8.0))}; call(G.N5_3952, undefined, t219460, uint32_t(1)); }), TX(8818), ({ const Value t219461[] = {Value(((-q2_89730) * 0.5))}; call(G.N5_3952, undefined, t219461, uint32_t(1)); }), TX(1), ({ const Value t219462[] = {Value((y_89729 + 0.6))}; call(G.N5_3952, undefined, t219462, uint32_t(1)); }), TX(2557), ({ const Value t219463[] = {Value((y_89729 + 1.0))}; call(G.N5_3952, undefined, t219463, uint32_t(1)); }), TX(8818), ({ const Value t219464[] = {Value((q2_89730 * 0.5))}; call(G.N5_3952, undefined, t219464, uint32_t(1)); }), TX(1), ({ const Value t219465[] = {Value((y_89729 + 0.6))}; call(G.N5_3952, undefined, t219465, uint32_t(1)); }), TX(197), ({ const Value t219466[] = {Value(q2_89730)}; call(G.N5_3952, undefined, t219466, uint32_t(1)); }), TX(1), ({ const Value t219467[] = {Value((y_89729 - 8.0))}; call(G.N5_3952, undefined, t219467, uint32_t(1)); })}), Value(0.7), TX(1424), Value(0.85)}; invoke(t219457, NM(183), SITE(137081), t219458, uint32_t(4)); }); });
(void)({ const Value t219468[] = {P14_89726, Value(26.0), Value(3.0)}; call(G.jets_3964, undefined, t219468, uint32_t(3)); });
return undefined;
}
// air 131373
Value w15328(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90042 = c[0]; 
Value w_90043 = get(self, NM(4), SITE(137354));
if (!truthy(get(q2_90042, NM(321), SITE(137355)))) {
return undefined;
}
(void)({ const Value t219945 = ({ Obj* t219944 = object(3); copyInto(t219944, get(q2_90042, NM(321), SITE(137356))); t219944->put(NM(2899), Value(false)); t219944->put(NM(1271), null); Value{t219944}; }); set(w_90043, NM(410), t219945, SITE(137357)); t219945; });
if (truthy(get(self, NM(3252), SITE(137358)))) {
(void)({ Value t219947 = get(get(self, NM(3252), SITE(137360)), NM(4), SITE(137361)); ({ const Value t219946 = get(w_90043, NM(410), SITE(137359)); set(t219947, NM(410), t219946, SITE(137362)); t219946; }); });
}
Value F6_90044 = get(q2_90042, NM(120), SITE(137363));
if (truthy(F6_90044)) {
{
Value air_90045 = Value(function(w15329, "air", 1, {F6_90044}, 2));
(void)({ const Value t219948 = air_90045; set(w_90043, NM(490), t219948, SITE(137364)); t219948; });
if (truthy(get(self, NM(3252), SITE(137365)))) {
(void)({ const Value t219949 = air_90045; set(get(get(self, NM(3252), SITE(137366)), NM(4), SITE(137367)), NM(490), t219949, SITE(137368)); t219949; });
}
}
}
return undefined;
}
// function 131969
Value w15397(const Call& c) { (void)c;     Value a2_90250 = c[0]; Value b_90251 = c[1]; 
return Value(({ Value t220684 = get(b_90251, NM(337), SITE(138132)); (num(t220684) - num(get(a2_90250, NM(337), SITE(138133)))); }));
}
// draw 132066
Value w15407(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_90311 = c[0]; Value w_90312 = c[1]; Value halls_90313 = c[2]; Value domes2_90314 = c[3]; Value s2_90315 = c[4]; Value time_90316 = c[5]; Value day17_90317 = c[6]; 
(void)({ const Value t220795 = listed({({ const Value t220792[] = {Value(255.0), Value(150.0), Value((num(day17_90317) * 0.75))}; call(G.mix3_223, undefined, t220792, uint32_t(3)); }), ({ const Value t220793[] = {Value(230.0), Value(166.0), Value((num(day17_90317) * 0.75))}; call(G.mix3_223, undefined, t220793, uint32_t(3)); }), ({ const Value t220794[] = {Value(188.0), Value(172.0), Value((num(day17_90317) * 0.75))}; call(G.mix3_223, undefined, t220794, uint32_t(3)); })}); set(self, NM(2680), t220795, SITE(138235)); t220795; });
Value L3_90318 = get(self, NM(171), SITE(138236)); Value T4_90319 = get(A3_90311, NM(1433), SITE(138237)); Value E2_90320 = get(A3_90311, NM(805), SITE(138238));
(void)({ const double t220796 = 0.0; set(L3_90318, NM(115), Value(t220796), SITE(138239)); t220796; });
(void)({ const Value t220797 = Value(array()); set(self, NM(258), t220797, SITE(138240)); t220797; });
for (Walk t220798(({ Arr* t220800 = array(2); spread(t220800, ({ const Value t220801 = halls_90313; ({ const Value t220802[] = {Value(function(w15408, "", 1, {}, 2))}; invoke(t220801, NM(16), SITE(138241), t220802, uint32_t(1)); }); })); spread(t220800, ({ const Value t220803 = domes2_90314; ({ const Value t220804[] = {Value(function(w15409, "", 1, {}, 2))}; invoke(t220803, NM(16), SITE(138242), t220804, uint32_t(1)); }); })); Value{t220800}; })); t220798.next();) { const Value t220799 = listOf(t220798.now()); Value q2_90323 = element(t220799, 0.0); Value hall5_90324 = element(t220799, 1.0);
{
Value a2_90325 = (truthy(hall5_90324) ? get(q2_90323, NM(95), SITE(138243)) : Value(({ Value t220805 = get(q2_90323, NM(1058), SITE(138244)); (num(t220805) - num(get(q2_90323, NM(90), SITE(138245)))); }))); Value b_90326 = (truthy(hall5_90324) ? get(q2_90323, NM(96), SITE(138246)) : ({ Value t220806 = get(q2_90323, NM(1058), SITE(138247)); add(t220806, get(q2_90323, NM(90), SITE(138248))); }));
if ((less(b_90326, Value((num(s2_90315) - 60.0)), 0) || less(a2_90325, add(s2_90315, Value(2400.0)), 1))) {
continue;
}
for (Walk t220807(listed({Value((-1.0)), Value(1.0)})); t220807.next();) { Value side7_90327 = t220807.now();
{
const Value t220809 = ({ const Value t220808[] = {w_90312, q2_90323, side7_90327}; call(G.linesOf_3398, undefined, t220808, uint32_t(3)); }); needObject(t220809); Value Q2_90328 = get(t220809, NM(1154), SITE(138249)); Value tubes2_90329 = get(t220809, NM(1044), SITE(138250)); Value tram2_90330 = get(t220809, NM(1612), SITE(138251)); Value run9_90331 = Value(function(w15410, "run9", 9, {Q2_90328, s2_90315, T4_90319, side7_90327, w_90312, E2_90320, hall5_90324, self}, 2));
for (Walk t220810(tubes2_90329); t220810.next();) { const Value t220811 = t220810.now(); needObject(t220811); Value z_90351 = get(t220811, NM(108), SITE(138252)); Value H6_90352 = get(t220811, NM(200), SITE(138253)); Value many4_90353 = get(t220811, NM(208), SITE(138254));
{
double a0_90354 = ({ Value t220814 = ({ const Value t220812 = Q2_90328; ({ const Value t220813[] = {z_90351}; invoke(t220812, NM(95), SITE(138255), t220813, uint32_t(1)); }); }); Jmax(num(t220814), num((truthy(hall5_90324) ? add(get(q2_90323, NM(95), SITE(138256)), Value(14.0)) : Value((-1000000000.0))))); }); double b0_90355 = ({ Value t220817 = ({ const Value t220815 = Q2_90328; ({ const Value t220816[] = {z_90351}; invoke(t220815, NM(96), SITE(138257), t220816, uint32_t(1)); }); }); Jmin(num(t220817), (truthy(hall5_90324) ? (num(get(q2_90323, NM(96), SITE(138258))) - 14.0) : 1000000000.0)); });
for (Walk t220818(({ const Value t220820[] = {Q2_90328, z_90351, time_90316, many4_90353}; call(G.tubesAt_2744, undefined, t220820, uint32_t(4)); })); t220818.next();) { const Value t220819 = t220818.now(); needObject(t220819); Value X_90356 = get(t220819, NM(83), SITE(138259)); Value d_90357 = get(t220819, NM(217), SITE(138260)); Value j_90358 = get(t220819, NM(356), SITE(138261));
(void)({ const Value t220821[] = {G.TUBE_4025, z_90351, H6_90352, X_90356, d_90357, j_90358, Value(0.0), Value(a0_90354), Value(b0_90355)}; call(run9_90331, undefined, t220821, uint32_t(9)); });
}
}
}
if (truthy(({ const Value t220822 = tram2_90330; !truthy(t220822) ? t220822 : Value(less(side7_90327, Value(0.0), 0)); }))) {
{
Value z_90359 = tram2_90330; double a0_90360 = ({ Value t220825 = ({ const Value t220823 = Q2_90328; ({ const Value t220824[] = {z_90359}; invoke(t220823, NM(95), SITE(138262), t220824, uint32_t(1)); }); }); Jmax(num(t220825), num(add(a2_90325, Value(14.0)))); }); double b0_90361 = ({ Value t220828 = ({ const Value t220826 = Q2_90328; ({ const Value t220827[] = {z_90359}; invoke(t220826, NM(96), SITE(138263), t220827, uint32_t(1)); }); }); Jmin(num(t220828), (num(b_90326) - 14.0)); });
for (Walk t220829(({ const Value t220831[] = {Q2_90328, z_90359, time_90316}; call(G.tramsAt_2743, undefined, t220831, uint32_t(3)); })); t220829.next();) { const Value t220830 = t220829.now(); needObject(t220830); Value X_90362 = get(t220830, NM(83), SITE(138264)); Value d_90363 = get(t220830, NM(217), SITE(138265)); Value j_90364 = get(t220830, NM(356), SITE(138266));
(void)({ const Value t220832[] = {G.TRAM_4026, z_90359, Value(0.15), X_90362, d_90363, j_90364, Value((truthy(j_90364) ? (-G.TRACK2_3399) : G.TRACK2_3399)), Value(a0_90360), Value(b0_90361)}; call(run9_90331, undefined, t220832, uint32_t(9)); });
}
}
}
}
}
}
}
return get(L3_90318, NM(115), SITE(138267));
}
// rolls 133228
Value w15497(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value o_90997 = c[0]; 
if (({ Value t222595 = get(o_90997, NM(1125), SITE(139759)); !equal(t222595, get(self, NM(123), SITE(139760))); })) {
{
double u_90998 = (less(get(o_90997, NM(114), SITE(139761)), Value(0.0), 0) ? (-1.0) : 1.0);
(void)({ const Value t222602 = ((less(get(self, NM(2413), SITE(139767)), Value(0.0), 1) && (std::fabs(({ Value t222601 = get(o_90997, NM(77), SITE(139768)); (num(t222601) - num(({ const Value t222600 = get(o_90997, NM(98), SITE(139769)); !t222600.none() ? t222600 : get(o_90997, NM(77), SITE(139770)); }))); })) < 3.0)) ? Value(({ double t222598 = (({ Value t222597 = get(o_90997, NM(77), SITE(139762)); (num(t222597) - num(({ const Value t222596 = get(o_90997, NM(98), SITE(139763)); !t222596.none() ? t222596 : get(o_90997, NM(77), SITE(139764)); }))); }) * u_90998); (t222598 / num(get(self, NM(2413), SITE(139765)))); })) : ({ const Value t222599 = get(o_90997, NM(1167), SITE(139766)); truthy(t222599) ? t222599 : Value(0.0); })); set(o_90997, NM(1167), t222602, SITE(139771)); t222602; });
(void)({ const Value t222603 = get(o_90997, NM(77), SITE(139772)); set(o_90997, NM(98), t222603, SITE(139773)); t222603; });
(void)({ const Value t222604 = get(self, NM(123), SITE(139774)); set(o_90997, NM(1125), t222604, SITE(139775)); t222604; });
}
}
return undefined;
}
// tone 134477
Value w15616(const Call& c) { (void)c;     Value q2_91637 = c[0]; 
return q2_91637;
}
// stir 134577
Value w15626(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_91687 = c[0]; Value L3_91688 = c[1]; Value st4_91689 = c[2]; Value s2_91690 = c[3]; Value side7_91691 = c[4]; Value wind_91692 = c[5]; Value time_91693 = c[6]; 
Value C5_91694 = get(self, NM(2875), SITE(141455)); Value T4_91695 = get(self, NM(1433), SITE(141456)); Value W8_91696 = get(self, NM(4), SITE(141457)); Value here3_91697 = get(K_91687, NM(120), SITE(141458)); Value O2_91698 = get(self, NM(979), SITE(141459)); Value D9_91699 = ({ const Value t224520[] = {W8_91696}; call(G.dustOf_1603, undefined, t224520, uint32_t(1)); });
(void)({ const Value t224521 = C5_91694; ({ const Value t224522[] = {self}; invoke(t224521, NM(1188), SITE(141460), t224522, uint32_t(1)); }); });
(void)({ const Value t224523 = D9_91699; ({ const Value t224524[] = {K_91687, get(O2_91698, NM(830), SITE(141461)), made(SHAPE(376), {s2_91690, ({ const Value t224525 = get(st4_91689, NM(167), SITE(141462)); truthy(t224525) ? t224525 : Value(0.0); }), Value((30.0 - num(side7_91691))), ({ const Value t224526 = get(st4_91689, NM(58), SITE(141463)); truthy(t224526) ? t224526 : Value(4.5); }), Value(less(({ const Value t224527 = get(st4_91689, NM(854), SITE(141464)); truthy(t224527) ? t224527 : Value(0.0); }), Value(0.4), 1)), get(K_91687, NM(332), SITE(141465)), ({ const Value t224528 = get(st4_91689, NM(116), SITE(141466)); truthy(t224528) ? t224528 : Value(0.0); })})}; invoke(t224523, NM(397), SITE(141467), t224524, uint32_t(3)); }); });
for (Walk t224529(get(D9_91699, NM(183), SITE(141468))); t224529.next();) { Value p_91704 = t224529.now();
{
if (equal(get(p_91704, NM(56), SITE(141469)), TX(766))) {
continue;
}
Value q2_91705 = ({ const Value t224530 = T4_91695; ({ const Value t224531[] = {get(p_91704, NM(83), SITE(141470)), Value(object())}; invoke(t224530, NM(53), SITE(141471), t224531, uint32_t(2)); }); }); double l_91706 = (30.0 - num(get(p_91704, NM(108), SITE(141472)))); Value x_91707 = ({ Value t224532 = get(q2_91705, NM(7), SITE(141473)); add(t224532, Value((std::cos(num(get(q2_91705, NM(95), SITE(141474)))) * l_91706))); }); Value z_91708 = ({ Value t224533 = get(q2_91705, NM(108), SITE(141475)); add(t224533, Value((std::sin(num(get(q2_91705, NM(95), SITE(141476)))) * l_91706))); }); double u_91709 = ({ Value t224534 = get(p_91704, NM(122), SITE(141477)); (num(t224534) / num(get(p_91704, NM(75), SITE(141478)))); });
if (truthy(get(p_91704, NM(1307), SITE(141479)))) {
(void)({ const Value t224535 = C5_91694; ({ const Value t224536[] = {x_91707, ({ Value t224537 = get(q2_91705, NM(8), SITE(141480)); add(t224537, get(p_91704, NM(182), SITE(141481))); }), z_91708, Value(Jmax(0.03, (num(get(p_91704, NM(126), SITE(141482))) * 1.5))), ({ const Value t224538 = K_91687; ({ const Value t224539[] = {get(p_91704, NM(173), SITE(141483)), listed({Value(0.0), Value(0.0), Value(0.0)}), Value(0.3)}; invoke(t224538, NM(234), SITE(141484), t224539, uint32_t(3)); }); }), Value(0.95)}; invoke(t224535, NM(709), SITE(141485), t224536, uint32_t(6)); }); });
} else {
if (equal(get(p_91704, NM(56), SITE(141486)), TX(7228))) {
{
double deep4_91710 = ({ double t224542 = ({ double t224540 = (num(x_91707) - num(element(get(self, NM(805), SITE(141487)), 0.0))); (t224540 * num(element(get(self, NM(1670), SITE(141488)), 0.0))); }); (t224542 + ({ double t224541 = (num(z_91708) - num(element(get(self, NM(805), SITE(141489)), 2.0))); (t224541 * num(element(get(self, NM(1670), SITE(141490)), 2.0))); })); });
(void)({ const Value t224543 = C5_91694; ({ const Value t224544[] = {x_91707, ({ Value t224546 = get(q2_91705, NM(8), SITE(141491)); add(t224546, Value(({ Value t224545 = get(p_91704, NM(182), SITE(141492)); Jmax(num(t224545), (num(get(p_91704, NM(126), SITE(141493))) * 0.55)); }))); }), z_91708, Value((num(get(p_91704, NM(126), SITE(141494))) * 1.25)), get(p_91704, NM(173), SITE(141495)), Value(({ double t224552 = (({ Value t224547 = get(p_91704, NM(135), SITE(141496)); (num(t224547) * Jmin(1.0, (num(get(p_91704, NM(122), SITE(141497))) * 30.0))); }) * Jpow((1.0 - u_91709), 1.2)); (t224552 * (less(get(p_91704, NM(126), SITE(141498)), Value(0.9), 1) ? (0.3 + (0.7 * num(({ const Value t224548[] = {Value(((deep4_91710 - 5.0) / 14.0))}; call(G.clamp4_222, undefined, t224548, uint32_t(1)); })))) : ({ Value t224551 = ({ const Value t224549[] = {Value(((deep4_91710 - 0.9) / 0.9))}; call(G.clamp4_222, undefined, t224549, uint32_t(1)); }); (num(t224551) / Jmax(0.05, num(({ const Value t224550[] = {Value(((deep4_91710 - 0.6) / 2.4))}; call(G.clamp4_222, undefined, t224550, uint32_t(1)); })))); }))); }))}; invoke(t224543, NM(709), SITE(141499), t224544, uint32_t(6)); }); });
}
} else {
(void)({ const Value t224553 = C5_91694; ({ const Value t224554[] = {x_91707, ({ Value t224556 = ({ Value t224555 = get(q2_91705, NM(8), SITE(141500)); add(t224555, get(p_91704, NM(182), SITE(141501))); }); add(t224556, Value((num(get(p_91704, NM(126), SITE(141502))) * 0.4))); }), z_91708, Value((num(get(p_91704, NM(126), SITE(141503))) * 1.1)), get(p_91704, NM(173), SITE(141504)), Value((({ Value t224557 = get(p_91704, NM(135), SITE(141505)); (num(t224557) * Jmin(1.0, (num(get(p_91704, NM(122), SITE(141506))) * 14.0))); }) * Jpow((1.0 - u_91709), 1.3)))}; invoke(t224553, NM(709), SITE(141507), t224554, uint32_t(6)); }); });
}
}
}
}
for (Walk t224558(({ const Value t224560 = get(st4_91689, NM(3344), SITE(141508)); truthy(t224560) ? t224560 : Value(array()); })); t224558.next();) { const Value t224559 = listOf(t224558.now()); Value w_91711 = element(t224559, 0.0); Value q2_91712 = element(t224559, 1.0);
{
(void)({ const Value t224561 = w_91711; ({ const Value t224562[] = {self, q2_91712, L3_91688}; invoke(t224561, NM(260), SITE(141509), t224562, uint32_t(3)); }); });
(void)({ const Value t224563 = w_91711; ({ const Value t224564[] = {self, q2_91712, L3_91688}; invoke(t224563, NM(911), SITE(141510), t224564, uint32_t(3)); }); });
}
}
double wet7_91700 = ({ Value t224569 = ({ const Value t224565[] = {({ const Value t224566 = get(here3_91697, NM(488), SITE(141511)); truthy(t224566) ? t224566 : Value(0.0); }), Value(0.35), Value(0.8)}; call(G.ease_225, undefined, t224565, uint32_t(3)); }); (num(t224569) * (1.0 - num(({ const Value t224567[] = {({ const Value t224568 = get(here3_91697, NM(2907), SITE(141512)); truthy(t224568) ? t224568 : Value(0.0); }), Value(0.1), Value(0.4)}; call(G.ease_225, undefined, t224567, uint32_t(3)); })))); }); Value snow2_91701 = ({ const Value t224570[] = {({ const Value t224571 = get(here3_91697, NM(2907), SITE(141513)); truthy(t224571) ? t224571 : Value(0.0); }), Value(0.1), Value(0.6)}; call(G.ease_225, undefined, t224570, uint32_t(3)); }); Value sand3_91702 = ({ const Value t224572 = get(here3_91697, NM(665), SITE(141514)); truthy(t224572) ? t224572 : Value(0.0); }); double much2_91703 = (truthy(({ const Value t224573 = get(here3_91697, NM(453), SITE(141515)); truthy(t224573) ? t224573 : get(here3_91697, NM(249), SITE(141516)); })) ? (0.2 * wet7_91700) : Jmax(Jmax(wet7_91700, num(snow2_91701)), (0.7 * num(sand3_91702))));
if ((much2_91703 > 0.04)) {
{
Value col_91713 = ((less(snow2_91701, Value(wet7_91700), 3) && less(snow2_91701, sand3_91702, 3)) ? ({ const Value t224574 = K_91687; ({ const Value t224575[] = {get(L3_91688, NM(274), SITE(141517)), ({ const Value t224576 = L3_91688; ({ const Value t224577[] = {listed({Value(236.0), Value(240.0), Value(245.0)})}; invoke(t224576, NM(267), SITE(141518), t224577, uint32_t(1)); }); }), Value(0.6)}; invoke(t224574, NM(234), SITE(141519), t224575, uint32_t(3)); }); }) : (less(sand3_91702, Value(wet7_91700), 1) ? ({ const Value t224578 = L3_91688; ({ const Value t224579[] = {listed({Value(204.0), Value(164.0), Value(114.0)})}; invoke(t224578, NM(267), SITE(141520), t224579, uint32_t(1)); }); }) : ({ const Value t224580 = K_91687; ({ const Value t224581[] = {get(L3_91688, NM(274), SITE(141521)), listed({Value(255.0), Value(255.0), Value(255.0)}), Value((0.16 + (0.12 * num(get(L3_91688, NM(263), SITE(141522))))))}; invoke(t224580, NM(234), SITE(141523), t224581, uint32_t(3)); }); })));
for (Walk t224582((truthy(get(O2_91698, NM(846), SITE(141527))) ? ({ Arr* t224583 = array(2); spread(t224583, get(O2_91698, NM(183), SITE(141524))); t224583->push(get(O2_91698, NM(846), SITE(141525))); Value{t224583}; }) : get(O2_91698, NM(183), SITE(141526)))); t224582.next();) { Value q2_91714 = t224582.now();
{
Value o_91715 = get(q2_91714, NM(112), SITE(141528)); Value v_91716 = (truthy(o_91715) ? Value(({ Value t224584 = get(o_91715, NM(167), SITE(141529)); (num(t224584) * num(get(o_91715, NM(114), SITE(141530)))); })) : ({ const Value t224585 = get(st4_91689, NM(167), SITE(141531)); truthy(t224585) ? t224585 : Value(0.0); }));
if (truthy(({ const bool t224589 = (((std::fabs(num(v_91716)) < 6.0) || less(get(q2_91714, NM(217), SITE(141532)), Value(190.0), 1)) || less(get(q2_91714, NM(217), SITE(141533)), Value((-30.0)), 0)); t224589 ? Value(t224589) : ({ Value t224587; t224587 = ({ const Value t224588 = o_91715; if (t224588.none()) goto L224586; get(t224588, NM(523), SITE(141534)); }); L224586: t224587; }); }))) {
continue;
}
Value big3_91717 = ({ const Value t224590 = o_91715; !truthy(t224590) ? t224590 : Value(less(get(get(q2_91714, NM(221), SITE(141535)), NM(182), SITE(141536)), Value(2.3), 1)); });
(void)({ const Value t224591 = C5_91694; ({ const Value t224592[] = {Value(0.0), listed({get(q2_91714, NM(7), SITE(141537)), get(q2_91714, NM(8), SITE(141538)), get(q2_91714, NM(108), SITE(141539))}), listed({Value((std::sin(num(get(({ const Value t224593 = T4_91695; ({ const Value t224594[] = {add(s2_91690, get(q2_91714, NM(217), SITE(141540))), Value(object())}; invoke(t224593, NM(53), SITE(141541), t224594, uint32_t(2)); }); }), NM(95), SITE(141542)))) * num(v_91716))), Value(0.0), Value(((-std::cos(num(get(({ const Value t224595 = T4_91695; ({ const Value t224596[] = {add(s2_91690, get(q2_91714, NM(217), SITE(141543))), Value(object())}; invoke(t224595, NM(53), SITE(141544), t224596, uint32_t(2)); }); }), NM(95), SITE(141545))))) * num(v_91716)))}), made(SHAPE(2171), {get(get(q2_91714, NM(221), SITE(141546)), NM(58), SITE(141547)), get(get(q2_91714, NM(221), SITE(141548)), NM(4), SITE(141549)), Value(({ double t224598 = (much2_91703 * num(({ const Value t224597[] = {Value(std::fabs(num(v_91716))), Value(7.0), Value(26.0)}; call(G.ease_225, undefined, t224597, uint32_t(3)); }))); (t224598 * (truthy(o_91715) ? 1.0 : 0.55)); })), col_91713, time_91693, wind_91692, Value((truthy(big3_91717) ? 2.1 : (truthy(o_91715) ? 0.85 : 0.5))), Value((truthy(o_91715) ? ({ double t224599 = Jmod(double(i32(num(get(o_91715, NM(49), SITE(141550)))) | i32(0.0)), 97.0); (t224599 + (num(get(q2_91714, NM(115), SITE(141551))) * 7.0)); }) : 3.0))})}; invoke(t224591, NM(1458), SITE(141552), t224592, uint32_t(4)); }); });
}
}
}
}
(void)({ const Value t224600 = C5_91694; ({ const Value t224601[] = {get(self, NM(312), SITE(141553))}; invoke(t224600, NM(307), SITE(141554), t224601, uint32_t(1)); }); });
return undefined;
}
// shine_ 134784
Value w15646(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_91874 = c[0]; Value po_91875 = c[1]; Value pc_91876 = c[2]; Value L3_91877 = c[3]; Value cheap_91878 = c[4]; Value own8_91879 = c[5]; 
Value night11_91880 = ({ const Value t224942[] = {get(L3_91877, NM(203), SITE(141874)), Value(0.25), Value(0.7)}; call(G.ease_225, undefined, t224942, uint32_t(3)); });
if (truthy(({ const bool t224943 = less(night11_91880, Value(0.02), 0); t224943 ? Value(t224943) : get(self, NM(3345), SITE(141875)); }))) {
{
if (truthy(({ const Value t224947 = cheap_91878; truthy(t224947) ? t224947 : Value(!truthy(({ Value t224945; t224945 = ({ const Value t224946 = get(self, NM(461), SITE(141876)); if (t224946.none()) goto L224944; lengthOf(t224946, SITE(141877)); }); L224944: t224945; }))); }))) {
return undefined;
}
}
}
Value n3_91881 = Value(array());
double sum5_91882 = 0.0;
Value c2_91883 = listed({Value(0.0), Value(0.0), Value(0.0)}); double sky2_91884 = (num(night11_91880) * (truthy(get(self, NM(3345), SITE(141878))) ? 0.0 : (truthy(own8_91879) ? 0.2 : 0.12)));
if (truthy(({ const Value t224951 = ({ Value t224949; t224949 = ({ const Value t224950 = get(self, NM(461), SITE(141879)); if (t224950.none()) goto L224948; lengthOf(t224950, SITE(141880)); }); L224948: t224949; }); !truthy(t224951) ? t224951 : Value(!truthy(cheap_91878)); }))) {
for (Walk t224952(get(self, NM(461), SITE(141881))); t224952.next();) { Value l_91889 = t224952.now();
{
double d_91890 = ({ double t224955 = ({ Value t224953 = element(l_91889, 0.0); (num(t224953) - num(element(at14_91874, 0.0))); }); Jhypot(t224955, ({ Value t224954 = element(l_91889, 2.0); (num(t224954) - num(element(at14_91874, 2.0))); })); }); double w_91891 = ({ Value t224957 = element(l_91889, 3.0); (num(t224957) * (1.0 - num(({ const Value t224956[] = {Value(d_91890), Value(18.0), Value(52.0)}; call(G.ease_225, undefined, t224956, uint32_t(3)); })))); });
if ((w_91891 > 0.002)) {
(void)({ const Value t224958 = n3_91881; ({ const Value t224959[] = {listed({Value(d_91890), l_91889, Value(w_91891)})}; invoke(t224958, NM(2), SITE(141882), t224959, uint32_t(1)); }); });
}
}
}
}
(void)({ const Value t224960 = n3_91881; ({ const Value t224961[] = {Value(function(w15647, "", 2, {}, 2))}; invoke(t224960, NM(67), SITE(141883), t224961, uint32_t(1)); }); });
Value next3_91885 = ({ const Value t224965 = ({ Value t224963; t224963 = ({ const Value t224964 = element(n3_91881, 3.0); if (t224964.none()) goto L224962; element(t224964, 0.0); }); L224962: t224963; }); !t224965.none() ? t224965 : Value(99.0); });
(void)({ const double t224966 = Jmin(num(lengthOf(n3_91881, SITE(141884))), 3.0); set(n3_91881, NM(54), Value(t224966), SITE(141885)); t224966; });
for (Walk t224967(n3_91881); t224967.next();) { Value q2_91894 = t224967.now();
{
(void)({ const Value t224968 = q2_91894; const Value t224969 = Value(2.0); const Value t224970 = element(t224968, t224969); const double t224971 = (num(t224970) * (1.0 - num(({ const Value t224972[] = {element(q2_91894, 0.0), Value((0.7 * num(next3_91885))), next3_91885}; call(G.ease_225, undefined, t224972, uint32_t(3)); })))); put(t224968, t224969, Value(t224971)); t224971; });
Value l_91895 = element(q2_91894, 1.0); double e_91896 = ({ double t224975 = (num(element(q2_91894, 2.0)) * 62.0); (t224975 / (({ double t224974 = Jpow(num(element(q2_91894, 0.0)), 2.0); (t224974 + Jpow(({ Value t224973 = element(l_91895, 1.0); (num(t224973) - num(element(at14_91874, 1.0))); }), 2.0)); }) + 6.0)); });
(void)({ const double t224976 = e_91896; put(q2_91894, Value(3.0), Value(t224976)); t224976; });
(void)(sum5_91882 = (sum5_91882 + e_91896));
}
}
double k_91886 = (0.72 / (1.0 + (0.9 * sum5_91882)));

if ((sky2_91884 > 0.001)) {
{
double u_91900 = (-num(element(at14_91874, 0.0))); double v_91901 = (-num(element(at14_91874, 2.0))); double r_91902 = ({ const double t224977 = Jhypot(u_91900, v_91901); truthy(t224977) ? t224977 : 1.0; }); Value X_91903 = add(element(at14_91874, 0.0), Value(((u_91900 / r_91902) * 18.0))); Value Y_91904 = add(element(at14_91874, 1.0), Value(30.0)); Value Z6_91905 = add(element(at14_91874, 2.0), Value(((v_91901 / r_91902) * 18.0)));
(void)({ const Value t224978 = po_91875; ({ const Value t224979[] = {listed({X_91903, Y_91904, Z6_91905, Value(((sky2_91884 * (((18.0 * 18.0) + 900.0) + 6.0)) / 62.0))}), Value(0.0)}; invoke(t224978, NM(179), SITE(141886), t224979, uint32_t(2)); }); });
(void)f15648(sky2_91884, listed({Value(0.62), Value(0.74), Value(1.0)}), c2_91883);
}
}
(void)({ const Value t224980 = n3_91881; ({ const Value t224981[] = {Value(function(w15649, "", 2, {po_91875, Value(k_91886), c2_91883}, 2))}; invoke(t224980, NM(21), SITE(141887), t224981, uint32_t(1)); }); });
if (truthy(({ const bool t224982 = !truthy(element(po_91875, 3.0)); !t224982 ? Value(t224982) : lengthOf(n3_91881, SITE(141888)); }))) {
(void)({ const double t224983 = 0.0001; put(po_91875, Value(3.0), Value(t224983)); t224983; });
}
double all6_91888 = ({ const double t224984 = (sky2_91884 + (sum5_91882 * k_91886)); truthy(t224984) ? t224984 : 1.0; });
{ double i_91910 = 0.0;
for (; (i_91910 < 3.0); (i_91910 = (i_91910 + 1.0))) {
(void)({ double t224987 = i_91910; ({ const double t224986 = (num(element(c2_91883, i_91910)) / all6_91888); put(pc_91876, Value(t224987), Value(t224986)); t224986; }); });
} }
return undefined;
}
// R2 134874
Value w15652(const Call& c) { (void)c;     Value n3_91941 = c[0]; 
return Value((Jround((num(n3_91941) * 100.0)) / 100.0));
}
// curve3 134885
Value w15656(const Call& c) { Globals& G = *now_; (void)c;     Value a2_91950 = c[0]; Value shut3_91951 = c[1]; 
Value n3_91952 = lengthOf(a2_91950, SITE(141961));

Value d_91956 = glue({TX(1643), ({ const Value t225089[] = {element(element(a2_91950, 0.0), 0.0)}; call(G.R2_4123, undefined, t225089, uint32_t(1)); }), TX(1), ({ const Value t225090[] = {element(element(a2_91950, 0.0), 1.0)}; call(G.R2_4123, undefined, t225090, uint32_t(1)); })});
{ double i_91965 = 0.0;
for (; ({ double t225092 = i_91965; less(Value(t225092), (truthy(shut3_91951) ? n3_91952 : Value((num(n3_91952) - 1.0))), 0); }); (i_91965 = (i_91965 + 1.0))) {
{
Value p_91966 = f15657(i_91965, shut3_91951, a2_91950, n3_91952); Value q2_91967 = f15657((i_91965 + 1.0), shut3_91951, a2_91950, n3_91952); double l_91968 = (f15658(p_91966, q2_91967) / 3.0); Value s2_91969 = f15659(i_91965, shut3_91951, n3_91952, a2_91950); Value t_91970 = f15659((truthy(shut3_91951) ? Jmod((i_91965 + 1.0), num(n3_91952)) : (i_91965 + 1.0)), shut3_91951, n3_91952, a2_91950);
if ((!truthy(s2_91969) && !truthy(t_91970))) {
{
(void)(d_91956 = ({ Value t225095 = d_91956; add(t225095, glue({TX(2502), ({ const Value t225093[] = {element(q2_91967, 0.0)}; call(G.R2_4123, undefined, t225093, uint32_t(1)); }), TX(1), ({ const Value t225094[] = {element(q2_91967, 1.0)}; call(G.R2_4123, undefined, t225094, uint32_t(1)); })})); }));
continue;
}
}
Value c2_91971 = (truthy(s2_91969) ? listed({({ Value t225096 = element(p_91966, 0.0); add(t225096, Value((num(element(s2_91969, 0.0)) * l_91968))); }), ({ Value t225097 = element(p_91966, 1.0); add(t225097, Value((num(element(s2_91969, 1.0)) * l_91968))); })}) : listed({({ const Value t225098[] = {element(p_91966, 0.0), element(q2_91967, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225098, uint32_t(3)); }), ({ const Value t225099[] = {element(p_91966, 1.0), element(q2_91967, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225099, uint32_t(3)); })})); Value e_91972 = (truthy(t_91970) ? listed({Value(({ Value t225100 = element(q2_91967, 0.0); (num(t225100) - (num(element(t_91970, 0.0)) * l_91968)); })), Value(({ Value t225101 = element(q2_91967, 1.0); (num(t225101) - (num(element(t_91970, 1.0)) * l_91968)); }))}) : listed({({ const Value t225102[] = {element(q2_91967, 0.0), element(p_91966, 0.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225102, uint32_t(3)); }), ({ const Value t225103[] = {element(q2_91967, 1.0), element(p_91966, 1.0), Value((1.0 / 3.0))}; call(G.mix11_4125, undefined, t225103, uint32_t(3)); })}));
(void)(d_91956 = ({ Value t225110 = d_91956; add(t225110, glue({TX(2526), ({ const Value t225104[] = {element(c2_91971, 0.0)}; call(G.R2_4123, undefined, t225104, uint32_t(1)); }), TX(1), ({ const Value t225105[] = {element(c2_91971, 1.0)}; call(G.R2_4123, undefined, t225105, uint32_t(1)); }), TX(197), ({ const Value t225106[] = {element(e_91972, 0.0)}; call(G.R2_4123, undefined, t225106, uint32_t(1)); }), TX(1), ({ const Value t225107[] = {element(e_91972, 1.0)}; call(G.R2_4123, undefined, t225107, uint32_t(1)); }), TX(197), ({ const Value t225108[] = {element(q2_91967, 0.0)}; call(G.R2_4123, undefined, t225108, uint32_t(1)); }), TX(1), ({ const Value t225109[] = {element(q2_91967, 1.0)}; call(G.R2_4123, undefined, t225109, uint32_t(1)); })})); }));
}
} }
return ({ Value t225111 = d_91956; add(t225111, (truthy(shut3_91951) ? TX(2503) : TX(2))); });
}
// function 134932
Value w15666(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value o_91997 = c.fn->held_()[0];  const Value t225168 = listOf(c[0]); Value b_91998 = element(t225168, 0.0); Value h4_91999 = element(t225168, 1.0); Value c2_92000 = element(t225168, 2.0); 
return ({ Arr* t225169 = array(2); spread(t225169, ({ const Value t225170 = self; ({ const Value t225171[] = {b_91998, h4_91999, o_91997}; invoke(t225170, NM(53), SITE(141990), t225171, uint32_t(3)); }); })); t225169->push(c2_92000); Value{t225169}; });
}
// ground 134981
Value w15679(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value col_92065 = c[0]; Value t225256 = c[1]; if (t225256.undef()) t225256 = Value(1.0); Value a2_92066 = t225256; 
Value e_92067 = Value(array()); Value down5_92068 = ({ const Value t225257[] = {get(self, NM(764), SITE(142028))}; call(G.list3_4126, undefined, t225257, uint32_t(1)); });
{ Value u_92070 = get(self, NM(3377), SITE(142029));
for (; less(u_92070, Value(100.0), 0); (void)(u_92070 = add(u_92070, Value(4.0)))) {
(void)({ const Value t225259 = e_92067; ({ const Value t225260[] = {listed({u_92070, ({ const Value t225261 = self; ({ const Value t225262[] = {u_92070}; invoke(t225261, NM(13), SITE(142030), t225262, uint32_t(1)); }); }), Value(({ Value t225263 = u_92070; equal(t225263, get(self, NM(3377), SITE(142031))); }))})}; invoke(t225259, NM(2), SITE(142032), t225260, uint32_t(1)); }); });
} }
Value d_92069 = ({ const Value t225264[] = {({ const Value t225273 = ({ Arr* t225265 = array(5); spread(t225265, e_92067); t225265->push(listed({Value(100.0), ({ const Value t225266 = self; ({ const Value t225267[] = {Value(100.0)}; invoke(t225266, NM(13), SITE(142033), t225267, uint32_t(1)); }); }), Value(true)})); t225265->push(listed({Value(100.0), Value((-120.0)), Value(true)})); t225265->push(listed({element(({ const Value t225268 = down5_92068; ({ const Value t225269[] = {Value((-1.0))}; invoke(t225268, NM(53), SITE(142034), t225269, uint32_t(1)); }); }), 0.0), Value((-120.0)), Value(true)})); spread(t225265, ({ const Value t225272 = ({ const Value t225270 = down5_92068; ({ const Value t225271[] = {Value(1.0)}; invoke(t225270, NM(211), SITE(142035), t225271, uint32_t(1)); }); }); invoke(t225272, NM(201), SITE(142036), nullptr, uint32_t(0)); })); Value{t225265}; }); ({ const Value t225274[] = {Value(function(w15680, "", 1, {self}, 2))}; invoke(t225273, NM(16), SITE(142037), t225274, uint32_t(1)); }); }), Value(true)}; call(G.curve3_4127, undefined, t225264, uint32_t(2)); });
(void)({ const Value t225275 = d_92069; set(self, NM(537), t225275, SITE(142038)); t225275; });
(void)({ const Value t225276 = get(self, NM(633), SITE(142039)); ({ const Value t225277[] = {d_92069, col_92065, a2_92066}; invoke(t225276, NM(181), SITE(142040), t225277, uint32_t(3)); }); });
return d_92069;
}
// post 135049
Value w15697(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value u0_92145 = c[0]; Value u1_92146 = c[1]; Value v_92147 = c[2]; Value t225432 = c[3]; if (t225432.undef()) t225432 = Value(1.6); Value w_92148 = t225432; Value t225433 = c[4]; if (t225433.undef()) t225433 = TX(1424); Value col_92149 = t225433; 
Value a2_92150 = ({ const Value t225434 = self; ({ const Value t225435[] = {u0_92145}; invoke(t225434, NM(13), SITE(142137), t225435, uint32_t(1)); }); }); const Value t225436 = listOf(get(get(self, NM(554), SITE(142138)), NM(188), SITE(142139))); Value vf_92151 = element(t225436, 1.0); Value vt_92152 = element(get(get(self, NM(554), SITE(142140)), NM(13), SITE(142141)), 1.0); Value fr_92153 = (truthy(get(get(self, NM(554), SITE(142144)), NM(268), SITE(142145))) ? element(get(get(self, NM(554), SITE(142142)), NM(268), SITE(142143)), 0.0) : Value(0.0));
double o_92154 = ({ double t225437 = (num(w_92148) * 0.5); (t225437 / num(get(self, NM(77), SITE(142146)))); }); double W8_92155 = (std::fabs(o_92154) + 0.3);
Value u_92156 = u1_92146; Value y_92157 = v_92147;
{ double i_92160 = 1.0;
for (; (i_92160 <= 240.0); (i_92160 = (i_92160 + 1.0))) {
{
Value n3_92161 = ({ const Value t225439[] = {a2_92150, v_92147, Value((i_92160 / 40.0))}; call(G.mix11_4125, undefined, t225439, uint32_t(3)); }); Value x_92162 = ({ const Value t225440[] = {u0_92145, u1_92146, Value((i_92160 / 40.0))}; call(G.mix11_4125, undefined, t225440, uint32_t(3)); });
(void)(u_92156 = x_92162);
(void)(y_92157 = n3_92161);
if ((({ Value t225444 = add(element(({ const Value t225441 = self; ({ const Value t225442[] = {Value(({ double t225443 = (num(n3_92161) - num(vf_92151)); (t225443 / (num(vt_92152) - num(vf_92151))); })), Value(1.0)}; invoke(t225441, NM(859), SITE(142147), t225442, uint32_t(2)); }); }), 0.0), fr_92153); less(t225444, add(x_92162, Value(W8_92155)), 3); }) || less(n3_92161, Value(60.0), 1))) {
break;
}
}
} }
if (((num(y_92157) - num(a2_92150)) < 6.0)) {
return undefined;
}
Value b_92158 = add(({ const Value t225445 = self; ({ const Value t225446[] = {Value((num(u0_92145) - o_92154))}; invoke(t225445, NM(13), SITE(142148), t225446, uint32_t(1)); }); }), Value(0.1)); Value d_92159 = add(({ const Value t225447 = self; ({ const Value t225448[] = {add(u0_92145, Value(o_92154))}; invoke(t225447, NM(13), SITE(142149), t225448, uint32_t(1)); }); }), Value(0.1));
(void)({ const Value t225449 = get(self, NM(633), SITE(142150)); ({ const Value t225450[] = {({ const Value t225451 = self; ({ const Value t225452[] = {listed({listed({Value((num(u0_92145) - o_92154)), b_92158, Value(true)}), listed({Value((num(u_92156) - o_92154)), y_92157, Value(true)}), listed({add(u_92156, Value(o_92154)), y_92157, Value(true)}), listed({add(u0_92145, Value(o_92154)), d_92159, Value(true)})})}; invoke(t225451, NM(221), SITE(142151), t225452, uint32_t(1)); }); }), col_92149}; invoke(t225449, NM(181), SITE(142152), t225450, uint32_t(2)); }); });
(void)({ const Value t225453 = get(self, NM(633), SITE(142153)); ({ const Value t225454[] = {({ const Value t225455 = self; ({ const Value t225456[] = {listed({listed({Value((num(u0_92145) - (o_92154 * 0.5))), add(b_92158, Value(0.2))}), listed({Value((num(u_92156) - (o_92154 * 0.5))), y_92157})}), Value(false)}; invoke(t225455, NM(221), SITE(142154), t225456, uint32_t(2)); }); }), Value(0.3), listed({Value(150.0), Value(156.0), Value(160.0)}), Value(0.35)}; invoke(t225453, NM(183), SITE(142155), t225454, uint32_t(4)); }); });
return undefined;
}
// opener 135378
Value w15720(const Call& c) { (void)c;     Value D9_92254 = c[0]; Value b_92255 = c[1]; Value h4_92256 = c[2]; Value t225884 = c[3]; if (t225884.undef()) t225884 = TX(2549); Value col_92257 = t225884; Value t225885 = c[4]; if (t225885.undef()) t225885 = Value(9.0); Value w_92258 = t225885; 
(void)({ const Value t225886 = D9_92254; ({ const Value t225887[] = {({ const Value t225888 = D9_92254; ({ const Value t225889[] = {b_92255, h4_92256, add(b_92255, w_92258), add(h4_92256, Value(5.0)), Value(1.6)}; invoke(t225888, NM(82), SITE(142374), t225889, uint32_t(5)); }); }), TX(1424)}; invoke(t225886, NM(181), SITE(142375), t225887, uint32_t(2)); }); });
(void)({ const Value t225890 = D9_92254; ({ const Value t225891[] = {({ const Value t225892 = D9_92254; ({ const Value t225893[] = {add(b_92255, Value(1.2)), add(h4_92256, Value(1.0)), Value((num(add(b_92255, w_92258)) - 1.0)), add(h4_92256, Value(3.2)), Value(0.9)}; invoke(t225892, NM(82), SITE(142376), t225893, uint32_t(5)); }); }), col_92257, Value(1.0), Value(1.2)}; invoke(t225890, NM(181), SITE(142377), t225891, uint32_t(4)); }); });
(void)({ const Value t225894 = D9_92254; ({ const Value t225895[] = {listed({listed({add(b_92255, Value(1.6)), add(h4_92256, Value(1.3))}), listed({Value((num(add(b_92255, w_92258)) - 1.4)), add(h4_92256, Value(1.3))})}), Value(0.3), TX(1575), Value(0.4), Value(1.2)}; invoke(t225894, NM(183), SITE(142378), t225895, uint32_t(5)); }); });
return undefined;
}
// far5 135892
Value w15755(const Call& c) { (void)c;     Value v_92367 = c[0]; Value t226551 = c[1]; if (t226551.undef()) t226551 = Value(0.0); Value x_92368 = t226551; 
return made(SHAPE(2177), {listed({add(Value(71.0), x_92368), v_92367}), listed({add(Value(98.0), x_92368), Value(24.0)}), listed({Value(7.0), Value(9.0)}), listed({add(Value(82.0), x_92368), Value((num(v_92367) - 0.8))}), Value((num(v_92367) - 1.6)), Value(128.0)});
}
// clamp14 136605
Value w15790(const Call& c) { (void)c;     Value x_92480 = c[0]; Value t227366 = c[1]; if (t227366.undef()) t227366 = Value(0.0); Value a2_92481 = t227366; Value t227367 = c[2]; if (t227367.undef()) t227367 = Value(1.0); Value b_92482 = t227367; 
return (less(x_92480, a2_92481, 0) ? a2_92481 : (less(x_92480, b_92482, 1) ? b_92482 : x_92480));
}
// function 136940
Value w15833(const Call& c) { (void)c;     Value g_92680 = c[0]; 
return Value(!truthy(get(g_92680, NM(539), SITE(143721))));
}
// thrown 140567
Value w16090(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_94241 = c[0]; Value e_94242 = c[1]; Value X_94243 = c[2]; 
Value a2_94244 = ({ Value t232457; t232457 = ({ const Value t232458 = get(self, NM(509), SITE(147375)); if (t232458.none()) goto L232456; get(t232458, NM(1659), SITE(147376)); }); L232456: t232457; }); Value s2_94245 = ({ Value t232460; t232460 = ({ const Value t232461 = a2_94244; if (t232461.none()) goto L232459; get(t232461, NM(77), SITE(147377)); }); L232459: t232460; });
if ((!truthy(s2_94245) || !equal(get(self, NM(56), SITE(147378)), TX(2633)))) {
return o_94241;
}
Value n3_94246 = ({ const Value t232462[] = {Value((num(get(self, NM(122), SITE(147379))) / 0.08))}; call(G.clamp19_4282, undefined, t232462, uint32_t(1)); }); Value lean5_94247 = element(s2_94245, 1.0); Value y_94248 = add(({ Value t232464 = element(s2_94245, 0.0); add(t232464, ({ const Value t232463 = get(a2_94244, NM(8), SITE(147380)); truthy(t232463) ? t232463 : Value(0.0); })); }), Value((std::cos(num(lean5_94247)) * 0.62))); double x_94249 = ((({ Value t232466 = get(a2_94244, NM(7), SITE(147381)); Jmin(num(t232466), num(({ const Value t232465 = self; invoke(t232465, NM(944), SITE(147382), nullptr, uint32_t(0)); }))); }) - num(X_94243)) + (std::sin(num(lean5_94247)) * 0.3));
(void)({ const Value t232468 = ({ const Value t232467[] = {get(o_94241, NM(181), SITE(147383)), Value((x_94249 - num(element(e_94242, 2.0)))), n3_94246}; call(G.mix14_4283, undefined, t232467, uint32_t(3)); }); set(o_94241, NM(181), t232468, SITE(147384)); t232468; });
(void)({ const Value t232470 = ({ const Value t232469[] = {get(o_94241, NM(853), SITE(147385)), Value((Jmax(0.35, num(y_94248)) - num(element(e_94242, 1.0)))), n3_94246}; call(G.mix14_4283, undefined, t232469, uint32_t(3)); }); set(o_94241, NM(853), t232470, SITE(147386)); t232470; });
(void)({ const Value t232471 = o_94241; const Value t232473 = get(t232471, NM(126), SITE(147387)); const double t232474 = (num(t232473) * (1.0 - num(n3_94246))); set(t232471, NM(126), Value(t232474), SITE(147388)); t232474; });
(void)({ const double t232477 = (num(({ const Value t232475[] = {Value(({ double t232476 = ((-(num(lean5_94247) - 0.2)) * 0.6); (t232476 - (Jmax(0.0, num(element(s2_94245, 2.0))) * 0.3)); })), Value((-1.0)), Value(0.5)}; call(G.clamp19_4282, undefined, t232475, uint32_t(3)); })) * num(n3_94246)); set(o_94241, NM(169), Value(t232477), SITE(147389)); t232477; });
(void)({ const double t232480 = ({ double t232479 = (num(element(get(self, NM(106), SITE(147390)), 2.0)) * 0.22); (t232479 * num(({ const Value t232478[] = {Value((num(get(self, NM(122), SITE(147391))) / 0.5))}; call(G.ease10_4284, undefined, t232478, uint32_t(1)); }))); }); set(o_94241, NM(544), Value(t232480), SITE(147392)); t232480; });
(void)({ const double t232483 = ({ double t232482 = (num(element(get(self, NM(106), SITE(147393)), 1.0)) * 0.18); (t232482 * num(({ const Value t232481[] = {Value((num(get(self, NM(122), SITE(147394))) / 0.6))}; call(G.ease10_4284, undefined, t232481, uint32_t(1)); }))); }); set(o_94241, NM(602), Value(t232483), SITE(147395)); t232483; });
(void)({ const Value t232484 = n3_94246; set(o_94241, NM(928), t232484, SITE(147396)); t232484; });
return o_94241;
}
// speaks 141202
Value w16153(const Call& c) { (void)c;      
Value c2_94632 = ({ const Value t233352 = global(NM(5), SITE(148241)); ({ const Value t233353[] = {TX(13782)}; invoke(t233352, NM(2369), SITE(148242), t233353, uint32_t(1)); }); });
return Value((!truthy(get(c2_94632, NM(952), SITE(148243))) && !!truthy(get(c2_94632, NM(2317), SITE(148244)))));
}
// inPlay 141915
Value w16202(const Call& c) { (void)c;     Value cars6_94918 = c[0]; 
return ({ const Value t234398 = ({ Arr* t234397 = array(1); spread(t234397, cars6_94918); Value{t234397}; }); ({ const Value t234399[] = {Value(function(w16203, "", 1, {}, 2))}; invoke(t234398, NM(52), SITE(149279), t234399, uint32_t(1)); }); });
}
// pre 141956
Value w16220(const Call& c) { (void)c;     Value id_94939 = c[0]; 
return (truthy(id_94939) ? glue({TX(13821), id_94939, TX(2801)}) : TX(13822));
}
// function 143873
Value w16561(const Call& c) { Globals& G = *now_; (void)c;     Value e_95643 = c[0]; 
return Value(({ double t237717 = (({ double t237716 = ({ double t237713 = ({ double t237710 = ({ double t237708 = ({ double t237704 = ({ Value t237703 = ({ Value t237701 = ({ const Value t237697 = e_95643; ({ const Value t237698[] = {Value(1500.0)}; invoke(t237697, NM(197), SITE(151989), t237698, uint32_t(1)); }); }); add(t237701, Value((0.5 * num(({ const Value t237699 = e_95643; ({ const Value t237700[] = {TX(52)}; invoke(t237699, NM(53), SITE(151990), t237700, uint32_t(1)); }); }))))); }); (num(t237703) * (truthy(({ const Value t237702[] = {e_95643, TX(14015), TX(14009), TX(2055)}; call(G.at12_4391, undefined, t237702, uint32_t(4)); })) ? 0.0 : 1.0)); }); (t237704 * (((less(get(e_95643, NM(1901), SITE(151991)), Value(0.0), 1) || equal(get(e_95643, NM(78), SITE(151992)), TX(34))) || equal(get(e_95643, NM(78), SITE(151993)), TX(33))) ? 1.0 : 0.0)); }); (t237708 * num(({ Value t237707 = ({ const Value t237705[] = {e_95643, Value(9.0), Value(12.0)}; call(G.hours_4392, undefined, t237705, uint32_t(3)); }); add(t237707, ({ const Value t237706[] = {e_95643, Value(14.0), Value(19.0)}; call(G.hours_4392, undefined, t237706, uint32_t(3)); })); }))); }); (t237710 * num(({ const Value t237709[] = {get(e_95643, NM(104), SITE(151994)), Value(10.0), Value(15.0)}; call(G.up3_4389, undefined, t237709, uint32_t(3)); }))); }); (t237713 * num((equal(get(e_95643, NM(78), SITE(151996)), TX(33)) ? Value(1.0) : ({ const Value t237711 = e_95643; ({ const Value t237712[] = {Value(98.0), Value(290.0)}; invoke(t237711, NM(395), SITE(151995), t237712, uint32_t(2)); }); })))); }); (t237716 * num(({ const Value t237714 = e_95643; ({ const Value t237715[] = {Value(3.0), Value(10.0)}; invoke(t237714, NM(377), SITE(151997), t237715, uint32_t(2)); }); }))); }) * 0.4); (t237717 * double(less(get(e_95643, NM(182), SITE(151998)), Value(1500.0), 0))); }));
}
// function 143885
Value w16573(const Call& c) { Globals& G = *now_; (void)c;     Value e_95655 = c[0]; 
return Value((({ Value t237822 = ({ const Value t237818[] = {e_95655, TX(156), TX(117), TX(118), TX(6580)}; call(G.at12_4391, undefined, t237818, uint32_t(5)); }); (num(t237822) * num(({ Value t237821 = ({ Value t237819 = get(e_95655, NM(263), SITE(152039)); add(t237819, get(e_95655, NM(3665), SITE(152040))); }); add(t237821, Value(({ double t237820 = (0.3 * num(get(e_95655, NM(326), SITE(152041)))); (t237820 * ((less(get(e_95655, NM(102), SITE(152042)), Value(5.0), 1) && less(get(e_95655, NM(102), SITE(152043)), Value(24.0), 0)) ? 1.0 : 0.0)); }))); }))); }) * 0.7));
}
// function 144027
Value w16655(const Call& c) { (void)c;     Value e_95745 = c[0]; 
return Value(({ double t238212 = ({ Value t238209 = ({ const Value t238206 = e_95745; ({ const Value t238207[] = {TX(14001), TX(14005)}; invoke(t238206, NM(53), SITE(152228), t238207, uint32_t(2)); }); }); (num(t238209) * num(({ double t238208 = (num(get(e_95745, NM(326), SITE(152229))) * 1.6); add(Value(t238208), get(e_95745, NM(3665), SITE(152230))); }))); }); (t238212 * num(({ const Value t238210 = e_95745; ({ const Value t238211[] = {Value(112.0), Value(158.0), Value(8.0)}; invoke(t238210, NM(395), SITE(152231), t238211, uint32_t(3)); }); }))); }));
}
// function 144136
Value w16757(const Call& c) { (void)c;     Value e_95847 = c[0]; 
return Value((({ double t238913 = ({ Value t238910 = ({ Value t238907 = get(e_95847, NM(326), SITE(152614)); add(t238907, Value((0.6 * num(get(e_95847, NM(3665), SITE(152615)))))); }); (num(t238910) * num(({ const Value t238908 = e_95847; ({ const Value t238909[] = {TX(2047), TX(14018)}; invoke(t238908, NM(53), SITE(152616), t238909, uint32_t(2)); }); }))); }); (t238913 * num(({ const Value t238911 = e_95847; ({ const Value t238912[] = {Value(70.0), Value(215.0)}; invoke(t238911, NM(395), SITE(152617), t238912, uint32_t(2)); }); }))); }) * 1.2));
}
// function 144145
Value w16768(const Call& c) { (void)c;     Value e_95858 = c[0]; 
return Value(({ double t239003 = ({ double t239002 = ({ Value t238999 = ({ const Value t238995 = e_95858; ({ const Value t238996[] = {Value(90.0), Value(195.0)}; invoke(t238995, NM(395), SITE(152665), t238996, uint32_t(2)); }); }); (num(t238999) * num(({ const Value t238997 = e_95858; ({ const Value t238998[] = {Value((-3.0)), Value(3.0)}; invoke(t238997, NM(377), SITE(152666), t238998, uint32_t(2)); }); }))); }); (t239002 * num(({ const Value t239000 = e_95858; ({ const Value t239001[] = {TX(1854)}; invoke(t239000, NM(53), SITE(152667), t239001, uint32_t(1)); }); }))); }); (t239003 * double(less(get(e_95858, NM(182), SITE(152668)), Value(1700.0), 0))); }));
}
// function 146073
Value w17003(const Call& c) { (void)c;   const Value c2_96728 = c.fn->held_()[0]; const Value b_96731 = c.fn->held_()[1];  Value ok2_96739 = c[0]; Value no_96740 = c[1]; 
Value p_96741 = ({ const Value t242267 = c2_96728; ({ const Value t242268[] = {b_96731, ok2_96739, no_96740}; invoke(t242267, NM(3647), SITE(155741), t242268, uint32_t(3)); }); });
(void)({ Value t242270; t242270 = ({ const Value t242271 = p_96741; if (t242271.none()) goto L242269; const Value t242272 = get(t242271, NM(1219), SITE(155742)); if (t242272.none()) goto L242269; ({ const Value t242273[] = {ok2_96739, no_96740}; call(t242272, t242271, t242273, uint32_t(2)); }); }); L242269: t242270; });
return undefined;
}
// function 146487
Value w17097(const Call& c) { (void)c;     Value c2_97001 = c[0]; 
return (equal(Value(kindOf(c2_97001)), TX(1754)) ? c2_97001 : get(c2_97001, NM(49), SITE(156311)));
}
// function 146708
Value w17132(const Call& c) { (void)c;     Value q2_97099 = c[0]; 
return q2_97099;
}
// drums 147286
Value w17172(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_97355 = c[0]; 
const Value t244079 = get(self, NM(167), SITE(157212)); needObject(t244079); Value k_97356 = get(t244079, NM(135), SITE(157213)); Value X_97357 = get(t244079, NM(83), SITE(157214)); Value g_97358 = get(get(self, NM(167), SITE(157215)), NM(8), SITE(157216)); double R3_97359 = (G.DRUM_4468 * num(k_97356)); Value blur3_97360 = ({ const Value t244080[] = {Value(((num(({ const Value t244081 = get(self, NM(899), SITE(157217)); truthy(t244081) ? t244081 : Value(0.0); })) - 2.0) / 5.0))}; call(G.clamp22_4466, undefined, t244080, uint32_t(1)); }); double a0_97361 = ({ double t244083 = (-num(({ const Value t244082 = get(self, NM(80), SITE(157218)); truthy(t244082) ? t244082 : Value(0.0); }))); (t244083 / G.DRUM_4468); });
for (Walk t244084(get(self, NM(1167), SITE(157219))); t244084.next();) { Value a2_97362 = t244084.now();
{
Value c2_97363 = ({ const Value t244085[] = {get(a2_97362, NM(7), SITE(157220))}; call(X_97357, undefined, t244085, uint32_t(1)); }); Value y_97364 = add(add(g_97358, Value(R3_97359)), Value(0.6));
(void)({ const Value t244086 = x_97355; invoke(t244086, NM(31), SITE(157221), nullptr, uint32_t(0)); });
(void)({ const Value t244087 = x_97355; invoke(t244087, NM(159), SITE(157222), nullptr, uint32_t(0)); });
(void)({ const Value t244088 = x_97355; ({ const Value t244089[] = {c2_97363, y_97364, Value(R3_97359), Value(0.0), Value(G.TAU65_4467)}; invoke(t244088, NM(175), SITE(157223), t244089, uint32_t(5)); }); });
Value G16_97365 = ({ const Value t244090 = x_97355; ({ const Value t244091[] = {Value((num(c2_97363) - R3_97359)), Value((num(y_97364) - R3_97359)), add(c2_97363, Value(R3_97359)), add(y_97364, Value(R3_97359))}; invoke(t244090, NM(265), SITE(157224), t244091, uint32_t(4)); }); });
(void)({ const Value t244092 = G16_97365; ({ const Value t244093[] = {Value(0.0), TX(7057)}; invoke(t244092, NM(43), SITE(157225), t244093, uint32_t(2)); }); });
(void)({ const Value t244094 = G16_97365; ({ const Value t244095[] = {Value(0.5), TX(4011)}; invoke(t244094, NM(43), SITE(157226), t244095, uint32_t(2)); }); });
(void)({ const Value t244096 = G16_97365; ({ const Value t244097[] = {Value(1.0), TX(3890)}; invoke(t244096, NM(43), SITE(157227), t244097, uint32_t(2)); }); });
(void)({ const Value t244098 = G16_97365; set(x_97355, NM(25), t244098, SITE(157228)); t244098; });
(void)({ const Value t244099 = x_97355; invoke(t244099, NM(161), SITE(157229), nullptr, uint32_t(0)); });
(void)({ const Value t244100 = G.INK7_4469; set(x_97355, NM(158), t244100, SITE(157230)); t244100; });
(void)({ const double t244101 = 1.0; set(x_97355, NM(162), Value(t244101), SITE(157231)); t244101; });
(void)({ const Value t244102 = x_97355; invoke(t244102, NM(163), SITE(157232), nullptr, uint32_t(0)); });
(void)({ const Value t244103 = x_97355; invoke(t244103, NM(159), SITE(157233), nullptr, uint32_t(0)); });
(void)({ const Value t244104 = x_97355; ({ const Value t244105[] = {c2_97363, y_97364, Value((R3_97359 * 0.86)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244104, NM(175), SITE(157234), t244105, uint32_t(5)); }); });
(void)({ const Value t244106 = TX(22); set(x_97355, NM(25), t244106, SITE(157235)); t244106; });
(void)({ const Value t244107 = x_97355; invoke(t244107, NM(161), SITE(157236), nullptr, uint32_t(0)); });
(void)({ const Value t244108 = glue({TX(14171), Value((0.75 * (1.0 - num(blur3_97360)))), TX(21)}); set(x_97355, NM(25), t244108, SITE(157237)); t244108; });
{ double n3_97366 = 0.0;
for (; (n3_97366 < 5.0); (n3_97366 = (n3_97366 + 1.0))) {
{
double u_97367 = (a0_97361 + (({ double t244110 = n3_97366; (t244110 * G.TAU65_4467); }) / 5.0));
(void)({ const Value t244111 = x_97355; invoke(t244111, NM(159), SITE(157238), nullptr, uint32_t(0)); });
(void)({ const Value t244112 = x_97355; ({ const Value t244113[] = {c2_97363, y_97364, Value((R3_97359 * 0.84)), Value(u_97367), Value((u_97367 + 0.42))}; invoke(t244112, NM(175), SITE(157239), t244113, uint32_t(5)); }); });
(void)({ const Value t244114 = x_97355; ({ const Value t244115[] = {c2_97363, y_97364, Value((R3_97359 * 0.5)), Value((u_97367 + 0.36)), Value((u_97367 + 0.06)), Value(true)}; invoke(t244114, NM(175), SITE(157240), t244115, uint32_t(6)); }); });
(void)({ const Value t244116 = x_97355; invoke(t244116, NM(164), SITE(157241), nullptr, uint32_t(0)); });
(void)({ const Value t244117 = x_97355; invoke(t244117, NM(161), SITE(157242), nullptr, uint32_t(0)); });
}
} }
if (truthy(blur3_97360)) {
{
(void)({ const Value t244118 = x_97355; invoke(t244118, NM(159), SITE(157243), nullptr, uint32_t(0)); });
(void)({ const Value t244119 = x_97355; ({ const Value t244120[] = {c2_97363, y_97364, Value((R3_97359 * 0.84)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244119, NM(175), SITE(157244), t244120, uint32_t(5)); }); });
(void)({ const Value t244121 = glue({TX(14171), Value((0.3 * num(blur3_97360))), TX(21)}); set(x_97355, NM(25), t244121, SITE(157245)); t244121; });
(void)({ const Value t244122 = x_97355; invoke(t244122, NM(161), SITE(157246), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t244123 = glue({TX(14172), Value((1.0 - (0.8 * num(blur3_97360)))), TX(21)}); set(x_97355, NM(158), t244123, SITE(157247)); t244123; });
(void)({ const double t244124 = Jmax(1.4, (0.035 * num(k_97356))); set(x_97355, NM(162), Value(t244124), SITE(157248)); t244124; });
(void)({ const Value t244125 = x_97355; invoke(t244125, NM(159), SITE(157249), nullptr, uint32_t(0)); });
(void)({ const Value t244126 = x_97355; ({ const Value t244127[] = {c2_97363, y_97364, Value((R3_97359 * 0.93)), Value((a0_97361 - 0.13)), Value((a0_97361 + 0.13))}; invoke(t244126, NM(175), SITE(157250), t244127, uint32_t(5)); }); });
(void)({ const Value t244128 = x_97355; invoke(t244128, NM(163), SITE(157251), nullptr, uint32_t(0)); });
(void)({ const Value t244129 = x_97355; invoke(t244129, NM(159), SITE(157252), nullptr, uint32_t(0)); });
(void)({ const Value t244130 = x_97355; ({ const Value t244131[] = {c2_97363, y_97364, Value((R3_97359 * 0.5)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244130, NM(175), SITE(157253), t244131, uint32_t(5)); }); });
(void)({ const Value t244132 = TX(2629); set(x_97355, NM(25), t244132, SITE(157254)); t244132; });
(void)({ const Value t244133 = x_97355; invoke(t244133, NM(161), SITE(157255), nullptr, uint32_t(0)); });
if (less(get(self, NM(314), SITE(157256)), Value(0.04), 1)) {
{
(void)({ const Value t244134 = glue({TX(85), Value(double(i32((200.0 + (55.0 * num(get(self, NM(314), SITE(157257)))))) | i32(0.0))), TX(1), Value(double(i32((40.0 + (90.0 * num(get(self, NM(314), SITE(157258)))))) | i32(0.0))), TX(14173), Value((0.85 * num(get(self, NM(314), SITE(157259))))), TX(21)}); set(x_97355, NM(25), t244134, SITE(157260)); t244134; });
(void)({ const Value t244135 = x_97355; invoke(t244135, NM(159), SITE(157261), nullptr, uint32_t(0)); });
(void)({ const Value t244136 = x_97355; ({ const Value t244137[] = {c2_97363, y_97364, Value((R3_97359 * 0.46)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244136, NM(175), SITE(157262), t244137, uint32_t(5)); }); });
(void)({ const Value t244138 = x_97355; invoke(t244138, NM(161), SITE(157263), nullptr, uint32_t(0)); });
}
}
{ double n3_97368 = 0.0;
for (; (n3_97368 < 8.0); (n3_97368 = (n3_97368 + 1.0))) {
{
double u_97369 = (({ double t244140 = n3_97368; (t244140 * G.TAU65_4467); }) / 8.0);
(void)({ const Value t244141 = TX(14174); set(x_97355, NM(25), t244141, SITE(157264)); t244141; });
(void)({ const Value t244142 = x_97355; invoke(t244142, NM(159), SITE(157265), nullptr, uint32_t(0)); });
(void)({ const Value t244143 = x_97355; ({ const Value t244144[] = {add(c2_97363, Value(((std::cos(u_97369) * R3_97359) * 0.34))), add(y_97364, Value(((std::sin(u_97369) * R3_97359) * 0.34))), Value((R3_97359 * 0.09)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244143, NM(175), SITE(157266), t244144, uint32_t(5)); }); });
(void)({ const Value t244145 = x_97355; invoke(t244145, NM(161), SITE(157267), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t244146 = x_97355; invoke(t244146, NM(159), SITE(157268), nullptr, uint32_t(0)); });
(void)({ const Value t244147 = x_97355; ({ const Value t244148[] = {c2_97363, y_97364, Value((R3_97359 * 0.13)), Value(0.0), Value(G.TAU65_4467)}; invoke(t244147, NM(175), SITE(157269), t244148, uint32_t(5)); }); });
(void)({ const Value t244149 = TX(2627); set(x_97355, NM(25), t244149, SITE(157270)); t244149; });
(void)({ const Value t244150 = x_97355; invoke(t244150, NM(161), SITE(157271), nullptr, uint32_t(0)); });
(void)({ const Value t244151 = G.INK7_4469; set(x_97355, NM(158), t244151, SITE(157272)); t244151; });
(void)({ const double t244152 = 0.8; set(x_97355, NM(162), Value(t244152), SITE(157273)); t244152; });
(void)({ const Value t244153 = x_97355; invoke(t244153, NM(163), SITE(157274), nullptr, uint32_t(0)); });
(void)({ const Value t244154 = x_97355; invoke(t244154, NM(38), SITE(157275), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 148299
Value w17277(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_97873 = c.fn->held_()[0]; const double warm15_97888 = num(c.fn->held_()[1]); const double li_97903 = num(c.fn->held_()[2]); const Value hz_97885 = c.fn->held_()[3]; const Value here3_97874 = c.fn->held_()[4];  Value q2_97936 = c[0]; 
return ({ const Value t245778[] = {({ const Value t245779[] = {({ const Value t245780 = L3_97873; ({ const Value t245781[] = {q2_97936}; invoke(t245780, NM(267), SITE(158646), t245781, uint32_t(1)); }); }), q2_97936, Value(((warm15_97888 + 0.05) * li_97903))}; call(G.mixc2_1629, undefined, t245779, uint32_t(3)); }), get(L3_97873, NM(274), SITE(158647)), Value((Jround((num(f17266(Value(3.0), here3_97874)) * 20.0)) / 20.0))}; call(G.mixc2_1629, undefined, t245778, uint32_t(3)); });
}
// fresh 149208
Value w17356(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t246931 = Value(object()); set(self, NM(2039), t246931, SITE(159735)); t246931; });
return undefined;
}
// layout3 150574
Value w17498(const Call& c) { Globals& G = *now_; (void)c;     Value t248931 = c[0]; if (t248931.undef()) t248931 = Value(0.0); Value steer2_98984 = t248931; Value t248932 = c[1]; if (t248932.undef()) t248932 = Value(1.0); Value feet3_98985 = t248932; 
Value m3_98986 = element(G.STEERS_4556, steer2_98984); Value x_98987 = (equal(steer2_98984, Value(2.0)) ? TX(14333) : TX(14334));
return (equal(feet3_98985, Value(2.0)) ? ({ Obj* t248933 = object(10); copyInto(t248933, m3_98986); t248933->put(NM(1919), TX(14335)); t248933->put(NM(535), TX(14336)); t248933->put(NM(552), TX(14337)); t248933->put(NM(2540), TX(6648)); t248933->put(NM(72), add(x_98987, TX(1372))); t248933->put(NM(1637), add(x_98987, TX(4795))); t248933->put(NM(218), TX(4919)); t248933->put(NM(787), TX(4915)); t248933->put(NM(1701), TX(4916)); Value{t248933}; }) : (equal(feet3_98985, Value(3.0)) ? ({ Obj* t248934 = object(9); copyInto(t248934, m3_98986); t248934->put(NM(1866), TX(4919)); t248934->put(NM(535), TX(14336)); t248934->put(NM(1919), TX(14335)); t248934->put(NM(552), TX(14338)); t248934->put(NM(218), TX(6648)); t248934->put(NM(72), TX(14339)); t248934->put(NM(787), TX(4915)); t248934->put(NM(1701), TX(4916)); Value{t248934}; }) : m3_98986));
}
// signed 151538
Value w17556(const Call& c) { (void)c;     Value x_99123 = c[0]; 
return Value(equal(get(get(x_99123, NM(217), SITE(162452)), NM(1994), SITE(162453)), TX(1229)));
}
// tease 151670
Value w17595(const Call& c) { (void)c;      
return TX(14497);
}
// ask 151922
Value w17671(const Call& c) { (void)c;      
return listed({TX(2), listed({listed({TX(13722), TX(14826), TX(14827)}), listed({TX(8782), TX(14828), TX(14829)})})});
}
// ask 152141
Value w17735(const Call& c) { (void)c;     Value x_99285 = c[0]; 
return listed({TX(15064), listed({listed({TX(15065), TX(15066), TX(15067)}), listed({TX(3231), TX(15068), TX(15069)})})});
}
// shuffle 152677
Value w17852(const Call& c) { (void)c;     Value s2_99416 = c[0]; Value a2_99417 = c[1]; 
Value o_99418 = ({ Arr* t249603 = array(1); spread(t249603, a2_99417); Value{t249603}; });
{ double i_99419 = (num(lengthOf(o_99418, SITE(162841))) - 1.0);
for (; (i_99419 > 0.0); (i_99419 = (i_99419 - 1.0))) {
{
double j_99420 = std::floor(({ double t249605 = f4969(s2_99416); (t249605 * (i_99419 + 1.0)); }));
(void)({ const Value t249606 = listed({element(o_99418, j_99420), element(o_99418, i_99419)}); const Value t249607 = listOf(t249606); ({ const Value t249608 = element(t249607, 0.0); put(o_99418, Value(i_99419), t249608); t249608; }); ({ const Value t249609 = element(t249607, 1.0); put(o_99418, Value(j_99420), t249609); t249609; }); t249606; });
}
} }
return o_99418;
}
// odoCurve 152972
Value w17899(const Call& c) { Globals& G = *now_; (void)c;     Value i_99507 = c[0]; Value km_99508 = c[1]; 
Value c2_99509 = element(G.CARS4_4615, i_99507); double f3_99510 = (less(get(c2_99509, NM(395), SITE(162919)), Value(1981.0), 0) ? 0.75 : 0.3);
return Value((f3_99510 + ((1.0 - f3_99510) * std::exp(({ double t249741 = (-num(km_99508)); (t249741 / num(({ const Value t249740 = ({ Value t249739 = made(SHAPE(2460), {Value(900000.0), Value(40000.0)}); element(t249739, get(c2_99509, NM(56), SITE(162920))); }); truthy(t249740) ? t249740 : Value(100000.0); }))); })))));
}
// basis 153045
Value w17924(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99568 = c[0]; Value t249854 = c[1]; if (t249854.undef()) t249854 = Value(2.0); Value dist_99569 = t249854; Value t249855 = c[2]; if (t249855.undef()) t249855 = TX(2); Value ground5_99570 = t249855; 
Value n3_99571 = lengthOf(({ const Value t249856[] = {car3_99568, dist_99569, ground5_99570}; call(G.lastRuns_4711, undefined, t249856, uint32_t(3)); }), SITE(163000));
if (truthy(n3_99571)) {
return (less(n3_99571, Value(1.0), 1) ? TX(2896) : TX(2397));
}
return (truthy(({ const Value t249861 = ({ const Value t249857 = listed({dist_99569, Value(2.0), Value(0.0), Value(1.0), Value(3.0)}); ({ const Value t249858[] = {Value(function(w17925, "", 1, {car3_99568}, 2))}; invoke(t249857, NM(55), SITE(163001), t249858, uint32_t(1)); }); }); truthy(t249861) ? t249861 : ({ const Value t249860 = ground5_99570; !truthy(t249860) ? t249860 : lengthOf(({ const Value t249859[] = {car3_99568, dist_99569}; call(G.lastRuns_4711, undefined, t249859, uint32_t(2)); }), SITE(163002)); }); })) ? TX(2775) : TX(14938));
}
// text 153608
Value w18047(const Call& c) { (void)c;      
return TX(15403);
}
// function 153617
Value w18078(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99759 = c.fn->held_()[0];  Value c2_99760 = c[0]; 
return ({ const Value t250217 = ({ const Value t250214[] = {s2_99759, c2_99760}; call(G.fit_4783, undefined, t250214, uint32_t(2)); }); !truthy(t250217) ? t250217 : ({ const Value t250215 = get(c2_99760, NM(1912), SITE(163276)); ({ const Value t250216[] = {Value(function(w18079, "", 1, {}, 2))}; invoke(t250215, NM(55), SITE(163277), t250216, uint32_t(1)); }); }); });
}
// advertise 153880
Value w18134(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99861 = c[0]; Value id_99862 = c[1]; 
(void)({ const Value t250521[] = {s2_99861}; call(G.free2_4792, undefined, t250521, uint32_t(1)); });
Value c2_99863 = ({ const Value t250522[] = {s2_99861, id_99862}; call(G.own7_4719, undefined, t250522, uint32_t(2)); });
(void)({ const Value t250523[] = {Value(!truthy(({ Value t250525; t250525 = ({ const Value t250526 = c2_99863; if (t250526.none()) goto L250524; get(t250526, NM(1929), SITE(163504)); }); L250524: t250525; }))), TX(15467)}; call(G.need2_4791, undefined, t250523, uint32_t(2)); });
(void)({ const Value t250527[] = {({ const Value t250532 = ({ const Value t250531 = ({ const Value t250528 = c2_99863; !truthy(t250528) ? t250528 : Value(!truthy(get(c2_99863, NM(1915), SITE(163505)))); }); !truthy(t250531) ? t250531 : Value(({ Value t250530 = get(c2_99863, NM(924), SITE(163506)); less(t250530, ({ const Value t250529[] = {s2_99861}; call(G.stamp2_4718, undefined, t250529, uint32_t(1)); }), 2); })); }); !truthy(t250532) ? t250532 : Value(!truthy(get(c2_99863, NM(1959), SITE(163507)))); }), TX(15473)}; call(G.need2_4791, undefined, t250527, uint32_t(2)); });
(void)({ const Value t250533[] = {Value(!truthy(get(c2_99863, NM(2087), SITE(163508)))), ({ const Value t250534[] = {c2_99863}; call(G.NOTYOURS_4840, undefined, t250534, uint32_t(1)); })}; call(G.need2_4791, undefined, t250533, uint32_t(2)); });
(void)({ const Value t250535[] = {s2_99861, Value(40.0)}; call(G.cash_4794, undefined, t250535, uint32_t(2)); });
(void)f4981(s2_99861, Value((-40.0)), TX(3247));
(void)({ const Value t250537 = add(({ const Value t250536[] = {s2_99861}; call(G.stamp2_4718, undefined, t250536, uint32_t(1)); }), Value(1.0)); set(c2_99863, NM(1959), t250537, SITE(163509)); t250537; });
return undefined;
}
// gear 154036
Value w18146(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99919 = c[0]; Value k_99920 = c[1]; Value id_99921 = c[2]; 
(void)({ const Value t250776[] = {s2_99919}; call(G.free2_4792, undefined, t250776, uint32_t(1)); });
Value g_99922 = element(G.GEAR_4720, k_99920);
(void)({ const Value t250777[] = {s2_99919, get(g_99922, NM(477), SITE(163691))}; call(G.cash_4794, undefined, t250777, uint32_t(2)); });
if (equal(get(g_99922, NM(909), SITE(163692)), TX(2880))) {
{
(void)({ const Value t250778[] = {Value(!truthy(element(get(s2_99919, NM(35), SITE(163693)), k_99920))), TX(15506)}; call(G.need2_4791, undefined, t250778, uint32_t(2)); });
if (truthy(get(g_99922, NM(1958), SITE(163694)))) {
(void)({ const Value t250779[] = {s2_99919, get(g_99922, NM(1958), SITE(163695))}; call(G.evening_4793, undefined, t250779, uint32_t(2)); });
}
(void)({ const bool t250780 = true; put(get(s2_99919, NM(35), SITE(163696)), k_99920, Value(t250780)); t250780; });
}
} else {
{
Value c2_99923 = ({ const Value t250781[] = {s2_99919, id_99921}; call(G.own7_4719, undefined, t250781, uint32_t(2)); });
(void)({ const Value t250782[] = {({ const Value t250783 = c2_99923; !truthy(t250783) ? t250783 : Value(!truthy(element(get(c2_99923, NM(2048), SITE(163697)), k_99920))); }), TX(15507)}; call(G.need2_4791, undefined, t250782, uint32_t(2)); });
(void)({ const double t250784 = 1.0; put(get(c2_99923, NM(2048), SITE(163698)), k_99920, Value(t250784)); t250784; });
}
}
(void)f4981(s2_99919, Value((-num(get(g_99922, NM(477), SITE(163699))))), TX(15508));
if (equal(k_99920, TX(3030))) {
(void)({ const Value t250785[] = {s2_99919, TX(15509), TX(2786)}; call(G.note_4681, undefined, t250785, uint32_t(3)); });
}
return undefined;
}
// function 154252
Value w18172(const Call& c) { (void)c;   const Value c2_99992 = c.fn->held_()[0];  Value g_99996 = c[0]; 
return Value(({ Value t251261 = get(g_99996, NM(930), SITE(164030)); !equal(t251261, get(c2_99992, NM(49), SITE(164031))); }));
}
// weekText 154550
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100089 = c[0]; 
return ({ const Value t251481 = ({ const Value t251480[] = {s2_100089}; call(G.weekSum_4803, undefined, t251480, uint32_t(1)); }); ({ const Value t251482[] = {Value(function(w18211, "", 1, {s2_100089}, 2))}; invoke(t251481, NM(16), SITE(164239), t251482, uint32_t(1)); }); });
}
// function 155779
Value w18336(const Call& c) { Globals& G = *now_; (void)c;     const Value t252447 = listOf(c[0]); Value n3_100357 = element(t252447, 0.0); Value v_100358 = element(t252447, 1.0); 
return listed({({ const Value t252448[] = {n3_100357}; call(G.cap3_4678, undefined, t252448, uint32_t(1)); }), ({ const Value t252449[] = {v_100358}; call(G.money_4604, undefined, t252449, uint32_t(1)); })});
}
// place 155965
Value w18445(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value run9_100548 = c[0]; 
Value t_100549 = ({ const Value t253196 = get(self, NM(3527), SITE(165999)); invoke(t253196, NM(3520), SITE(166000), nullptr, uint32_t(0)); }); Value v_100550 = ({ Value t253198; t253198 = ({ const Value t253199 = get(self, NM(3527), SITE(166001)); const Value t253200 = get(t253199, NM(3519), SITE(166002)); if (t253200.none()) goto L253197; call(t253200, t253199, nullptr, uint32_t(0)); }); L253197: t253198; }); Value k_100551 = get(self, NM(1379), SITE(166003));
if (!truthy(v_100550)) {
return undefined;
}
(void)({ const Value t253201 = t_100549; invoke(t253201, NM(371), SITE(166004), nullptr, uint32_t(0)); });
(void)({ const bool t253202 = true; set(k_100551, NM(321), Value(t253202), SITE(166005)); t253202; });
(void)({ const Value t253203 = v_100550; ({ const Value t253204[] = {({ const Value t253208 = ({ Value t253206; t253206 = ({ const Value t253207 = get(run9_100548, NM(929), SITE(166006)); if (t253207.none()) goto L253205; get(t253207, NM(1746), SITE(166007)); }); L253205: t253206; }); truthy(t253208) ? t253208 : null; })}; invoke(t253203, NM(1746), SITE(166008), t253204, uint32_t(1)); }); });
(void)({ const bool t253209 = !!truthy(get(run9_100548, NM(2128), SITE(166009))); set(v_100550, NM(2128), Value(t253209), SITE(166010)); t253209; });
(void)({ const Value t253211 = ({ const Value t253210 = get(run9_100548, NM(909), SITE(166011)); truthy(t253210) ? t253210 : TX(2); }); set(v_100550, NM(909), t253211, SITE(166012)); t253211; });
(void)({ const Value t253212 = t_100549; ({ const Value t253213[] = {({ Obj* t253214 = object(3); copyInto(t253214, get(run9_100548, NM(321), SITE(166013))); t253214->put(NM(4), Value(3.0)); t253214->put(NM(78), ({ const Value t253215 = self; ({ const Value t253216[] = {({ Value t253218; t253218 = ({ const Value t253219 = get(run9_100548, NM(929), SITE(166014)); if (t253219.none()) goto L253217; get(t253219, NM(78), SITE(166015)); }); L253217: t253218; })}; invoke(t253215, NM(504), SITE(166016), t253216, uint32_t(1)); }); })); Value{t253214}; })}; invoke(t253212, NM(2822), SITE(166017), t253213, uint32_t(1)); }); });
if (!truthy(({ Value t253221; t253221 = ({ const Value t253222 = get(run9_100548, NM(321), SITE(166018)); if (t253222.none()) goto L253220; get(t253222, NM(4), SITE(166019)); }); L253220: t253221; }))) {
return undefined;
}
Value warm15_100552 = get(({ const Value t253223 = get(t_100549, NM(119), SITE(166020)); ({ const Value t253224[] = {get(t_100549, NM(1755), SITE(166021)), Value(14.0)}; invoke(t253223, NM(53), SITE(166022), t253224, uint32_t(2)); }); }), NM(104), SITE(166023)); Value w_100553 = ((equal(get(get(run9_100548, NM(321), SITE(166026)), NM(4), SITE(166027)), TX(3225)) && !less(warm15_100552, Value(16.0), 1)) ? TX(3221) : get(get(run9_100548, NM(321), SITE(166024)), NM(4), SITE(166025))); Value n3_100554 = ({ const Value t253225 = G.WEATHERS_1442; ({ const Value t253226[] = {w_100553}; invoke(t253225, NM(357), SITE(166028), t253226, uint32_t(1)); }); });
if (less(n3_100554, Value(0.0), 3)) {
{
(void)({ const Value t253227 = t_100549; ({ const Value t253228[] = {TX(14222), n3_100554}; invoke(t253227, NM(448), SITE(166029), t253228, uint32_t(2)); }); });
(void)({ const Value t253229 = get(t_100549, NM(2242), SITE(166030)); ({ const Value t253230[] = {n3_100554, Value(true)}; invoke(t253229, NM(448), SITE(166031), t253230, uint32_t(2)); }); });
}
}
return undefined;
}
// plan 156922
Value w18552(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan4_6845;
}
// function 157336
Value w18588(const Call& c) { (void)c;     Value c2_100940 = c[0]; 
return ({ const Value t254316 = get(c2_100940, NM(221), SITE(167268)); ({ const Value t254317[] = {({ const Value t254318 = c2_100940; ({ const Value t254319[] = {add(get(get(get(get(c2_100940, NM(633), SITE(167269)), NM(53), SITE(167270)), NM(2183), SITE(167271)), NM(7), SITE(167272)), Value(0.1))}; invoke(t254318, NM(83), SITE(167273), t254319, uint32_t(1)); }); }), Value(({ Value t254320 = get(get(c2_100940, NM(2206), SITE(167274)), NM(88), SITE(167275)); (num(t254320) - (3.2 * num(get(get(c2_100940, NM(2206), SITE(167276)), NM(135), SITE(167277))))); })), Value(function(w18589, "", 1, {c2_100940}, 2))}; invoke(t254316, NM(53), SITE(167278), t254317, uint32_t(3)); }); });
}
// drawing 157393
Value w18603(const Call& c) { (void)c;     Value p_100972 = c[0]; Value t254386 = c[1]; if (t254386.undef()) t254386 = Value(0.0); Value askew_100973 = t254386; 
return ({ const Value t254387 = p_100972; ({ const Value t254388[] = {Value(0.21), Value(0.3), Value(function(w18604, "", 1, {}, 2)), askew_100973}; invoke(t254387, NM(431), SITE(167368), t254388, uint32_t(4)); }); });
}
// blow2 157445
Value w18611(const Call& c) { (void)c;     Value t_100993 = c[0]; Value hits2_100994 = c[1]; Value a2_100995 = c[2]; 
return Value((num(a2_100995) * num(({ const Value t254419 = global(NM(14), SITE(167379)); ({ Arr* t254420 = array(2); t254420->push(Value(1.0)); spread(t254420, ({ const Value t254421 = hits2_100994; ({ const Value t254422[] = {Value(function(w18612, "", 1, {t_100993}, 2))}; invoke(t254421, NM(16), SITE(167380), t254422, uint32_t(1)); }); })); const Value t254420r = invoke(t254419, NM(287), SITE(167381), t254420->a, uint32_t(t254420->n)); keep(t254420); t254420r; }); }))));
}
// function 158268
Value w18716(const Call& c) { (void)c;     Value c2_101206 = c[0]; 
return ({ const Value t254975 = c2_101206; ({ const Value t254976[] = {TX(3943), Value(function(w18717, "", 1, {c2_101206}, 2))}; invoke(t254975, NM(2212), SITE(167720), t254976, uint32_t(2)); }); });
}
// function 158330
Value w18741(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101254 = c.fn->held_()[0];  Value p_101255 = c[0]; 
Value d_101256 = ({ const Value t255087 = get(get(c2_101254, NM(77), SITE(167828)), NM(2225), SITE(167829)); truthy(t255087) ? t255087 : construct(global(NM(511), SITE(167830)), nullptr, uint32_t(0)); }); Value lit6_101257 = ({ const Value t255092 = ({ const Value t255091 = ({ const Value t255089 = get(get(c2_101254, NM(77), SITE(167831)), NM(3933), SITE(167832)); truthy(t255089) ? t255089 : Value(less(({ const Value t255088 = d_101256; invoke(t255088, NM(1267), SITE(167833), nullptr, uint32_t(0)); }), Value(18.0), 1)); }); truthy(t255091) ? t255091 : Value(less(({ const Value t255090 = d_101256; invoke(t255090, NM(1267), SITE(167834), nullptr, uint32_t(0)); }), Value(7.0), 0)); }); truthy(t255092) ? t255092 : Value((Jmod(num(get(c2_101254, NM(122), SITE(167835))), 40.0) < 26.0)); });
if (truthy(lit6_101257)) {
(void)({ const Value t255093 = p_101255; ({ const Value t255094[] = {Value(0.14), Value(0.12), Value(0.3), listed({Value(255.0), Value(206.0), Value(110.0)}), Value(0.7), Value(0.2)}; invoke(t255093, NM(314), SITE(167836), t255094, uint32_t(6)); }); });
}
(void)({ const Value t255095 = p_101255; ({ const Value t255096[] = {Value(0.125), Value(0.024), Value(0.01), Value(0.05), TX(2445), Value(0.0)}; invoke(t255095, NM(126), SITE(167837), t255096, uint32_t(6)); }); });
if (truthy(lit6_101257)) {
(void)({ const Value t255097 = p_101255; ({ const Value t255098[] = {Value(0.13), Value(0.085), Value(0.008), Value((0.014 + (0.002 * std::sin((num(get(c2_101254, NM(122), SITE(167838))) * 14.0))))), TX(16353), Value(0.0)}; invoke(t255097, NM(216), SITE(167839), t255098, uint32_t(6)); }); });
}
(void)({ const Value t255099 = p_101255; ({ const Value t255100[] = {Value((-0.02)), Value(0.2), Value(0.042), G.BRASS_4962}; invoke(t255099, NM(112), SITE(167840), t255100, uint32_t(4)); }); });
(void)({ const Value t255101 = p_101255; ({ const Value t255102[] = {Value((-0.02)), Value(0.2), Value(0.034), TX(4263), Value(0.0)}; invoke(t255101, NM(112), SITE(167841), t255102, uint32_t(5)); }); });
double h4_101258 = ({ double t255105 = Jmod(num(({ const Value t255103 = d_101256; invoke(t255103, NM(1267), SITE(167842), nullptr, uint32_t(0)); })), 12.0); (t255105 + (num(({ const Value t255104 = d_101256; invoke(t255104, NM(1268), SITE(167843), nullptr, uint32_t(0)); })) / 60.0)); }); double m3_101259 = (num(({ const Value t255106 = d_101256; invoke(t255106, NM(1268), SITE(167844), nullptr, uint32_t(0)); })) / 60.0);
(void)({ const Value t255107 = p_101255; ({ const Value t255108[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin(((h4_101258 / 12.0) * num(G.TAU71_4945))) * 0.018))), Value((0.2 + (std::cos(((h4_101258 / 12.0) * num(G.TAU71_4945))) * 0.018)))})}), G.INK10_4949, Value(0.006)}; invoke(t255107, NM(183), SITE(167845), t255108, uint32_t(3)); }); });
(void)({ const Value t255109 = p_101255; ({ const Value t255110[] = {listed({listed({Value((-0.02)), Value(0.2)}), listed({Value(((-0.02) + (std::sin((m3_101259 * num(G.TAU71_4945))) * 0.029))), Value((0.2 + (std::cos((m3_101259 * num(G.TAU71_4945))) * 0.029)))})}), G.INK10_4949, Value(0.004)}; invoke(t255109, NM(183), SITE(167846), t255110, uint32_t(3)); }); });
if (truthy(get(get(c2_101254, NM(77), SITE(167847)), NM(3934), SITE(167848)))) {
return undefined;
}
if (truthy(lit6_101257)) {
(void)({ const Value t255111 = p_101255; ({ const Value t255112[] = {Value(0.04), Value(0.0), Value(function(w18742, "", 1, {c2_101254}, 2))}; invoke(t255111, NM(431), SITE(167849), t255112, uint32_t(3)); }); });
} else {
{
(void)({ const Value t255113 = p_101255; ({ const Value t255114[] = {TX(16354), TX(7119), Value(0.0)}; invoke(t255113, NM(217), SITE(167850), t255114, uint32_t(3)); }); });
(void)({ const Value t255115 = p_101255; ({ const Value t255116[] = {Value((-0.23)), Value(0.058), Value(0.13), Value(0.018), TX(16355), Value(0.0)}; invoke(t255115, NM(126), SITE(167851), t255116, uint32_t(6)); }); });
}
}
return undefined;
}
// things 158759
Value w18863(const Call& c) { Globals& G = *now_; (void)c;      
return G.things17_5032;
}
// function 159145
Value w18882(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_101503 = c.fn->held_()[0];  Value p2_101506 = c[0]; 
return ({ const Value t255728[] = {p2_101506, made(SHAPE(570), {q2_101503})}; call(G.mug_1532, undefined, t255728, uint32_t(2)); });
}
// at 160155
Value w19006(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101835 = c.fn->held_()[0]; const Value t0_101837 = c.fn->held_()[1];  Value t_101838 = c[0]; 
return made(SHAPE(2592), {({ const Value t256694 = w_101835; ({ const Value t256695[] = {t_101838}; invoke(t256694, NM(53), SITE(169047), t256695, uint32_t(1)); }); }), made(SHAPE(2603), {({ const Value t256696[] = {t_101838, add(t0_101837, Value(0.2)), add(t0_101837, Value(3.5))}; call(G.on5_5041, undefined, t256696, uint32_t(3)); })})});
}
// function 160190
Value w19020(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101867 = c[0]; 
const Value t256783 = c2_101867; needObject(t256783); Value P14_101868 = get(t256783, NM(633), SITE(169107)); Value x_101869 = add(get(get(get(P14_101868, NM(53), SITE(169108)), NM(870), SITE(169109)), NM(7), SITE(169110)), Value(0.9)); Value w_101870 = ({ const Value t256784[] = {TX(2880), get(P14_101868, NM(447), SITE(169111)), made(SHAPE(891), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4929, t256784, uint32_t(3)); });
(void)({ const Value t256787 = ({ const Value t256785 = w_101870; ({ const Value t256786[] = {x_101869, Value(1.0)}; invoke(t256785, NM(918), SITE(169112), t256786, uint32_t(2)); }); }); ({ const Value t256788[] = {Value(1.0)}; invoke(t256787, NM(644), SITE(169113), t256788, uint32_t(1)); }); });
Value t0_101871 = get(w_101870, NM(122), SITE(169114));
(void)({ const Value t256797 = ({ const Value t256795 = ({ const Value t256793 = ({ const Value t256791 = ({ const Value t256789 = w_101870; ({ const Value t256790[] = {TX(790), Value(3.2), made(SHAPE(2605), {TX(781), made(SHAPE(932), {listed({Value(0.12), Value(0.34)})})})}; invoke(t256789, NM(922), SITE(169115), t256790, uint32_t(3)); }); }); ({ const Value t256792[] = {TX(61), Value(0.8)}; invoke(t256791, NM(922), SITE(169116), t256792, uint32_t(2)); }); }); ({ const Value t256794[] = {TX(762), Value(1.8), made(SHAPE(883), {made(SHAPE(907), {Value((-0.3))})})}; invoke(t256793, NM(922), SITE(169117), t256794, uint32_t(3)); }); }); ({ const Value t256796[] = {get(P14_101868, NM(447), SITE(169118)), Value(1.0)}; invoke(t256795, NM(918), SITE(169119), t256796, uint32_t(2)); }); }); invoke(t256797, NM(75), SITE(169120), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101870, NM(122), SITE(169121)), Value(array()), Value(array()), Value(function(w19021, "at", 1, {w_101870}, 2))});
}
// hazy 160756
Value w19110(const Call& c) { Globals& G = *now_; (void)c;     Value x_102119 = c[0]; Value V3_102120 = c[1]; Value G16_102121 = c[2]; Value i_102122 = c[3]; Value t_102123 = c[4]; Value n3_102124 = c[5]; Value t257567 = c[6]; if (t257567.undef()) t257567 = listed({Value(190.0), Value(192.0), Value(190.0)}); Value col_102125 = t257567; Value t257568 = c[7]; if (t257568.undef()) t257568 = Value(0.4); Value a2_102126 = t257568; 
Value E2_102127 = ({ Value t257570; t257570 = ({ const Value t257571 = get(element(G.ART_1315, i_102122), NM(1049), SITE(169563)); if (t257571.none()) goto L257569; element(t257571, 0.0); }); L257569: t257570; }); Value k_102128 = get(V3_102120, NM(135), SITE(169564)); Value X_102129 = (truthy(E2_102127) ? get(E2_102127, NM(7), SITE(169565)) : get(G16_102121, NM(534), SITE(169566))); Value Y_102130 = (truthy(E2_102127) ? get(E2_102127, NM(8), SITE(169567)) : Value(0.3));
{ double q2_102131 = 0.0;
for (; less(Value(q2_102131), n3_102124, 0); (q2_102131 = (q2_102131 + 1.0))) {
{
Value f3_102132 = f58(t_102123, 0.5, q2_102131, n3_102124, undefined);
(void)({ double t257577 = ({ Value t257575 = ({ const Value t257573 = V3_102120; ({ const Value t257574[] = {X_102129}; invoke(t257573, NM(83), SITE(169568), t257574, uint32_t(1)); }); }); (num(t257575) - ((0.12 + (num(f3_102132) * 1.1)) * num(k_102128))); }); double t257578 = ({ Value t257576 = get(V3_102120, NM(8), SITE(169569)); (num(t257576) - (num(add(Y_102130, Value((num(f3_102132) * 0.5)))) * num(k_102128))); }); double t257579 = ((0.06 + (num(f3_102132) * 0.32)) * num(k_102128)); double t257580 = (num(a2_102126) * (1.0 - num(f3_102132))); f66(x_102119, Value(t257577), Value(t257578), t257579, col_102125, Value(t257580), Value(q2_102131)); });
}
} }
return undefined;
}
// function 160767
Value w19118(const Call& c) { (void)c;     Value q2_102146 = c[0]; 
return element(q2_102146, 1.0);
}
// function 160767
Value w19120(const Call& c) { (void)c;     Value a3_102148 = c[0]; Value b_102149 = c[1]; 
return (({ Value t257615 = element(b_102149, 0.0); less(t257615, element(a3_102148, 0.0), 1); }) ? b_102149 : a3_102148);
}
// function 162368
Value w19243(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102454 = c[0]; 
const Value t258130 = c2_102454; needObject(t258130); Value P14_102455 = get(t258130, NM(633), SITE(169936)); Value near13_102456 = add(get(P14_102455, NM(447), SITE(169937)), Value(1.0)); Value w_102457 = ({ const Value t258131[] = {get(c2_102454, NM(910), SITE(169938)), Value((num(get(P14_102455, NM(12), SITE(169939))) - 0.4))}; construct(G.Way2_4929, t258131, uint32_t(2)); }); Value h4_102458 = ({ const Value t258132[] = {TX(2884), get(P14_102455, NM(447), SITE(169940))}; construct(G.Way2_4929, t258132, uint32_t(2)); });
(void)({ const Value t258135 = ({ const Value t258133 = w_102457; ({ const Value t258134[] = {Value((num(get(P14_102455, NM(447), SITE(169941))) - 0.78)), Value(1.3)}; invoke(t258133, NM(918), SITE(169942), t258134, uint32_t(2)); }); }); ({ const Value t258136[] = {Value(1.0)}; invoke(t258135, NM(644), SITE(169943), t258136, uint32_t(1)); }); });
Value t_102459 = get(w_102457, NM(122), SITE(169944));
(void)({ const Value t258145 = ({ const Value t258143 = ({ const Value t258141 = ({ const Value t258139 = ({ const Value t258137 = w_102457; ({ const Value t258138[] = {TX(58), Value(3.2)}; invoke(t258137, NM(922), SITE(169945), t258138, uint32_t(2)); }); }); ({ const Value t258140[] = {TX(747), Value(3.0)}; invoke(t258139, NM(922), SITE(169946), t258140, uint32_t(2)); }); }); ({ const Value t258142[] = {TX(792), Value(1.6)}; invoke(t258141, NM(922), SITE(169947), t258142, uint32_t(2)); }); }); ({ const Value t258144[] = {Value((num(get(P14_102455, NM(12), SITE(169948))) - 0.5)), Value(1.3)}; invoke(t258143, NM(918), SITE(169949), t258144, uint32_t(2)); }); }); ({ const Value t258146[] = {Value(1.0)}; invoke(t258145, NM(75), SITE(169950), t258146, uint32_t(1)); }); });
(void)({ const Value t258155 = ({ const Value t258153 = ({ const Value t258151 = ({ const Value t258149 = ({ const Value t258147 = h4_102458; ({ const Value t258148[] = {Value((num(t_102459) - 0.4))}; invoke(t258147, NM(935), SITE(169951), t258148, uint32_t(1)); }); }); ({ const Value t258150[] = {Value((-1.0))}; invoke(t258149, NM(644), SITE(169952), t258150, uint32_t(1)); }); }); ({ const Value t258152[] = {TX(941), Value(6.0)}; invoke(t258151, NM(922), SITE(169953), t258152, uint32_t(2)); }); }); ({ const Value t258154[] = {TX(988), Value(2.0)}; invoke(t258153, NM(922), SITE(169954), t258154, uint32_t(2)); }); }); invoke(t258155, NM(75), SITE(169955), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {add(({ const Value t258156[] = {w_102457, h4_102458}; call(G.long2_5176, undefined, t258156, uint32_t(2)); }), Value(0.3)), listed({listed({add(t_102459, Value(0.2)), TX(3315), TX(16682)}), listed({add(t_102459, Value(4.2)), TX(2884), TX(16682)})}), Value(array()), Value(function(w19244, "at", 1, {h4_102458, w_102457}, 2))});
}
// function 162652
Value w19339(const Call& c) { (void)c;      
return Value(1.0);
}
// function 163066
Value w19375(const Call& c) { (void)c;   const Value k_102799 = c.fn->held_()[0];  Value q2_102801 = c[0]; 
return ({ const bool t259072 = equal(q2_102801, k_102799); t259072 ? Value(t259072) : ({ const Value t259071 = ({ const Value t259065 = q2_102801; ({ const Value t259066[] = {k_102799}; invoke(t259065, NM(354), SITE(170725), t259066, uint32_t(1)); }); }); !truthy(t259071) ? t259071 : ({ const Value t259067 = regex(TX(14104), ""); ({ const Value t259068[] = {({ const Value t259069 = q2_102801; ({ const Value t259070[] = {lengthOf(k_102799, SITE(170726))}; invoke(t259069, NM(211), SITE(170727), t259070, uint32_t(1)); }); })}; invoke(t259067, NM(210), SITE(170728), t259068, uint32_t(1)); }); }); }); });
}
// act 163457
Value w19426(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_102952 = c[0]; Value t259630 = c[1]; if (t259630.undef()) t259630 = Value(object()); Value o_102953 = t259630; 
if (((equal(id_102952, TX(4183)) && equal(get(self, NM(419), SITE(171262)), TX(2884))) && !truthy(({ const Value t259631 = Value(toStr(get(get(self, NM(554), SITE(171263)), NM(1021), SITE(171264)))); ({ const Value t259632[] = {TX(4462)}; invoke(t259631, NM(354), SITE(171265), t259632, uint32_t(1)); }); })))) {
(void)({ Value t259636 = get(self, NM(2626), SITE(171272)); ({ const Value t259635 = made(SHAPE(2659), {get(get(self, NM(554), SITE(171266)), NM(110), SITE(171267)), ({ const Value t259633 = get(get(self, NM(554), SITE(171268)), NM(1021), SITE(171269)); truthy(t259633) ? t259633 : Value(0.0); }), ({ const Value t259634 = get(get(self, NM(554), SITE(171270)), NM(1342), SITE(171271)); truthy(t259634) ? t259634 : Value(0.0); })}); set(t259636, NM(479), t259635, SITE(171273)); t259635; }); });
}
Value go4_102954 = Value(function(w19427, "go4", 0, {o_102953, self}, 2));
if ((!truthy(get(self, NM(2367), SITE(171274))) || !truthy(get(self, NM(419), SITE(171275))))) {
{
(void)call(go4_102954, undefined, nullptr, uint32_t(0));
return null;
}
}
Value a2_102955 = f5854(id_102952, ({ Obj* t259637 = object(7); t259637->put(NM(425), get(self, NM(425), SITE(171276))); t259637->put(NM(909), ({ const Value t259638[] = {get(self, NM(419), SITE(171277))}; call(G.HOST_5219, undefined, t259638, uint32_t(1)); })); t259637->put(NM(419), get(self, NM(419), SITE(171278))); t259637->put(NM(1357), ({ const Value t259639[] = {get(self, NM(419), SITE(171279))}; call(G.VOICE3_5220, undefined, t259639, uint32_t(1)); })); t259637->put(NM(554), get(self, NM(554), SITE(171280))); t259637->put(NM(1021), ({ const Value t259640 = get(get(self, NM(554), SITE(171281)), NM(1021), SITE(171282)); truthy(t259640) ? t259640 : Value(0.0); })); copyInto(t259637, o_102953); Value{t259637}; })); Value week2_102956 = ({ const Value t259641 = get(get(self, NM(554), SITE(171283)), NM(1342), SITE(171284)); truthy(t259641) ? t259641 : Value(0.0); }); bool again3_102957 = equal(({ Value t259644 = ({ const Value t259643 = get(self, NM(2626), SITE(171287)); Value t259642 = get(t259643, NM(1758), SITE(171285)); if (!truthy(t259642)) { t259642 = Value(object()); set(t259643, NM(1758), t259642, SITE(171286)); } t259642; }); element(t259644, add(get(self, NM(419), SITE(171288)), id_102952)); }), week2_102956); bool short2_102958 = (!truthy(get(a2_102955, NM(30), SITE(171289))) && (again3_102957 || equal(get(self, NM(2367), SITE(171290)), Value(1.0))));
(void)({ Value t259646 = get(get(self, NM(2626), SITE(171291)), NM(1758), SITE(171292)); ({ const Value t259645 = week2_102956; put(t259646, add(get(self, NM(419), SITE(171293)), id_102952), t259645); t259645; }); });
(void)({ const Value t259647 = self; invoke(t259647, NM(31), SITE(171294), nullptr, uint32_t(0)); });
(void)({ const Value t259648 = null; set(self, NM(2112), t259648, SITE(171295)); t259648; });
(void)({ const Value t259649 = null; set(self, NM(2039), t259649, SITE(171296)); t259649; });
(void)({ const Value t259650 = self; invoke(t259650, NM(533), SITE(171297), nullptr, uint32_t(0)); });
Value lines4_102959 = ({ const Value t259653 = ({ const Value t259651 = get(a2_102955, NM(246), SITE(171298)); ({ const Value t259652[] = {Value(function(w19428, "", 1, {self}, 2))}; invoke(t259651, NM(16), SITE(171299), t259652, uint32_t(1)); }); }); ({ const Value t259654[] = {Value(function(w19429, "", 1, {}, 2))}; invoke(t259653, NM(52), SITE(171300), t259654, uint32_t(1)); }); });
if ((equal(id_102952, TX(2742)) && equal(get(self, NM(419), SITE(171301)), TX(2886)))) {
(void)({ const Value t259655 = lines4_102959; ({ const Value t259656[] = {listed({Value(12.0), TX(944), TX(16726)})}; invoke(t259655, NM(2), SITE(171302), t259656, uint32_t(1)); }); });
}
if (truthy(get(o_102953, NM(552), SITE(171303)))) {
{
Value own8_102964 = ({ const Value t259657 = lines4_102959; ({ const Value t259658[] = {Value(function(w19430, "", 1, {self}, 2))}; invoke(t259657, NM(52), SITE(171304), t259658, uint32_t(1)); }); });
(void)({ const double t259659 = 0.0; set(lines4_102959, NM(54), Value(t259659), SITE(171305)); t259659; });
(void)({ const Value t259660 = lines4_102959; ({ Arr* t259661 = array(1); spread(t259661, own8_102964); const Value t259661r = invoke(t259660, NM(2), SITE(171306), t259661->a, uint32_t(t259661->n)); keep(t259661); t259661r; }); });
}
}
(void)({ const Value t259664 = ({ Obj* t259662 = object(9); copyInto(t259662, a2_102955); t259662->put(NM(552), get(o_102953, NM(552), SITE(171307))); t259662->put(NM(100), (short2_102958 ? element(get(a2_102955, NM(97), SITE(171308)), 0.0) : Value(0.0))); t259662->put(NM(504), (short2_102958 ? element(get(a2_102955, NM(97), SITE(171309)), 1.0) : get(a2_102955, NM(58), SITE(171310)))); t259662->put(NM(246), lines4_102959); t259662->put(NM(853), Value(0.0)); t259662->put(NM(918), go4_102954); t259662->put(NM(12), ({ const bool t259663 = equal(get(self, NM(419), SITE(171311)), TX(2884)); !t259663 ? Value(t259663) : get(o_102953, NM(12), SITE(171312)); })); t259662->put(NM(112), o_102953); Value{t259662}; }); set(self, NM(336), t259664, SITE(171313)); t259664; });
(void)({ Value t259666 = get(self, NM(336), SITE(171316)); ({ const Value t259665 = get(get(self, NM(336), SITE(171314)), NM(100), SITE(171315)); set(t259666, NM(853), t259665, SITE(171317)); t259665; }); });
if (truthy(({ const Value t259667 = get(a2_102955, NM(322), SITE(171318)); !truthy(t259667) ? t259667 : get(self, NM(445), SITE(171319)); }))) {
(void)({ const Value t259668 = global(NM(50), SITE(171320)); ({ const Value t259669[] = {get(self, NM(1343), SITE(171321)), ({ const Value t259670 = self; ({ const Value t259671[] = {get(self, NM(322), SITE(171322))}; invoke(t259670, NM(268), SITE(171323), t259671, uint32_t(1)); }); }), made(SHAPE(278), {Value(true)})}; invoke(t259668, NM(427), SITE(171324), t259669, uint32_t(3)); }); });
}
return get(self, NM(336), SITE(171325));
}
// function 163587
Value w19443(const Call& c) { (void)c;   const Value q2_103002 = c.fn->held_()[0]; const Value now4_102999 = c.fn->held_()[1];   
return Value(({ Value t259915 = element(q2_103002, 0.0); (num(t259915) - num(call(now4_102999, undefined, nullptr, uint32_t(0)))); }));
}
// function 163807
Value w19486(const Call& c) { (void)c;   const Value G16_103093 = c.fn->held_()[0]; const double up6_103101 = num(c.fn->held_()[1]);  Value p2_103135 = c[0]; 
return f5301(p2_103135, G16_103093, Value(up6_103101), Value(false));
}
// leave 164158
Value w19567(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!looseEqual(get(get(self, NM(360), SITE(172700)), NM(193), SITE(172701)), null)) {
(void)({ Value t261069; t261069 = ({ const Value t261070 = get(self, NM(3527), SITE(172702)); const Value t261071 = get(t261070, NM(2103), SITE(172703)); if (t261071.none()) goto L261068; call(t261071, t261070, nullptr, uint32_t(0)); }); L261068: t261069; });
}
if (truthy(get(get(self, NM(360), SITE(172704)), NM(336), SITE(172705)))) {
(void)({ const Value t261072 = get(self, NM(360), SITE(172706)); invoke(t261072, NM(1638), SITE(172707), nullptr, uint32_t(0)); });
}
(void)({ const Value t261073 = null; set(get(self, NM(360), SITE(172708)), NM(193), t261073, SITE(172709)); t261073; });
(void)({ const Value t261074 = get(self, NM(902), SITE(172710)); invoke(t261074, NM(3968), SITE(172711), nullptr, uint32_t(0)); });
return undefined;
}
// back 164311
Value w19586(const Call& c) { (void)c;     Value p_103408 = c[0]; Value P14_103409 = c[1]; 
(void)({ const Value t261189 = p_103408; ({ const Value t261190[] = {add(get(P14_103409, NM(126), SITE(172825)), Value(0.1)), Value(0.02), Value(function(w19587, "", 1, {}, 2))}; invoke(t261189, NM(431), SITE(172826), t261190, uint32_t(3)); }); });
return undefined;
}
// S35 164520
Value w19625(const Call& c) { Globals& G = *now_; (void)c;     Value t_103492 = c[0]; Value a2_103493 = c[1]; Value b_103494 = c[2]; 
return ({ const Value t261313[] = {Value(({ double t261314 = (num(t_103492) - num(a2_103493)); (t261314 / (num(b_103494) - num(a2_103493))); }))}; call(G.ease22_5256, undefined, t261313, uint32_t(1)); });
}
// function 165357
Value w19744(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103929 = c.fn->held_()[0]; const Value c2_103928 = c.fn->held_()[1];  Value a2_103935 = c[0]; Value n3_103936 = c[1]; 
return add(a2_103935, (truthy(n3_103936) ? Value(({ double t262337 = ({ Value t262335 = get(element(l_103929, n3_103936), NM(235), SITE(173545)); (num(t262335) - num(get(element(l_103929, (num(n3_103936) - 1.0)), NM(235), SITE(173546)))); }); (t262337 * num(({ const Value t262336[] = {get(c2_103928, NM(122), SITE(173547)), Value((num(element(G.LOTS3_5322, n3_103936)) - 0.75)), add(element(G.LOTS3_5322, n3_103936), Value(0.35))}; call(G.st_5288, undefined, t262336, uint32_t(3)); }))); })) : get(element(l_103929, 0.0), NM(235), SITE(173548))));
}
// put 165763
Value w19802(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value d_104137 = c[0]; 
(void)({ const Value t262958 = made(SHAPE(2709), {get(d_104137, NM(2023), SITE(173942)), get(d_104137, NM(1730), SITE(173943)), get(d_104137, NM(1960), SITE(173944)), get(d_104137, NM(3421), SITE(173945))}); set(self, NM(217), t262958, SITE(173946)); t262958; });
(void)({ const Value t262959 = get(d_104137, NM(2153), SITE(173947)); set(self, NM(2153), t262959, SITE(173948)); t262959; });
for (Walk t262960(get(d_104137, NM(2153), SITE(173949))); t262960.next();) { Value s2_104138 = t262960.now();
(void)({ Value t262963 = ({ Value t262961 = get(self, NM(3993), SITE(173952)); element(t262961, get(s2_104138, NM(49), SITE(173953))); }); ({ const Value t262962 = glue({TX(13856), get(s2_104138, NM(64), SITE(173950)), TX(17041), get(s2_104138, NM(1813), SITE(173951)), TX(17042)}); set(t262963, NM(2351), t262962, SITE(173954)); t262962; }); });
}
(void)({ const Value t262965 = ({ const Value t262964 = null; set(self, NM(1271), t262964, SITE(173955)); t262964; }); set(self, NM(101), t262965, SITE(173956)); t262965; });
(void)({ const Value t262966 = null; set(self, NM(1313), t262966, SITE(173957)); t262966; });
(void)({ const double t262967 = 0.0; set(self, NM(122), Value(t262967), SITE(173958)); t262967; });
(void)({ const Value t262968 = Value(object()); set(self, NM(3593), t262968, SITE(173959)); t262968; });
(void)({ const bool t262969 = false; set(self, NM(336), Value(t262969), SITE(173960)); t262969; });
(void)({ const Value t262970 = null; set(self, NM(4001), t262970, SITE(173961)); t262970; });
(void)({ const Value t262971 = made(SHAPE(2707), {TX(17034), null, Value(1.0)}); set(self, NM(1125), t262971, SITE(173962)); t262971; });
(void)({ const Value t262972 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262972, SITE(173963)); t262972; });
(void)({ const Value t262973 = Value(object()); set(self, NM(4002), t262973, SITE(173964)); t262973; });
(void)({ const Value t262974 = null; set(self, NM(930), t262974, SITE(173965)); t262974; });
(void)({ const bool t262975 = true; set(self, NM(1273), Value(t262975), SITE(173966)); t262975; });
(void)({ const Value t262976 = self; invoke(t262976, NM(1954), SITE(173967), nullptr, uint32_t(0)); });
return undefined;
}
// function 166624
Value w19905(const Call& c) { (void)c;     Value k_104641 = c[0]; 
return listed({k_104641, listed({TX(17161), TX(3704)})});
}
// bake 166892
Value w19938(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264545 = listOf(({ const Value t264543 = self; ({ const Value t264544[] = {Value(G.HIGH10_5373), Value(G.LOW13_5374)}; invoke(t264543, NM(2577), SITE(175335), t264544, uint32_t(2)); }); })); Value b_104731 = element(t264545, 0.0); Value l_104732 = element(t264545, 1.0); Value d_104733 = element(t264545, 2.0); Value k_104734 = get(self, NM(135), SITE(175336)); Value x_104735 = ({ const Value t264546 = b_104731; ({ const Value t264547[] = {TX(19)}; invoke(t264546, NM(41), SITE(175337), t264547, uint32_t(1)); }); }); Value p_104736 = ({ const Value t264548[] = {x_104735, k_104734}; construct(G.Pen6_5364, t264548, uint32_t(2)); });
(void)({ const bool t264549 = true; set(p_104736, NM(832), Value(t264549), SITE(175338)); t264549; });
(void)({ const Value t264550 = self; ({ const Value t264551[] = {x_104735, b_104731, d_104733}; invoke(t264550, NM(341), SITE(175339), t264551, uint32_t(3)); }); });
(void)({ const Value t264552 = p_104736; ({ const Value t264553[] = {Value(0.0), get(self, NM(224), SITE(175340)), Value(function(w19939, "", 1, {x_104735, k_104734, self}, 2))}; invoke(t264552, NM(53), SITE(175341), t264553, uint32_t(3)); }); });
Value y_104737 = ({ const Value t264554 = l_104732; ({ const Value t264555[] = {TX(19)}; invoke(t264554, NM(41), SITE(175342), t264555, uint32_t(1)); }); });
(void)({ const Value t264556 = TX(17180); set(y_104737, NM(25), t264556, SITE(175343)); t264556; });
(void)({ const Value t264557 = y_104737; ({ const Value t264558[] = {Value(0.0), Value(0.0), get(l_104732, NM(27), SITE(175344)), get(l_104732, NM(40), SITE(175345))}; invoke(t264557, NM(44), SITE(175346), t264558, uint32_t(4)); }); });
(void)({ const Value t264559 = TX(296); set(y_104737, NM(220), t264559, SITE(175347)); t264559; });
(void)({ double t264560 = (num(get(l_104732, NM(27), SITE(175348))) * 0.62); double t264561 = (num(get(l_104732, NM(40), SITE(175349))) * 0.3); double t264562 = (num(get(l_104732, NM(27), SITE(175350))) * 0.8); double t264563 = (num(get(l_104732, NM(40), SITE(175351))) * 1.25); f1760(y_104737, Value(t264560), Value(t264561), Value(t264562), Value(t264563), listed({Value(255.0), Value(216.0), Value(162.0)}), Value(0.58)); });
(void)({ double t264564 = (num(get(l_104732, NM(27), SITE(175352))) * 0.72); double t264565 = (num(get(l_104732, NM(40), SITE(175353))) * 0.3); double t264566 = (num(get(l_104732, NM(27), SITE(175354))) * 0.45); double t264567 = (num(get(l_104732, NM(40), SITE(175355))) * 0.9); f1760(y_104737, Value(t264564), Value(t264565), Value(t264566), Value(t264567), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.2)); });
(void)({ double t264568 = (num(get(l_104732, NM(27), SITE(175356))) * 0.12); double t264569 = (num(get(l_104732, NM(40), SITE(175357))) * 0.75); double t264570 = (num(get(l_104732, NM(27), SITE(175358))) * 0.3); double t264571 = (num(get(l_104732, NM(40), SITE(175359))) * 0.6); f1760(y_104737, Value(t264568), Value(t264569), Value(t264570), Value(t264571), listed({Value(255.0), Value(222.0), Value(176.0)}), Value(0.26)); });
return undefined;
}
// function 167031
Value w19965(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const double H6_104819 = num(c.fn->held_()[0]); const double W8_104818 = num(c.fn->held_()[1]); const double r_104820 = num(c.fn->held_()[2]); const Value q2_104810 = c.fn->held_()[3]; const Value tip2_104817 = c.fn->held_()[4]; const Value arm3_104811 = c.fn->held_()[5];  Value p5_104826 = c[0]; 
(void)({ const Value t264812 = p5_104826; ({ const Value t264813[] = {Value(0.0), Value(H6_104819), Value(W8_104818), Value(r_104820), TX(17226), G.INK18_5366, Value(0.002)}; invoke(t264812, NM(216), SITE(175513), t264813, uint32_t(7)); }); });
double n3_104827 = Jmin(20.0, std::ceil((num(get(q2_104810, NM(1408), SITE(175514))) / 250.0)));
if (less(tip2_104817, Value(0.5), 0)) {
{
(void)({ const Value t264814 = get(p5_104826, NM(7), SITE(175515)); invoke(t264814, NM(31), SITE(175516), nullptr, uint32_t(0)); });
(void)({ const Value t264815 = get(p5_104826, NM(7), SITE(175517)); invoke(t264815, NM(159), SITE(175518), nullptr, uint32_t(0)); });
(void)({ const Value t264816 = get(p5_104826, NM(7), SITE(175519)); ({ const Value t264817[] = {Value((-0.2)), Value((H6_104819 - 0.004)), Value(0.4), Value(0.4)}; invoke(t264816, NM(214), SITE(175520), t264817, uint32_t(4)); }); });
(void)({ const Value t264818 = get(p5_104826, NM(7), SITE(175521)); ({ const Value t264819[] = {Value(0.0), Value(H6_104819), Value((W8_104818 - 0.003)), Value((r_104820 - 0.002)), Value(0.0), Value(0.0), G.TAU83_5365}; invoke(t264818, NM(160), SITE(175522), t264819, uint32_t(7)); }); });
(void)({ const Value t264820 = get(p5_104826, NM(7), SITE(175523)); invoke(t264820, NM(290), SITE(175524), nullptr, uint32_t(0)); });
{ Box* i_104829 = box(Value(0.0));
for (bool t264821 = false;; t264821 = true) { if (t264821) { i_104829 = box(i_104829->v); (i_104829->v = Value((num(i_104829->v) + 1.0)));
 } if (!less(i_104829->v, Value(n3_104827), 0)) break;
(void)({ const Value t264822 = p5_104826; ({ const Value t264823[] = {Value(((num(({ const Value t264824[] = {Value(11.0), i_104829->v}; call(G.hash_226, undefined, t264824, uint32_t(2)); })) - 0.5) * 0.088)), Value(({ double t264826 = ((H6_104819 + 0.016) + (0.03 * num(({ const Value t264825[] = {Value(12.0), i_104829->v}; call(G.hash_226, undefined, t264825, uint32_t(2)); })))); (t264826 + (0.0016 * num(i_104829->v))); })), Value(function(w19966, "", 1, {Value(reinterpret_cast<uint64_t>(i_104829), 0), self}, 2)), Value(((num(({ const Value t264827[] = {Value(13.0), i_104829->v}; call(G.hash_226, undefined, t264827, uint32_t(2)); })) - 0.5) * 0.42))}; invoke(t264822, NM(431), SITE(175525), t264823, uint32_t(4)); }); });
} }
if (truthy(arm3_104811)) {
(void)({ const Value t264828 = self; ({ const Value t264829[] = {p5_104826, arm3_104811, Value((-G.TIN5_5375))}; invoke(t264828, NM(1444), SITE(175526), t264829, uint32_t(3)); }); });
}
(void)({ const Value t264830 = get(p5_104826, NM(7), SITE(175527)); invoke(t264830, NM(38), SITE(175528), nullptr, uint32_t(0)); });
}
}
Value g_104828 = ({ const Value t264831 = p5_104826; ({ const Value t264832[] = {Value((-W8_104818)), Value(0.0), Value(W8_104818), Value(0.0), listed({Value(0.0), TX(17227)}), listed({Value(0.28), TX(17228)}), listed({Value(0.5), TX(17229)}), listed({Value(1.0), TX(17230)})}; invoke(t264831, NM(236), SITE(175529), t264832, uint32_t(8)); }); });
(void)({ const Value t264833 = get(p5_104826, NM(7), SITE(175530)); invoke(t264833, NM(159), SITE(175531), nullptr, uint32_t(0)); });
(void)({ const Value t264834 = get(p5_104826, NM(7), SITE(175532)); ({ const Value t264835[] = {Value((-W8_104818)), Value(H6_104819)}; invoke(t264834, NM(166), SITE(175533), t264835, uint32_t(2)); }); });
(void)({ const Value t264836 = get(p5_104826, NM(7), SITE(175534)); ({ const Value t264837[] = {Value(0.0), Value(H6_104819), Value(W8_104818), Value(r_104820), Value(0.0), Value(M_PI), Value(0.0), Value(false)}; invoke(t264836, NM(160), SITE(175535), t264837, uint32_t(8)); }); });
(void)({ const Value t264838 = get(p5_104826, NM(7), SITE(175536)); ({ const Value t264839[] = {Value(W8_104818), Value(0.008)}; invoke(t264838, NM(165), SITE(175537), t264839, uint32_t(2)); }); });
(void)({ const Value t264840 = get(p5_104826, NM(7), SITE(175538)); ({ const Value t264841[] = {Value(0.0), Value(0.008), Value(W8_104818), Value(0.008), Value(0.0), Value(0.0), Value((-M_PI)), Value(true)}; invoke(t264840, NM(160), SITE(175539), t264841, uint32_t(8)); }); });
(void)({ const Value t264842 = get(p5_104826, NM(7), SITE(175540)); invoke(t264842, NM(164), SITE(175541), nullptr, uint32_t(0)); });
(void)({ const Value t264843 = g_104828; set(get(p5_104826, NM(7), SITE(175542)), NM(25), t264843, SITE(175543)); t264843; });
(void)({ const Value t264844 = get(p5_104826, NM(7), SITE(175544)); invoke(t264844, NM(161), SITE(175545), nullptr, uint32_t(0)); });
(void)({ const Value t264845 = p5_104826; ({ const Value t264846[] = {Value(1.0), Value(0.002)}; invoke(t264845, NM(239), SITE(175546), t264846, uint32_t(2)); }); });
for (Walk t264847(listed({Value(0.016), Value((H6_104819 - 0.02))})); t264847.next();) { Value y_104831 = t264847.now();
(void)({ const Value t264848 = p5_104826; ({ const Value t264849[] = {listed({listed({Value(((-W8_104818) + 0.002)), y_104831}), listed({Value(((-W8_104818) * 0.5)), Value((num(y_104831) - 0.008))}), listed({Value(0.0), Value((num(y_104831) - 0.011))}), listed({Value((W8_104818 * 0.5)), Value((num(y_104831) - 0.008))}), listed({Value((W8_104818 - 0.002)), y_104831})}), TX(3852), Value(0.0032)}; invoke(t264848, NM(183), SITE(175547), t264849, uint32_t(3)); }); });
}
(void)({ const Value t264850 = p5_104826; ({ const Value t264851[] = {listed({listed({Value((-0.062)), Value(0.03)}), listed({Value(0.06), Value(0.026)}), listed({Value(0.062), Value(0.092)}), listed({Value((-0.06)), Value(0.096)})}), TX(3998), G.INK18_5366, Value(0.0013)}; invoke(t264850, NM(221), SITE(175548), t264851, uint32_t(4)); }); });
(void)({ const Value t264852[] = {p5_104826, TX(4086), Value((-0.05)), Value(0.048), Value(0.0162), TX(17143), Value(0.0024)}; call(G.hand3_5361, undefined, t264852, uint32_t(7)); });
(void)({ const Value t264853 = get(p5_104826, NM(7), SITE(175549)); invoke(t264853, NM(159), SITE(175550), nullptr, uint32_t(0)); });
(void)({ const Value t264854 = get(p5_104826, NM(7), SITE(175551)); ({ const Value t264855[] = {Value(0.0), Value(H6_104819), Value(W8_104818), Value(r_104820), Value(0.0), Value(M_PI), G.TAU83_5365, Value(false)}; invoke(t264854, NM(160), SITE(175552), t264855, uint32_t(8)); }); });
(void)({ const Value t264856 = TX(17231); set(get(p5_104826, NM(7), SITE(175553)), NM(158), t264856, SITE(175554)); t264856; });
(void)({ const double t264857 = 0.003; set(get(p5_104826, NM(7), SITE(175555)), NM(162), Value(t264857), SITE(175556)); t264857; });
(void)({ const Value t264858 = get(p5_104826, NM(7), SITE(175557)); invoke(t264858, NM(163), SITE(175558), nullptr, uint32_t(0)); });
if (less(tip2_104817, Value(0.5), 3)) {
{
(void)({ const Value t264859 = p5_104826; ({ const Value t264860[] = {Value(0.0), Value(H6_104819), Value(W8_104818), Value(r_104820), TX(17232), G.INK18_5366, Value(0.002)}; invoke(t264859, NM(216), SITE(175559), t264860, uint32_t(7)); }); });
(void)({ const Value t264861 = p5_104826; ({ const Value t264862[] = {Value(0.0), Value(H6_104819), Value((W8_104818 * 0.99)), Value(0.0), Value(0.0), G.INK18_5366, Value(0.001)}; invoke(t264861, NM(175), SITE(175560), t264862, uint32_t(7)); }); });
}
}
return undefined;
}
// held 167073
Value w19967(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104832 = c[0]; Value a2_104833 = c[1]; Value t264865 = c[2]; if (t264865.undef()) t264865 = Value(0.0); Value off3_104834 = t264865; 
if (!equal(Value(kindOf(get(a2_104833, NM(499), SITE(175562)))), TX(1754))) {
return undefined;
}
{ Box* i_104835 = box(Value(0.0));
for (bool t264866 = false;; t264866 = true) { if (t264866) { i_104835 = box(i_104835->v); (i_104835->v = Value((num(i_104835->v) + 1.0)));
 } if (!({ Value t264867 = i_104835->v; less(t264867, get(a2_104833, NM(499), SITE(175563)), 0); })) break;
(void)({ const Value t264868 = p_104832; ({ const Value t264869[] = {({ Value t264871 = add(get(a2_104833, NM(7), SITE(175564)), off3_104834); add(t264871, Value((({ Value t264870 = i_104835->v; (num(t264870) - ((num(get(a2_104833, NM(499), SITE(175565))) - 1.0) / 2.0)); }) * 0.007))); }), add(get(a2_104833, NM(8), SITE(175566)), Value(0.006)), Value(function(w19968, "", 1, {Value(reinterpret_cast<uint64_t>(i_104835), 0), self}, 2)), Value((({ Value t264872 = i_104835->v; (num(t264872) - ((num(get(a2_104833, NM(499), SITE(175567))) - 1.0) / 2.0)); }) * 0.11))}; invoke(t264868, NM(431), SITE(175568), t264869, uint32_t(4)); }); });
} }
return undefined;
}
// back 167869
Value w20067(const Call& c) { Globals& G = *now_; (void)c;     Value p_105300 = c[0]; 
for (Walk t265958(listed({Value(1.35), Value(3.05)})); t265958.next();) { Value a2_105301 = t265958.now();
(void)({ const Value t265959 = p_105300; ({ const Value t265960[] = {a2_105301, Value(0.0), Value(0.09), Value(1.7), TX(3835)}; invoke(t265959, NM(126), SITE(176124), t265960, uint32_t(5)); }); });
}
(void)({ const Value t265961 = p_105300; ({ const Value t265962[] = {Value(1.2), Value(0.82), Value(2.1), Value(0.86), TX(3732), G.INK20_5413, Value(0.02)}; invoke(t265961, NM(126), SITE(176125), t265962, uint32_t(7)); }); });
(void)({ const Value t265963 = p_105300; ({ const Value t265964[] = {Value(1.27), Value(0.89), Value(1.96), Value(0.72), TX(17360), G.INK20_5413, Value(0.01)}; invoke(t265963, NM(126), SITE(176126), t265964, uint32_t(7)); }); });
for (Walk t265965(listed({listed({Value(1.34), Value(1.24), Value(0.3), Value(0.22), TX(1738), Value(0.05)}), listed({Value(1.74), Value(1.3), Value(0.24), Value(0.3), TX(4228), Value((-0.04))}), listed({Value(2.75), Value(1.28), Value(0.34), Value(0.22), TX(17361), Value(0.03)}), listed({Value(1.38), Value(0.94), Value(0.42), Value(0.22), TX(17362), Value((-0.02))}), listed({Value(2.72), Value(0.95), Value(0.28), Value(0.28), TX(1738), Value((-0.05))})})); t265965.next();) { const Value t265966 = listOf(t265965.now()); Value a2_105302 = element(t265966, 0.0); Value y_105303 = element(t265966, 1.0); Value w_105304 = element(t265966, 2.0); Value h4_105305 = element(t265966, 3.0); Value c2_105306 = element(t265966, 4.0); Value r_105307 = element(t265966, 5.0);
(void)({ const Value t265967 = p_105300; ({ const Value t265968[] = {a2_105302, y_105303, Value(function(w20068, "", 1, {w_105304, h4_105305, c2_105306}, 2)), r_105307}; invoke(t265967, NM(431), SITE(176127), t265968, uint32_t(4)); }); });
}
return undefined;
}
// back 168281
Value w20141(const Call& c) { Globals& G = *now_; (void)c;     Value p_105485 = c[0]; Value w_105486 = c[1]; Value h4_105487 = c[2]; 
(void)({ const Value t266403[] = {p_105485, Value((-0.1)), add(w_105486, Value(0.2)), h4_105487, TX(17398), TX(3751)}; call(G.block6_5435, undefined, t266403, uint32_t(6)); });
(void)({ const Value t266404[] = {p_105485, Value(0.7), Value(2.6), Value(1.6), TX(17399)}; call(G.planks3_5444, undefined, t266404, uint32_t(5)); });
for (Walk t266405(listed({Value(0.12), Value(1.02)})); t266405.next();) { Value y_105488 = t266405.now();
(void)({ const Value t266406 = p_105485; ({ const Value t266407[] = {Value(0.72), y_105488, Value(2.56), Value(0.1), TX(17400), G.INK20_5413}; invoke(t266406, NM(126), SITE(176314), t266407, uint32_t(6)); }); });
}
for (Walk t266408(listed({Value(0.13), Value(1.03)})); t266408.next();) { Value y_105489 = t266408.now();
{
(void)({ const Value t266409 = p_105485; ({ const Value t266410[] = {Value(0.6), y_105489, Value(0.5), Value(0.07), TX(5572), G.INK20_5413, Value(0.02)}; invoke(t266409, NM(126), SITE(176315), t266410, uint32_t(7)); }); });
(void)({ const Value t266411 = p_105485; ({ const Value t266412[] = {Value(1.02), add(y_105489, Value(0.035)), Value(0.014), TX(1697), Value(0.0)}; invoke(t266411, NM(112), SITE(176316), t266412, uint32_t(5)); }); });
}
}
(void)({ const Value t266413 = p_105485; ({ const Value t266414[] = {Value(1.86), Value(0.74), Value(0.2), Value(0.26), TX(4163), G.INK20_5413, Value(0.015)}; invoke(t266413, NM(126), SITE(176317), t266414, uint32_t(7)); }); });
(void)({ const Value t266415 = p_105485; ({ const Value t266416[] = {Value(1.96), Value(0.9), Value(0.035), TX(3852), G.INK20_5413, Value(0.006)}; invoke(t266415, NM(112), SITE(176318), t266416, uint32_t(6)); }); });
(void)({ const Value t266417 = p_105485; ({ const Value t266418[] = {Value(1.953), Value(0.83), Value(0.014), Value(0.05), TX(1710), Value(0.0)}; invoke(t266417, NM(126), SITE(176319), t266418, uint32_t(6)); }); });
(void)({ const Value t266419 = p_105485; ({ const Value t266420[] = {Value(1.9), Value(0.64), Value(0.24), Value(0.045), TX(1636), G.INK20_5413, Value(0.02)}; invoke(t266419, NM(126), SITE(176320), t266420, uint32_t(7)); }); });
{ double i_105490 = 0.0;
for (; (i_105490 < 17.0); (i_105490 = (i_105490 + 1.0))) {
{
double a2_105491 = (1.82 + (0.28 * num(({ const Value t266422[] = {Value(1.0), Value(i_105490)}; call(G.hash_226, undefined, t266422, uint32_t(2)); })))); double y_105492 = (0.72 + (0.28 * num(({ const Value t266423[] = {Value(2.0), Value(i_105490)}; call(G.hash_226, undefined, t266423, uint32_t(2)); })))); double r_105493 = (0.06 + (0.13 * num(({ const Value t266424[] = {Value(3.0), Value(i_105490)}; call(G.hash_226, undefined, t266424, uint32_t(2)); }))));
(void)({ const Value t266425 = p_105485; ({ const Value t266426[] = {listed({listed({Value(a2_105491), Value(y_105492)}), listed({Value((a2_105491 + (r_105493 * (num(({ const Value t266427[] = {Value(4.0), Value(i_105490)}; call(G.hash_226, undefined, t266427, uint32_t(2)); })) - 0.35)))), Value((y_105492 - (r_105493 * 0.6)))})}), (truthy(Jmod(i_105490, 3.0)) ? TX(1696) : TX(17401)), Value(0.007)}; invoke(t266425, NM(183), SITE(176321), t266426, uint32_t(3)); }); });
}
} }
(void)({ const Value t266428 = p_105485; ({ const Value t266429[] = {listed({listed({Value(2.07), Value(0.76)}), listed({Value(2.12), Value(0.78)}), listed({Value(2.09), Value(0.86)}), listed({Value(2.13), Value(0.9)}), listed({Value(2.07), Value(0.93)})}), TX(17402), G.INK20_5413, Value(0.004)}; invoke(t266428, NM(221), SITE(176322), t266429, uint32_t(4)); }); });
(void)({ const Value t266430[] = {p_105485, w_105486, TX(17403), Value(0.06)}; call(G.tarmac2_5434, undefined, t266430, uint32_t(4)); });
{ double i_105494 = 0.0;
for (; (i_105494 < 12.0); (i_105494 = (i_105494 + 1.0))) {
(void)({ const Value t266432 = p_105485; ({ const Value t266433[] = {listed({listed({Value((num(({ const Value t266434[] = {Value(5.0), Value(i_105494)}; call(G.hash_226, undefined, t266434, uint32_t(2)); })) * num(w_105486))), Value(0.06)}), listed({Value(((num(({ const Value t266435[] = {Value(5.0), Value(i_105494)}; call(G.hash_226, undefined, t266435, uint32_t(2)); })) * num(w_105486)) + 0.02)), Value((0.12 + (0.06 * num(({ const Value t266436[] = {Value(6.0), Value(i_105494)}; call(G.hash_226, undefined, t266436, uint32_t(2)); })))))})}), TX(17386), Value(0.008)}; invoke(t266432, NM(183), SITE(176323), t266433, uint32_t(3)); }); });
} }
(void)({ const Value t266437 = p_105485; ({ const Value t266438[] = {Value(2.65), Value((-0.07)), Value(function(w20142, "", 1, {}, 2))}; invoke(t266437, NM(431), SITE(176324), t266438, uint32_t(3)); }); });
(void)({ const Value t266439 = p_105485; ({ const Value t266440[] = {Value(3.72), Value((-0.06)), Value(function(w20143, "", 1, {}, 2))}; invoke(t266439, NM(431), SITE(176325), t266440, uint32_t(3)); }); });
return undefined;
}
// outside 170001
Value w20406(const Call& c) { (void)c;     Value q2_106247 = c[0]; 
return made(SHAPE(2791), {listed({Value(4.9), Value(0.55), Value(0.34)}), Value(6.0), Value(0.5), listed({Value(224.0), Value(214.0), Value(200.0)}), listed({listed({Value(0.8), TX(4593), Value((-20.0)), Value(0.5), Value(0.9)}), listed({Value(2.0), TX(1127), Value((-14.0)), Value(0.5)}), listed({Value(3.4), TX(17764), Value((-17.0)), Value(0.2), Value(0.6)})}), Value(function(w20407, "back", 3, {}, 2)), Value(function(w20408, "live", 3, {}, 2))});
}
// function 170801
Value w20549(const Call& c) { (void)c;   const double spin_106681 = num(c.fn->held_()[0]);  Value p2_106682 = c[0]; 
return ({ const Value t269692 = p2_106682; ({ const Value t269693[] = {Value(14.0), Value((-0.72)), Value(0.0), Value(1.12), made(SHAPE(2840), {Value(1.0), Value(1.0), Value(false), Value(spin_106681), Value(0.0)})}; invoke(t269692, NM(930), SITE(177819), t269693, uint32_t(5)); }); });
}
// does 171338
Value w20662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_107019 = c[0]; 
for (Walk t270495(({ const Value t270496 = s2_107019; ({ const Value t270497[] = {TX(197)}; invoke(t270496, NM(20), SITE(178242), t270497, uint32_t(1)); }); })); t270495.next();) { Value q2_107020 = t270495.now();
{
const Value t270500 = listOf(({ const Value t270498 = q2_107020; ({ const Value t270499[] = {TX(115)}; invoke(t270498, NM(20), SITE(178243), t270499, uint32_t(1)); }); })); Value who4_107021 = element(t270500, 0.0); Value what_107022 = element(t270500, 1.0);
(void)({ const Value t270501 = what_107022; put(get(self, NM(4020), SITE(178244)), who4_107021, t270501); t270501; });
(void)({ const Value t270503 = get(self, NM(457), SITE(178245)); const Value t270504 = who4_107021; Value t270502 = element(t270503, t270504); if (t270502.none()) { t270502 = get(self, NM(122), SITE(178246)); put(t270503, t270504, t270502); } t270502; });
if (({ Value t270506 = ({ const Value t270505[] = {who4_107021}; call(G.LOOK7_5475, undefined, t270505, uint32_t(1)); }); !equal(t270506, get(G.LOOKS4_5175, NM(910), SITE(178247))); })) {
(void)({ Value t270508; t270508 = ({ const Value t270509 = get(self, NM(1035), SITE(178248)); if (t270509.none()) goto L270507; ({ const Value t270510[] = {who4_107021}; invoke(t270509, NM(232), SITE(178249), t270510, uint32_t(1)); }); }); L270507: t270508; });
}
}
}
return undefined;
}
// draw 171415
Value w20673(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (!truthy(get(self, NM(88), SITE(178353)))) {
(void)({ const Value t270615 = self; invoke(t270615, NM(4009), SITE(178354), nullptr, uint32_t(0)); });
}
Value E2_107069 = get(self, NM(426), SITE(178355)); Value x_107070 = get(self, NM(7), SITE(178356)); Value t_107071 = get(self, NM(122), SITE(178357)); Value p_107072 = ({ const Value t270616[] = {x_107070, get(self, NM(1302), SITE(178358))}; construct(G.Pen9_5466, t270616, uint32_t(2)); }); Value at14_107073 = Value(function(w20674, "at14", 1, {p_107072, self}, 2));
(void)({ const Value t270617 = x_107070; ({ const Value t270618[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t270617, NM(1039), SITE(178359), t270618, uint32_t(6)); }); });
(void)({ const Value t270619 = TX(97); set(x_107070, NM(220), t270619, SITE(178360)); t270619; });
(void)({ const double t270620 = 1.0; set(x_107070, NM(45), Value(t270620), SITE(178361)); t270620; });
(void)({ const Value t270621 = x_107070; ({ const Value t270622[] = {get(self, NM(88), SITE(178362)), Value(0.0), Value(0.0)}; invoke(t270621, NM(46), SITE(178363), t270622, uint32_t(3)); }); });
(void)({ const Value t270623[] = {Value(function(w20675, "", 1, {E2_107069, t_107071, self}, 2))}; call(at14_107073, undefined, t270623, uint32_t(1)); });
(void)({ const Value t270624 = TX(1868); set(x_107070, NM(220), t270624, SITE(178364)); t270624; });
(void)({ const Value t270625 = x_107070; ({ const Value t270626[] = {get(self, NM(271), SITE(178365)), Value(0.0), Value(0.0)}; invoke(t270625, NM(46), SITE(178366), t270626, uint32_t(3)); }); });
(void)({ const Value t270627 = TX(97); set(x_107070, NM(220), t270627, SITE(178367)); t270627; });
if (truthy(get(E2_107069, NM(479), SITE(178368)))) {
(void)({ const Value t270628[] = {Value(function(w20676, "", 1, {E2_107069, t_107071, self}, 2))}; call(at14_107073, undefined, t270628, uint32_t(1)); });
}
return undefined;
}
// NAME2 171489
Value w20679(const Call& c) { Globals& G = *now_; (void)c;     Value id_107085 = c[0]; 
return ({ const Value t270688 = element(G.PEOPLE_4575, id_107085); truthy(t270688) ? t270688 : id_107085; });
}
// put 171527
Value w20684(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value art2_107101 = c[0]; Value S37_107102 = c[1]; 
Value x_107103 = ({ const Value t270763 = get(self, NM(3527), SITE(178492)); invoke(t270763, NM(1992), SITE(178493), nullptr, uint32_t(0)); });
(void)({ const Value t270764 = art2_107101; ({ const Value t270765[] = {made(SHAPE(2864), {({ const Value t270766 = listed({get(S37_107102, NM(49), SITE(178494)), get(S37_107102, NM(179), SITE(178495)), get(get(x_107103, NM(77), SITE(178496)), NM(106), SITE(178497)), get(x_107103, NM(115), SITE(178498)), get(get(get(x_107103, NM(77), SITE(178499)), NM(1984), SITE(178500)), NM(75), SITE(178501))}); invoke(t270766, NM(17), SITE(178502), nullptr, uint32_t(0)); }), get(S37_107102, NM(179), SITE(178503)), get(S37_107102, NM(49), SITE(178504)), get(x_107103, NM(115), SITE(178505)), ({ const Value t270767 = self; ({ const Value t270768[] = {S37_107102}; invoke(t270767, NM(909), SITE(178506), t270768, uint32_t(1)); }); }), x_107103, ({ const Value t270769 = get(self, NM(3527), SITE(178507)); invoke(t270769, NM(846), SITE(178508), nullptr, uint32_t(0)); }), get(S37_107102, NM(1939), SITE(178509))})}; invoke(t270764, NM(448), SITE(178510), t270765, uint32_t(1)); }); });
return undefined;
}
// heard 171545
Value w20687(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_107108 = c[0]; 
Value h4_107109 = get(self, NM(182), SITE(178537));
(void)({ Value t270785; t270785 = ({ const Value t270786 = get(get(self, NM(3527), SITE(178538)), NM(2158), SITE(178539)); if (t270786.none()) goto L270784; ({ const Value t270787[] = {q2_107108}; invoke(t270786, NM(479), SITE(178540), t270787, uint32_t(1)); }); }); L270784: t270785; });
return glue({TX(18077), ({ const Value t270788[] = {get(q2_107108, NM(2011), SITE(178541))}; call(h4_107109, undefined, t270788, uint32_t(1)); }), TX(18078), ({ const Value t270791 = ({ const Value t270789 = get(q2_107108, NM(246), SITE(178542)); ({ const Value t270790[] = {Value(function(w20688, "", 1, {h4_107109}, 2))}; invoke(t270789, NM(16), SITE(178543), t270790, uint32_t(1)); }); }); ({ const Value t270792[] = {TX(2)}; invoke(t270791, NM(17), SITE(178544), t270792, uint32_t(1)); }); }), TX(2694)});
}
// bars4 171739
Value w20720(const Call& c) { (void)c;     Value c2_107154 = c[0]; 
return glue({TX(18109), ({ const Value t271018 = ({ const Value t271016 = listed({listed({TX(2659), get(c2_107154, NM(1840), SITE(178796))}), listed({TX(2677), get(c2_107154, NM(1847), SITE(178797))}), listed({TX(4847), get(c2_107154, NM(1919), SITE(178798))}), listed({TX(2692), ({ const Value t271015 = get(get(c2_107154, NM(1696), SITE(178799)), NM(12), SITE(178800)); !t271015.none() ? t271015 : get(c2_107154, NM(1696), SITE(178801)); })})}); ({ const Value t271017[] = {Value(function(w20721, "", 1, {}, 2))}; invoke(t271016, NM(16), SITE(178802), t271017, uint32_t(1)); }); }); ({ const Value t271019[] = {TX(2)}; invoke(t271018, NM(17), SITE(178803), t271019, uint32_t(1)); }); }), TX(2694)});
}
// click 171922
Value w20753(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107201 = c[0]; 
Value b_107202 = ({ const Value t271298 = get(e_107201, NM(3549), SITE(179075)); ({ const Value t271299[] = {TX(13838)}; invoke(t271298, NM(3550), SITE(179076), t271299, uint32_t(1)); }); });
if (truthy(({ const Value t271303 = ({ const bool t271300 = !truthy(b_107202); t271300 ? Value(t271300) : get(b_107202, NM(2389), SITE(179077)); }); truthy(t271303) ? t271303 : Value(!truthy(({ const Value t271301 = get(self, NM(324), SITE(179078)); ({ const Value t271302[] = {b_107202}; invoke(t271301, NM(2345), SITE(179079), t271302, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_107203 = get(b_107202, NM(2362), SITE(179080));
if (!looseEqual(get(d_107203, NM(787), SITE(179081)), null)) {
{
if (!truthy(get(e_107201, NM(1085), SITE(179082)))) {
{
(void)({ Value t271305; t271305 = ({ const Value t271306 = get(G.Runs_4881, NM(939), SITE(179083)); if (t271306.none()) goto L271304; ({ const Value t271307[] = {Value(num(get(d_107203, NM(787), SITE(179084))))}; invoke(t271306, NM(2684), SITE(179085), t271307, uint32_t(1)); }); }); L271304: t271305; });
(void)({ const Value t271308[] = {Value(function(w20754, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1030), SITE(179086)), undefined, t271308, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_107203, NM(4031), SITE(179087)), null)) {
{
if (!truthy(get(e_107201, NM(1085), SITE(179088)))) {
{
(void)({ Value t271310; t271310 = ({ const Value t271311 = get(self, NM(3527), SITE(179089)); const Value t271312 = get(t271311, NM(4031), SITE(179090)); if (t271312.none()) goto L271309; ({ const Value t271313[] = {Value(true)}; call(t271312, t271311, t271313, uint32_t(1)); }); }); L271309: t271310; });
(void)({ const Value t271314[] = {Value(function(w20755, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1030), SITE(179091)), undefined, t271314, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_107202, get(get(self, NM(75), SITE(179092)), NM(82), SITE(179093)))) {
return ({ ({ const Value t271315 = get(self, NM(75), SITE(179094)); invoke(t271315, NM(1638), SITE(179095), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107202, get(get(self, NM(939), SITE(179096)), NM(82), SITE(179097)))) {
return ({ ({ const Value t271316 = get(self, NM(939), SITE(179098)); invoke(t271316, NM(1638), SITE(179099), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107202, get(get(self, NM(1742), SITE(179100)), NM(82), SITE(179101)))) {
{
if (truthy(({ const Value t271318 = ({ const Value t271317 = get(self, NM(1742), SITE(179102)); invoke(t271317, NM(1638), SITE(179103), nullptr, uint32_t(0)); }); truthy(t271318) ? t271318 : Value(!truthy(get(d_107203, NM(918), SITE(179104)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_107203, NM(419), SITE(179105)), null)) {
{
(void)({ const Value t271319 = get(self, NM(360), SITE(179106)); ({ const Value t271320[] = {get(d_107203, NM(419), SITE(179107))}; invoke(t271319, NM(931), SITE(179108), t271320, uint32_t(1)); }); });
return ({ const Value t271321 = self; ({ const Value t271322[] = {Value(true)}; invoke(t271321, NM(307), SITE(179109), t271322, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(509), SITE(179110)), null)) {
{
(void)({ const Value t271323 = self; invoke(t271323, NM(2103), SITE(179111), nullptr, uint32_t(0)); });
Value f3_107204 = (equal(get(d_107203, NM(509), SITE(179116)), TX(82)) ? ({ const Value t271324[] = {get(self, NM(77), SITE(179112)), element(get(self, NM(53), SITE(179113)), 1.0)}; call(G.walkRound_5280, undefined, t271324, uint32_t(2)); }) : ({ Value t271325 = get(self, NM(4034), SITE(179114)); element(t271325, num(get(d_107203, NM(509), SITE(179115)))); }));
if (truthy(({ const bool t271326 = equal(get(d_107203, NM(509), SITE(179117)), TX(82)); !t271326 ? Value(t271326) : f3_107204; }))) {
{
Value l_107205 = ({ const Value t271327 = get(get(self, NM(77), SITE(179118)), NM(1730), SITE(179119)); ({ const Value t271328[] = {Value(function(w20756, "", 1, {self}, 2))}; invoke(t271327, NM(355), SITE(179120), t271328, uint32_t(1)); }); });
if (truthy(l_107205)) {
{
(void)({ const Value t271333 = ({ const Value t271331 = ({ const Value t271329 = global(NM(50), SITE(179121)); ({ const Value t271330[] = {get(get(f3_107204, NM(217), SITE(179122)), NM(235), SITE(179123))}; invoke(t271329, NM(442), SITE(179124), t271330, uint32_t(1)); }); }); ({ const Value t271332[] = {Value(function(w20757, "", 1, {f3_107204}, 2))}; invoke(t271331, NM(52), SITE(179125), t271332, uint32_t(1)); }); }); set(l_107205, NM(3564), t271333, SITE(179126)); t271333; });
(void)({ const Value t271334 = self; invoke(t271334, NM(31), SITE(179127), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_107204)) {
(void)({ const Value t271335 = get(self, NM(509), SITE(179128)); ({ const Value t271336[] = {f3_107204, Value(function(w20758, "", 0, {self}, 2))}; invoke(t271335, NM(371), SITE(179129), t271336, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107203, NM(918), SITE(179130)), null)) {
{
(void)({ const Value t271337 = e_107201; invoke(t271337, NM(3573), SITE(179131), nullptr, uint32_t(0)); });
return ({ const Value t271338 = self; ({ Arr* t271339 = array(1); spread(t271339, ({ const Value t271340 = global(NM(2599), SITE(179132)); ({ const Value t271341[] = {get(d_107203, NM(918), SITE(179133))}; invoke(t271340, NM(3541), SITE(179134), t271341, uint32_t(1)); }); })); const Value t271339r = invoke(t271338, NM(4029), SITE(179135), t271339->a, uint32_t(t271339->n)); keep(t271339); t271339r; }); });
}
}
if (!looseEqual(get(d_107203, NM(1829), SITE(179136)), null)) {
{
bool on13_107208 = ({ Value t271344 = get(self, NM(1829), SITE(179139)); Value t271345 = get(d_107203, NM(1829), SITE(179140)); ({ const bool t271343 = !truthy(({ Value t271342 = get(self, NM(1829), SITE(179137)); element(t271342, get(d_107203, NM(1829), SITE(179138))); })); put(t271344, t271345, Value(t271343)); t271343; }); });
(void)({ const Value t271346 = self; ({ const Value t271347[] = {Value(true)}; invoke(t271346, NM(307), SITE(179141), t271347, uint32_t(1)); }); });
if (on13_107208) {
(void)({ const Value t271348 = self; ({ const Value t271349[] = {get(d_107203, NM(1829), SITE(179142))}; invoke(t271348, NM(4035), SITE(179143), t271349, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107203, NM(2054), SITE(179144)), null)) {
{
(void)({ const double t271351 = (Jround((num(({ Value t271350 = get(self, NM(2054), SITE(179145)); add(t271350, Value(num(get(d_107203, NM(2054), SITE(179146))))); })) * 100.0)) / 100.0); set(self, NM(2054), Value(t271351), SITE(179147)); t271351; });
return ({ const Value t271352 = self; ({ const Value t271353[] = {Value(true)}; invoke(t271352, NM(307), SITE(179148), t271353, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(179), SITE(179149)), null)) {
{
(void)({ const double t271354 = num(get(d_107203, NM(179), SITE(179150))); set(self, NM(2054), Value(t271354), SITE(179151)); t271354; });
return ({ const Value t271355 = self; ({ const Value t271356[] = {Value(true)}; invoke(t271355, NM(307), SITE(179152), t271356, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(2112), SITE(179153)), null)) {
{
(void)({ const Value t271357 = self; invoke(t271357, NM(2103), SITE(179154), nullptr, uint32_t(0)); });
return ({ const Value t271358 = get(self, NM(2340), SITE(179155)); ({ const Value t271359[] = {get(d_107203, NM(2112), SITE(179156))}; invoke(t271358, NM(371), SITE(179157), t271359, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(4036), SITE(179158)), null)) {
return ({ const Value t271360 = self; ({ const Value t271361[] = {listed({TX(18129), get(d_107203, NM(4036), SITE(179159))})}; invoke(t271360, NM(922), SITE(179160), t271361, uint32_t(1)); }); });
}
if (!looseEqual(get(d_107203, NM(1273), SITE(179161)), null)) {
{
if (!equal(get(self, NM(301), SITE(179162)), TX(4928))) {
{
(void)({ const Value t271362 = TX(4928); set(self, NM(301), t271362, SITE(179163)); t271362; });
return ({ const Value t271363 = self; ({ const Value t271364[] = {Value(true)}; invoke(t271363, NM(307), SITE(179164), t271364, uint32_t(1)); }); });
}
}
(void)({ Value t271366; t271366 = ({ const Value t271367 = get(self, NM(3527), SITE(179165)); const Value t271368 = get(t271367, NM(4037), SITE(179166)); if (t271368.none()) goto L271365; call(t271368, t271367, nullptr, uint32_t(0)); }); L271365: t271366; });
return ({ const Value t271369 = self; invoke(t271369, NM(371), SITE(179167), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_107203, NM(1969), SITE(179168)), null)) {
{
(void)({ const double t271370 = num(get(d_107203, NM(1969), SITE(179169))); set(self, NM(101), Value(t271370), SITE(179170)); t271370; });
Value l_107209 = ({ const Value t271371 = get(get(self, NM(77), SITE(179171)), NM(1730), SITE(179172)); ({ const Value t271372[] = {Value(function(w20759, "", 1, {self}, 2))}; invoke(t271371, NM(355), SITE(179173), t271372, uint32_t(1)); }); });
if (truthy(l_107209)) {
{
(void)({ const Value t271374 = ({ const Value t271373[] = {get(self, NM(77), SITE(179174)), TX(16077), get(l_107209, NM(49), SITE(179175))}; call(G.act2_6795, undefined, t271373, uint32_t(3)); }); set(self, NM(77), t271374, SITE(179176)); t271374; });
(void)({ const Value t271375 = self; invoke(t271375, NM(31), SITE(179177), nullptr, uint32_t(0)); });
}
}
Value own8_107210 = (truthy(l_107209) ? null : ({ const Value t271376 = get(get(self, NM(77), SITE(179178)), NM(1391), SITE(179179)); ({ const Value t271377[] = {Value(function(w20760, "", 1, {self}, 2))}; invoke(t271376, NM(355), SITE(179180), t271377, uint32_t(1)); }); }));
(void)({ Value t271379; t271379 = ({ const Value t271380 = get(self, NM(3527), SITE(179181)); const Value t271381 = get(t271380, NM(1969), SITE(179182)); if (t271381.none()) goto L271378; ({ const Value t271382[] = {({ Value t271384 = get(self, NM(77), SITE(179183)); f5114(t271384, ({ const Value t271383 = own8_107210; truthy(t271383) ? t271383 : get(l_107209, NM(930), SITE(179184)); })); }), (truthy(({ Value t271386; t271386 = ({ const Value t271387 = own8_107210; if (t271387.none()) goto L271385; get(t271387, NM(1929), SITE(179185)); }); L271385: t271386; })) ? Value(function(w20761, "", 0, {own8_107210, self}, 2)) : null)}; call(t271381, t271380, t271382, uint32_t(2)); }); }); L271378: t271379; });
return ({ const Value t271388 = self; ({ const Value t271389[] = {Value(true)}; invoke(t271388, NM(307), SITE(179186), t271389, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(242), SITE(179187)), null)) {
{
(void)({ Value t271391; t271391 = ({ const Value t271392 = get(self, NM(3527), SITE(179188)); const Value t271393 = get(t271392, NM(242), SITE(179189)); if (t271393.none()) goto L271390; ({ const Value t271394[] = {Value(num(get(d_107203, NM(242), SITE(179190))))}; call(t271393, t271392, t271394, uint32_t(1)); }); }); L271390: t271391; });
return ({ const Value t271395 = self; ({ const Value t271396[] = {Value(true)}; invoke(t271395, NM(307), SITE(179191), t271396, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(1784), SITE(179192)), null)) {
return ({ const Value t271397 = self; invoke(t271397, NM(1784), SITE(179193), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_107203, NM(1493), SITE(179194)), null)) {
{
Value a2_107213 = listed({TX(2168)});
if (truthy(get(self, NM(2054), SITE(179195)))) {
(void)({ const Value t271398 = a2_107213; ({ const Value t271399[] = {get(self, NM(2054), SITE(179196))}; invoke(t271398, NM(2), SITE(179197), t271399, uint32_t(1)); }); });
}
return ({ const Value t271400 = self; ({ const Value t271401[] = {a2_107213}; invoke(t271400, NM(922), SITE(179198), t271401, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107203, NM(115), SITE(179199)), null)) {
{
Value c2_107214 = ({ Value t271402 = get(self, NM(74), SITE(179200)); element(t271402, num(get(d_107203, NM(115), SITE(179201)))); });
if (!truthy(c2_107214)) {
return undefined;
}
if (truthy(get(c2_107214, NM(504), SITE(179202)))) {
return ({ const Value t271403 = self; ({ Arr* t271404 = array(1); spread(t271404, get(c2_107214, NM(504), SITE(179203))); const Value t271404r = invoke(t271403, NM(4029), SITE(179204), t271404->a, uint32_t(t271404->n)); keep(t271404); t271404r; }); });
}
if (!looseEqual(get(c2_107214, NM(412), SITE(179205)), null)) {
return ({ const Value t271405 = self; ({ const Value t271406[] = {c2_107214}; invoke(t271405, NM(924), SITE(179206), t271406, uint32_t(1)); }); });
}
Value key7_107215 = ({ const Value t271407 = global(NM(2599), SITE(179207)); ({ const Value t271408[] = {get(c2_107214, NM(922), SITE(179208))}; invoke(t271407, NM(2600), SITE(179209), t271408, uint32_t(1)); }); });
if (truthy(({ const Value t271410 = ({ Value t271409 = G.SURE_5548; element(t271409, element(get(c2_107214, NM(922), SITE(179210)), 0.0)); }); !truthy(t271410) ? t271410 : Value(!equal(get(self, NM(301), SITE(179211)), key7_107215)); }))) {
{
(void)({ const Value t271411 = key7_107215; set(self, NM(301), t271411, SITE(179212)); t271411; });
return ({ const Value t271412 = self; ({ const Value t271413[] = {Value(true)}; invoke(t271412, NM(307), SITE(179213), t271413, uint32_t(1)); }); });
}
}
return ({ const Value t271414 = self; ({ const Value t271415[] = {get(c2_107214, NM(922), SITE(179214))}; invoke(t271414, NM(922), SITE(179215), t271415, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172145
Value w20783(const Call& c) { Globals& G = *now_; (void)c;   const Value e_107247 = c.fn->held_()[0];  Value q2_107264 = c[0]; 
return ({ const Value t271666 = ({ Value t271665 = get(e_107247, NM(1939), SITE(179540)); add(t271665, get(e_107247, NM(37), SITE(179541))); }); ({ const Value t271667[] = {get(element(G.RIVALS_4668, q2_107264), NM(115), SITE(179542))}; invoke(t271666, NM(277), SITE(179543), t271667, uint32_t(1)); }); });
}
// function 172216
Value w20817(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107342 = c[0]; 
return ({ const Value t271953 = self; ({ const Value t271954[] = {c2_107342}; invoke(t271953, NM(1380), SITE(179832), t271954, uint32_t(1)); }); });
}
// function 172265
Value w20843(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_107392 = c.fn->held_()[0];  Value c2_107397 = c[0]; 
return glue({TX(18242), get(c2_107397, NM(2054), SITE(179984)), TX(4840), ((std::fabs((num(get(c2_107397, NM(2054), SITE(179985))) - num(q2_107392))) < 0.005) ? TX(2415) : TX(2)), TX(4798), ({ const Value t272129[] = {element(({ const Value t272130 = get(c2_107397, NM(1954), SITE(179986)); ({ const Value t272131[] = {TX(1)}; invoke(t272130, NM(20), SITE(179987), t272131, uint32_t(1)); }); }), 0.0)}; call(G.h3_5544, undefined, t272129, uint32_t(1)); }), TX(13856), ({ const Value t272132 = get(c2_107397, NM(2054), SITE(179988)); ({ const Value t272133[] = {Value(2.0)}; invoke(t272132, NM(174), SITE(179989), t272133, uint32_t(1)); }); }), TX(18243)});
}
// function 172495
Value w20933(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107584 = c[0]; 
return ({ Value t272717 = G.cars5_5562; element(t272717, get(c2_107584, NM(110), SITE(180556))); });
}
// function 173899
Value w21091(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273694 = get(G.body2_5558, NM(18), SITE(181504)); ({ const Value t273695[] = {TX(5017)}; invoke(t273694, NM(2375), SITE(181505), t273695, uint32_t(1)); }); });
}
// function 174157
Value w21122(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273845 = get(G.S36_5584, NM(930), SITE(181677)); !truthy(t273845) ? t273845 : f6060(); });
}
// function 174189
Value w21127(const Call& c) { Globals& G = *now_; (void)c;      
return Value((((equal(get(G.S36_5584, NM(1019), SITE(181687)), TX(2787)) && equal(get(G.S36_5584, NM(322), SITE(181688)), TX(2787))) && !truthy(G.sheet9_5780)) && !truthy(({ const Value t273854 = get(G.body2_5558, NM(18), SITE(181689)); ({ const Value t273855[] = {TX(62)}; invoke(t273854, NM(2345), SITE(181690), t273855, uint32_t(1)); }); }))));
}
// function 174253
Value w21164(const Call& c) { Globals& G = *now_; (void)c;     const Value t274084 = listOf(c[0]); Value k_107852 = element(t274084, 0.0); Value n3_107853 = element(t274084, 1.0); 
return (equal(k_107852, TX(744)) ? ({ const Value t274086 = ({ const Value t274085[] = {k_107852, n3_107853, element(get(G.S36_5584, NM(588), SITE(181926)), k_107852), Value(1.0)}; call(G.slide3_5796, undefined, t274085, uint32_t(4)); }); ({ const Value t274087[] = {regex(TX(18679), ""), glue({TX(18680), Value((truthy(get(get(G.S36_5584, NM(588), SITE(181929)), NM(2331), SITE(181930))) ? std::log2(num(get(get(G.S36_5584, NM(588), SITE(181927)), NM(2331), SITE(181928)))) : (-1.1))), TX(18097)})}; invoke(t274086, NM(1537), SITE(181931), t274087, uint32_t(2)); }); }) : ({ const Value t274088[] = {k_107852, n3_107853, element(get(G.S36_5584, NM(588), SITE(181932)), k_107852), Value(1.6)}; call(G.slide3_5796, undefined, t274088, uint32_t(4)); }));
}
// doing 174263
Value w21172(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107861 = c[0]; 
return ({ const Value t274138 = ({ const Value t274136 = G.ACTIONS_4550; ({ const Value t274137[] = {Value(function(w21173, "", 1, {c2_107861}, 2))}; invoke(t274136, NM(52), SITE(181996), t274137, uint32_t(1)); }); }); ({ const Value t274139[] = {Value(function(w21174, "", 1, {}, 2))}; invoke(t274138, NM(16), SITE(181997), t274139, uint32_t(1)); }); });
}
// function 174263
Value w21173(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_107861 = c.fn->held_()[0];  const Value t274140 = listOf(c[0]); Value a2_107862 = element(t274140, 0.0); 
return ({ const Value t274142 = ({ const Value t274141[] = {element(get(G.pad2_5854, NM(16), SITE(181998)), a2_107862)}; call(G.codes_4551, undefined, t274141, uint32_t(1)); }); ({ const Value t274143[] = {c2_107861}; invoke(t274142, NM(277), SITE(181999), t274143, uint32_t(1)); }); });
}
// here2 174932
Value w21307(const Call& c) { Globals& G = *now_; (void)c;      
Value l_107999 = call(G.things19_5843, undefined, nullptr, uint32_t(0));
return (truthy(({ const Value t274841 = G.focusOn_5844; !truthy(t274841) ? t274841 : ({ const Value t274839 = l_107999; ({ const Value t274840[] = {G.focusOn_5844}; invoke(t274839, NM(277), SITE(182576), t274840, uint32_t(1)); }); }); })) ? G.focusOn_5844 : null);
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f48, "townfolk.js:57 h4"},
{(const void*)f85, "leafwork.js:16 make2"},
{(const void*)w118, "mould.js:26 rect"},
{(const void*)f224, "germanydom.js:35 narrow"},
{(const void*)w236, "alpsview.js:14 function"},
{(const void*)f244, "alpsview.js:108 crest2"},
{(const void*)f248, "alpsview.js:114 foot8"},
{(const void*)w575, "figure.js:208 cig"},
{(const void*)w623, "figure.js:213 guitar"},
{(const void*)w706, "wildkin.js:14 function"},
{(const void*)w784, "stationroom.js:83 function"},
{(const void*)w791, "stationroom.js:98 function"},
{(const void*)w802, "roadstop.js:20 function"},
{(const void*)w826, "roadstop.js:52 r"},
{(const void*)g907, "stationlocal.js:56 function"}, {(const void*)w907, "stationlocal.js:56 function"},
{(const void*)g978, "stationlocal.js:98 function"}, {(const void*)w978, "stationlocal.js:98 function"},
{(const void*)w1000, "stationlocal.js:114 function"},
{(const void*)w1047, "stationlocal.js:137 function"},
{(const void*)w1052, "stationlocal.js:139 function"},
{(const void*)g1133, "stationwild.js:28 function"}, {(const void*)w1133, "stationwild.js:28 function"},
{(const void*)g1136, "stationwild.js:30 function"}, {(const void*)w1136, "stationwild.js:30 function"},
{(const void*)g1198, "stationwild.js:56 function"}, {(const void*)w1198, "stationwild.js:56 function"},
{(const void*)g1204, "stationwild.js:56 function"}, {(const void*)w1204, "stationwild.js:56 function"},
{(const void*)g1210, "stationwild.js:58 function"}, {(const void*)w1210, "stationwild.js:58 function"},
{(const void*)w1260, "stationrest.js:51 function"},
{(const void*)w1290, "stationrest.js:63 function"},
{(const void*)w1399, "stationmoon.js:16 function"},
{(const void*)f1533, "carforms.js:389 cast"},
{(const void*)f1537, "bodylight.js:18 make6"}, {(const void*)w1537, "bodylight.js:18 make6"},
{(const void*)w1557, "carpipes.js:24 function"},
{(const void*)f1663, "carart.js:1407 body3"},
{(const void*)f1881, "roadpaint.js:64 some2"},
{(const void*)w1886, "roadpaint.js:66 function"},
{(const void*)w1893, "roadpaint.js:69 function"},
{(const void*)w1921, "roadpaint.js:90 function"},
{(const void*)f2210, "roadview.js:742 top2"},
{(const void*)w2242, "roadview.js:183 keep"},
{(const void*)f2267, "roadview.js:264 blocked"}, {(const void*)w2267, "roadview.js:264 blocked"},
{(const void*)f2335, "roadview.js:783 drawAhead"},
{(const void*)f2370, "alpsland.js:44 hut3"}, {(const void*)w2370, "alpsland.js:44 hut3"},
{(const void*)f2402, "nevadaview.js:76 tint4"},
{(const void*)w2431, "nevadaview.js:130 function"},
{(const void*)f2480, "nevadaland.js:69 pinewood"},
{(const void*)f2573, "nevadacity.js:152 skyrow"},
{(const void*)w2802, "asiaplaces.js:71 function"},
{(const void*)w2811, "asiaplaces.js:91 function"},
{(const void*)f2926, "floridaview.js:317 run9"},
{(const void*)f2988, "floridacity.js:12 tower4"},
{(const void*)w3005, "moonlock.js:42 has"},
{(const void*)w3036, "moontown.js:142 kiosk"},
{(const void*)f3046, "mooncity.js:31 r"},
{(const void*)w3095, "mooncity.js:106 function"},
{(const void*)f3292, "moonlockview.js:107 folk"},
{(const void*)w3309, "mooncars.js:30 function"},
{(const void*)f3349, "dreamview.js:88 glassdome"},
{(const void*)w3420, "japantokyo.js:15 function"},
{(const void*)f3424, "japantokyo.js:47 put6"},
{(const void*)f3440, "japantokyo.js:73 leg3"},
{(const void*)w3534, "japantokyo.js:231 function"},
{(const void*)f3556, "japantowns.js:29 r"},
{(const void*)f3639, "japanlittles.js:46 one8"},
{(const void*)w3672, "coarse.js:47 function"},
{(const void*)f3699, "gallery.js:15 lo"}, {(const void*)w3699, "gallery.js:15 lo"},
{(const void*)f3735, "borewall.js:7 wall4"},
{(const void*)f3738, "borewall.js:8 block7"},
{(const void*)f3786, "bridges.js:37 bend3"},
{(const void*)w3858, "sites.js:340 function"},
{(const void*)w3917, "stop.js:76 function"},
{(const void*)w3951, "form3.js:84 function"},
{(const void*)f3961, "form3.js:107 U2"}, {(const void*)w3961, "form3.js:107 U2"},
{(const void*)w4064, "form3.js:196 function"},
{(const void*)w4080, "houses.js:23 sheet"},
{(const void*)w4151, "cast.js:50 function"},
{(const void*)f4247, "lines.js:26 s2"},
{(const void*)f4248, "tokyo.js:6 tokyo"},
{(const void*)f4284, "cliffs.js:15 W8"},
{(const void*)f4301, "wetland.js:13 W8"},
{(const void*)w4327, "skin.js:15 function"},
{(const void*)w4367, "solid.js:10 function"},
{(const void*)f4421, "solid.js:57 uR"},
{(const void*)f4451, "solid.js:72 us_"},
{(const void*)f4659, "moonview.js:39 h4"},
{(const void*)w4660, "moonview.js:39 function"},
{(const void*)f4686, "sides.js:10 poly2"},
{(const void*)w4788, "radio.js:22 function"},
{(const void*)w4796, "stage.js:14 function"},
{(const void*)f4853, "builder.js:134 wonder"}, {(const void*)w4853, "builder.js:134 wonder"},
{(const void*)w4968, "story.js:588 standing"},
{(const void*)w4974, "career.js:73 function"},
{(const void*)w5024, "career.js:369 function"},
{(const void*)w5045, "career.js:423 function"},
{(const void*)w5144, "career.js:843 function"},
{(const void*)w5184, "career.js:923 function"},
{(const void*)w5428, "shopollie.js:144 function"},
{(const void*)f5439, "shopdrive.js:28 still9"}, {(const void*)w5439, "shopdrive.js:28 still9"},
{(const void*)w5454, "shopdrive.js:37 function"},
{(const void*)w5548, "shophome.js:114 function"},
{(const void*)w5649, "shopshed.js:224 view"},
{(const void*)f5681, "shopshed.js:258 x"},
{(const void*)f5748, "shoppaint.js:40 booth"},
{(const void*)f5879, "shopdeal.js:8 rust"},
{(const void*)w5923, "shopdeal.js:115 function"},
{(const void*)w5965, "shopbig.js:54 function"},
{(const void*)w5968, "shopbig.js:72 function"},
{(const void*)w6013, "main.js:37 function"},
{(const void*)w6105, "shim.js:2 getElementById"},
{(const void*)w6227, "draw.js:232 constructor"},
{(const void*)w6328, "dials2.js:182 function"},
{(const void*)w6435, "dials2.js:438 live"},
{(const void*)w6474, "dials.js:73 function"},
{(const void*)w6533, "dials.js:148 weave"},
{(const void*)w6548, "dials.js:175 back"},
{(const void*)w6554, "dials.js:191 function"},
{(const void*)w6630, "dials.js:379 function"},
{(const void*)w6685, "dials.js:433 pos"},
{(const void*)w6742, "dials.js:565 function"},
{(const void*)w6782, "clocks.js:50 on"},
{(const void*)w6827, "clocks.js:213 tank"},
{(const void*)w6912, "report.js:25 push"},
{(const void*)w6986, "motion.js:30 soften"},
{(const void*)w6990, "motion.js:40 reset"},
{(const void*)w7026, "built.js:11 lookOf"},
{(const void*)w7098, "form.js:40 arc"},
{(const void*)w7160, "germanyview.js:37 burg"},
{(const void*)w7284, "germanydom.js:102 regions"},
{(const void*)w7375, "alpsview.js:143 function"},
{(const void*)w7403, "germanysights.js:6 function"},
{(const void*)w7409, "germanysights.js:14 skirt"},
{(const void*)w7604, "germanylittles.js:13 heap"},
{(const void*)w7642, "germanylittles.js:91 carriage"},
{(const void*)w7754, "roadhorn.js:55 ask"},
{(const void*)w7812, "roadfast.js:77 function"},
{(const void*)w7894, "roadroom.js:32 asphalt"},
{(const void*)w7945, "roadhand.js:69 nerve"},
{(const void*)w7983, "traffic.js:21 pace"},
{(const void*)w8179, "fauna.js:49 kind"},
{(const void*)w8202, "wildkin.js:30 ready"},
{(const void*)w8232, "roadside.js:13 paved"},
{(const void*)w8299, "roadyard.js:66 function"},
{(const void*)w8352, "roadstop.js:74 flat"},
{(const void*)w8535, "stationplays.js:101 function"},
{(const void*)g8601, "stationlife.js:54 shop"}, {(const void*)w8601, "stationlife.js:54 shop"},
{(const void*)w8766, "stationlife.js:254 gasflask"},
{(const void*)w8836, "roadsky.js:70 paraglider"},
{(const void*)w8849, "africabeasts.js:78 function"},
{(const void*)w8965, "carart.js:1294 function"},
{(const void*)w9042, "shopthings.js:1 box"},
{(const void*)w9217, "cloudpaint.js:94 calm"},
{(const void*)w9279, "clouds.js:129 get"},
{(const void*)w9322, "weather.js:145 twisters"},
{(const void*)w9343, "wild.js:19 when"},
{(const void*)w9383, "wild.js:90 function"},
{(const void*)w9499, "shopthings.js:27 tube"},
{(const void*)w9536, "shopthings.js:94 boxjack"},
{(const void*)w9537, "shopthings.js:95 compressor"},
{(const void*)w9601, "shopwrecks.js:8 function"},
{(const void*)w9798, "roadview.js:144 poly"},
{(const void*)w9922, "alpsvillage.js:82 function"},
{(const void*)w9965, "alpsland.js:65 engadin"},
{(const void*)w10013, "alpslittles.js:11 board3"},
{(const void*)w10135, "nevadaview.js:61 rig"},
{(const void*)w10240, "nevadaview.js:336 cutColor"},
{(const void*)w10326, "nevadaregions.js:6 dusk2"},
{(const void*)w10409, "nevadasights.js:38 rockdome"},
{(const void*)w10418, "nevadasights.js:47 function"},
{(const void*)w10623, "nevadalittles.js:128 snowboarders"},
{(const void*)w10633, "nevadalittles.js:138 convoy"},
{(const void*)w10653, "nevadalittles.js:162 swather"},
{(const void*)w10700, "nevadacity.js:51 function"},
{(const void*)f10713, "nevadacity.js:78 big3"},
{(const void*)w10754, "nevada.js:52 species"},
{(const void*)w10862, "africalittles.js:38 ostriches"},
{(const void*)w10931, "africalittles.js:93 angler"},
{(const void*)w11068, "africamarket.js:5 seller"},
{(const void*)w11088, "africamarket.js:21 firewood"},
{(const void*)w11177, "asiaview.js:52 mid3"},
{(const void*)w11202, "asiaview.js:199 mirrorOf"},
{(const void*)w11229, "asiaview.js:272 junk"},
{(const void*)w11244, "asiaview.js:291 function"},
{(const void*)w11419, "asiaplaces.js:254 dragonboat"},
{(const void*)w11586, "africa.js:80 species"},
{(const void*)w11658, "asiabazaar.js:52 function"},
{(const void*)w11737, "floridaview.js:12 small6"},
{(const void*)w11798, "floridaview.js:166 function"},
{(const void*)w11927, "floridaview.js:359 S9"},
{(const void*)f11965, "floridaplaces.js:149 s2"},
{(const void*)w12002, "floridaplaces.js:190 trainingtrack"},
{(const void*)w12009, "floridaplaces.js:197 at14"},
{(const void*)w12165, "florida.js:46 function"},
{(const void*)w12413, "mooncity.js:15 top"},
{(const void*)f12428, "mooncity.js:76 r"},
{(const void*)w12442, "mooncity.js:127 paint"},
{(const void*)w12452, "mooncity.js:134 spot3"},
{(const void*)w12590, "moonrest.js:11 function"},
{(const void*)w12742, "japankit.js:96 function"},
{(const void*)w12911, "japanplaces.js:74 function"},
{(const void*)w12937, "japanroad.js:10 deckAt2"},
{(const void*)w13027, "japanlittles.js:107 function"},
{(const void*)w13069, "japanlittles.js:150 tunercars"},
{(const void*)w13154, "track.js:30 spot"},
{(const void*)w13200, "stamps.js:75 function"},
{(const void*)w13288, "sites.js:15 function"},
{(const void*)f13376, "sites.js:137 each4"},
{(const void*)w13400, "sites.js:153 curb"},
{(const void*)w13443, "sites.js:251 build"},
{(const void*)f13495, "close.js:17 r"},
{(const void*)w13538, "moon.js:36 zed"},
{(const void*)f13592, "moon.js:89 stopNear"}, {(const void*)w13592, "moon.js:89 stopNear"},
{(const void*)w13605, "moon.js:101 o"},
{(const void*)w13609, "moon.js:108 function"},
{(const void*)w13695, "moon.js:158 molten"},
{(const void*)w13700, "moon.js:158 function"},
{(const void*)w13801, "form3.js:11 far4"},
{(const void*)w13878, "loose.js:5 bi"},
{(const void*)w13950, "scene.js:33 dry"},
{(const void*)f13966, "scene.js:55 f3"},
{(const void*)w14049, "scene.js:134 function"},
{(const void*)w14068, "scene.js:147 function"},
{(const void*)w14091, "scene.js:173 back"},
{(const void*)w14264, "pen.js:14 function"},
{(const void*)w14273, "pen.js:28 l"},
{(const void*)w14453, "traffic.js:284 back"},
{(const void*)w14640, "traffic.js:615 rear"},
{(const void*)w14706, "eight.js:13 function"},
{(const void*)w14707, "eight.js:13 function"},
{(const void*)w14727, "eight.js:201 bonnet"},
{(const void*)w14845, "young.js:400 front"},
{(const void*)w14877, "young.js:677 bonnet"},
{(const void*)w14972, "icons.js:15 function"},
{(const void*)f15065, "cars3.js:135 H6"},
{(const void*)w15133, "cars2.js:309 bonnet"},
{(const void*)w15149, "groupc.js:5 function"},
{(const void*)w15154, "groupc.js:13 rgb8"},
{(const void*)w15163, "groupc.js:84 rear"},
{(const void*)w15165, "groupc.js:118 bonnet"},
{(const void*)w15179, "hoods.js:11 fold"},
{(const void*)f15184, "hoods.js:17 cut3"},
{(const void*)w15247, "hoods.js:104 draw"},
{(const void*)w15328, "maker.js:18 air"},
{(const void*)w15397, "herd.js:25 function"},
{(const void*)w15407, "moonview.js:8 draw"},
{(const void*)w15497, "others.js:38 rolls"},
{(const void*)w15616, "view.js:82 tone"},
{(const void*)w15626, "view.js:100 stir"},
{(const void*)w15646, "view.js:147 shine_"},
{(const void*)w15652, "room.js:9 R2"},
{(const void*)w15656, "room.js:11 curve3"},
{(const void*)w15666, "room.js:26 function"},
{(const void*)w15679, "room.js:39 ground"},
{(const void*)w15697, "room.js:62 post"},
{(const void*)w15720, "street.js:5 opener"},
{(const void*)w15755, "icons.js:4 far5"},
{(const void*)w15790, "cab.js:6 clamp14"},
{(const void*)w15833, "cab.js:70 function"},
{(const void*)w16090, "crash.js:78 thrown"},
{(const void*)w16153, "strip.js:4 speaks"},
{(const void*)w16202, "order.js:3 inPlay"},
{(const void*)w16220, "profile.js:4 pre"},
{(const void*)w16561, "surroundlife.js:156 function"},
{(const void*)w16573, "surroundlife.js:168 function"},
{(const void*)w16655, "surround.js:44 function"},
{(const void*)w16757, "surround.js:151 function"},
{(const void*)w16768, "surround.js:161 function"},
{(const void*)w17003, "radio.js:49 function"},
{(const void*)w17097, "announcer.js:104 function"},
{(const void*)w17132, "stage.js:35 function"},
{(const void*)w17172, "stage.js:126 drums"},
{(const void*)w17277, "venue.js:128 function"},
{(const void*)w17356, "roadfeel.js:8 fresh"},
{(const void*)w17498, "pad.js:20 layout3"},
{(const void*)w17556, "story.js:24 signed"},
{(const void*)w17595, "story.js:100 tease"},
{(const void*)w17671, "story.js:245 ask"},
{(const void*)w17735, "story.js:346 ask"},
{(const void*)w17852, "career.js:22 shuffle"},
{(const void*)w17899, "career.js:206 odoCurve"},
{(const void*)w17924, "career.js:243 basis"},
{(const void*)w18047, "career.js:492 text"},
{(const void*)w18078, "career.js:501 function"},
{(const void*)w18134, "career.js:563 advertise"},
{(const void*)w18146, "career.js:578 gear"},
{(const void*)w18172, "career.js:602 function"},
{(const void*)w18210, "career.js:647 weekText"},
{(const void*)w18336, "career.js:1007 function"},
{(const void*)w18445, "careerrun.js:30 place"},
{(const void*)w18552, "shopmarta.js:1 plan"},
{(const void*)w18588, "shopmarta.js:38 function"},
{(const void*)w18603, "shopmarta.js:50 drawing"},
{(const void*)w18611, "shopway.js:17 blow2"},
{(const void*)w18716, "shopollie.js:102 function"},
{(const void*)w18741, "shopollie.js:110 function"},
{(const void*)w18863, "shopdrive.js:1 things"},
{(const void*)w18882, "shopdrive.js:60 function"},
{(const void*)w19006, "shophome.js:133 at"},
{(const void*)w19020, "shophome.js:137 function"},
{(const void*)w19110, "shopshed.js:98 hazy"},
{(const void*)w19118, "shopshed.js:101 function"},
{(const void*)w19120, "shopshed.js:101 function"},
{(const void*)w19243, "shoplife.js:26 function"},
{(const void*)w19339, "shoplife.js:57 function"},
{(const void*)w19375, "shopsound.js:18 function"},
{(const void*)w19426, "shop.js:27 act"},
{(const void*)w19443, "shop.js:47 function"},
{(const void*)w19486, "shop.js:90 function"},
{(const void*)w19567, "shopview.js:51 leave"},
{(const void*)w19586, "shopdeal.js:43 back"},
{(const void*)w19625, "shopbig.js:4 S35"},
{(const void*)w19744, "firstplaces.js:106 function"},
{(const void*)w19802, "firstevening.js:43 put"},
{(const void*)w19905, "tin.js:12 function"},
{(const void*)w19938, "tin.js:75 bake"},
{(const void*)w19965, "tin.js:110 function"},
{(const void*)w19967, "tin.js:115 held"},
{(const void*)w20067, "weekcard.js:94 back"},
{(const void*)w20141, "weekcard.js:142 back"},
{(const void*)w20406, "storyart.js:125 outside"},
{(const void*)w20549, "storyart.js:195 function"},
{(const void*)w20662, "storyart.js:248 does"},
{(const void*)w20673, "storyart.js:266 draw"},
{(const void*)w20679, "storyview.js:24 NAME2"},
{(const void*)w20684, "storyview.js:33 put"},
{(const void*)w20687, "storyview.js:40 heard"},
{(const void*)w20720, "careerview.js:65 bars4"},
{(const void*)w20753, "careerview.js:102 click"},
{(const void*)w20783, "careerview.js:141 function"},
{(const void*)w20817, "careerview.js:181 function"},
{(const void*)w20843, "careerview.js:201 function"},
{(const void*)w20933, "main.js:21 function"},
{(const void*)w21091, "main.js:300 function"},
{(const void*)w21122, "main.js:336 function"},
{(const void*)w21127, "main.js:345 function"},
{(const void*)w21164, "main.js:374 function"},
{(const void*)w21172, "main.js:379 doing"},
{(const void*)w21173, "main.js:379 function"},
{(const void*)w21307, "main.js:494 here2"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
