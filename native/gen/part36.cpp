#include "game.hpp"
// h4 8590
Value f17(double e_7147, Value seed2_7133, Value id_7134, Value i_7141) { Globals& G = *now_; 
return ({ const Value t210[] = {seed2_7133, Value((970.0 + e_7147)), id_7134, i_7141}; call(G.hash_226, undefined, t210, uint32_t(4)); });
}
// function 9366
Value w40(const Call& c) { (void)c;   const Value K_7301 = c.fn->held_()[0]; const Value w_7304 = c.fn->held_()[1]; const Value q2_7306 = c.fn->held_()[2];  Value p_7307 = c[0]; 
return listed({get(p_7307, NM(108), SITE(304)), Value(function(w41, "", 0, {K_7301, p_7307, w_7304, q2_7306}, 2))});
}
// trainAt 9584
Value f63(Value i_7433, Value time_7434) { Globals& G = *now_; 
Value k_7435 = ({ Value t565 = G.KINDS2_336; element(t565, get(i_7433, NM(85), SITE(444))); });
if (!truthy(k_7435)) {
return null;
}
Value r_7436 = Value(function(w64, "r", 1, {i_7433}, 2)); double v_7437 = ({ Value t568 = ({ Value t567 = element(get(k_7435, NM(167), SITE(445)), 0.0); add(t567, Value(({ Value t566 = element(get(k_7435, NM(167), SITE(446)), 1.0); (num(t566) * num(f64(Value(1.0), i_7433))); }))); }); (num(t568) * (less(f64(Value(2.0), i_7433), Value(0.5), 0) ? 1.0 : (-1.0))); }); Value n3_7438 = ({ const Value t569 = k_7435; ({ const Value t570[] = {r_7436}; invoke(t569, NM(115), SITE(447), t570, uint32_t(1)); }); }); double dir_7439 = Jsign(v_7437); Value S37_7440 = ({ Value t573 = ({ Value t571 = get(k_7435, NM(168), SITE(448)); add(t571, Value((num(n3_7438) * num(get(k_7435, NM(169), SITE(449)))))); }); add(t573, Value((num(({ const Value t572 = get(k_7435, NM(170), SITE(450)); truthy(t572) ? t572 : Value(0.0); })) * std::fabs(v_7437)))); });
return made(SHAPE(12), {get(i_7433, NM(85), SITE(451)), ({ Value t576 = get(i_7433, NM(77), SITE(452)); add(t576, Value((dir_7439 * ({ double t575 = Jmod(num(add(Value(Jmod(({ double t574 = ((dir_7439 * num(time_7434)) * v_7437); (t574 + (num(f64(Value(3.0), i_7433)) * num(S37_7440))); }), num(S37_7440))), S37_7440)), num(S37_7440)); (t575 - (num(get(k_7435, NM(168), SITE(453))) / 2.0)); })))); }), Value(v_7437), Value(dir_7439), n3_7438, get(k_7435, NM(169), SITE(454)), Value((num(n3_7438) * num(get(k_7435, NM(169), SITE(455))))), get(k_7435, NM(168), SITE(456)), get(i_7433, NM(108), SITE(457))});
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
// X 10417
Value f127(Value a2_7940, Value x_7928, Box* ox_7938, double m3_7926, Value dir_7927) { 
return add(x_7928, Value(((num(add(a2_7940, ox_7938->v)) * m3_7926) * num(dir_7927))));
}
Value w127(const Call& c) { (void)c; const Value x_7928 = c.fn->held_()[0]; Box* ox_7938 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const double m3_7926 = num(c.fn->held_()[2]); const Value dir_7927 = c.fn->held_()[3]; return Value(f127(c[0], x_7928, ox_7938, m3_7926, dir_7927)); }
// hold 11466
Value f179(Value K_8380, Value H6_8381, Value far7_8382, Value y02_8383, double keep4_8384, Value own8_8385, Value id_8386) { Globals& G = *now_; 
if ((keep4_8384 <= 0.04)) {
return undefined;
}
const Value t2005 = K_8380; needObject(t2005); Value c2_8387 = get(t2005, NM(128), SITE(1314)); Value css12_8388 = get(t2005, NM(233), SITE(1315)); Value mixc16_8389 = get(t2005, NM(234), SITE(1316)); Value L3_8390 = get(t2005, NM(171), SITE(1317)); Value PY_8391 = get(t2005, NM(297), SITE(1318)); Value box10_8392 = get(t2005, NM(82), SITE(1319)); Value right_8393 = get(t2005, NM(300), SITE(1320)); Value f3_8394 = get(t2005, NM(181), SITE(1321)); Value dz_8395 = get(t2005, NM(285), SITE(1322)); Value time_8396 = get(t2005, NM(123), SITE(1323)); Value land_8397 = get(t2005, NM(78), SITE(1324)); Value rough_8398 = ({ const Value t2006[] = {K_8380}; call(G.roughOf_455, undefined, t2006, uint32_t(1)); });
for (Walk t2007(get(land_8397, NM(329), SITE(1325))); t2007.next();) { Value R3_8399 = t2007.now();
{
if (((!truthy(R3_8399) || ({ Value t2008 = get(R3_8399, NM(108), SITE(1326)); less(t2008, Value((num(far7_8382) * 1.02)), 2); })) || less(get(R3_8399, NM(108), SITE(1327)), Value(16000.0), 1))) {
continue;
}
double base10_8400 = (2.0 * num(({ const Value t2009[] = {H6_8381, get(R3_8399, NM(108), SITE(1328))}; call(PY_8391, undefined, t2009, uint32_t(2)); }))); double grow3_8401 = (1.0 + (0.5 * num(rough_8398))); double shake_8402 = (num(rough_8398) * 1.6);
(void)({ const Value t2010 = c2_8387; invoke(t2010, NM(159), SITE(1329), nullptr, uint32_t(0)); });
(void)({ const Value t2011 = c2_8387; ({ const Value t2012[] = {Value((num(get(box10_8392, NM(7), SITE(1330))) - 4.0)), Value((num(y02_8383) - 2.0))}; invoke(t2011, NM(166), SITE(1331), t2012, uint32_t(2)); }); });
{ double i_8403 = 0.0;
for (; ({ double t2014 = i_8403; less(Value(t2014), get(R3_8399, NM(172), SITE(1332)), 0); }); (i_8403 = (i_8403 + 1.0))) {
{
Value x_8404 = ({ Value t2016 = get(R3_8399, NM(222), SITE(1333)); add(t2016, Value(({ double t2015 = i_8403; (t2015 * num(get(R3_8399, NM(330), SITE(1334)))); }))); }); double y_8405 = ({ double t2019 = (base10_8400 - num(({ Value t2017 = get(R3_8399, NM(241), SITE(1335)); element(t2017, i_8403); }))); (t2019 + (truthy(get(R3_8399, NM(261), SITE(1338))) ? ({ double t2018 = (num(get(R3_8399, NM(261), SITE(1336))) * num(f3_8394)); (t2018 / num(add(get(R3_8399, NM(108), SITE(1337)), dz_8395))); }) : 0.0)); });
(void)({ const Value t2020 = c2_8387; ({ const Value t2021[] = {x_8404, Value(({ double t2026 = (num(y02_8383) - 2.0); Jmax(t2026, num(({ Value t2025 = add(y02_8383, Value(((y_8405 - num(y02_8383)) * grow3_8401))); add(t2025, Value((truthy(shake_8402) ? (shake_8402 * num(({ const Value t2022[] = {id_8386, Value(3111.0), Value(({ double t2024 = (num(({ Value t2023 = get(R3_8399, NM(331), SITE(1339)); add(t2023, Value(i_8403)); })) * 1.7); (t2024 + (num(time_8396) * 0.8)); }))}; call(G.noise_227, undefined, t2022, uint32_t(3)); }))) : 0.0))); }))); }))}; invoke(t2020, NM(165), SITE(1340), t2021, uint32_t(2)); }); });
}
} }
(void)({ const Value t2027 = c2_8387; ({ const Value t2028[] = {add(right_8393, Value(4.0)), Value((num(y02_8383) - 2.0))}; invoke(t2027, NM(165), SITE(1341), t2028, uint32_t(2)); }); });
(void)({ const Value t2029 = c2_8387; invoke(t2029, NM(164), SITE(1342), nullptr, uint32_t(0)); });
(void)({ const Value t2033 = ({ const Value t2030[] = {({ const Value t2031[] = {get(R3_8399, NM(173), SITE(1343)), ({ const Value t2032[] = {get(L3_8390, NM(78), SITE(1344)), own8_8385, get(L3_8390, NM(263), SITE(1345))}; call(mixc16_8389, undefined, t2032, uint32_t(3)); }), Value(0.3)}; call(mixc16_8389, undefined, t2031, uint32_t(3)); }), Value(keep4_8384)}; call(css12_8388, undefined, t2030, uint32_t(2)); }); set(c2_8387, NM(25), t2033, SITE(1346)); t2033; });
(void)({ const Value t2034 = c2_8387; invoke(t2034, NM(161), SITE(1347), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// skyAt2 11540
Value f186(double u_8479, double w_8438, Value f3_8416, Value L3_8411, double el2_8442, Value mixc16_8410, Value here3_8420) { Globals& G = *now_; 
double x_8480 = (((u_8479 - 0.5) * w_8438) / num(f3_8416)); Value q2_8481 = (truthy(get(L3_8411, NM(321), SITE(1505))) ? ({ const Value t2255 = L3_8411; ({ const Value t2256[] = {Value(x_8480), Value(el2_8442)}; invoke(t2255, NM(321), SITE(1503), t2256, uint32_t(2)); }); }) : ({ const Value t2257 = L3_8411; ({ const Value t2258[] = {Value(u_8479)}; invoke(t2257, NM(348), SITE(1504), t2258, uint32_t(1)); }); }));
return ({ const Value t2259[] = {q2_8481, ({ const Value t2260[] = {get(L3_8411, NM(274), SITE(1506)), get(L3_8411, NM(13), SITE(1507)), Value(0.4)}; call(mixc16_8410, undefined, t2260, uint32_t(3)); }), Value((0.75 * num(({ const Value t2261[] = {get(here3_8420, NM(186), SITE(1508)), Value(0.35), Value(0.95)}; call(G.ease_225, undefined, t2261, uint32_t(3)); }))))}; call(mixc16_8410, undefined, t2259, uint32_t(3)); });
}
// churchAt 12499
Value f211(Value world_8700, Value type_8701, Value rows3_8702, Value every_8703, Value z_8704, Value g_8705, Value G16_8706) { Globals& G = *now_; 
double X_8707 = (num(add(g_8705, Value(0.5))) * num(G16_8706)); Value c2_8708 = ({ const Value t2635 = world_8700; ({ const Value t2636[] = {Value(X_8707)}; invoke(t2635, NM(87), SITE(1710), t2636, uint32_t(1)); }); });
if (!equal(get(c2_8708, NM(89), SITE(1711)), type_8701)) {
return null;
}
Value id_8709 = glue({get(world_8700, NM(106), SITE(1712)), TX(115), Value(double(i32(num(get(c2_8708, NM(98), SITE(1713)))) | i32(0.0))), TX(115), type_8701});
Value l_8710 = ({ const Value t2637 = G.made_501; ({ const Value t2638[] = {id_8709}; invoke(t2637, NM(176), SITE(1714), t2638, uint32_t(1)); }); });
if (!truthy(l_8710)) {
{
Value dom_8711 = ({ const Value t2639 = type_8701; ({ const Value t2640[] = {TX(116)}; invoke(t2639, NM(354), SITE(1715), t2640, uint32_t(1)); }); }); Value all6_8712 = ({ const Value t2641 = G.NAMES2_499; ({ const Value t2642[] = {Value(function(w212, "", 1, {type_8701}, 2))}; invoke(t2641, NM(52), SITE(1716), t2642, uint32_t(1)); }); }); double L3_8713 = ({ Value t2643 = get(c2_8708, NM(75), SITE(1717)); (num(t2643) - num(get(c2_8708, NM(98), SITE(1718)))); }); Value n3_8714 = ({ const Value t2644[] = {Value(Jround((L3_8713 / num(every_8703)))), Value(1.0), (truthy(dom_8711) ? Value(5.0) : lengthOf(all6_8712, SITE(1719)))}; call(G.clamp4_222, undefined, t2644, uint32_t(3)); }); Value R3_8717 = f214(({ Arr* t2645 = array(1); spread(t2645, G.RHINE_500); Value{t2645}; }), world_8700, dom_8711, c2_8708); Value o_8718 = f214(({ const Value t2646 = all6_8712; ({ const Value t2647[] = {Value(function(w216, "", 1, {}, 2))}; invoke(t2646, NM(52), SITE(1720), t2647, uint32_t(1)); }); }), world_8700, dom_8711, c2_8708); Value order3_8719 = (!truthy(dom_8711) ? f214(all6_8712, world_8700, dom_8711, c2_8708) : (equal(type_8701, TX(117)) ? listed({element(R3_8717, 0.0), element(o_8718, 0.0), element(R3_8717, 1.0), element(o_8718, 1.0), element(o_8718, 2.0)}) : listed({element(R3_8717, 2.0), element(o_8718, 3.0), element(o_8718, 4.0), element(o_8718, 5.0), element(o_8718, 6.0)})));
(void)(l_8710 = Value(array()));
{ double k_8727 = 0.0;
for (; less(Value(k_8727), n3_8714, 0); (k_8727 = (k_8727 + 1.0))) {
(void)({ const Value t2649 = l_8710; ({ const Value t2650[] = {made(SHAPE(29), {({ Value t2653 = get(c2_8708, NM(98), SITE(1721)); add(t2653, Value(((({ double t2652 = (k_8727 + 0.5); (t2652 + (0.56 * (num(({ double t2651 = (2.0 + (equal(type_8701, TX(118)) ? 4.0 : 0.0)); f213(t2651, Value(k_8727), world_8700, dom_8711, c2_8708); })) - 0.5))); }) * L3_8713) / num(n3_8714)))); }), element(rows3_8702, double(i32(({ Value t2654 = f213(3.0, Value(k_8727), world_8700, dom_8711, c2_8708); (num(t2654) * num(lengthOf(rows3_8702, SITE(1722)))); })) | i32(0.0))), element(order3_8719, k_8727)})}; invoke(t2649, NM(2), SITE(1723), t2650, uint32_t(1)); }); });
} }
if (less(get(G.made_501, NM(177), SITE(1724)), Value(40.0), 1)) {
(void)({ const Value t2655 = G.made_501; invoke(t2655, NM(178), SITE(1725), nullptr, uint32_t(0)); });
}
(void)({ const Value t2656 = G.made_501; ({ const Value t2657[] = {id_8709, l_8710}; invoke(t2656, NM(179), SITE(1726), t2657, uint32_t(2)); }); });
}
}
return ({ const Value t2663 = ({ Value t2659; t2659 = ({ const Value t2662 = ({ const Value t2660 = l_8710; ({ const Value t2661[] = {Value(function(w217, "", 1, {z_8704, G16_8706, g_8705}, 2))}; invoke(t2660, NM(355), SITE(1727), t2661, uint32_t(1)); }); }); if (t2662.none()) goto L2658; get(t2662, NM(56), SITE(1728)); }); L2658: t2659; }); truthy(t2663) ? t2663 : null; });
}
// function 12777
Value w228(const Call& c) { (void)c;     Value v_8814 = c[0]; 
return Value((num(v_8814) * 0.88));
}
// hall 15160
Value f263(Value K_9166, Value P14_9167, Value a2_9168, double b_9169, double w_9170, double h4_9171, Value s2_9172, Value on13_9173) { Globals& G = *now_; 
if (less(get(P14_9167, NM(235), SITE(2331)), Value(2.0), 0)) {
return undefined;
}
const Value t3694 = K_9166; needObject(t3694); Value L3_9174 = get(t3694, NM(171), SITE(2332)); Value c2_9175 = get(t3694, NM(128), SITE(2333)); Value G16_9177 = ({ const Value t3695 = c2_9175; ({ const Value t3696[] = {Value(0.0), ({ const Value t3697 = P14_9167; ({ const Value t3698[] = {Value((b_9169 + h4_9171))}; invoke(t3697, NM(241), SITE(2334), t3698, uint32_t(1)); }); }), Value(0.0), ({ const Value t3699 = P14_9167; ({ const Value t3700[] = {Value(b_9169)}; invoke(t3699, NM(241), SITE(2335), t3700, uint32_t(1)); }); })}; invoke(t3695, NM(265), SITE(2336), t3696, uint32_t(4)); }); });
(void)({ const Value t3701 = G16_9177; ({ const Value t3702[] = {Value(0.0), ({ const Value t3703 = K_9166; ({ const Value t3704[] = {listed({Value(255.0), Value(246.0), Value(226.0)}), Value((0.3 * num(on13_9173)))}; invoke(t3703, NM(233), SITE(2337), t3704, uint32_t(2)); }); })}; invoke(t3701, NM(43), SITE(2338), t3702, uint32_t(2)); }); });
(void)({ const Value t3705 = G16_9177; ({ const Value t3706[] = {Value(0.35), ({ const Value t3707 = K_9166; ({ const Value t3708[] = {listed({Value(130.0), Value(104.0), Value(78.0)}), Value((0.16 * num(on13_9173)))}; invoke(t3707, NM(233), SITE(2339), t3708, uint32_t(2)); }); })}; invoke(t3705, NM(43), SITE(2340), t3706, uint32_t(2)); }); });
(void)({ const Value t3709 = G16_9177; ({ const Value t3710[] = {Value(1.0), ({ const Value t3711 = K_9166; ({ const Value t3712[] = {listed({Value(70.0), Value(56.0), Value(48.0)}), Value(((0.5 * num(on13_9173)) + 0.06))}; invoke(t3711, NM(233), SITE(2341), t3712, uint32_t(2)); }); })}; invoke(t3709, NM(43), SITE(2342), t3710, uint32_t(2)); }); });
(void)({ const Value t3713 = G16_9177; set(c2_9175, NM(25), t3713, SITE(2343)); t3713; });
(void)({ const Value t3714 = c2_9175; invoke(t3714, NM(159), SITE(2344), nullptr, uint32_t(0)); });
(void)({ const Value t3715 = c2_9175; ({ const Value t3716[] = {({ const Value t3717 = P14_9167; ({ const Value t3718[] = {a2_9168}; invoke(t3717, NM(83), SITE(2345), t3718, uint32_t(1)); }); }), ({ const Value t3719 = P14_9167; ({ const Value t3720[] = {Value((b_9169 + h4_9171))}; invoke(t3719, NM(241), SITE(2346), t3720, uint32_t(1)); }); })}; invoke(t3715, NM(166), SITE(2347), t3716, uint32_t(2)); }); });
(void)({ const Value t3721 = c2_9175; ({ const Value t3722[] = {({ const Value t3723 = P14_9167; ({ const Value t3724[] = {add(a2_9168, Value(w_9170))}; invoke(t3723, NM(83), SITE(2348), t3724, uint32_t(1)); }); }), ({ const Value t3725 = P14_9167; ({ const Value t3726[] = {Value((b_9169 + h4_9171))}; invoke(t3725, NM(241), SITE(2349), t3726, uint32_t(1)); }); })}; invoke(t3721, NM(165), SITE(2350), t3722, uint32_t(2)); }); });
(void)({ const Value t3727 = c2_9175; ({ const Value t3728[] = {({ const Value t3729 = P14_9167; ({ const Value t3730[] = {add(a2_9168, Value(w_9170))}; invoke(t3729, NM(83), SITE(2351), t3730, uint32_t(1)); }); }), ({ const Value t3731 = P14_9167; ({ const Value t3732[] = {Value(b_9169)}; invoke(t3731, NM(241), SITE(2352), t3732, uint32_t(1)); }); })}; invoke(t3727, NM(165), SITE(2353), t3728, uint32_t(2)); }); });
(void)({ const Value t3733 = c2_9175; ({ const Value t3734[] = {({ const Value t3735 = P14_9167; ({ const Value t3736[] = {a2_9168}; invoke(t3735, NM(83), SITE(2354), t3736, uint32_t(1)); }); }), ({ const Value t3737 = P14_9167; ({ const Value t3738[] = {Value(b_9169)}; invoke(t3737, NM(241), SITE(2355), t3738, uint32_t(1)); }); })}; invoke(t3733, NM(165), SITE(2356), t3734, uint32_t(2)); }); });
(void)({ const Value t3739 = c2_9175; invoke(t3739, NM(164), SITE(2357), nullptr, uint32_t(0)); });
(void)({ const Value t3740 = c2_9175; invoke(t3740, NM(161), SITE(2358), nullptr, uint32_t(0)); });

{ Box* x_9194 = box(Value(1.4)); double e_9195 = 0.0;
for (bool t3741 = false;; t3741 = true) { if (t3741) { x_9194 = box(x_9194->v); (e_9195 = (e_9195 + 1.0));
(void)(x_9194->v = add(x_9194->v, Value(3.1)));
 } if (!less(x_9194->v, Value((w_9170 - 1.0)), 0)) break;
{
(void)({ double t3742 = (num(x_9194->v) - 0.5); f267(t3742, (h4_9171 - 0.12), 1.0, 0.1, listed({Value(255.0), Value(250.0), Value(236.0)}), 1.0, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
Value k_9196 = ({ const Value t3743[] = {s2_9172, Value(e_9195), Value(81.0)}; call(G.hash_226, undefined, t3743, uint32_t(3)); });
if (less(k_9196, Value(0.3), 0)) {
{
(void)({ double t3744 = (num(x_9194->v) - 0.55); f267(t3744, 0.0, 1.1, 2.3, listed({Value(150.0), Value(148.0), Value(142.0)}), 0.62, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ const Value t3745 = P14_9167; ({ const Value t3746[] = {listed({listed({listed({add(a2_9168, x_9194->v), Value(b_9169)}), listed({add(a2_9168, x_9194->v), Value((b_9169 + 2.3))})})}), f264(listed({Value(70.0), Value(70.0), Value(70.0)}), 0.6, K_9166, L3_9174, on13_9173), Value(0.8)}; invoke(t3745, NM(246), SITE(2359), t3746, uint32_t(3)); }); });
}
} else {
if (less(k_9196, Value(0.52), 0)) {
{
(void)({ double t3747 = (num(x_9194->v) - 0.3); f267(t3747, 0.0, 0.6, 0.5, listed({Value(110.0), Value(104.0), Value(98.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ const Value t3748 = P14_9167; ({ const Value t3749[] = {({ const Value t3750 = listed({listed({Value((-0.1)), Value(0.5)}), listed({Value((-0.5)), Value(1.5)}), listed({Value((-0.15)), Value(1.3)}), listed({Value(0.0), Value(1.9)}), listed({Value(0.2), Value(1.3)}), listed({Value(0.5), Value(1.55)}), listed({Value(0.1), Value(0.5)})}); ({ const Value t3751[] = {Value(function(w269, "", 1, {a2_9168, Value(reinterpret_cast<uint64_t>(x_9194), 0), Value(b_9169)}, 2))}; invoke(t3750, NM(16), SITE(2360), t3751, uint32_t(1)); }); }), f264(listed({Value(84.0), Value(116.0), Value(74.0)}), 0.7, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3748, NM(245), SITE(2361), t3749, uint32_t(3)); }); });
}
} else {
if (less(k_9196, Value(0.74), 0)) {
{
(void)({ const Value t3752 = P14_9167; ({ const Value t3753[] = {add(add(a2_9168, x_9194->v), Value(0.1)), Value((b_9169 + 1.36)), Value(0.13), f264(G.SKIN2_567, MISSING, K_9166, L3_9174, on13_9173), Value(false)}; invoke(t3752, NM(231), SITE(2362), t3753, uint32_t(5)); }); });
(void)({ double t3754 = (num(x_9194->v) - 0.12); f267(t3754, 0.75, 0.44, 0.5, listed({Value(62.0), Value(70.0), Value(86.0)}), 0.6, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
(void)({ double t3755 = (num(x_9194->v) - 1.0); f267(t3755, 0.0, 2.0, 0.85, listed({Value(128.0), Value(96.0), Value(70.0)}), 0.75, P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
}
} else {
if (less(k_9196, Value(0.88), 0)) {
(void)({ Value t3756 = x_9194->v; f268(num(t3756), 0.0, listed({Value(54.0), Value(60.0), Value(74.0)}), P14_9167, a2_9168, b_9169, K_9166, L3_9174, on13_9173); });
}
}
}
}
}
} }
return undefined;
}
// function 19001
Value w300(const Call& c) { (void)c;     Value i_9420 = c[0]; 
return Value(less(get(i_9420, NM(77), SITE(2694)), Value(4000.0), 1));
}
// handfan 25812
Value w609(const Call& c) { (void)c;   const Value area5_10986 = c.fn->held_()[0]; const Value x_10991 = c.fn->held_()[1]; const Value y_10992 = c.fn->held_()[2]; const Value it_10993 = c.fn->held_()[3];   
(void)({ const Value t7983[] = {listed({listed({x_10991, y_10992}), listed({add(x_10991, Value(0.2)), add(y_10992, Value(0.14))}), listed({add(x_10991, Value(0.06)), add(y_10992, Value(0.24))}), listed({Value((num(x_10991) - 0.06)), add(y_10992, Value(0.2))})}), it_10993}; call(area5_10986, undefined, t7983, uint32_t(2)); });
return undefined;
}
// on 27917
Value w707(const Call& c) { (void)c;   Box* c2_11611 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value x2_11629 = c[0]; 
(void)(c2_11611->v = x2_11629);
return undefined;
}
// tame 29054
Value f746(Value land_12006) { 
if (truthy(({ const Value t11796 = get(land_12006, NM(848), SITE(7558)); truthy(t11796) ? t11796 : get(land_12006, NM(849), SITE(7559)); }))) {
return land_12006;
}
(void)({ const bool t11797 = true; set(land_12006, NM(849), Value(t11797), SITE(7560)); t11797; });
for (Keys t11798(get(land_12006, NM(392), SITE(7561))); t11798.next();) { Value k_12007 = t11798.now();
{
Value R3_12008 = element(get(land_12006, NM(392), SITE(7562)), k_12007);
if (truthy(get(R3_12008, NM(849), SITE(7563)))) {
continue;
}
(void)({ const bool t11799 = true; set(R3_12008, NM(849), Value(t11799), SITE(7564)); t11799; });
for (Walk t11800(listed({TX(629), TX(630), TX(631)})); t11800.next();) { Value n3_12009 = t11800.now();
if (truthy(element(R3_12008, n3_12009))) {
(void)({ const Value t11801 = f743(element(R3_12008, n3_12009), true); put(R3_12008, n3_12009, t11801); t11801; });
}
}
if (truthy(get(R3_12008, NM(850), SITE(7565)))) {
(void)({ const Value t11804 = ({ const Value t11802 = get(R3_12008, NM(850), SITE(7566)); ({ const Value t11803[] = {Value(function(w747, "", 1, {}, 2))}; invoke(t11802, NM(16), SITE(7567), t11803, uint32_t(1)); }); }); set(R3_12008, NM(850), t11804, SITE(7568)); t11804; });
}
if (truthy(get(R3_12008, NM(197), SITE(7569)))) {
(void)({ const Value t11807 = ({ const Value t11805 = get(R3_12008, NM(197), SITE(7570)); ({ const Value t11806[] = {Value(function(w748, "", 1, {}, 2))}; invoke(t11805, NM(16), SITE(7571), t11806, uint32_t(1)); }); }); set(R3_12008, NM(197), t11807, SITE(7572)); t11807; });
}
if (truthy(get(R3_12008, NM(655), SITE(7573)))) {
(void)({ const Value t11810 = ({ const Value t11808 = get(R3_12008, NM(655), SITE(7574)); ({ const Value t11809[] = {Value(function(w749, "", 2, {}, 2))}; invoke(t11808, NM(16), SITE(7575), t11809, uint32_t(1)); }); }); set(R3_12008, NM(655), t11810, SITE(7576)); t11810; });
}
}
}
if (truthy(get(land_12006, NM(851), SITE(7577)))) {
(void)f745(get(land_12006, NM(851), SITE(7578)));
}
return land_12006;
}
Value w746(const Call& c) { (void)c;  return Value(f746(c[0])); }
// layout 29584
Value f761(Value R3_12117, Value seed2_12118) { Globals& G = *now_; if (missing(seed2_12118)) seed2_12118 = Value(1.0); 
if (truthy(get(R3_12117, NM(445), SITE(7740)))) {
return get(R3_12117, NM(445), SITE(7741));
}
const Value t12047 = listOf(get(R3_12117, NM(861), SITE(7742))); Value dx_12119 = element(t12047, 0.0); Value dw_12120 = element(t12047, 1.0); Value D9_12121 = add(dx_12119, Value((num(dw_12120) / 2.0))); Value L3_12123 = f762((-1.0), R3_12117, D9_12121); Value Q2_12124 = f762(1.0, R3_12117, D9_12121); bool big3_12125 = less(({ const Value t12048[] = {L3_12123, Q2_12124}; call(G.max6_1043, undefined, t12048, uint32_t(2)); }), Value(8.5), 1); Value s2_12126 = ({ const Value t12050 = get(R3_12117, NM(84), SITE(7743)); truthy(t12050) ? t12050 : Value((big3_12125 ? (less(L3_12123, Q2_12124, 1) ? (-1.0) : 1.0) : (less(({ const Value t12049[] = {seed2_12118, Value(5.0)}; call(G.hash2_1052, undefined, t12049, uint32_t(2)); }), Value(0.5), 0) ? (-1.0) : 1.0))); }); double o_12127 = (-num(s2_12126)); Value own8_12128 = (less(s2_12126, Value(0.0), 0) ? L3_12123 : Q2_12124); Value other2_12129 = (less(s2_12126, Value(0.0), 0) ? Q2_12124 : L3_12123);
Value p_12130 = made(SHAPE(95), {D9_12121, s2_12126, add(D9_12121, Value((num(s2_12126) * num(({ const Value t12051[] = {Value((num(own8_12128) - 1.7)), Value((big3_12125 ? 3.3 : 2.9))}; call(G.min6_1042, undefined, t12051, uint32_t(2)); })))))});
(void)({ const double t12053 = ({ Value t12052 = get(p_12130, NM(771), SITE(7744)); (num(t12052) - (num(s2_12126) * 0.95)); }); set(p_12130, NM(863), Value(t12053), SITE(7745)); t12053; });
(void)({ const Value t12055 = ({ Value t12054 = get(p_12130, NM(771), SITE(7746)); add(t12054, Value((num(s2_12126) * 0.92))); }); set(p_12130, NM(864), t12055, SITE(7747)); t12055; });
Value G16_12131 = (big3_12125 ? listed({({ Value t12056 = get(p_12130, NM(771), SITE(7748)); add(t12056, Value((num(s2_12126) * 2.6))); }), ({ Value t12060 = get(p_12130, NM(771), SITE(7749)); add(t12060, Value((num(s2_12126) * num(({ const Value t12057[] = {Value(({ double t12059 = (num(own8_12128) - 1.2); (t12059 - num(({ const Value t12058[] = {Value((num(get(p_12130, NM(771), SITE(7750))) - num(D9_12121)))}; call(G.abs5_1044, undefined, t12058, uint32_t(1)); }))); })), Value(7.0)}; call(G.min6_1042, undefined, t12057, uint32_t(2)); }))))); })}) : (less(other2_12129, Value(5.0), 1) ? listed({add(D9_12121, Value((o_12127 * 1.5))), add(D9_12121, Value((o_12127 * (num(other2_12129) - 2.2))))}) : null));
(void)({ const Value t12066 = (truthy(({ const Value t12065 = G16_12131; !truthy(t12065) ? t12065 : Value(less(({ const Value t12063[] = {Value(({ Value t12064 = element(G16_12131, 1.0); (num(t12064) - num(element(G16_12131, 0.0))); }))}; call(G.abs5_1044, undefined, t12063, uint32_t(1)); }), Value(1.0), 1)); })) ? listed({({ Arr* t12061 = array(1); spread(t12061, G16_12131); const Value t12061r = call(G.min6_1042, undefined, t12061->a, uint32_t(t12061->n)); keep(t12061); t12061r; }), ({ Arr* t12062 = array(1); spread(t12062, G16_12131); const Value t12062r = call(G.max6_1043, undefined, t12062->a, uint32_t(t12062->n)); keep(t12062); t12062r; })}) : null); set(p_12130, NM(425), t12066, SITE(7751)); t12066; });
(void)({ const Value t12067 = (less(other2_12129, Value(2.6), 1) ? add(D9_12121, Value((o_12127 * (num(other2_12129) - 1.15)))) : null); set(p_12130, NM(830), t12067, SITE(7752)); t12067; });
(void)({ const Value t12068 = Value(array()); set(p_12130, NM(865), t12068, SITE(7753)); t12068; });
Value x_12132 = add(get(R3_12117, NM(95), SITE(7754)), Value(0.15)); double n3_12133 = 0.0;

while (({ Value t12069 = x_12132; less(t12069, Value((num(get(R3_12117, NM(96), SITE(7755))) - 0.8)), 0); })) {
{
Value w_12143 = ({ const Value t12070[] = {Value(({ double t12071 = (num(get(R3_12117, NM(96), SITE(7756))) - 0.1); (t12071 - num(x_12132)); })), Value((1.25 + (0.3 * num(({ const Value t12072[] = {seed2_12118, Value(11.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12072, uint32_t(3)); })))))}; call(G.min6_1042, undefined, t12070, uint32_t(2)); }); Value m3_12144 = ({ Value t12073 = x_12132; add(t12073, Value((num(w_12143) / 2.0))); }); Value k_12145 = (f763(m3_12144, 1.1, p_12130) ? TX(638) : (less(({ const Value t12076[] = {seed2_12118, Value(12.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12076, uint32_t(3)); }), Value(0.26), 0) ? TX(639) : (less(({ const Value t12075[] = {seed2_12118, Value(13.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12075, uint32_t(3)); }), Value(0.16), 0) ? TX(640) : (less(({ const Value t12074[] = {seed2_12118, Value(14.0), Value(n3_12133)}; call(G.hash2_1052, undefined, t12074, uint32_t(3)); }), Value(0.14), 0) ? TX(641) : TX(150)))));
(void)({ const Value t12077 = get(p_12130, NM(865), SITE(7757)); ({ const Value t12078[] = {made(SHAPE(96), {x_12132, w_12143, k_12145, Value(n3_12133)})}; invoke(t12077, NM(2), SITE(7758), t12078, uint32_t(1)); }); });
(void)(x_12132 = ({ Value t12079 = x_12132; add(t12079, add(w_12143, Value(0.04))); }));
(n3_12133 = (n3_12133 + 1.0));
}
}
Value free4_12135 = ({ const Value t12080 = get(p_12130, NM(865), SITE(7759)); ({ const Value t12081[] = {Value(function(w764, "", 1, {}, 2))}; invoke(t12080, NM(52), SITE(7760), t12081, uint32_t(1)); }); }); Value far7_12136 = ({ const Value t12082 = free4_12135; ({ const Value t12083[] = {Value(function(w765, "", 2, {D9_12121}, 2)), null}; invoke(t12082, NM(498), SITE(7761), t12083, uint32_t(2)); }); });
if (truthy(({ const Value t12084 = far7_12136; !truthy(t12084) ? t12084 : Value(less(lengthOf(free4_12135, SITE(7762)), Value(3.0), 1)); }))) {
(void)({ const Value t12085 = TX(642); set(far7_12136, NM(135), t12085, SITE(7763)); t12085; });
}
{
double one8_12149 = 0.0;
for (Walk t12086(get(p_12130, NM(865), SITE(7764))); t12086.next();) { Value u_12150 = t12086.now();
if (truthy(({ const bool t12088 = equal(get(u_12150, NM(135), SITE(7765)), TX(640)); !t12088 ? Value(t12088) : Value(({ const double t12087 = one8_12149; one8_12149 = (t12087 + 1.0); t12087; })); }))) {
(void)({ const Value t12089 = TX(150); set(u_12150, NM(135), t12089, SITE(7766)); t12089; });
}
}
}
for (Walk t12090(listed({TX(639), TX(640)})); t12090.next();) { Value k_12151 = t12090.now();
if ((less(lengthOf(free4_12135, SITE(7767)), Value(4.0), 1) && !truthy(({ const Value t12091 = free4_12135; ({ const Value t12092[] = {Value(function(w766, "", 1, {k_12151}, 2))}; invoke(t12091, NM(55), SITE(7768), t12092, uint32_t(1)); }); })))) {
{
Value u_12153 = ({ const Value t12093 = free4_12135; ({ const Value t12094[] = {Value(function(w767, "", 1, {}, 2))}; invoke(t12093, NM(355), SITE(7769), t12094, uint32_t(1)); }); });
if (truthy(u_12153)) {
(void)({ const Value t12095 = k_12151; set(u_12153, NM(135), t12095, SITE(7770)); t12095; });
}
}
}
}
(void)({ const Value t12097 = (truthy(far7_12136) ? ({ Value t12096 = get(far7_12136, NM(7), SITE(7771)); add(t12096, Value((num(get(far7_12136, NM(4), SITE(7772))) / 2.0))); }) : get(p_12130, NM(864), SITE(7773))); set(p_12130, NM(79), t12097, SITE(7774)); t12097; });
return ({ const Value t12098 = p_12130; set(R3_12117, NM(445), t12098, SITE(7775)); t12098; });
}
// r 29858
Value w769(const Call& c) { Globals& G = *now_; (void)c;   const Value seed2_12159 = c.fn->held_()[0];  Value l_12184 = restArgs(c, 0); 
return ({ Arr* t12552 = array(2); t12552->push(seed2_12159); spread(t12552, l_12184); const Value t12552r = call(G.hash2_1052, undefined, t12552->a, uint32_t(t12552->n)); keep(t12552); t12552r; });
}
// pumps 30317
Value f832(Value K_12518, Value i_12519, Value B12_12520, Value T4_12521, Value look7_12522, Value me_12523) { Globals& G = *now_; 
const Value t12960 = K_12518; needObject(t12960); Value c2_12524 = get(t12960, NM(128), SITE(8308)); Value css12_12525 = get(t12960, NM(233), SITE(8309)); Value L3_12526 = get(t12960, NM(171), SITE(8310)); const Value t12962 = listOf(({ const Value t12961 = get(look7_12522, NM(880), SITE(8311)); truthy(t12961) ? t12961 : listed({listed({Value(150.0), Value(154.0), Value(156.0)}), get(T4_12521, NM(867), SITE(8312))}); })); Value body3_12527 = element(t12962, 0.0); Value stripe_12528 = element(t12962, 1.0); Value m3_12529 = get(B12_12520, NM(235), SITE(8313));
(void)({ const Value t12963 = B12_12520; ({ const Value t12964[] = {Value((-15.5)), Value(0.0), Value(31.0), Value(0.14), ({ const Value t12965 = T4_12521; ({ const Value t12966[] = {listed({Value(150.0), Value(150.0), Value(146.0)})}; invoke(t12965, NM(633), SITE(8314), t12966, uint32_t(1)); }); }), Value(true)}; invoke(t12963, NM(214), SITE(8315), t12964, uint32_t(6)); }); });
if (!truthy(get(look7_12522, NM(276), SITE(8316)))) {
for (Walk t12967(({ const Value t12968 = get(look7_12522, NM(881), SITE(8317)); truthy(t12968) ? t12968 : listed({Value((-10.0)), Value(0.0), Value(10.0)}); })); t12967.next();) { Value x_12530 = t12967.now();
(void)({ const Value t12969 = B12_12520; ({ const Value t12970[] = {Value((({ double t12971 = (num(x_12530) * 0.99); (t12971 + (3.3 * (equal(x_12530, Value(0.0)) ? 1.0 : 0.0))); }) - 0.13)), Value(0.14), Value(0.26), Value(4.6), ({ const Value t12972 = T4_12521; ({ const Value t12973[] = {({ const Value t12974 = get(look7_12522, NM(882), SITE(8318)); truthy(t12974) ? t12974 : listed({Value(170.0), Value(172.0), Value(172.0)}); })}; invoke(t12972, NM(633), SITE(8319), t12973, uint32_t(1)); }); })}; invoke(t12969, NM(214), SITE(8320), t12970, uint32_t(5)); }); });
}
}
{ double q2_12531 = 0.0;
for (; ({ double t12976 = q2_12531; less(Value(t12976), get(G.STOP_674, NM(875), SITE(8321)), 0); }); (q2_12531 = (q2_12531 + 1.0))) {
{
double x_12532 = ({ double t12978 = ({ double t12977 = q2_12531; (t12977 - ((num(get(G.STOP_674, NM(875), SITE(8322))) - 1.0) / 2.0)); }); (t12978 * num(get(G.STOP_674, NM(303), SITE(8323)))); }); Value on13_12533 = ({ const Value t12981 = ({ const Value t12980 = me_12523; !truthy(t12980) ? t12980 : Value(({ Value t12979 = get(me_12523, NM(883), SITE(8324)); equal(t12979, Value(q2_12531)); })); }); !truthy(t12981) ? t12981 : Value((((equal(get(me_12523, NM(520), SITE(8325)), TX(26)) || equal(get(me_12523, NM(520), SITE(8326)), TX(656))) || equal(get(me_12523, NM(520), SITE(8327)), TX(657))) || equal(get(me_12523, NM(520), SITE(8328)), TX(658)))); }); Value at14_12534 = ({ const Value t12982 = on13_12533; !truthy(t12982) ? t12982 : Value(!equal(get(me_12523, NM(520), SITE(8329)), TX(26))); });
if (truthy(get(look7_12522, NM(884), SITE(8330)))) {
{
(void)({ const Value t12983 = look7_12522; ({ const Value t12984[] = {K_12518, i_12519, B12_12520, T4_12521, Value(x_12532), on13_12533, at14_12534}; invoke(t12983, NM(884), SITE(8331), t12984, uint32_t(7)); }); });
}
} else {
{
(void)({ const Value t12985 = B12_12520; ({ const Value t12986[] = {Value((x_12532 - 0.45)), Value(0.14), Value(0.9), Value(1.72), ({ const Value t12987 = T4_12521; ({ const Value t12988[] = {body3_12527}; invoke(t12987, NM(633), SITE(8332), t12988, uint32_t(1)); }); })}; invoke(t12985, NM(214), SITE(8333), t12986, uint32_t(5)); }); });
(void)({ const Value t12989 = B12_12520; ({ const Value t12990[] = {Value((x_12532 - 0.45)), Value(1.62), Value(0.9), Value(0.24), ({ const Value t12991[] = {({ const Value t12992 = T4_12521; ({ const Value t12993[] = {stripe_12528}; invoke(t12992, NM(633), SITE(8334), t12993, uint32_t(1)); }); })}; call(css12_12525, undefined, t12991, uint32_t(1)); }), Value(false)}; invoke(t12989, NM(214), SITE(8335), t12990, uint32_t(6)); }); });
(void)({ const Value t12994 = B12_12520; ({ const Value t12995[] = {Value((x_12532 - 0.3)), Value(1.12), Value(0.6), Value(0.38), ({ const Value t12996[] = {({ const Value t12997 = K_12518; ({ const Value t12998[] = {listed({Value(58.0), Value(72.0), Value(72.0)}), listed({Value(190.0), Value(226.0), Value(210.0)}), ({ const Value t12999 = L3_12526; ({ const Value t13000[] = {Value(0.5), Value(2.0), Value((-2.0)), Value(1.0)}; invoke(t12999, NM(101), SITE(8336), t13000, uint32_t(4)); }); })}; invoke(t12997, NM(234), SITE(8337), t12998, uint32_t(3)); }); }), Value(0.9)}; call(css12_12525, undefined, t12996, uint32_t(2)); }), Value(false)}; invoke(t12994, NM(214), SITE(8338), t12995, uint32_t(6)); }); });
(void)({ const Value t13001 = B12_12520; ({ const Value t13002[] = {Value((x_12532 - 0.32)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13003[] = {({ const Value t13004 = T4_12521; ({ const Value t13005[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13004, NM(633), SITE(8339), t13005, uint32_t(1)); }); })}; call(css12_12525, undefined, t13003, uint32_t(1)); }), Value(false)}; invoke(t13001, NM(214), SITE(8340), t13002, uint32_t(6)); }); });
(void)({ const Value t13006 = B12_12520; ({ const Value t13007[] = {Value((x_12532 + 0.06)), Value(0.4), Value(0.26), Value(0.5), ({ const Value t13008[] = {({ const Value t13009 = T4_12521; ({ const Value t13010[] = {listed({Value(90.0), Value(94.0), Value(98.0)})}; invoke(t13009, NM(633), SITE(8341), t13010, uint32_t(1)); }); })}; call(css12_12525, undefined, t13008, uint32_t(1)); }), Value(false)}; invoke(t13006, NM(214), SITE(8342), t13007, uint32_t(6)); }); });
}
}
if (truthy(({ const bool t13014 = !truthy(get(look7_12522, NM(884), SITE(8343))); !t13014 ? Value(t13014) : ({ const Value t13013 = ({ const Value t13012 = ({ const Value t13011 = me_12523; !truthy(t13011) ? t13011 : Value(!equal(get(me_12523, NM(520), SITE(8344)), TX(657))); }); !truthy(t13012) ? t13012 : Value(!equal(get(me_12523, NM(520), SITE(8345)), TX(658))); }); truthy(t13013) ? t13013 : Value(!truthy(on13_12533)); }); }))) {
(void)({ const Value t13015 = B12_12520; ({ const Value t13016[] = {listed({listed({listed({Value((x_12532 + 0.42)), Value(1.35)}), listed({Value((x_12532 + 0.62)), Value(0.5)}), listed({Value((x_12532 + 0.56)), Value(1.0)})})}), Value(1.0), Value(0.8)}; invoke(t13015, NM(246), SITE(8346), t13016, uint32_t(3)); }); });
}
double shown3_12535 = (1.0 - num(({ const Value t13017[] = {({ const Value t13018 = get(get(K_12518, NM(121), SITE(8347)), NM(197), SITE(8348)); truthy(t13018) ? t13018 : Value(0.0); }), Value(1.5), Value(7.0)}; call(G.ease_225, undefined, t13017, uint32_t(3)); })));
if ((shown3_12535 < 0.02)) {
continue;
}
(void)({ const Value t13019 = c2_12524; invoke(t13019, NM(31), SITE(8349), nullptr, uint32_t(0)); });
(void)({ const Value t13020 = c2_12524; const Value t13022 = get(t13020, NM(45), SITE(8350)); const double t13023 = (num(t13022) * shown3_12535); set(t13020, NM(45), Value(t13023), SITE(8351)); t13023; });
(void)({ const Value t13024 = c2_12524; invoke(t13024, NM(159), SITE(8352), nullptr, uint32_t(0)); });
(void)({ const Value t13025 = c2_12524; ({ const Value t13026[] = {({ const Value t13027 = B12_12520; ({ const Value t13028[] = {Value(x_12532)}; invoke(t13027, NM(83), SITE(8353), t13028, uint32_t(1)); }); }), ({ const Value t13029 = B12_12520; ({ const Value t13030[] = {Value(2.32), Value(x_12532)}; invoke(t13029, NM(241), SITE(8354), t13030, uint32_t(2)); }); }), Value((0.33 * num(m3_12529))), Value(0.0), Value(7.0)}; invoke(t13025, NM(175), SITE(8355), t13026, uint32_t(5)); }); });
(void)({ const Value t13036 = (truthy(at14_12534) ? ({ const Value t13031[] = {listed({Value(23.0), Value(166.0), Value(122.0)})}; call(css12_12525, undefined, t13031, uint32_t(1)); }) : (truthy(on13_12533) ? ({ const Value t13032[] = {listed({Value(240.0), Value(169.0), Value(43.0)})}; call(css12_12525, undefined, t13032, uint32_t(1)); }) : ({ const Value t13033[] = {({ const Value t13034 = K_12518; ({ const Value t13035[] = {get(L3_12526, NM(78), SITE(8356)), listed({Value(20.0), Value(24.0), Value(28.0)}), Value(0.5)}; invoke(t13034, NM(234), SITE(8357), t13035, uint32_t(3)); }); })}; call(css12_12525, undefined, t13033, uint32_t(1)); }))); set(c2_12524, NM(25), t13036, SITE(8358)); t13036; });
(void)({ const Value t13037 = c2_12524; invoke(t13037, NM(161), SITE(8359), nullptr, uint32_t(0)); });
(void)({ const Value t13038 = get(T4_12521, NM(239), SITE(8360)); set(c2_12524, NM(158), t13038, SITE(8361)); t13038; });
(void)({ const double t13039 = 0.9; set(c2_12524, NM(162), Value(t13039), SITE(8362)); t13039; });
(void)({ const Value t13040 = c2_12524; invoke(t13040, NM(163), SITE(8363), nullptr, uint32_t(0)); });
(void)({ const Value t13041 = B12_12520; ({ const Value t13042[] = {Value(toStr(Value((q2_12531 + 1.0)))), Value(x_12532), Value((2.32 - 0.15)), Value(0.5), ({ const Value t13043[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.95)}; call(css12_12525, undefined, t13043, uint32_t(2)); }), Value(700.0), TX(11)}; invoke(t13041, NM(37), SITE(8364), t13042, uint32_t(7)); }); });
(void)({ const Value t13044 = c2_12524; invoke(t13044, NM(38), SITE(8365), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// at14 30891
Value f842(Value X_12600, Value z_12601, Value PX_12577, Value PY_12578, Value world_12573) { 
return listed({({ const Value t13214[] = {X_12600, z_12601}; call(PX_12577, undefined, t13214, uint32_t(2)); }), ({ const Value t13215[] = {({ const Value t13216 = world_12573; ({ const Value t13217[] = {X_12600}; invoke(t13216, NM(40), SITE(8508), t13217, uint32_t(1)); }); }), z_12601}; call(PY_12578, undefined, t13215, uint32_t(2)); })});
}
// function 30974
Value w859(const Call& c) { Globals& G = *now_; (void)c;   const Value look7_12638 = c.fn->held_()[0]; const Value P14_12639 = c.fn->held_()[1]; const Value r_12640 = c.fn->held_()[2]; const Value box10_12636 = c.fn->held_()[3]; const Value out10_12637 = c.fn->held_()[4]; const Value c2_12628 = c.fn->held_()[5]; const Value K_12626 = c.fn->held_()[6]; const Value i_12627 = c.fn->held_()[7]; const Value ink_12635 = c.fn->held_()[8];  Value x_12668 = c[0]; Value q2_12669 = c[1]; 
if (truthy(get(look7_12638, NM(315), SITE(8568)))) {
(void)({ Value t13310 = add(TX(662), q2_12669); double t13311 = (G.TZ_1084 + 0.9); double t13312 = (num(x_12668) - 2.4); Value t13313 = add(x_12668, Value(2.4)); f853(t13310, Value(t13311), t13312, t13313, 6.0, Value(function(w860, "", 2, {look7_12638, P14_12639, x_12668}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
}
(void)({ Value t13314 = add(TX(663), q2_12669); double t13315 = (G.TZ_1084 - 0.02); double t13316 = (num(x_12668) - 1.6); Value t13317 = add(x_12668, Value(1.6)); f853(t13314, Value(t13315), t13316, t13317, 2.0, Value(function(w861, "", 2, {look7_12638, P14_12639, x_12668, r_12640, q2_12669, i_12627}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
if (truthy(get(look7_12638, NM(315), SITE(8569)))) {
(void)({ Value t13318 = add(TX(664), q2_12669); double t13319 = (G.TZ_1084 - 0.8); double t13320 = (num(x_12668) - 2.4); Value t13321 = add(x_12668, Value(2.4)); f853(t13318, Value(t13319), t13320, t13321, 6.0, Value(function(w862, "", 2, {look7_12638, P14_12639, x_12668}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
}
return undefined;
}
// function 31018
Value w874(const Call& c) { Globals& G = *now_; (void)c;   const Value r_12640 = c.fn->held_()[0]; const Value look7_12638 = c.fn->held_()[1]; const Value kinds4_12645 = c.fn->held_()[2]; const Value K_12626 = c.fn->held_()[3]; const Value i_12627 = c.fn->held_()[4]; const Value box10_12636 = c.fn->held_()[5]; const Value out10_12637 = c.fn->held_()[6]; const Value c2_12628 = c.fn->held_()[7]; const Value ink_12635 = c.fn->held_()[8];  Value x_12698 = c[0]; Value q2_12699 = c[1]; 
if (({ Value t13401 = f850(add(Value(50.0), q2_12699), i_12627); less(t13401, ({ const Value t13400 = get(look7_12638, NM(895), SITE(8605)); truthy(t13400) ? t13400 : Value(0.16); }), 0); })) {
return undefined;
}
const Value t13403 = listOf(element(kinds4_12645, double(i32(({ Value t13402 = f850(add(Value(60.0), q2_12699), i_12627); (num(t13402) * num(lengthOf(kinds4_12645, SITE(8606)))); })) | i32(0.0)))); Value name_12700 = element(t13403, 0.0); Value lo_12701 = element(t13403, 1.0); Value hi_12702 = element(t13403, 2.0); Value h4_12703 = ({ const Value t13404[] = {({ const Value t13405[] = {lo_12701, hi_12702, f850(add(Value(70.0), q2_12699), i_12627)}; call(G.mix3_223, undefined, t13405, uint32_t(3)); }), Value(4.0), Value(9.5)}; call(G.clamp4_222, undefined, t13404, uint32_t(3)); }); Value X_12704 = add(x_12698, Value((1.6 * (num(f850(add(Value(80.0), q2_12699), i_12627)) - 0.5)))); double z_12705 = (27.2 - (1.2 * num(f850(add(Value(90.0), q2_12699), i_12627))));
double e_12706 = (num(h4_12703) * num(({ const Value t13406[] = {get(K_12626, NM(275), SITE(8607)), name_12700}; call(G.reach3_1098, undefined, t13406, uint32_t(2)); })));
(void)({ Value t13407 = add(TX(256), q2_12699); double t13408 = (num(X_12704) - e_12706); Value t13409 = add(X_12704, Value(e_12706)); double t13410 = (num(h4_12703) * 1.25); f853(t13407, Value(z_12705), t13408, t13409, t13410, Value(function(w875, "", 2, {name_12700, X_12704, h4_12703, q2_12699, i_12627}, 2)), MISSING, box10_12636, out10_12637, c2_12628, K_12626, i_12627, ink_12635); });
return undefined;
}
// function 31137
Value w884(const Call& c) { (void)c;     Value v_12788 = c[0]; 
return Value((num(v_12788) * 0.82));
}
// hop 31252
static Sleeper g894(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_; Value self = c.self;  Value S37_12832 = c[0]; Value a2_12833 = c[1]; Value x_12834 = c[2]; Value t13688 = c[3]; if (t13688.undef()) t13688 = Value(0.0); Value up6_12835 = t13688; Value t13689 = c[4]; if (t13689.undef()) t13689 = Value(0.3); Value h4_12836 = t13689; 
Value x02_12837 = get(a2_12833, NM(7), SITE(8799)); Value u0_12838 = ({ const Value t13690 = get(a2_12833, NM(635), SITE(8800)); truthy(t13690) ? t13690 : Value(0.0); }); double T4_12839 = ((0.3 + (0.28 * std::sqrt(num(h4_12836)))) + (0.09 * std::fabs((num(x_12834) - num(x02_12837)))));
if ((std::fabs((num(x_12834) - num(x02_12837))) > 0.05)) {
(void)({ const double t13691 = (less(x_12834, x02_12837, 0) ? (-1.0) : 1.0); set(a2_12833, NM(114), Value(t13691), SITE(8801)); t13691; });
}
(void)({ const Value t13692 = a2_12833; invoke(t13692, NM(523), SITE(8802), nullptr, uint32_t(0)); });
(void)({ const double t13693 = 0.0; set(a2_12833, NM(761), Value(t13693), SITE(8803)); t13693; });
double t_12840 = 0.0;
while ((t_12840 < T4_12839)) {
{
(void)(t_12840 = Jmin(T4_12839, num(({ double t13694 = t_12840; add(Value(t13694), (co_await Rest{undefined})); }))));
double u_12841 = (t_12840 / T4_12839); double v_12842 = ({ double t13696 = ({ double t13695 = (num(up6_12835) - num(u0_12838)); (t13695 + ((4.0 * num(h4_12836)) * (1.0 - (2.0 * u_12841)))); }); (t13696 / Jmax(0.5, (std::fabs((num(x_12834) - num(x02_12837))) + 0.3))); });
(void)({ const Value t13697 = add(x02_12837, Value(((num(x_12834) - num(x02_12837)) * u_12841))); set(a2_12833, NM(7), t13697, SITE(8804)); t13697; });
(void)({ const double t13699 = Jmax(0.0, num(({ Value t13698 = add(u0_12838, Value(((num(up6_12835) - num(u0_12838)) * u_12841))); add(t13698, Value((((4.0 * num(h4_12836)) * u_12841) * (1.0 - u_12841)))); }))); set(a2_12833, NM(635), Value(t13699), SITE(8805)); t13699; });
(void)({ const double t13700 = Jmax(0.01, u_12841); set(a2_12833, NM(490), Value(t13700), SITE(8806)); t13700; });
(void)({ const double t13701 = (Jmax((-0.6), Jmin(0.6, (std::atan(v_12842) * 0.6))) * num(get(a2_12833, NM(114), SITE(8807)))); set(a2_12833, NM(169), Value(t13701), SITE(8808)); t13701; });
}
}
(void)({ const Value t13702 = up6_12835; set(a2_12833, NM(635), t13702, SITE(8809)); t13702; });
(void)({ const Value t13703 = ({ 0.0; undefined; }); set(a2_12833, NM(490), t13703, SITE(8810)); t13703; });
(void)({ const double t13704 = 0.0; set(a2_12833, NM(169), Value(t13704), SITE(8811)); t13704; });
co_return undefined;
}
Value w894(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g894(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 31733
Value w949(const Call& c) { (void)c;   const Value S37_12965 = c.fn->held_()[0];  Value a2_12973 = c[0]; Value i_12974 = c[1]; 
return ({ const Value t14585 = a2_12973; ({ const Value t14586[] = {add(Value((num(get(S37_12965, NM(7), SITE(9269))) - 1.0)), i_12974), get(S37_12965, NM(108), SITE(9270))}; invoke(t14585, NM(918), SITE(9271), t14586, uint32_t(2)); }); });
}
// function 31939
static Sleeper g981(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13034 = c[0]; 
(void)(co_await Each{({ const Value t15009 = ({ const Value t15008[] = {TX(997), made(SHAPE(115), {(equal(get(get(S37_13034, NM(939), SITE(9559)), NM(78), SITE(9560)), TX(35)) ? listed({TX(999)}) : listed({TX(1000)}))})}; call(G.roofBird_1103, undefined, t15008, uint32_t(2)); }); ({ const Value t15010[] = {S37_13034}; call(t15009, undefined, t15010, uint32_t(1)); }); })});
co_return undefined;
}
Value w981(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g981(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// guest 32099
Value w1002(const Call& c) { (void)c;     Value S37_13082 = c[0]; 
return TX(718);
}
// function 33155
Value w1170(const Call& c) { (void)c;   const Value outside5_13419 = c.fn->held_()[0];   
return get(outside5_13419, NM(860), SITE(11420));
}
// function 34130
static Sleeper g1266(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13672 = c[0]; 
Value l_13673 = ({ const Value t19589 = global(NM(154), SITE(12661)); ({ const Value t19590[] = {made(SHAPE(11), {({ const Value t19591 = S37_13672; ({ const Value t19592[] = {Value(1.0), Value(2.0), Value(2.0)}; invoke(t19591, NM(919), SITE(12662), t19592, uint32_t(3)); }); })}), Value(function(w1267, "", 2, {S37_13672}, 2))}; invoke(t19589, NM(100), SITE(12663), t19590, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t19593 = S37_13672; ({ Arr* t19594 = array(1); spread(t19594, ({ const Value t19595 = l_13673; ({ const Value t19596[] = {Value(function(w1268, "", 2, {}, 2))}; invoke(t19595, NM(16), SITE(12664), t19596, uint32_t(1)); }); })); const Value t19594r = invoke(t19593, NM(270), SITE(12665), t19594->a, uint32_t(t19594->n)); keep(t19594); t19594r; }); })});
(void)({ const Value t19597 = l_13673; ({ const Value t19598[] = {Value(function(w1269, "", 2, {}, 2))}; invoke(t19597, NM(21), SITE(12666), t19598, uint32_t(1)); }); });
{ double i_13680 = 0.0;
for (; (i_13680 < 3.0); (i_13680 = (i_13680 + 1.0))) {
{
(void)(co_await Each{({ const Value t19600 = S37_13672; ({ Arr* t19601 = array(1); spread(t19601, ({ const Value t19602 = l_13673; ({ const Value t19603[] = {Value(function(w1270, "", 2, {S37_13672}, 2))}; invoke(t19602, NM(16), SITE(12667), t19603, uint32_t(1)); }); })); const Value t19601r = invoke(t19600, NM(270), SITE(12668), t19601->a, uint32_t(t19601->n)); keep(t19601); t19601r; }); })});
}
} }
(void)(co_await Each{({ const Value t19604 = S37_13672; ({ Arr* t19605 = array(1); spread(t19605, ({ const Value t19606 = l_13673; ({ const Value t19607[] = {Value(function(w1271, "", 1, {}, 2))}; invoke(t19606, NM(16), SITE(12669), t19607, uint32_t(1)); }); })); const Value t19605r = invoke(t19604, NM(270), SITE(12670), t19605->a, uint32_t(t19605->n)); keep(t19605); t19605r; }); })});
co_return undefined;
}
Value w1266(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1266(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36443
Value w1403(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14124 = c.fn->held_()[0];  Value a2_14129 = c[0]; Value i_14130 = c[1]; 
return ({ const Value t22427 = a2_14129; ({ const Value t22428[] = {Value(({ double t22429 = (num(get(S37_14124, NM(7), SITE(14480))) - 2.4); (t22429 + (num(i_14130) * 0.6)); })), get(S37_14124, NM(108), SITE(14481)), G.slow3_1137}; invoke(t22427, NM(918), SITE(14482), t22428, uint32_t(3)); }); });
}
// function 36642
static Sleeper g1431(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_14196 = c[0]; 
Value t_14197 = ({ const Value t22863 = S37_14196; ({ const Value t22864[] = {TX(886), TX(12)}; invoke(t22863, NM(920), SITE(14786), t22864, uint32_t(2)); }); }); Value l_14198 = ({ const Value t22865[] = {S37_14196, listed({TX(672), TX(912), TX(671)}), Value(3.0)}; call(G.group4_1138, undefined, t22865, uint32_t(3)); });
(void)({ const Value t22866 = ({ 0.0; undefined; }); set(t_14197, NM(57), t22866, SITE(14787)); t22866; });
(void)({ const Value t22867 = TX(1330); set(t_14197, NM(653), t22867, SITE(14788)); t22867; });
(void)({ const Value t22868 = l_14198; ({ const Value t22869[] = {Value(function(w1432, "", 1, {}, 2))}; invoke(t22868, NM(21), SITE(14789), t22869, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22870 = S37_14196; ({ Arr* t22871 = array(2); t22871->push(({ const Value t22872 = t_14197; ({ const Value t22873[] = {add(get(S37_14196, NM(7), SITE(14790)), Value(2.2)), get(S37_14196, NM(108), SITE(14791))}; invoke(t22872, NM(918), SITE(14792), t22873, uint32_t(2)); }); })); spread(t22871, ({ const Value t22874 = l_14198; ({ const Value t22875[] = {Value(function(w1433, "", 2, {S37_14196}, 2))}; invoke(t22874, NM(16), SITE(14793), t22875, uint32_t(1)); }); })); const Value t22871r = invoke(t22870, NM(270), SITE(14794), t22871->a, uint32_t(t22871->n)); keep(t22871); t22871r; }); })});
(void)({ const double t22876 = (-1.0); set(t_14197, NM(114), Value(t22876), SITE(14795)); t22876; });
(void)({ const Value t22877 = l_14198; ({ const Value t22878[] = {Value(function(w1434, "", 1, {}, 2))}; invoke(t22877, NM(21), SITE(14796), t22878, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t22879 = S37_14196; ({ Arr* t22880 = array(2); t22880->push(({ const Value t22881 = t_14197; ({ const Value t22882[] = {TX(58), Value(4.0)}; invoke(t22881, NM(922), SITE(14797), t22882, uint32_t(2)); }); })); spread(t22880, ({ const Value t22883 = l_14198; ({ const Value t22884[] = {Value(function(w1435, "", 1, {}, 2))}; invoke(t22883, NM(16), SITE(14798), t22884, uint32_t(1)); }); })); const Value t22880r = invoke(t22879, NM(270), SITE(14799), t22880->a, uint32_t(t22880->n)); keep(t22880); t22880r; }); })});
(void)(co_await Each{({ const Value t22885[] = {S37_14196, t_14197, add(get(S37_14196, NM(7), SITE(14800)), Value(0.6)), Value(0.12)}; call(G.bound_6086, undefined, t22885, uint32_t(4)); })});
(void)({ const double t22886 = (-1.0); set(t_14197, NM(114), Value(t22886), SITE(14801)); t22886; });
for (Walk t22887(l_14198); t22887.next();) { Value a2_14204 = t22887.now();
{
Value x_14205 = get(a2_14204, NM(7), SITE(14802));
(void)(co_await Each{({ const Value t22888[] = {S37_14196, a2_14204, add(x_14205, Value(1.6)), ({ const Value t22889 = S37_14196; ({ const Value t22890[] = {Value(0.3), Value(0.9)}; invoke(t22889, NM(115), SITE(14803), t22890, uint32_t(2)); }); })}; call(G.bound_6086, undefined, t22888, uint32_t(4)); })});
(void)(co_await Each{({ const Value t22891 = a2_14204; ({ const Value t22892[] = {({ const Value t22893 = S37_14196; ({ const Value t22894[] = {TX(815), TX(926), TX(731)}; invoke(t22893, NM(919), SITE(14804), t22894, uint32_t(3)); }); }), Value(1.6)}; invoke(t22891, NM(922), SITE(14805), t22892, uint32_t(2)); }); })});
(void)({ const double t22895 = (-1.0); set(a2_14204, NM(114), Value(t22895), SITE(14806)); t22895; });
(void)(co_await Each{({ const Value t22896 = a2_14204; ({ const Value t22897[] = {x_14205, get(S37_14196, NM(108), SITE(14807))}; invoke(t22896, NM(918), SITE(14808), t22897, uint32_t(2)); }); })});
(void)({ const double t22898 = 1.0; set(a2_14204, NM(114), Value(t22898), SITE(14809)); t22898; });
}
}
(void)({ const Value t22899 = S37_14196; ({ const Value t22900[] = {TX(732), Value((-20.0)), element(l_14198, 0.0)}; invoke(t22899, NM(902), SITE(14810), t22900, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t22901 = S37_14196; ({ Arr* t22902 = array(2); t22902->push(({ const Value t22903 = t_14197; ({ const Value t22904[] = {TX(816), Value(2.0)}; invoke(t22903, NM(922), SITE(14811), t22904, uint32_t(2)); }); })); spread(t22902, ({ const Value t22905 = l_14198; ({ const Value t22906[] = {Value(function(w1436, "", 1, {}, 2))}; invoke(t22905, NM(16), SITE(14812), t22906, uint32_t(1)); }); })); const Value t22902r = invoke(t22901, NM(270), SITE(14813), t22902->a, uint32_t(t22902->n)); keep(t22902); t22902r; }); })});
(void)(co_await Each{({ const Value t22907 = S37_14196; ({ Arr* t22908 = array(2); t22908->push(({ const Value t22909 = t_14197; ({ const Value t22910[] = {Value(1.0)}; invoke(t22909, NM(924), SITE(14814), t22910, uint32_t(1)); }); })); spread(t22908, ({ const Value t22911 = l_14198; ({ const Value t22912[] = {Value(function(w1437, "", 1, {}, 2))}; invoke(t22911, NM(16), SITE(14815), t22912, uint32_t(1)); }); })); const Value t22908r = invoke(t22907, NM(270), SITE(14816), t22908->a, uint32_t(t22908->n)); keep(t22908); t22908r; }); })});
co_return undefined;
}
Value w1431(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1431(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 36652
Value w1434(const Call& c) { (void)c;     Value a2_14202 = c[0]; 
return Value(({ const double t22920 = 1.0; set(a2_14202, NM(114), Value(t22920), SITE(14823)); t22920; }));
}
// shadow 38073
Value f1485(Value K_14418, Value x_14419, Value y_14420, double w_14421) { Globals& G = *now_; 
if ((less(get(get(K_14418, NM(171), SITE(15182)), NM(262), SITE(15183)), Value(0.05), 1) && !truthy(get(K_14418, NM(872), SITE(15184))))) {
(void)({ Value t23446 = get(K_14418, NM(128), SITE(15185)); Value t23447 = ({ const Value t23445[] = {Value(1.1), Value((w_14421 * 0.09))}; call(G.max8_1163, undefined, t23445, uint32_t(2)); }); Value t23448 = Value(function(w1486, "", 1, {K_14418}, 2)); f71(t23446, x_14419, y_14420, w_14421, t23447, t23448, (0.28 * num(get(get(K_14418, NM(171), SITE(15186)), NM(262), SITE(15187))))); });
}
return undefined;
}
// lineTo 44394
Value w1596(const Call& c) { (void)c;   const Value o_15374 = c.fn->held_()[0]; const double c2_15369 = num(c.fn->held_()[1]); const double d_15370 = num(c.fn->held_()[2]);  Value x_15378 = c[0]; Value y_15379 = c[1]; 
return ({ const Value t25567 = o_15374; ({ Arr* t25568 = array(1); spread(t25568, f1594(x_15378, y_15379, c2_15369, d_15370)); const Value t25568r = invoke(t25567, NM(165), SITE(16765), t25568->a, uint32_t(t25568->n)); keep(t25568); t25568r; }); });
}
// f3 47364
Value w1712(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_16269 = c.fn->held_()[0]; const double W8_16240 = num(c.fn->held_()[1]); const double e_16270 = num(c.fn->held_()[2]); const Value kind3_16233 = c.fn->held_()[3];  Value x_16271 = c[0]; Value y_16272 = c[1]; 
(void)({ const Value t27945[] = {x_16271, y_16272}; call(q2_16269, undefined, t27945, uint32_t(2)); });
(void)(G.A_1380 = Value(({ Value t27951 = G.A_1380; (num(t27951) * ({ double t27950 = ({ Value t27948 = ({ const Value t27946[] = {Value(Jmin(num(x_16271), (W8_16240 - num(x_16271)))), Value(0.0), Value((e_16270 * W8_16240))}; call(G.ease_225, undefined, t27946, uint32_t(3)); }); (num(t27948) * (1.0 - num(({ const Value t27947[] = {y_16272, Value(0.9), Value(0.995)}; call(G.ease_225, undefined, t27947, uint32_t(3)); })))); }); (t27950 * num((((equal(kind3_16233, TX(1592)) || equal(kind3_16233, TX(1593))) || equal(kind3_16233, TX(346))) ? Value(1.0) : ({ const Value t27949[] = {y_16272, Value(0.0), Value(0.05)}; call(G.ease_225, undefined, t27949, uint32_t(3)); })))); })); })));
return undefined;
}
// top2 48461
double f1744(Value X_16903, double G16_16886, double zz_16884, Value H6_16865, Value z_16868, Value eye4_16887, Value land_16881) { Globals& G = *now_; 
double u_16904 = (num(X_16903) / G16_16886); double i_16905 = std::floor(u_16904); double t_16906 = (u_16904 - i_16905); double k2_16907 = ((t_16906 * t_16906) * (3.0 - (2.0 * t_16906)));
return ({ Value t29044 = ({ Value t29041 = add(add(({ const Value t29039[] = {f1743(i_16905, z_16868, H6_16865, land_16881, G16_16886, zz_16884), f1743((i_16905 + 1.0), z_16868, H6_16865, land_16881, G16_16886, zz_16884), Value(k2_16907)}; call(G.mix3_223, undefined, t29039, uint32_t(3)); }), Value(34.0)), Value((zz_16884 * 0.008))); add(t29041, Value(((6.0 + (zz_16884 * 0.0012)) * num(({ const Value t29040[] = {get(H6_16865, NM(106), SITE(18991)), Value(3450.0), Value((num(X_16903) / 900.0)), z_16868}; call(G.noise_227, undefined, t29040, uint32_t(4)); }))))); }); Jmin(num(t29044), ({ double t29043 = ((num(eye4_16887) - 5.0) - (zz_16884 * 0.0035)); (t29043 + (400.0 * num(({ const Value t29042[] = {Value(zz_16884), Value(1100.0), Value(2600.0)}; call(G.ease_225, undefined, t29042, uint32_t(3)); })))); })); });
}
// function 51992
Value w1780(const Call& c) { Globals& G = *now_; (void)c;     Value p2_17086 = c[0]; 
(void)({ const Value t29475 = p2_17086; ({ const Value t29476[] = {Value(0.0), Value((-0.04)), Value(0.2), Value(0.08), TX(1661), G.INK4_1561, Value(0.01)}; invoke(t29475, NM(126), SITE(19230), t29476, uint32_t(7)); }); });
return undefined;
}
// glareLow 55868
Value f1992(double q2_19012, Box* inTunnel_18689, Box* L3_18630, Box* w_18578, Box* yh_18606, Box* here3_18601, Box* sunX_18615, Value box10_18574, Box* c2_18573, Box* bot_18607) { Globals& G = *now_; 
if (truthy(({ const Value t33850 = inTunnel_18689->v; truthy(t33850) ? t33850 : Value(less(get(L3_18630->v, NM(1326), SITE(21873)), Value(0.02), 0)); }))) {
return undefined;
}
double R3_19013 = (num(w_18578->v) * 0.74); double Y02_19014 = (num(yh_18606->v) - 6.0); double A4_19015 = ({ double t33854 = ({ double t33851 = ((0.3 * q2_19012) * num(get(L3_18630->v, NM(1326), SITE(21874)))); (t33851 * (1.0 - (0.5 * num(get(here3_18601->v, NM(186), SITE(21875)))))); }); (t33854 * (1.0 - num(({ const Value t33852[] = {Value(std::fabs(({ double t33853 = (num(sunX_18615->v) - num(get(box10_18574, NM(7), SITE(21876)))); (t33853 - (num(w_18578->v) / 2.0)); }))), Value((num(w_18578->v) * 0.5)), Value((num(w_18578->v) * 1.1))}; call(G.ease_225, undefined, t33852, uint32_t(3)); })))); });
if ((A4_19015 < 0.006)) {
return undefined;
}
Value g_19016 = ({ const Value t33855 = c2_18573->v; ({ const Value t33856[] = {sunX_18615->v, Value(Y02_19014), Value(0.0), sunX_18615->v, Value(Y02_19014), Value(R3_19013)}; invoke(t33855, NM(42), SITE(21877), t33856, uint32_t(6)); }); });
for (Walk t33857(listed({listed({Value(0.0), Value(1.0)}), listed({Value(0.12), Value(0.74)}), listed({Value(0.25), Value(0.48)}), listed({Value(0.4), Value(0.28)}), listed({Value(0.6), Value(0.12)}), listed({Value(0.8), Value(0.035)}), listed({Value(1.0), Value(0.0)})})); t33857.next();) { const Value t33858 = listOf(t33857.now()); Value u_19018 = element(t33858, 0.0); Value e_19019 = element(t33858, 1.0);
(void)({ const Value t33859 = g_19016; ({ const Value t33860[] = {u_19018, ({ const Value t33861[] = {get(L3_18630->v, NM(231), SITE(21878)), Value((A4_19015 * num(e_19019)))}; call(G.css2_1628, undefined, t33861, uint32_t(2)); })}; invoke(t33859, NM(43), SITE(21879), t33860, uint32_t(2)); }); });
}
(void)({ const Value t33862 = g_19016; set(c2_18573->v, NM(25), t33862, SITE(21880)); t33862; });
double y02_19017 = Jmax(num(get(box10_18574, NM(8), SITE(21881))), (Y02_19014 - R3_19013));
(void)({ const Value t33863 = c2_18573->v; ({ const Value t33864[] = {get(box10_18574, NM(7), SITE(21882)), Value(y02_19017), w_18578->v, Value((Jmin(num(bot_18607->v), (Y02_19014 + R3_19013)) - y02_19017))}; invoke(t33863, NM(44), SITE(21883), t33864, uint32_t(4)); }); });
return undefined;
}
// r 56274
Value f2029(double n3_19310, Value world_18575, Box* i_19294) { Globals& G = *now_; 
return ({ const Value t34625[] = {get(world_18575, NM(106), SITE(22286)), Value((940.0 + n3_19310)), i_19294->v}; call(G.hash_226, undefined, t34625, uint32_t(3)); });
}
// function 58512
Value w2190(const Call& c) { (void)c;   Box* PY_18610 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_20413 = c.fn->held_()[1]; Box* yh_18606 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* H0_18603 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18594 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18586 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value h5_20451 = c[0]; 
return Value(f2217(h5_20451, z_20413, yh_18606, H0_18603, f3_18594, dz_18586));
}
// part 55015
Value f2221(Value q2_20725, Box* RG_18587, Box* ra_18625, Box* rt_18627, Box* rb_18626) { 
return ({ double t38519 = (truthy(element(element(RG_18587->v, ra_18625->v), q2_20725)) ? (1.0 - num(rt_18627->v)) : 0.0); add(Value(t38519), (truthy(element(element(RG_18587->v, rb_18626->v), q2_20725)) ? rt_18627->v : Value(0.0))); });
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
// function 64520
Value w2518(const Call& c) { Globals& G = *now_; (void)c;   const Value K_22420 = c.fn->held_()[0];  Value q2_22423 = c[0]; 
return ({ const Value t41561[] = {K_22420, q2_22423}; call(G.typeOf_1986, undefined, t41561, uint32_t(2)); });
}
// function 69120
Value w2565(const Call& c) { (void)c;     Value a2_22752 = c[0]; Value b_22753 = c[1]; 
return Value(({ Value t42435 = lengthOf(b_22753, SITE(27053)); (num(t42435) - num(lengthOf(a2_22752, SITE(27054)))); }));
}
// function 69278
Value w2581(const Call& c) { Globals& G = *now_; (void)c;   const double H6_22835 = num(c.fn->held_()[0]); const double W8_22833 = num(c.fn->held_()[1]); Box* g_22830 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value l_22847 = c.fn->held_()[3];  Value K3_22855 = c[0]; Value P15_22856 = c[1]; 
return ({ const Value t42619 = P15_22856; ({ const Value t42620[] = {listed({listed({listed({Value(0.0), Value((H6_22835 * 0.7))}), listed({Value(W8_22833), Value((H6_22835 * 0.7))})})}), ({ const Value t42621 = K3_22855; ({ const Value t42622[] = {({ const Value t42623[] = {K3_22855, Value(double(i32(num(g_22830->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1976, undefined, t42623, uint32_t(3)); }), Value((0.8 * num(l_22847)))}; invoke(t42621, NM(233), SITE(27206), t42622, uint32_t(2)); }); }), Value(1.2)}; invoke(t42619, NM(246), SITE(27207), t42620, uint32_t(3)); }); });
}
// on13 69291
double f2583(double X_22880, Value K_22861) { 
return (equal(get(({ const Value t42695 = get(K_22861, NM(119), SITE(27265)); ({ const Value t42696[] = {Value(X_22880)}; invoke(t42695, NM(87), SITE(27266), t42696, uint32_t(1)); }); }), NM(89), SITE(27267)), TX(38)) ? 1.0 : 0.0);
}
// r 77643
Value f2872(Value n3_25286, Value world_25263, Box* i_25280) { Globals& G = *now_; 
return ({ const Value t47760[] = {get(world_25263, NM(106), SITE(30176)), add(Value(2550.0), n3_25286), i_25280->v}; call(G.hash_226, undefined, t47760, uint32_t(3)); });
}
Value w2872(const Call& c) { (void)c; const Value world_25263 = c.fn->held_()[0]; Box* i_25280 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2872(c[0], world_25263, i_25280)); }
// H6 83889
Value f2950(double u_25985, Value land_25967, Value n3_25955, Value f3_25968, double X_25980, double w_25981, double m3_25971, Value dx_25959) { 
return ({ Value t49174 = get(element(get(land_25967, NM(611), SITE(31029)), n3_25955), NM(182), SITE(31030)); element(t49174, ({ const Value t49172 = land_25967; ({ const Value t49173[] = {n3_25955, f3_25968, Value(Jround(((X_25980 + ((u_25985 * w_25981) / m3_25971)) / num(dx_25959))))}; invoke(t49172, NM(1380), SITE(31031), t49173, uint32_t(3)); }); })); });
}
// function 83993
Value w2959(const Call& c) { (void)c;   const Value c2_26048 = c.fn->held_()[0];   
return ({ const Value t49362 = c2_26048; invoke(t49362, NM(161), SITE(31136), nullptr, uint32_t(0)); });
}
// fly2 87111
Value w2995(const Call& c) { Globals& G = *now_; (void)c;     Value world_26447 = c[0]; Value who4_26448 = c[1]; Value X_26449 = c[2]; Value v_26450 = c[3]; Value t_26451 = c[4]; const Value t50355 = c[5]; needObject(t50355); Value t50356 = get(t50355, NM(3), SITE(31578)); if (t50356.undef()) t50356 = Value(90.0); Value most_26452 = t50356; Value t50357 = get(t50355, NM(218), SITE(31579)); if (t50357.undef()) t50357 = Value(function(w2996, "much2", 0, {}, 2)); Value much2_26453 = t50357; Value t50358 = get(t50355, NM(533), SITE(31580)); if (t50358.undef()) t50358 = Value(40.0); Value back5_26454 = t50358; Value r_26455 = get(t50355, NM(126), SITE(31581)); 
Value all6_26456 = ({ const Value t50359 = G.flights_2634; ({ const Value t50360[] = {world_26447}; invoke(t50359, NM(176), SITE(31582), t50360, uint32_t(1)); }); });
if (!truthy(all6_26456)) {
(void)({ const Value t50361 = G.flights_2634; ({ const Value t50362[] = {world_26447, (all6_26456 = construct(global(NM(396), SITE(31583)), nullptr, uint32_t(0)))}; invoke(t50361, NM(179), SITE(31584), t50362, uint32_t(2)); }); });
}
if (less(get(all6_26456, NM(177), SITE(31585)), Value(60.0), 1)) {
{
for (Walk t50363(all6_26456); t50363.next();) { const Value t50364 = listOf(t50363.now()); Value k_26460 = element(t50364, 0.0); Value q2_26461 = element(t50364, 1.0);
if ((std::fabs((num(t_26451) - num(get(q2_26461, NM(122), SITE(31586))))) > 4.0)) {
(void)({ const Value t50365 = all6_26456; ({ const Value t50366[] = {k_26460}; invoke(t50365, NM(496), SITE(31587), t50366, uint32_t(1)); }); });
}
}
}
}
Value f3_26457 = ({ const Value t50367 = all6_26456; ({ const Value t50368[] = {who4_26448}; invoke(t50367, NM(176), SITE(31588), t50368, uint32_t(1)); }); });
double dt_26458 = (truthy(f3_26457) ? (num(t_26451) - num(get(f3_26457, NM(122), SITE(31589)))) : 0.0); double run9_26459 = (truthy(f3_26457) ? (num(X_26449) - num(get(f3_26457, NM(83), SITE(31590)))) : 0.0);
if ((((!truthy(f3_26457) || (dt_26458 < 0.0)) || (dt_26458 > 0.5)) || (std::fabs(run9_26459) > (40.0 + std::fabs(num(v_26450)))))) {
{
(void)({ const Value t50369 = all6_26456; ({ const Value t50370[] = {who4_26448, (f3_26457 = ({ const Value t50371[] = {X_26449, t_26451}; call(G.fresh_2635, undefined, t50371, uint32_t(2)); }))}; invoke(t50369, NM(179), SITE(31591), t50370, uint32_t(2)); }); });
return get(f3_26457, NM(183), SITE(31592));
}
}
if ((dt_26458 > 0.0)) {
{
if ((std::fabs(num(v_26450)) > 3.0)) {
{
double s2_26462 = ({ const double t50372 = Jsign(run9_26459); truthy(t50372) ? t50372 : 1.0; }); double n0_26463 = std::floor(({ double t50373 = (num(get(f3_26457, NM(83), SITE(31593))) * s2_26462); (t50373 / G.STEP8_2637); })); double n1_26464 = std::floor(({ double t50374 = (num(X_26449) * s2_26462); (t50374 / G.STEP8_2637); })); double first3_26465 = Jmax((n0_26463 + 1.0), (n1_26464 - num(most_26452)));
{ double i_26466 = first3_26465;
for (; (i_26466 <= n1_26464); (i_26466 = (i_26466 + 1.0))) {
{
double at14_26467 = (({ double t50376 = i_26466; (t50376 * G.STEP8_2637); }) * s2_26462); double u_26468 = Jmin(1.0, Jmax(0.0, ({ double t50378 = (at14_26467 - num(get(f3_26457, NM(83), SITE(31594)))); (t50378 / ({ const double t50377 = run9_26459; truthy(t50377) ? t50377 : 1.0; })); }))); double id_26469 = ({ const Value t50379 = f3_26457; const double t50381 = num(get(t50379, NM(115), SITE(31595))); const double t50382 = (t50381 + 1.0); set(t50379, NM(115), Value(t50382), SITE(31596)); t50381; });
if (({ Value t50385 = ({ const Value t50383[] = {Value(id_26469), Value(1.0)}; call(r_26455, undefined, t50383, uint32_t(2)); }); less(t50385, ({ const Value t50384[] = {Value(at14_26467)}; call(much2_26453, undefined, t50384, uint32_t(1)); }), 1); })) {
continue;
}
double a2_26470 = (0.04 + (0.32 * Jpow(num(({ const Value t50386[] = {Value(id_26469), Value(2.0)}; call(r_26455, undefined, t50386, uint32_t(2)); })), 2.0))); double k_26471 = (std::fabs(num(v_26450)) * (0.45 + (0.55 * num(({ const Value t50387[] = {Value(id_26469), Value(3.0)}; call(r_26455, undefined, t50387, uint32_t(2)); })))));
(void)({ const Value t50388 = get(f3_26457, NM(183), SITE(31597)); ({ const Value t50389[] = {made(SHAPE(454), {Value(at14_26467), add(get(f3_26457, NM(122), SITE(31598)), Value((u_26468 * dt_26458))), Value(((s2_26462 * k_26471) * (1.0 - std::cos(a2_26470)))), Value((k_26471 * std::sin(a2_26470))), ({ const Value t50390[] = {Value(id_26469), Value(4.0)}; call(r_26455, undefined, t50390, uint32_t(2)); }), Value(id_26469)})}; invoke(t50388, NM(2), SITE(31599), t50389, uint32_t(1)); }); });
}
} }
}
}
(void)({ const Value t50391 = X_26449; set(f3_26457, NM(83), t50391, SITE(31600)); t50391; });
(void)({ const Value t50392 = t_26451; set(f3_26457, NM(122), t50392, SITE(31601)); t50392; });
(void)({ Value t50396 = f3_26457; ({ const Value t50395 = ({ const Value t50393 = get(f3_26457, NM(183), SITE(31602)); ({ const Value t50394[] = {Value(function(w2997, "", 1, {t_26451, X_26449, back5_26454}, 2))}; invoke(t50393, NM(52), SITE(31603), t50394, uint32_t(1)); }); }); set(t50396, NM(183), t50395, SITE(31604)); t50395; }); });
if (less(lengthOf(get(f3_26457, NM(183), SITE(31605)), SITE(31606)), most_26452, 1)) {
(void)({ const Value t50397 = get(f3_26457, NM(183), SITE(31607)); ({ const Value t50398[] = {Value(0.0), Value((num(lengthOf(get(f3_26457, NM(183), SITE(31608)), SITE(31609))) - num(most_26452)))}; invoke(t50397, NM(318), SITE(31610), t50398, uint32_t(2)); }); });
}
}
}
return get(f3_26457, NM(183), SITE(31611));
}
// P14 90470
Value f3210(Value q2_27887, Value K_27880, Value L3_27885) { 
return ({ const Value t53825 = K_27880; ({ const Value t53826[] = {({ const Value t53827 = L3_27885; ({ const Value t53828[] = {q2_27887}; invoke(t53827, NM(267), SITE(33809), t53828, uint32_t(1)); }); }), get(L3_27885, NM(78), SITE(33810)), Value(0.12)}; invoke(t53825, NM(234), SITE(33811), t53826, uint32_t(3)); }); });
}
Value w3210(const Call& c) { (void)c; const Value K_27880 = c.fn->held_()[0]; const Value L3_27885 = c.fn->held_()[1]; return Value(f3210(c[0], K_27880, L3_27885)); }
// mist3 94772
Value f3413(Value K_29424, Value n3_29425, Value z_29426, Value i0_29427, Value N8_29428, Value x02_29429, Value dx_29430, Value SP_29431, Value Y_29432) { Globals& G = *now_; 
const Value t57032 = K_29424; needObject(t57032); Value c2_29433 = get(t57032, NM(128), SITE(35787)); Value L3_29434 = get(t57032, NM(171), SITE(35788)); Value css12_29435 = get(t57032, NM(233), SITE(35789)); Value mixc16_29436 = get(t57032, NM(234), SITE(35790)); Value here3_29437 = get(t57032, NM(120), SITE(35791)); Value t_29438 = ({ const Value t57033[] = {K_29424}; call(G.hourOf_2954, undefined, t57033, uint32_t(1)); }); double dawn_29439 = ({ Value t57036 = ({ const Value t57034[] = {t_29438, Value(3.5), Value(5.8)}; call(G.ease_225, undefined, t57034, uint32_t(3)); }); (num(t57036) * (1.0 - num(({ const Value t57035[] = {t_29438, Value(7.6), Value(10.0)}; call(G.ease_225, undefined, t57035, uint32_t(3)); })))); }); Value sd_29440 = get(get(K_29424, NM(119), SITE(35792)), NM(106), SITE(35793)); double G16_29441 = (num(z_29426) * 0.6); Value T4_29442 = ({ const Value t57037 = K_29424; ({ const Value t57038[] = {add(TX(2205), n3_29425), Value(1.2)}; invoke(t57037, NM(363), SITE(35794), t57038, uint32_t(2)); }); });
(void)({ const Value t57039 = c2_29433; invoke(t57039, NM(31), SITE(35795), nullptr, uint32_t(0)); });
(void)({ const Value t57043 = ({ const Value t57040[] = {({ const Value t57041[] = {get(L3_29434, NM(274), SITE(35796)), ({ const Value t57042[] = {get(L3_29434, NM(48), SITE(35797)), G.WHITE23_2945, Value((0.8 * num(get(L3_29434, NM(263), SITE(35798)))))}; call(mixc16_29436, undefined, t57042, uint32_t(3)); }), Value((0.26 + (0.2 * num(get(L3_29434, NM(263), SITE(35799))))))}; call(mixc16_29436, undefined, t57041, uint32_t(3)); })}; call(css12_29435, undefined, t57040, uint32_t(1)); }); set(c2_29433, NM(25), t57043, SITE(35800)); t57043; });
{ Box* i_29443 = box(Value((std::floor((((num(i0_29427) * num(dx_29430)) - num(T4_29442)) / G16_29441)) - 1.0)));
for (bool t57044 = false;; t57044 = true) { if (t57044) { i_29443 = box(i_29443->v); (i_29443->v = Value((num(i_29443->v) + 1.0)));
 } if (!({ Value t57045 = i_29443->v; less(t57045, Value((std::ceil((((num(add(i0_29427, N8_29428)) * num(dx_29430)) - num(T4_29442)) / G16_29441)) + 1.0)), 2); })) break;
{
Value X_29445 = add(Value((num(({ Value t57046 = i_29443->v; add(t57046, f3414(1.0, sd_29440, n3_29425, i_29443)); })) * G16_29441)), T4_29442); double a2_29446 = ({ double t57053 = ({ double t57052 = ({ Value t57050 = ({ const Value t57047 = get(K_29424, NM(119), SITE(35801)); ({ const Value t57048[] = {X_29445, Value(function(w3415, "", 1, {}, 2))}; invoke(t57047, NM(302), SITE(35802), t57048, uint32_t(2)); }); }); (num(t57050) * ({ double t57049 = ((0.06 + (0.6 * dawn_29439)) + (0.42 * num(get(here3_29437, NM(488), SITE(35803))))); (t57049 + (0.2 * num(get(here3_29437, NM(186), SITE(35804))))); })); }); (t57052 * ({ double t57051 = (0.4 + (0.6 * num(get(L3_29434, NM(263), SITE(35805))))); (t57051 + (0.2 * num(get(L3_29434, NM(325), SITE(35806))))); })); }); (t57053 - (num(f3414(0.0, sd_29440, n3_29425, i_29443)) * 0.5)); });
if ((a2_29446 < 0.04)) {
continue;
}
Value x_29447 = ({ const Value t57054 = K_29424; ({ const Value t57055[] = {X_29445, z_29426}; invoke(t57054, NM(296), SITE(35807), t57055, uint32_t(2)); }); }); Value j_29448 = ({ const Value t57056[] = {Value(Jround(((num(x_29447) - num(x02_29429)) / num(SP_29431)))), Value(0.0), Value((num(N8_29428) - 1.0))}; call(G.clamp4_222, undefined, t57056, uint32_t(3)); }); double foot8_29449 = ({ Value t57061 = get(K_29424, NM(294), SITE(35808)); Jmin(num(t57061), num(({ const Value t57057 = K_29424; ({ const Value t57058[] = {Value((num(({ const Value t57059 = get(K_29424, NM(119), SITE(35809)); ({ const Value t57060[] = {X_29445}; invoke(t57059, NM(40), SITE(35810), t57060, uint32_t(1)); }); })) - 1.0)), z_29426}; invoke(t57057, NM(297), SITE(35811), t57058, uint32_t(2)); }); }))); }); Value y_29450 = ({ const Value t57062[] = {Value(foot8_29449), element(Y_29432, j_29448), Value((0.15 + (0.4 * num(f3414(2.0, sd_29440, n3_29425, i_29443)))))}; call(G.mix3_223, undefined, t57062, uint32_t(3)); }); double w_29451 = (50.0 + (100.0 * num(f3414(3.0, sd_29440, n3_29425, i_29443)))); double h4_29452 = (4.0 + (6.0 * num(f3414(4.0, sd_29440, n3_29425, i_29443))));
if ((less(x_29447, Value((num(get(get(K_29424, NM(82), SITE(35812)), NM(7), SITE(35813))) - w_29451)), 0) || less(x_29447, add(get(K_29424, NM(300), SITE(35814)), Value(w_29451)), 1))) {
continue;
}
for (Walk t57063(listed({Value(1.0), Value(0.7), Value(0.44)})); t57063.next();) { Value q2_29455 = t57063.now();
{
(void)({ const double t57064 = (Jmin(0.5, a2_29446) * 0.4); set(c2_29433, NM(45), Value(t57064), SITE(35815)); t57064; });
(void)({ const Value t57065 = c2_29433; invoke(t57065, NM(159), SITE(35816), nullptr, uint32_t(0)); });
(void)({ const Value t57066 = c2_29433; ({ const Value t57067[] = {Value((num(x_29447) - (w_29451 * num(q2_29455)))), y_29450}; invoke(t57066, NM(166), SITE(35817), t57067, uint32_t(2)); }); });
(void)({ const Value t57068 = c2_29433; ({ const Value t57069[] = {Value((num(x_29447) - ((w_29451 * 0.5) * num(q2_29455)))), Value((num(y_29450) - ((h4_29452 * num(q2_29455)) * 1.3))), add(x_29447, Value(((w_29451 * 0.1) * num(q2_29455)))), Value((num(y_29450) - (h4_29452 * num(q2_29455)))), add(x_29447, Value((w_29451 * num(q2_29455)))), add(y_29450, Value((h4_29452 * 0.15)))}; invoke(t57068, NM(213), SITE(35818), t57069, uint32_t(6)); }); });
(void)({ const Value t57070 = c2_29433; ({ const Value t57071[] = {add(x_29447, Value(((w_29451 * 0.4) * num(q2_29455)))), add(y_29450, Value(((h4_29452 * 0.7) * num(q2_29455)))), Value((num(x_29447) - ((w_29451 * 0.5) * num(q2_29455)))), add(y_29450, Value(((h4_29452 * 0.6) * num(q2_29455)))), Value((num(x_29447) - (w_29451 * num(q2_29455)))), y_29450}; invoke(t57070, NM(213), SITE(35819), t57071, uint32_t(6)); }); });
(void)({ const Value t57072 = c2_29433; invoke(t57072, NM(161), SITE(35820), nullptr, uint32_t(0)); });
}
}
}
} }
(void)({ const Value t57073 = c2_29433; invoke(t57073, NM(38), SITE(35821), nullptr, uint32_t(0)); });
return undefined;
}
// function 95546
Value w3485(const Call& c) { (void)c;     Value v_29959 = c[0]; 
return Value((num(v_29959) * 0.94));
}
// top2 95603
Value f3497(Value X_30034, Value z_30035, Value h4_30036, Value PY_30004, Value world_30002) { 
return ({ const Value t58594[] = {add(({ const Value t58595 = world_30002; ({ const Value t58596[] = {X_30034}; invoke(t58595, NM(40), SITE(36544), t58596, uint32_t(1)); }); }), Value(Jmax(0.0, num(h4_30036)))), z_30035}; call(PY_30004, undefined, t58594, uint32_t(2)); });
}
// function 95980
Value w3538(const Call& c) { Globals& G = *now_; (void)c;   const Value K_30310 = c.fn->held_()[0];  Value X_30319 = c[0]; 
return ({ const Value t59217[] = {K_30310, X_30319}; call(G.deckAt_3055, undefined, t59217, uint32_t(2)); });
}
// gamehall 96701
Value f3593(Value K_30721, Value i_30722, Value T4_30723) { Globals& G = *now_; 
Value P14_30724 = ({ const Value t60399[] = {K_30721, T4_30723}; call(G.at6_3072, undefined, t60399, uint32_t(2)); }); const Value t60400 = K_30721; needObject(t60400); Value L3_30725 = get(t60400, NM(171), SITE(37405)); Value f3_30726 = ({ const Value t60401[] = {K_30721}; call(G.near6_2238, undefined, t60401, uint32_t(1)); }); Value s2_30727 = get(i_30722, NM(106), SITE(37406)); Value q2_30728 = ({ Value t60403 = G.BAND_2952; element(t60403, ({ const Value t60402[] = {s2_30727, Value(7.0)}; call(G.mod2_3019, undefined, t60402, uint32_t(2)); })); }); Value q22_30729 = ({ Value t60405 = G.BAND_2952; element(t60405, ({ const Value t60404[] = {add(s2_30727, Value(3.0)), Value(7.0)}; call(G.mod2_3019, undefined, t60404, uint32_t(2)); })); });
(void)({ const Value t60406 = P14_30724; ({ const Value t60407[] = {Value((-19.0)), Value(0.0), Value(38.0), Value(11.0), ({ const Value t60408[] = {listed({Value(214.0), Value(212.0), Value(206.0)})}; call(f3_30726, undefined, t60408, uint32_t(1)); })}; invoke(t60406, NM(82), SITE(37407), t60407, uint32_t(5)); }); });
(void)({ const Value t60409 = P14_30724; ({ const Value t60410[] = {Value((-19.0)), Value(7.4), Value(38.0), Value(3.6), ({ const Value t60411[] = {K_30721, q2_30728, Value(0.9)}; call(G.lit5_2967, undefined, t60411, uint32_t(3)); })}; invoke(t60409, NM(82), SITE(37408), t60410, uint32_t(5)); }); });
(void)({ const Value t60412 = P14_30724; ({ const Value t60413[] = {TX(2341), Value((-7.0)), Value(8.1), Value(2.2), ({ const Value t60414 = K_30721; ({ const Value t60415[] = {G.WHITE23_2945, Value(0.97)}; invoke(t60414, NM(233), SITE(37409), t60415, uint32_t(2)); }); })}; invoke(t60412, NM(37), SITE(37410), t60413, uint32_t(5)); }); });
(void)({ const Value t60416 = P14_30724; ({ const Value t60417[] = {({ Value t60419 = listed({TX(2298), TX(2342), TX(2343)}); element(t60419, ({ const Value t60418[] = {s2_30727, Value(3.0)}; call(G.mod2_3019, undefined, t60418, uint32_t(2)); })); }), Value(9.4), Value(8.1), Value(2.2), ({ const Value t60420 = K_30721; ({ const Value t60421[] = {listed({Value(255.0), Value(236.0), Value(150.0)}), Value(0.97)}; invoke(t60420, NM(233), SITE(37411), t60421, uint32_t(2)); }); })}; invoke(t60416, NM(37), SITE(37412), t60417, uint32_t(5)); }); });
(void)({ const Value t60422 = P14_30724; ({ const Value t60423[] = {Value((-15.0)), Value(0.0), Value(30.0), Value(4.0), ({ const Value t60424 = K_30721; ({ const Value t60425[] = {({ const Value t60426 = K_30721; ({ const Value t60427[] = {({ const Value t60428 = L3_30725; ({ const Value t60429[] = {listed({Value(90.0), Value(96.0), Value(110.0)})}; invoke(t60428, NM(267), SITE(37413), t60429, uint32_t(1)); }); }), listed({Value(255.0), Value(236.0), Value(210.0)}), Value((0.3 + (0.65 * num(({ const Value t60430[] = {K_30721}; call(G.eve3_2965, undefined, t60430, uint32_t(1)); })))))}; invoke(t60426, NM(234), SITE(37414), t60427, uint32_t(3)); }); })}; invoke(t60424, NM(233), SITE(37415), t60425, uint32_t(1)); }); })}; invoke(t60422, NM(82), SITE(37416), t60423, uint32_t(5)); }); });
(void)({ const Value t60431 = P14_30724; ({ const Value t60432[] = {Value((-8.0)), Value(4.0), Value(16.0), Value(3.0), ({ const Value t60433[] = {K_30721, q22_30729, Value(0.7)}; call(G.lit5_2967, undefined, t60433, uint32_t(3)); })}; invoke(t60431, NM(82), SITE(37417), t60432, uint32_t(5)); }); });
Value l_30730 = Value(array());
{ double e_30732 = 0.0;
for (; (e_30732 <= 26.0); (e_30732 = (e_30732 + 1.0))) {
(void)({ const Value t60435 = l_30730; ({ const Value t60436[] = {listed({Value(((-19.0) + ((e_30732 * 38.0) / 26.0))), Value(11.2)})}; invoke(t60435, NM(2), SITE(37418), t60436, uint32_t(1)); }); });
} }
(void)({ const Value t60437[] = {K_30721, P14_30724, l_30730, listed({Value(255.0), Value(214.0), Value(120.0)}), Value((0.2 + (0.8 * num(({ const Value t60438[] = {K_30721}; call(G.eve3_2965, undefined, t60438, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2292, undefined, t60437, uint32_t(6)); });
Value l2_30731 = Value(array());
{ double e_30733 = 0.0;
for (; (e_30733 <= 14.0); (e_30733 = (e_30733 + 1.0))) {
(void)({ const Value t60440 = l2_30731; ({ const Value t60441[] = {listed({Value(((-8.0) + ((e_30733 * 16.0) / 14.0))), Value(7.0)})}; invoke(t60440, NM(2), SITE(37419), t60441, uint32_t(1)); }); });
} }
(void)({ const Value t60442[] = {K_30721, P14_30724, l2_30731, listed({Value(255.0), Value(110.0), Value(170.0)}), Value((0.2 + (0.8 * num(({ const Value t60443[] = {K_30721}; call(G.eve3_2965, undefined, t60443, uint32_t(1)); }))))), Value(1.4)}; call(G.lampRow_2292, undefined, t60442, uint32_t(6)); });
(void)({ const Value t60444[] = {K_30721, P14_30724, Value(23.0), Value(9.0), Value(4.6), Value(6.0), null, q2_30728}; call(G.pole_3078, undefined, t60444, uint32_t(8)); });
(void)({ const Value t60445[] = {K_30721, P14_30724, Value(20.9), Value(12.0), Value(4.2), Value(2.6), TX(1440), listed({Value(250.0), Value(250.0), Value(246.0)}), made(SHAPE(562), {listed({Value(40.0), Value(90.0), Value(180.0)})})}; call(G.plate3_2971, undefined, t60445, uint32_t(9)); });
(void)({ const Value t60446[] = {K_30721, P14_30724, Value(20.9), Value(9.3), Value(4.2), Value(2.2), TX(2344), q22_30729}; call(G.plate3_2971, undefined, t60446, uint32_t(8)); });
{ double e_30734 = 0.0;
for (; (e_30734 < 5.0); (e_30734 = (e_30734 + 1.0))) {
if (less(({ const Value t60448 = T4_30723; ({ const Value t60449[] = {Value((10.0 + e_30734))}; invoke(t60448, NM(126), SITE(37420), t60449, uint32_t(1)); }); }), Value(0.8), 0)) {
(void)({ const Value t60450[] = {K_30721, Value(({ double t60451 = (num(get(i_30722, NM(77), SITE(37421))) - 15.0); (t60451 + (e_30734 * 6.4)); })), Value((num(get(i_30722, NM(108), SITE(37422))) - 4.0)), ({ Value t60453 = listed({TX(2252), TX(2253), TX(1959), TX(2256), TX(2255)}); element(t60453, ({ const Value t60452[] = {add(s2_30727, Value((e_30734 * 3.0))), Value(5.0)}; call(G.mod2_3019, undefined, t60452, uint32_t(2)); })); }), Value((truthy(double(i32(e_30734) & i32(1.0))) ? 1.0 : (-1.0))), add(s2_30727, Value(e_30734))}; call(G.park3_3075, undefined, t60450, uint32_t(6)); });
}
} }
return undefined;
}
Value w3593(const Call& c) { (void)c;  return Value(f3593(c[0], c[1], c[2])); }
// trails 98078
Value f3631(Value K_31056) { Globals& G = *now_; 
const Value t61450 = K_31056; needObject(t61450); Value c2_31057 = get(t61450, NM(128), SITE(37942)); Value L3_31058 = get(t61450, NM(171), SITE(37943)); Value css12_31059 = get(t61450, NM(233), SITE(37944)); Value PX_31060 = get(t61450, NM(296), SITE(37945)); Value PY_31061 = get(t61450, NM(297), SITE(37946)); Value world_31062 = get(t61450, NM(119), SITE(37947)); Value f3_31063 = get(t61450, NM(181), SITE(37948)); Value dz_31064 = get(t61450, NM(285), SITE(37949)); double n3_31065 = ({ Value t61453 = ({ const Value t61451[] = {K_31056}; call(G.eve3_2965, undefined, t61451, uint32_t(1)); }); (num(t61453) * num(({ const Value t61452[] = {get(K_31056, NM(370), SITE(37950)), Value(0.55), Value(1.7)}; call(G.ease_225, undefined, t61452, uint32_t(3)); }))); });
if (truthy(({ const bool t61454 = (n3_31065 < 0.02); t61454 ? Value(t61454) : get(get(K_31056, NM(120), SITE(37951)), NM(453), SITE(37952)); }))) {
return undefined;
}
Value t_31066 = ({ const Value t61455 = world_31062; ({ const Value t61456[] = {get(K_31056, NM(77), SITE(37953)), Value(function(w3632, "", 1, {}, 2))}; invoke(t61455, NM(302), SITE(37954), t61456, uint32_t(2)); }); });
if (less(t_31066, Value(0.1), 0)) {
return undefined;
}
double len2_31068 = (5.0 + (16.0 * num(({ const Value t61457[] = {Value((num(get(K_31056, NM(370), SITE(37955))) / 2.0))}; call(G.clamp4_222, undefined, t61457, uint32_t(1)); }))));
(void)({ const Value t61458 = c2_31057; invoke(t61458, NM(31), SITE(37956), nullptr, uint32_t(0)); });
(void)({ const Value t61459 = TX(296); set(c2_31057, NM(220), t61459, SITE(37957)); t61459; });
(void)({ const Value t61463 = ({ const Value t61461 = ({ const Value t61460 = get(K_31056, NM(1646), SITE(37958)); truthy(t61460) ? t61460 : Value(array()); }); ({ const Value t61462[] = {Value(0.0), Value(24.0)}; invoke(t61461, NM(211), SITE(37959), t61462, uint32_t(2)); }); }); ({ const Value t61464[] = {Value(function(w3635, "", 2, {Value(n3_31065), t_31066, PX_31060, Value(len2_31068), K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062}, 2))}; invoke(t61463, NM(21), SITE(37960), t61464, uint32_t(1)); }); });
{ double i_31087 = std::floor(((num(get(K_31056, NM(117), SITE(37961))) - 40.0) / 27.0));
for (; ({ double t61466 = i_31087; (t61466 <= (num(add(get(K_31056, NM(118), SITE(37962)), Value(40.0))) / 27.0)); }); (i_31087 = (i_31087 + 1.0))) {
{
Value u_31088 = ({ const Value t61467[] = {get(world_31062, NM(106), SITE(37963)), Value(4821.0), Value(i_31087)}; call(G.hash_226, undefined, t61467, uint32_t(3)); });
if (less(u_31088, Value(0.62), 1)) {
continue;
}
double X_31089 = (num(({ double t61469 = i_31087; add(Value(t61469), ({ const Value t61468[] = {get(world_31062, NM(106), SITE(37964)), Value(4822.0), Value(i_31087)}; call(G.hash_226, undefined, t61468, uint32_t(3)); })); })) * 27.0);
(void)({ Value t61470 = (less(u_31088, Value(0.4), 0) ? listed({Value(255.0), Value(236.0), Value(200.0)}) : listed({Value(255.0), Value(206.0), Value(150.0)})); f3634(Value(X_31089), 34.4, 0.68, 0.1, t61470, ((0.5 * n3_31065) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
if (less(u_31088, Value(0.3), 0)) {
(void)({ Value t61471 = G.RED15_2949; f3634(Value((X_31089 + 9.0)), 33.9, 0.8, 0.09, t61471, ((0.5 * n3_31065) * num(t_31066)), PX_31060, len2_31068, K_31056, PY_31061, c2_31057, css12_31059, f3_31063, dz_31064, world_31062); });
}
}
} }
(void)({ const Value t61472 = c2_31057; invoke(t61472, NM(38), SITE(37965), nullptr, uint32_t(0)); });
return undefined;
}
// Q2 101851
Value f3720(Value a2_31785, Value b_31786, Value c2_31787, Value d_31788, Value col_31789, Value L3_31740) { 
return ({ const Value t62685 = L3_31740; ({ const Value t62686[] = {a2_31785, b_31786, c2_31787, d_31788, col_31789, Value(3.0)}; invoke(t62685, NM(1626), SITE(38567), t62686, uint32_t(6)); }); });
}
// w 107582
Value f3975(Value x_33683, double ha_33673, double hb_33674, Value a2_33671, Value b_33672) { Globals& G = *now_; 
return ({ const Value t66022[] = {Value(ha_33673), Value(hb_33674), ({ const Value t66023[] = {Value(({ double t66024 = (num(x_33683) - num(a2_33671)); (t66024 / (num(b_33672) - num(a2_33671))); }))}; call(G.clamp4_222, undefined, t66023, uint32_t(1)); })}; call(G.mix3_223, undefined, t66022, uint32_t(3)); });
}
// function 107692
Value w4003(const Call& c) { (void)c;     Value q2_33835 = c[0]; 
return get(q2_33835, NM(182), SITE(40775));
}
// above2 107704
Value f4014(Value q2_33855, Value h4_33856, double up6_33857) { Globals& G = *now_; 
Value out10_33858 = Value(array());
{ double i_33859 = 0.0; double j_33860 = (num(lengthOf(q2_33855, SITE(40779))) - 1.0);
for (; ({ double t66132 = i_33859; less(Value(t66132), lengthOf(q2_33855, SITE(40780)), 0); }); (void)(j_33860 = ({ const double t66130 = i_33859; i_33859 = (t66130 + 1.0); t66130; }))) {
{
double e2_33861 = ((num(element(element(q2_33855, j_33860), 1.0)) - num(h4_33856)) * up6_33857); double g_33862 = ((num(element(element(q2_33855, i_33859), 1.0)) - num(h4_33856)) * up6_33857);
if (!((e2_33861 >= 0.0) == (g_33862 >= 0.0))) {
{
double t_33863 = (e2_33861 / (e2_33861 - g_33862));
(void)({ const Value t66133 = out10_33858; ({ const Value t66134[] = {listed({element(element(q2_33855, i_33859), 0.0), h4_33856, ({ const Value t66135[] = {element(element(q2_33855, j_33860), 2.0), element(element(q2_33855, i_33859), 2.0), Value(t_33863)}; call(G.mix3_223, undefined, t66135, uint32_t(3)); })})}; invoke(t66133, NM(2), SITE(40781), t66134, uint32_t(1)); }); });
}
}
if ((g_33862 >= 0.0)) {
(void)({ const Value t66136 = out10_33858; ({ const Value t66137[] = {element(q2_33855, i_33859)}; invoke(t66136, NM(2), SITE(40782), t66137, uint32_t(1)); }); });
}
}
} }
return (less(lengthOf(out10_33858, SITE(40783)), Value(2.0), 1) ? out10_33858 : null);
}
// function 109064
Value w4142(const Call& c) { (void)c;     Value f3_34668 = c[0]; Value i_34669 = c[1]; 
return ({ const Value t67465 = i_34669; set(f3_34668, NM(110), t67465, SITE(41826)); t67465; });
}
// pole2 109603
Value f4184(double o_34863, double h4_34864, double lean5_34865, Value L3_34763, Value F6_34779, Value bam_34856, Value out10_34764, Value cache2_34769, Value sc_34762, Value S03_34766) { 
for (Walk t68074(listed({Value(0.0), Value(0.13)})); t68074.next();) { Value e_34866 = t68074.now();
(void)({ const Value t68075 = L3_34763; ({ const Value t68076[] = {f4188(F6_34779, Value((num(add(Value(o_34863), e_34866)) - 0.05)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, add(add(Value(o_34863), e_34866), Value(0.05)), Value(0.0), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, add(add(add(Value(o_34863), e_34866), Value(0.05)), Value(lean5_34865)), Value(h4_34864), out10_34764, cache2_34769, sc_34762, S03_34766), f4188(F6_34779, Value(((num(add(Value(o_34863), e_34866)) - 0.05) + lean5_34865)), Value(h4_34864), out10_34764, cache2_34769, sc_34762, S03_34766), f4189(bam_34856, (truthy(e_34866) ? 0.84 : 1.0)), Value(3.0)}; invoke(t68075, NM(1626), SITE(42101), t68076, uint32_t(6)); }); });
}
return undefined;
}
// relit 109928
Value f4233(Value sc_35231) { Globals& G = *now_; 
Value st4_35232 = get(sc_35231, NM(121), SITE(42487)); Value c2_35233 = ({ const Value t68583 = st4_35232; Value t68582 = get(t68583, NM(1774), SITE(42488)); if (!truthy(t68582)) { t68582 = ({ const Value t68584 = global(NM(5), SITE(42490)); ({ const Value t68585[] = {TX(18)}; invoke(t68584, NM(39), SITE(42491), t68585, uint32_t(1)); }); }); set(t68583, NM(1774), t68582, SITE(42489)); } t68582; }); double x02_35234 = (G.W5_3534 * 0.575); double u_35235 = (G.H4_3535 / 46.0);
if (!truthy(get(st4_35232, NM(1775), SITE(42492)))) {
return undefined;
}
(void)({ const double t68586 = G.W5_3534; set(c2_35233, NM(27), Value(t68586), SITE(42493)); t68586; });
(void)({ const double t68587 = G.H4_3535; set(c2_35233, NM(40), Value(t68587), SITE(42494)); t68587; });
Value g_35238 = ({ const Value t68588 = c2_35233; ({ const Value t68589[] = {TX(19), made(SHAPE(291), {Value(true)})}; invoke(t68588, NM(41), SITE(42495), t68589, uint32_t(2)); }); });
Box* wood4_35239 = box(TX(2)); Box* steel_35240 = box(TX(2));
(void)({ const Value t68590 = st4_35232; ({ const Value t68591[] = {({ const Value t68593 = ({ const Value t68592 = get(st4_35232, NM(53), SITE(42496)); !t68592.none() ? t68592 : get(sc_35231, NM(98), SITE(42497)); }); !t68593.none() ? t68593 : Value(0.0); }), Value(function(w4236, "", 1, {Value(reinterpret_cast<uint64_t>(wood4_35239), 0), Value(reinterpret_cast<uint64_t>(steel_35240), 0)}, 2))}; invoke(t68590, NM(1776), SITE(42498), t68591, uint32_t(2)); }); });
(void)({ const Value t68594 = wood4_35239->v; set(g_35238, NM(25), t68594, SITE(42499)); t68594; });
(void)({ const Value t68595 = g_35238; ({ const Value t68596[] = {Value(0.0), Value(((G.H4_3535 / 2.0) - 24.0)), Value((G.W5_3534 * 0.12)), Value(48.0)}; invoke(t68595, NM(44), SITE(42500), t68596, uint32_t(4)); }); });
(void)({ const Value t68597 = steel_35240->v; set(g_35238, NM(158), t68597, SITE(42501)); t68597; });
(void)({ const double t68598 = 2.0; set(g_35238, NM(162), Value(t68598), SITE(42502)); t68598; });
(void)({ const Value t68599 = g_35238; invoke(t68599, NM(159), SITE(42503), nullptr, uint32_t(0)); });
Value line8_35241 = Value(function(w4238, "line8", 0, {g_35238, Value(x02_35234), Value(u_35235)}, 2));
(void)({ const Value t68600[] = {listed({Value((-3.4)), Value(0.0)}), listed({Value((-0.7)), Value(30.0)}), listed({Value(0.0), Value(44.0)}), listed({Value(0.7), Value(30.0)}), listed({Value(3.4), Value(0.0)})}; call(line8_35241, undefined, t68600, uint32_t(5)); });
for (Walk t68601(listed({listed({Value(27.0), Value(6.0)}), listed({Value(33.0), Value(8.0)}), listed({Value(39.0), Value(5.0)})})); t68601.next();) { const Value t68602 = listOf(t68601.now()); Value y_35252 = element(t68602, 0.0); Value q2_35253 = element(t68602, 1.0);
{
(void)({ const Value t68603[] = {listed({Value((-num(q2_35253))), y_35252}), listed({q2_35253, y_35252})}; call(line8_35241, undefined, t68603, uint32_t(2)); });
(void)({ const Value t68604[] = {listed({Value((-num(q2_35253))), y_35252}), listed({Value(0.0), add(y_35252, Value(2.2))}), listed({q2_35253, y_35252})}; call(line8_35241, undefined, t68604, uint32_t(3)); });
}
}
{ double e_35254 = 0.0;
for (; (e_35254 < 4.0); (e_35254 = (e_35254 + 1.0))) {
{
double a2_35255 = (e_35254 * 7.4); double b_35256 = (a2_35255 + 7.4);
(void)({ const Value t68606[] = {listed({Value((-f4240(a2_35255))), Value(a2_35255)}), listed({Value(f4240(b_35256)), Value(b_35256)})}; call(line8_35241, undefined, t68606, uint32_t(2)); });
(void)({ const Value t68607[] = {listed({Value(f4240(a2_35255)), Value(a2_35255)}), listed({Value((-f4240(b_35256))), Value(b_35256)})}; call(line8_35241, undefined, t68607, uint32_t(2)); });
}
} }
(void)({ const Value t68608 = g_35238; invoke(t68608, NM(163), SITE(42504), nullptr, uint32_t(0)); });
(void)({ const Value t68609 = get(sc_35231, NM(312), SITE(42505)); ({ const Value t68610[] = {get(st4_35232, NM(1775), SITE(42506)), c2_35233}; invoke(t68609, NM(161), SITE(42507), t68610, uint32_t(2)); }); });
return undefined;
}
// spot6 110268
Value f4298(double X_35618, Value z_35619, Value side7_35620, Value sc_35568, Value out10_35572) { 
Value p_35621 = ({ const Value t69131 = sc_35568; ({ const Value t69132[] = {Value(X_35618), out10_35572}; invoke(t69131, NM(173), SITE(42835), t69132, uint32_t(2)); }); }); double o_35622 = (less(side7_35620, Value(0.0), 0) ? (num(z_35619) - 30.0) : (num(add(get(p_35621, NM(1666), SITE(42836)), z_35619)) - 47.5));
return made(SHAPE(631), {p_35621, Value(o_35622), ({ const Value t69133 = sc_35568; ({ const Value t69134[] = {p_35621, side7_35620, Value(o_35622), Value(X_35618)}; invoke(t69133, NM(1166), SITE(42837), t69134, uint32_t(4)); }); }), Value(function(w4299, "e", 1, {p_35621, side7_35620, Value(o_35622), out10_35572}, 2))});
}
// find2 112729
Value f4315(Value y_35740, double dir_35741, Value from3_35719, Value len2_35718, Value corner4_35723, Value turn5_35727, Value W8_35715, double reach7_35726, Value X_35716) { Globals& G = *now_; 
Value z0_35742 = ((dir_35741 > 0.0) ? from3_35719 : len2_35718);
double q2_35743 = 0.0;
if (((!truthy(corner4_35723) || (dir_35741 < 0.0)) || !truthy(({ const Value t69194[] = {corner4_35723, y_35740}; call(G.round8_3617, undefined, t69194, uint32_t(2)); })))) {
{
Value l_35744 = element(turn5_35727, ((dir_35741 > 0.0) ? 0.0 : 1.0)); Value w_35745 = ({ const Value t69195[] = {y_35740}; call(W8_35715, undefined, t69195, uint32_t(1)); });
{ double i_35746 = (num(lengthOf(l_35744, SITE(42871))) - 1.0);
for (; (i_35746 >= 0.0); (i_35746 = (i_35746 - 1.0))) {
if (((num(w_35745) * num(element(l_35744, i_35746))) > 0.43)) {
return add(z0_35742, Value(((dir_35741 * (i_35746 + 1.0)) / 2.0)));
}
} }
return z0_35742;
}
}
{ double d_35747 = 0.0;
for (; (d_35747 < reach7_35726); (void)(d_35747 = (d_35747 + 0.5))) {
if ((std::fabs(({ Value t69200 = ({ const Value t69198[] = {y_35740, add(z0_35742, Value((dir_35741 * (d_35747 + 0.5))))}; call(X_35716, undefined, t69198, uint32_t(2)); }); (num(t69200) - num(({ const Value t69199[] = {y_35740, add(z0_35742, Value((dir_35741 * d_35747)))}; call(X_35716, undefined, t69199, uint32_t(2)); }))); })) > 0.43)) {
(void)(q2_35743 = (d_35747 + 0.5));
}
} }
return add(z0_35742, Value((dir_35741 * q2_35743)));
}
// draw 112965
Value w4362(const Call& c) { Globals& G = *now_; (void)c;   const Value o_36002 = c.fn->held_()[0]; const Value A3_36010 = c.fn->held_()[1];  Value c2_36013 = c[0]; Value k_36014 = c[1]; Value alone_36015 = c[2]; 
(void)({ const Value t69539 = c2_36013; invoke(t69539, NM(31), SITE(43081), nullptr, uint32_t(0)); });
(void)({ Value t69544 = get(o_36002, NM(1393), SITE(43082)); double t69545 = (((-num(get(A3_36010, NM(534), SITE(43083)))) * 100.0) * num(k_36014)); double t69546 = (100.0 * num(k_36014)); f1633(c2_36013, t69544, Value(t69545), Value(0.0), Value(t69546), made(SHAPE(644), {Value(1.0), get(o_36002, NM(267), SITE(43084)), Value(function(w4363, "tone", 1, {}, 2)), TX(294), ({ const Value t69542 = ({ const Value t69541 = ({ const Value t69540 = get(A3_36010, NM(371), SITE(43085)); truthy(t69540) ? t69540 : get(A3_36010, NM(1092), SITE(43086)); }); !truthy(t69541) ? t69541 : Value(!truthy(get(o_36002, NM(540), SITE(43087)))); }); !truthy(t69542) ? t69542 : Value(!truthy(alone_36015)); }), (truthy(get(o_36002, NM(1784), SITE(43091))) ? ({ const Value t69543[] = {get(o_36002, NM(1393), SITE(43088)), get(get(o_36002, NM(267), SITE(43089)), NM(128), SITE(43090))}; call(G.racer_1336, undefined, t69543, uint32_t(2)); }) : ({ 0.0; undefined; })), Value(2.0)})); });
(void)({ const Value t69547 = c2_36013; invoke(t69547, NM(38), SITE(43092), nullptr, uint32_t(0)); });
return undefined;
}
// function 113332
Value w4430(const Call& c) { (void)c;     Value p_36393 = c[0]; Value q2_36394 = c[1]; 
return Value((num(p_36393) - num(q2_36394)));
}
// function 113483
Value w4468(const Call& c) { (void)c;   const Value back0_36354 = c.fn->held_()[0]; const Value len2_36112 = c.fn->held_()[1];  Value u_36541 = c[0]; 
return add(back0_36354, Value((num(u_36541) * (num(len2_36112) - num(back0_36354)))));
}
// lug 117513
Value f4609(Value P14_37337, double x_37338, double r_37339, double w_37340, Value small11_37341) { Globals& G = *now_; 
(void)({ const Value t72081 = P14_37337; ({ const Value t72082[] = {Value(x_37338), Value(r_37339), Value(w_37340)}; invoke(t72081, NM(539), SITE(44332), t72082, uint32_t(3)); }); });
Value d_37342 = ({ const Value t72083[] = {Value((x_37338 - (w_37340 / 2.0))), Value(0.0), Value((x_37338 + (w_37340 / 2.0))), Value((2.0 * r_37339)), Value((w_37340 * 0.22))}; call(G.bx_3628, undefined, t72083, uint32_t(5)); });
(void)({ const Value t72084 = P14_37337; ({ const Value t72085[] = {d_37342, TX(2551)}; invoke(t72084, NM(96), SITE(44333), t72085, uint32_t(2)); }); });
double n3_37343 = (truthy(small11_37341) ? 9.0 : 11.0);
{ double i_37344 = 0.0;
for (; (i_37344 < n3_37343); (i_37344 = (i_37344 + 1.0))) {
{
Value y_37345 = ({ const Value t72087[] = {Value(4.0), Value(((2.0 * r_37339) - 8.0)), Value((i_37344 / (n3_37343 - 1.0)))}; call(G.I_3626, undefined, t72087, uint32_t(3)); }); double k_37346 = (std::cos((((num(y_37345) / r_37339) - 1.0) * 1.2)) * 8.0);
(void)({ const Value t72088 = P14_37337; ({ const Value t72089[] = {glue({TX(1643), Value(((x_37338 - (w_37340 / 2.0)) + 1.0)), TX(1), ({ const Value t72090[] = {Value((num(y_37345) - (k_37346 * 0.2)))}; call(G.N4_3625, undefined, t72090, uint32_t(1)); }), TX(2502), Value((x_37338 - 1.0)), TX(1), ({ const Value t72091[] = {add(y_37345, Value(k_37346))}; call(G.N4_3625, undefined, t72091, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72088, NM(1805), SITE(44334), t72089, uint32_t(4)); }); });
(void)({ const Value t72092 = P14_37337; ({ const Value t72093[] = {glue({TX(1643), Value(((x_37338 + (w_37340 / 2.0)) - 1.0)), TX(1), ({ const Value t72094[] = {Value(((num(y_37345) - (k_37346 * 0.2)) + 3.0))}; call(G.N4_3625, undefined, t72094, uint32_t(1)); }), TX(2502), Value((x_37338 + 1.0)), TX(1), ({ const Value t72095[] = {add(add(y_37345, Value(k_37346)), Value(3.0))}; call(G.N4_3625, undefined, t72095, uint32_t(1)); })}), Value(3.6), listed({Value(44.0), Value(48.0), Value(51.0)}), Value(1.0)}; invoke(t72092, NM(1805), SITE(44335), t72093, uint32_t(4)); }); });
}
} }
(void)({ const Value t72096 = P14_37337; ({ const Value t72097[] = {d_37342, Value(0.0), Value((2.0 * r_37339)), listed({listed({Value(0.0), TX(1424), Value(0.5)}), listed({Value(0.4), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1424), Value(0.1)})})}; invoke(t72096, NM(1806), SITE(44336), t72097, uint32_t(4)); }); });
return undefined;
}
// bar3 133814
Value f4681(Value Z6_37745, Value H6_37746, double a2_37747, Value b_37748, Value Y_37731, Value x_37717, Value X_37730, Value G16_37726, double F6_37727, Value R3_37719, double h4_37728, double hand7_37722, double off3_37729) { 
double n3_37749 = (((num(b_37748) - a2_37747) > 9.0) ? 3.0 : 1.0);
{ double i_37750 = 0.0;
for (; (i_37750 < n3_37749); (i_37750 = (i_37750 + 1.0))) {
{
double p_37751 = (a2_37747 * ({ double t73019 = (num(b_37748) / a2_37747); Jpow(t73019, (i_37750 / n3_37749)); })); double q2_37752 = (a2_37747 * ({ double t73020 = (num(b_37748) / a2_37747); Jpow(t73020, ((i_37750 + 1.0) / n3_37749)); })); Value y02_37753 = f4679(Value(p_37751), G16_37726, F6_37727, R3_37719, h4_37728); Value y12_37754 = f4679(Value(q2_37752), G16_37726, F6_37727, R3_37719, h4_37728);
(void)({ const Value t73021 = x_37717; ({ const Value t73022[] = {f4678(Value((num(Z6_37745) - num(H6_37746))), Value(p_37751), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y02_37753}; invoke(t73021, NM(166), SITE(44952), t73022, uint32_t(2)); }); });
(void)({ const Value t73023 = x_37717; ({ const Value t73024[] = {f4678(add(Z6_37745, H6_37746), Value(p_37751), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y02_37753}; invoke(t73023, NM(165), SITE(44953), t73024, uint32_t(2)); }); });
(void)({ const Value t73025 = x_37717; ({ const Value t73026[] = {f4678(add(Z6_37745, H6_37746), Value(q2_37752), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y12_37754}; invoke(t73025, NM(165), SITE(44954), t73026, uint32_t(2)); }); });
(void)({ const Value t73027 = x_37717; ({ const Value t73028[] = {f4678(Value((num(Z6_37745) - num(H6_37746))), Value(q2_37752), G16_37726, F6_37727, hand7_37722, R3_37719, off3_37729), y12_37754}; invoke(t73027, NM(165), SITE(44955), t73028, uint32_t(2)); }); });
(void)({ const Value t73029 = x_37717; invoke(t73029, NM(164), SITE(44956), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// shred 138206
Value f4713(Value x_38060, double a2_38061, double b_38062, Value turn5_38063, double seed2_38064, Value k_38065, Value T4_38066, Value indoor_38067) { 
Value body3_38069 = ({ const Value t73535[] = {TX(2623)}; call(T4_38066, undefined, t73535, uint32_t(1)); }); Value edge5_38070 = (truthy(indoor_38067) ? TX(1490) : ({ const Value t73536[] = {TX(1490)}; call(T4_38066, undefined, t73536, uint32_t(1)); })); Value light4_38071 = ({ const Value t73537[] = {TX(1550)}; call(T4_38066, undefined, t73537, uint32_t(1)); });
(void)({ const Value t73538 = TX(82); set(x_38060, NM(156), t73538, SITE(45244)); t73538; });
(void)({ const Value t73539 = body3_38069; set(x_38060, NM(25), t73539, SITE(45245)); t73539; });
(void)({ const Value t73540 = edge5_38070; set(x_38060, NM(158), t73540, SITE(45246)); t73540; });
(void)({ const double t73541 = 0.6; set(x_38060, NM(162), Value(t73541), SITE(45247)); t73541; });
if ((a2_38061 < (0.15 * num(k_38065)))) {
{
double c2_38078 = Jmax(1.6, (a2_38061 * 0.5)); double d2_38079 = Jmax(1.1, (b_38062 * 0.55));
(void)({ const Value t73542 = x_38060; invoke(t73542, NM(159), SITE(45248), nullptr, uint32_t(0)); });
(void)({ const Value t73543 = x_38060; ({ const Value t73544[] = {Value((-c2_38078)), Value((d2_38079 * 0.6))}; invoke(t73543, NM(166), SITE(45249), t73544, uint32_t(2)); }); });
(void)({ const Value t73545 = x_38060; ({ const Value t73546[] = {Value(((-c2_38078) * 0.7)), Value(((-d2_38079) * (0.5 + (0.5 * f4714(1.0, seed2_38064)))))}; invoke(t73545, NM(165), SITE(45250), t73546, uint32_t(2)); }); });
(void)({ const Value t73547 = x_38060; ({ const Value t73548[] = {Value((c2_38078 * 0.2)), Value((-d2_38079))}; invoke(t73547, NM(165), SITE(45251), t73548, uint32_t(2)); }); });
(void)({ const Value t73549 = x_38060; ({ const Value t73550[] = {Value(c2_38078), Value((((-d2_38079) * 0.2) * f4714(2.0, seed2_38064)))}; invoke(t73549, NM(165), SITE(45252), t73550, uint32_t(2)); }); });
(void)({ const Value t73551 = x_38060; ({ const Value t73552[] = {Value((c2_38078 * (0.5 + (0.4 * f4714(3.0, seed2_38064))))), Value((d2_38079 * 0.6))}; invoke(t73551, NM(165), SITE(45253), t73552, uint32_t(2)); }); });
(void)({ const Value t73553 = x_38060; invoke(t73553, NM(164), SITE(45254), nullptr, uint32_t(0)); });
(void)({ const Value t73554 = x_38060; invoke(t73554, NM(161), SITE(45255), nullptr, uint32_t(0)); });
(void)({ const Value t73555 = x_38060; invoke(t73555, NM(163), SITE(45256), nullptr, uint32_t(0)); });
return undefined;
}
}
double d_38072 = Jmax(1.5, (b_38062 * 0.5)); double bow4_38073 = Jmin((a2_38061 * 0.2), ((a2_38061 * a2_38061) / (2.6 * num(k_38065)))); double N8_38075 = Jmax(4.0, Jmin(12.0, Jround((a2_38061 / Jmax(3.2, (0.05 * num(k_38065)))))));
{
double l_38081 = ((bow4_38073 * (1.0 - std::cos(num(turn5_38063)))) * 0.5);
(void)({ const Value t73556 = x_38060; ({ const Value t73557[] = {Value((l_38081 * std::sin(num(turn5_38063)))), Value(((-l_38081) * std::cos(num(turn5_38063))))}; invoke(t73556, NM(180), SITE(45257), t73557, uint32_t(2)); }); });
}
(void)({ const Value t73559 = ({ const Value t73558[] = {TX(2624)}; call(T4_38066, undefined, t73558, uint32_t(1)); }); set(x_38060, NM(158), t73559, SITE(45258)); t73559; });
(void)({ const double t73560 = 0.6; set(x_38060, NM(162), Value(t73560), SITE(45259)); t73560; });
(void)({ const Value t73561 = x_38060; invoke(t73561, NM(159), SITE(45260), nullptr, uint32_t(0)); });
for (Walk t73562(listed({Value((-1.0)), Value(1.0)})); t73562.next();) { Value e_38082 = t73562.now();
{ double n3_38083 = 0.0;
for (; (n3_38083 < 3.0); (n3_38083 = (n3_38083 + 1.0))) {
{
double u_38084 = (num(e_38082) * 0.48); double l_38085 = ((0.04 + (0.05 * f4714(({ double t73564 = n3_38083; (t73564 + (num(e_38082) * 5.0)); }), seed2_38064))) * num(k_38065));
(void)({ const Value t73565 = x_38060; ({ const Value t73566[] = {Value((u_38084 * a2_38061)), Value(({ double t73567 = f4715(u_38084, bow4_38073); (t73567 + (((n3_38083 - 1.0) * d_38072) * 0.5)); }))}; invoke(t73565, NM(166), SITE(45261), t73566, uint32_t(2)); }); });
(void)({ const Value t73568 = x_38060; ({ const Value t73569[] = {Value(((u_38084 * a2_38061) + (num(e_38082) * l_38085))), Value(({ double t73571 = f4715(u_38084, bow4_38073); (t73571 + ({ double t73570 = ((n3_38083 - 1.0) * d_38072); (t73570 * (0.7 + f4714((n3_38083 + 9.0), seed2_38064))); })); }))}; invoke(t73568, NM(165), SITE(45262), t73569, uint32_t(2)); }); });
}
} }
}
(void)({ const Value t73572 = x_38060; invoke(t73572, NM(163), SITE(45263), nullptr, uint32_t(0)); });
(void)({ const Value t73573 = x_38060; invoke(t73573, NM(159), SITE(45264), nullptr, uint32_t(0)); });
{ double n3_38086 = 0.0;
for (; (n3_38086 <= N8_38075); (n3_38086 = (n3_38086 + 1.0))) {
{
double u_38087 = ((n3_38086 / N8_38075) - 0.5);
(void)({ const Value t73575 = x_38060; ({ const Value t73576[] = {Value(((u_38087 * a2_38061) * (((n3_38086 == 0.0) || (n3_38086 == N8_38075)) ? (0.9 + (0.1 * f4714(4.0, seed2_38064))) : 1.0))), Value((f4715(u_38087, bow4_38073) - d_38072))}; invoke(t73575, NM(165), SITE(45265), t73576, uint32_t(2)); }); });
}
} }
(void)({ const Value t73577 = x_38060; ({ const Value t73578[] = {Value((a2_38061 * 0.5)), Value((f4715(0.5, bow4_38073) - (d_38072 * 0.1)))}; invoke(t73577, NM(165), SITE(45266), t73578, uint32_t(2)); }); });
(void)({ const Value t73579 = x_38060; ({ const Value t73580[] = {Value((a2_38061 * 0.455)), Value((f4715(0.455, bow4_38073) + (d_38072 * 0.3)))}; invoke(t73579, NM(165), SITE(45267), t73580, uint32_t(2)); }); });
(void)({ const Value t73581 = x_38060; ({ const Value t73582[] = {Value((a2_38061 * 0.485)), Value((f4715(0.485, bow4_38073) + (d_38072 * 0.8)))}; invoke(t73581, NM(165), SITE(45268), t73582, uint32_t(2)); }); });
{ double n3_38088 = N8_38075;
for (; (n3_38088 >= 0.0); (n3_38088 = (n3_38088 - 1.0))) {
{
double u_38089 = (((n3_38088 / N8_38075) - 0.5) * 0.94);
(void)({ const Value t73584 = x_38060; ({ const Value t73585[] = {Value((u_38089 * a2_38061)), Value((f4715(u_38089, bow4_38073) + (d_38072 * 0.85)))}; invoke(t73584, NM(165), SITE(45269), t73585, uint32_t(2)); }); });
}
} }
(void)({ const Value t73586 = x_38060; ({ const Value t73587[] = {Value(((-a2_38061) * 0.5)), Value((f4715(0.5, bow4_38073) + (d_38072 * 0.2)))}; invoke(t73586, NM(165), SITE(45270), t73587, uint32_t(2)); }); });
(void)({ const Value t73588 = x_38060; ({ const Value t73589[] = {Value(((-a2_38061) * 0.46)), Value((f4715(0.46, bow4_38073) - (d_38072 * 0.4)))}; invoke(t73588, NM(165), SITE(45271), t73589, uint32_t(2)); }); });
(void)({ const Value t73590 = x_38060; invoke(t73590, NM(164), SITE(45272), nullptr, uint32_t(0)); });
(void)({ const Value t73591 = x_38060; invoke(t73591, NM(161), SITE(45273), nullptr, uint32_t(0)); });
(void)({ const Value t73592 = edge5_38070; set(x_38060, NM(158), t73592, SITE(45274)); t73592; });
(void)({ const double t73593 = 0.7; set(x_38060, NM(162), Value(t73593), SITE(45275)); t73593; });
(void)({ const Value t73594 = x_38060; invoke(t73594, NM(163), SITE(45276), nullptr, uint32_t(0)); });
(void)({ const Value t73595 = light4_38071; set(x_38060, NM(158), t73595, SITE(45277)); t73595; });
(void)({ const double t73596 = Jmax(0.7, (d_38072 * 0.34)); set(x_38060, NM(162), Value(t73596), SITE(45278)); t73596; });
(void)({ const Value t73597 = TX(666); set(x_38060, NM(157), t73597, SITE(45279)); t73597; });
(void)({ const Value t73598 = x_38060; invoke(t73598, NM(159), SITE(45280), nullptr, uint32_t(0)); });
{ double n3_38090 = 0.0;
for (; (n3_38090 < N8_38075); (n3_38090 = (n3_38090 + 1.0))) {
{
double u_38091 = (((n3_38090 + 0.16) / N8_38075) - 0.5); double w_38092 = (((n3_38090 + 0.8) / N8_38075) - 0.5);
(void)({ const Value t73600 = x_38060; ({ const Value t73601[] = {Value((u_38091 * a2_38061)), Value((f4715(u_38091, bow4_38073) - (d_38072 * 0.8)))}; invoke(t73600, NM(166), SITE(45281), t73601, uint32_t(2)); }); });
(void)({ const Value t73602 = x_38060; ({ const Value t73603[] = {Value((w_38092 * a2_38061)), Value((f4715(w_38092, bow4_38073) - (d_38072 * 0.8)))}; invoke(t73602, NM(165), SITE(45282), t73603, uint32_t(2)); }); });
}
} }
(void)({ const Value t73604 = x_38060; invoke(t73604, NM(163), SITE(45283), nullptr, uint32_t(0)); });
return undefined;
}
// function 151472
Value w4843(const Call& c) { (void)c;   const Value k_38766 = c.fn->held_()[0];  Value e_38773 = c[0]; 
return Value(equal(get(e_38773, NM(135), SITE(46382)), k_38766));
}
// function 152608
Value w4946(const Call& c) { (void)c;   const Value q2_39057 = c.fn->held_()[0];  Value k2_39066 = c[0]; 
return Value(!truthy(({ const Value t75711 = q2_39057; ({ const Value t75712[] = {k2_39066}; invoke(t75711, NM(277), SITE(47102), t75712, uint32_t(1)); }); })));
}
// pay 152917
Value f4981(Value s2_39166, Value v_39167, Value what_39168) { 
(void)(v_39167 = Value(Jround(num(v_39167))));
(void)({ const Value t75937 = s2_39166; const Value t75939 = get(t75937, NM(885), SITE(47332)); const Value t75940 = add(t75939, v_39167); set(t75937, NM(885), t75940, SITE(47333)); t75940; });
(void)({ Value t75944 = get(s2_39166, NM(1949), SITE(47335)); ({ const Value t75943 = ({ Value t75942 = ({ const Value t75941 = element(get(s2_39166, NM(1949), SITE(47334)), what_39168); truthy(t75941) ? t75941 : Value(0.0); }); add(t75942, v_39167); }); put(t75944, what_39168, t75943); t75943; }); });
if (truthy(v_39167)) {
{
(void)({ const Value t75947 = ({ const Value t75946 = s2_39166; Value t75945 = get(t75946, NM(2047), SITE(47336)); if (!truthy(t75945)) { t75945 = Value(array()); set(t75946, NM(2047), t75945, SITE(47337)); } t75945; }); ({ const Value t75948[] = {listed({what_39168, v_39167})}; invoke(t75947, NM(2), SITE(47338), t75948, uint32_t(1)); }); });
if (truthy(get(s2_39166, NM(2035), SITE(47339)))) {
(void)({ const Value t75951 = ({ const Value t75950 = get(s2_39166, NM(2035), SITE(47342)); Value t75949 = get(t75950, NM(2047), SITE(47340)); if (!truthy(t75949)) { t75949 = Value(array()); set(t75950, NM(2047), t75949, SITE(47341)); } t75949; }); ({ const Value t75952[] = {listed({what_39168, v_39167})}; invoke(t75951, NM(2), SITE(47343), t75952, uint32_t(1)); }); });
}
}
}
return v_39167;
}
Value w4981(const Call& c) { (void)c;  return Value(f4981(c[0], c[1], c[2])); }
// drop3 153295
double f5026(Value f3_39340, Value v_39341, Value start3_39317) { 
return (looseEqual(v_39341, null) ? 0.0 : Jmax(0.0, (num(element(start3_39317, f3_39340)) - num(v_39341))));
}
// function 153331
Value w5028(const Call& c) { (void)c;   const Value did_39309 = c.fn->held_()[0];  Value w_39348 = c[0]; 
return ({ const Value t76617 = did_39309; ({ const Value t76618[] = {w_39348}; invoke(t76617, NM(277), SITE(47893), t76618, uint32_t(1)); }); });
}
// nextRound 154795
Value f5103(Value s2_39596) { Globals& G = *now_; 
Value e_39597 = get(s2_39596, NM(2035), SITE(48673));
if (truthy(({ const Value t77467 = ({ const Value t77466 = get(e_39597, NM(15), SITE(48674)); !truthy(t77466) ? t77466 : Value(!equal(get(e_39597, NM(56), SITE(48675)), TX(3229))); }); !truthy(t77467) ? t77467 : Value(!equal(get(e_39597, NM(56), SITE(48676)), TX(3172))); }))) {
{
(void)({ const Value t77468 = f5108(s2_39596, e_39597, (truthy(get(e_39597, NM(2109), SITE(48678))) ? get(e_39597, NM(2100), SITE(48677)) : TX(2880))); set(e_39597, NM(2101), t77468, SITE(48679)); t77468; });
if (truthy(get(e_39597, NM(2109), SITE(48680)))) {
{
Value k2_39599 = ({ const Value t77474 = ({ const Value t77472 = ({ const Value t77469[] = {s2_39596, ({ const Value t77470 = get(e_39597, NM(2101), SITE(48681)); ({ const Value t77471[] = {Value(function(w5104, "", 2, {}, 2))}; invoke(t77470, NM(16), SITE(48682), t77471, uint32_t(1)); }); })}; call(G.shuffle_4612, undefined, t77469, uint32_t(2)); }); ({ const Value t77473[] = {Value(function(w5105, "", 2, {e_39597}, 2))}; invoke(t77472, NM(67), SITE(48683), t77473, uint32_t(1)); }); }); ({ const Value t77475[] = {Value(function(w5106, "", 1, {e_39597}, 2))}; invoke(t77474, NM(52), SITE(48684), t77475, uint32_t(1)); }); }); Value at14_39600 = ({ const Value t77478 = ({ const Value t77476 = k2_39599; ({ const Value t77477[] = {Value(function(w5107, "", 1, {e_39597}, 2))}; invoke(t77476, NM(355), SITE(48685), t77477, uint32_t(1)); }); }); !t77478.none() ? t77478 : element(k2_39599, 0.0); });
(void)({ const Value t77479 = TX(2880); put(get(e_39597, NM(2101), SITE(48686)), at14_39600, t77479); t77479; });
(void)({ const bool t77480 = false; set(e_39597, NM(2109), Value(t77480), SITE(48687)); t77480; });
}
}
}
}
({ const Value t77481 = e_39597; const Value t77483 = get(t77481, NM(15), SITE(48688)); const double t77484 = (num(t77483) + 1.0); set(t77481, NM(15), Value(t77484), SITE(48689)); t77484; });
Value k_39598 = ({ const Value t77485 = get(e_39597, NM(2101), SITE(48690)); ({ const Value t77486[] = {TX(2880)}; invoke(t77485, NM(357), SITE(48691), t77486, uint32_t(1)); }); });
if (!equal(get(e_39597, NM(56), SITE(48692)), TX(3229))) {
(void)({ const Value t77489 = ({ const Value t77488 = ({ Value t77487 = get(e_39597, NM(2101), SITE(48693)); element(t77487, double(i32(num(k_39598)) ^ i32(1.0))); }); !t77488.none() ? t77488 : null; }); set(e_39597, NM(2100), t77489, SITE(48694)); t77489; });
}
(void)({ const Value t77490 = TX(3316); set(e_39597, NM(1756), t77490, SITE(48695)); t77490; });
(void)({ const Value t77491 = TX(2); set(e_39597, NM(1019), t77491, SITE(48696)); t77491; });
(void)({ const Value t77492 = null; set(e_39597, NM(1903), t77492, SITE(48697)); t77492; });
(void)({ const Value t77496 = ({ const Value t77495 = ({ const Value t77494 = ({ const Value t77493 = null; set(e_39597, NM(2048), t77493, SITE(48698)); t77493; }); set(e_39597, NM(2110), t77494, SITE(48699)); t77494; }); set(e_39597, NM(2111), t77495, SITE(48700)); t77495; }); set(e_39597, NM(2112), t77496, SITE(48701)); t77496; });
(void)({ const Value t77497 = (truthy(get(e_39597, NM(2100), SITE(48702))) ? f5111(s2_39596, e_39597, undefined) : null); set(e_39597, NM(1983), t77497, SITE(48703)); t77497; });
(void)({ const Value t77504 = (truthy(({ const Value t77503 = ({ const Value t77502[] = {get(e_39597, NM(2100), SITE(48709))}; call(G.isRival_4722, undefined, t77502, uint32_t(1)); }); !truthy(t77503) ? t77503 : Value(!truthy(get(e_39597, NM(2108), SITE(48710)))); })) ? ({ const Value t77498 = G.TALE_4871; ({ const Value t77499[] = {s2_39596, get(e_39597, NM(2100), SITE(48704)), TX(572), ({ Obj* t77500 = object(2); copyInto(t77500, ({ Value t77501 = get(s2_39596, NM(1951), SITE(48705)); element(t77501, get(e_39597, NM(2100), SITE(48706))); })); t77500->put(NM(1337), get(e_39597, NM(1337), SITE(48707))); Value{t77500}; })}; invoke(t77498, NM(207), SITE(48708), t77499, uint32_t(4)); }); }) : TX(2)); set(e_39597, NM(2113), t77504, SITE(48711)); t77504; });
(void)({ const Value t77505 = TX(2); set(e_39597, NM(2114), t77505, SITE(48712)); t77505; });
return undefined;
}
// function 155394
Value w5153(const Call& c) { (void)c;     Value c2_39826 = c[0]; 
return Value(!truthy(get(c2_39826, NM(2087), SITE(49873))));
}
// geo 157154
Value f5298(Value i_40265, Value sc_40266) { Globals& G = *now_; 
Value A3_40267 = element(G.ART_1315, i_40265); Value first3_40268 = element(get(A3_40267, NM(583), SITE(50780)), 0.0); Value end_40269 = ({ const Value t79793 = get(A3_40267, NM(583), SITE(50781)); ({ const Value t79794[] = {Value((-1.0))}; invoke(t79793, NM(53), SITE(50782), t79794, uint32_t(1)); }); }); Value c2_40270 = get(sc_40266, NM(128), SITE(50783)); Value wb_40271 = get(sc_40266, NM(1118), SITE(50784)); bool rear2_40272 = ({ Value t79795 = get(c2_40270, NM(1916), SITE(50785)); less(t79795, Value((num(wb_40271) * 0.45)), 0); }); const Value t79799 = listOf(({ const Value t79798 = ({ Value t79797 = G.ENGINES_1512; element(t79797, ({ const Value t79796[] = {i_40265}; call(G.engineOf_90, undefined, t79796, uint32_t(1)); })); }); truthy(t79798) ? t79798 : listed({Value(4.0), TX(1621)}); })); Value n3_40273 = element(t79799, 0.0); Value kind3_40274 = element(t79799, 1.0); Value across2_40275 = element(t79799, 2.0); const Value t79801 = listOf(({ const Value t79800[] = {i_40265}; call(G.engineSize_1516, undefined, t79800, uint32_t(1)); })); Value W8_40276 = element(t79801, 0.0); Value H6_40277 = element(t79801, 1.0); Value D9_40278 = ({ Value t79803 = G.DOORS_4190; element(t79803, ({ const Value t79802[] = {i_40265}; call(G.bodyOf_89, undefined, t79802, uint32_t(1)); })); }); Value sill3_40279 = ({ const Value t79804[] = {({ const Value t79809 = ({ const Value t79808 = ({ Value t79806; t79806 = ({ const Value t79807 = get(sc_40266, NM(851), SITE(50786)); if (t79807.none()) goto L79805; get(t79807, NM(528), SITE(50787)); }); L79805: t79806; }); !t79808.none() ? t79808 : get(c2_40270, NM(528), SITE(50788)); }); !t79809.none() ? t79809 : Value(0.2); }), Value(0.12), Value(0.55)}; call(G.clamp31_4904, undefined, t79804, uint32_t(3)); }); bool side7_40280 = ((!!truthy(across2_40275) && equal(kind3_40274, TX(1621))) || !!truthy(across2_40275));
Value D22_40281 = ({ const Value t79810 = D9_40278; !truthy(t79810) ? t79810 : (rear2_40272 ? get(D9_40278, NM(776), SITE(50789)) : get(D9_40278, NM(1279), SITE(50790))); }); Value L3_40282 = (truthy(D22_40281) ? ({ const Value t79813 = ({ const Value t79811 = D22_40281; ({ const Value t79812[] = {TX(197)}; invoke(t79811, NM(20), SITE(50791), t79812, uint32_t(1)); }); }); ({ const Value t79814[] = {Value(function(w5299, "", 1, {}, 2))}; invoke(t79813, NM(16), SITE(50792), t79814, uint32_t(1)); }); }) : null); Value lid6_40283 = (truthy(({ const Value t79819 = L3_40282; !truthy(t79819) ? t79819 : Value(less(lengthOf(L3_40282, SITE(50797)), Value(2.0), 1)); })) ? listed({({ const Value t79815 = global(NM(14), SITE(50793)); ({ Arr* t79816 = array(1); spread(t79816, L3_40282); const Value t79816r = invoke(t79815, NM(287), SITE(50794), t79816->a, uint32_t(t79816->n)); keep(t79816); t79816r; }); }), ({ const Value t79817 = global(NM(14), SITE(50795)); ({ Arr* t79818 = array(1); spread(t79818, L3_40282); const Value t79818r = invoke(t79817, NM(288), SITE(50796), t79818->a, uint32_t(t79818->n)); keep(t79818); t79818r; }); })}) : null);
Value box10_40284 = (side7_40280 ? Value((num(get(c2_40270, NM(1916), SITE(50798))) - 0.02)) : (rear2_40272 ? (less(get(c2_40270, NM(1916), SITE(50801)), Value(0.0), 0) ? add(({ Value t79820 = get(c2_40270, NM(1916), SITE(50799)); add(t79820, Value((num(W8_40276) / 2.0))); }), Value(0.36)) : Value((({ Value t79821 = get(c2_40270, NM(1916), SITE(50800)); (num(t79821) - (num(W8_40276) / 2.0)); }) - 0.36))) : Value((({ Value t79822 = get(c2_40270, NM(1916), SITE(50802)); (num(t79822) - (num(W8_40276) / 2.0)); }) - 0.36))));
return made(SHAPE(844), {i_40265, get(c2_40270, NM(1916), SITE(50803)), Value(rear2_40272), Value(side7_40280), W8_40276, H6_40277, ({ const Value t79830 = ({ const Value t79828 = ({ const Value t79826 = ({ const Value t79823 = G.BELOW_4906; ({ const Value t79824[] = {({ const Value t79825[] = {i_40265}; call(G.bodyOf_89, undefined, t79825, uint32_t(1)); })}; invoke(t79823, NM(57), SITE(50804), t79824, uint32_t(1)); }); }); truthy(t79826) ? t79826 : Value(!truthy(lid6_40283)); }); truthy(t79828) ? t79828 : Value(({ Value t79827 = get(c2_40270, NM(1916), SITE(50805)); less(t79827, Value((num(element(lid6_40283, 0.0)) - 0.12)), 0); })); }); truthy(t79830) ? t79830 : Value(({ Value t79829 = get(c2_40270, NM(1916), SITE(50806)); less(t79829, add(element(lid6_40283, 1.0), Value(0.12)), 1); })); }), Value(((equal(get(sc_40266, NM(56), SITE(50807)), TX(1226)) || equal(get(sc_40266, NM(56), SITE(50808)), TX(3888))) || equal(get(sc_40266, NM(56), SITE(50809)), TX(1159)))), get(c2_40270, NM(56), SITE(50810)), Value((equal(get(sc_40266, NM(56), SITE(50811)), TX(2525)) || equal(get(sc_40266, NM(56), SITE(50812)), TX(2977)))), Value((num(({ Value t79831 = get(A3_40267, NM(534), SITE(50813)); add(t79831, get(A3_40267, NM(532), SITE(50814))); })) / 2.0)), get(A3_40267, NM(534), SITE(50815)), get(A3_40267, NM(532), SITE(50816)), lengthOf(A3_40267, SITE(50817)), get(A3_40267, NM(40), SITE(50818)), wb_40271, sill3_40279, box10_40284, Value(((rear2_40272 && less(get(c2_40270, NM(1916), SITE(50819)), Value(0.0), 0)) ? (-1.0) : 1.0)), end_40269, first3_40268, Value((num(lengthOf(get(A3_40267, NM(583), SITE(50820)), SITE(50821))) - 1.0)), listed({add(({ Value t79832 = get(first3_40268, NM(7), SITE(50822)); add(t79832, get(first3_40268, NM(126), SITE(50823))); }), Value(0.22)), Value((({ Value t79833 = get(end_40269, NM(7), SITE(50824)); (num(t79833) - num(get(end_40269, NM(126), SITE(50825)))); }) - 0.2))}), Value(less(get(c2_40270, NM(1918), SITE(50826)), Value(0.0), 1)), (truthy(({ const Value t79840 = D9_40278; !truthy(t79840) ? t79840 : (rear2_40272 ? get(D9_40278, NM(776), SITE(50834)) : get(D9_40278, NM(1279), SITE(50835))); })) ? ({ const Value t79834 = global(NM(14), SITE(50827)); ({ Arr* t79835 = array(1); spread(t79835, ({ const Value t79838 = ({ const Value t79836 = (rear2_40272 ? get(D9_40278, NM(776), SITE(50828)) : get(D9_40278, NM(1279), SITE(50829))); ({ const Value t79837[] = {TX(197)}; invoke(t79836, NM(20), SITE(50830), t79837, uint32_t(1)); }); }); ({ const Value t79839[] = {Value(function(w5300, "", 1, {}, 2))}; invoke(t79838, NM(16), SITE(50831), t79839, uint32_t(1)); }); })); const Value t79835r = invoke(t79834, NM(288), SITE(50832), t79835->a, uint32_t(t79835->n)); keep(t79835); t79835r; }); }) : Value((num(get(A3_40267, NM(40), SITE(50833))) * 0.7))), (truthy(get(sc_40266, NM(851), SITE(50840))) ? listed({get(get(sc_40266, NM(851), SITE(50836)), NM(222), SITE(50837)), get(get(sc_40266, NM(851), SITE(50838)), NM(223), SITE(50839))}) : null), ({ const Value t79841 = get(sc_40266, NM(851), SITE(50841)); truthy(t79841) ? t79841 : null; })});
}
// function 157967
Value w5369(const Call& c) { (void)c;   const Value f3_40575 = c.fn->held_()[0]; const double rot_40576 = num(c.fn->held_()[1]); const double sc_40577 = num(c.fn->held_()[2]);  Value p2_40578 = c[0]; 
return ({ const Value t80422 = p2_40578; ({ const Value t80423[] = {Value(0.0), Value(0.0), f3_40575, Value(rot_40576), Value(sc_40577)}; invoke(t80422, NM(431), SITE(51199), t80423, uint32_t(5)); }); });
}
// function 158008
Value w5379(const Call& c) { (void)c;     Value p2_40602 = c[0]; 
(void)({ const Value t80479 = listed({listed({Value(0.0), Value(0.11), Value(0.17), TX(4003)}), listed({Value(0.15), Value(0.1), Value(0.15), TX(3841)}), listed({Value(0.29), Value(0.11), Value(0.19), TX(4004)}), listed({Value(0.45), Value(0.1), Value(0.14), TX(4005)}), listed({Value(0.6), Value(0.12), Value(0.17), TX(4006)}), listed({Value(0.78), Value(0.1), Value(0.15), TX(4007)}), listed({Value(0.93), Value(0.1), Value(0.18), TX(4008)})}); ({ const Value t80480[] = {Value(function(w5380, "", 2, {p2_40602}, 2))}; invoke(t80479, NM(21), SITE(51228), t80480, uint32_t(1)); }); });
return undefined;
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
// function 158881
Value w5451(const Call& c) { (void)c;   const Value dim12_40819 = c.fn->held_()[0]; const Value D9_40817 = c.fn->held_()[1]; const Value d_40818 = c.fn->held_()[2];  Value p3_40870 = c[0]; 
(void)({ const Value t81160 = p3_40870; ({ const Value t81161[] = {Value(0.0), Value(0.0), Value(0.34), ({ const Value t81162[] = {get(D9_40817, NM(1056), SITE(51604))}; call(dim12_40819, undefined, t81162, uint32_t(1)); })}; invoke(t81160, NM(112), SITE(51605), t81161, uint32_t(4)); }); });
(void)({ const Value t81163 = p3_40870; ({ const Value t81164[] = {Value(0.0), Value(0.0), Value(0.27), (less(d_40818, Value(0.4), 0) ? TX(4109) : ({ const Value t81165[] = {listed({Value(84.0), Value(100.0), Value(110.0)})}; call(dim12_40819, undefined, t81165, uint32_t(1)); }))}; invoke(t81163, NM(112), SITE(51606), t81164, uint32_t(4)); }); });
(void)({ const Value t81166 = p3_40870; ({ const Value t81167[] = {listed({listed({Value((-0.27)), Value(0.0)}), listed({Value(0.27), Value(0.0)})}), ({ const Value t81168[] = {get(D9_40817, NM(1056), SITE(51607))}; call(dim12_40819, undefined, t81168, uint32_t(1)); }), Value(0.035)}; invoke(t81166, NM(183), SITE(51608), t81167, uint32_t(3)); }); });
(void)({ const Value t81169 = p3_40870; ({ const Value t81170[] = {listed({listed({Value(0.0), Value((-0.27))}), listed({Value(0.0), Value(0.27)})}), ({ const Value t81171[] = {get(D9_40817, NM(1056), SITE(51609))}; call(dim12_40819, undefined, t81171, uint32_t(1)); }), Value(0.035)}; invoke(t81169, NM(183), SITE(51610), t81170, uint32_t(3)); }); });
return undefined;
}
// function 159066
Value w5477(const Call& c) { Globals& G = *now_; (void)c;   const Value dim12_40819 = c.fn->held_()[0];  Value p3_40930 = c[0]; 
return ({ const Value t81510[] = {p3_40930, Value(0.16), ({ const Value t81511[] = {TX(4044)}; call(dim12_40819, undefined, t81511, uint32_t(1)); })}; call(G.spanner_1530, undefined, t81510, uint32_t(3)); });
}
// function 159676
Value w5504(const Call& c) { (void)c;     Value p2_41032 = c[0]; 
(void)({ const Value t81848 = p2_41032; ({ const Value t81849[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.2), TX(4247)}; invoke(t81848, NM(126), SITE(51937), t81849, uint32_t(5)); }); });
(void)({ const Value t81850 = p2_41032; ({ const Value t81851[] = {TX(4248), Value(0.15), Value(0.11), Value(0.07), TX(4217)}; invoke(t81850, NM(122), SITE(51938), t81851, uint32_t(5)); }); });
(void)({ const Value t81852 = p2_41032; ({ const Value t81853[] = {TX(4249), Value(0.15), Value(0.05), Value(0.05), TX(4217)}; invoke(t81852, NM(122), SITE(51939), t81853, uint32_t(5)); }); });
return undefined;
}
// function 160818
Value w5574(const Call& c) { (void)c;   const Value u_41206 = c.fn->held_()[0]; const Value t_41205 = c.fn->held_()[1];  Value p2_41212 = c[0]; 
return f5564(p2_41212, Value(0.42), Value(0.62), u_41206, 0.72, 0.92, t_41205);
}
// function 160948
Value w5610(const Call& c) { Globals& G = *now_; (void)c;   const Value t_41297 = c.fn->held_()[0]; const Value t0_41288 = c.fn->held_()[1]; const Value G16_41283 = c.fn->held_()[2]; const Value c3_41291 = c.fn->held_()[3]; const double hx7_41294 = num(c.fn->held_()[4]); const double hy2_41295 = num(c.fn->held_()[5]); const Value l_41293 = c.fn->held_()[6]; const Value c22_41290 = c.fn->held_()[7]; const Value d_41281 = c.fn->held_()[8];  Value p_41299 = c[0]; 
if (less(t_41297, add(t0_41288, Value(0.8)), 0)) {
(void)({ const Value t82661[] = {p_41299, G16_41283}; call(G.wiper_5107, undefined, t82661, uint32_t(2)); });
}
if (truthy(({ const Value t82662[] = {t_41297, add(t0_41288, Value(0.9)), c3_41291}; call(G.on6_5089, undefined, t82662, uint32_t(3)); }))) {
(void)({ const Value t82663 = p_41299; ({ const Value t82664[] = {Value(hx7_41294), Value(hy2_41295), Value(function(w5611, "", 1, {l_41293}, 2))}; invoke(t82663, NM(431), SITE(52367), t82664, uint32_t(3)); }); });
}
if (truthy(({ const Value t82666 = ({ const Value t82665[] = {t_41297, c22_41290, c3_41291}; call(G.on6_5089, undefined, t82665, uint32_t(3)); }); !truthy(t82666) ? t82666 : Value(!equal(get(d_41281, NM(135), SITE(52368)), TX(2585))); }))) {
if (equal(get(d_41281, NM(135), SITE(52369)), TX(1285))) { (void)({ const Value t82667[] = {p_41299, get(G16_41283, NM(128), SITE(52370)), Value(1.3)}; call(G.backseat_5118, undefined, t82667, uint32_t(3)); });
 } else { (void)({ const Value t82668[] = {p_41299, get(G16_41283, NM(128), SITE(52371)), Value(1.3), Value(equal(get(d_41281, NM(135), SITE(52372)), TX(4394)))}; call(G.onseat_5117, undefined, t82668, uint32_t(4)); });
 }
}
return undefined;
}
// function 161207
Value w5684(const Call& c) { (void)c;   const Value X_41529 = c.fn->held_()[0]; const double dx_41537 = num(c.fn->held_()[1]); const Value t_41536 = c.fn->held_()[2]; const bool off3_41541 = truthy(c.fn->held_()[3]);  Value p_41544 = c[0]; 
return ({ const Value t83017 = p_41544; ({ const Value t83018[] = {add(X_41529, Value(dx_41537)), Value((-0.04)), Value(function(w5685, "", 1, {t_41536, Value(off3_41541)}, 2))}; invoke(t83017, NM(431), SITE(52636), t83018, uint32_t(3)); }); });
}
// function 161662
Value w5784(const Call& c) { Globals& G = *now_; (void)c;   const Value ex_41914 = c.fn->held_()[0]; const double F6_41917 = num(c.fn->held_()[1]); const bool lift6_41915 = truthy(c.fn->held_()[2]); const Value t_41924 = c.fn->held_()[3]; const double run9_41930 = num(c.fn->held_()[4]); const double y02_41921 = num(c.fn->held_()[5]); const double mouth2_41922 = num(c.fn->held_()[6]);  Value p_41932 = c[0]; 
(void)({ const Value t83748 = p_41932; ({ const Value t83749[] = {ex_41914, Value(F6_41917), Value(function(w5785, "", 1, {Value(lift6_41915), t_41924}, 2))}; invoke(t83748, NM(431), SITE(53100), t83749, uint32_t(3)); }); });
if ((run9_41930 > 0.03)) {
{
double w_41935 = (0.008 + (0.016 * run9_41930));
(void)({ const Value t83750 = p_41932; ({ const Value t83751[] = {listed({listed({ex_41914, Value(y02_41921)}), listed({add(ex_41914, Value((0.006 * std::sin((num(t_41924) * 23.0))))), ({ const Value t83752[] = {Value(y02_41921), Value(mouth2_41922), ({ const Value t83753[] = {t_41924, Value(0.6), Value(0.8)}; call(G.S21_5146, undefined, t83753, uint32_t(3)); })}; call(G.mix27_5142, undefined, t83752, uint32_t(3)); })})}), TX(3935), Value(w_41935)}; invoke(t83750, NM(183), SITE(53101), t83751, uint32_t(3)); }); });
(void)({ const Value t83754 = p_41932; ({ const Value t83755[] = {listed({listed({Value((num(ex_41914) - (w_41935 * 0.25))), Value((y02_41921 - 0.05))}), listed({Value((num(ex_41914) - (w_41935 * 0.25))), ({ const Value t83756[] = {Value(y02_41921), Value(mouth2_41922), Value((num(({ const Value t83757[] = {t_41924, Value(0.6), Value(0.8)}; call(G.S21_5146, undefined, t83757, uint32_t(3)); })) * 0.8))}; call(G.mix27_5142, undefined, t83756, uint32_t(3)); })})}), TX(4507), Value(0.004)}; invoke(t83754, NM(183), SITE(53102), t83755, uint32_t(3)); }); });
}
}
return undefined;
}
// function 164198
Value w5880(const Call& c) { (void)c;   const Value cx_42309 = c.fn->held_()[0]; const Value cy_42310 = c.fn->held_()[1];  Value a2_42316 = c[0]; Value r_42317 = c[1]; 
return listed({add(cx_42309, Value((std::cos(num(a2_42316)) * num(r_42317)))), add(cy_42310, Value((std::sin(num(a2_42316)) * num(r_42317))))});
}
// function 164607
Value w5954(const Call& c) { Globals& G = *now_; (void)c;   const Value t_42612 = c.fn->held_()[0]; const double B12_42609 = num(c.fn->held_()[1]); const Value a2_42606 = c.fn->held_()[2];  Value p_42616 = c[0]; 
double u_42617 = ((num(t_42612) - B12_42609) - 0.5);
if (truthy(({ const Value t84914[] = {Value(u_42617), Value(0.0), Value(1.2)}; call(G.on11_5259, undefined, t84914, uint32_t(3)); }))) {
{ double n3_42618 = 0.0;
for (; (n3_42618 < 6.0); (n3_42618 = (n3_42618 + 1.0))) {
(void)({ const Value t84916 = p_42616; ({ const Value t84917[] = {({ Value t84918 = add(a2_42606, Value(0.6)); add(t84918, Value((((n3_42618 - 2.5) * 0.05) * (1.0 + (u_42617 * 2.0))))); }), Value(((1.2 + (u_42617 * 0.12)) + (0.02 * Jmod(n3_42618, 3.0)))), Value((0.02 + (0.03 * u_42617))), glue({TX(4604), Value((0.35 * (1.0 - (u_42617 / 1.2)))), TX(21)}), Value(0.0)}; invoke(t84916, NM(112), SITE(53896), t84917, uint32_t(5)); }); });
} }
}
return undefined;
}
// function 164916
Value w5973(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_42680 = c.fn->held_()[0]; const Value s2_42681 = c.fn->held_()[1]; const Value n3_42682 = c.fn->held_()[2];   
return f5916(a2_42680, s2_42681, n3_42682, G.coatOf_4694);
}
// add10 166650
Value f5981(Value m3_42726, Value k_42727, Value P14_42703, Box* t_42719) { 
(void)({ const Value t85153 = get(P14_42703, NM(520), SITE(54096)); ({ const Value t85154[] = {listed({t_42719->v, m3_42726})}; invoke(t85153, NM(2), SITE(54097), t85154, uint32_t(1)); }); });
(void)({ const Value t85155 = get(P14_42703, NM(2116), SITE(54098)); ({ const Value t85156[] = {listed({t_42719->v, k_42727, Value((equal(k_42727, TX(951)) ? 0.0 : (equal(k_42727, TX(673)) ? (-5.0) : 4.0))), Value((equal(k_42727, TX(673)) ? 0.5 : 0.75))})}; invoke(t85155, NM(2), SITE(54099), t85156, uint32_t(1)); }); });
return undefined;
}
// byPlace 172484
Value f6008(Value list5_42864, Value more7_42865) { Globals& G = *now_; 
Value all6_42866 = Value(array()); Value l_42867 = ({ const Value t85513[] = {list5_42864}; call(G.inPlay_4321, undefined, t85513, uint32_t(1)); });
for (Walk t85514(({ Arr* t85515 = array(2); spread(t85515, list5_42864); spread(t85515, more7_42865); Value{t85515}; })); t85514.next();) { Value c2_42868 = t85514.now();
(void)({ const Value t85516 = c2_42868; put(all6_42866, get(c2_42868, NM(110), SITE(54355)), t85516); t85516; });
}
(void)({ Value t85518 = get(global(NM(2304), SITE(54356)), NM(2305), SITE(54357)); ({ const Value t85517 = Value(function(w6009, "", 0, {l_42867}, 2)); put(all6_42866, t85518, t85517); t85517; }); });
(void)({ const Value t85519 = Value(function(w6010, "", 1, {list5_42864}, 2)); set(all6_42866, NM(355), t85519, SITE(54358)); t85519; });
return all6_42866;
}
// function 172673
Value w6020(const Call& c) { Globals& G = *now_; (void)c;     const Value t85668 = listOf(c[0]); Value k_42901 = element(t85668, 0.0); Value v_42902 = element(t85668, 1.0); 
return ({ const Value t85669 = G.host3_5565; ({ const Value t85670[] = {TX(2732), made(SHAPE(1052), {k_42901, v_42902})}; invoke(t85669, NM(2318), SITE(54541), t85670, uint32_t(2)); }); });
}
// restage 173212
Value f6044() { Globals& G = *now_; 
if (truthy(get(G.S36_5584, NM(1784), SITE(54904)))) {
{
if (truthy(({ Value t85984; t85984 = ({ const Value t85985 = get(G.S36_5584, NM(336), SITE(54905)); if (t85985.none()) goto L85983; get(t85985, NM(329), SITE(54906)); }); L85983: t85984; }))) {
(void)f6068(TX(4802), undefined);
}
return undefined;
}
}
(void)({ Value t85988 = G.S36_5584; ({ const double t85987 = ({ const double t85986 = 0.0; set(G.S36_5584, NM(1866), Value(t85986), SITE(54907)); t85986; }); set(t85988, NM(535), Value(t85987), SITE(54908)); t85987; }); });
(void)call(G.pedals_5632, undefined, nullptr, uint32_t(0));
Value t_42986 = get(G.host3_5565, NM(939), SITE(54909)); bool dead2_42987 = less(get(t_42986, NM(1840), SITE(54910)), Value(0.0), 2);
(void)({ const Value t85989 = G.host3_5565; ({ const Value t85990[] = {TX(4803)}; invoke(t85989, NM(2318), SITE(54911), t85990, uint32_t(1)); }); });
if ((less(get(get(G.S36_5584, NM(2327), SITE(54912)), NM(2328), SITE(54913)), Value(2.0), 0) && (((less(get(t_42986, NM(1840), SITE(54914)), Value(100.0), 0) || less(get(t_42986, NM(1847), SITE(54915)), Value(100.0), 0)) || less(get(t_42986, NM(1696), SITE(54916)), Value(100.0), 0)) || less(get(t_42986, NM(1921), SITE(54917)), Value(0.0), 1)))) {
{
(void)f6024();
if ((equal(get(get(G.S36_5584, NM(2327), SITE(54918)), NM(2328), SITE(54919)), Value(0.0)) && dead2_42987)) {
(void)({ const Value t85991 = G.host3_5565; ({ const Value t85992[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85991, NM(2318), SITE(54920), t85992, uint32_t(2)); }); });
}
}
}
if ((((equal(get(get(G.S36_5584, NM(2327), SITE(54921)), NM(2328), SITE(54922)), Value(0.0)) && !dead2_42987) && equal(get(t_42986, NM(1756), SITE(54923)), Value(5.0))) && !less(get(t_42986, NM(1394), SITE(54924)), Value(0.0), 1))) {
(void)({ const Value t85993 = G.host3_5565; ({ const Value t85994[] = {TX(3177), made(SHAPE(1053), {Value(false)})}; invoke(t85993, NM(2318), SITE(54925), t85994, uint32_t(2)); }); });
}
(void)f6033();
if (({ ({ Value t85997 = G.S36_5584; ({ const Value t85996 = add(({ const Value t85995 = get(G.S36_5584, NM(1450), SITE(54926)); truthy(t85995) ? t85995 : Value(0.0); }), Value(1.0)); set(t85997, NM(1450), t85996, SITE(54927)); t85996; }); }); ((Jmod(num(get(G.S36_5584, NM(1450), SITE(54928))), 3.0) == 1.0)); })) {
{
if ((!looseEqual(({ Value t85999; t85999 = ({ const Value t86000 = get(G.S36_5584, NM(2342), SITE(54929)); if (t86000.none()) goto L85998; get(t86000, NM(110), SITE(54930)); }); L85998: t85999; }), null) && ({ Value t86001 = get(get(G.S36_5584, NM(2342), SITE(54931)), NM(110), SITE(54932)); !equal(t86001, get(G.S36_5584, NM(110), SITE(54933))); }))) {
{
(void)({ const Value t86002 = G.pa_5566; ({ const Value t86003[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86004[] = {get(G.S36_5584, NM(110), SITE(54934))}; call(G.engineOf_90, undefined, t86004, uint32_t(1)); }))}; invoke(t86002, NM(967), SITE(54935), t86003, uint32_t(4)); }); });
(void)({ const Value t86005 = G.pa_5566; ({ const Value t86006[] = {Value(1.0), Value(0.3), TX(4804), add(TX(2525), ({ const Value t86007[] = {get(get(G.S36_5584, NM(2342), SITE(54936)), NM(110), SITE(54937))}; call(G.engineOf_90, undefined, t86007, uint32_t(1)); }))}; invoke(t86005, NM(967), SITE(54938), t86006, uint32_t(4)); }); });
}
} else {
if (truthy(({ const double t86010 = Jmod(num(get(G.S36_5584, NM(1450), SITE(54939))), 2.0); !truthy(t86010) ? Value(t86010) : ({ const Value t86008 = G.pa_5566; ({ const Value t86009[] = {add(TX(4805), get(G.S36_5584, NM(110), SITE(54940)))}; invoke(t86008, NM(57), SITE(54941), t86009, uint32_t(1)); }); }); }))) {
(void)({ const Value t86011 = G.pa_5566; ({ const Value t86012[] = {Value(1.0), Value(0.4), add(TX(4805), get(G.S36_5584, NM(110), SITE(54942)))}; invoke(t86011, NM(967), SITE(54943), t86012, uint32_t(3)); }); });
} else {
(void)({ const Value t86013 = G.pa_5566; ({ const Value t86014[] = {Value(1.0), Value(0.4), TX(26), add(TX(2525), ({ const Value t86015[] = {get(G.S36_5584, NM(110), SITE(54944))}; call(G.engineOf_90, undefined, t86015, uint32_t(1)); }))}; invoke(t86013, NM(967), SITE(54945), t86014, uint32_t(4)); }); });
}
}
}
}
return undefined;
}
Value w6044(const Call& c) { (void)c;  return Value(f6044()); }
// querySelector 11
Value w6104(const Call& c) { (void)c;      
return null;
}
// dynoGrid 113
Value w6130(const Call& c) { (void)c;     Value idle5_43217 = c[0]; Value redline_43218 = c[1]; Value t87443 = c[2]; if (t87443.undef()) t87443 = Value(1.0); Value limiter_43219 = t87443; Value t87444 = c[3]; if (t87444.undef()) t87444 = Value(22.0); Value n3_43220 = t87444; 
double a2_43221 = ({ double t87445 = (num(idle5_43217) * 1.3); Jmax(t87445, (num(redline_43218) * 0.2)); }); double b_43222 = (num(redline_43218) * Jmax(1.0, Jmin(num(limiter_43219), 1.2)));
return ({ const Value t87446 = global(NM(154), SITE(56538)); ({ const Value t87447[] = {made(SHAPE(11), {n3_43220}), Value(function(w6131, "", 2, {Value(a2_43221), Value(b_43222), n3_43220}, 2))}; invoke(t87446, NM(100), SITE(56539), t87447, uint32_t(2)); }); });
}
// function 723
Value w6210(const Call& c) { Globals& G = *now_; (void)c;   const double ch2_43436 = num(c.fn->held_()[0]); const Value b_43453 = c.fn->held_()[1]; const double fs_43439 = num(c.fn->held_()[2]); const Value cw_43435 = c.fn->held_()[3]; const Value row7_43434 = c.fn->held_()[4]; const Value h4_43432 = c.fn->held_()[5]; const double L3_43433 = num(c.fn->held_()[6]); const Value w_43431 = c.fn->held_()[7]; const double y02_43437 = num(c.fn->held_()[8]);  Value c2_43454 = c[0]; Value i_43455 = c[1]; 
const Value t88114 = listOf(f6205(i_43455, row7_43434, cw_43435, h4_43432, ch2_43436, L3_43433, w_43431, y02_43437)); Value px3_43456 = element(t88114, 0.0); Value py2_43457 = element(t88114, 1.0); double y_43458 = (num(add(py2_43457, Value(ch2_43436))) - 9.0);
(void)({ const Value t88115[] = {b_43453, element(c2_43454, 1.0), px3_43456, Value(((y_43458 - (fs_43439 * 0.82)) - 9.0)), Value(13.0)}; call(G.label_52, undefined, t88115, uint32_t(5)); });
(void)({ const Value t88117 = ({ const Value t88116[] = {Value(12.0)}; call(G.F_31, undefined, t88116, uint32_t(1)); }); set(b_43453, NM(24), t88117, SITE(57227)); t88117; });
(void)({ const Value t88118 = get(G.C_30, NM(250), SITE(57228)); set(b_43453, NM(25), t88118, SITE(57229)); t88118; });
(void)({ const Value t88119 = TX(9); set(b_43453, NM(28), t88119, SITE(57230)); t88119; });
(void)({ const Value t88120 = b_43453; ({ const Value t88121[] = {element(c2_43454, 2.0), Value((num(add(px3_43456, cw_43435)) - 2.0)), Value((y_43458 - 6.0))}; invoke(t88120, NM(29), SITE(57231), t88121, uint32_t(3)); }); });
(void)({ const Value t88122 = TX(12); set(b_43453, NM(28), t88122, SITE(57232)); t88122; });
(void)({ const Value t88123 = get(G.C_30, NM(48), SITE(57233)); set(b_43453, NM(25), t88123, SITE(57234)); t88123; });
(void)({ const Value t88124 = b_43453; ({ const Value t88125[] = {px3_43456, Value(y_43458), cw_43435, Value(2.0)}; invoke(t88124, NM(44), SITE(57235), t88125, uint32_t(4)); }); });
{ double k_43459 = 0.0;
for (; (k_43459 <= 10.0); (k_43459 = (k_43459 + 1.0))) {
{
(void)({ const Value t88127 = (truthy(Jmod(k_43459, 5.0)) ? TX(5097) : TX(5098)); set(b_43453, NM(25), t88127, SITE(57236)); t88127; });
(void)({ const Value t88128 = b_43453; ({ const Value t88129[] = {add(px3_43456, Value((({ double t88130 = (num(cw_43435) - 1.0); (t88130 * k_43459); }) / 10.0))), Value((y_43458 + 2.0)), Value(1.0), Value((truthy(Jmod(k_43459, 5.0)) ? 2.0 : 4.0))}; invoke(t88128, NM(44), SITE(57237), t88129, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 744
Value w6211(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const double ch2_43436 = num(c.fn->held_()[0]); const Value t_43429 = c.fn->held_()[1]; const Value cw_43435 = c.fn->held_()[2]; const Value x_43430 = c.fn->held_()[3]; const Value row7_43434 = c.fn->held_()[4]; const Value h4_43432 = c.fn->held_()[5]; const double L3_43433 = num(c.fn->held_()[6]); const Value w_43431 = c.fn->held_()[7]; const double y02_43437 = num(c.fn->held_()[8]);  const Value t88131 = listOf(c[0]); Value k_43460 = element(t88131, 0.0); Value unit3_43461 = element(t88131, 2.0); Value dec_43462 = element(t88131, 3.0); Value top2_43463 = element(t88131, 4.0); Value warn_43464 = element(t88131, 5.0); Value alarm_43465 = element(t88131, 6.0); Value t88132 = element(t88131, 7.0); if (t88132.undef()) t88132 = Value(0.0); Value low9_43466 = t88132; Value t88133 = element(t88131, 8.0); if (t88133.undef()) t88133 = Value(1.0); Value mul_43467 = t88133; Value t88134 = element(t88131, 9.0); if (t88134.undef()) t88134 = Value(0.0); Value plus2_43468 = t88134; Value i_43469 = c[1]; 
const Value t88135 = listOf(f6205(i_43469, row7_43434, cw_43435, h4_43432, ch2_43436, L3_43433, w_43431, y02_43437)); Value px3_43470 = element(t88135, 0.0); Value py2_43471 = element(t88135, 1.0); double y_43472 = (num(add(py2_43471, Value(ch2_43436))) - 9.0); Value v_43473 = add(Value((num(({ const Value t88136 = element(t_43429, k_43460); !t88136.none() ? t88136 : Value(0.0); })) * num(mul_43467))), plus2_43468); double p_43475 = f6212(v_43473, low9_43466, top2_43463, cw_43435); double z_43476 = f6212((less(low9_43466, Value(0.0), 0) ? Value(0.0) : low9_43466), low9_43466, top2_43463, cw_43435); Value c2_43477 = ({ const Value t88137[] = {k_43460, v_43473, warn_43464, alarm_43465}; call(G.worry_81, undefined, t88137, uint32_t(4)); });
(void)({ const Value t88139 = ({ const Value t88138[] = {c2_43477}; call(G.still_77, undefined, t88138, uint32_t(1)); }); set(x_43430, NM(45), t88139, SITE(57238)); t88139; });
(void)({ const Value t88140 = c2_43477; set(x_43430, NM(25), t88140, SITE(57239)); t88140; });
(void)({ const Value t88141 = x_43430; ({ const Value t88142[] = {add(px3_43470, Value(Jmin(p_43475, z_43476))), Value(y_43472), Value(std::fabs((p_43475 - z_43476))), Value(2.0)}; invoke(t88141, NM(44), SITE(57240), t88142, uint32_t(4)); }); });
(void)({ const Value t88143 = get(G.C_30, NM(37), SITE(57241)); set(x_43430, NM(25), t88143, SITE(57242)); t88143; });
(void)({ const Value t88144 = x_43430; ({ const Value t88145[] = {Value((num(add(px3_43470, Value(p_43475))) - 1.0)), Value((y_43472 - 2.0)), Value(2.0), Value(6.0)}; invoke(t88144, NM(44), SITE(57243), t88145, uint32_t(4)); }); });
(void)({ Value t88150 = ({ const Value t88146[] = {({ const Value t88147 = get(self, NM(760), SITE(57244)); ({ const Value t88148[] = {k_43460, v_43473, Value((num(top2_43463) - num(low9_43466))), dec_43462}; invoke(t88147, NM(53), SITE(57245), t88148, uint32_t(4)); }); }), dec_43462}; call(G.fix_32, undefined, t88146, uint32_t(2)); }); Value t88151 = add(px3_43470, Value(1.2)); Value t88152 = ({ const Value t88149[] = {element(get(self, NM(2472), SITE(57246)), i_43469), Value(600.0)}; call(G.F_31, undefined, t88149, uint32_t(2)); }); f4(x_43430, t88150, t88151, Value((y_43472 - 5.0)), t88152, (equal(c2_43477, get(G.C_30, NM(857), SITE(57248))) ? get(G.C_30, NM(37), SITE(57247)) : c2_43477), TX(12)); });
return undefined;
}
// back 1426
Value w6294(const Call& c) { (void)c;   const Value SOFT8_43716 = c.fn->held_()[0]; const Value clk2_43698 = c.fn->held_()[1];  Value p_43923 = c[0]; Value S37_43924 = c[1]; 
(void)({ const Value t89121 = p_43923; ({ const Value t89122[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t89123 = p_43923; ({ const Value t89124[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5299), TX(5300), TX(5301)}; invoke(t89123, NM(1062), SITE(57967), t89124, uint32_t(7)); }); }), TX(5302), Value(1.2)}; invoke(t89121, NM(82), SITE(57968), t89122, uint32_t(8)); }); });
(void)({ const Value t89125 = p_43923; ({ const Value t89126[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4057)}; invoke(t89125, NM(82), SITE(57969), t89126, uint32_t(6)); }); });
{ double i_43925 = 0.0;
for (; (i_43925 < 16.0); (i_43925 = (i_43925 + 1.0))) {
(void)({ const Value t89128 = p_43923; ({ const Value t89129[] = {Value((66.0 + (i_43925 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5302)}; invoke(t89128, NM(82), SITE(57970), t89129, uint32_t(6)); }); });
} }
(void)({ const Value t89130 = p_43923; ({ const Value t89131[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t89132 = p_43923; ({ const Value t89133[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5303), TX(5304), TX(5305)}; invoke(t89132, NM(1062), SITE(57971), t89133, uint32_t(7)); }); }), TX(5306), Value(1.4)}; invoke(t89130, NM(278), SITE(57972), t89131, uint32_t(5)); }); });
(void)({ const Value t89134 = p_43923; ({ const Value t89135[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5307)}; invoke(t89134, NM(231), SITE(57973), t89135, uint32_t(4)); }); });
(void)({ const Value t89136 = p_43923; ({ const Value t89137[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5308), TX(5309)}; invoke(t89136, NM(683), SITE(57974), t89137, uint32_t(5)); }); });
(void)({ const Value t89138 = p_43923; ({ const Value t89139[] = {S37_43924, Value(68.0), made(SHAPE(1111), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5310), TX(5310), TX(5311)}), TX(5312)})}; invoke(t89138, NM(2509), SITE(57975), t89139, uint32_t(3)); }); });
(void)({ const Value t89140 = p_43923; ({ const Value t89141[] = {S37_43924, get(S37_43924, NM(1097), SITE(57976)), get(S37_43924, NM(288), SITE(57977)), Value(69.0), Value(2.6), TX(5312)}; invoke(t89140, NM(901), SITE(57978), t89141, uint32_t(6)); }); });
(void)({ const Value t89142 = p_43923; ({ const Value t89143[] = {S37_43924, Value(49.0), Value(14.0), TX(5310), made(SHAPE(1112), {SOFT8_43716, TX(5312)})}; invoke(t89142, NM(2510), SITE(57979), t89143, uint32_t(5)); }); });
(void)({ const Value t89144 = p_43923; ({ const Value t89145[] = {add(TX(5270), get(S37_43924, NM(2511), SITE(57980))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5313)}; invoke(t89144, NM(596), SITE(57981), t89145, uint32_t(5)); }); });
(void)({ const Value t89146 = p_43923; ({ const Value t89147[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t89148 = p_43923; ({ const Value t89149[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5303), TX(5314)}; invoke(t89148, NM(1062), SITE(57982), t89149, uint32_t(6)); }); }), TX(5306), Value(1.2)}; invoke(t89146, NM(82), SITE(57983), t89147, uint32_t(8)); }); });
(void)({ const Value t89150 = p_43923; ({ const Value t89151[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5308), TX(5306)}; invoke(t89150, NM(82), SITE(57984), t89151, uint32_t(7)); }); });
{ double i_43926 = 0.0;
for (; (i_43926 <= 4.0); (i_43926 = (i_43926 + 1.0))) {
(void)({ const Value t89153 = p_43923; ({ const Value t89154[] = {((i_43926 == 4.0) ? TX(5312) : TX(5310)), Value(1.4), Value(80.0), Value(((-64.0) + (i_43926 * 19.0))), Value(87.0), Value(((-64.0) + (i_43926 * 19.0)))}; invoke(t89153, NM(48), SITE(57985), t89154, uint32_t(6)); }); });
} }
(void)({ const Value t89155 = p_43923; ({ const Value t89156[] = {TX(5275), Value(87.0), Value(22.0), Value(7.0), TX(5315), made(SHAPE(1123), {Value(5.6), Value(28.0)})}; invoke(t89155, NM(596), SITE(57986), t89156, uint32_t(6)); }); });
(void)({ const Value t89157 = p_43923; ({ const Value t89158[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5308), TX(5306)}; invoke(t89157, NM(82), SITE(57987), t89158, uint32_t(7)); }); });
(void)({ const Value t89159 = p_43923; ({ const Value t89160[] = {TX(5252), Value(114.0), Value((-21.0)), Value(7.0), TX(5315), made(SHAPE(1123), {Value(5.6), Value(24.0)})}; invoke(t89159, NM(596), SITE(57988), t89160, uint32_t(6)); }); });
{ double i_43927 = 0.0;
for (; (i_43927 < 3.0); (i_43927 = (i_43927 + 1.0))) {
{
Value a2_43928 = ({ const Value t89162[] = {Value(((-38.0) + (i_43927 * 38.0)))}; call(clk2_43698, undefined, t89162, uint32_t(1)); });
(void)({ const Value t89163 = p_43923; ({ const Value t89164[] = {TX(5310), Value(1.4), Value((114.0 + (std::cos(num(a2_43928)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_43928)) * 26.0))), Value((114.0 + (std::cos(num(a2_43928)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_43928)) * 20.0)))}; invoke(t89163, NM(48), SITE(57989), t89164, uint32_t(6)); }); });
}
} }
return undefined;
}
// back 3007
Value w6421(const Call& c) { (void)c; Value self = c.self;  const Value figured_43728 = c.fn->held_()[0]; const Value U2_43709 = c.fn->held_()[1]; const Value clk2_43698 = c.fn->held_()[2]; const Value TOP13_43720 = c.fn->held_()[3]; const Value bodyOf3_43710 = c.fn->held_()[4];  Value p_44861 = c[0]; Value S37_44862 = c[1]; Value D9_44863 = c[2]; 
Value W8_44864 = TX(5726); Value st4_44865 = made(SHAPE(1085), {Value(0.74), Value(0.13), Value(0.7)});
(void)({ const Value t91497 = p_44861; ({ const Value t91498[] = {row({-172.0, 78.0, -160.0, -78.0, -142.0, -98.0, 142.0, -98.0, 160.0, -78.0, 172.0, 78.0, 160.0, 92.0, -160.0, 92.0}), listed({Value(14.0), Value(20.0), Value(20.0), Value(20.0), Value(20.0), Value(14.0), Value(10.0), Value(10.0)}), ({ const Value t91499 = p_44861; ({ const Value t91500[] = {Value(0.0), Value((-98.0)), Value(0.0), Value(92.0), TX(5581), TX(5598), TX(5727)}; invoke(t91499, NM(1062), SITE(59337), t91500, uint32_t(7)); }); }), TX(5636), Value(1.4)}; invoke(t91497, NM(278), SITE(59338), t91498, uint32_t(5)); }); });
(void)({ const Value t91501 = p_44861; ({ const Value t91502[] = {Value((-163.0)), Value((-78.0)), Value(326.0), Value(146.0), Value(7.0), TX(5170), TX(5160), Value(1.4)}; invoke(t91501, NM(82), SITE(59339), t91502, uint32_t(8)); }); });
(void)({ const Value t91503 = p_44861; ({ const Value t91504[] = {Value((-160.0)), Value((-75.0)), Value(320.0), Value(140.0), Value(5.0), TX(5162), TX(1539)}; invoke(t91503, NM(82), SITE(59340), t91504, uint32_t(7)); }); });
for (Walk t91505(listed({Value((-106.0)), Value(106.0)})); t91505.next();) { Value x_44866 = t91505.now();
(void)({ const Value t91506 = p_44861; ({ const Value t91507[] = {TX(5728), Value(1.0), x_44866, Value((-74.0)), x_44866, Value(64.0)}; invoke(t91506, NM(48), SITE(59341), t91507, uint32_t(6)); }); });
}
(void)({ const Value t91508 = p_44861; ({ const Value t91509[] = {Value((-9.0)), Value((-69.0)), Value(18.0), Value(128.0), Value(2.5), TX(376), TX(5521), Value(0.9)}; invoke(t91508, NM(82), SITE(59342), t91509, uint32_t(8)); }); });
(void)({ const Value t91510[] = {p_44861, Value((-58.0)), Value((-4.0)), Value(52.0), (less(({ const Value t91511 = get(get(D9_44863, NM(930), SITE(59343)), NM(2311), SITE(59344)); truthy(t91511) ? t91511 : Value(0.0); }), Value(215.0), 1) ? f6258(D9_44863, TOP13_43720, bodyOf3_43710) : Value(220.0)), made(SHAPE(1147), {Value((-128.0)), Value(128.0), Value(40.0), Value(8.4), st4_44865, listed({Value(0.14), Value(0.09)}), listed({Value(2.2), Value(1.3)})})}; call(figured_43728, undefined, t91510, uint32_t(6)); });
(void)({ const Value t91512 = p_44861; ({ const Value t91513[] = {get(U2_43709, NM(115), SITE(59345)), Value((-58.0)), Value(40.0), Value(7.4), W8_44864}; invoke(t91512, NM(596), SITE(59346), t91513, uint32_t(5)); }); });
(void)({ const Value t91514 = p_44861; ({ const Value t91515[] = {S37_44862, Value(52.0), made(SHAPE(1111), {listed({Value(8.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_44864, W8_44864, W8_44864}), TX(5511)})}; invoke(t91514, NM(2509), SITE(59347), t91515, uint32_t(3)); }); });
(void)({ const Value t91516 = p_44861; ({ const Value t91517[] = {S37_44862, get(S37_44862, NM(1097), SITE(59348)), get(S37_44862, NM(288), SITE(59349)), Value(50.5), Value(3.4), TX(5729)}; invoke(t91516, NM(901), SITE(59350), t91517, uint32_t(6)); }); });
(void)({ const Value t91518 = p_44861; ({ const Value t91519[] = {S37_44862, Value(37.0), Value(9.4), W8_44864, made(SHAPE(1112), {st4_44865, TX(5730)})}; invoke(t91518, NM(2510), SITE(59351), t91519, uint32_t(5)); }); });
(void)({ const Value t91520 = p_44861; ({ const Value t91521[] = {add(TX(5270), get(S37_44862, NM(2511), SITE(59352))), Value(62.0), Value(40.0), Value(7.4), W8_44864}; invoke(t91520, NM(596), SITE(59353), t91521, uint32_t(5)); }); });
(void)({ const Value t91522 = get(self, NM(1154), SITE(59354)); ({ const Value t91523[] = {Value(function(w6422, "", 2, {clk2_43698, p_44861, W8_44864}, 2))}; invoke(t91522, NM(21), SITE(59355), t91523, uint32_t(1)); }); });
(void)({ const Value t91524 = p_44861; ({ const Value t91525[] = {Value((-160.0)), Value(74.0), Value(320.0), Value(10.0), Value(4.0), TX(4111)}; invoke(t91524, NM(82), SITE(59356), t91525, uint32_t(6)); }); });
(void)({ const Value t91526 = p_44861; ({ const Value t91527[] = {Value((-160.0)), Value(72.0), Value(320.0), Value(1.6), TX(5731)}; invoke(t91526, NM(214), SITE(59357), t91527, uint32_t(5)); }); });
return undefined;
}
// X 3978
double f6465(double i_45143, double L3_45137, Value q2_45139, double cw_45136, Value jit_45122, Value px3_45108, Box* h4_45110) { 
return ({ double t92041 = (L3_45137 + (num(element(q2_45139, (i_45143 * 2.0))) * cw_45136)); (t92041 + (truthy(jit_45122) ? ({ double t92040 = (std::sin(num(add(Value(((i_45143 * 7.3) + (cw_45136 * 31.0))), px3_45108))) * num(jit_45122)); (t92040 * num(h4_45110->v)); }) : 0.0)); });
}
// steel 4195
Value w6487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value px3_45294 = c[0]; Value py2_45295 = c[1]; Value r_45296 = c[2]; 
if (truthy(get(self, NM(326), SITE(59831)))) {
return TX(5440);
}
Value g_45297 = ({ const Value t92268 = get(self, NM(7), SITE(59832)); ({ const Value t92269[] = {px3_45294, Value((num(py2_45295) - num(r_45296))), px3_45294, add(py2_45295, r_45296)}; invoke(t92268, NM(265), SITE(59833), t92269, uint32_t(4)); }); });
(void)({ const Value t92270 = listed({listed({Value(0.0), TX(5382)}), listed({Value(0.5), TX(219)}), listed({Value(1.0), TX(4108)})}); ({ const Value t92271[] = {Value(function(w6488, "", 1, {g_45297}, 2))}; invoke(t92270, NM(21), SITE(59834), t92271, uint32_t(1)); }); });
return g_45297;
}
// top 5115
Value w6582(const Call& c) { (void)c;     Value f3_45779 = c[0]; 
return Value(((-46.0) + (46.0 * Jpow(Jmax(0.0, (1.0 - (num(f3_45779) * 1.9))), 1.7))));
}
// function 5889
Value w6650(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46130 = c.fn->held_()[0]; const Value S37_46131 = c.fn->held_()[1];  Value i_46136 = c[0]; Value f3_46137 = c[1]; 
return ({ const Value t94835 = self; ({ const Value t94836[] = {p_46130, f3_46137, (({ double t94837 = (num(f3_46137) * num(get(S37_46131, NM(288), SITE(61461)))); less(Value(t94837), get(S37_46131, NM(1097), SITE(61462)), 3); }) ? TX(6193) : TX(6194))}; invoke(t94835, NM(1602), SITE(61463), t94836, uint32_t(3)); }); });
}
// back 6139
Value w6687(const Call& c) { Globals& G = *now_; (void)c;     Value p_46264 = c[0]; Value S37_46265 = c[1]; 
(void)({ const Value t95167 = p_46264; ({ const Value t95168[] = {Value((-123.0)), Value((-99.0)), Value(246.0), Value(198.0), Value(22.0), ({ const Value t95169 = p_46264; ({ const Value t95170[] = {Value(0.0), Value((-99.0)), Value(0.0), Value(99.0), TX(5717), TX(5489)}; invoke(t95169, NM(1062), SITE(61692), t95170, uint32_t(6)); }); }), TX(5837), Value(1.4)}; invoke(t95167, NM(82), SITE(61693), t95168, uint32_t(8)); }); });
(void)({ const Value t95171 = p_46264; ({ const Value t95172[] = {Value((-90.0)), Value((-88.0)), Value(108.0), Value(176.0), Value(12.0), ({ const Value t95173 = p_46264; ({ const Value t95174[] = {Value((-36.0)), Value(0.0), Value(80.0)}; invoke(t95173, NM(1047), SITE(61694), t95174, uint32_t(3)); }); })}; invoke(t95171, NM(82), SITE(61695), t95172, uint32_t(6)); }); });
(void)({ const Value t95175 = p_46264; ({ const Value t95176[] = {Value((-84.0)), Value((-82.0)), Value(96.0), Value(164.0), Value(8.0), TX(5160)}; invoke(t95175, NM(82), SITE(61696), t95176, uint32_t(6)); }); });
for (Walk t95177(listed({listed({Value((-86.0)), Value(48.0)}), listed({Value((-24.0)), Value(58.0)})})); t95177.next();) { const Value t95178 = listOf(t95177.now()); Value y_46266 = element(t95178, 0.0); Value h4_46267 = element(t95178, 1.0);
{
(void)({ const Value t95179 = p_46264; ({ const Value t95180[] = {Value(38.0), y_46266, Value(70.0), h4_46267, Value(8.0), ({ const Value t95181 = p_46264; ({ const Value t95182[] = {Value(73.0), add(y_46266, Value(20.0)), Value(40.0)}; invoke(t95181, NM(1047), SITE(61697), t95182, uint32_t(3)); }); })}; invoke(t95179, NM(82), SITE(61698), t95180, uint32_t(6)); }); });
(void)({ const Value t95183 = p_46264; ({ const Value t95184[] = {Value(42.0), add(y_46266, Value(4.0)), Value(62.0), Value((num(h4_46267) - 8.0)), Value(5.0), TX(5187)}; invoke(t95183, NM(82), SITE(61699), t95184, uint32_t(6)); }); });
}
}
(void)({ const Value t95185 = p_46264; ({ const Value t95186[] = {TX(5374), Value(73.0), Value((-31.0)), Value(7.4), TX(5770), made(SHAPE(1184), {TX(5620), Value(5.0)})}; invoke(t95185, NM(596), SITE(61700), t95186, uint32_t(6)); }); });
(void)({ const Value t95187 = p_46264; ({ const Value t95188[] = {add(TX(5423), get(S37_46265, NM(2511), SITE(61701))), Value(73.0), Value(53.0), Value(8.0), TX(6260), made(SHAPE(1174), {TX(5620), Value(700.0), Value(5.0), Value(68.0)})}; invoke(t95187, NM(596), SITE(61702), t95188, uint32_t(6)); }); });
(void)({ const Value t95189 = p_46264; ({ const Value t95190[] = {Value(42.0), Value(63.0), Value(62.0), Value(2.4), TX(5499)}; invoke(t95189, NM(214), SITE(61703), t95190, uint32_t(5)); }); });
(void)({ const Value t95191 = p_46264; ({ const Value t95192[] = {Value((Jround((num(get(S37_46265, NM(1097), SITE(61704))) / 100.0)) * 100.0)), Value(73.0), Value(76.0), Value(11.0), TX(6261), ({ Obj* t95193 = object(2); copyInto(t95193, G.SANS_128); t95193->put(NM(2461), Value(60.0)); Value{t95193}; })}; invoke(t95191, NM(2508), SITE(61705), t95192, uint32_t(6)); }); });
return undefined;
}
// on 7146
Value w6793(const Call& c) { Globals& G = *now_; (void)c;     Value p_46786 = c[0]; Value v_46787 = c[1]; Value t_46788 = c[2]; Value c2_46789 = c[3]; Value D9_46790 = c[4]; 
Value I2_46791 = TX(6370); Value G16_46792 = TX(6371);
(void)({ const Value t96397 = p_46786; ({ const Value t96398[] = {get(v_46787, NM(899), SITE(62819)), Value((-0.6)), Value((-2.0)), Value(6.0), I2_46791, G16_46792, made(SHAPE(1195), {Value(3.0), Value(0.06)})}; invoke(t96397, NM(2516), SITE(62820), t96398, uint32_t(7)); }); });
(void)({ const Value t96399 = p_46786; ({ const Value t96400[] = {get(G.U_21, NM(115), SITE(62821)), Value(6.6), Value(2.1), Value(1.1), I2_46791}; invoke(t96399, NM(2553), SITE(62822), t96400, uint32_t(5)); }); });
(void)({ const Value t96401 = D9_46790; ({ const Value t96402[] = {p_46786, TX(6372), Value((-4.0)), Value(4.6), Value(1.9), I2_46791}; invoke(t96401, NM(1034), SITE(62823), t96402, uint32_t(6)); }); });
(void)({ const Value t96403 = D9_46790; ({ const Value t96404[] = {p_46786, TX(6354), Value(4.8), Value(4.6), Value(1.5), I2_46791}; invoke(t96403, NM(1034), SITE(62824), t96404, uint32_t(6)); }); });
return undefined;
}
// on 7168
Value w6794(const Call& c) { Globals& G = *now_; (void)c;     Value p_46793 = c[0]; Value v_46794 = c[1]; Value t_46795 = c[2]; 
double f3_46796 = ({ Value t96405 = get(v_46794, NM(0), SITE(62825)); (num(t96405) / num(get(v_46794, NM(288), SITE(62826)))); }); double R3_46797 = ({ Value t96406 = get(v_46794, NM(1097), SITE(62827)); (num(t96406) / num(get(v_46794, NM(288), SITE(62828)))); });
for (Walk t96407(listed({Value((-1.0)), Value(1.0)})); t96407.next();) { Value m3_46798 = t96407.now();
{ double i_46799 = 0.0;
for (; (i_46799 < 16.0); (i_46799 = (i_46799 + 1.0))) {
{
double g_46800 = ((i_46799 + 0.5) / 16.0); double y_46801 = (7.6 - (i_46799 * 0.92)); double x02_46802 = (num(m3_46798) * (6.6 + (std::sin((g_46800 * 2.6)) * 3.4))); double w_46803 = 2.1;
(void)({ const Value t96409 = p_46793; ({ const Value t96410[] = {Value((less(m3_46798, Value(0.0), 1) ? x02_46802 : (x02_46802 - w_46803))), Value(y_46801), Value(w_46803), Value(0.68), ((g_46800 < f3_46796) ? ((g_46800 >= R3_46797) ? TX(5504) : TX(6373)) : ((g_46800 >= R3_46797) ? TX(6374) : TX(6375)))}; invoke(t96409, NM(214), SITE(62829), t96410, uint32_t(5)); }); });
}
} }
}
(void)({ const Value t96411 = p_46793; ({ const Value t96412[] = {get(v_46794, NM(35), SITE(62830)), Value(0.0), Value((-4.0)), Value(5.0), TX(6376), made(SHAPE(1085), {Value(0.62), Value(0.15), Value(0.5)})}; invoke(t96411, NM(2438), SITE(62831), t96412, uint32_t(6)); }); });
(void)({ const Value t96413 = p_46793; ({ const Value t96414[] = {get(v_46794, NM(899), SITE(62832)), Value(0.0), Value(2.9), Value(4.0), TX(265), G.DIN2_161}; invoke(t96413, NM(2438), SITE(62833), t96414, uint32_t(6)); }); });
(void)({ const Value t96415 = p_46793; ({ const Value t96416[] = {get(G.U_21, NM(115), SITE(62834)), Value(0.0), Value(6.4), Value(1.15), TX(6366)}; invoke(t96415, NM(2553), SITE(62835), t96416, uint32_t(5)); }); });
return undefined;
}
// function 7464
Value w6834(const Call& c) { (void)c;   const Value dial_46919 = c.fn->held_()[0]; Box* best2_46929 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* n3_46923 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value c3_46930 = c[0]; Value j_46931 = c[1]; 
double d_46932 = ({ double t96652 = ({ Value t96650 = get(c3_46930, NM(7), SITE(63071)); (num(t96650) - num(element(dial_46919, 0.0))); }); Jhypot(t96652, ({ Value t96651 = get(c3_46930, NM(8), SITE(63072)); (num(t96651) - num(element(dial_46919, 1.0))); })); });
if (truthy(({ const Value t96656 = ({ const Value t96654 = ({ const Value t96653 = get(c3_46930, NM(1962), SITE(63073)); truthy(t96653) ? t96653 : Value((equal(get(c3_46930, NM(135), SITE(63074)), TX(6390)) && less(get(c3_46930, NM(4), SITE(63075)), Value(9.0), 1))); }); !truthy(t96654) ? t96654 : Value(less(Value(d_46932), best2_46929->v, 0)); }); !truthy(t96656) ? t96656 : Value(less(Value(d_46932), ({ const Value t96655 = get(c3_46930, NM(126), SITE(63076)); truthy(t96655) ? t96655 : Value((num(get(c3_46930, NM(4), SITE(63077))) / 2.0)); }), 0)); }))) {
{
(void)(best2_46929->v = Value(d_46932));
(void)(n3_46923->v = j_46931);
}
}
return undefined;
}
// lone 7806
Value w6873(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47159 = c[0]; Value c2_47160 = c[1]; Value ink_47161 = c[2]; 
const Value t97185 = c2_47160; needObject(t97185); Value r_47162 = get(t97185, NM(126), SITE(63556)); Value k_47163 = get(t97185, NM(135), SITE(63557)); const Value t97186 = listOf(get(c2_47160, NM(77), SITE(63558))); Value lo_47164 = element(t97186, 0.0); Value hi_47165 = element(t97186, 1.0); Value kc_47166 = get(p_47159, NM(2551), SITE(63559)); Value X_47167 = ({ Value t97187 = get(c2_47160, NM(7), SITE(63560)); add(t97187, element(get(c2_47160, NM(854), SITE(63561)), 0.0)); }); Value Y_47168 = ({ Value t97188 = get(c2_47160, NM(241), SITE(63562)); add(t97188, element(get(c2_47160, NM(854), SITE(63563)), 1.0)); }); double least_47169 = (G.LEAST2_159 / num(kc_47166)); double h4_47170 = Jmax((num(r_47162) * num(({ const Value t97189 = get(c2_47160, NM(2564), SITE(63564)); truthy(t97189) ? t97189 : Value(0.24); }))), least_47169); Value I2_47171 = get(c2_47160, NM(2507), SITE(63565));
(void)({ const Value t97190 = k_47163; set(self, NM(53), t97190, SITE(63566)); t97190; });
if ((h4_47170 > (num(r_47162) * 0.42))) {
return undefined;
}
Value lab2_47172 = get(c2_47160, NM(2570), SITE(63567));
if (!truthy(lab2_47172)) {
(void)(lab2_47172 = (equal(k_47163, TX(5072)) ? listed({listed({lo_47164, TX(4038)}), listed({Value((num(add(lo_47164, hi_47165)) / 2.0)), TX(5156)}), listed({hi_47165, TX(5144)})}) : (equal(k_47163, TX(6421)) ? listed({listed({Value(8.0), TX(5146)}), listed({Value(12.0), TX(6402)}), listed({Value(16.0), TX(5148)})}) : (equal(k_47163, TX(4902)) ? ({ const Value t97192 = ({ Arr* t97191 = array(5); t97191->push(listed({Value(std::ceil(num(lo_47164))), Value(toStr(Value(std::fabs(std::ceil(num(lo_47164))))))})); t97191->push(listed({Value(0.0), TX(10)})); t97191->push(listed({Value(1.0), TX(4600)})); spread(t97191, (less(hi_47165, Value(2.0), 3) ? listed({listed({Value(2.0), TX(5613)})}) : Value(array()))); spread(t97191, (less(hi_47165, Value(3.0), 3) ? listed({listed({Value(3.0), TX(6403)})}) : Value(array()))); Value{t97191}; }); ({ const Value t97193[] = {Value(function(w6874, "", 3, {}, 2))}; invoke(t97192, NM(52), SITE(63568), t97193, uint32_t(1)); }); }) : listed({listed({lo_47164, Value(toStr(lo_47164))}), listed({hi_47165, Value(toStr(hi_47165))})})))));
}
if (((equal(k_47163, TX(5072)) && !truthy(get(c2_47160, NM(2570), SITE(63569)))) && less(({ const Value t97194 = G.U_21; ({ const Value t97195[] = {TX(4965), Value(100.0)}; invoke(t97194, NM(302), SITE(63570), t97195, uint32_t(2)); }); }), Value(150.0), 1))) {
(void)(lab2_47172 = listed({listed({lo_47164, TX(5538)}), listed({Value((num(add(lo_47164, hi_47165)) / 2.0)), TX(6422)}), listed({hi_47165, TX(6423)})}));
}
if ((equal(k_47163, TX(5074)) && equal(({ const Value t97196 = G.U_21; ({ const Value t97197[] = {TX(5047)}; invoke(t97196, NM(64), SITE(63571), t97197, uint32_t(1)); }); }), TX(6424)))) {
(void)(lab2_47172 = ({ const Value t97198 = lab2_47172; ({ const Value t97199[] = {Value(function(w6876, "", 1, {}, 2))}; invoke(t97198, NM(16), SITE(63572), t97199, uint32_t(1)); }); }));
}
Value put6_47173 = Value(array());
for (Walk t97200(lab2_47172); t97200.next();) { const Value t97201 = listOf(t97200.now()); Value v_47180 = element(t97201, 0.0); Value s2_47181 = element(t97201, 1.0);
{
Value a2_47182 = ({ const Value t97202 = self; ({ const Value t97203[] = {c2_47160, v_47180}; invoke(t97202, NM(2563), SITE(63573), t97203, uint32_t(2)); }); }); double C5_47183 = std::cos(num(a2_47182)); double q2_47184 = std::sin(num(a2_47182)); double wd_47185 = ((num(lengthOf(s2_47181, SITE(63574))) * 0.72) * h4_47170); double R3_47186 = (({ Value t97204 = get(c2_47160, NM(2569), SITE(63575)); (num(t97204) - (num(r_47162) * 0.2)); }) - (((std::fabs(C5_47183) * wd_47185) + (std::fabs(q2_47184) * h4_47170)) / 2.0)); Value e_47187 = listed({s2_47181, add(X_47167, Value((C5_47183 * R3_47186))), add(Y_47168, Value((q2_47184 * R3_47186))), Value(wd_47185)});
if (truthy(({ const Value t97205 = put6_47173; ({ const Value t97206[] = {Value(function(w6877, "", 1, {e_47187, Value(wd_47185), Value(h4_47170)}, 2))}; invoke(t97205, NM(304), SITE(63576), t97206, uint32_t(1)); }); }))) {
(void)({ const Value t97207 = put6_47173; ({ const Value t97208[] = {e_47187}; invoke(t97207, NM(2), SITE(63577), t97208, uint32_t(1)); }); });
}
}
}
for (Walk t97209(put6_47173); t97209.next();) { const Value t97210 = listOf(t97209.now()); Value s2_47189 = element(t97210, 0.0); Value a2_47190 = element(t97210, 1.0); Value b_47191 = element(t97210, 2.0);
(void)({ const Value t97211 = self; ({ const Value t97212[] = {p_47159, s2_47189, a2_47190, b_47191, Value(h4_47170), I2_47171, ({ Obj* t97213 = object(2); copyInto(t97213, get(c2_47160, NM(121), SITE(63578))); t97213->put(NM(2485), Value(0.0)); Value{t97213}; })}; invoke(t97211, NM(1744), SITE(63579), t97212, uint32_t(7)); }); });
}
bool top2_47174 = (std::fabs(({ Value t97214 = element(get(c2_47160, NM(95), SITE(63580)), 1.0); (num(t97214) - num(element(get(c2_47160, NM(95), SITE(63581)), 0.0))); })) > 200.0);
if (truthy(({ const Value t97216 = ({ const Value t97215 = get(c2_47160, NM(1503), SITE(63582)); !truthy(t97215) ? t97215 : Value(!equal(get(c2_47160, NM(2571), SITE(63583)), Value(0.0))); }); !truthy(t97216) ? t97216 : Value(!truthy(get(c2_47160, NM(82), SITE(63584)))); }))) {
{
double hi__47192 = ({ double t97218 = (num(r_47162) * 0.42); Jmin(t97218, ({ double t97217 = (num(r_47162) * 0.3); Jmax(t97217, (7.0 / num(kc_47166))); })); }); Value m3_47193 = ({ const Value t97219[] = {Value(((num(({ Value t97220 = element(get(c2_47160, NM(95), SITE(63585)), 0.0); add(t97220, element(get(c2_47160, NM(95), SITE(63586)), 1.0)); })) / 2.0) + 180.0))}; call(G.rad_152, undefined, t97219, uint32_t(1)); }); double d_47194 = (truthy(({ const Value t97222 = ({ const bool t97221 = top2_47174; t97221 ? Value(t97221) : element(get(c2_47160, NM(854), SITE(63587)), 0.0); }); truthy(t97222) ? t97222 : element(get(c2_47160, NM(854), SITE(63588)), 1.0); })) ? 0.5 : 0.52); Value iy_47195 = add(Y_47168, Value((num(({ const Value t97227 = ({ Value t97224; t97224 = ({ const Value t97225 = get(c2_47160, NM(2571), SITE(63589)); if (t97225.none()) goto L97223; element(t97225, 1.0); }); L97223: t97224; }); !t97227.none() ? t97227 : Value(((std::sin(num(m3_47193)) * d_47194) * (truthy(({ const Value t97226 = element(get(c2_47160, NM(854), SITE(63590)), 0.0); truthy(t97226) ? t97226 : element(get(c2_47160, NM(854), SITE(63591)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47162))));
(void)({ const Value t97228 = p_47159; ({ const Value t97229[] = {get(c2_47160, NM(1503), SITE(63592)), add(X_47167, Value((num(({ const Value t97234 = ({ Value t97231; t97231 = ({ const Value t97232 = get(c2_47160, NM(2571), SITE(63593)); if (t97232.none()) goto L97230; element(t97232, 0.0); }); L97230: t97231; }); !t97234.none() ? t97234 : Value(((std::cos(num(m3_47193)) * d_47194) * (truthy(({ const Value t97233 = element(get(c2_47160, NM(854), SITE(63594)), 0.0); truthy(t97233) ? t97233 : element(get(c2_47160, NM(854), SITE(63595)), 1.0); })) ? 0.4 : 1.0))); })) * num(r_47162)))), iy_47195, Value(hi__47192), ({ const Value t97235[] = {get(c2_47160, NM(239), SITE(63596)), get(c2_47160, NM(115), SITE(63597)), Value(0.85)}; call(ink_47161, undefined, t97235, uint32_t(3)); })}; invoke(t97228, NM(1503), SITE(63598), t97229, uint32_t(5)); }); });
if (equal(k_47163, TX(6425))) {
(void)({ const Value t97236 = p_47159; ({ const Value t97237[] = {TX(1440), add(X_47167, Value((num(r_47162) * 0.34))), iy_47195, Value((hi__47192 * 0.8)), ({ const Value t97238[] = {get(c2_47160, NM(239), SITE(63599)), get(c2_47160, NM(115), SITE(63600)), Value(0.85)}; call(ink_47161, undefined, t97238, uint32_t(3)); })}; invoke(t97236, NM(2553), SITE(63601), t97237, uint32_t(5)); }); });
}
}
} else {
if (truthy(({ const Value t97241 = ({ const Value t97240 = ({ const Value t97239 = get(c2_47160, NM(1503), SITE(63602)); !truthy(t97239) ? t97239 : Value(!equal(get(c2_47160, NM(2571), SITE(63603)), Value(0.0))); }); !truthy(t97240) ? t97240 : get(c2_47160, NM(82), SITE(63604)); }); !truthy(t97241) ? t97241 : Value(less(element(get(c2_47160, NM(82), SITE(63605)), 1.0), Value(3.0), 1)); }))) {
(void)({ const Value t97242 = p_47159; ({ const Value t97243[] = {get(c2_47160, NM(1503), SITE(63606)), X_47167, ({ Value t97244 = get(c2_47160, NM(241), SITE(63607)); add(t97244, Value((num(element(get(c2_47160, NM(82), SITE(63608)), 1.0)) * 0.27))); }), Value(({ double t97245 = (num(element(get(c2_47160, NM(82), SITE(63609)), 1.0)) * 0.3); Jmax(t97245, (7.0 / num(kc_47166))); })), ({ const Value t97246[] = {get(c2_47160, NM(239), SITE(63610)), get(c2_47160, NM(115), SITE(63611)), Value(0.85)}; call(ink_47161, undefined, t97246, uint32_t(3)); })}; invoke(t97242, NM(1503), SITE(63612), t97243, uint32_t(5)); }); });
} else {
if (((equal(k_47163, TX(4902)) && !equal(get(c2_47160, NM(2571), SITE(63613)), Value(0.0))) && ({ double t97247 = ((num(r_47162) * 0.3) * num(kc_47166)); (t97247 > G.LEAST2_159); }))) {
(void)({ const Value t97248 = p_47159; ({ const Value t97249[] = {TX(5147), X_47167, add(Y_47168, Value((num(r_47162) * 0.56))), Value(Jmax((num(r_47162) * 0.2), least_47169)), ({ const Value t97250[] = {get(c2_47160, NM(239), SITE(63614)), get(c2_47160, NM(115), SITE(63615)), Value(0.85)}; call(ink_47161, undefined, t97250, uint32_t(3)); }), TX(11), Value(500.0), Value(0.85)}; invoke(t97248, NM(2553), SITE(63616), t97249, uint32_t(8)); }); });
}
}
}
return undefined;
}
// now 8251
Value w6931(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t97899 = get(G.TICK_206, NM(122), SITE(64280)); !t97899.none() ? t97899 : ({ const Value t97898 = global(NM(1028), SITE(64281)); invoke(t97898, NM(939), SITE(64282), nullptr, uint32_t(0)); }); });
}
// function 8380
Value w6950(const Call& c) { (void)c;   const Value b_47409 = c.fn->held_()[0]; const Value k_47410 = c.fn->held_()[1];  Value v_47411 = c[0]; Value i_47412 = c[1]; 
return add(v_47411, Value(((num(element(b_47409, i_47412)) - num(v_47411)) * num(k_47410))));
}
// lamp 8948
Value w7005(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_47707 = c[0]; Value x_47708 = c[1]; Value y_47709 = c[2]; Value m3_47710 = c[3]; Value col_47711 = c[4]; Value t98672 = c[5]; if (t98672.undef()) t98672 = Value(1.0); Value a2_47712 = t98672; 
if (!truthy(get(self, NM(1458), SITE(64878)))) {
return undefined;
}
double l_47713 = Jmin(60.0, ((({ double t98673 = std::fabs(num(get(K_47707, NM(1402), SITE(64879)))); (t98673 * num(get(self, NM(1458), SITE(64880)))); }) * num(m3_47710)) * 0.45));
if ((l_47713 > 4.0)) {
for (Walk t98674(listed({Value((-1.0)), Value(1.0)})); t98674.next();) { Value d_47714 = t98674.now();
(void)({ const Value t98675 = self; ({ const Value t98676[] = {get(K_47707, NM(128), SITE(64881)), get(K_47707, NM(233), SITE(64882)), x_47708, y_47709, Value((num(d_47714) * l_47713)), col_47711, Value(({ double t98677 = (0.3 * num(a2_47712)); (t98677 * num(get(get(K_47707, NM(171), SITE(64883)), NM(203), SITE(64884)))); })), Value(1.8)}; invoke(t98675, NM(48), SITE(64885), t98676, uint32_t(8)); }); });
}
}
return undefined;
}
// function 9243
Value w7028(const Call& c) { (void)c;   const Value K_47945 = c.fn->held_()[0]; const Value X_47946 = c.fn->held_()[1]; const Value X2_47947 = c.fn->held_()[2];  Value t_47948 = c[0]; 
if (truthy(({ const bool t99042 = !equal(get(t_47948, NM(56), SITE(65196)), TX(52)); t99042 ? Value(t99042) : get(t_47948, NM(94), SITE(65197)); }))) {
return Value(false);
}
const Value t99043 = listOf(f29(get(K_47945, NM(119), SITE(65198)), t_47948)); Value a2_47949 = element(t99043, 0.0); Value b_47950 = element(t99043, 1.0);
return Value((less(X_47946, a2_47949, 1) && less(X2_47947, b_47950, 0)));
}
// arcTo 11024
Value w7105(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value l_48229 = restArgs(c, 0); 
if (G.held_422) {
(void)call(G.flush_433, undefined, nullptr, uint32_t(0));
}
(void)(G.has_421 = false);
(void)({ const Value t99429 = get(G.P2_406, NM(2531), SITE(65448)); ({ const Value t99430[] = {self, l_48229}; invoke(t99429, NM(227), SITE(65449), t99430, uint32_t(2)); }); });
return undefined;
}
// roughOf 11396
Value w7143(const Call& c) { (void)c;     Value K_48386 = c[0]; 
return ({ const Value t99714 = K_48386; Value t99713 = get(t99714, NM(2660), SITE(65724)); if (t99713.none()) { t99713 = ({ Value t99715 = get(K_48386, NM(120), SITE(65726)); f171(t99715, get(get(K_48386, NM(121), SITE(65727)), NM(122), SITE(65728))); }); set(t99714, NM(2660), t99713, SITE(65725)); } t99713; });
}
// dykesheep 12252
Value w7201(const Call& c) { (void)c;     Value K_48782 = c[0]; Value q2_48783 = c[1]; Value T4_48784 = c[2]; 
(void)({ const Value t100697 = K_48782; ({ const Value t100698[] = {q2_48783, TX(1235), made(SHAPE(1233), {Value((9.0 + double(i32((num(({ const Value t100699 = T4_48784; ({ const Value t100700[] = {Value(1.0)}; invoke(t100699, NM(126), SITE(66402), t100700, uint32_t(1)); }); })) * 10.0)) | i32(0.0)))), Value(26.0), listed({listed({TX(6473), TX(6473)}), listed({TX(6474), TX(6474)}), listed({TX(6474), TX(6475)})})})}; invoke(t100697, NM(1447), SITE(66403), t100698, uint32_t(3)); }); });
return undefined;
}
// stone 12670
Value w7243(const Call& c) { Globals& G = *now_; (void)c;     Value k_48991 = c[0]; 
Value q2_48992 = ({ const Value t101277 = G.STONE_511; ({ const Value t101278[] = {Value(function(w7244, "", 1, {k_48991}, 2))}; invoke(t101277, NM(16), SITE(66688), t101278, uint32_t(1)); }); });
(void)({ const double t101279 = 1.0; set(q2_48992, NM(891), Value(t101279), SITE(66689)); t101279; });
return q2_48992;
}
// r 12855
Value w7266(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49077 = c.fn->held_()[0]; const Value e_49079 = c.fn->held_()[1];  Value q2_49081 = c[0]; 
return ({ const Value t101479[] = {get(i_49077, NM(106), SITE(66841)), e_49079, q2_49081}; call(G.hash_226, undefined, t101479, uint32_t(3)); });
}
// species 13194
Value w7285(const Call& c) { (void)c;     Value r_49282 = c[0]; 
return (less(r_49282, Value(0.8), 0) ? listed({TX(82), Value(7.0), Value(13.0)}) : listed({TX(88), Value(1.5), Value(3.0)}));
}
// chairlift 13740
Value w7325(const Call& c) { (void)c;     Value K_49511 = c[0]; Value i_49512 = c[1]; Value T4_49513 = c[2]; 
(void)f242(K_49511, i_49512, T4_49513, 1.0);
return undefined;
}
// P14 13744
Value f7327(double t_49526, Value z_49520, double z2_49522, Value i_49515, double up6_49521, Value K_49514, double w_49523) { Globals& G = *now_; 
Value Z6_49527 = ({ const Value t102635[] = {z_49520, Value(z2_49522), Value(t_49526)}; call(G.mix3_223, undefined, t102635, uint32_t(3)); }); Value X_49528 = ({ Value t102636 = add(get(i_49515, NM(77), SITE(67627)), Value(((up6_49521 * 150.0) * t_49526))); add(t102636, Value(((26.0 * std::sin(num(add(Value((t_49526 * 7.0)), get(i_49515, NM(106), SITE(67628)))))) * t_49526))); });
return listed({({ const Value t102637 = K_49514; ({ const Value t102638[] = {X_49528, Z6_49527}; invoke(t102637, NM(296), SITE(67629), t102638, uint32_t(2)); }); }), ({ const Value t102639 = K_49514; ({ const Value t102640[] = {add(({ const Value t102641 = get(K_49514, NM(78), SITE(67630)); ({ const Value t102642[] = {X_49528, Z6_49527}; invoke(t102641, NM(53), SITE(67631), t102642, uint32_t(2)); }); }), Value(1.0)), Z6_49527}; invoke(t102639, NM(297), SITE(67632), t102640, uint32_t(2)); }); }), Value((({ double t102643 = (w_49523 * num(get(K_49514, NM(181), SITE(67633)))); (t102643 / num(add(Z6_49527, get(K_49514, NM(285), SITE(67634))))); }) * (0.7 + (0.3 * std::cos((t_49526 * 5.0))))))});
}
// function 15206
Value w7404(const Call& c) { (void)c;   const Value a2_50073 = c.fn->held_()[0];  const Value t104496 = listOf(c[0]); Value x_50087 = element(t104496, 0.0); Value b_50088 = element(t104496, 1.0); 
return listed({add(a2_50073, Value(((num(x_50087) - num(a2_50073)) * 0.35))), b_50088});
}
// wood 16780
Value w7521(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51075 = c[0]; Value r_51076 = c[1]; Value s2_51077 = c[2]; 
{ double e_51078 = 0.0;
for (; (e_51078 < 9.0); (e_51078 = (e_51078 + 1.0))) {
(void)({ const Value t107322 = P14_51075; ({ const Value t107323[] = {Value(({ double t107325 = ((-40.0) + (e_51078 * 10.0)); (t107325 + (4.0 * num(({ const Value t107324[] = {s2_51077, Value(e_51078)}; call(G.hash_226, undefined, t107324, uint32_t(2)); })))); })), Value((-1.0)), Value((11.0 + (7.0 * num(({ const Value t107326[] = {s2_51077, Value(e_51078), Value(1.0)}; call(G.hash_226, undefined, t107326, uint32_t(3)); }))))), (less(({ const Value t107327[] = {s2_51077, Value(e_51078), Value(2.0)}; call(G.hash_226, undefined, t107327, uint32_t(3)); }), Value(0.7), 0) ? TX(82) : TX(6578)), Value(e_51078)}; invoke(t107322, NM(261), SITE(70690), t107323, uint32_t(5)); }); });
} }
return undefined;
}
// function 16844
Value w7541(const Call& c) { (void)c;   const Value c2_51151 = c.fn->held_()[0];  const Value t107477 = listOf(c[0]); Value x_51156 = element(t107477, 0.0); Value y_51157 = element(t107477, 1.0); Value e_51158 = c[1]; 
return ({ const Value t107478 = c2_51151; const Value t107479 = element(t107478, (truthy(e_51158) ? TX(102) : TX(103))); ({ const Value t107480[] = {x_51156, y_51157}; call(t107479, t107478, t107480, uint32_t(2)); }); });
}
// LEAFY 17335
Value w7569(const Call& c) { (void)c;     Value r_51287 = c[0]; 
return (less(r_51287, Value(0.55), 0) ? listed({TX(82), Value(8.0), Value(16.0)}) : (less(r_51287, Value(0.72), 0) ? listed({TX(6578), Value(8.0), Value(15.0)}) : (less(r_51287, Value(0.84), 0) ? listed({TX(1773), Value(14.0), Value(22.0)}) : listed({TX(88), Value(1.5), Value(4.0)}))));
}
// table 17807
Value w7599(const Call& c) { (void)c;     Value P14_51340 = c[0]; Value a2_51341 = c[1]; Value t107762 = c[2]; if (t107762.undef()) t107762 = Value(1.8); Value w_51342 = t107762; 
(void)({ const Value t107763 = P14_51340; ({ const Value t107764[] = {a2_51341, Value(0.7), w_51342, Value(0.1), listed({Value(168.0), Value(130.0), Value(88.0)})}; invoke(t107763, NM(82), SITE(71026), t107764, uint32_t(5)); }); });
(void)({ const Value t107765 = P14_51340; ({ const Value t107766[] = {listed({listed({listed({add(a2_51341, Value(0.2)), Value(0.0)}), listed({add(a2_51341, Value(0.2)), Value(0.7)})}), listed({listed({Value((num(add(a2_51341, w_51342)) - 0.2)), Value(0.0)}), listed({Value((num(add(a2_51341, w_51342)) - 0.2)), Value(0.7)})}), listed({listed({Value((num(a2_51341) - 0.3)), Value(0.42)}), listed({add(a2_51341, Value(0.2)), Value(0.42)})}), listed({listed({Value((num(add(a2_51341, w_51342)) - 0.2)), Value(0.42)}), listed({add(add(a2_51341, w_51342), Value(0.3)), Value(0.42)})})}), get(P14_51340, NM(239), SITE(71027)), Value(Jmax(1.0, (0.06 * num(get(P14_51340, NM(235), SITE(71028))))))}; invoke(t107765, NM(246), SITE(71029), t107766, uint32_t(3)); }); });
return undefined;
}
// r 18993
Value f7687(Value a2_51854, Value b_51855, Value c2_51856, Box* n3_51857) { Globals& G = *now_; 
return ({ const Value t109163[] = {a2_51854, b_51855, c2_51856, (n3_51857->v = Value((num(n3_51857->v) + 1.0)))}; call(G.hash_226, undefined, t109163, uint32_t(4)); });
}
Value w7687(const Call& c) { (void)c; const Value a2_51854 = c.fn->held_()[0]; const Value b_51855 = c.fn->held_()[1]; const Value c2_51856 = c.fn->held_()[2]; Box* n3_51857 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f7687(a2_51854, b_51855, c2_51856, n3_51857)); }
// function 20123
Value w7713(const Call& c) { Globals& G = *now_; (void)c;     Value i_51917 = c[0]; 
double row7_51918 = Jmod(num(i_51917), 6.0); double y_51919 = (1.36 + (row7_51918 * 0.36)); double a2_51920 = ({ double t109230 = (less(i_51917, Value(6.0), 0) ? (-11.75) : (-5.05)); (t109230 + (0.3 * num(({ const Value t109229[] = {i_51917, Value(61.0)}; call(G.hash_226, undefined, t109229, uint32_t(2)); })))); }); double b_51921 = ({ double t109232 = (less(i_51917, Value(6.0), 0) ? (-5.75) : 1.05); (t109232 - (0.35 * num(({ const Value t109231[] = {i_51917, Value(62.0)}; call(G.hash_226, undefined, t109231, uint32_t(2)); })))); });
return glue({TX(1643), ({ const Value t109233 = Value(a2_51920); ({ const Value t109234[] = {Value(2.0)}; invoke(t109233, NM(174), SITE(71899), t109234, uint32_t(1)); }); }), TX(197), ({ const Value t109235 = Value((y_51919 + 0.02)); ({ const Value t109236[] = {Value(2.0)}; invoke(t109235, NM(174), SITE(71900), t109236, uint32_t(1)); }); }), TX(1525), ({ const Value t109237 = Value((a2_51920 - 0.06)); ({ const Value t109238[] = {Value(2.0)}; invoke(t109237, NM(174), SITE(71901), t109238, uint32_t(1)); }); }), TX(197), ({ const Value t109239 = Value((y_51919 + 0.18)); ({ const Value t109240[] = {Value(2.0)}; invoke(t109239, NM(174), SITE(71902), t109240, uint32_t(1)); }); }), TX(197), ({ const Value t109241 = Value(a2_51920); ({ const Value t109242[] = {Value(2.0)}; invoke(t109241, NM(174), SITE(71903), t109242, uint32_t(1)); }); }), TX(197), ({ const Value t109243 = Value((y_51919 + 0.35)); ({ const Value t109244[] = {Value(2.0)}; invoke(t109243, NM(174), SITE(71904), t109244, uint32_t(1)); }); }), TX(1894), ({ const Value t109245 = Value(b_51921); ({ const Value t109246[] = {Value(2.0)}; invoke(t109245, NM(174), SITE(71905), t109246, uint32_t(1)); }); }), TX(197), ({ const Value t109247 = Value((y_51919 + 0.32)); ({ const Value t109248[] = {Value(2.0)}; invoke(t109247, NM(174), SITE(71906), t109248, uint32_t(1)); }); }), TX(1525), ({ const Value t109249 = Value((b_51921 + 0.05)); ({ const Value t109250[] = {Value(2.0)}; invoke(t109249, NM(174), SITE(71907), t109250, uint32_t(1)); }); }), TX(197), ({ const Value t109251 = Value((y_51919 + 0.18)); ({ const Value t109252[] = {Value(2.0)}; invoke(t109251, NM(174), SITE(71908), t109252, uint32_t(1)); }); }), TX(197), ({ const Value t109253 = Value(b_51921); ({ const Value t109254[] = {Value(2.0)}; invoke(t109253, NM(174), SITE(71909), t109254, uint32_t(1)); }); }), TX(197), ({ const Value t109255 = Value((y_51919 + 0.04)); ({ const Value t109256[] = {Value(2.0)}; invoke(t109255, NM(174), SITE(71910), t109256, uint32_t(1)); }); }), TX(3696)});
}
// good 21301
Value w7782(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_52127 = c[0]; Value v_52128 = c[1]; Value here3_52129 = c[2]; Value k_52130 = c[3]; 
if (truthy(({ const Value t109818 = ({ const Value t109817 = ({ const Value t109816 = ({ const Value t109815 = get(here3_52129, NM(99), SITE(72449)); truthy(t109815) ? t109815 : get(here3_52129, NM(453), SITE(72450)); }); truthy(t109816) ? t109816 : Value(equal(get(here3_52129, NM(412), SITE(72451)), TX(52))); }); truthy(t109817) ? t109817 : Value(((!equal(k_52130, TX(307)) && !equal(k_52130, TX(309))) && equal(get(here3_52129, NM(412), SITE(72452)), TX(175)))); }); truthy(t109818) ? t109818 : Value(((equal(k_52130, TX(307)) || equal(k_52130, TX(309))) && !truthy(get(get(self, NM(830), SITE(72453)), NM(1071), SITE(72454))))); }))) {
return Value(false);
}
for (Walk t109819(listed({Value((-300.0)), Value(500.0), Value(1000.0), Value(1600.0)})); t109819.next();) { Value a2_52131 = t109819.now();
{
Value c2_52132 = ({ const Value t109820 = get(get(self, NM(830), SITE(72455)), NM(80), SITE(72456)); ({ const Value t109821[] = {add(s2_52127, a2_52131)}; invoke(t109820, NM(53), SITE(72457), t109821, uint32_t(1)); }); });
if (truthy(({ const Value t109824 = ({ const Value t109822 = get(c2_52132, NM(99), SITE(72458)); truthy(t109822) ? t109822 : Value((equal(get(c2_52132, NM(412), SITE(72459)), TX(175)) && equal(k_52130, TX(311)))); }); truthy(t109824) ? t109824 : ({ const Value t109823 = get(c2_52132, NM(453), SITE(72460)); !truthy(t109823) ? t109823 : Value(equal(k_52130, TX(311))); }); }))) {
return Value(false);
}
}
}
return Value(true);
}
// function 22255
Value w7877(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[9];  const Value me_52607 = c.fn->held_()[0]; const double u_52617 = num(c.fn->held_()[1]); const double far7_52619 = num(c.fn->held_()[2]); const Value o_52616 = c.fn->held_()[3]; const Value want_52605 = c.fn->held_()[4]; const Value T4_52606 = c.fn->held_()[5]; Box* when_52610 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* need3_52609 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* who4_52611 = reinterpret_cast<Box*>(c.fn->held_()[8].b);  Value b_52620 = c[0]; Value n3_52621 = c[1]; 
double t0_52622 = Jmax(0.0, (({ double t111118 = ({ double t111117 = ({ Value t111116 = get(b_52620, NM(77), SITE(73847)); (num(t111116) - num(get(b_52620, NM(182), SITE(73848)))); }); (t111117 - num(get(me_52607, NM(77), SITE(73849)))); }); (t111118 - num(get(me_52607, NM(182), SITE(73850)))); }) / u_52617)); double t1_52623 = (num(({ double t111121 = ({ Value t111120 = ({ Value t111119 = get(b_52620, NM(77), SITE(73851)); add(t111119, get(b_52620, NM(182), SITE(73852))); }); (num(t111120) - num(get(me_52607, NM(77), SITE(73853)))); }); add(Value(t111121), get(me_52607, NM(182), SITE(73854))); })) / u_52617);
if (((t0_52622 > far7_52619) || (t1_52623 < 0.0))) {
return undefined;
}
double near13_52624 = ((({ double t111123 = ({ Value t111122 = get(b_52620, NM(77), SITE(73855)); (num(t111122) - num(get(b_52620, NM(182), SITE(73856)))); }); (t111123 - num(get(me_52607, NM(77), SITE(73857)))); }) < 0.0) ? 0.02 : t0_52622); Value y2_52625 = ({ const Value t111124 = self; ({ const Value t111125[] = {o_52616, b_52620, n3_52621, Value(near13_52624), Value(less(get(o_52616, NM(114), SITE(73858)), Value(0.0), 1))}; invoke(t111124, NM(2011), SITE(73859), t111125, uint32_t(5)); }); }); double dy_52626 = (num(({ const Value t111126 = self; ({ const Value t111127[] = {Value(near13_52624)}; invoke(t111126, NM(105), SITE(73860), t111127, uint32_t(1)); }); })) - num(y2_52625)); double p_52627 = (num(({ Value t111129 = ({ Value t111128 = get(b_52620, NM(4), SITE(73861)); add(t111128, get(me_52607, NM(4), SITE(73862))); }); add(t111129, Value(G.AIR3_793)); })) - std::fabs(dy_52626));
if (((p_52627 <= 0.0) || (p_52627 > 2.3))) {
return undefined;
}
double side7_52628 = (((std::fabs(dy_52626) < 0.9) && (std::fabs((num(want_52605) - num(get(T4_52606, NM(924), SITE(73866))))) > 0.3)) ? Jsign((num(get(T4_52606, NM(924), SITE(73863))) - num(want_52605))) : ((std::fabs(dy_52626) > 0.25) ? Jsign(dy_52626) : ({ const double t111131 = Jsign(({ Value t111130 = get(me_52607, NM(8), SITE(73864)); (num(t111130) - num(get(b_52620, NM(8), SITE(73865)))); })); truthy(t111131) ? t111131 : 1.0; })));
if (((t0_52622 < (num(when_52610->v) - 0.05)) || ((std::fabs((t0_52622 - num(when_52610->v))) <= 0.05) && (p_52627 > std::fabs(num(need3_52609->v)))))) {
{
(void)(when_52610->v = Value(t0_52622));
(void)(need3_52609->v = Value((p_52627 * side7_52628)));
(void)(who4_52611->v = o_52616);
}
}
return undefined;
}
// at14 22559
Value f7914(Value k_52842, Value L3_52835, Value o_52822, Value m3_52837, Value e_52830, Value W8_52825) { 
return ({ Arr* t111536 = array(2); spread(t111536, L3_52835); t111536->push(({ Obj* t111537 = object(4); t111537->put(NM(554), o_52822); copyInto(t111537, ({ const Value t111538[] = {k_52842}; call(m3_52837, undefined, t111538, uint32_t(1)); })); t111537->put(NM(1138), get(e_52830, NM(1138), SITE(74218))); t111537->put(NM(1139), W8_52825); Value{t111537}; })); Value{t111536}; });
}
// swing 23619
Value w8000(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53335 = c[0]; 
return Value(Jmin(0.2, (({ double t113125 = std::fabs(num(({ const Value t113124 = ({ Value t113122; t113122 = ({ const Value t113123 = get(o_53335, NM(608), SITE(75900)); if (t113123.none()) goto L113121; get(t113123, NM(602), SITE(75901)); }); L113121: t113122; }); truthy(t113124) ? t113124 : Value(0.0); }))); (t113125 * num(get(o_53335, NM(58), SITE(75902)))); }) * 0.1)));
}
// mid2 24843
Value w8041(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53733 = c[0]; Value b_53734 = c[1]; Value u_53735 = c[2]; 
return listed({({ const Value t114545[] = {element(a2_53733, 0.0), element(b_53734, 0.0), u_53735}; call(G.mix4_855, undefined, t114545, uint32_t(3)); }), ({ const Value t114546[] = {element(a2_53733, 1.0), element(b_53734, 1.0), u_53735}; call(G.mix4_855, undefined, t114546, uint32_t(3)); })});
}
// function 28712
Value w8220(const Call& c) { (void)c;     Value p_54131 = c[0]; 
return element(p_54131, 1.0);
}
// bays 29300
Value w8272(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_54361 = c[0]; Value b_54362 = c[1]; Value side7_54363 = c[2]; 
Value out10_54364 = Value(array());
for (Walk t115658(listed({listed({Value(G.SPOT_979), Value(false)}), listed({Value(G.TOWN_973), Value(true)})})); t115658.next();) { const Value t115659 = listOf(t115658.now()); Value G16_54365 = element(t115659, 0.0); Value town2_54366 = element(t115659, 1.0);
{ double n3_54367 = std::floor(((num(a2_54361) - 40.0) / num(G16_54365)));
for (; ({ double t115661 = (n3_54367 * num(G16_54365)); less(Value(t115661), add(b_54362, Value(40.0)), 0); }); (n3_54367 = (n3_54367 + 1.0))) {
{
Value q2_54368 = ({ const Value t115662 = self; ({ const Value t115663[] = {Value(n3_54367), side7_54363, town2_54366}; invoke(t115662, NM(826), SITE(78203), t115663, uint32_t(3)); }); });
if (truthy(({ const Value t115665 = ({ const Value t115664 = q2_54368; !truthy(t115664) ? t115664 : Value(less(get(q2_54368, NM(96), SITE(78204)), a2_54361, 1)); }); !truthy(t115665) ? t115665 : Value(less(get(q2_54368, NM(95), SITE(78205)), b_54362, 0)); }))) {
(void)({ const Value t115666 = out10_54364; ({ const Value t115667[] = {q2_54368}; invoke(t115666, NM(2), SITE(78206), t115667, uint32_t(1)); }); });
}
}
} }
}
return out10_54364;
}
// function 30563
Value w8384(const Call& c) { (void)c;   const Value x_54705 = c.fn->held_()[0]; const Value len2_54684 = c.fn->held_()[1]; const Value l_54690 = c.fn->held_()[2];  Value g_54706 = c[0]; 
return ({ const bool t116825 = (equal(get(g_54706, NM(519), SITE(79124)), TX(932)) && !truthy(get(g_54706, NM(928), SITE(79125)))); !t116825 ? Value(t116825) : ({ const bool t116824 = ({ double t116821 = std::fabs((num(get(g_54706, NM(914), SITE(79126))) - num(x_54705))); (t116821 < ((num(add(get(g_54706, NM(58), SITE(79127)), len2_54684)) / 2.0) + 0.6)); }); t116824 ? Value(t116824) : ({ const Value t116822 = l_54690; ({ const Value t116823[] = {Value(function(w8385, "", 1, {x_54705}, 2))}; invoke(t116822, NM(55), SITE(79128), t116823, uint32_t(1)); }); }); }); });
}
// function 30714
Value w8398(const Call& c) { (void)c;   const Value t_54796 = c.fn->held_()[0];  Value e_54797 = c[0]; 
return Value(({ Value t117257 = get(e_54797, NM(82), SITE(79622)); f755(t117257, get(t_54796, NM(82), SITE(79623)), Value(0.05), Value(0.05)); }));
}
// snack 35085
Value w8483(const Call& c) { Globals& G = *now_; (void)c;     Value S37_55050 = c[0]; 
Value L3_55051 = get(get(S37_55050, NM(939), SITE(80311)), NM(78), SITE(80312)); Value l_55052 = ({ Arr* t118147 = array(1); spread(t118147, G.FOOD_1132); Value{t118147}; });
if (less(get(get(S37_55050, NM(939), SITE(80313)), NM(104), SITE(80314)), Value(10.0), 0)) {
(void)({ const Value t118148 = l_55052; ({ const Value t118149[] = {Value(4.0), Value(1.0)}; invoke(t118148, NM(318), SITE(80315), t118149, uint32_t(2)); }); });
}
if ((equal(L3_55051, TX(35)) || equal(L3_55051, TX(42)))) {
(void)({ const Value t118150 = l_55052; ({ const Value t118151[] = {listed({TX(683), TX(675)}), listed({TX(702), TX(674)})}; invoke(t118150, NM(2), SITE(80316), t118151, uint32_t(2)); }); });
}
if (equal(L3_55051, TX(70))) {
(void)({ const Value t118152 = l_55052; ({ const Value t118153[] = {listed({TX(832), TX(675)}), listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118152, NM(2), SITE(80317), t118153, uint32_t(3)); }); });
}
if (equal(L3_55051, TX(653))) {
(void)({ const Value t118154 = l_55052; ({ const Value t118155[] = {listed({TX(832), TX(675)}), listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118154, NM(2), SITE(80318), t118155, uint32_t(3)); }); });
}
if (equal(L3_55051, TX(53))) {
(void)({ const Value t118156 = l_55052; ({ const Value t118157[] = {listed({TX(690), TX(675)}), listed({TX(840), TX(675)})}; invoke(t118156, NM(2), SITE(80319), t118157, uint32_t(2)); }); });
}
if (equal(L3_55051, TX(33))) {
(void)({ const Value t118158 = l_55052; ({ const Value t118159[] = {listed({TX(546), TX(955)}), listed({TX(840), TX(675)})}; invoke(t118158, NM(2), SITE(80320), t118159, uint32_t(2)); }); });
}
return ({ const Value t118160 = S37_55050; ({ const Value t118161[] = {l_55052}; invoke(t118160, NM(919), SITE(80321), t118161, uint32_t(1)); }); });
}
// function 36057
Value w8546(const Call& c) { (void)c;   const Value q2_55233 = c.fn->held_()[0]; const Value S37_55224 = c.fn->held_()[1];   
return ({ const Value t119607 = ({ const Value t119606 = ({ const Value t119604 = q2_55233; ({ const Value t119605[] = {Value(function(w8547, "", 1, {}, 2))}; invoke(t119604, NM(304), SITE(81339), t119605, uint32_t(1)); }); }); truthy(t119606) ? t119606 : get(get(S37_55224, NM(939), SITE(81340)), NM(787), SITE(81341)); }); truthy(t119607) ? t119607 : Value(less(get(get(S37_55224, NM(939), SITE(81342)), NM(947), SITE(81343)), Value(0.6), 1)); });
}
// function 36283
Value w8571(const Call& c) { (void)c;     Value a2_55306 = c[0]; 
return ({ const Value t120064 = a2_55306; ({ const Value t120065[] = {Value(1.0)}; invoke(t120064, NM(924), SITE(81664), t120065, uint32_t(1)); }); });
}
// function 36355
Value w8579(const Call& c) { (void)c;   const Value S37_55324 = c.fn->held_()[0]; const Value who4_55325 = c.fn->held_()[1]; const Value from3_55327 = c.fn->held_()[2]; const Value gap3_55328 = c.fn->held_()[3];  Value __55329 = c[0]; Value i_55330 = c[1]; 
Value a2_55331 = ({ const Value t120206 = S37_55324; ({ const Value t120207[] = {(truthy(({ const Value t120210 = global(NM(154), SITE(81769)); ({ const Value t120211[] = {who4_55325}; invoke(t120210, NM(1467), SITE(81770), t120211, uint32_t(1)); }); })) ? ({ const Value t120208 = S37_55324; ({ const Value t120209[] = {who4_55325}; invoke(t120208, NM(919), SITE(81768), t120209, uint32_t(1)); }); }) : who4_55325), from3_55327}; invoke(t120206, NM(920), SITE(81771), t120207, uint32_t(2)); }); });
(void)({ const Value t120212 = a2_55331; const Value t120214 = get(t120212, NM(7), SITE(81772)); const double t120215 = (num(t120214) - ((num(get(a2_55331, NM(114), SITE(81773))) * num(i_55330)) * num(gap3_55328))); set(t120212, NM(7), Value(t120215), SITE(81774)); t120215; });
return a2_55331;
}
// fly 37239
static Sleeper g8604(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_; Value self = c.self;  Value x_55437 = c[0]; Value up6_55438 = c[1]; Value t120486 = c[2]; if (t120486.undef()) t120486 = Value(object()); Value o_55439 = t120486; 
Value q2_55440 = ({ Value t120487 = G.FOWL_917; element(t120487, get(self, NM(946), SITE(82035))); });
if (!truthy(q2_55440)) {
co_return undefined;
}
Value x02_55441 = get(self, NM(7), SITE(82036)); Value u0_55442 = ({ const Value t120488 = get(self, NM(635), SITE(82037)); truthy(t120488) ? t120488 : Value(0.0); }); Value z0_55443 = get(self, NM(108), SITE(82038)); Value z1_55444 = ({ const Value t120489 = get(o_55439, NM(108), SITE(82039)); !t120489.none() ? t120489 : z0_55443; }); bool sits_55445 = (!less(get(self, NM(581), SITE(82040)), Value(0.5), 1) && !truthy(get(o_55439, NM(490), SITE(82041)))); Value d_55446 = ({ const Value t120490[] = {Value((num(x_55437) - num(x02_55441))), Value(((num(up6_55438) - num(u0_55442)) * 0.8))}; call(G.hypot5_1165, undefined, t120490, uint32_t(2)); }); Value v_55447 = ({ const Value t120491 = get(o_55439, NM(899), SITE(82042)); truthy(t120491) ? t120491 : Value((3.4 + (2.2 * Jpow(num(get(q2_55440, NM(168), SITE(82043))), 0.5)))); }); bool land_55448 = !equal(get(o_55439, NM(78), SITE(82044)), Value(false)); Value sail2_55449 = ({ const bool t120492 = less(get(q2_55440, NM(168), SITE(82045)), Value(1.1), 1); t120492 ? Value(t120492) : get(q2_55440, NM(828), SITE(82046)); });
(void)({ const bool t120493 = true; set(self, NM(2835), Value(t120493), SITE(82047)); t120493; });
(void)({ const Value t120494 = self; invoke(t120494, NM(523), SITE(82048), nullptr, uint32_t(0)); });
(void)({ const double t120495 = 0.0; set(self, NM(761), Value(t120495), SITE(82049)); t120495; });
if (less(({ const Value t120496[] = {Value((num(x_55437) - num(x02_55441)))}; call(G.abs7_1164, undefined, t120496, uint32_t(1)); }), Value(0.1), 1)) {
(void)({ const double t120497 = (less(x_55437, x02_55441, 0) ? (-1.0) : 1.0); set(self, NM(114), Value(t120497), SITE(82050)); t120497; });
}
(void)({ const Value t120499 = self; Value t120498 = get(t120499, NM(820), SITE(82051)); if (t120498.none()) { t120498 = get(self, NM(49), SITE(82053)); set(t120499, NM(820), t120498, SITE(82052)); } t120498; });
Value flap_55450 = Value(function(w8605, "flap", 1, {q2_55440, self}, 2));
if (sits_55445) {
{ Value t2_55454 = Value(0.0);
for (; less(t2_55454, Value(0.24), 0); ) {
{
(void)(t2_55454 = ({ Value t120501 = t2_55454; add(t120501, (co_await Rest{undefined})); }));
(void)({ const Value t120503 = ({ const Value t120502[] = {Value((num(t2_55454) / 0.2))}; call(G.clamp6_1168, undefined, t120502, uint32_t(1)); }); set(self, NM(634), t120503, SITE(82054)); t120503; });
(void)({ const double t120505 = (0.55 * num(({ const Value t120504[] = {Value((num(t2_55454) / 0.24))}; call(G.clamp6_1168, undefined, t120504, uint32_t(1)); }))); set(self, NM(581), Value(t120505), SITE(82055)); t120505; });
(void)({ const double t120506 = 0.5; set(self, NM(474), Value(t120506), SITE(82056)); t120506; });
(void)({ const double t120507 = 1.2; set(self, NM(820), Value(t120507), SITE(82057)); t120507; });
}
} }
} else {
(void)({ const double t120508 = 1.0; set(self, NM(581), Value(t120508), SITE(82058)); t120508; });
}
double T4_55451 = (((num(d_55446) / num(v_55447)) + (sits_55445 ? 0.45 : 0.0)) + (land_55448 ? 0.55 : 0.0));
Value t_55452 = Value(0.0);
while (less(t_55452, Value(T4_55451), 0)) {
{
Value dt_55455 = (co_await Rest{undefined});
(void)(t_55452 = ({ const Value t120509[] = {Value(T4_55451), add(t_55452, dt_55455)}; call(G.min8_1162, undefined, t120509, uint32_t(2)); }));
double u_55456 = (num(t_55452) / T4_55451); double s2_55457 = ((sits_55445 && land_55448) ? ((u_55456 * u_55456) * (3.0 - (2.0 * u_55456))) : (sits_55445 ? Jpow(u_55456, 1.6) : (land_55448 ? (1.0 - Jpow((1.0 - u_55456), 1.7)) : u_55456))); double rest5_55458 = (T4_55451 - num(t_55452)); Value brake_55459 = (land_55448 ? ({ const Value t120510[] = {Value(((0.75 - rest5_55458) / 0.55))}; call(G.clamp6_1168, undefined, t120510, uint32_t(1)); }) : Value(0.0)); Value start3_55460 = (sits_55445 ? ({ const Value t120511[] = {Value((1.1 - num(t_55452)))}; call(G.clamp6_1168, undefined, t120511, uint32_t(1)); }) : Value(0.0));
(void)({ const Value t120512 = add(x02_55441, Value(((num(x_55437) - num(x02_55441)) * s2_55457))); set(self, NM(7), t120512, SITE(82059)); t120512; });
(void)({ const Value t120513 = add(z0_55443, Value(((num(z1_55444) - num(z0_55443)) * s2_55457))); set(self, NM(108), t120513, SITE(82060)); t120513; });
double rise_55461 = ((land_55448 && less(up6_55438, u0_55442, 2)) ? (1.0 - Jpow((1.0 - s2_55457), 1.5)) : (land_55448 ? Jpow(s2_55457, 0.8) : Jpow(s2_55457, (less(up6_55438, u0_55442, 1) ? 1.15 : 1.0))));
(void)({ const Value t120517 = ({ const Value t120514[] = {Value((land_55448 ? 0.0 : 0.1)), ({ Value t120516 = add(u0_55442, Value(((num(up6_55438) - num(u0_55442)) * rise_55461))); add(t120516, Value((land_55448 ? ({ double t120515 = (0.44 * num(brake_55459)); (t120515 * (1.0 - num(brake_55459))); }) : 0.0))); })}; call(G.max8_1163, undefined, t120514, uint32_t(2)); }); set(self, NM(635), t120517, SITE(82061)); t120517; });
(void)({ const Value t120521 = ({ const Value t120518[] = {Value(1.0), ({ Value t120520 = ({ const Value t120519 = get(self, NM(581), SITE(82062)); truthy(t120519) ? t120519 : Value(0.0); }); add(t120520, Value((num(dt_55455) / 0.2))); })}; call(G.min8_1162, undefined, t120518, uint32_t(2)); }); set(self, NM(581), t120521, SITE(82063)); t120521; });
(void)({ const Value t120525 = ({ const Value t120522[] = {Value(0.0), Value(({ Value t120524 = ({ const Value t120523 = get(self, NM(634), SITE(82064)); truthy(t120523) ? t120523 : Value(0.0); }); (num(t120524) - (num(dt_55455) / 0.15)); }))}; call(G.max8_1163, undefined, t120522, uint32_t(2)); }); set(self, NM(634), t120525, SITE(82065)); t120525; });
(void)({ const double t120526 = (less(up6_55438, u0_55442, 1) ? (0.3 + (0.7 * num(start3_55460))) : (num(start3_55460) * 0.6)); set(self, NM(815), Value(t120526), SITE(82066)); t120526; });
(void)({ const double t120528 = ({ double t120527 = (num(brake_55459) * num(brake_55459)); (t120527 * (3.0 - (2.0 * num(brake_55459)))); }); set(self, NM(814), Value(t120528), SITE(82067)); t120528; });
double want_55462 = (less(start3_55460, Value(0.1), 1) ? 1.0 : (less(brake_55459, Value(0.05), 1) ? 0.6 : (less(up6_55438, add(u0_55442, Value(1.0)), 1) ? 0.85 : (truthy(sail2_55449) ? (({ double t120530 = std::sin(num(({ double t120529 = (num(t_55452) * 1.5); add(Value(t120529), get(self, NM(49), SITE(82068))); }))); (t120530 > (less(up6_55438, Value((num(u0_55442) - 1.0)), 0) ? 0.35 : (-0.1))); }) ? 0.55 : 0.05) : 0.8))));
(void)({ const Value t120536 = ({ Value t120535 = ({ const Value t120531 = get(self, NM(474), SITE(82069)); !t120531.none() ? t120531 : Value(want_55462); }); add(t120535, Value(({ double t120534 = (want_55462 - num(({ const Value t120532 = get(self, NM(474), SITE(82070)); !t120532.none() ? t120532 : Value(want_55462); }))); (t120534 * num(({ const Value t120533[] = {Value(1.0), Value((num(dt_55455) * 7.0))}; call(G.min8_1162, undefined, t120533, uint32_t(2)); }))); }))); }); set(self, NM(474), t120536, SITE(82071)); t120536; });
(void)({ const Value t120539 = (less(brake_55459, Value(0.02), 1) ? Value((1.0 - (2.0 * num(({ const Value t120537[] = {Value((num(brake_55459) * 1.6))}; call(G.clamp6_1168, undefined, t120537, uint32_t(1)); }))))) : (sits_55445 ? ({ const Value t120538[] = {Value((num(t_55452) / 0.5))}; call(G.clamp6_1168, undefined, t120538, uint32_t(1)); }) : Value(1.0))); set(self, NM(131), t120539, SITE(82072)); t120539; });
(void)({ const Value t120540[] = {dt_55455}; call(flap_55450, undefined, t120540, uint32_t(1)); });
}
}
if (!land_55448) {
{
(void)({ const Value t120541 = x_55437; set(self, NM(7), t120541, SITE(82073)); t120541; });
(void)({ const Value t120542 = up6_55438; set(self, NM(635), t120542, SITE(82074)); t120542; });
co_return undefined;
}
}
(void)({ const Value t120543 = up6_55438; set(self, NM(635), t120543, SITE(82075)); t120543; });
(void)({ const double t120544 = 0.0; set(self, NM(131), Value(t120544), SITE(82076)); t120544; });
(void)({ const double t120545 = 0.0; set(self, NM(815), Value(t120545), SITE(82077)); t120545; });
{ Value t2_55463 = Value(0.0);
for (; less(t2_55463, Value(0.62), 0); ) {
{
Value dt_55464 = (co_await Rest{undefined});
(void)(t2_55463 = add(t2_55463, dt_55464));
(void)({ const Value t120549 = ({ const Value t120547[] = {Value(0.0), Value(({ Value t120548 = get(self, NM(814), SITE(82078)); (num(t120548) - (num(dt_55464) / 0.16)); }))}; call(G.max8_1163, undefined, t120547, uint32_t(2)); }); set(self, NM(814), t120549, SITE(82079)); t120549; });
(void)({ const double t120552 = (0.7 * std::sin(({ Value t120551 = G.PI8_1166; (num(t120551) * num(({ const Value t120550[] = {Value((num(t2_55463) / 0.4))}; call(G.clamp6_1168, undefined, t120550, uint32_t(1)); }))); }))); set(self, NM(634), Value(t120552), SITE(82080)); t120552; });
(void)({ const double t120554 = (1.0 - num(({ const Value t120553[] = {Value(((num(t2_55463) - 0.16) / 0.44))}; call(G.clamp6_1168, undefined, t120553, uint32_t(1)); }))); set(self, NM(581), Value(t120554), SITE(82081)); t120554; });
(void)({ const double t120555 = 0.25; set(self, NM(474), Value(t120555), SITE(82082)); t120555; });
(void)({ const double t120556 = 1.4; set(self, NM(820), Value(t120556), SITE(82083)); t120556; });
}
} }
(void)({ const double t120559 = ({ const double t120558 = ({ const double t120557 = 0.0; set(self, NM(814), Value(t120557), SITE(82084)); t120557; }); set(self, NM(634), Value(t120558), SITE(82085)); t120558; }); set(self, NM(581), Value(t120559), SITE(82086)); t120559; });
(void)({ const Value t120560 = ({ 0.0; undefined; }); set(self, NM(131), t120560, SITE(82087)); t120560; });
(void)({ const bool t120561 = false; set(self, NM(2835), Value(t120561), SITE(82088)); t120561; });
co_return undefined;
}
Value w8604(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8604(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 38037
Value w8735(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value a2_55866 = c[0]; 
return ({ const Value t121821 = self; ({ const Value t121822[] = {a2_55866}; invoke(t121821, NM(852), SITE(83237), t121822, uint32_t(1)); }); });
}
// ball 38320
Value w8787(const Call& c) { Globals& G = *now_; (void)c;     Value K_56157 = c[0]; Value a2_56158 = c[1]; Value x_56159 = c[2]; Value y_56160 = c[3]; Value m3_56161 = c[4]; Value t_56162 = c[5]; Value line8_56163 = c[6]; 
return ({ const Value t122233 = ({ const Value t122232[] = {K_56157, a2_56158, x_56159, y_56160, m3_56161, line8_56163}; call(G.pen2_1186, undefined, t122232, uint32_t(6)); }); ({ const Value t122234[] = {Value(0.0), Value(0.11), Value(0.11), ({ const Value t122235[] = {({ const Value t122236 = get(a2_56158, NM(149), SITE(83471)); truthy(t122236) ? t122236 : TX(80); })}; call(t_56162, undefined, t122235, uint32_t(1)); })}; invoke(t122233, NM(231), SITE(83472), t122234, uint32_t(4)); }); });
}
// draw 39714
Value w8853(const Call& c) { Globals& G = *now_; (void)c;   const Value k_56614 = c.fn->held_()[0];  Value c2_56615 = c[0]; Value x_56616 = c[1]; Value y_56617 = c[2]; Value m3_56618 = c[3]; Value o_56619 = c[4]; 
return f1496(c2_56615, k_56614, x_56616, y_56617, m3_56618, ({ Obj* t123351 = object(2); copyInto(t123351, o_56619); t123351->put(NM(994), ({ const Value t123352[] = {element(G.WILD2_1204, k_56614), get(o_56619, NM(284), SITE(84230)), made(SHAPE(1482), {get(o_56619, NM(48), SITE(84231)), ({ const Value t123354 = get(o_56619, NM(1021), SITE(84232)); !truthy(t123354) ? t123354 : ({ Obj* t123353 = object(2); copyInto(t123353, get(element(G.WILD2_1204, k_56614), NM(173), SITE(84233))); copyInto(t123353, get(o_56619, NM(1021), SITE(84234))); Value{t123353}; }); })})}; call(G.tint2_1208, undefined, t123352, uint32_t(3)); })); Value{t123351}; }));
}
// nums 41712
Value w8942(const Call& c) { (void)c;     Value t_57035 = c[0]; 
return ({ const Value t124171 = ({ const Value t124170 = ({ const Value t124168 = t_57035; ({ const Value t124169[] = {regex(TX(1398), "g")}; invoke(t124168, NM(1045), SITE(84808), t124169, uint32_t(1)); }); }); truthy(t124170) ? t124170 : Value(array()); }); ({ const Value t124172[] = {Value(function(w8943, "", 1, {}, 2))}; invoke(t124171, NM(16), SITE(84809), t124172, uint32_t(1)); }); });
}
// rgb4 44789
Value w9004(const Call& c) { (void)c;     Value h4_57204 = c[0]; 
return ({ const Value t124570 = listed({Value(1.0), Value(3.0), Value(5.0)}); ({ const Value t124571[] = {Value(function(w9005, "", 1, {h4_57204}, 2))}; invoke(t124570, NM(16), SITE(85046), t124571, uint32_t(1)); }); });
}
// mesh 46133
Value w9022(const Call& c) { Globals& G = *now_; (void)c;      
return G.mesh_1581;
}
// end 46302
Value w9112(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_57302 = c[0]; 
return Value(({ Value t124717 = ({ const Value t124711[] = {Value(({ double t124716 = ({ Value t124715 = ({ Value t124714 = add(i_57302, Value(0.15)); add(t124714, Value((0.7 * num(({ const Value t124712 = self; ({ const Value t124713[] = {Value(0.0), i_57302}; invoke(t124712, NM(182), SITE(85133), t124713, uint32_t(2)); }); }))))); }); (num(t124715) * G.G5_1343); }); (t124716 / G.STEP5_1341); }))}; call(G.round5_1345, undefined, t124711, uint32_t(1)); }); (num(t124717) * G.STEP5_1341); }));
}
// lane 46344
Value w9120(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_57339 = c[0]; Value side7_57340 = c[1]; Value l_57341 = c[2]; 
Value q2_57342 = ({ const Value t124804 = get(self, NM(4), SITE(85181)); ({ const Value t124805[] = {s2_57339}; invoke(t124804, NM(116), SITE(85182), t124805, uint32_t(1)); }); });
return (less(l_57341, Value((num((less(side7_57340, Value(0.0), 1) ? get(q2_57342, NM(115), SITE(85183)) : get(q2_57342, NM(235), SITE(85184)))) - 0.98)), 1) ? null : Value((less(side7_57340, Value(0.0), 1) ? (G.LANE_229 * num(l_57341)) : ({ double t124808 = ({ Value t124807 = ({ const Value t124806[] = {q2_57342}; call(G.base_236, undefined, t124806, uint32_t(1)); }); (num(t124807) - G.OURS_230); }); (t124808 + (G.LANE_229 * num(l_57341))); }))));
}
// function 46517
Value w9159(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const double S03_57399 = num(c.fn->held_()[0]); const Value someLane_57413 = c.fn->held_()[1]; const Value on13_57422 = c.fn->held_()[2]; const Value j_57395 = c.fn->held_()[3]; const Value line8_57406 = c.fn->held_()[4]; const double wide4_57489 = num(c.fn->held_()[5]); const Value w_57397 = c.fn->held_()[6]; const Value free4_57407 = c.fn->held_()[7]; const Value N8_57400 = c.fn->held_()[8]; const Value out10_57396 = c.fn->held_()[9];  Value h4_57544 = c[0]; 
double X02_57545 = (S03_57399 + ({ Value t125206 = ({ const Value t125205[] = {Value(0.0)}; call(h4_57544, undefined, t125205, uint32_t(1)); }); (num(t125206) * G.CELL7_1340); })); double l_57546 = (9.0 + (30.0 * Jpow(num(({ const Value t125207[] = {Value(1.0)}; call(h4_57544, undefined, t125207, uint32_t(1)); })), 1.3))); double c2_57547 = f9148(Value(X02_57545), ({ const Value t125208[] = {Value(2.0)}; call(h4_57544, undefined, t125208, uint32_t(1)); }), w_57397); double o0_57548 = (c2_57547 + (less(({ const Value t125212[] = {Value(3.0)}; call(h4_57544, undefined, t125212, uint32_t(1)); }), Value(0.5), 0) ? 1.78 : ({ double t125211 = (less(({ const Value t125209[] = {Value(4.0)}; call(h4_57544, undefined, t125209, uint32_t(1)); }), Value(0.5), 0) ? (-1.0) : 1.0); (t125211 * (1.0 + (0.25 * num(({ const Value t125210[] = {Value(5.0)}; call(h4_57544, undefined, t125210, uint32_t(1)); }))))); })));
if (!truthy(f9150(Value(X02_57545), Value((X02_57545 + l_57546)), free4_57407, N8_57400))) {
return undefined;
}
Value p_57549 = Value(array());
double o_57550 = o0_57548;
{ double s2_57551 = 0.0;
for (; (s2_57551 <= l_57546); (void)(s2_57551 = ({ double t125218 = s2_57551; (t125218 + (1.6 + (1.4 * num(({ const Value t125213 = self; ({ const Value t125214[] = {Value(202.0), ({ double t125215 = (num(j_57395) * 8.0); add(Value(t125215), lengthOf(p_57549, SITE(85358))); }), ({ const Value t125216[] = {Value((num(({ const Value t125217[] = {Value(6.0)}; call(h4_57544, undefined, t125217, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125216, uint32_t(1)); })}; invoke(t125213, NM(182), SITE(85359), t125214, uint32_t(3)); }); }))))); }))) {
{
(void)({ const Value t125220 = p_57549; ({ const Value t125221[] = {listed({Value((X02_57545 + s2_57551)), Value(o_57550)})}; invoke(t125220, NM(2), SITE(85360), t125221, uint32_t(1)); }); });
(void)(o_57550 = (o0_57548 + ({ double t125228 = (num(({ const Value t125222 = self; ({ const Value t125223[] = {Value(203.0), ({ double t125224 = (num(j_57395) * 8.0); add(Value(t125224), lengthOf(p_57549, SITE(85361))); }), ({ const Value t125225[] = {Value((num(({ const Value t125226[] = {Value(6.0)}; call(h4_57544, undefined, t125226, uint32_t(1)); })) * 999.0))}; call(G.floor4_1344, undefined, t125225, uint32_t(1)); })}; invoke(t125222, NM(182), SITE(85362), t125223, uint32_t(3)); }); })) - 0.5); (t125228 * (less(({ const Value t125227[] = {Value(3.0)}; call(h4_57544, undefined, t125227, uint32_t(1)); }), Value(0.5), 0) ? 0.1 : 0.34)); })));
}
} }
(void)f9139(p_57549, Value(wide4_57489), Value(0.5), undefined, out10_57396);
return undefined;
}
// function 49621
Value w9382(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value c2_58895 = c.fn->held_()[0]; const double blow3_58906 = num(c.fn->held_()[1]); const Value wh_58909 = c.fn->held_()[2]; const Value q2_58899 = c.fn->held_()[3]; const Value L3_58897 = c.fn->held_()[4]; const Value h4_58902 = c.fn->held_()[5]; const Value time_58898 = c.fn->held_()[6]; const Value P14_58900 = c.fn->held_()[7]; const Value K_58891 = c.fn->held_()[8]; const Value st4_58903 = c.fn->held_()[9];   
(void)({ const Value t128413 = c2_58895; invoke(t128413, NM(159), SITE(87443), nullptr, uint32_t(0)); });
(void)({ const Value t128414 = c2_58895; ({ const Value t128415[] = {Value((-3.0)), Value(0.0)}; invoke(t128414, NM(166), SITE(87444), t128415, uint32_t(2)); }); });
(void)({ const Value t128416 = c2_58895; ({ const Value t128417[] = {Value((-3.0)), Value(1.95)}; invoke(t128416, NM(165), SITE(87445), t128417, uint32_t(2)); }); });
(void)({ const Value t128418 = c2_58895; ({ const Value t128419[] = {Value(3.0), Value(0.0)}; invoke(t128418, NM(166), SITE(87446), t128419, uint32_t(2)); }); });
(void)({ const Value t128420 = c2_58895; ({ const Value t128421[] = {Value(3.0), Value(1.95)}; invoke(t128420, NM(165), SITE(87447), t128421, uint32_t(2)); }); });
(void)({ const Value t128422 = c2_58895; ({ const Value t128423[] = {Value((-3.0)), Value(1.9)}; invoke(t128422, NM(166), SITE(87448), t128423, uint32_t(2)); }); });
(void)({ const Value t128424 = c2_58895; ({ const Value t128425[] = {Value(0.0), Value((1.68 + (0.1 * std::fabs(blow3_58906)))), Value(3.0), Value(1.9)}; invoke(t128424, NM(212), SITE(87449), t128425, uint32_t(4)); }); });
(void)({ const Value t128426 = c2_58895; invoke(t128426, NM(163), SITE(87450), nullptr, uint32_t(0)); });
double hung3_58924 = ({ double t128430 = ({ double t128429 = (1.0 - num(wh_58909)); (t128429 * (1.0 - ({ Value t128428 = ({ const Value t128427[] = {get(q2_58899, NM(103), SITE(87451)), Value(0.15), Value(0.35)}; call(G.ease_225, undefined, t128427, uint32_t(3)); }); (num(t128428) * f9380(0.1, 0.25, undefined, st4_58903)); }))); }); (t128430 * f9380(0.6, 0.9, get(L3_58897, NM(203), SITE(87452)), st4_58903)); });
if ((hung3_58924 < 0.02)) {
return undefined;
}
double n3_58925 = 5.0; double last4_58926 = double(i32((num(({ const Value t128431[] = {Value(3.0)}; call(h4_58902, undefined, t128431, uint32_t(1)); })) * n3_58925)) | i32(0.0));
{ double j_58927 = 0.0;
for (; (j_58927 < n3_58925); (j_58927 = (j_58927 + 1.0))) {
{
Value k_58928 = ((j_58927 == last4_58926) ? Value(3.0) : ({ Value t128435 = listed({Value(0.0), Value(1.0), Value(4.0), Value(2.0), Value(1.0)}); element(t128435, Jmod(({ double t128434 = j_58927; (t128434 + double(i32((num(({ const Value t128433[] = {Value(9.0)}; call(h4_58902, undefined, t128433, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), 5.0)); })); double gone2_58929 = ((j_58927 == last4_58926) ? 1.4 : (0.3 + (0.5 * num(({ const Value t128436[] = {Value((20.0 + j_58927))}; call(h4_58902, undefined, t128436, uint32_t(1)); })))));
double a__58930 = (hung3_58924 * f9380((gone2_58929 - 0.05), gone2_58929, undefined, st4_58903));
if ((a__58930 < 0.02)) {
continue;
}
double X_58931 = ((-2.2) + (j_58927 * 1.1));
(void)({ const Value t128437 = c2_58895; invoke(t128437, NM(31), SITE(87453), nullptr, uint32_t(0)); });
(void)({ const double t128438 = a__58930; set(c2_58895, NM(45), Value(t128438), SITE(87454)); t128438; });
(void)({ const Value t128439 = c2_58895; ({ const Value t128440[] = {Value(X_58931), Value((1.76 + (0.02 * Jpow((j_58927 - 2.0), 2.0))))}; invoke(t128439, NM(180), SITE(87455), t128440, uint32_t(2)); }); });
double a2_58932 = ({ double t128443 = (blow3_58906 * (1.25 + (0.2 * std::sin(({ double t128441 = (num(time_58898) * 5.0); (t128441 + j_58927); }))))); (t128443 + (0.06 * std::sin(({ double t128442 = (num(time_58898) * 1.3); (t128442 + j_58927); })))); });
(void)({ const Value t128444 = c2_58895; ({ const Value t128445[] = {({ const Value t128446[] = {Value(a2_58932), Value((-1.7)), Value(1.7)}; call(G.clamp4_222, undefined, t128446, uint32_t(3)); })}; invoke(t128444, NM(556), SITE(87456), t128445, uint32_t(1)); }); });
(void)({ const Value t128447 = c2_58895; ({ const Value t128448[] = {Value((equal(k_58928, Value(0.0)) ? 0.62 : 0.85)), Value(0.85)}; invoke(t128447, NM(155), SITE(87457), t128448, uint32_t(2)); }); });
(void)({ const Value t128449 = self; ({ const Value t128450[] = {c2_58895, P14_58900, k_58928, Value((std::sin(num(({ Value t128453 = (truthy(get(K_58891, NM(363), SITE(87459))) ? ({ const Value t128451 = K_58891; ({ const Value t128452[] = {TX(6963), Value((3.0 + (8.0 * std::fabs(blow3_58906))))}; invoke(t128451, NM(363), SITE(87458), t128452, uint32_t(2)); }); }) : Value((num(time_58898) * 5.0))); add(t128453, Value((j_58927 * 2.0))); }))) * (0.25 + (0.75 * std::fabs(blow3_58906))))), Value((std::sin(({ double t128454 = (num(time_58898) * 4.4); (t128454 + j_58927); })) * std::fabs(blow3_58906)))}; invoke(t128449, NM(2921), SITE(87460), t128450, uint32_t(5)); }); });
(void)({ const Value t128455 = c2_58895; invoke(t128455, NM(38), SITE(87461), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// boxstand 51264
Value w9518(const Call& c) { (void)c;     Value p_60164 = c[0]; Value h4_60165 = c[1]; 
(void)({ const Value t130867 = p_60164; ({ const Value t130868[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value(0.24), Value(0.0)}), listed({Value(0.17), h4_60165}), listed({Value((-0.17)), h4_60165})}), TX(6978)}; invoke(t130867, NM(221), SITE(89462), t130868, uint32_t(2)); }); });
(void)({ const Value t130869 = p_60164; ({ const Value t130870[] = {listed({listed({Value((-0.15)), Value(0.05)}), listed({Value(0.15), Value(0.05)}), listed({Value(0.1), Value((num(h4_60165) - 0.07))}), listed({Value((-0.1)), Value((num(h4_60165) - 0.07))})}), TX(6979), Value(0.0)}; invoke(t130869, NM(221), SITE(89463), t130870, uint32_t(3)); }); });
(void)({ const Value t130871 = p_60164; ({ const Value t130872[] = {Value((-0.19)), Value((num(h4_60165) - 0.025)), Value(0.38), Value(0.025), TX(210), Value(1.0), Value(0.008)}; invoke(t130871, NM(126), SITE(89464), t130872, uint32_t(7)); }); });
return undefined;
}
// pegboard 51571
Value w9544(const Call& c) { Globals& G = *now_; (void)c;     Value p_60252 = c[0]; Value t131214 = c[1]; if (t131214.undef()) t131214 = Value(object()); Value s2_60253 = t131214; 
(void)({ const Value t131215 = p_60252; ({ const Value t131216[] = {Value(0.0), Value(0.0), Value(1.25), Value(0.78), TX(7023)}; invoke(t131215, NM(126), SITE(89642), t131216, uint32_t(5)); }); });
if (less(get(p_60252, NM(135), SITE(89643)), Value(40.0), 1)) {
{ double a2_60254 = 0.06;
for (; (a2_60254 < 1.24); (void)(a2_60254 = (a2_60254 + 0.08))) {
{ double b_60255 = 0.06;
for (; (b_60255 < 0.76); (void)(b_60255 = (b_60255 + 0.08))) {
(void)({ const Value t131219 = p_60252; ({ const Value t131220[] = {Value(a2_60254), Value(b_60255), Value(0.012), Value(0.012), TX(7024), Value(0.0)}; invoke(t131219, NM(126), SITE(89644), t131220, uint32_t(6)); }); });
} }
} }
}
(void)({ const Value t131221 = G.SPAN_1529; ({ const Value t131222[] = {Value(function(w9545, "", 2, {s2_60253, p_60252}, 2))}; invoke(t131221, NM(21), SITE(89645), t131222, uint32_t(1)); }); });
(void)({ const Value t131223 = p_60252; ({ const Value t131224[] = {TX(7025), TX(7026), TX(1636), Value(0.02)}; invoke(t131223, NM(217), SITE(89646), t131224, uint32_t(4)); }); });
(void)({ const Value t131225 = p_60252; ({ const Value t131226[] = {listed({listed({Value(0.93), Value(0.66)}), listed({Value(0.93), Value(0.42)})}), G.WOOD3_1499, Value(0.03)}; invoke(t131225, NM(183), SITE(89647), t131226, uint32_t(3)); }); });
(void)({ const Value t131227 = p_60252; ({ const Value t131228[] = {listed({listed({Value(1.1), Value(0.7)}), listed({Value(1.1), Value(0.44)})}), TX(4072), Value(0.035)}; invoke(t131227, NM(183), SITE(89648), t131228, uint32_t(3)); }); });
(void)({ const Value t131229 = p_60252; ({ const Value t131230[] = {listed({listed({Value(1.1), Value(0.44)}), listed({Value(1.1), Value(0.36)})}), G.STEEL3_1497, Value(0.014)}; invoke(t131229, NM(183), SITE(89649), t131230, uint32_t(3)); }); });
(void)({ const Value t131231 = p_60252; ({ const Value t131232[] = {listed({listed({Value(1.18), Value(0.7)}), listed({Value(1.18), Value(0.46)})}), TX(3975), Value(0.035)}; invoke(t131231, NM(183), SITE(89650), t131232, uint32_t(3)); }); });
(void)({ const Value t131233 = p_60252; ({ const Value t131234[] = {listed({listed({Value(1.18), Value(0.46)}), listed({Value(1.18), Value(0.4)})}), G.STEEL3_1497, Value(0.014)}; invoke(t131233, NM(183), SITE(89651), t131234, uint32_t(3)); }); });
(void)({ const Value t131235 = p_60252; ({ const Value t131236[] = {TX(7027), Value(0.0), G.BLACK5_1502, Value(0.02)}; invoke(t131235, NM(217), SITE(89652), t131236, uint32_t(4)); }); });
(void)({ const Value t131237 = p_60252; ({ const Value t131238[] = {TX(7028), Value(0.0), G.STEEL3_1497, Value(0.018)}; invoke(t131237, NM(217), SITE(89653), t131238, uint32_t(4)); }); });
return undefined;
}
// function 51652
Value w9553(const Call& c) { (void)c;   const Value s2_60277 = c.fn->held_()[0];  Value p2_60281 = c[0]; 
Value q2_60282 = ({ const Value t131335 = get(s2_60277, NM(2571), SITE(89711)); !t131335.none() ? t131335 : Value(0.7); }); Value u_60283 = get(s2_60277, NM(122), SITE(89712));
(void)({ const Value t131336 = p2_60281; ({ const Value t131337[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.31), TX(7052), Value(0.0)}; invoke(t131336, NM(126), SITE(89713), t131337, uint32_t(6)); }); });
(void)({ const Value t131338 = p2_60281; ({ const Value t131339[] = {Value(0.05), Value(0.095), Value(0.39), Value(0.17), TX(7053), Value(0.0)}; invoke(t131338, NM(126), SITE(89714), t131339, uint32_t(6)); }); });
(void)({ const Value t131340 = p2_60281; ({ const Value t131341[] = {Value(0.05), Value(0.255), Value(0.39), Value(0.025), TX(7054), Value(0.0)}; invoke(t131340, NM(126), SITE(89715), t131341, uint32_t(6)); }); });
{ double n3_60288 = 0.0;
for (; (n3_60288 < 9.0); (n3_60288 = (n3_60288 + 1.0))) {
{
double X_60289 = ((0.05 + Jmod((Jmod(({ double t131343 = (n3_60288 * 0.06); (t131343 - (num(u_60283) * 0.5)); }), 0.5) + 0.5), 0.5)) - 0.04);
(void)({ const Value t131344 = p2_60281; ({ const Value t131345[] = {Value(X_60289), Value(0.28), Value(0.04), Value(0.03), (truthy(double(i32(n3_60288) & i32(1.0))) ? TX(1631) : TX(1628)), Value(0.0)}; invoke(t131344, NM(126), SITE(89716), t131345, uint32_t(6)); }); });
}
} }
(void)({ const Value t131346 = p2_60281; ({ const Value t131347[] = {listed({listed({Value(0.05), Value(0.19)}), listed({Value(0.44), Value(0.19)})}), TX(7055), Value(0.006)}; invoke(t131346, NM(183), SITE(89717), t131347, uint32_t(3)); }); });
double a2_60284 = (0.16 + (0.03 * std::sin((num(u_60283) * 0.7)))); double b_60285 = (0.15 + (0.04 * std::sin(((num(u_60283) * 0.53) + 1.0))));
(void)({ const Value t131348 = p2_60281; ({ const Value t131349[] = {({ const Value t131350 = get(s2_60277, NM(96), SITE(89718)); !t131350.none() ? t131350 : Value(36.0); }), Value(b_60285), Value(0.2), Value(0.055), made(SHAPE(1567), {({ const Value t131351 = get(s2_60277, NM(2946), SITE(89719)); !t131351.none() ? t131351 : Value(0.0); }), Value(1.0), Value(((-num(u_60283)) * 30.0))})}; invoke(t131348, NM(930), SITE(89720), t131349, uint32_t(5)); }); });
(void)({ const Value t131352 = p2_60281; ({ const Value t131353[] = {({ const Value t131354 = get(s2_60277, NM(95), SITE(89721)); !t131354.none() ? t131354 : Value(0.0); }), Value(a2_60284), Value(0.125), Value(0.068), made(SHAPE(1567), {({ const Value t131355 = get(s2_60277, NM(2866), SITE(89722)); !t131355.none() ? t131355 : Value(0.0); }), Value(1.0), Value(((-num(u_60283)) * 30.0))})}; invoke(t131352, NM(930), SITE(89723), t131353, uint32_t(5)); }); });
if (truthy(get(s2_60277, NM(94), SITE(89724)))) {
{
(void)({ const Value t131356 = p2_60281; ({ const Value t131357[] = {Value(0.06), Value(0.345), Value(0.2), Value(0.045), TX(7056), Value(0.0)}; invoke(t131356, NM(126), SITE(89725), t131357, uint32_t(6)); }); });
(void)({ const Value t131358 = p2_60281; ({ const Value t131359[] = {get(s2_60277, NM(94), SITE(89726)), Value(0.16), Value(0.355), Value(0.036), TX(1460)}; invoke(t131358, NM(122), SITE(89727), t131359, uint32_t(5)); }); });
}
}
double bad_60286 = (1.0 - num(q2_60282));
{ double n3_60290 = 0.0;
for (; (n3_60290 < (70.0 * bad_60286)); (n3_60290 = (n3_60290 + 1.0))) {
{
double r_60291 = Jmod(std::fabs((std::sin(({ double t131361 = (n3_60290 * 91.7); (t131361 + (std::floor((num(u_60283) * 15.0)) * 3.1)); })) * 999.0)), 1.0); double z_60292 = Jmod(std::fabs((std::sin(({ double t131362 = (n3_60290 * 47.3); (t131362 + (std::floor((num(u_60283) * 15.0)) * 7.7)); })) * 999.0)), 1.0);
(void)({ const Value t131363 = p2_60281; ({ const Value t131364[] = {Value((0.05 + (r_60291 * 0.39))), Value((0.095 + (z_60292 * 0.31))), Value(0.03), Value(0.006), (truthy(double(i32(n3_60290) & i32(1.0))) ? TX(7057) : TX(7058)), Value(0.0)}; invoke(t131363, NM(126), SITE(89728), t131364, uint32_t(6)); }); });
}
} }
double y_60287 = (0.095 + (0.31 - Jmod((num(u_60283) * (0.05 + (0.2 * bad_60286))), 0.31)));
(void)({ const Value t131365 = p2_60281; ({ const Value t131366[] = {Value(0.05), Value(y_60287), Value(0.39), Value((0.02 + (0.03 * bad_60286))), TX(5406), Value(0.0)}; invoke(t131365, NM(126), SITE(89729), t131366, uint32_t(6)); }); });
if (less(get(p2_60281, NM(135), SITE(89730)), Value(55.0), 1)) {
{ double n3_60293 = 0.0;
for (; (n3_60293 < 15.0); (n3_60293 = (n3_60293 + 1.0))) {
(void)({ const Value t131368 = p2_60281; ({ const Value t131369[] = {Value(0.05), Value((0.1 + (n3_60293 * 0.0205))), Value(0.39), Value(0.006), TX(491), Value(0.0)}; invoke(t131368, NM(126), SITE(89731), t131369, uint32_t(6)); }); });
} }
}
return undefined;
}
// hubclock 51742
Value w9566(const Call& c) { Globals& G = *now_; (void)c;     Value p_60331 = c[0]; Value d_60332 = c[1]; Value t131497 = c[2]; if (t131497.undef()) t131497 = Value(object()); Value s2_60333 = t131497; 
(void)({ const Value t131498 = p_60331; ({ const Value t131499[] = {Value(0.0), Value(0.0), Value(0.19), ({ const Value t131500 = p_60331; ({ const Value t131501[] = {Value((-0.2)), Value(0.2), Value(0.2), Value((-0.2)), listed({Value(0.0), TX(7084)}), listed({Value(0.5), TX(1697)}), listed({Value(1.0), TX(1685)})}; invoke(t131500, NM(236), SITE(89800), t131501, uint32_t(7)); }); })}; invoke(t131498, NM(112), SITE(89801), t131499, uint32_t(4)); }); });
(void)({ const Value t131502 = p_60331; ({ const Value t131503[] = {Value(0.0), Value(0.0), Value(0.14), TX(2445)}; invoke(t131502, NM(112), SITE(89802), t131503, uint32_t(4)); }); });
double h4_60334 = ({ double t131506 = Jmod(num(({ const Value t131504 = d_60332; invoke(t131504, NM(1267), SITE(89803), nullptr, uint32_t(0)); })), 12.0); (t131506 + (num(({ const Value t131505 = d_60332; invoke(t131505, NM(1268), SITE(89804), nullptr, uint32_t(0)); })) / 60.0)); }); Value m3_60335 = ({ const Value t131507 = d_60332; invoke(t131507, NM(1268), SITE(89805), nullptr, uint32_t(0)); });
{ double n3_60341 = 0.0;
for (; (n3_60341 < 12.0); (n3_60341 = (n3_60341 + 1.0))) {
(void)({ const Value t131509 = p_60331; ({ const Value t131510[] = {listed({listed({Value((std::sin((({ double t131511 = n3_60341; (t131511 * G.TAU28_1488); }) / 12.0)) * 0.115)), Value((std::cos((({ double t131512 = n3_60341; (t131512 * G.TAU28_1488); }) / 12.0)) * 0.115))}), listed({Value((std::sin((({ double t131513 = n3_60341; (t131513 * G.TAU28_1488); }) / 12.0)) * 0.13)), Value((std::cos((({ double t131514 = n3_60341; (t131514 * G.TAU28_1488); }) / 12.0)) * 0.13))})}), G.INK3_1492, Value(0.008)}; invoke(t131509, NM(183), SITE(89806), t131510, uint32_t(3)); }); });
} }
(void)f9567((h4_60334 / 12.0), 0.07, 0.014, undefined, p_60331);
(void)f9567((num(m3_60335) / 60.0), 0.105, 0.01, undefined, p_60331);
(void)({ double t131515 = (num(get(s2_60333, NM(1791), SITE(89807))) / 60.0); f9567(t131515, 0.11, 0.005, G.RED6_1503, p_60331); });
return undefined;
}
// function 51891
Value w9600(const Call& c) { (void)c;   const Value p_60406 = c.fn->held_()[0]; const Value r_60408 = c.fn->held_()[1];  const Value t131726 = listOf(c[0]); Value x_60409 = element(t131726, 0.0); Value y_60410 = element(t131726, 1.0); Value n3_60411 = c[1]; 
return ({ const Value t131727 = p_60406; ({ const Value t131728[] = {x_60409, y_60410, Value(function(w9601, "", 1, {n3_60411, r_60408}, 2))}; invoke(t131727, NM(431), SITE(89930), t131728, uint32_t(3)); }); });
}
// function 52062
Value w9614(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_60444 = c.fn->held_()[0]; const Value j_60446 = c.fn->held_()[1]; const Value o_60447 = c.fn->held_()[2];  Value p2_60448 = c[0]; 
Value y_60449 = add(Value((-num(get(G16_60444, NM(126), SITE(89961))))), j_60446); Value on13_60450 = get(o_60447, NM(336), SITE(89962)); Value t_60451 = ({ const Value t131792 = get(o_60447, NM(122), SITE(89963)); truthy(t131792) ? t131792 : Value(0.0); });
(void)({ const Value t131793 = p2_60448; ({ const Value t131794[] = {listed({listed({Value(2.38), add(y_60449, Value(0.8))}), listed({Value(3.8), add(y_60449, Value(0.74))}), listed({Value(3.8), add(y_60449, Value(0.99))}), listed({Value(2.38), add(y_60449, Value(1.02))})}), TX(5328), G.INK4_1561, Value(0.01)}; invoke(t131793, NM(221), SITE(89964), t131794, uint32_t(4)); }); });
(void)({ const Value t131795 = p2_60448; ({ const Value t131796[] = {glue({TX(7161), add(y_60449, Value(1.0)), TX(7162), add(y_60449, Value(1.09)), TX(7163), add(y_60449, Value(1.13)), TX(7164), add(y_60449, Value(1.13)), TX(7165), add(y_60449, Value(1.13)), TX(7166), add(y_60449, Value(1.13)), TX(7167), add(y_60449, Value(1.09)), TX(7168), add(y_60449, Value(1.0)), TX(3696)}), ({ const Value t131797 = p2_60448; ({ const Value t131798[] = {Value(0.0), add(y_60449, Value(1.0)), Value(0.0), add(y_60449, Value(1.13)), listed({Value(0.0), TX(5781)}), listed({Value(0.6), TX(210)}), listed({Value(1.0), TX(5445)})}; invoke(t131797, NM(236), SITE(89965), t131798, uint32_t(7)); }); }), G.INK4_1561, Value(0.012)}; invoke(t131795, NM(217), SITE(89966), t131796, uint32_t(4)); }); });
(void)({ const Value t131799 = p2_60448; ({ const Value t131800[] = {listed({listed({Value(2.38), add(y_60449, Value(1.012))}), listed({Value(3.81), add(y_60449, Value(1.012))})}), TX(7169), Value(0.01)}; invoke(t131799, NM(183), SITE(89967), t131800, uint32_t(3)); }); });
{ double n3_60452 = 0.0;
for (; (n3_60452 < 9.0); (n3_60452 = (n3_60452 + 1.0))) {
(void)({ const Value t131802 = p2_60448; ({ const Value t131803[] = {Value((2.44 + (n3_60452 * 0.163))), add(y_60449, Value(1.027)), Value(0.009), TX(1659), G.INK4_1561, Value(0.002)}; invoke(t131802, NM(112), SITE(89968), t131803, uint32_t(6)); }); });
} }
(void)({ const Value t131804 = p2_60448; ({ const Value t131805[] = {listed({listed({Value(2.46), add(y_60449, Value(1.112))}), listed({Value(3.72), add(y_60449, Value(1.112))})}), TX(7170), Value(0.008)}; invoke(t131804, NM(183), SITE(89969), t131805, uint32_t(3)); }); });
{ double n3_60453 = 0.0;
for (; (n3_60453 < 6.0); (n3_60453 = (n3_60453 + 1.0))) {
{
double x_60454 = (2.52 + (n3_60453 * 0.228)); Value f3_60455 = glue({TX(1643), Value((x_60454 + 0.06)), TX(197), add(y_60449, Value(0.86)), TX(1525), Value((x_60454 + 0.05)), TX(197), add(y_60449, Value(0.955)), TX(197), Value((x_60454 - 0.015)), TX(197), add(y_60449, Value(0.985)), TX(1894), Value((x_60454 - 0.075)), TX(197), add(y_60449, Value(1.02))});
(void)({ const Value t131807 = p2_60448; ({ const Value t131808[] = {f3_60455, Value(0.0), G.INK4_1561, Value(0.074)}; invoke(t131807, NM(217), SITE(89970), t131808, uint32_t(4)); }); });
(void)({ const Value t131809 = p2_60448; ({ const Value t131810[] = {f3_60455, Value(0.0), TX(7171), Value(0.056)}; invoke(t131809, NM(217), SITE(89971), t131810, uint32_t(4)); }); });
(void)({ const Value t131811 = p2_60448; ({ const Value t131812[] = {glue({TX(1643), Value((x_60454 + 0.045)), TX(197), add(y_60449, Value(0.9)), TX(1525), Value((x_60454 + 0.03)), TX(197), add(y_60449, Value(0.96)), TX(197), Value((x_60454 - 0.02)), TX(197), add(y_60449, Value(0.99))}), Value(0.0), TX(7172), Value(0.014)}; invoke(t131811, NM(217), SITE(89972), t131812, uint32_t(4)); }); });
(void)({ const Value t131813 = p2_60448; ({ const Value t131814[] = {Value((x_60454 - 0.078)), add(y_60449, Value(1.021)), Value(0.014), Value(0.028), TX(7173), G.INK4_1561, Value(0.003)}; invoke(t131813, NM(216), SITE(89973), t131814, uint32_t(7)); }); });
if (truthy(({ const Value t131816 = on13_60450; !truthy(t131816) ? t131816 : Value((std::sin(({ double t131815 = (num(t_60451) * 31.0); (t131815 + (n3_60453 * 11.0)); })) > 0.35)); }))) {
{
double h4_60456 = (0.07 + (0.08 * std::fabs(std::sin(({ double t131817 = (num(t_60451) * 47.0); (t131817 + (n3_60453 * 5.0)); })))));
(void)({ const Value t131818 = p2_60448; ({ const Value t131819[] = {glue({TX(1643), Value((x_60454 - 0.075)), TX(197), add(y_60449, Value(0.998)), TX(1525), Value(((x_60454 - 0.1) - (h4_60456 * 0.5))), TX(197), add(y_60449, Value(1.0)), TX(197), Value(((x_60454 - 0.1) - h4_60456)), TX(197), add(y_60449, Value(1.05)), TX(1525), Value(((x_60454 - 0.08) - (h4_60456 * 0.4))), TX(197), add(y_60449, Value(1.055)), TX(197), Value((x_60454 - 0.075)), TX(197), add(y_60449, Value(1.045)), TX(3696)}), TX(7174), Value(0.0)}; invoke(t131818, NM(217), SITE(89974), t131819, uint32_t(3)); }); });
}
}
}
} }
return undefined;
}
// key 52205
Value w9637(const Call& c) { (void)c;      
return TX(7212);
}
// put6 52759
Value w9663(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[10];  const Value rnd5_60593 = c.fn->held_()[0]; const Value ds_60589 = c.fn->held_()[1]; const Value kind3_60585 = c.fn->held_()[2]; const double a2_60595 = num(c.fn->held_()[3]); const Value H6_60594 = c.fn->held_()[4]; const Value X_60586 = c.fn->held_()[5]; const Value dir_60592 = c.fn->held_()[6]; const Value z_60587 = c.fn->held_()[7]; const Value v_60588 = c.fn->held_()[8]; const Value col_60591 = c.fn->held_()[9];  Value hard_60599 = c[0]; Value n3_60600 = c[1]; 
{ for (; (less(n3_60600, Value(0.0), 1) && ({ Value t132116 = lengthOf(get(self, NM(183), SITE(90143)), SITE(90144)); less(t132116, Value(G.MOST7_1604), 0); })); (n3_60600 = Value((num(n3_60600) - 1.0)))) {
{
double lag_60601 = (num(call(rnd5_60593, undefined, nullptr, uint32_t(0))) * num(ds_60589)); bool moon3_60602 = equal(kind3_60585, TX(1577)); Value u_60603 = call(rnd5_60593, undefined, nullptr, uint32_t(0)); double f3_60604 = (truthy(hard_60599) ? (0.12 + ((0.55 * num(u_60603)) * num(u_60603))) : (0.1 + (0.3 * num(u_60603)))); double up6_60605 = (truthy(hard_60599) ? ({ double t132119 = (0.8 + ({ double t132118 = (4.2 * Jpow(num(call(rnd5_60593, undefined, nullptr, uint32_t(0))), 1.6)); (t132118 * num(({ const Value t132117[] = {Value((a2_60595 / 26.0)), Value(0.35), Value(1.3)}; call(G.clamp10_1601, undefined, t132117, uint32_t(3)); }))); })); (t132119 * num(get(H6_60594, NM(635), SITE(90145)))); }) : ({ double t132122 = ({ double t132120 = (0.25 + (0.9 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0))))); (t132120 * num(get(H6_60594, NM(635), SITE(90146)))); }); (t132122 * num(({ const Value t132121[] = {Value((a2_60595 / 22.0)), Value(0.4), Value(1.4)}; call(G.clamp10_1601, undefined, t132121, uint32_t(3)); }))); }));
(void)({ const Value t132123 = get(self, NM(183), SITE(90147)); ({ const Value t132124[] = {made(SHAPE(1571), {Value((num(X_60586) - (num(dir_60592) * lag_60601))), add(z_60587, Value(((num(call(rnd5_60593, undefined, nullptr, uint32_t(0))) - 0.5) * 0.5))), Value((0.05 + (0.1 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0)))))), Value((num(v_60588) * f3_60604)), Value((moon3_60602 ? (up6_60605 * 0.8) : up6_60605)), Value(0.0), Value((truthy(hard_60599) ? (moon3_60602 ? 9.0 : 2.2) : ({ double t132125 = (equal(kind3_60585, TX(763)) ? 0.5 : 0.7); (t132125 + (0.8 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0))))); }))), hard_60599, kind3_60585, col_60591, Value((truthy(hard_60599) ? (0.02 + (0.06 * Jpow(num(call(rnd5_60593, undefined, nullptr, uint32_t(0))), 2.2))) : (0.16 + (0.16 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0))))))), call(rnd5_60593, undefined, nullptr, uint32_t(0)), Value(Jmod(({ const Value t132126 = self; const double t132128 = num(get(t132126, NM(115), SITE(90148))); const double t132129 = (t132128 + 1.0); set(t132126, NM(115), Value(t132129), SITE(90149)); t132128; }), 3.0)), Value((less(call(rnd5_60593, undefined, nullptr, uint32_t(0)), Value(0.5), 0) ? (-1.0) : 1.0)), Value(({ Value t132130 = get(H6_60594, NM(135), SITE(90150)); (num(t132130) * (0.6 + (0.7 * num(call(rnd5_60593, undefined, nullptr, uint32_t(0)))))); }))})}; invoke(t132123, NM(2), SITE(90151), t132124, uint32_t(1)); }); });
}
} }
return undefined;
}
// casa 59327
Value w9815(const Call& c) { Globals& G = *now_; (void)c;     Value P14_61461 = c[0]; Value a2_61462 = c[1]; Value b_61463 = c[2]; Value w_61464 = c[3]; Value f3_61465 = c[4]; Value s2_61466 = c[5]; Value t133775 = c[6]; if (t133775.undef()) t133775 = Value(object()); Value o_61467 = t133775; 
double h4_61468 = ((num(f3_61465) * 3.0) + 0.8); Value q2_61469 = ({ Value t133777 = G.SKIN4_1764; element(t133777, double(i32((num(({ const Value t133776[] = {s2_61466, Value(1.0)}; call(G.hash_226, undefined, t133776, uint32_t(2)); })) * 6.0)) | i32(0.0))); });
(void)({ const Value t133778 = P14_61461; ({ const Value t133779[] = {a2_61462, b_61463, w_61464, Value(h4_61468), q2_61469}; invoke(t133778, NM(82), SITE(91228), t133779, uint32_t(5)); }); });
(void)({ const Value t133780 = P14_61461; ({ const Value t133781[] = {listed({listed({Value((num(a2_61462) - 0.6)), Value((num(add(b_61463, Value(h4_61468))) - 0.1))}), listed({add(a2_61462, Value(1.6)), add(add(b_61463, Value(h4_61468)), Value(1.7))}), listed({Value((num(add(a2_61462, w_61464)) - 1.6)), add(add(b_61463, Value(h4_61468)), Value(1.7))}), listed({add(add(a2_61462, w_61464), Value(0.6)), Value((num(add(b_61463, Value(h4_61468))) - 0.1))})}), ({ const Value t133782 = P14_61461; ({ const Value t133783[] = {G.TERRA_1765}; invoke(t133782, NM(249), SITE(91229), t133783, uint32_t(1)); }); })}; invoke(t133780, NM(245), SITE(91230), t133781, uint32_t(2)); }); });
double n3_61470 = Jmax(2.0, Jround((num(w_61464) / 3.0))); double d_61471 = (num(w_61464) / n3_61470);
if (less(get(P14_61461, NM(235), SITE(91231)), Value(1.6), 1)) {
{
Value sh3_61472 = ({ Value t133785 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(90.0), Value(78.0), Value(62.0)}), listed({Value(70.0), Value(96.0), Value(116.0)})}); element(t133785, double(i32((num(({ const Value t133784[] = {s2_61466, Value(2.0)}; call(G.hash_226, undefined, t133784, uint32_t(2)); })) * 3.0)) | i32(0.0))); });
{ double e_61473 = 0.0;
for (; (e_61473 < n3_61470); (e_61473 = (e_61473 + 1.0))) {
{ double g_61474 = 0.0;
for (; less(Value(g_61474), f3_61465, 0); (g_61474 = (g_61474 + 1.0))) {
(void)({ const Value t133788 = P14_61461; ({ const Value t133789[] = {Value((num(add(a2_61462, Value((d_61471 * (e_61473 + 0.5))))) - 1.0)), add(add(b_61463, Value((g_61474 * 3.0))), Value(1.0)), Value(2.0), Value(1.6), sh3_61472, Value(false)}; invoke(t133788, NM(82), SITE(91232), t133789, uint32_t(6)); }); });
} }
} }
}
}
(void)({ const Value t133790 = P14_61461; ({ const Value t133791[] = {Value((num(add(a2_61462, Value((d_61471 * 0.5)))) - 0.5)), add(b_61463, Value(1.0)), Value(n3_61470), f3_61465, Value(d_61471), Value(3.0), Value(1.0), Value(1.6), s2_61466}; invoke(t133790, NM(254), SITE(91233), t133791, uint32_t(9)); }); });
if (truthy(get(o_61467, NM(175), SITE(91234)))) {
{ double e_61475 = 0.0;
for (; (e_61475 < n3_61470); (e_61475 = (e_61475 + 1.0))) {
{
Value x_61476 = add(a2_61462, Value((d_61471 * (e_61475 + 0.5))));
(void)({ const Value t133793 = P14_61461; ({ const Value t133794[] = {listed({listed({Value((num(x_61476) - 0.9)), b_61463}), listed({Value((num(x_61476) - 0.9)), add(b_61463, Value(1.8))}), listed({x_61476, add(b_61463, Value(2.6))}), listed({add(x_61476, Value(0.9)), add(b_61463, Value(1.8))}), listed({add(x_61476, Value(0.9)), b_61463})}), listed({Value(70.0), Value(58.0), Value(52.0)}), Value(false)}; invoke(t133793, NM(245), SITE(91235), t133794, uint32_t(3)); }); });
}
} }
}
return Value(h4_61468);
}
// function 60551
Value w9939(const Call& c) { (void)c;   const Value K_62245 = c.fn->held_()[0]; const Value mat5_62251 = c.fn->held_()[1]; const Value css12_62247 = c.fn->held_()[2]; const Value mixc16_62248 = c.fn->held_()[3]; const Value z_62246 = c.fn->held_()[4]; const Value L3_62249 = c.fn->held_()[5]; const double dark5_62250 = num(c.fn->held_()[6]);  Value q2_62254 = c[0]; 
return (less(get(K_62245, NM(332), SITE(92520)), Value(0.3), 1) ? f9938(listed({Value(222.0), Value(229.0), Value(236.0)}), undefined, css12_62247, mixc16_62248, K_62245, z_62246, L3_62249, dark5_62250) : ({ const Value t135923[] = {({ const Value t135924[] = {({ const Value t135925 = K_62245; ({ const Value t135926[] = {z_62246, ({ const Value t135927 = L3_62249; ({ const Value t135928[] = {q2_62254}; invoke(t135927, NM(377), SITE(92517), t135928, uint32_t(1)); }); })}; invoke(t135925, NM(284), SITE(92518), t135926, uint32_t(2)); }); }), get(L3_62249, NM(78), SITE(92519)), Value(dark5_62250)}; call(mixc16_62248, undefined, t135924, uint32_t(3)); })}; call(css12_62247, undefined, t135923, uint32_t(1)); }));
}
// function 60644
Value w9957(const Call& c) { (void)c;     Value R4_62346 = c[0]; 
return ({ const Value t136132 = get(R4_62346, NM(898), SITE(92654)); truthy(t136132) ? t136132 : Value(0.0); });
}
// planes 62939
Value w10157(const Call& c) { Globals& G = *now_; (void)c;     Value K_63237 = c[0]; Value i_63238 = c[1]; Value T4_63239 = c[2]; 
const Value t138085 = T4_63239; needObject(t138085); Value r_63240 = get(t138085, NM(126), SITE(93826)); double n3_63241 = 6.0; Value white2_63242 = ({ const Value t138086 = T4_63239; ({ const Value t138087[] = {listed({Value(214.0), Value(214.0), Value(210.0)})}; invoke(t138086, NM(240), SITE(93827), t138087, uint32_t(1)); }); });
(void)({ const double t138088 = 0.8; set(get(K_63237, NM(128), SITE(93828)), NM(162), Value(t138088), SITE(93829)); t138088; });
{ double j_63243 = 0.0;
for (; (j_63243 < n3_63241); (j_63243 = (j_63243 + 1.0))) {
{
Value P14_63244 = ({ const Value t138090[] = {K_63237, ({ Value t138094 = ({ Value t138092 = get(T4_63239, NM(83), SITE(93830)); add(t138092, Value(({ double t138091 = ((j_63243 - (n3_63241 / 2.0)) * 52.0); (t138091 * num(get(T4_63239, NM(235), SITE(93831)))); }))); }); add(t138094, Value((6.0 * num(({ const Value t138093[] = {Value(j_63243)}; call(r_63240, undefined, t138093, uint32_t(1)); }))))); }), ({ Value t138096 = get(T4_63239, NM(8), SITE(93832)); add(t138096, Value(({ double t138095 = (double(i32(j_63243) & i32(1.0)) * 1.6); (t138095 * num(get(T4_63239, NM(235), SITE(93833)))); }))); }), Value(({ Value t138097 = get(T4_63239, NM(235), SITE(93834)); (num(t138097) * (truthy(double(i32(j_63243) & i32(1.0))) ? 1.06 : 0.98)); })), get(T4_63239, NM(48), SITE(93835))}; call(G.pen4_1892, undefined, t138090, uint32_t(5)); }); double big3_63245 = (less(({ const Value t138098[] = {Value((20.0 + j_63243))}; call(r_63240, undefined, t138098, uint32_t(1)); }), Value(0.3), 0) ? 1.25 : 1.0);
(void)({ const Value t138099 = P14_63244; ({ const Value t138100[] = {listed({listed({f10158((-3.0), 0.0, big3_63245), f10158((-3.0), 2.2, big3_63245)}), listed({f10158(3.0, 0.0, big3_63245), f10158(3.0, 2.2, big3_63245)}), listed({f10158(14.0, 0.0, big3_63245), f10158(14.0, 2.2, big3_63245)})}), get(T4_63239, NM(48), SITE(93836)), Value(0.9)}; invoke(t138099, NM(246), SITE(93837), t138100, uint32_t(3)); }); });
(void)({ const Value t138101 = P14_63244; ({ const Value t138102[] = {listed({f10158((-19.0), 5.6, big3_63245), f10158((-24.0), 13.0, big3_63245), f10158((-20.4), 13.0, big3_63245), f10158((-14.0), 6.0, big3_63245)}), ({ const Value t138103 = T4_63239; ({ const Value t138104[] = {({ Value t138106 = listed({listed({Value(178.0), Value(70.0), Value(56.0)}), listed({Value(54.0), Value(92.0), Value(132.0)}), listed({Value(206.0), Value(152.0), Value(62.0)}), listed({Value(92.0), Value(126.0), Value(104.0)}), listed({Value(208.0), Value(206.0), Value(200.0)}), listed({Value(120.0), Value(72.0), Value(110.0)})}); element(t138106, double(i32((num(({ const Value t138105[] = {Value((30.0 + j_63243))}; call(r_63240, undefined, t138105, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}; invoke(t138103, NM(240), SITE(93838), t138104, uint32_t(1)); }); })}; invoke(t138101, NM(245), SITE(93839), t138102, uint32_t(2)); }); });
(void)({ const Value t138107 = P14_63244; ({ const Value t138108[] = {listed({f10158((-21.0), 5.4, big3_63245), f10158((-15.0), 6.0, big3_63245), f10158(15.0, 6.0, big3_63245), f10158(18.4, 4.8, big3_63245), f10158(19.6, 3.6, big3_63245), f10158(17.0, 2.4, big3_63245), f10158((-9.0), 2.2, big3_63245)}), white2_63242}; invoke(t138107, NM(245), SITE(93840), t138108, uint32_t(2)); }); });
(void)({ const Value t138109 = P14_63244; ({ const Value t138110[] = {listed({f10158((-20.0), 5.2, big3_63245), f10158((-25.0), 6.2, big3_63245), f10158((-23.0), 6.4, big3_63245), f10158((-15.0), 5.4, big3_63245)}), white2_63242}; invoke(t138109, NM(245), SITE(93841), t138110, uint32_t(2)); }); });
(void)({ const Value t138111 = P14_63244; ({ const Value t138112[] = {listed({f10158(4.0, 3.0, big3_63245), f10158((-7.0), 2.4, big3_63245), f10158((-9.6), 2.5, big3_63245), f10158((-2.0), 3.2, big3_63245)}), ({ const Value t138113 = T4_63239; ({ const Value t138114[] = {listed({Value(170.0), Value(172.0), Value(172.0)})}; invoke(t138113, NM(240), SITE(93842), t138114, uint32_t(1)); }); })}; invoke(t138111, NM(245), SITE(93843), t138112, uint32_t(2)); }); });
(void)({ const Value t138115 = P14_63244; ({ const Value t138116[] = {Value(((-1.4) * big3_63245)), Value((1.1 * big3_63245)), Value((3.4 * big3_63245)), Value((1.3 * big3_63245)), ({ const Value t138117 = T4_63239; ({ const Value t138118[] = {listed({Value(184.0), Value(172.0), Value(150.0)})}; invoke(t138117, NM(240), SITE(93844), t138118, uint32_t(1)); }); })}; invoke(t138115, NM(82), SITE(93845), t138116, uint32_t(5)); }); });
if (less(get(T4_63239, NM(235), SITE(93846)), Value(0.8), 1)) {
{
(void)({ Value t138122 = get(K_63237, NM(128), SITE(93848)); ({ const Value t138121 = ({ const Value t138119 = K_63237; ({ const Value t138120[] = {G.BLACK8_1887, Value(0.34)}; invoke(t138119, NM(233), SITE(93847), t138120, uint32_t(2)); }); }); set(t138122, NM(25), t138121, SITE(93849)); t138121; }); });
{ double e_63249 = (-10.0);
for (; (e_63249 < 14.0); (void)(e_63249 = (e_63249 + 1.7))) {
(void)({ const Value t138124 = get(K_63237, NM(128), SITE(93850)); ({ const Value t138125[] = {({ const Value t138126 = P14_63244; ({ const Value t138127[] = {Value((e_63249 * big3_63245))}; invoke(t138126, NM(83), SITE(93851), t138127, uint32_t(1)); }); }), ({ const Value t138128 = P14_63244; ({ const Value t138129[] = {Value((4.8 * big3_63245))}; invoke(t138128, NM(241), SITE(93852), t138129, uint32_t(1)); }); }), Value((0.8 * num(get(P14_63244, NM(235), SITE(93853))))), Value((0.7 * num(get(P14_63244, NM(235), SITE(93854)))))}; invoke(t138124, NM(44), SITE(93855), t138125, uint32_t(4)); }); });
} }
}
}
}
} }
return undefined;
}
// function 63039
Value w10163(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63269 = c.fn->held_()[0]; const Value K_63268 = c.fn->held_()[1]; const Value P14_63272 = c.fn->held_()[2]; const Value T4_63270 = c.fn->held_()[3]; const Value L3_63275 = c.fn->held_()[4];   
double f3_63296 = (1.0 + (0.3 * num(({ const Value t138336[] = {Value(3.0), get(i_63269, NM(106), SITE(93958)), Value((num(get(K_63268, NM(123), SITE(93959))) * 6.0))}; call(G.noise_227, undefined, t138336, uint32_t(3)); }))));
(void)({ const Value t138337[] = {K_63268, ({ const Value t138338 = P14_63272; ({ const Value t138339[] = {Value((-7.0))}; invoke(t138338, NM(83), SITE(93960), t138339, uint32_t(1)); }); }), ({ const Value t138340 = P14_63272; ({ const Value t138341[] = {Value(0.6)}; invoke(t138340, NM(241), SITE(93961), t138341, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_63270, NM(235), SITE(93962)))) * f3_63296)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_63275, NM(203), SITE(93963)))))}; call(G.glow_1893, undefined, t138337, uint32_t(6)); });
(void)({ const Value t138342 = P14_63272; ({ const Value t138343[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_63296))}), listed({Value((-7.0)), Value((1.1 * f3_63296))}), listed({Value((-6.8)), Value((0.6 * f3_63296))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t138344 = K_63268; ({ const Value t138345[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t138344, NM(233), SITE(93964), t138345, uint32_t(2)); }); }), Value(false)}; invoke(t138342, NM(245), SITE(93965), t138343, uint32_t(3)); }); });
(void)({ const Value t138346[] = {K_63268, i_63269, Value((-9.0)), Value((num(get(i_63269, NM(108), SITE(93966))) - 1.0)), Value((31.0 + Jmod(num(get(i_63269, NM(106), SITE(93967))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1926, undefined, t138346, uint32_t(6)); });
(void)({ const Value t138347[] = {K_63268, i_63269, Value((-5.0)), Value((num(get(i_63269, NM(108), SITE(93968))) - 1.0)), Value((32.0 + Jmod(num(get(i_63269, NM(106), SITE(93969))), 60.0))), made(SHAPE(1244), {TX(866), TX(1976), Value((-1.0))})}; call(G.people2_1926, undefined, t138347, uint32_t(6)); });
return undefined;
}
// drivein 63049
Value w10165(const Call& c) { Globals& G = *now_; (void)c;     Value K_63297 = c[0]; Value i_63298 = c[1]; Value T4_63299 = c[2]; 
const Value t138349 = T4_63299; needObject(t138349); Value r_63300 = get(t138349, NM(126), SITE(93972)); const Value t138350 = K_63297; needObject(t138350); Value c2_63301 = get(t138350, NM(128), SITE(93973)); Value css12_63302 = get(t138350, NM(233), SITE(93974)); Value L3_63303 = get(t138350, NM(171), SITE(93975)); Value time_63304 = get(t138350, NM(123), SITE(93976)); Value P14_63305 = ({ const Value t138351[] = {K_63297, get(T4_63299, NM(83), SITE(93977)), add(get(T4_63299, NM(8), SITE(93978)), Value(1.0)), get(T4_63299, NM(235), SITE(93979)), get(T4_63299, NM(48), SITE(93980))}; call(G.pen4_1892, undefined, t138351, uint32_t(5)); }); double W8_63306 = 24.0; double H6_63307 = 11.0; double b_63308 = 5.0; double on13_63309 = ({ Value t138353 = ({ const Value t138352[] = {get(L3_63303, NM(203), SITE(93981)), Value(0.5), Value(0.8)}; call(G.ease_225, undefined, t138352, uint32_t(3)); }); (num(t138353) * (less(get(get(K_63297, NM(120), SITE(93982)), NM(103), SITE(93983)), Value(0.5), 0) ? 1.0 : 0.0)); });
(void)({ const double t138354 = 0.9; set(c2_63301, NM(162), Value(t138354), SITE(93984)); t138354; });
(void)({ const Value t138355 = P14_63305; ({ const Value t138356[] = {({ const Value t138359 = ({ const Value t138357 = listed({Value((-10.0)), Value((-5.0)), Value(0.0), Value(5.0), Value(10.0)}); ({ const Value t138358[] = {Value(function(w10166, "", 1, {Value(b_63308)}, 2))}; invoke(t138357, NM(16), SITE(93985), t138358, uint32_t(1)); }); }); ({ const Value t138360[] = {listed({listed({listed({Value((-10.0)), Value(0.0)}), listed({Value((-5.0)), Value(b_63308)})}), listed({listed({Value(5.0), Value(b_63308)}), listed({Value(10.0), Value(0.0)})})})}; invoke(t138359, NM(386), SITE(93986), t138360, uint32_t(1)); }); }), get(T4_63299, NM(48), SITE(93987)), Value(1.0)}; invoke(t138355, NM(246), SITE(93988), t138356, uint32_t(3)); }); });
(void)({ const Value t138361 = P14_63305; ({ const Value t138362[] = {Value(((-W8_63306) / 2.0)), Value(b_63308), Value(W8_63306), Value(H6_63307), (truthy(on13_63309) ? ({ const Value t138363[] = {listed({Value(16.0), Value(20.0), Value(30.0)})}; call(css12_63302, undefined, t138363, uint32_t(1)); }) : ({ const Value t138364 = T4_63299; ({ const Value t138365[] = {listed({Value(218.0), Value(212.0), Value(198.0)})}; invoke(t138364, NM(240), SITE(93989), t138365, uint32_t(1)); }); }))}; invoke(t138361, NM(82), SITE(93990), t138362, uint32_t(5)); }); });
if ((on13_63309 > 0.05)) {
{
(void)({ const Value t138366 = c2_63301; invoke(t138366, NM(31), SITE(93991), nullptr, uint32_t(0)); });
(void)({ const Value t138367 = c2_63301; invoke(t138367, NM(159), SITE(93992), nullptr, uint32_t(0)); });
(void)({ const Value t138368 = c2_63301; ({ const Value t138369[] = {add(({ const Value t138370 = P14_63305; ({ const Value t138371[] = {Value(((-W8_63306) / 2.0))}; invoke(t138370, NM(83), SITE(93993), t138371, uint32_t(1)); }); }), Value(1.0)), add(({ const Value t138372 = P14_63305; ({ const Value t138373[] = {Value((b_63308 + H6_63307))}; invoke(t138372, NM(241), SITE(93994), t138373, uint32_t(1)); }); }), Value(1.0)), Value(((W8_63306 * num(get(T4_63299, NM(235), SITE(93995)))) - 2.0)), Value(((H6_63307 * num(get(T4_63299, NM(235), SITE(93996)))) - 2.0))}; invoke(t138368, NM(214), SITE(93997), t138369, uint32_t(4)); }); });
(void)({ const Value t138374 = c2_63301; invoke(t138374, NM(290), SITE(93998), nullptr, uint32_t(0)); });
Value n3_63311 = ({ double t138375 = std::floor((num(time_63304) / 7.0)); add(Value(t138375), get(i_63298, NM(106), SITE(93999))); }); double k_63312 = Jmod(num(n3_63311), 4.0); double u_63313 = Jmod((num(time_63304) / 7.0), 1.0); Value g_63314 = ({ const Value t138376 = c2_63301; ({ const Value t138377[] = {Value(0.0), ({ const Value t138378 = P14_63305; ({ const Value t138379[] = {Value((b_63308 + H6_63307))}; invoke(t138378, NM(241), SITE(94000), t138379, uint32_t(1)); }); }), Value(0.0), ({ const Value t138380 = P14_63305; ({ const Value t138381[] = {Value(b_63308)}; invoke(t138380, NM(241), SITE(94001), t138381, uint32_t(1)); }); })}; invoke(t138376, NM(265), SITE(94002), t138377, uint32_t(4)); }); }); Value col_63315 = element(listed({listed({listed({Value(62.0), Value(96.0), Value(150.0)}), listed({Value(236.0), Value(176.0), Value(110.0)})}), listed({listed({Value(26.0), Value(34.0), Value(66.0)}), listed({Value(98.0), Value(84.0), Value(130.0)})}), listed({listed({Value(178.0), Value(90.0), Value(60.0)}), listed({Value(250.0), Value(206.0), Value(130.0)})}), listed({listed({Value(60.0), Value(120.0), Value(130.0)}), listed({Value(190.0), Value(214.0), Value(190.0)})})}), k_63312);
(void)({ const Value t138382 = g_63314; ({ const Value t138383[] = {Value(0.0), ({ const Value t138384[] = {element(col_63315, 0.0), Value(on13_63309)}; call(css12_63302, undefined, t138384, uint32_t(2)); })}; invoke(t138382, NM(43), SITE(94003), t138383, uint32_t(2)); }); });
(void)({ const Value t138385 = g_63314; ({ const Value t138386[] = {Value(1.0), ({ const Value t138387[] = {element(col_63315, 1.0), Value(on13_63309)}; call(css12_63302, undefined, t138387, uint32_t(2)); })}; invoke(t138385, NM(43), SITE(94004), t138386, uint32_t(2)); }); });
(void)({ const Value t138388 = g_63314; set(c2_63301, NM(25), t138388, SITE(94005)); t138388; });
(void)({ const Value t138389 = c2_63301; ({ const Value t138390[] = {({ const Value t138391 = P14_63305; ({ const Value t138392[] = {Value((-12.0))}; invoke(t138391, NM(83), SITE(94006), t138392, uint32_t(1)); }); }), ({ const Value t138393 = P14_63305; ({ const Value t138394[] = {Value((b_63308 + H6_63307))}; invoke(t138393, NM(241), SITE(94007), t138394, uint32_t(1)); }); }), Value((W8_63306 * num(get(T4_63299, NM(235), SITE(94008))))), Value((H6_63307 * num(get(T4_63299, NM(235), SITE(94009)))))}; invoke(t138389, NM(44), SITE(94010), t138390, uint32_t(4)); }); });
Value B12_63316 = ({ const Value t138395[] = {listed({Value(20.0), Value(18.0), Value(24.0)}), Value(0.92)}; call(css12_63302, undefined, t138395, uint32_t(2)); });
if ((k_63312 == 0.0)) {
{
(void)({ const Value t138396 = P14_63305; ({ const Value t138397[] = {listed({listed({Value((-12.0)), Value(b_63308)}), listed({Value((-12.0)), Value((b_63308 + 3.0))}), listed({Value((-6.0)), Value((b_63308 + 5.5))}), listed({Value((-3.0)), Value((b_63308 + 3.0))}), listed({Value(2.0), Value((b_63308 + 6.4))}), listed({Value(6.0), Value((b_63308 + 3.0))}), listed({Value(12.0), Value((b_63308 + 4.4))}), listed({Value(12.0), Value(b_63308)})}), B12_63316, Value(false)}; invoke(t138396, NM(245), SITE(94011), t138397, uint32_t(3)); }); });
(void)({ const Value t138398 = P14_63305; ({ const Value t138399[] = {Value(4.0), Value((b_63308 + 8.0)), Value(1.2), ({ const Value t138400[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(on13_63309)}; call(css12_63302, undefined, t138400, uint32_t(2)); })}; invoke(t138398, NM(231), SITE(94012), t138399, uint32_t(4)); }); });
}
} else {
if ((k_63312 == 1.0)) {
{
(void)({ const Value t138401 = P14_63305; ({ const Value t138402[] = {Value(((-3.4) + u_63313)), Value((b_63308 + 6.0)), Value(1.7), B12_63316}; invoke(t138401, NM(231), SITE(94013), t138402, uint32_t(4)); }); });
(void)({ const Value t138403 = P14_63305; ({ const Value t138404[] = {Value((2.6 - u_63313)), Value((b_63308 + 5.6)), Value(1.6), B12_63316}; invoke(t138403, NM(231), SITE(94014), t138404, uint32_t(4)); }); });
(void)({ const Value t138405 = P14_63305; ({ const Value t138406[] = {listed({listed({Value(((-6.0) + u_63313)), Value(b_63308)}), listed({Value(((-5.0) + u_63313)), Value((b_63308 + 4.4))}), listed({Value(((-1.6) + u_63313)), Value((b_63308 + 4.4))}), listed({Value(((-1.0) + u_63313)), Value(b_63308)})}), B12_63316, Value(false)}; invoke(t138405, NM(245), SITE(94015), t138406, uint32_t(3)); }); });
(void)({ const Value t138407 = P14_63305; ({ const Value t138408[] = {listed({listed({Value((0.6 - u_63313)), Value(b_63308)}), listed({Value((1.2 - u_63313)), Value((b_63308 + 4.0))}), listed({Value((4.4 - u_63313)), Value((b_63308 + 4.0))}), listed({Value((5.4 - u_63313)), Value(b_63308)})}), B12_63316, Value(false)}; invoke(t138407, NM(245), SITE(94016), t138408, uint32_t(3)); }); });
}
} else {
if ((k_63312 == 2.0)) {
{
(void)({ const Value t138409 = B12_63316; set(c2_63301, NM(25), t138409, SITE(94017)); t138409; });
(void)({ const Value t138410 = c2_63301; ({ const Value t138411[] = {({ const Value t138412 = P14_63305; ({ const Value t138413[] = {Value((-12.0))}; invoke(t138412, NM(83), SITE(94018), t138413, uint32_t(1)); }); }), ({ const Value t138414 = P14_63305; ({ const Value t138415[] = {Value((b_63308 + 2.0))}; invoke(t138414, NM(241), SITE(94019), t138415, uint32_t(1)); }); }), Value((W8_63306 * num(get(T4_63299, NM(235), SITE(94020))))), Value((2.0 * num(get(T4_63299, NM(235), SITE(94021)))))}; invoke(t138410, NM(44), SITE(94022), t138411, uint32_t(4)); }); });
(void)({ Value t138420 = ({ const Value t138416 = P14_63305; ({ const Value t138417[] = {Value(((-9.0) + (17.0 * u_63313)))}; invoke(t138416, NM(83), SITE(94023), t138417, uint32_t(1)); }); }); Value t138421 = ({ const Value t138418 = P14_63305; ({ const Value t138419[] = {Value((b_63308 + 1.8))}; invoke(t138418, NM(241), SITE(94024), t138419, uint32_t(1)); }); }); double t138422 = (2.2 * num(get(T4_63299, NM(235), SITE(94025)))); f737(c2_63301, TX(977), t138420, t138421, Value(t138422), made(SHAPE(1622), {Value(1.0), Value((num(time_63304) * 9.0)), B12_63316, B12_63316})); });
(void)({ const Value t138423 = P14_63305; ({ const Value t138424[] = {Value(((-8.9) + (17.0 * u_63313))), Value((b_63308 + 7.4)), Value(0.6), B12_63316}; invoke(t138423, NM(231), SITE(94026), t138424, uint32_t(4)); }); });
(void)({ const Value t138425 = P14_63305; ({ const Value t138426[] = {listed({listed({Value(((-9.5) + (17.0 * u_63313))), Value((b_63308 + 5.0))}), listed({Value(((-9.2) + (17.0 * u_63313))), Value((b_63308 + 7.0))}), listed({Value(((-8.6) + (17.0 * u_63313))), Value((b_63308 + 7.0))}), listed({Value(((-8.3) + (17.0 * u_63313))), Value((b_63308 + 5.0))})}), B12_63316, Value(false)}; invoke(t138425, NM(245), SITE(94027), t138426, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t138427 = P14_63305; ({ const Value t138428[] = {listed({listed({Value(((-3.0) + (2.0 * u_63313))), Value((b_63308 + 7.0))}), listed({Value(((-1.0) + (2.0 * u_63313))), Value((b_63308 + 8.4))}), listed({Value((1.0 + (2.0 * u_63313))), Value((b_63308 + 8.4))}), listed({Value((3.0 + (2.0 * u_63313))), Value((b_63308 + 7.0))}), listed({Value((1.0 + (2.0 * u_63313))), Value((b_63308 + 6.4))}), listed({Value(((-1.0) + (2.0 * u_63313))), Value((b_63308 + 6.4))})}), B12_63316, Value(false)}; invoke(t138427, NM(245), SITE(94028), t138428, uint32_t(3)); }); });
(void)({ const Value t138429 = P14_63305; ({ const Value t138430[] = {listed({listed({Value(((-1.0) + (2.0 * u_63313))), Value((b_63308 + 6.4))}), listed({Value((1.0 + (2.0 * u_63313))), Value((b_63308 + 6.4))}), listed({Value((3.0 + (2.0 * u_63313))), Value(b_63308)}), listed({Value(((-3.0) + (2.0 * u_63313))), Value(b_63308)})}), ({ const Value t138431[] = {listed({Value(240.0), Value(255.0), Value(210.0)}), Value(0.5)}; call(css12_63302, undefined, t138431, uint32_t(2)); }), Value(false)}; invoke(t138429, NM(245), SITE(94029), t138430, uint32_t(3)); }); });
}
}
}
}
(void)({ const Value t138432 = c2_63301; invoke(t138432, NM(38), SITE(94030), nullptr, uint32_t(0)); });
(void)({ const Value t138433[] = {K_63297, get(T4_63299, NM(83), SITE(94031)), ({ const Value t138434 = P14_63305; ({ const Value t138435[] = {Value(b_63308)}; invoke(t138434, NM(241), SITE(94032), t138435, uint32_t(1)); }); }), Value((26.0 * num(get(T4_63299, NM(235), SITE(94033))))), listed({Value(150.0), Value(170.0), Value(210.0)}), Value(((0.2 * on13_63309) * (0.8 + (0.2 * num(({ const Value t138436[] = {Value(4.0), Value(1.0), Value((num(time_63304) * 5.0))}; call(G.noise_227, undefined, t138436, uint32_t(3)); }))))))}; call(G.glow_1893, undefined, t138433, uint32_t(6)); });
}
}
if ((on13_63309 > 0.3)) {
{
{ double e_63317 = 0.0;
for (; (e_63317 < 7.0); (e_63317 = (e_63317 + 1.0))) {
if (less(({ const Value t138438[] = {Value((20.0 + e_63317))}; call(r_63300, undefined, t138438, uint32_t(1)); }), Value(0.85), 0)) {
{
double x_63318 = ({ double t138439 = (num(get(i_63298, NM(77), SITE(94034))) - 22.0); (t138439 + (e_63317 * 7.0)); });
(void)({ const Value t138440 = K_63297; ({ const Value t138441[] = {made(SHAPE(1262), {({ Value t138443 = listed({TX(1959), TX(1284), TX(2056), TX(2058), TX(6556)}); element(t138443, double(i32((num(({ const Value t138442[] = {Value((30.0 + e_63317))}; call(r_63300, undefined, t138442, uint32_t(1)); })) * 5.0)) | i32(0.0))); }), Value(x_63318), Value(((e_63317 < 4.0) ? 1.0 : (-1.0))), Value(0.0), Value(5.0), ({ Value t138445 = listed({TX(1963), TX(1960), TX(362), TX(7412)}); element(t138445, double(i32((num(({ const Value t138444[] = {Value((40.0 + e_63317))}; call(r_63300, undefined, t138444, uint32_t(1)); })) * 4.0)) | i32(0.0))); }), Value(0.0), Value(1.0)}), Value((num(get(i_63298, NM(108), SITE(94035))) - 9.0)), Value(function(w10167, "", 1, {K_63297, i_63298}, 2))}; invoke(t138440, NM(1476), SITE(94036), t138441, uint32_t(3)); }); });
}
}
} }
}
}
(void)({ const Value t138446 = P14_63305; ({ const Value t138447[] = {Value(17.0), Value(0.0), Value(0.3), Value(6.0), ({ const Value t138448 = T4_63299; ({ const Value t138449[] = {listed({Value(120.0), Value(100.0), Value(84.0)})}; invoke(t138448, NM(240), SITE(94037), t138449, uint32_t(1)); }); })}; invoke(t138446, NM(82), SITE(94038), t138447, uint32_t(5)); }); });
(void)({ const Value t138450 = P14_63305; ({ const Value t138451[] = {Value(13.7), Value(4.8), Value(6.9), Value(2.9), ({ const Value t138452 = T4_63299; ({ const Value t138453[] = {listed({Value(164.0), Value(62.0), Value(50.0)})}; invoke(t138452, NM(240), SITE(94039), t138453, uint32_t(1)); }); })}; invoke(t138450, NM(82), SITE(94040), t138451, uint32_t(5)); }); });
(void)({ const Value t138454[] = {K_63297, P14_63305, TX(7425), Value(17.15), Value(5.6), Value(1.6), get(G.NEON2_1889, NM(896), SITE(94041)), ({ const Value t138455[] = {K_63297, get(i_63298, NM(106), SITE(94042))}; call(G.flick_1896, undefined, t138455, uint32_t(2)); })}; call(G.neonText_1895, undefined, t138454, uint32_t(8)); });
return undefined;
}
// mat5 63789
Value f10246(Value q2_63749, Value K_63737, Value T4_63740) { 
return ({ const Value t139750 = K_63737; ({ const Value t139751[] = {({ const Value t139752 = T4_63740; ({ const Value t139753[] = {q2_63749}; invoke(t139752, NM(633), SITE(94960), t139753, uint32_t(1)); }); })}; invoke(t139750, NM(233), SITE(94961), t139751, uint32_t(1)); }); });
}
// function 63855
Value w10261(const Call& c) { Globals& G = *now_; (void)c;   const Value rough_63807 = c.fn->held_()[0]; const Value r_63806 = c.fn->held_()[1];  Value X_63808 = c[0]; Value z_63809 = c[1]; Value base10_63810 = c[2]; Value k_63811 = c[3]; Value sd_63812 = c[4]; 
if (less(z_63809, Value(60.0), 0)) {
return base10_63810;
}
Value q2_63813 = ({ const Value t139860[] = {sd_63812, k_63811, Value((num(X_63808) / ((num(z_63809) * 0.3) + 200.0)))}; call(G.noise_227, undefined, t139860, uint32_t(3)); });
return (less(z_63809, Value(3000.0), 0) ? add(base10_63810, Value(({ double t139862 = (num(rough_63807) * num(q2_63813)); (t139862 * num(({ const Value t139861[] = {z_63809, Value(60.0), Value(400.0)}; call(G.ease_225, undefined, t139861, uint32_t(3)); }))); }))) : (less(z_63809, Value(5000.0), 0) ? ({ Value t139865 = add(base10_63810, Value((num(rough_63807) * num(q2_63813)))); add(t139865, Value((14.0 * num(({ const Value t139863[] = {({ const Value t139864[] = {sd_63812, add(k_63811, Value(185.0)), Value((num(X_63808) / 3400.0))}; call(G.noise_227, undefined, t139864, uint32_t(3)); }), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t139863, uint32_t(3)); }))))); }) : ({ const Value t139866[] = {X_63808, z_63809, base10_63810, k_63811, sd_63812}; call(r_63806, undefined, t139866, uint32_t(5)); })));
}
// utah 63939
Value w10280(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63914 = c[0]; 
Value l_63915 = listed({listed({Value((-0.05)), Value(0.0)}), listed({Value((-0.03)), Value(0.16)})});
{ double e_63916 = 0.0;
for (; (e_63916 <= 16.0); (e_63916 = (e_63916 + 1.0))) {
{
double a2_63917 = ((-0.5) + ((M_PI + 1.0) * (1.0 - (e_63916 / 16.0)))); double r_63918 = (0.8 + (0.3 * num(({ const Value t139962[] = {s2_63914, Value(e_63916)}; call(G.hash_226, undefined, t139962, uint32_t(2)); }))));
(void)({ const Value t139963 = l_63915; ({ const Value t139964[] = {listed({Value(((std::cos(a2_63917) * 0.42) * r_63918)), Value((0.52 + ((std::sin(a2_63917) * 0.48) * r_63918)))})}; invoke(t139963, NM(2), SITE(95031), t139964, uint32_t(1)); }); });
}
} }
(void)({ const Value t139965 = l_63915; ({ const Value t139966[] = {listed({Value(0.04), Value(0.16)}), listed({Value(0.06), Value(0.0)})}; invoke(t139965, NM(2), SITE(95032), t139966, uint32_t(2)); }); });
return l_63915;
}
// function 65791
Value w10394(const Call& c) { (void)c;   const Value R3_64304 = c.fn->held_()[0];  Value p_64308 = c[0]; 
return ({ Arr* t140590 = array(1); spread(t140590, p_64308); const Value t140590r = call(R3_64304, undefined, t140590->a, uint32_t(t140590->n)); keep(t140590); t140590r; });
}
// oldtower 68873
Value w10716(const Call& c) { Globals& G = *now_; (void)c;     Value K_66253 = c[0]; Value i_66254 = c[1]; Value T4_66255 = c[2]; 
Value P14_66256 = ({ const Value t145830[] = {K_66253, T4_66255}; call(G.kit4_2084, undefined, t145830, uint32_t(2)); }); double H6_66257 = 92.0; Value d_66258 = get(get(K_66253, NM(171), SITE(98622)), NM(203), SITE(98623)); Value C5_66259 = ({ Value t145832 = G.NEON2_1889; element(t145832, ({ Value t145831 = G.COLS2_1922; element(t145831, Jmod(num(get(i_66254, NM(106), SITE(98624))), 6.0)); })); });
(void)({ const Value t145833 = P14_66256; ({ const Value t145834[] = {Value((-15.0)), Value((-20.0)), Value(30.0), Value((H6_66257 + 20.0)), listed({Value(226.0), Value(216.0), Value(196.0)})}; invoke(t145833, NM(82), SITE(98625), t145834, uint32_t(5)); }); });
(void)({ const Value t145835 = P14_66256; ({ const Value t145836[] = {Value((-13.0)), Value(9.0), Value(7.0), Value(22.0), Value(3.9), Value(3.7), Value(2.3), Value(1.9), get(i_66254, NM(106), SITE(98626))}; invoke(t145835, NM(254), SITE(98627), t145836, uint32_t(9)); }); });
(void)({ const Value t145837 = P14_66256; ({ const Value t145838[] = {Value((-16.0)), Value((H6_66257 - 1.0)), Value(32.0), Value(9.0), listed({Value(96.0), Value(58.0), Value(62.0)})}; invoke(t145837, NM(82), SITE(98628), t145838, uint32_t(5)); }); });
(void)({ const Value t145839[] = {K_66253, P14_66256, ({ Value t145840 = listed({TX(7897), TX(7898), TX(7899)}); element(t145840, Jmod(num(get(i_66254, NM(106), SITE(98629))), 3.0)); }), Value(0.0), Value((H6_66257 + 1.4)), Value(5.2), C5_66259}; call(G.word_2091, undefined, t145839, uint32_t(7)); });
(void)({ const Value t145841[] = {K_66253, P14_66256, listed({listed({listed({Value((-16.0)), Value((H6_66257 + 8.0))}), listed({Value(16.0), Value((H6_66257 + 8.0))})}), listed({listed({Value((-16.0)), Value((H6_66257 - 1.0))}), listed({Value(16.0), Value((H6_66257 - 1.0))})}), listed({listed({Value((-15.0)), Value(6.0)}), listed({Value((-15.0)), Value((H6_66257 - 1.0))})}), listed({listed({Value(15.0), Value(6.0)}), listed({Value(15.0), Value((H6_66257 - 1.0))})})}), C5_66259, Value(1.8)}; call(G.tube3_1894, undefined, t145841, uint32_t(5)); });
(void)({ const Value t145842[] = {K_66253, P14_66256, listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(H6_66257)}), listed({Value(15.0), Value(H6_66257)}), listed({Value(15.0), Value(0.0)})}), listed({Value(255.0), Value(206.0), Value(146.0)}), Value(0.4)}; call(G.wash3_2089, undefined, t145842, uint32_t(5)); });
(void)({ const Value t145843 = P14_66256; ({ const Value t145844[] = {Value((-40.0)), Value((-20.0)), Value(80.0), Value(28.0), listed({Value(140.0), Value(88.0), Value(80.0)})}; invoke(t145843, NM(82), SITE(98630), t145844, uint32_t(5)); }); });
{ double e_66260 = 0.0;
for (; (e_66260 < 4.0); (e_66260 = (e_66260 + 1.0))) {
(void)({ const Value t145846[] = {K_66253, P14_66256, Value((-39.0)), Value((1.6 + (e_66260 * 1.7))), Value(39.0), Value((1.6 + (e_66260 * 1.7))), Value(34.0), (truthy(double(i32(e_66260) & i32(1.0))) ? listed({Value(255.0), Value(140.0), Value(90.0)}) : listed({Value(255.0), Value(220.0), Value(140.0)})), Value(1.4)}; call(G.bulbs_2090, undefined, t145846, uint32_t(9)); });
} }
(void)({ const Value t145847 = P14_66256; ({ const Value t145848[] = {Value(0.0), Value((H6_66257 + 10.0)), Value(2.4), listed({Value(255.0), Value(60.0), Value(50.0)}), Value(0.9)}; invoke(t145847, NM(257), SITE(98631), t145848, uint32_t(5)); }); });
if (less(d_66258, Value(0.02), 1)) {
(void)({ const Value t145849 = P14_66256; ({ const Value t145850[] = {Value(0.0), Value(5.0), Value(34.0), G.WARM4_394, Value(0.3)}; invoke(t145849, NM(259), SITE(98632), t145850, uint32_t(5)); }); });
}
return undefined;
}
// hipponight 70435
Value w10888(const Call& c) { Globals& G = *now_; (void)c;     Value K_66988 = c[0]; Value q2_66989 = c[1]; Value T4_66990 = c[2]; 
(void)({ Value t147021 = ({ const Value t147020[] = {T4_66990, Value(1.0), Value(1.0), Value(3.0)}; call(G.some_2162, undefined, t147020, uint32_t(4)); }); f2609(K_66988, q2_66989, T4_66990, TX(7960), t147021, 14.0, made(SHAPE(1737), {Value(1.2)})); });
return undefined;
}
// function 71115
Value w10978(const Call& c) { (void)c;   const Value K_67459 = c.fn->held_()[0]; const Value k_67463 = c.fn->held_()[1]; const Value i_67460 = c.fn->held_()[2];   
{ double j_67464 = 0.0;
for (; (j_67464 < 5.0); (j_67464 = (j_67464 + 1.0))) {
(void)({ const Value t148496 = K_67459; ({ const Value t148497[] = {k_67463, Value(({ double t148499 = (num(get(i_67460, NM(77), SITE(100192))) - 9.5); (t148499 + ({ double t148498 = j_67464; (t148498 * (equal(k_67463, TX(1235)) ? 1.5 : 2.6)); })); })), Value((num(get(i_67460, NM(108), SITE(100193))) - 1.0)), made(SHAPE(1751), {Value((truthy(double(i32(j_67464) & i32(1.0))) ? (-1.0) : 1.0)), Value(((std::sin(({ double t148500 = (num(get(K_67459, NM(123), SITE(100194))) * 0.3); (t148500 + (j_67464 * 2.0)); })) > 0.0) ? 0.7 : 0.0)), TX(7996), TX(7996), ({ Value t148501 = get(K_67459, NM(123), SITE(100195)); add(t148501, Value(j_67464)); }), Value(double(i32(j_67464) & i32(3.0)))})}; invoke(t148496, NM(946), SITE(100196), t148497, uint32_t(4)); }); });
} }
return undefined;
}
// function 72126
Value w11049(const Call& c) { (void)c;   const Value K_67870 = c.fn->held_()[0]; const Value X_67889 = c.fn->held_()[1]; const Value z_67890 = c.fn->held_()[2]; const Value o_67891 = c.fn->held_()[3];   
return ({ const Value t149888 = K_67870; ({ const Value t149889[] = {X_67889, z_67890, o_67891}; invoke(t149888, NM(125), SITE(101148), t149889, uint32_t(3)); }); });
}
// function 72145
Value w11059(const Call& c) { Globals& G = *now_; (void)c;   const Value K_67899 = c.fn->held_()[0];  Value n3_67912 = c[0]; Value X_67913 = c[1]; Value z_67914 = c[2]; Value o_67915 = c[3]; 
return ({ const Value t149918[] = {K_67899, null, Value(function(w11060, "", 1, {X_67913, z_67914, n3_67912, o_67915}, 2))}; call(G.alive_1682, undefined, t149918, uint32_t(3)); });
}
// neonText2 72888
Value w11154(const Call& c) { Globals& G = *now_; (void)c;     Value K_68228 = c[0]; Value P14_68229 = c[1]; Value t_68230 = c[2]; Value a2_68231 = c[3]; Value b_68232 = c[4]; Value h4_68233 = c[5]; Value col_68234 = c[6]; Value t150832 = c[7]; if (t150832.undef()) t150832 = Value(1.0); Value on13_68235 = t150832; Value t150833 = c[8]; if (t150833.undef()) t150833 = TX(11); Value al_68236 = t150833; 
double n3_68237 = (num(get(get(K_68228, NM(171), SITE(101708)), NM(203), SITE(101709))) * num(on13_68235)); const Value t150834 = K_68228; needObject(t150834); Value c2_68238 = get(t150834, NM(128), SITE(101710));
if (((num(h4_68233) * num(get(P14_68229, NM(235), SITE(101711)))) < 3.4)) {
return undefined;
}
(void)({ const Value t150837 = ({ const Value t150835 = K_68228; ({ const Value t150836[] = {Value((num(h4_68233) * num(get(P14_68229, NM(235), SITE(101712))))), Value(700.0)}; invoke(t150835, NM(283), SITE(101713), t150836, uint32_t(2)); }); }); set(c2_68238, NM(24), t150837, SITE(101714)); t150837; });
(void)({ const Value t150838 = al_68236; set(c2_68238, NM(28), t150838, SITE(101715)); t150838; });
Value q2_68239 = ({ const Value t150839[] = {Value(n3_68237), Value(0.02), Value(0.4)}; call(G.ease_225, undefined, t150839, uint32_t(3)); });
if ((n3_68237 > 0.02)) {
{
(void)({ const Value t150842 = ({ const Value t150840 = K_68228; ({ const Value t150841[] = {col_68234, Value((0.3 * n3_68237))}; invoke(t150840, NM(233), SITE(101716), t150841, uint32_t(2)); }); }); set(c2_68238, NM(158), t150842, SITE(101717)); t150842; });
(void)({ const double t150843 = 3.0; set(c2_68238, NM(162), Value(t150843), SITE(101718)); t150843; });
(void)({ const Value t150844 = c2_68238; ({ const Value t150845[] = {t_68230, ({ const Value t150846 = P14_68229; ({ const Value t150847[] = {a2_68231}; invoke(t150846, NM(83), SITE(101719), t150847, uint32_t(1)); }); }), ({ const Value t150848 = P14_68229; ({ const Value t150849[] = {b_68232}; invoke(t150848, NM(241), SITE(101720), t150849, uint32_t(1)); }); })}; invoke(t150844, NM(1740), SITE(101721), t150845, uint32_t(3)); }); });
}
}
(void)({ const Value t150862 = ({ const Value t150850 = K_68228; ({ const Value t150851[] = {({ const Value t150852 = K_68228; ({ const Value t150853[] = {({ const Value t150854 = K_68228; ({ const Value t150855[] = {({ const Value t150856 = get(K_68228, NM(171), SITE(101722)); ({ const Value t150857[] = {({ const Value t150858 = K_68228; ({ const Value t150859[] = {col_68234, G.WHITE12_2231, Value(0.3)}; invoke(t150858, NM(234), SITE(101723), t150859, uint32_t(3)); }); })}; invoke(t150856, NM(267), SITE(101724), t150857, uint32_t(1)); }); }), get(get(K_68228, NM(171), SITE(101725)), NM(78), SITE(101726)), Value(0.15)}; invoke(t150854, NM(234), SITE(101727), t150855, uint32_t(3)); }); }), ({ const Value t150860 = K_68228; ({ const Value t150861[] = {col_68234, G.WHITE12_2231, Value(0.45)}; invoke(t150860, NM(234), SITE(101728), t150861, uint32_t(3)); }); }), q2_68239}; invoke(t150852, NM(234), SITE(101729), t150853, uint32_t(3)); }); }), Value((1.0 - ((num(q2_68239) * 0.7) * (1.0 - n3_68237))))}; invoke(t150850, NM(233), SITE(101730), t150851, uint32_t(2)); }); }); set(c2_68238, NM(25), t150862, SITE(101731)); t150862; });
(void)({ const Value t150863 = c2_68238; ({ const Value t150864[] = {t_68230, ({ const Value t150865 = P14_68229; ({ const Value t150866[] = {a2_68231}; invoke(t150865, NM(83), SITE(101732), t150866, uint32_t(1)); }); }), ({ const Value t150867 = P14_68229; ({ const Value t150868[] = {b_68232}; invoke(t150867, NM(241), SITE(101733), t150868, uint32_t(1)); }); })}; invoke(t150863, NM(29), SITE(101734), t150864, uint32_t(3)); }); });
(void)({ const Value t150869 = TX(12); set(c2_68238, NM(28), t150869, SITE(101735)); t150869; });
(void)({ const double t150870 = 1.0; set(c2_68238, NM(162), Value(t150870), SITE(101736)); t150870; });
return undefined;
}
// areca 73087
Value w11180(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t151094[] = {Value(4.0), ({ const Value t151095[] = {G.areca_2258}; call(G.mid3_2266, undefined, t151095, uint32_t(1)); })}; call(G.set6_2249, undefined, t151094, uint32_t(2)); });
}
// longhouses 73952
Value w11212(const Call& c) { Globals& G = *now_; (void)c;     Value K_68587 = c[0]; Value i_68588 = c[1]; Value T4_68589 = c[2]; 
const Value t151591 = T4_68589; needObject(t151591); Value r_68590 = get(t151591, NM(126), SITE(102139)); Value P14_68591 = ({ const Value t151592[] = {K_68587, get(T4_68589, NM(83), SITE(102140)), add(get(T4_68589, NM(8), SITE(102141)), Value(1.0)), get(T4_68589, NM(235), SITE(102142)), get(T4_68589, NM(48), SITE(102143))}; call(G.pen5_2241, undefined, t151592, uint32_t(5)); }); double n3_68592 = (2.0 + double(i32((num(({ const Value t151593[] = {Value(1.0)}; call(r_68590, undefined, t151593, uint32_t(1)); })) * 3.0)) | i32(0.0)));
(void)({ const double t151594 = 0.9; set(get(K_68587, NM(128), SITE(102144)), NM(162), Value(t151594), SITE(102145)); t151594; });
{ double j_68593 = 0.0;
for (; (j_68593 < n3_68592); (j_68593 = (j_68593 + 1.0))) {
{
double a2_68594 = ({ double t151597 = ((j_68593 - (n3_68592 / 2.0)) * 17.0); (t151597 + (5.0 * num(({ const Value t151596[] = {Value((4.0 + j_68593))}; call(r_68590, undefined, t151596, uint32_t(1)); })))); }); double w_68595 = (9.0 + (4.0 * num(({ const Value t151598[] = {Value((8.0 + j_68593))}; call(r_68590, undefined, t151598, uint32_t(1)); })))); double up6_68596 = 1.7; double y_68597 = (1.5 * double(i32(j_68593) & i32(1.0))); Value wood4_68598 = ({ const Value t151599 = T4_68589; ({ const Value t151600[] = {({ Value t151602 = G.TEAK_2280; element(t151602, double(i32((num(({ const Value t151601[] = {Value((12.0 + j_68593))}; call(r_68590, undefined, t151601, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t151599, NM(240), SITE(102146), t151600, uint32_t(1)); }); }); Value l_68599 = Value(array());
{ double e_68600 = 0.0;
for (; (e_68600 <= 5.0); (e_68600 = (e_68600 + 1.0))) {
(void)({ const Value t151604 = l_68599; ({ const Value t151605[] = {listed({listed({Value((a2_68594 + ((w_68595 * e_68600) / 5.0))), Value((y_68597 - 1.0))}), listed({Value((a2_68594 + ((w_68595 * e_68600) / 5.0))), Value((y_68597 + up6_68596))})})}; invoke(t151604, NM(2), SITE(102147), t151605, uint32_t(1)); }); });
} }
(void)({ const Value t151606 = P14_68591; ({ const Value t151607[] = {l_68599, ({ const Value t151608 = T4_68589; ({ const Value t151609[] = {listed({Value(84.0), Value(70.0), Value(58.0)})}; invoke(t151608, NM(240), SITE(102148), t151609, uint32_t(1)); }); }), Value(Jmax(1.0, (0.2 * num(get(T4_68589, NM(235), SITE(102149))))))}; invoke(t151606, NM(246), SITE(102150), t151607, uint32_t(3)); }); });
(void)({ const Value t151610 = P14_68591; ({ const Value t151611[] = {Value(a2_68594), Value((y_68597 + up6_68596)), Value(w_68595), Value(2.1), wood4_68598}; invoke(t151610, NM(82), SITE(102151), t151611, uint32_t(5)); }); });
(void)({ const Value t151612 = P14_68591; ({ const Value t151613[] = {Value((a2_68594 + (w_68595 * 0.4))), Value((y_68597 + up6_68596)), Value(0.9), Value(1.7), ({ const Value t151614[] = {K_68587, ({ const Value t151615[] = {Value((16.0 + j_68593))}; call(r_68590, undefined, t151615, uint32_t(1)); }), G.KEROSENE_2278}; call(G.pane3_2240, undefined, t151614, uint32_t(3)); })}; invoke(t151612, NM(82), SITE(102152), t151613, uint32_t(5)); }); });
(void)({ const Value t151616 = P14_68591; ({ const Value t151617[] = {listed({listed({Value((a2_68594 - 1.5)), Value(((y_68597 + up6_68596) + 1.3))}), listed({Value((a2_68594 + 1.1)), Value(((y_68597 + up6_68596) + 4.9))}), listed({Value(((a2_68594 + w_68595) - 1.1)), Value(((y_68597 + up6_68596) + 4.9))}), listed({Value(((a2_68594 + w_68595) + 1.5)), Value(((y_68597 + up6_68596) + 1.3))})}), ({ const Value t151618 = T4_68589; ({ const Value t151619[] = {listed({Value(148.0), Value(130.0), Value(96.0)})}; invoke(t151618, NM(240), SITE(102153), t151619, uint32_t(1)); }); })}; invoke(t151616, NM(245), SITE(102154), t151617, uint32_t(2)); }); });
if (less(get(T4_68589, NM(235), SITE(102155)), Value(2.2), 1)) {
(void)({ const Value t151620 = P14_68591; ({ const Value t151621[] = {({ const Value t151622 = listed({Value(0.2), Value(0.4), Value(0.6), Value(0.8)}); ({ const Value t151623[] = {Value(function(w11213, "", 1, {Value(a2_68594), Value(w_68595), Value(y_68597), Value(up6_68596)}, 2))}; invoke(t151622, NM(16), SITE(102156), t151623, uint32_t(1)); }); }), ({ const Value t151624 = K_68587; ({ const Value t151625[] = {G.BLACK11_2233, Value(0.16)}; invoke(t151624, NM(233), SITE(102157), t151625, uint32_t(2)); }); }), Value(0.6)}; invoke(t151620, NM(246), SITE(102158), t151621, uint32_t(3)); }); });
}
}
} }
return undefined;
}
// stool 74499
Value w11249(const Call& c) { (void)c;     Value P14_68983 = c[0]; Value a2_68984 = c[1]; Value q2_68985 = c[2]; 
(void)({ const Value t152907 = P14_68983; ({ const Value t152908[] = {listed({listed({Value((num(a2_68984) - 0.16)), Value(0.0)}), listed({Value((num(a2_68984) - 0.12)), Value(0.34)}), listed({add(a2_68984, Value(0.12)), Value(0.34)}), listed({add(a2_68984, Value(0.16)), Value(0.0)})}), q2_68985, Value(false)}; invoke(t152907, NM(245), SITE(102979), t152908, uint32_t(3)); }); });
(void)({ const Value t152909 = P14_68983; ({ const Value t152910[] = {Value((num(a2_68984) - 0.17)), Value(0.3), Value(0.34), Value(0.08), q2_68985, Value(false)}; invoke(t152909, NM(82), SITE(102980), t152910, uint32_t(6)); }); });
return undefined;
}
// knolls 75481
Value w11325(const Call& c) { Globals& G = *now_; (void)c;     Value X_69519 = c[0]; Value z_69520 = c[1]; Value base10_69521 = c[2]; Value k_69522 = c[3]; Value sd_69523 = c[4]; 
double G16_69524 = ((num(z_69520) * 0.34) + 150.0); Value a2_69525 = ({ const Value t154375[] = {sd_69523, k_69522, Value((num(X_69519) / G16_69524))}; call(G.noise_227, undefined, t154375, uint32_t(3)); }); Value b_69526 = ({ const Value t154376[] = {sd_69523, add(k_69522, Value(40.0)), Value((num(X_69519) / (G16_69524 * 0.37)))}; call(G.noise_227, undefined, t154376, uint32_t(3)); }); double off3_69527 = Jmax(0.0, (num(z_69520) - 40.0)); double s2_69528 = std::tanh(((num(({ const Value t154377[] = {sd_69523, Value(610.0), Value((num(X_69519) / 2300.0))}; call(G.noise_227, undefined, t154377, uint32_t(3)); })) * 2.0) + 0.5)); double d_69529 = (1.1 - Jhypot((num(a2_69525) * 1.5), 0.3));
if (less(z_69520, Value(60.0), 0)) {
return add(base10_69521, Value(((off3_69527 * 0.09) * s2_69528)));
}
Value hill2_69530 = ({ Value t154379 = add(add(base10_69521, Value((((s2_69528 > 0.0) ? ((Jmin(off3_69527, 900.0) * 0.2) * s2_69528) : ((((-Jmin(off3_69527, 260.0)) * 0.24) * (-s2_69528)) + ((Jmax(0.0, (off3_69527 - 420.0)) * 0.16) * num(({ const Value t154378[] = {Value((-s2_69528)), Value(0.0), Value(0.4)}; call(G.ease_225, undefined, t154378, uint32_t(3)); }))))) * (0.55 + (0.7 * d_69529))))), Value(((Jmin(off3_69527, 1400.0) * 0.05) * d_69529))); add(t154379, Value(((off3_69527 * 0.006) * num(b_69526)))); });
return ({ const Value t154380[] = {hill2_69530, ({ Value t154382 = ({ Value t154381 = add(add(base10_69521, Value(190.0)), Value(((560.0 * d_69529) * d_69529))); add(t154381, Value((130.0 * num(b_69526)))); }); add(t154382, Value((less(z_69520, Value(9000.0), 1) ? 330.0 : 0.0))); }), ({ const Value t154383[] = {Value(std::log(num(z_69520))), Value(std::log(1300.0)), Value(std::log(7500.0))}; call(G.ease_225, undefined, t154383, uint32_t(3)); })}; call(G.mix3_223, undefined, t154380, uint32_t(3)); });
}
// function 76451
Value w11364(const Call& c) { (void)c;   const Value K_69830 = c.fn->held_()[0]; const Value i_69831 = c.fn->held_()[1];  Value X_69844 = c[0]; 
return ({ const Value t155412 = get(K_69830, NM(78), SITE(104587)); ({ const Value t155413[] = {X_69844, get(i_69831, NM(108), SITE(104588))}; invoke(t155412, NM(53), SITE(104589), t155413, uint32_t(2)); }); });
}
// dawnballoons 76529
Value w11371(const Call& c) { Globals& G = *now_; (void)c;     Value K_69906 = c[0]; Value i_69907 = c[1]; Value T4_69908 = c[2]; 
double t_69909 = Jmod((Jmod(num(get(get(K_69906, NM(121), SITE(104698)), NM(122), SITE(104699))), 24.0) + 24.0), 24.0); double up6_69910 = ({ double t155584 = ({ Value t155581 = ({ const Value t155579[] = {Value(t_69909), Value(5.2), Value(6.0)}; call(G.ease_225, undefined, t155579, uint32_t(3)); }); (num(t155581) * (1.0 - num(({ const Value t155580[] = {Value(t_69909), Value(8.2), Value(9.0)}; call(G.ease_225, undefined, t155580, uint32_t(3)); })))); }); (t155584 * (1.0 - num(({ const Value t155582[] = {({ Value t155583 = get(get(K_69906, NM(120), SITE(104700)), NM(103), SITE(104701)); add(t155583, Value((num(get(get(K_69906, NM(120), SITE(104702)), NM(319), SITE(104703))) * 0.06))); }), Value(0.3), Value(0.6)}; call(G.ease_225, undefined, t155582, uint32_t(3)); })))); }); const Value t155585 = K_69906; needObject(t155585); Value c2_69911 = get(t155585, NM(128), SITE(104704)); Value L3_69912 = get(t155585, NM(171), SITE(104705)); Value css12_69913 = get(t155585, NM(233), SITE(104706)); Value mixc16_69914 = get(t155585, NM(234), SITE(104707));
if ((up6_69910 < 0.02)) {
return undefined;
}
{ Box* j_69915 = box(Value(0.0));
for (bool t155586 = false;; t155586 = true) { if (t155586) { j_69915 = box(j_69915->v); (j_69915->v = Value((num(j_69915->v) + 1.0)));
 } if (!less(j_69915->v, Value(9.0), 0)) break;
{
double z_69917 = (700.0 + (1500.0 * num(f11372(1.0, i_69907, j_69915)))); double m3_69918 = ({ Value t155587 = get(K_69906, NM(181), SITE(104708)); (num(t155587) / num(add(Value(z_69917), get(K_69906, NM(285), SITE(104709))))); }); double h4_69919 = ({ double t155591 = ({ double t155589 = (40.0 + (260.0 * num(f11372(2.0, i_69907, j_69915)))); (t155589 * num(({ const Value t155588[] = {Value(t_69909), Value(5.2), Value(6.8)}; call(G.ease_225, undefined, t155588, uint32_t(3)); }))); }); (t155591 + (8.0 * std::sin(num(({ double t155590 = (num(get(K_69906, NM(123), SITE(104710))) * 0.05); add(Value(t155590), j_69915->v); }))))); }); Value X_69920 = add(({ Value t155592 = get(i_69907, NM(77), SITE(104711)); add(t155592, Value(((num(f11372(3.0, i_69907, j_69915)) - 0.5) * 1100.0))); }), Value(((t_69909 - 6.0) * 160.0))); Value x_69921 = ({ const Value t155593 = K_69906; ({ const Value t155594[] = {X_69920, Value(z_69917)}; invoke(t155593, NM(296), SITE(104712), t155594, uint32_t(2)); }); }); Value y_69922 = ({ const Value t155595 = K_69906; ({ const Value t155596[] = {add(({ const Value t155597 = get(K_69906, NM(119), SITE(104713)); ({ const Value t155598[] = {get(i_69907, NM(77), SITE(104714))}; invoke(t155597, NM(40), SITE(104715), t155598, uint32_t(1)); }); }), Value(h4_69919)), Value(z_69917)}; invoke(t155595, NM(297), SITE(104716), t155596, uint32_t(2)); }); }); double R3_69923 = (11.0 * m3_69918); Value q2_69924 = ({ Value t155599 = listed({listed({Value(186.0), Value(70.0), Value(52.0)}), listed({Value(214.0), Value(164.0), Value(70.0)}), listed({Value(150.0), Value(60.0), Value(70.0)}), listed({Value(196.0), Value(110.0), Value(64.0)})}); element(t155599, double(i32((num(f11372(4.0, i_69907, j_69915)) * 4.0)) | i32(0.0))); }); double burn2_69925 = Jpow(Jmax(0.0, std::sin(({ double t155600 = (num(get(K_69906, NM(123), SITE(104717))) * 0.7); (t155600 + (num(j_69915->v) * 2.0)); }))), 8.0);
if ((less(x_69921, Value((num(get(get(K_69906, NM(82), SITE(104718)), NM(7), SITE(104719))) - (R3_69923 * 2.0))), 0) || less(x_69921, add(get(K_69906, NM(300), SITE(104720)), Value((R3_69923 * 2.0))), 1))) {
continue;
}
(void)({ const Value t155601 = c2_69911; invoke(t155601, NM(31), SITE(104721), nullptr, uint32_t(0)); });
(void)({ const Value t155602 = c2_69911; const Value t155604 = get(t155602, NM(45), SITE(104722)); const double t155605 = (num(t155604) * up6_69910); set(t155602, NM(45), Value(t155605), SITE(104723)); t155605; });
Value col_69926 = ({ const Value t155606[] = {({ const Value t155607[] = {({ const Value t155608 = L3_69912; ({ const Value t155609[] = {q2_69924}; invoke(t155608, NM(267), SITE(104724), t155609, uint32_t(1)); }); }), get(L3_69912, NM(274), SITE(104725)), Value((0.2 + (z_69917 / 8000.0)))}; call(mixc16_69914, undefined, t155607, uint32_t(3)); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value(((0.55 * burn2_69925) * num(get(L3_69912, NM(203), SITE(104726)))))}; call(mixc16_69914, undefined, t155606, uint32_t(3)); });
(void)({ const Value t155610 = c2_69911; invoke(t155610, NM(159), SITE(104727), nullptr, uint32_t(0)); });
(void)({ const Value t155611 = c2_69911; ({ const Value t155612[] = {Value((num(x_69921) - (R3_69923 * 0.22))), y_69922}; invoke(t155611, NM(166), SITE(104728), t155612, uint32_t(2)); }); });
(void)({ const Value t155613 = c2_69911; ({ const Value t155614[] = {Value((num(x_69921) - (R3_69923 * 0.5))), Value((num(y_69922) - (R3_69923 * 0.6))), Value((num(x_69921) - R3_69923)), Value((num(y_69922) - (R3_69923 * 1.0))), Value((num(x_69921) - R3_69923)), Value((num(y_69922) - (R3_69923 * 1.5)))}; invoke(t155613, NM(213), SITE(104729), t155614, uint32_t(6)); }); });
(void)({ const Value t155615 = c2_69911; ({ const Value t155616[] = {x_69921, Value((num(y_69922) - (R3_69923 * 1.5))), Value(R3_69923), Value(M_PI), Value(0.0)}; invoke(t155615, NM(175), SITE(104730), t155616, uint32_t(5)); }); });
(void)({ const Value t155617 = c2_69911; ({ const Value t155618[] = {add(x_69921, Value(R3_69923)), Value((num(y_69922) - R3_69923)), add(x_69921, Value((R3_69923 * 0.5))), Value((num(y_69922) - (R3_69923 * 0.6))), add(x_69921, Value((R3_69923 * 0.22))), y_69922}; invoke(t155617, NM(213), SITE(104731), t155618, uint32_t(6)); }); });
(void)({ const Value t155619 = c2_69911; invoke(t155619, NM(164), SITE(104732), nullptr, uint32_t(0)); });
(void)({ const Value t155621 = ({ const Value t155620[] = {col_69926}; call(css12_69913, undefined, t155620, uint32_t(1)); }); set(c2_69911, NM(25), t155621, SITE(104733)); t155621; });
(void)({ const Value t155622 = c2_69911; invoke(t155622, NM(161), SITE(104734), nullptr, uint32_t(0)); });
(void)({ const Value t155624 = ({ const Value t155623[] = {get(K_69906, NM(48), SITE(104735)), Value(0.4)}; call(css12_69913, undefined, t155623, uint32_t(2)); }); set(c2_69911, NM(158), t155624, SITE(104736)); t155624; });
(void)({ const double t155625 = 0.7; set(c2_69911, NM(162), Value(t155625), SITE(104737)); t155625; });
(void)({ const Value t155626 = c2_69911; invoke(t155626, NM(163), SITE(104738), nullptr, uint32_t(0)); });
if ((R3_69923 > 5.0)) {
{
(void)({ const Value t155627 = c2_69911; invoke(t155627, NM(159), SITE(104739), nullptr, uint32_t(0)); });
for (Walk t155628(listed({Value((-0.45)), Value(0.45)})); t155628.next();) { Value e_69928 = t155628.now();
{
(void)({ const Value t155629 = c2_69911; ({ const Value t155630[] = {add(x_69921, Value(((num(e_69928) * R3_69923) * 0.3))), y_69922}; invoke(t155629, NM(166), SITE(104740), t155630, uint32_t(2)); }); });
(void)({ const Value t155631 = c2_69911; ({ const Value t155632[] = {add(x_69921, Value(((num(e_69928) * R3_69923) * 1.5))), Value((num(y_69922) - (R3_69923 * 1.3))), x_69921, Value((num(y_69922) - (R3_69923 * 2.5)))}; invoke(t155631, NM(212), SITE(104741), t155632, uint32_t(4)); }); });
}
}
(void)({ const Value t155633 = c2_69911; invoke(t155633, NM(163), SITE(104742), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t155638 = ({ const Value t155634[] = {({ const Value t155635[] = {({ const Value t155636 = L3_69912; ({ const Value t155637[] = {listed({Value(110.0), Value(80.0), Value(56.0)})}; invoke(t155636, NM(267), SITE(104743), t155637, uint32_t(1)); }); }), get(L3_69912, NM(274), SITE(104744)), Value(0.2)}; call(mixc16_69914, undefined, t155635, uint32_t(3)); })}; call(css12_69913, undefined, t155634, uint32_t(1)); }); set(c2_69911, NM(25), t155638, SITE(104745)); t155638; });
(void)({ const Value t155639 = c2_69911; ({ const Value t155640[] = {Value((num(x_69921) - (R3_69923 * 0.16))), add(y_69922, Value((R3_69923 * 0.32))), Value((R3_69923 * 0.32)), Value((R3_69923 * 0.24))}; invoke(t155639, NM(44), SITE(104746), t155640, uint32_t(4)); }); });
if (((burn2_69925 > 0.1) && less(get(L3_69912, NM(203), SITE(104747)), Value(0.1), 1))) {
(void)({ const Value t155641[] = {K_69906, x_69921, Value((num(y_69922) - (R3_69923 * 0.1))), Value((R3_69923 * 1.4)), listed({Value(255.0), Value(180.0), Value(90.0)}), Value((0.7 * burn2_69925))}; call(G.glow2_2242, undefined, t155641, uint32_t(6)); });
}
(void)({ const Value t155642 = c2_69911; invoke(t155642, NM(38), SITE(104748), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// PT2 77195
Value w11423(const Call& c) { Globals& G = *now_; (void)c;     Value K_70368 = c[0]; Value i_70369 = c[1]; Value T4_70370 = c[2]; Value t156901 = c[3]; if (t156901.undef()) t156901 = Value(1.0); Value dir_70371 = t156901; 
(void)({ const double t156902 = 0.9; set(get(K_70368, NM(128), SITE(105546)), NM(162), Value(t156902), SITE(105547)); t156902; });
return ({ const Value t156903[] = {K_70368, get(T4_70370, NM(83), SITE(105548)), add(({ const Value t156904 = K_70368; ({ const Value t156905[] = {({ const Value t156906 = get(K_70368, NM(119), SITE(105549)); ({ const Value t156907[] = {get(i_70369, NM(77), SITE(105550))}; invoke(t156906, NM(40), SITE(105551), t156907, uint32_t(1)); }); }), get(i_70369, NM(108), SITE(105552))}; invoke(t156904, NM(297), SITE(105553), t156905, uint32_t(2)); }); }), Value(2.0)), get(T4_70370, NM(235), SITE(105554)), get(T4_70370, NM(48), SITE(105555)), dir_70371}; call(G.pen5_2241, undefined, t156903, uint32_t(6)); });
}
// species 78838
Value w11576(const Call& c) { (void)c;     Value r_71317 = c[0]; Value d_71318 = c[1]; 
return (less(r_71317, Value(0.3), 0) ? listed({TX(73), Value(5.0), Value(10.0)}) : (less(r_71317, Value(0.5), 0) ? listed({TX(2037), Value(3.0), Value(6.5)}) : (less(r_71317, Value(0.56), 0) ? listed({TX(7993), Value(6.0), Value(11.0)}) : (less(r_71317, Value((0.6 + (num(d_71318) * 0.02))), 0) ? listed({TX(8124), Value(6.0), Value(10.0)}) : (less(r_71317, Value(0.84), 0) ? listed({TX(1742), Value(0.5), Value(1.2)}) : listed({TX(8125), Value(1.6), Value(3.6)}))))));
}
// species 78977
Value w11582(const Call& c) { (void)c;     Value r_71324 = c[0]; 
return (less(r_71324, Value(0.2), 0) ? listed({TX(8009), Value(7.0), Value(14.0)}) : (less(r_71324, Value(0.36), 0) ? listed({TX(8128), Value(7.0), Value(13.0)}) : (less(r_71324, Value(0.58), 0) ? listed({TX(8124), Value(7.0), Value(13.0)}) : (less(r_71324, Value(0.72), 0) ? listed({TX(7989), Value(8.0), Value(15.0)}) : (less(r_71324, Value(0.9), 0) ? listed({TX(8129), Value(1.8), Value(3.6)}) : listed({TX(8125), Value(2.0), Value(4.0)}))))));
}
// species 79604
Value w11603(const Call& c) { (void)c;     Value r_71347 = c[0]; 
return (less(r_71347, Value(0.7), 0) ? listed({TX(8105), Value(8.0), Value(14.0)}) : listed({TX(1979), Value(4.0), Value(7.0)}));
}
// stalls 80280
Value w11662(const Call& c) { Globals& G = *now_; (void)c;     Value K_71510 = c[0]; Value t159873 = c[1]; if (t159873.undef()) t159873 = Value(0.9); Value free4_71511 = t159873; 
return f2680(K_71510, made(SHAPE(1805), {Value(47.0), Value(7.3), free4_71511, Value((less(free4_71511, Value(0.9), 1) ? 0.6 : 0.3)), Value((-9.0)), Value(3500.0), Value(12.0), Value(function(w11663, "kinds", 1, {}, 2)), (equal(get(({ Value t159876 = get(K_71510, NM(372), SITE(107253)); element(t159876, get(({ const Value t159874 = get(K_71510, NM(119), SITE(107254)); ({ const Value t159875[] = {get(K_71510, NM(77), SITE(107255))}; invoke(t159874, NM(87), SITE(107256), t159875, uint32_t(1)); }); }), NM(89), SITE(107257))); }), NM(91), SITE(107258)), TX(8137)) ? G.DRAWK_2433 : G.draw3_2422)}));
}
// flat4 80456
Value w11694(const Call& c) { Globals& G = *now_; (void)c;     Value X_71639 = c[0]; Value z_71640 = c[1]; Value base10_71641 = c[2]; Value k_71642 = c[3]; Value sd_71643 = c[4]; 
Value n3_71644 = ({ const Value t160208[] = {sd_71643, k_71642, X_71639, Value(((num(z_71640) * 0.42) + 230.0)), Value(((num(z_71640) * 0.15) + 70.0)), Value(((num(z_71640) * 0.05) + 22.0))}; call(G.N3_2449, undefined, t160208, uint32_t(6)); }); double low9_71645 = ({ double t160209 = (num(base10_71641) - 0.9); (t160209 + ((Jmin(num(z_71640), 900.0) * 0.0012) * num(n3_71644))); });
if (less(z_71640, Value(3000.0), 0)) {
return Value(low9_71645);
}
Value on13_71646 = ({ const Value t160210[] = {({ const Value t160211[] = {sd_71643, add(k_71642, Value(160.0)), Value((num(X_71639) / 13000.0))}; call(G.noise_227, undefined, t160211, uint32_t(3)); }), Value((-0.3)), Value(0.15)}; call(G.ease_225, undefined, t160210, uint32_t(3)); }); Value r_71647 = ({ const Value t160212[] = {sd_71643, add(k_71642, Value(100.0)), X_71639, Value(((num(z_71640) * 0.3) + 900.0))}; call(G.ridge5_2450, undefined, t160212, uint32_t(4)); });
return Value((low9_71645 + ({ double t160214 = (num(on13_71646) * (less(z_71640, Value(5000.0), 0) ? 60.0 : (less(z_71640, Value(9000.0), 0) ? 190.0 : (less(z_71640, Value(20000.0), 0) ? 520.0 : 980.0)))); (t160214 * ({ double t160213 = (0.25 + ((0.6 * num(r_71647)) * num(r_71647))); (t160213 + (0.3 * num(n3_71644))); })); })));
}
// stilthouse 82276
Value w11809(const Call& c) { Globals& G = *now_; (void)c;     Value K_72227 = c[0]; Value i_72228 = c[1]; Value T4_72229 = c[2]; 
const Value t161540 = T4_72229; needObject(t161540); Value r_72230 = get(t161540, NM(126), SITE(108161)); Value P14_72231 = ({ const Value t161541[] = {K_72227, i_72228, T4_72229}; call(G.float_2481, undefined, t161541, uint32_t(3)); }); double w_72232 = (9.0 + (3.0 * num(({ const Value t161542[] = {Value(1.0)}; call(r_72230, undefined, t161542, uint32_t(1)); })))); Value q2_72233 = ({ const Value t161543 = T4_72229; ({ const Value t161544[] = {({ Value t161545 = G.CONCH_2478; element(t161545, Jmod(num(get(i_72228, NM(106), SITE(108162))), 6.0)); })}; invoke(t161543, NM(240), SITE(108163), t161544, uint32_t(1)); }); }); Value wood4_72234 = ({ const Value t161546 = T4_72229; ({ const Value t161547[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t161546, NM(240), SITE(108164), t161547, uint32_t(1)); }); });
(void)({ const Value t161548 = P14_72231; ({ const Value t161549[] = {({ const Value t161552 = ({ const Value t161550 = global(NM(154), SITE(108165)); ({ const Value t161551[] = {made(SHAPE(11), {Value(7.0)}), Value(function(w11810, "", 2, {Value(w_72232)}, 2))}; invoke(t161550, NM(100), SITE(108166), t161551, uint32_t(2)); }); }); ({ const Value t161553[] = {listed({listed({listed({Value((((-w_72232) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_72232 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t161552, NM(386), SITE(108167), t161553, uint32_t(1)); }); }), wood4_72234, Value(Jmax(1.1, (0.22 * num(get(P14_72231, NM(235), SITE(108168))))))}; invoke(t161548, NM(246), SITE(108169), t161549, uint32_t(3)); }); });
(void)({ const Value t161554 = P14_72231; ({ const Value t161555[] = {Value((((-w_72232) / 2.0) - 2.6)), Value(3.3), Value((w_72232 + 5.2)), Value(0.4), wood4_72234}; invoke(t161554, NM(82), SITE(108170), t161555, uint32_t(5)); }); });
(void)({ const Value t161556 = P14_72231; ({ const Value t161557[] = {listed({listed({listed({Value((((-w_72232) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_72232) / 2.0)), Value(4.7)})}), listed({listed({Value((w_72232 / 2.0)), Value(4.7)}), listed({Value(((w_72232 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_72232) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_72232) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_72232 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_72232 / 2.0) + 2.6)), Value(4.7)})})}), wood4_72234}; invoke(t161556, NM(246), SITE(108171), t161557, uint32_t(2)); }); });
(void)({ const Value t161558 = P14_72231; ({ const Value t161559[] = {Value(((-w_72232) / 2.0)), Value(3.7), Value(w_72232), Value(3.2), q2_72233}; invoke(t161558, NM(82), SITE(108172), t161559, uint32_t(5)); }); });
(void)({ const Value t161560 = P14_72231; ({ const Value t161561[] = {listed({listed({Value((((-w_72232) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_72232) * 0.3)), Value(9.2)}), listed({Value((w_72232 * 0.3)), Value(9.2)}), listed({Value(((w_72232 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t161562 = T4_72229; ({ const Value t161563[] = {({ Value t161564 = G.TIN3_2477; element(t161564, Jmod(num(get(i_72228, NM(106), SITE(108173))), 3.0)); })}; invoke(t161562, NM(240), SITE(108174), t161563, uint32_t(1)); }); })}; invoke(t161560, NM(245), SITE(108175), t161561, uint32_t(2)); }); });
(void)({ const Value t161565 = P14_72231; ({ const Value t161566[] = {Value(((-w_72232) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161567[] = {K_72227, ({ const Value t161568[] = {Value(2.0)}; call(r_72230, undefined, t161568, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161567, uint32_t(2)); })}; invoke(t161565, NM(82), SITE(108176), t161566, uint32_t(5)); }); });
(void)({ const Value t161569 = P14_72231; ({ const Value t161570[] = {Value((w_72232 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t161571[] = {K_72227, ({ const Value t161572[] = {Value(3.0)}; call(r_72230, undefined, t161572, uint32_t(1)); })}; call(G.pane3_2240, undefined, t161571, uint32_t(2)); })}; invoke(t161569, NM(82), SITE(108177), t161570, uint32_t(5)); }); });
(void)({ const Value t161573 = P14_72231; ({ const Value t161574[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t161575 = T4_72229; ({ const Value t161576[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t161575, NM(240), SITE(108178), t161576, uint32_t(1)); }); })}; invoke(t161573, NM(82), SITE(108179), t161574, uint32_t(5)); }); });
(void)({ const Value t161577[] = {K_72227, P14_72231, Value(((w_72232 / 2.0) + 6.0)), Value(5.0), ({ const Value t161578 = T4_72229; ({ const Value t161579[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t161578, NM(240), SITE(108180), t161579, uint32_t(1)); }); }), made(SHAPE(489), {Value(0.7)})}; call(G.boat2_2466, undefined, t161577, uint32_t(6)); });
{ double e_72237 = 0.0;
for (; (e_72237 < 5.0); (e_72237 = (e_72237 + 1.0))) {
{
(void)({ Value t161586 = get(K_72227, NM(128), SITE(108185)); ({ const Value t161585 = ({ const Value t161581 = K_72227; ({ const Value t161582[] = {({ const Value t161583 = K_72227; ({ const Value t161584[] = {get(get(K_72227, NM(171), SITE(108181)), NM(78), SITE(108182)), G.BLACK14_2470, Value(0.2)}; invoke(t161583, NM(234), SITE(108183), t161584, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_72237)))}; invoke(t161581, NM(233), SITE(108184), t161582, uint32_t(2)); }); }); set(t161586, NM(25), t161585, SITE(108186)); t161585; }); });
double d_72238 = ({ double t161589 = ((num(({ const Value t161587[] = {Value((30.0 + e_72237))}; call(r_72230, undefined, t161587, uint32_t(1)); })) - 0.5) * 1.6); (t161589 + (0.25 * std::sin(({ double t161588 = (num(get(K_72227, NM(123), SITE(108187))) * 0.7); (t161588 + (e_72237 * 1.9)); })))); }); double g_72239 = ((w_72232 + 3.0) - (e_72237 * 1.1));
(void)({ const Value t161590 = get(K_72227, NM(128), SITE(108188)); ({ const Value t161591[] = {({ const Value t161592 = P14_72231; ({ const Value t161593[] = {Value((d_72238 - (g_72239 / 2.0)))}; invoke(t161592, NM(83), SITE(108189), t161593, uint32_t(1)); }); }), ({ const Value t161594 = P14_72231; ({ const Value t161595[] = {Value(((-0.1) - (e_72237 * 0.42)))}; invoke(t161594, NM(241), SITE(108190), t161595, uint32_t(1)); }); }), Value((g_72239 * num(get(P14_72231, NM(235), SITE(108191))))), Value((0.26 * num(get(P14_72231, NM(235), SITE(108192)))))}; invoke(t161590, NM(44), SITE(108193), t161591, uint32_t(4)); }); });
}
} }
return undefined;
}
// function 82385
Value w11818(const Call& c) { (void)c;     Value __72296 = c[0]; Value e_72297 = c[1]; 
return listed({Value(((-22.0) + (num(e_72297) * 1.32))), Value(6.1)});
}
// function 82815
Value w11850(const Call& c) { (void)c;     Value __72569 = c[0]; Value e_72570 = c[1]; 
return listed({listed({Value((-0.7)), Value((1.6 + (num(e_72570) * 0.18)))}), listed({Value(0.0), Value((1.5 + (num(e_72570) * 0.18)))})});
}
// function 82815
Value w11851(const Call& c) { (void)c;     Value __72571 = c[0]; Value e_72572 = c[1]; 
return listed({listed({Value(((-0.7) + (num(e_72572) * 0.175))), Value((1.6 - (num(e_72572) * 0.025)))}), listed({Value(((-0.7) + (num(e_72572) * 0.175))), Value((2.5 - (num(e_72572) * 0.025)))})});
}
// bonfire 82947
Value w11864(const Call& c) { Globals& G = *now_; (void)c;     Value K_72685 = c[0]; Value q2_72686 = c[1]; Value T4_72687 = c[2]; 
Value P14_72688 = ({ const Value t163081[] = {K_72685, T4_72687}; call(G.small6_2480, undefined, t163081, uint32_t(2)); }); Value t_72689 = get(K_72685, NM(123), SITE(109099)); double f3_72690 = (0.8 + ({ double t163082 = (0.2 * std::sin((num(t_72689) * 9.0))); (t163082 * std::sin((num(t_72689) * 5.3))); }));
(void)({ const Value t163083[] = {K_72685, ({ const Value t163084 = P14_72688; ({ const Value t163085[] = {Value(0.0)}; invoke(t163084, NM(83), SITE(109100), t163085, uint32_t(1)); }); }), ({ const Value t163086 = P14_72688; ({ const Value t163087[] = {Value(0.6)}; invoke(t163086, NM(241), SITE(109101), t163087, uint32_t(1)); }); }), Value((4.4 * num(get(T4_72687, NM(235), SITE(109102))))), listed({Value(255.0), Value(160.0), Value(80.0)}), Value(((0.7 * f3_72690) * num(get(get(K_72685, NM(171), SITE(109103)), NM(203), SITE(109104)))))}; call(G.glow2_2242, undefined, t163083, uint32_t(6)); });
for (Walk t163088(listed({listed({Value((-0.2)), Value(1.2), listed({Value(255.0), Value(140.0), Value(60.0)})}), listed({Value(0.15), Value(0.95), listed({Value(255.0), Value(190.0), Value(90.0)})}), listed({Value(0.0), Value(0.7), listed({Value(255.0), Value(236.0), Value(170.0)})})})); t163088.next();) { const Value t163089 = listOf(t163088.now()); Value a2_72691 = element(t163089, 0.0); Value h4_72692 = element(t163089, 1.0); Value col_72693 = element(t163089, 2.0);
(void)({ const Value t163090 = P14_72688; ({ const Value t163091[] = {listed({listed({Value((num(a2_72691) - 0.4)), Value(0.05)}), listed({Value((num(a2_72691) - 0.35)), Value((0.5 * num(h4_72692))), add(a2_72691, Value((0.1 * std::sin(({ double t163092 = (num(t_72689) * 7.0); (t163092 + (num(a2_72691) * 9.0)); }))))), Value(((1.3 * num(h4_72692)) * f3_72690))}), listed({add(a2_72691, Value(0.4)), Value((0.5 * num(h4_72692))), add(a2_72691, Value(0.4)), Value(0.05)})}), ({ const Value t163093 = K_72685; ({ const Value t163094[] = {col_72693, Value(0.92)}; invoke(t163093, NM(233), SITE(109105), t163094, uint32_t(2)); }); }), Value(false)}; invoke(t163090, NM(481), SITE(109106), t163091, uint32_t(3)); }); });
}
(void)({ const Value t163095 = P14_72688; ({ const Value t163096[] = {listed({listed({listed({Value((-0.7)), Value(0.02)}), listed({Value(0.6), Value(0.22)})}), listed({listed({Value(0.7), Value(0.02)}), listed({Value((-0.6)), Value(0.22)})})}), ({ const Value t163097 = T4_72687; ({ const Value t163098[] = {listed({Value(90.0), Value(66.0), Value(50.0)})}; invoke(t163097, NM(161), SITE(109107), t163098, uint32_t(1)); }); }), Value(2.0)}; invoke(t163095, NM(246), SITE(109108), t163096, uint32_t(3)); }); });
for (Walk t163099(listed({listed({Value((-2.4)), Value(1.0)}), listed({Value((-3.4)), Value(1.0)}), listed({Value(2.2), Value((-1.0))}), listed({Value(3.2), Value((-1.0))})})); t163099.next();) { const Value t163100 = listOf(t163099.now()); Value a2_72694 = element(t163100, 0.0); Value d_72695 = element(t163100, 1.0);
(void)({ const Value t163101 = K_72685; ({ const Value t163102[] = {add(get(q2_72686, NM(77), SITE(109109)), a2_72694), get(q2_72686, NM(108), SITE(109110)), ({ Obj* t163103 = object(4); copyInto(t163103, ({ const Value t163104 = K_72685; ({ const Value t163105[] = {Value(({ double t163106 = (double(i32((num(a2_72694) * 7.0)) | i32(0.0)) + 50.0); (t163106 + double(i32(num(get(q2_72686, NM(110), SITE(109111)))) & i32(7.0))); }))}; invoke(t163104, NM(353), SITE(109112), t163105, uint32_t(1)); }); })); t163103->put(NM(113), TX(866)); t163103->put(NM(538), TX(1976)); t163103->put(NM(114), d_72695); Value{t163103}; })}; invoke(t163101, NM(125), SITE(109113), t163102, uint32_t(3)); }); });
}
return undefined;
}
// posthouses 84751
Value w11992(const Call& c) { Globals& G = *now_; (void)c;     Value K_73473 = c[0]; Value i_73474 = c[1]; Value T4_73475 = c[2]; 
Value P14_73476 = ({ const Value t165352[] = {K_73473, T4_73475}; call(G.P04_2543, undefined, t165352, uint32_t(2)); }); Value mat5_73477 = get(T4_73475, NM(240), SITE(110487)); Value pale2_73478 = ({ const Value t165353[] = {listed({Value(246.0), Value(244.0), Value(238.0)})}; call(mat5_73477, undefined, t165353, uint32_t(1)); });
{ Box* e_73479 = box(Value(0.0));
for (bool t165354 = false;; t165354 = true) { if (t165354) { e_73479 = box(e_73479->v); (e_73479->v = Value((num(e_73479->v) + 1.0)));
 } if (!less(e_73479->v, Value(5.0), 0)) break;
{
double a2_73481 = ((-46.0) + (num(e_73479->v) * 19.0)); double w_73482 = (11.0 + (3.0 * num(f11993(1.0, T4_73475, e_73479)))); Value wall4_73483 = ({ const Value t165355[] = {({ Value t165357 = listed({listed({Value(244.0), Value(206.0), Value(170.0)}), listed({Value(168.0), Value(214.0), Value(204.0)}), listed({Value(246.0), Value(232.0), Value(162.0)}), listed({Value(214.0), Value(196.0), Value(226.0)}), listed({Value(186.0), Value(212.0), Value(236.0)}), listed({Value(240.0), Value(178.0), Value(170.0)})}); element(t165357, Jmod(num(({ Value t165356 = get(i_73474, NM(106), SITE(110488)); add(t165356, Value((num(e_73479->v) * 5.0))); })), 6.0)); })}; call(mat5_73477, undefined, t165355, uint32_t(1)); }); Value roof4_73484 = ({ const Value t165358[] = {({ Value t165359 = listed({listed({Value(206.0), Value(212.0), Value(214.0)}), listed({Value(120.0), Value(150.0), Value(160.0)}), listed({Value(176.0), Value(92.0), Value(78.0)})}); element(t165359, double(i32((num(f11993(2.0, T4_73475, e_73479)) * 2.6)) | i32(0.0))); })}; call(mat5_73477, undefined, t165358, uint32_t(1)); }); bool three_73485 = less(f11993(3.0, T4_73475, e_73479), Value(0.4), 0); double y02_73486 = 3.0;
(void)({ const Value t165360 = P14_73476; ({ const Value t165361[] = {({ const Value t165362[] = {P14_73476, Value((a2_73481 + 0.3)), Value(((a2_73481 + w_73482) - 0.3)), Value(4.0), Value(0.0), Value(y02_73486)}; call(G.rows__2583, undefined, t165362, uint32_t(6)); }), ({ const Value t165363[] = {listed({Value(196.0), Value(186.0), Value(166.0)})}; call(mat5_73477, undefined, t165363, uint32_t(1)); }), Value(Jmax(1.6, (0.34 * num(get(P14_73476, NM(235), SITE(110489))))))}; invoke(t165360, NM(246), SITE(110490), t165361, uint32_t(3)); }); });
if (less(f11993(4.0, T4_73475, e_73479), Value(0.7), 0)) {
(void)({ const Value t165364[] = {K_73473, made(SHAPE(434), {({ Value t165365 = listed({TX(2056), TX(205), TX(1284)}); element(t165365, double(i32((num(f11993(5.0, T4_73475, e_73479)) * 3.0)) | i32(0.0))); }), add(add(get(i_73474, NM(77), SITE(110491)), Value(a2_73481)), Value((w_73482 / 2.0))), Value(1.0), Value(0.0), Value(5.0), ({ Value t165366 = G.COATS4_2484; element(t165366, double(i32((num(f11993(6.0, T4_73475, e_73479)) * 8.0)) | i32(0.0))); }), Value(0.0), Value(1.0), Value(true)}), get(i_73474, NM(108), SITE(110492)), Value(function(w11994, "", 1, {K_73473, i_73474}, 2))}; call(G.park_2483, undefined, t165364, uint32_t(4)); });
}
double h4_73487 = (three_73485 ? 9.0 : 6.0);
(void)({ const Value t165367 = P14_73476; ({ const Value t165368[] = {Value(a2_73481), Value(y02_73486), Value(w_73482), Value(h4_73487), wall4_73483}; invoke(t165367, NM(82), SITE(110493), t165368, uint32_t(5)); }); });
(void)({ const Value t165369 = P14_73476; ({ const Value t165370[] = {listed({listed({Value((a2_73481 - 0.8)), Value(((y02_73486 + h4_73487) - 0.1))}), listed({Value((a2_73481 + (w_73482 * 0.28))), Value(((y02_73486 + h4_73487) + 2.6))}), listed({Value((a2_73481 + (w_73482 * 0.72))), Value(((y02_73486 + h4_73487) + 2.6))}), listed({Value(((a2_73481 + w_73482) + 0.8)), Value(((y02_73486 + h4_73487) - 0.1))})}), roof4_73484}; invoke(t165369, NM(245), SITE(110494), t165370, uint32_t(2)); }); });
if (less(f11993(7.0, T4_73475, e_73479), Value(0.6), 0)) {
{
(void)({ const Value t165371 = P14_73476; ({ const Value t165372[] = {Value((a2_73481 + (w_73482 * 0.34))), Value(((y02_73486 + h4_73487) + 1.8)), Value((w_73482 * 0.32)), Value(2.8), wall4_73483}; invoke(t165371, NM(82), SITE(110495), t165372, uint32_t(5)); }); });
(void)({ const Value t165373 = P14_73476; ({ const Value t165374[] = {Value((a2_73481 + (w_73482 * 0.37))), Value(((y02_73486 + h4_73487) + 2.4)), Value((w_73482 * 0.26)), Value(1.3), ({ const Value t165375[] = {K_73473, f11993(8.0, T4_73475, e_73479)}; call(G.pane3_2240, undefined, t165375, uint32_t(2)); })}; invoke(t165373, NM(82), SITE(110496), t165374, uint32_t(5)); }); });
(void)({ const Value t165376 = P14_73476; ({ const Value t165377[] = {listed({listed({Value((a2_73481 + (w_73482 * 0.28))), Value(((y02_73486 + h4_73487) + 4.5))}), listed({Value((a2_73481 + (w_73482 * 0.5))), Value(((y02_73486 + h4_73487) + 6.2))}), listed({Value((a2_73481 + (w_73482 * 0.72))), Value(((y02_73486 + h4_73487) + 4.5))})}), roof4_73484}; invoke(t165376, NM(245), SITE(110497), t165377, uint32_t(2)); }); });
}
}
{ double f3_73490 = 0.0;
for (; (f3_73490 < (h4_73487 / 3.0)); (f3_73490 = (f3_73490 + 1.0))) {
{
double y_73491 = (y02_73486 + (f3_73490 * 3.0));
for (Walk t165379(listed({Value(0.1), Value(0.4), Value(0.7)})); t165379.next();) { Value u_73492 = t165379.now();
(void)({ const Value t165380 = P14_73476; ({ const Value t165381[] = {Value((a2_73481 + (w_73482 * num(u_73492)))), Value((y_73491 + 0.4)), Value((w_73482 * 0.18)), Value(1.9), ({ const Value t165382[] = {K_73473, ({ const Value t165383[] = {get(i_73474, NM(106), SITE(110498)), Value(({ double t165384 = (num(e_73479->v) * 9.0); (t165384 + f3_73490); })), Value(double(i32((num(u_73492) * 9.0)) | i32(0.0)))}; call(G.hash_226, undefined, t165383, uint32_t(3)); })}; call(G.pane3_2240, undefined, t165382, uint32_t(2)); })}; invoke(t165380, NM(82), SITE(110499), t165381, uint32_t(5)); }); });
}
(void)({ const Value t165385 = P14_73476; ({ const Value t165386[] = {Value((a2_73481 - 0.9)), Value((y_73491 - 0.1)), Value((w_73482 + 1.8)), Value(0.24), pale2_73478}; invoke(t165385, NM(82), SITE(110500), t165386, uint32_t(5)); }); });
(void)({ const Value t165387 = P14_73476; ({ const Value t165388[] = {({ Arr* t165389 = array(3); t165389->push(listed({listed({Value((a2_73481 - 0.8)), Value((y_73491 + 1.0))}), listed({Value(((a2_73481 + w_73482) + 0.8)), Value((y_73491 + 1.0))})})); spread(t165389, ({ const Value t165390[] = {P14_73476, Value((a2_73481 - 0.8)), Value(((a2_73481 + w_73482) + 0.8)), Value(4.0), Value(y_73491), Value((y_73491 + 2.7))}; call(G.rows__2583, undefined, t165390, uint32_t(6)); })); spread(t165389, (less(get(P14_73476, NM(235), SITE(110501)), Value(2.4), 1) ? ({ const Value t165391[] = {P14_73476, Value((a2_73481 - 0.8)), Value(((a2_73481 + w_73482) + 0.8)), Value(20.0), Value(y_73491), Value((y_73491 + 1.0))}; call(G.rows__2583, undefined, t165391, uint32_t(6)); }) : Value(array()))); Value{t165389}; }), pale2_73478, Value(1.0)}; invoke(t165387, NM(246), SITE(110502), t165388, uint32_t(3)); }); });
}
} }
(void)({ const Value t165392 = P14_73476; ({ const Value t165393[] = {listed({listed({listed({Value(((a2_73481 + w_73482) + 0.8)), Value(y02_73486)}), listed({Value(((a2_73481 + w_73482) + 4.0)), Value(0.0)})}), listed({listed({Value(((a2_73481 + w_73482) + 0.8)), Value((y02_73486 + 1.0))}), listed({Value(((a2_73481 + w_73482) + 4.0)), Value(1.0)})})}), pale2_73478, Value(1.3)}; invoke(t165392, NM(246), SITE(110503), t165393, uint32_t(3)); }); });
if (less(f11993(9.0, T4_73475, e_73479), Value(0.7), 0)) {
(void)({ double t165396 = (6.0 + (3.0 * num(f11993(10.0, T4_73475, e_73479)))); Value t165397 = ({ Value t165394 = get(i_73474, NM(106), SITE(110504)); add(t165394, e_73479->v); }); f2912(K_73473, P14_73476, Value(((a2_73481 + w_73482) + 4.6)), Value(t165396), t165397, ({ const Value t165395[] = {G.LEAF2_2539}; call(mat5_73477, undefined, t165395, uint32_t(1)); }), TX(2059)); });
}
}
} }
return undefined;
}
// species 86661
Value w12177(const Call& c) { (void)c;     Value r_74479 = c[0]; 
return (less(r_74479, Value(0.4), 0) ? listed({TX(2049), Value(10.0), Value(15.0)}) : (less(r_74479, Value(0.7), 0) ? listed({TX(2048), Value(7.0), Value(11.0)}) : listed({TX(2050), Value(7.0), Value(11.0)})));
}
// function 86832
Value w12189(const Call& c) { Globals& G = *now_; (void)c;     Value e_74491 = c[0]; 
return ({ const Value t168303 = ({ const Value t168302[] = {e_74491}; call(G.day15_2618, undefined, t168302, uint32_t(1)); }); !truthy(t168303) ? t168303 : Value(less(get(get(e_74491, NM(120), SITE(112107)), NM(103), SITE(112108)), Value(0.3), 0)); });
}
// stateOf 87204
Value w12223(const Call& c) { Globals& G = *now_; (void)c;     Value w_74566 = c[0]; Value q2_74567 = c[1]; 
return ({ const Value t168406 = ({ Value t168400; t168400 = ({ const Value t168404 = ({ const Value t168403 = ({ const Value t168401 = G.all3_2653; ({ const Value t168402[] = {w_74566}; invoke(t168401, NM(176), SITE(112213), t168402, uint32_t(1)); }); }); if (t168403.none()) goto L168399; get(t168403, NM(601), SITE(112214)); }); ({ const Value t168405[] = {get(q2_74567, NM(49), SITE(112215))}; invoke(t168404, NM(176), SITE(112216), t168405, uint32_t(1)); }); }); L168399: t168400; }); truthy(t168406) ? t168406 : null; });
}
// depthAt 87514
Value w12244(const Call& c) { Globals& G = *now_; (void)c;     Value w_74649 = c[0]; Value s2_74650 = c[1]; 
Value t_74651 = get(({ const Value t168531[] = {w_74649, s2_74650}; call(G.chapter_2664, undefined, t168531, uint32_t(2)); }), NM(1290), SITE(112312));
return Value((truthy(t_74651) ? ({ Value t168534 = ({ const Value t168532[] = {Value((num(s2_74650) - num(get(t_74651, NM(77), SITE(112313))))), Value(45.0), Value(190.0)}; call(G.ease_225, undefined, t168532, uint32_t(3)); }); (num(t168534) * num(({ const Value t168533[] = {Value((num(get(t_74651, NM(75), SITE(112314))) - num(s2_74650))), Value(55.0), Value(190.0)}; call(G.ease_225, undefined, t168533, uint32_t(3)); }))); }) : 0.0));
}
// L3 87822
double f12280(double u_74838, Value w_74829) { 
return ({ double t168873 = ((-num(w_74829)) / 2.0); (t168873 + ((num(w_74829) * 0.5) * Jpow(u_74838, 2.2))); });
}
// bikes 88583
Value w12374(const Call& c) { (void)c;     Value E2_75332 = c[0]; 
{ double k_75333 = 0.0;
for (; (k_75333 < 6.0); (k_75333 = (k_75333 + 1.0))) {
{
if (less(({ const Value t169983 = E2_75332; ({ const Value t169984[] = {Value((5.0 + k_75333))}; invoke(t169983, NM(126), SITE(113025), t169984, uint32_t(1)); }); }), Value(0.75), 1)) {
continue;
}
double x_75334 = ((-2.4) + (k_75333 * 0.9)); Value q2_75335 = ({ const Value t169985 = E2_75332; ({ const Value t169986[] = {({ Value t169988 = listed({listed({Value(196.0), Value(84.0), Value(60.0)}), listed({Value(62.0), Value(116.0), Value(142.0)}), listed({Value(90.0), Value(96.0), Value(100.0)}), listed({Value(214.0), Value(164.0), Value(72.0)})}); element(t169988, double(i32(num(({ double t169987 = k_75333; add(Value(t169987), get(E2_75332, NM(110), SITE(113026))); }))) & i32(3.0))); })}; invoke(t169985, NM(173), SITE(113027), t169986, uint32_t(1)); }); }); Value P14_75336 = get(E2_75332, NM(633), SITE(113028));
for (Walk t169989(listed({Value((-0.34)), Value(0.34)})); t169989.next();) { Value e_75337 = t169989.now();
(void)({ const Value t169990 = P14_75336; ({ const Value t169991[] = {add(Value(x_75334), e_75337), Value(0.33), Value(0.32), null, Value(true)}; invoke(t169990, NM(231), SITE(113029), t169991, uint32_t(5)); }); });
}
(void)({ const Value t169992 = P14_75336; ({ const Value t169993[] = {listed({listed({listed({Value((x_75334 - 0.34)), Value(0.33)}), listed({Value((x_75334 - 0.12)), Value(0.8)}), listed({Value((x_75334 + 0.24)), Value(0.82)}), listed({Value(x_75334), Value(0.33)}), listed({Value((x_75334 - 0.12)), Value(0.8)})}), listed({listed({Value((x_75334 + 0.34)), Value(0.33)}), listed({Value((x_75334 + 0.22)), Value(0.98)}), listed({Value((x_75334 + 0.36)), Value(1.0)})})}), q2_75335, Value(Jmax(1.0, (0.05 * num(get(E2_75332, NM(235), SITE(113030))))))}; invoke(t169992, NM(246), SITE(113031), t169993, uint32_t(3)); }); });
}
} }
return undefined;
}
// FOUNTAIN 89335
Value w12433(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75519 = c[0]; Value w_75520 = c[1]; 
(void)({ const Value t170349 = B12_75519; ({ const Value t170350[] = {listed({listed({Value(((-num(w_75520)) / 2.0)), Value(0.0)}), listed({Value((((-num(w_75520)) / 2.0) - 0.2)), Value(0.6)}), listed({Value(((num(w_75520) / 2.0) + 0.2)), Value(0.6)}), listed({Value((num(w_75520) / 2.0)), Value(0.0)})}), element(G.STONE3_2690, 2.0)}; invoke(t170349, NM(245), SITE(113290), t170350, uint32_t(2)); }); });
(void)({ const Value t170351 = B12_75519; ({ const Value t170352[] = {Value(((-num(w_75520)) / 2.0)), Value(0.5), w_75520, Value(0.16), ({ const Value t170353 = B12_75519; ({ const Value t170354[] = {listed({Value(140.0), Value(206.0), Value(226.0)}), Value(0.9), Value(0.7)}; invoke(t170353, NM(101), SITE(113291), t170354, uint32_t(3)); }); }), Value(0.0)}; invoke(t170351, NM(82), SITE(113292), t170352, uint32_t(6)); }); });
(void)({ const Value t170355 = B12_75519; ({ const Value t170356[] = {listed({listed({Value((-0.3)), Value(0.6)}), listed({Value((-0.16)), Value(2.0)}), listed({Value(0.16), Value(2.0)}), listed({Value(0.3), Value(0.6)})}), element(G.STONE3_2690, 1.0)}; invoke(t170355, NM(245), SITE(113293), t170356, uint32_t(2)); }); });
(void)({ const Value t170357 = B12_75519; ({ const Value t170358[] = {Value((-1.1)), Value(1.9), Value(2.2), Value(0.18), element(G.STONE3_2690, 1.0)}; invoke(t170357, NM(82), SITE(113294), t170358, uint32_t(5)); }); });
return undefined;
}
// more 89592
Value w12439(const Call& c) { (void)c;     Value K_75541 = c[0]; Value Q2_75542 = c[1]; Value U2_75543 = c[2]; 
return f3127(K_75541, Q2_75542, 52.0, U2_75543);
}
// turn2 92697
Value w12598(const Call& c) { (void)c;     Value t_76292 = c[0]; Value v_76293 = c[1]; Value half5_76294 = c[2]; 
double T4_76295 = ((2.0 * num(half5_76294)) / num(v_76293)); double q2_76296 = Jmod((Jmod((num(t_76292) / T4_76295), 2.0) + 2.0), 2.0);
return ((q2_76296 < 1.0) ? listed({Value((((q2_76296 * 2.0) - 1.0) * num(half5_76294))), Value(1.0)}) : listed({Value(((3.0 - (q2_76296 * 2.0)) * num(half5_76294))), Value((-1.0))}));
}
// function 92703
Value w12600(const Call& c) { Globals& G = *now_; (void)c;   const Value K_76297 = c.fn->held_()[0];  Value v_76298 = c[0]; 
return ({ const Value t172408 = K_76297; ({ const Value t172409[] = {({ const Value t172410 = K_76297; ({ const Value t172411[] = {({ const Value t172412 = get(K_76297, NM(171), SITE(114489)); ({ const Value t172413[] = {({ const Value t172414[] = {v_76298}; call(G.hx6_2907, undefined, t172414, uint32_t(1)); })}; invoke(t172412, NM(267), SITE(114490), t172413, uint32_t(1)); }); }), get(get(K_76297, NM(171), SITE(114491)), NM(78), SITE(114492)), Value((0.22 * num(get(get(K_76297, NM(171), SITE(114493)), NM(203), SITE(114494)))))}; invoke(t172410, NM(234), SITE(114495), t172411, uint32_t(3)); }); })}; invoke(t172408, NM(233), SITE(114496), t172409, uint32_t(1)); }); });
}
// function 93337
Value w12641(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_76547 = c.fn->held_()[0]; const Value sd_76546 = c.fn->held_()[1]; const Value k_76548 = c.fn->held_()[2];  Value __76549 = c[0]; Value e_76550 = c[1]; 
double a2_76551 = ({ double t173072 = (num(e_76550) / num(n3_76547)); (t173072 * G.TAU52_2888); }); double r_76552 = (0.78 + (0.34 * num(({ const Value t173073[] = {sd_76546, e_76550, k_76548}; call(G.hash_226, undefined, t173073, uint32_t(3)); }))));
return listed({Value((std::cos(a2_76551) * r_76552)), Value(((std::sin(a2_76551) * r_76552) * 0.86))});
}
// crop2 93973
Value w12705(const Call& c) { (void)c;     Value d_76803 = c[0]; 
(void)(d_76803 = Value(Jmod((Jmod(num(d_76803), 365.0) + 365.0), 365.0)));
for (Walk t173601(listed({listed({Value(108.0), Value(128.0), TX(57)}), listed({Value(128.0), Value(156.0), TX(36)}), listed({Value(156.0), Value(230.0), TX(43)}), listed({Value(230.0), Value(268.0), TX(1983)})})); t173601.next();) { const Value t173602 = listOf(t173601.now()); Value a2_76804 = element(t173602, 0.0); Value b_76805 = element(t173602, 1.0); Value k_76806 = element(t173602, 2.0);
if ((less(d_76803, a2_76804, 3) && less(d_76803, b_76805, 0))) {
return listed({k_76806, Value(({ double t173603 = (num(d_76803) - num(a2_76804)); (t173603 / (num(b_76805) - num(a2_76804))); }))});
}
}
return listed({TX(1984), Value((less(d_76803, Value(268.0), 1) ? ((num(d_76803) - 268.0) / 205.0) : (num(add(d_76803, Value(97.0))) / 205.0)))});
}
// function 94833
Value w12777(const Call& c) { (void)c;   const Value f3_77240 = c.fn->held_()[0]; const Value a2_77243 = c.fn->held_()[1]; const Value w_77244 = c.fn->held_()[2]; const Value s2_77245 = c.fn->held_()[3]; const Value X_77246 = c.fn->held_()[4]; const Value o_77247 = c.fn->held_()[5];  Value K2_77248 = c[0]; Value P15_77249 = c[1]; 
(void)({ const double t174416 = 0.8; set(get(K2_77248, NM(128), SITE(115566)), NM(162), Value(t174416), SITE(115567)); t174416; });
(void)({ Arr* t174417 = array(7); t174417->push(K2_77248); t174417->push(P15_77249); t174417->push(a2_77243); t174417->push(w_77244); t174417->push(s2_77245); t174417->push(X_77246); spread(t174417, o_77247); const Value t174417r = call(f3_77240, undefined, t174417->a, uint32_t(t174417->n)); keep(t174417); t174417r; });
return undefined;
}
// W8 94940
Value f12791(double a2_77359, double b_77360, Value K_77337) { Globals& G = *now_; 
return ({ const Value t174577[] = {K_77337, Value(a2_77359), Value(b_77360)}; call(G.windows2_2966, undefined, t174577, uint32_t(3)); });
}
// function 96402
Value w12846(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_77598 = c.fn->held_()[0]; const double w_77600 = num(c.fn->held_()[1]); const Value K_77594 = c.fn->held_()[2];  Value q2_77603 = c[0]; Value e_77604 = c[1]; 
return ({ const Value t174929 = P14_77598; ({ const Value t174930[] = {Value(((w_77600 / 2.0) + 3.1)), Value((7.0 - (num(e_77604) * 0.54))), Value(2.6), Value(0.55), ({ const Value t174931[] = {K_77594, q2_77603, Value((0.3 + (0.7 * num(({ const Value t174932[] = {K_77594}; call(G.eve3_2965, undefined, t174932, uint32_t(1)); })))))}; call(G.lit5_2967, undefined, t174931, uint32_t(3)); }), Value(false)}; invoke(t174929, NM(82), SITE(115809), t174930, uint32_t(6)); }); });
}
// redbridge 97775
Value w12919(const Call& c) { Globals& G = *now_; (void)c;     Value K_78181 = c[0]; Value i_78182 = c[1]; Value T4_78183 = c[2]; 
Value P14_78184 = ({ const Value t176725[] = {K_78181, T4_78183}; call(G.at6_3072, undefined, t176725, uint32_t(2)); }); Value f3_78185 = ({ const Value t176726[] = {K_78181}; call(G.near6_2238, undefined, t176726, uint32_t(1)); }); Value q2_78186 = ({ const Value t176727[] = {G.VERM_2950}; call(f3_78185, undefined, t176727, uint32_t(1)); }); Value s2_78187 = get(i_78182, NM(106), SITE(116748));
(void)({ const Value t176728 = P14_78184; ({ const Value t176729[] = {listed({listed({Value((-16.0)), Value((-0.8))}), listed({Value((-13.0)), Value(0.3)}), listed({Value(13.0), Value(0.3)}), listed({Value(16.0), Value((-0.8))}), listed({Value(15.0), Value((-2.0))}), listed({Value((-15.0)), Value((-2.0))})}), ({ const Value t176730 = K_78181; ({ const Value t176731[] = {({ const Value t176732 = K_78181; ({ const Value t176733[] = {get(get(K_78181, NM(171), SITE(116749)), NM(274), SITE(116750)), ({ const Value t176734 = get(K_78181, NM(171), SITE(116751)); ({ const Value t176735[] = {listed({Value(84.0), Value(116.0), Value(110.0)})}; invoke(t176734, NM(267), SITE(116752), t176735, uint32_t(1)); }); }), Value(0.45)}; invoke(t176732, NM(234), SITE(116753), t176733, uint32_t(3)); }); })}; invoke(t176730, NM(233), SITE(116754), t176731, uint32_t(1)); }); }), Value(false)}; invoke(t176728, NM(245), SITE(116755), t176729, uint32_t(3)); }); });
for (Walk t176736(listed({Value((-1.0)), Value(1.0)})); t176736.next();) { Value d_78192 = t176736.now();
{
(void)({ const Value t176737 = P14_78184; ({ const Value t176738[] = {listed({listed({Value((num(d_78192) * 11.0)), Value((-0.6))}), listed({Value((num(d_78192) * 11.6)), Value(1.6)}), listed({Value((num(d_78192) * 17.0)), Value(2.0)}), listed({Value((num(d_78192) * 18.0)), Value((-0.6))})}), ({ const Value t176739[] = {listed({Value(140.0), Value(136.0), Value(126.0)})}; call(f3_78185, undefined, t176739, uint32_t(1)); })}; invoke(t176737, NM(245), SITE(116756), t176738, uint32_t(2)); }); });
(void)({ const Value t176740[] = {K_78181, P14_78184, Value((num(d_78192) * 15.0)), Value(6.4), TX(2293), ({ const Value t176741[] = {add(s2_78187, d_78192), Value(6.0)}; call(G.mod2_3019, undefined, t176741, uint32_t(2)); }), null, Value(1.8)}; call(G.grow2_3006, undefined, t176740, uint32_t(8)); });
}
}
(void)({ const Value t176742[] = {K_78181, P14_78184, Value((-14.6)), Value(14.6), Value((-1.9)), s2_78187, Value(13.0)}; call(G.rim_3095, undefined, t176742, uint32_t(7)); });
Value l_78189 = Value(array()); Value top2_78190 = Value(array());
{ double e_78193 = (-6.0);
for (; (e_78193 <= 6.0); (e_78193 = (e_78193 + 1.0))) {
{
double x_78194 = (e_78193 * 2.1);
(void)({ const Value t176744 = l_78189; ({ const Value t176745[] = {listed({listed({Value(x_78194), Value((f12920(Value(x_78194)) - 0.4))}), listed({Value(x_78194), Value((f12920(Value(x_78194)) + 1.3))})})}; invoke(t176744, NM(2), SITE(116757), t176745, uint32_t(1)); }); });
(void)({ const Value t176746 = top2_78190; ({ const Value t176747[] = {listed({Value(x_78194), Value((f12920(Value(x_78194)) + 1.1))})}; invoke(t176746, NM(2), SITE(116758), t176747, uint32_t(1)); }); });
}
} }
(void)({ const Value t176748 = P14_78184; ({ const Value t176749[] = {listed({listed({listed({Value((-6.0)), Value((-0.8))}), listed({Value((-6.0)), Value(2.4)})}), listed({listed({Value(6.0), Value((-0.8))}), listed({Value(6.0), Value(2.4)})})}), q2_78186, Value(Jmax(2.0, (0.4 * num(get(P14_78184, NM(235), SITE(116759))))))}; invoke(t176748, NM(246), SITE(116760), t176749, uint32_t(3)); }); });
(void)({ const Value t176750 = P14_78184; ({ const Value t176751[] = {listed({({ const Value t176752 = global(NM(154), SITE(116761)); ({ const Value t176753[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w12921, "", 2, {}, 2))}; invoke(t176752, NM(100), SITE(116762), t176753, uint32_t(2)); }); })}), ({ const Value t176754[] = {listed({Value(150.0), Value(60.0), Value(44.0)})}; call(f3_78185, undefined, t176754, uint32_t(1)); }), Value(Jmax(2.4, (0.5 * num(get(P14_78184, NM(235), SITE(116763))))))}; invoke(t176750, NM(246), SITE(116764), t176751, uint32_t(3)); }); });
(void)({ const Value t176755 = P14_78184; ({ const Value t176756[] = {({ Arr* t176757 = array(2); spread(t176757, l_78189); t176757->push(top2_78190); Value{t176757}; }), q2_78186, Value(Jmax(1.3, (0.17 * num(get(P14_78184, NM(235), SITE(116765))))))}; invoke(t176755, NM(246), SITE(116766), t176756, uint32_t(3)); }); });
for (Walk t176758(listed({Value((-12.6)), Value(0.0), Value(12.6)})); t176758.next();) { Value x_78197 = t176758.now();
(void)({ const Value t176759 = P14_78184; ({ const Value t176760[] = {x_78197, Value((f12920(x_78197) + 1.45)), Value(0.2), ({ const Value t176761[] = {listed({Value(196.0), Value(160.0), Value(70.0)})}; call(f3_78185, undefined, t176761, uint32_t(1)); }), Value(false)}; invoke(t176759, NM(231), SITE(116767), t176760, uint32_t(5)); }); });
}
{ double e_78198 = 0.0;
for (; (e_78198 < 2.0); (e_78198 = (e_78198 + 1.0))) {
{
const Value t176764 = listOf(({ const Value t176763[] = {get(K_78181, NM(123), SITE(116768)), Value(0.7), Value(24.0), Value(((12.0 * e_78198) + 5.0)), Value(3.0)}; call(G.way_3016, undefined, t176763, uint32_t(5)); })); Value u_78199 = element(t176764, 0.0); Value a2_78200 = element(t176764, 1.0); Value x_78201 = (truthy(e_78198) ? Value((-num(u_78199))) : u_78199); Value g_78202 = get(get(K_78181, NM(128), SITE(116769)), NM(45), SITE(116770));
(void)({ Value t176766 = get(K_78181, NM(128), SITE(116771)); ({ const double t176765 = (num(g_78202) * num(a2_78200)); set(t176766, NM(45), Value(t176765), SITE(116772)); t176765; }); });
(void)({ const Value t176767 = get(K_78181, NM(128), SITE(116773)); invoke(t176767, NM(31), SITE(116774), nullptr, uint32_t(0)); });
(void)({ const Value t176768 = get(K_78181, NM(128), SITE(116775)); ({ const Value t176769[] = {Value(0.0), Value(({ double t176770 = (-f12920(x_78201)); (t176770 * num(get(P14_78184, NM(235), SITE(116776)))); }))}; invoke(t176768, NM(180), SITE(116777), t176769, uint32_t(2)); }); });
(void)({ const Value t176771 = K_78181; ({ const Value t176772[] = {add(get(i_78182, NM(77), SITE(116778)), x_78201), get(i_78182, NM(108), SITE(116779)), ({ Obj* t176773 = object(5); copyInto(t176773, ({ const Value t176774 = K_78181; ({ const Value t176775[] = {add(s2_78187, Value(e_78198))}; invoke(t176774, NM(353), SITE(116780), t176775, uint32_t(1)); }); })); t176773->put(NM(130), TX(8610)); t176773->put(NM(131), TX(8610)); t176773->put(NM(114), Value((truthy(e_78198) ? (-1.0) : 1.0))); t176773->put(NM(111), Value(((num(u_78199) / 0.72) * M_PI))); Value{t176773}; })}; invoke(t176771, NM(125), SITE(116781), t176772, uint32_t(3)); }); });
(void)({ const Value t176776 = get(K_78181, NM(128), SITE(116782)); invoke(t176776, NM(38), SITE(116783), nullptr, uint32_t(0)); });
(void)({ const Value t176777 = g_78202; set(get(K_78181, NM(128), SITE(116784)), NM(45), t176777, SITE(116785)); t176777; });
}
} }
if (less(({ const Value t176778[] = {K_78181}; call(G.eve3_2965, undefined, t176778, uint32_t(1)); }), Value(0.05), 1)) {
for (Walk t176779(listed({Value((-9.0)), Value(9.0)})); t176779.next();) { Value x_78203 = t176779.now();
{
(void)({ const Value t176780[] = {K_78181, P14_78184, x_78203, Value((f12920(x_78203) + 2.2)), Value(0.5), Value(0.7), TX(2)}; call(G.chochin_2978, undefined, t176780, uint32_t(7)); });
}
}
}
(void)({ const Value t176781[] = {K_78181, P14_78184, Value(5.0), Value((-0.6)), Value(2.0), Value(6.0), Value(0.5), s2_78187}; call(G.steam_3014, undefined, t176781, uint32_t(8)); });
return undefined;
}
// room 99330
Value w13076(const Call& c) { (void)c;      
return made(SHAPE(1782), {Value((-6.4)), Value(5.6), Value(2.8), listed({listed({Value((-6.0)), Value(0.4), Value(3.4), Value(2.3), Value(3.0)}), listed({Value(2.0), Value(0.4), Value(3.2), Value(2.3), Value(3.0)})}), listed({Value((-1.6)), Value(2.6), Value(2.4), TX(643)}), listed({Value(222.0), Value(224.0), Value(220.0)}), listed({Value(186.0), Value(186.0), Value(180.0)}), listed({Value(146.0), Value(140.0), Value(130.0)})});
}
// function 101451
Value w13229(const Call& c) { (void)c;   const Value g_79787 = c.fn->held_()[0];  Value i_79796 = c[0]; 
return Value(({ Value t180566 = get(i_79796, NM(77), SITE(119024)); !equal(t180566, get(g_79787, NM(77), SITE(119025))); }));
}
// arc2 101519
Value f13244(double r_79887, Value g_79888, double j_79889, double high4_79890, Value o_79825, Value R3_79884) { 
double t_79891 = ((M_PI * j_79889) / 6.0);
return listed({add(o_79825, Value(((num(R3_79884) * r_79887) * std::cos(t_79891)))), Value(((num(g_79888) - 2.0) + (((high4_79890 + 2.0) * r_79887) * std::sin(t_79891))))});
}
// dim5 102290
Value w13279(const Call& c) { (void)c;     Value c2_80122 = c[0]; Value k_80123 = c[1]; 
return listed({Value((num(element(c2_80122, 0.0)) * num(k_80123))), Value((num(element(c2_80122, 1.0)) * num(k_80123))), Value((num(element(c2_80122, 2.0)) * num(k_80123)))});
}
// horns 103361
Value w13354(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80628 = c[0]; Value d_80629 = c[1]; Value t181911 = c[2]; if (t181911.undef()) t181911 = Value(4.6); Value h4_80630 = t181911; Value t181912 = c[3]; if (t181912.undef()) t181912 = Value(2.0); Value n3_80631 = t181912; 
(void)({ const Value t181913 = self; ({ const Value t181914[] = {X_80628, d_80629}; invoke(t181913, NM(53), SITE(119758), t181914, uint32_t(2)); }); });
(void)({ const Value t181915 = self; ({ const Value t181916[] = {X_80628, d_80629, Value(0.0), h4_80630, Value(0.09), listed({Value(176.0), Value(148.0), Value(92.0)})}; invoke(t181915, NM(460), SITE(119759), t181916, uint32_t(6)); }); });
{ double i_80632 = 0.0;
for (; less(Value(i_80632), n3_80631, 0); (i_80632 = (i_80632 + 1.0))) {
{
double e_80633 = (truthy(double(i32(i_80632) & i32(1.0))) ? 1.0 : (-1.0)); double y_80634 = ({ double t181918 = (num(h4_80630) - 0.35); (t181918 - (i_80632 * 0.42)); });
(void)({ const Value t181919 = self; ({ const Value t181920[] = {listed({listed({X_80628, Value((y_80634 - 0.09)), d_80629}), listed({add(X_80628, Value((e_80633 * 0.75))), Value((y_80634 - 0.34)), Value((num(d_80629) - 0.35))}), listed({add(X_80628, Value((e_80633 * 0.75))), Value((y_80634 + 0.34)), Value((num(d_80629) - 0.35))}), listed({X_80628, Value((y_80634 + 0.09)), d_80629})}), listed({Value(128.0), Value(132.0), Value(130.0)})}; invoke(t181919, NM(644), SITE(119760), t181920, uint32_t(2)); }); });
(void)({ const Value t181921 = self; ({ const Value t181922[] = {add(X_80628, Value((e_80633 * 0.76))), Value(y_80634), Value(0.35), Value((num(d_80629) - 0.37)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181921, NM(231), SITE(119761), t181922, uint32_t(5)); }); });
if (truthy(get(self, NM(1701), SITE(119762)))) {
(void)({ const Value t181923 = self; ({ const Value t181924[] = {add(X_80628, Value((e_80633 * 0.77))), Value((num(d_80629) - 0.7)), Value((num(d_80629) - 0.02)), Value((y_80634 - 0.33)), Value((y_80634 + 0.33)), listed({Value(104.0), Value(108.0), Value(106.0)})}; invoke(t181923, NM(84), SITE(119763), t181924, uint32_t(6)); }); });
}
(void)({ const Value t181925 = self; ({ const Value t181926[] = {Value((num(add(X_80628, Value((e_80633 * 0.02)))) - 0.1)), add(add(X_80628, Value((e_80633 * 0.02))), Value(0.1)), Value((num(d_80629) - 0.1)), add(d_80629, Value(0.1)), Value((y_80634 - 0.14)), Value((y_80634 + 0.14)), listed({Value(84.0), Value(88.0), Value(88.0)})}; invoke(t181925, NM(82), SITE(119764), t181926, uint32_t(7)); }); });
}
} }
return undefined;
}
// cart 103668
Value w13397(const Call& c) { (void)c;   Box* MAKE_80789 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value K_80778 = c.fn->held_()[1]; const Value a2_80779 = c.fn->held_()[2]; const Value b_80780 = c.fn->held_()[3]; const Value g_80781 = c.fn->held_()[4]; const Value S37_80784 = c.fn->held_()[5];  Value A3_80898 = c[0]; Value B12_80899 = c[1]; 
(void)({ const Value t182397 = MAKE_80789->v; ({ const Value t182398[] = {A3_80898, B12_80899}; invoke(t182397, NM(1656), SITE(119953), t182398, uint32_t(2)); }); });
(void)f13376(A3_80898, B12_80899, 13.0, Value(function(w13398, "", 3, {B12_80899, K_80778}, 2)), a2_80779, b_80780, g_80781, S37_80784);
return undefined;
}
// build 104383
Value w13443(const Call& c) { Globals& G = *now_; (void)c;     Value K_81158 = c[0]; Value X_81159 = c[1]; Value near13_81160 = c[2]; Value s2_81161 = c[3]; 
Value wallc_81162 = listed({Value(126.0), Value(129.0), Value(127.0)}); Value n3_81163 = get(K_81158, NM(115), SITE(120502)); Value ZONES_81164 = listed({listed({Value(176.0), Value(142.0), Value(52.0)}), listed({Value(62.0), Value(108.0), Value(128.0)}), listed({Value(150.0), Value(66.0), Value(54.0)}), listed({Value(88.0), Value(118.0), Value(84.0)})}); Value end_81166 = add(get(K_81158, NM(283), SITE(120503)), Value(206.0));
(void)({ const Value t183463 = K_81158; ({ const Value t183464[] = {Value(8.0), Value(function(w13445, "", 2, {end_81166, K_81158, wallc_81162, ZONES_81164}, 2))}; invoke(t183463, NM(964), SITE(120504), t183464, uint32_t(2)); }); });
(void)({ const Value t183465 = K_81158; ({ const Value t183466[] = {add(X_81159, Value(13.0)), Value(8.0)}; invoke(t183465, NM(53), SITE(120505), t183466, uint32_t(2)); }); });
(void)({ const Value t183467 = K_81158; ({ const Value t183468[] = {Value(8.0), Value(function(w13446, "", 3, {end_81166, K_81158, wallc_81162}, 2))}; invoke(t183467, NM(964), SITE(120506), t183468, uint32_t(2)); }); });
(void)({ const Value t183469 = K_81158; ({ const Value t183470[] = {add(X_81159, Value(13.0)), Value(0.0)}; invoke(t183469, NM(53), SITE(120507), t183470, uint32_t(2)); }); });
{ double x_81184 = (num(X_81159) - 4.0);
for (; ({ double t183472 = x_81184; (t183472 < Jmin(num(add(X_81159, Value(30.0))), num(end_81166))); }); (void)(x_81184 = (x_81184 + 8.5))) {
{
double e_81185 = ({ double t183473 = (x_81184 + 8.5); Jmin(t183473, num(add(X_81159, Value(30.0)))); });
(void)({ const Value t183474 = K_81158; ({ const Value t183475[] = {Value(x_81184), Value(e_81185), Value(0.0), get(get(K_81158, NM(1746), SITE(120508)), NM(249), SITE(120509)), Value(17.0), ({ const Value t183476[] = {wallc_81162, Value(0.92)}; call(G.dim6_3307, undefined, t183476, uint32_t(2)); })}; invoke(t183474, NM(341), SITE(120510), t183475, uint32_t(6)); }); });
(void)({ const Value t183477 = K_81158; ({ const Value t183478[] = {Value(x_81184), Value(e_81185), Value(1.0), Value(1.5), Value(16.97), f13444(Value(x_81184), ZONES_81164)}; invoke(t183477, NM(341), SITE(120511), t183478, uint32_t(6)); }); });
}
} }
(void)({ const Value t183479 = K_81158; ({ const Value t183480[] = {Value((num(X_81159) - 4.0)), add(X_81159, Value(30.0)), Value(2.7), Value(2.86), Value(16.8), listed({Value(120.0), Value(124.0), Value(126.0)})}; invoke(t183479, NM(341), SITE(120512), t183480, uint32_t(6)); }); });
(void)({ const Value t183481 = K_81158; ({ const Value t183482[] = {Value((num(X_81159) - 4.0)), add(X_81159, Value(30.0)), Value(2.35), Value(2.45), Value(16.85), listed({Value(148.0), Value(66.0), Value(54.0)})}; invoke(t183481, NM(341), SITE(120513), t183482, uint32_t(6)); }); });
if (((Jmod(num(n3_81163), 2.0) == 0.0) && less(X_81159, end_81166, 0))) {
(void)({ const Value t183483 = K_81158; ({ const Value t183484[] = {TX(8759), add(X_81159, Value(6.0)), Value(1.75), Value(16.95), Value(1.5), f13444(X_81159, ZONES_81164), made(SHAPE(1958), {Value(0.2)})}; invoke(t183483, NM(1744), SITE(120514), t183484, uint32_t(7)); }); });
}
if (truthy(({ const double t183485 = Jmod(num(n3_81163), 2.0); !truthy(t183485) ? Value(t183485) : Value(less(X_81159, end_81166, 0)); }))) {
{
(void)({ const Value t183486 = K_81158; ({ const Value t183487[] = {add(X_81159, Value(6.0)), Value(16.0)}; invoke(t183486, NM(53), SITE(120515), t183487, uint32_t(2)); }); });
(void)({ const Value t183488 = K_81158; ({ const Value t183489[] = {add(X_81159, Value(5.0)), add(X_81159, Value(6.1)), Value(16.8), Value(17.0), Value(0.0), Value(2.15), listed({Value(150.0), Value(156.0), Value(150.0)})}; invoke(t183488, NM(82), SITE(120516), t183489, uint32_t(7)); }); });
(void)({ const Value t183490 = K_81158; ({ const Value t183491[] = {add(X_81159, Value(5.1)), add(X_81159, Value(6.0)), Value(16.6), Value(16.8), Value(2.3), Value(2.62), listed({Value(46.0), Value(128.0), Value(84.0)})}; invoke(t183490, NM(82), SITE(120517), t183491, uint32_t(7)); }); });
(void)({ const Value t183492 = K_81158; ({ const Value t183493[] = {add(X_81159, Value(5.1)), add(X_81159, Value(6.0)), Value(2.3), Value(2.62), Value(16.58), listed({Value(70.0), Value(178.0), Value(112.0)}), Value(2.0)}; invoke(t183492, NM(341), SITE(120518), t183493, uint32_t(7)); }); });
(void)({ const Value t183494 = K_81158; ({ const Value t183495[] = {TX(8760), add(X_81159, Value(5.55)), Value(2.37), Value(16.56), Value(0.17), get(G.C2_3308, NM(332), SITE(120519)), made(SHAPE(149), {Value(2.0)})}; invoke(t183494, NM(1744), SITE(120520), t183495, uint32_t(7)); }); });
(void)({ const Value t183496 = get(K_81158, NM(258), SITE(120521)); ({ const Value t183497[] = {made(SHAPE(611), {add(X_81159, Value(5.5)), Value(16.4), Value(2.45), Value(1.3), listed({Value(0.4), Value(1.0), Value(0.62)}), Value(0.3), Value(1.0)})}; invoke(t183496, NM(2), SITE(120522), t183497, uint32_t(1)); }); });
}
}
double who4_81167 = (less(near13_81160, Value(0.3), 1) ? 0.3 : 0.42);
for (Walk t183498(listed({listed({Value(1.4), Value(0.0)}), listed({Value(7.4), Value(1.0)})})); t183498.next();) { const Value t183499 = listOf(t183498.now()); Value d_81186 = element(t183499, 0.0); Value k_81187 = element(t183499, 1.0);
{ double x_81188 = (num(X_81159) - 3.0);
for (; ({ double t183501 = x_81188; less(Value(t183501), add(X_81159, Value(29.0)), 0); }); (void)(x_81188 = (x_81188 + 2.7))) {
{
if (((std::fabs(Jmod((Jmod((x_81188 + 1.35), 8.0) + 8.0), 8.0)) < 0.001) || ({ double t183502 = x_81188; (t183502 > (num(end_81166) - 4.0)); }))) {
continue;
}
Value h4_81189 = ({ const Value t183503 = K_81158; invoke(t183503, NM(126), SITE(120523), nullptr, uint32_t(0)); }); Value h22_81190 = ({ const Value t183504 = K_81158; invoke(t183504, NM(126), SITE(120524), nullptr, uint32_t(0)); });
if (((less(d_81186, Value(2.0), 0) && (x_81188 > (-46.0))) && (x_81188 < 74.0))) {
continue;
}
if (less(h4_81189, Value((who4_81167 * (truthy(k_81187) ? 1.25 : 0.7))), 0)) {
(void)({ const Value t183505 = K_81158; ({ const Value t183506[] = {Value(x_81188), d_81186, ({ const Value t183507[] = {({ Value t183508 = G.CARS2_3311; element(t183508, double(i32((num(h22_81190) * num(lengthOf(G.CARS2_3311, SITE(120525))))) | i32(0.0))); }), Value(0.9)}; call(G.dim6_3307, undefined, t183507, uint32_t(2)); }), Value(Jmod((num(h22_81190) * 7.0), 1.0))}; invoke(t183505, NM(532), SITE(120526), t183506, uint32_t(4)); }); });
}
}
} }
}
(void)({ const Value t183509 = K_81158; ({ const Value t183510[] = {add(X_81159, Value(13.0)), Value(1.0)}; invoke(t183509, NM(53), SITE(120527), t183510, uint32_t(2)); }); });
if ((less(X_81159, Value((-45.0)), 1) && less(X_81159, Value(90.0), 0))) {
{
for (Walk t183511(((((num(X_81159) - 3.0) < 24.5) && less(add(X_81159, Value(29.0)), Value(15.5), 1)) ? listed({listed({Value((num(X_81159) - 3.0)), Value(15.5)}), listed({Value(Jmax((num(X_81159) - 3.0), 24.5)), add(X_81159, Value(29.0))})}) : listed({listed({Value((num(X_81159) - 3.0)), Value(Jmin(num(add(X_81159, Value(29.0))), 90.0))})}))); t183511.next();) { const Value t183512 = listOf(t183511.now()); Value a2_81191 = element(t183512, 0.0); Value b_81192 = element(t183512, 1.0);
if (less(b_81192, add(a2_81191, Value(1.0)), 1)) {
{
(void)({ const double t183513 = (0.46 * num(near13_81160)); set(K_81158, NM(524), Value(t183513), SITE(120528)); t183513; });
(void)({ const Value t183514 = K_81158; ({ const Value t183515[] = {a2_81191, b_81192, Value(1.5), Value(0.8)}; invoke(t183514, NM(1689), SITE(120529), t183515, uint32_t(4)); }); });
(void)({ const double t183516 = (0.2 * num(near13_81160)); set(K_81158, NM(524), Value(t183516), SITE(120530)); t183516; });
(void)({ const Value t183517 = K_81158; ({ const Value t183518[] = {a2_81191, b_81192, Value(2.3), Value(1.1), Value(0.3)}; invoke(t183517, NM(1689), SITE(120531), t183518, uint32_t(5)); }); });
}
}
}
(void)({ const double t183519 = 1.0; set(K_81158, NM(524), Value(t183519), SITE(120532)); t183519; });
}
}
if ((less(s2_81161, Value(0.0), 0) && equal(n3_81163, Value(0.0)))) {
{
(void)({ const Value t183520 = K_81158; ({ const Value t183521[] = {add(X_81159, Value(2.0)), Value(1.2)}; invoke(t183520, NM(53), SITE(120533), t183521, uint32_t(2)); }); });
(void)({ const Value t183522 = K_81158; ({ const Value t183523[] = {add(X_81159, Value(1.6)), add(X_81159, Value(2.5)), Value(1.15), Value(1.6), Value(0.0), Value(0.8), listed({Value(52.0), Value(48.0), Value(44.0)})}; invoke(t183522, NM(82), SITE(120534), t183523, uint32_t(7)); }); });
(void)({ const Value t183524 = K_81158; ({ const Value t183525[] = {add(X_81159, Value(1.7)), add(X_81159, Value(2.4)), Value(0.08), Value(0.56), Value(1.13), listed({Value(92.0), Value(86.0), Value(76.0)})}; invoke(t183524, NM(341), SITE(120535), t183525, uint32_t(6)); }); });
(void)({ const Value t183526 = K_81158; ({ const Value t183527[] = {add(X_81159, Value(1.7)), add(X_81159, Value(2.4)), Value(0.62), Value(0.74), Value(1.13), listed({Value(150.0), Value(142.0), Value(122.0)})}; invoke(t183526, NM(341), SITE(120536), t183527, uint32_t(6)); }); });
(void)({ const Value t183528 = K_81158; ({ const Value t183529[] = {add(X_81159, Value(2.3)), add(X_81159, Value(2.36)), Value(0.66), Value(0.7), Value(1.12), listed({Value(220.0), Value(90.0), Value(60.0)}), Value(2.0)}; invoke(t183528, NM(341), SITE(120537), t183529, uint32_t(7)); }); });
(void)({ const Value t183530 = K_81158; ({ const Value t183531[] = {add(X_81159, Value(1.75)), add(X_81159, Value(1.9)), Value(1.25), Value(1.4), Value(0.8), Value(1.08), listed({Value(70.0), Value(98.0), Value(104.0)})}; invoke(t183530, NM(82), SITE(120538), t183531, uint32_t(7)); }); });
(void)({ const Value t183532 = K_81158; ({ const Value t183533[] = {add(X_81159, Value(1.77)), add(X_81159, Value(1.88)), Value(1.08), Value(1.14), Value(1.27), get(G.C2_3308, NM(1699), SITE(120539))}; invoke(t183532, NM(341), SITE(120540), t183533, uint32_t(6)); }); });
(void)({ const Value t183534 = K_81158; ({ const Value t183535[] = {add(X_81159, Value(12.0)), Value(2.4), listed({Value(150.0), Value(60.0), Value(48.0)}), Value(0.2)}; invoke(t183534, NM(532), SITE(120541), t183535, uint32_t(4)); }); });
(void)({ const Value t183536 = K_81158; ({ const Value t183537[] = {add(X_81159, Value(9.2)), Value(2.4), listed({Value(58.0), Value(70.0), Value(84.0)}), Value(0.7)}; invoke(t183536, NM(532), SITE(120542), t183537, uint32_t(4)); }); });
}
}
if ((less(s2_81161, Value(0.0), 0) && equal(n3_81163, Value(1.0)))) {
{
(void)({ const Value t183538 = K_81158; ({ const Value t183539[] = {add(X_81159, Value(9.0)), Value(3.0)}; invoke(t183538, NM(53), SITE(120543), t183539, uint32_t(2)); }); });
(void)({ const Value t183540 = K_81158; ({ const Value t183541[] = {add(X_81159, Value(7.0)), add(X_81159, Value(10.6)), Value(3.0), Value(5.4), Value(0.0), Value(1.05), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183540, NM(82), SITE(120544), t183541, uint32_t(7)); }); });
(void)({ const Value t183542 = K_81158; ({ const Value t183543[] = {add(X_81159, Value(7.0)), add(X_81159, Value(10.6)), Value(1.05), Value(2.2), Value(3.0), listed({Value(92.0), Value(106.0), Value(104.0)})}; invoke(t183542, NM(341), SITE(120545), t183543, uint32_t(6)); }); });
(void)({ const Value t183544 = K_81158; ({ const Value t183545[] = {add(X_81159, Value(7.1)), add(X_81159, Value(10.5)), Value(1.12), Value(2.12), Value(5.3), listed({Value(170.0), Value(160.0), Value(126.0)}), Value(2.0)}; invoke(t183544, NM(341), SITE(120546), t183545, uint32_t(7)); }); });
for (Walk t183546(listed({Value(7.0), Value(8.8), Value(10.54)})); t183546.next();) { Value q2_81193 = t183546.now();
(void)({ const Value t183547 = K_81158; ({ const Value t183548[] = {add(X_81159, q2_81193), Value(2.98), Value(1.05), Value(2.3), Value(0.08), listed({Value(150.0), Value(150.0), Value(140.0)})}; invoke(t183547, NM(460), SITE(120547), t183548, uint32_t(6)); }); });
}
(void)({ const Value t183549 = K_81158; ({ const Value t183550[] = {add(X_81159, Value(6.8)), add(X_81159, Value(10.8)), Value(2.8), Value(5.6), Value(2.25), Value(2.45), listed({Value(120.0), Value(122.0), Value(118.0)})}; invoke(t183549, NM(82), SITE(120548), t183550, uint32_t(7)); }); });
(void)({ const Value t183551 = K_81158; ({ const Value t183552[] = {add(X_81159, Value(8.4)), Value(4.2), Value(0.62), Value(1.0)}; invoke(t183551, NM(1659), SITE(120549), t183552, uint32_t(4)); }); });
(void)({ const Value t183553 = K_81158; ({ const Value t183554[] = {TX(3849), add(X_81159, Value(8.8)), Value(0.5), Value(2.98), Value(0.26), get(G.C2_3308, NM(203), SITE(120550))}; invoke(t183553, NM(1744), SITE(120551), t183554, uint32_t(6)); }); });
(void)({ const Value t183555 = get(K_81158, NM(258), SITE(120552)); ({ const Value t183556[] = {made(SHAPE(611), {add(X_81159, Value(8.8)), Value(3.6), Value(1.9), Value(2.2), listed({Value(1.0), Value(0.84), Value(0.56)}), Value(0.3), Value(1.0)})}; invoke(t183555, NM(2), SITE(120553), t183556, uint32_t(1)); }); });
}
}
if ((less(s2_81161, Value(0.0), 1) && equal(n3_81163, Value(1.0)))) {
{
(void)({ const Value t183557 = K_81158; ({ const Value t183558[] = {add(X_81159, Value(9.0)), Value(14.0)}; invoke(t183557, NM(53), SITE(120554), t183558, uint32_t(2)); }); });
(void)({ const Value t183559 = K_81158; ({ const Value t183560[] = {add(X_81159, Value(5.0)), add(X_81159, Value(13.0)), Value(14.0), Value(17.0), Value(0.0), get(get(K_81158, NM(1746), SITE(120555)), NM(249), SITE(120556)), ({ const Value t183561[] = {wallc_81162, Value(1.04)}; call(G.dim6_3307, undefined, t183561, uint32_t(2)); })}; invoke(t183559, NM(82), SITE(120557), t183560, uint32_t(7)); }); });
(void)({ const Value t183562 = K_81158; ({ const Value t183563[] = {add(X_81159, Value(7.6)), add(X_81159, Value(10.4)), Value(0.0), Value(2.5), Value(13.97), listed({Value(96.0), Value(100.0), Value(100.0)})}; invoke(t183562, NM(341), SITE(120558), t183563, uint32_t(6)); }); });
(void)({ const Value t183564 = K_81158; ({ const Value t183565[] = {add(X_81159, Value(8.0)), add(X_81159, Value(10.0)), Value(0.0), Value(2.25), Value(13.95), listed({Value(206.0), Value(204.0), Value(186.0)}), Value(2.0)}; invoke(t183564, NM(341), SITE(120559), t183565, uint32_t(7)); }); });
(void)({ const Value t183566 = K_81158; ({ const Value t183567[] = {add(X_81159, Value(7.7)), add(X_81159, Value(8.1)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3308, NM(1699), SITE(120560))}; invoke(t183566, NM(341), SITE(120561), t183567, uint32_t(6)); }); });
(void)({ const Value t183568 = K_81158; ({ const Value t183569[] = {add(X_81159, Value(9.9)), add(X_81159, Value(10.3)), Value(0.0), Value(2.3), Value(13.93), get(G.C2_3308, NM(1699), SITE(120562))}; invoke(t183568, NM(341), SITE(120563), t183569, uint32_t(6)); }); });
(void)({ const Value t183570 = K_81158; ({ const Value t183571[] = {add(X_81159, Value(8.7)), add(X_81159, Value(9.3)), Value(2.62), Value(2.84), Value(13.95), listed({Value(212.0), Value(92.0), Value(60.0)}), Value(2.0)}; invoke(t183570, NM(341), SITE(120564), t183571, uint32_t(7)); }); });
(void)({ const Value t183572 = K_81158; ({ const Value t183573[] = {TX(8759), add(X_81159, Value(9.0)), Value(2.65), Value(13.93), Value(0.15), listed({Value(255.0), Value(240.0), Value(210.0)}), made(SHAPE(149), {Value(2.0)})}; invoke(t183572, NM(1744), SITE(120565), t183573, uint32_t(7)); }); });
(void)({ const Value t183574 = get(K_81158, NM(258), SITE(120566)); ({ const Value t183575[] = {made(SHAPE(611), {add(X_81159, Value(9.0)), Value(13.5), Value(1.4), Value(2.6), listed({Value(1.0), Value(0.96), Value(0.84)}), Value(0.34), Value(1.0)})}; invoke(t183574, NM(2), SITE(120567), t183575, uint32_t(1)); }); });
}
}
if ((less(s2_81161, Value(0.0), 0) && equal(n3_81163, Value(2.0)))) {
(void)({ const Value t183576 = K_81158; ({ const Value t183577[] = {add(X_81159, Value(3.4)), Value(8.8)}; invoke(t183576, NM(3122), SITE(120568), t183577, uint32_t(2)); }); });
}
if (((less(s2_81161, Value(0.0), 1) && (Jmod(num(n3_81163), 3.0) == 2.0)) && less(X_81159, Value((num(end_81166) - 40.0)), 0))) {
{
(void)({ const Value t183578 = K_81158; ({ const Value t183579[] = {add(X_81159, Value(12.0)), Value(13.0)}; invoke(t183578, NM(53), SITE(120569), t183579, uint32_t(2)); }); });
(void)({ const Value t183580 = K_81158; ({ const Value t183581[] = {add(X_81159, Value(2.0)), add(X_81159, Value(22.0)), Value(13.0), Value(16.9), Value(0.0), Value(0.0), ({ const Value t183582[] = {wallc_81162, Value(0.8)}; call(G.dim6_3307, undefined, t183582, uint32_t(2)); })}; invoke(t183580, NM(418), SITE(120570), t183581, uint32_t(7)); }); });
(void)({ const Value t183583 = K_81158; ({ const Value t183584[] = {listed({listed({add(X_81159, Value(2.0)), Value(0.0), Value(13.2)}), listed({add(X_81159, Value(24.0)), Value(0.0), Value(13.2)}), listed({add(X_81159, Value(24.0)), Value(3.2), Value(13.2)}), listed({add(X_81159, Value(2.0)), Value(0.05), Value(13.2)})}), ({ const Value t183585[] = {wallc_81162, Value(0.84)}; call(G.dim6_3307, undefined, t183585, uint32_t(2)); })}; invoke(t183583, NM(644), SITE(120571), t183584, uint32_t(2)); }); });
{ double i_81194 = 0.0;
for (; (i_81194 < 6.0); (i_81194 = (i_81194 + 1.0))) {
(void)({ const Value t183587 = K_81158; ({ const Value t183588[] = {listed({listed({({ Value t183589 = add(X_81159, Value(3.0)); add(t183589, Value((i_81194 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183590 = add(X_81159, Value(4.7)); add(t183590, Value((i_81194 * 3.4))); }), Value(0.02), Value(13.18)}), listed({({ Value t183591 = add(X_81159, Value(4.7)); add(t183591, Value((i_81194 * 3.4))); }), Value(0.3), Value(13.18)}), listed({({ Value t183592 = add(X_81159, Value(3.0)); add(t183592, Value((i_81194 * 3.4))); }), Value(0.3), Value(13.18)})}), (truthy(double(i32(i_81194) & i32(1.0))) ? listed({Value(48.0), Value(50.0), Value(50.0)}) : listed({Value(180.0), Value(150.0), Value(56.0)}))}; invoke(t183587, NM(644), SITE(120572), t183588, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// d 105178
Value f13471(Value c2_81304, double f3_81305, Value k_81306) { 
return (equal(k_81306, Value(2.0)) ? c2_81304 : listed({Value((num(element(c2_81304, 0.0)) * f3_81305)), Value((num(element(c2_81304, 1.0)) * f3_81305)), Value((num(element(c2_81304, 2.0)) * f3_81305))}));
}
// q2 105958
Value w13559(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value col_81723 = c.fn->held_()[0];  Value p_81729 = c[0]; Value k_81730 = c[1]; 
return ({ const Value t184572 = get(self, NM(857), SITE(121329)); ({ const Value t184573[] = {element(p_81729, 0.0), element(p_81729, 1.0), element(p_81729, 2.0), Value(0.0), Value(0.0), Value((num(element(col_81723, 0.0)) / 255.0)), Value((num(element(col_81723, 1.0)) / 255.0)), Value((num(element(col_81723, 2.0)) / 255.0)), k_81730}; invoke(t184572, NM(2), SITE(121330), t184573, uint32_t(9)); }); });
}
// isle 106573
Value w13736(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_82626 = c[0]; Value h4_82627 = c[1]; Value Q2_82628 = c[2]; Value l_82629 = c[3]; const Value t185794 = c[4]; needObject(t185794); Value X_82630 = get(t185794, NM(83), SITE(121979)); Value z_82631 = get(t185794, NM(108), SITE(121980)); Value wd_82632 = get(t185794, NM(4), SITE(121981)); Value a2_82633 = c[5]; Value b_82634 = c[6]; 
Value s2_82635 = ({ const Value t185795 = Q2_82628; ({ const Value t185796[] = {X_82630}; invoke(t185795, NM(77), SITE(121982), t185796, uint32_t(1)); }); }); const Value t185797 = k_82626; needObject(t185797); Value L3_82636 = get(t185797, NM(171), SITE(121983)); Value F6_82637 = get(t185797, NM(283), SITE(121984)); Value pt_82638 = get(t185797, NM(3137), SITE(121985));
if ((less(s2_82635, a2_82633, 0) || less(s2_82635, b_82634, 3))) {
return undefined;
}
Value f3_82639 = ({ const Value t185798[] = {s2_82635}; call(F6_82637, undefined, t185798, uint32_t(1)); }); Value o_82640 = ({ const Value t185799 = self; ({ const Value t185800[] = {get(Q2_82628, NM(84), SITE(121986)), f3_82639, z_82631}; invoke(t185799, NM(394), SITE(121987), t185800, uint32_t(3)); }); }); double g_82642 = ({ Value t185803 = ({ const Value t185801 = Q2_82628; ({ const Value t185802[] = {X_82630}; invoke(t185801, NM(364), SITE(121988), t185802, uint32_t(1)); }); }); (num(t185803) - num(get(f3_82639, NM(200), SITE(121989)))); });
{ double e_82648 = 0.0;
for (; (e_82648 < 20.0); (e_82648 = (e_82648 + 1.0))) {
{
double p_82649 = ((e_82648 / 20.0) * 6.2832); double q2_82650 = (((e_82648 + 1.0) / 20.0) * 6.2832);
(void)({ const Value t185805 = L3_82636; ({ const Value t185806[] = {f13737(p_82649, 1.0, (g_82642 - 2.8), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 1.0, (g_82642 - 2.8), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 0.93, (g_82642 + 0.2), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(p_82649, 0.93, (g_82642 + 0.2), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), listed({Value(104.0), Value(100.0), Value(96.0)}), get(self, NM(3143), SITE(121990))}; invoke(t185805, NM(1626), SITE(121991), t185806, uint32_t(6)); }); });
(void)({ const Value t185807 = L3_82636; ({ const Value t185808[] = {f13737(p_82649, 0.93, (g_82642 + 0.2), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 0.93, (g_82642 + 0.2), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 0.86, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(p_82649, 0.86, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), listed({Value(150.0), Value(146.0), Value(136.0)}), get(self, NM(3143), SITE(121992))}; invoke(t185807, NM(1626), SITE(121993), t185808, uint32_t(6)); }); });
(void)({ const Value t185809 = L3_82636; ({ const Value t185810[] = {f13737(p_82649, 0.86, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(q2_82650, 0.86, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(0.0, 0.0, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), f13737(0.0, 0.0, (g_82642 + 0.4), pt_82638, f3_82639, o_82640, Q2_82628, wd_82632), listed({Value(104.0), Value(122.0), Value(88.0)}), Value(8.0)}; invoke(t185809, NM(1626), SITE(121994), t185810, uint32_t(6)); }); });
}
} }
return undefined;
}
// across2 106954
Value f13792(Value key7_82921, double o_82922, double w_82923, double y_82924, double h4_82925, Value put6_82875, Value f3_82919, Value out10_82866) { 
return ({ const Value t186293[] = {key7_82921, f13785(f3_82919, Value((o_82922 - (w_82923 / 2.0))), Value(y_82924), out10_82866), f13785(f3_82919, Value((o_82922 + (w_82923 / 2.0))), Value(y_82924), out10_82866), f13785(f3_82919, Value((o_82922 + (w_82923 / 2.0))), Value((y_82924 + h4_82925)), out10_82866), f13785(f3_82919, Value((o_82922 - (w_82923 / 2.0))), Value((y_82924 + h4_82925)), out10_82866)}; call(put6_82875, undefined, t186293, uint32_t(5)); });
}
// word2 108385
Value w13866(const Call& c) { Globals& G = *now_; (void)c;     Value pos_83115 = c[0]; Value help_83116 = c[1]; Value bike2_83117 = c[2]; Value foot8_83118 = c[3]; 
Value b_83119 = ({ const Value t186602[] = {pos_83115}; call(G.beams2_3452, undefined, t186602, uint32_t(1)); });
if (less(pos_83115, Value(G.ASTRAY_3451), 1)) {
return listed({TX(8789), TX(4967)});
}
if (truthy(get(b_83119, NM(479), SITE(122742)))) {
return listed({glue({(equal(help_83116, Value(2.0)) ? glue({({ const Value t186603 = G.U_21; ({ const Value t186604[] = {TX(2440), pos_83115, Value(1.0)}; invoke(t186603, NM(77), SITE(122743), t186604, uint32_t(3)); }); }), TX(2441)}) : TX(8790)), TX(8791), (truthy(bike2_83117) ? TX(8792) : (truthy(foot8_83118) ? TX(8793) : TX(6657)))}), TX(4967)});
}
if (truthy(get(b_83119, NM(1493), SITE(122744)))) {
return null;
}
if (truthy(get(b_83119, NM(1737), SITE(122745)))) {
return listed({TX(8794), TX(2)});
}
return listed({(equal(help_83116, Value(2.0)) ? glue({TX(8795), ({ const Value t186605 = G.U_21; ({ const Value t186606[] = {TX(2440), Value((-num(pos_83115))), Value(1.0)}; invoke(t186605, NM(77), SITE(122746), t186606, uint32_t(3)); }); })}) : (equal(help_83116, Value(1.0)) ? TX(8796) : TX(8797))), TX(2)});
}
// free 109968
Value w13914(const Call& c) { (void)c;      
return undefined;
}
// function 111165
Value w14086(const Call& c) { (void)c;   Box* X_84107 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value q2_84110 = c[0]; 
return Value((({ Value t188831 = X_84107->v; less(t188831, Value((num(get(q2_84110, NM(95), SITE(124600))) - 5.0)), 1); }) && ({ Value t188832 = X_84107->v; less(t188832, add(get(q2_84110, NM(96), SITE(124601)), Value(5.0)), 0); })));
}
// face 115439
Value w14431(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85768 = c[0]; 
(void)({ const Value t193169 = P14_85768; ({ const Value t193170[] = {({ const Value t193171[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3628, undefined, t193171, uint32_t(4)); }), TX(2562)}; invoke(t193169, NM(181), SITE(127925), t193170, uint32_t(2)); }); });
return undefined;
}
// function 115965
Value w14477(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_85855 = c.fn->held_()[0];   
(void)({ const Value t193854 = P14_85855; ({ const Value t193855[] = {({ const Value t193856[] = {Value((-74.0)), Value(97.0), Value(74.0), Value(104.0)}; call(G.bx_3628, undefined, t193856, uint32_t(4)); }), Value(97.0), Value(104.0), listed({listed({Value(0.0), TX(1424), Value(0.65)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t193854, NM(236), SITE(128118), t193855, uint32_t(4)); }); });
return undefined;
}
// first 116776
Value w14533(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85994 = c[0]; Value back5_85995 = c[1]; 
if (truthy(back5_85995)) {
{
(void)({ const Value t194509 = P14_85994; ({ const Value t194510[] = {({ const Value t194511[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3628, undefined, t194511, uint32_t(5)); }), TX(2562)}; invoke(t194509, NM(181), SITE(128312), t194510, uint32_t(2)); }); });
(void)({ const Value t194512 = P14_85994; ({ const Value t194513[] = {({ const Value t194514[] = {Value((-122.0)), Value(88.0), Value(122.0), Value(276.0), Value(6.0)}; call(G.bx_3628, undefined, t194514, uint32_t(5)); }), Value(88.0), Value(276.0), listed({listed({Value(0.0), TX(1424), Value(0.6)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194512, NM(236), SITE(128313), t194513, uint32_t(4)); }); });
}
}
(void)({ const Value t194515[] = {P14_85994, Value(92.0), Value(118.0)}; call(G.deck3_3712, undefined, t194515, uint32_t(3)); });
(void)({ const Value t194516 = P14_85994; ({ const Value t194517[] = {({ const Value t194518[] = {Value(104.0), Value(90.0), Value(122.0), Value(118.0), Value(3.0)}; call(G.bx_3628, undefined, t194518, uint32_t(5)); }), TX(2562)}; invoke(t194516, NM(96), SITE(128314), t194517, uint32_t(2)); }); });
return undefined;
}
// drawbar 117143
Value w14566(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86078 = c[0]; Value t194875 = c[1]; if (t194875.undef()) t194875 = Value(46.0); Value y_86079 = t194875; Value t194876 = c[2]; if (t194876.undef()) t194876 = Value(46.0); Value w_86080 = t194876; 
(void)({ const Value t194877 = P14_86078; ({ const Value t194878[] = {glue({TX(1643), w_86080, TX(1), add(y_86079, Value(6.0)), TX(9023), Value((num(y_86079) - 2.0))}), Value(6.0), TX(2532), Value(1.0)}; invoke(t194877, NM(1805), SITE(128428), t194878, uint32_t(4)); }); });
(void)({ const Value t194879 = P14_86078; ({ const Value t194880[] = {glue({TX(1643), w_86080, TX(1), add(y_86079, Value(3.4)), TX(9023), Value((num(y_86079) - 4.6))}), Value(1.2), TX(1424), Value(0.5)}; invoke(t194879, NM(1805), SITE(128429), t194880, uint32_t(4)); }); });
(void)({ const Value t194881 = P14_86078; ({ const Value t194882[] = {({ const Value t194883[] = {Value((-6.0)), Value((num(y_86079) - 9.0)), Value(6.0), add(y_86079, Value(7.0)), Value(3.0)}; call(G.bx_3628, undefined, t194883, uint32_t(5)); }), TX(2510)}; invoke(t194881, NM(181), SITE(128430), t194882, uint32_t(2)); }); });
(void)({ const Value t194884 = P14_86078; ({ const Value t194885[] = {({ const Value t194886[] = {Value(12.0), Value(4.0), Value(17.0), add(y_86079, Value(14.0)), Value(1.0)}; call(G.bx_3628, undefined, t194886, uint32_t(5)); }), TX(2531)}; invoke(t194884, NM(181), SITE(128431), t194885, uint32_t(2)); }); });
(void)({ const Value t194887 = P14_86078; ({ const Value t194888[] = {({ const Value t194889[] = {Value(14.5), Value(10.0), Value(4.0), Value(10.0)}; call(G.ov_3629, undefined, t194889, uint32_t(4)); }), TX(2551)}; invoke(t194887, NM(181), SITE(128432), t194888, uint32_t(2)); }); });
return undefined;
}
// first 118483
Value w14658(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86340 = c[0]; Value back5_86341 = c[1]; 
(void)({ const Value t196554[] = {P14_86340, Value(91.0), Value(41.0), Value(23.0)}; call(G.wire2_3743, undefined, t196554, uint32_t(4)); });
(void)({ const Value t196555 = P14_86340; ({ const Value t196556[] = {TX(9132), listed({Value(196.0), Value(146.0), Value(62.0)})}; invoke(t196555, NM(96), SITE(128985), t196556, uint32_t(2)); }); });
(void)({ const Value t196557 = P14_86340; ({ const Value t196558[] = {TX(9133), Value(4.0), TX(2549), Value(1.0)}; invoke(t196557, NM(1805), SITE(128986), t196558, uint32_t(4)); }); });
(void)({ const Value t196559 = P14_86340; ({ const Value t196560[] = {TX(9134), Value(2.6), TX(2549), Value(1.0)}; invoke(t196559, NM(183), SITE(128987), t196560, uint32_t(4)); }); });
Value e_86342 = ({ const Value t196561[] = {Value((-50.0)), Value(214.0), Value(33.0), Value(31.0)}; call(G.ov_3629, undefined, t196561, uint32_t(4)); });
(void)f14659(P14_86340, e_86342, back5_86341);
(void)({ const Value t196562 = P14_86340; ({ const Value t196563[] = {TX(9135), Value(1.6), TX(2549), Value(1.0)}; invoke(t196562, NM(183), SITE(128988), t196563, uint32_t(4)); }); });
(void)({ const Value t196564 = P14_86340; ({ const Value t196565[] = {({ const Value t196566[] = {Value(50.0), Value(194.0), Value(58.0), Value(202.0), Value(1.0)}; call(G.bx_3628, undefined, t196566, uint32_t(5)); }), TX(1575)}; invoke(t196564, NM(181), SITE(128989), t196565, uint32_t(2)); }); });
if (!truthy(back5_86341)) {
{
for (Walk t196567(listed({Value((-34.0)), Value(34.0)})); t196567.next();) { Value x_86346 = t196567.now();
(void)f4613(P14_86340, x_86346, 168.0, 1.0, 1.0, undefined);
}
(void)({ const Value t196568 = P14_86340; ({ const Value t196569[] = {({ const Value t196570[] = {Value(18.0), Value(72.0), Value(30.0), Value(108.0), Value(5.0)}; call(G.bx_3628, undefined, t196570, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196568, NM(96), SITE(128990), t196569, uint32_t(2)); }); });
(void)({ const Value t196571 = P14_86340; ({ const Value t196572[] = {({ const Value t196573[] = {Value(38.0), Value(72.0), Value(50.0), Value(108.0), Value(5.0)}; call(G.bx_3628, undefined, t196573, uint32_t(5)); }), listed({Value(198.0), Value(198.0), Value(192.0)})}; invoke(t196571, NM(96), SITE(128991), t196572, uint32_t(2)); }); });
(void)({ const Value t196574 = P14_86340; ({ const Value t196575[] = {({ const Value t196576[] = {Value((-14.0)), Value(72.0), Value(14.0), Value(104.0), Value(3.0)}; call(G.bx_3628, undefined, t196576, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t196574, NM(181), SITE(128992), t196575, uint32_t(2)); }); });
(void)({ const Value t196577 = P14_86340; ({ const Value t196578[] = {({ const Value t196579[] = {Value((-11.0)), Value(92.0), Value(11.0), Value(101.0), Value(1.0)}; call(G.bx_3628, undefined, t196579, uint32_t(5)); }), listed({Value(30.0), Value(60.0), Value(66.0)})}; invoke(t196577, NM(181), SITE(128993), t196578, uint32_t(2)); }); });
}
}
return undefined;
}
// front 119362
Value w14726(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86529 = c[0]; 
Value B12_86530 = ({ const Value t197918[] = {G.S62_3766, TX(9372)}; call(G.hull4_3759, undefined, t197918, uint32_t(2)); });
(void)({ const Value t197919 = P14_86529; ({ const Value t197920[] = {Value(73.4), Value(31.6), Value(20.5)}; invoke(t197919, NM(539), SITE(129430), t197920, uint32_t(3)); }); });
(void)({ const Value t197921 = P14_86529; ({ const Value t197922[] = {({ const Value t197923[] = {TX(9373)}; call(G.m_3758, undefined, t197923, uint32_t(1)); }), TX(1424)}; invoke(t197921, NM(181), SITE(129431), t197922, uint32_t(2)); }); });
(void)({ const Value t197924 = P14_86529; ({ const Value t197925[] = {B12_86530}; invoke(t197924, NM(181), SITE(129432), t197925, uint32_t(1)); }); });
(void)({ const Value t197926[] = {P14_86529, B12_86530, Value(173.5), Value(131.2), Value(13.0), Value(50.0)}; call(G.round10_3762, undefined, t197926, uint32_t(6)); });
(void)({ const Value t197927 = P14_86529; ({ const Value t197928[] = {({ const Value t197929[] = {TX(9374)}; call(G.m_3758, undefined, t197929, uint32_t(1)); }), TX(1424)}; invoke(t197927, NM(181), SITE(129433), t197928, uint32_t(2)); }); });
(void)({ const Value t197930 = P14_86529; ({ const Value t197931[] = {({ const Value t197932[] = {TX(9375)}; call(G.m_3758, undefined, t197932, uint32_t(1)); }), Value(93.0), Value(128.0), listed({listed({Value(0.0), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t197930, NM(236), SITE(129434), t197931, uint32_t(4)); }); });
(void)({ const Value t197933 = P14_86529; ({ const Value t197934[] = {({ const Value t197935[] = {TX(9376)}; call(G.s_3757, undefined, t197935, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.55)}; invoke(t197933, NM(1805), SITE(129435), t197934, uint32_t(4)); }); });
(void)({ const Value t197936 = P14_86529; ({ const Value t197937[] = {({ const Value t197938[] = {Value(0.0), Value(118.6), Value(21.0), Value(6.0), Value(2.4)}; call(G.box5_3761, undefined, t197938, uint32_t(5)); }), TX(1424), Value(0.6)}; invoke(t197936, NM(181), SITE(129436), t197937, uint32_t(3)); }); });
(void)({ const Value t197939 = P14_86529; ({ const Value t197940[] = {({ const Value t197941[] = {TX(9377)}; call(G.s_3757, undefined, t197941, uint32_t(1)); }), Value(0.6), TX(1424), Value(0.9)}; invoke(t197939, NM(183), SITE(129437), t197940, uint32_t(4)); }); });
Value K_86531 = ({ const Value t197942[] = {TX(9378)}; call(G.m_3758, undefined, t197942, uint32_t(1)); });
(void)({ const Value t197943 = P14_86529; ({ const Value t197944[] = {K_86531, Value(57.0), Value(95.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.14)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t197943, NM(236), SITE(129438), t197944, uint32_t(4)); }); });
(void)({ const Value t197945 = P14_86529; ({ const Value t197946[] = {({ const Value t197947[] = {TX(9379)}; call(G.s_3757, undefined, t197947, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.85)}; invoke(t197945, NM(1805), SITE(129439), t197946, uint32_t(4)); }); });
(void)({ const Value t197948 = P14_86529; ({ const Value t197949[] = {TX(9380), Value(0.5), TX(2505), Value(0.85)}; invoke(t197948, NM(183), SITE(129440), t197949, uint32_t(4)); }); });
(void)({ const Value t197950 = P14_86529; ({ const Value t197951[] = {({ const Value t197952[] = {TX(9381)}; call(G.m_3758, undefined, t197952, uint32_t(1)); }), TX(1424)}; invoke(t197950, NM(181), SITE(129441), t197951, uint32_t(2)); }); });
(void)({ const Value t197953 = P14_86529; ({ const Value t197954[] = {({ const Value t197955[] = {TX(9382)}; call(G.s_3757, undefined, t197955, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.5)}; invoke(t197953, NM(1805), SITE(129442), t197954, uint32_t(4)); }); });
(void)({ const Value t197956 = P14_86529; ({ const Value t197957[] = {({ const Value t197958[] = {TX(9383)}; call(G.m_3758, undefined, t197958, uint32_t(1)); }), Value(82.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.0)}), listed({Value(1.0), TX(1416), Value(0.28)})})}; invoke(t197956, NM(236), SITE(129443), t197957, uint32_t(4)); }); });
(void)({ const Value t197959 = P14_86529; ({ const Value t197960[] = {({ const Value t197961[] = {TX(9384)}; call(G.s_3757, undefined, t197961, uint32_t(1)); }), Value(64.0), Value(91.0), listed({listed({Value(0.0), TX(1355), Value(0.0)}), listed({Value(0.5), TX(1355), Value(0.16)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t197959, NM(1806), SITE(129444), t197960, uint32_t(4)); }); });
(void)({ const Value t197962 = P14_86529; ({ const Value t197963[] = {({ const Value t197964[] = {TX(9385)}; call(G.s_3757, undefined, t197964, uint32_t(1)); }), Value(57.0), Value(90.0), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1416), Value(0.38)})})}; invoke(t197962, NM(1806), SITE(129445), t197963, uint32_t(4)); }); });
(void)({ const Value t197965 = P14_86529; ({ const Value t197966[] = {({ const Value t197967[] = {Value(63.6), Value(66.4), Value(11.9), Value(10.3)}; call(G.ring3_3760, undefined, t197967, uint32_t(4)); }), TX(1424)}; invoke(t197965, NM(96), SITE(129446), t197966, uint32_t(2)); }); });
(void)({ const Value t197968 = P14_86529; ({ const Value t197969[] = {({ const Value t197970[] = {Value(63.6), Value(66.4), Value(11.7), Value(10.1)}; call(G.ring3_3760, undefined, t197970, uint32_t(4)); }), Value(0.6), TX(2549), Value(0.5)}; invoke(t197968, NM(1805), SITE(129447), t197969, uint32_t(4)); }); });
Value R3_86532 = ({ const Value t197971[] = {Value(63.6), Value(66.4), Value(10.7), Value(9.3)}; call(G.ring3_3760, undefined, t197971, uint32_t(4)); });
(void)({ const Value t197972 = P14_86529; ({ const Value t197973[] = {TX(180), R3_86532, listed({Value(138.0), Value(148.0), Value(154.0)})}; invoke(t197972, NM(257), SITE(129448), t197973, uint32_t(3)); }); });
(void)({ const Value t197974 = P14_86529; ({ const Value t197975[] = {R3_86532, Value(57.0), Value(76.0), listed({listed({Value(0.0), listed({Value(214.0), Value(222.0), Value(226.0)}), Value(0.55)}), listed({Value(0.45), listed({Value(120.0), Value(132.0), Value(140.0)}), Value(0.1)}), listed({Value(1.0), listed({Value(54.0), Value(64.0), Value(72.0)}), Value(0.6)})})}; invoke(t197974, NM(1806), SITE(129449), t197975, uint32_t(4)); }); });
(void)({ const Value t197976 = P14_86529; ({ const Value t197977[] = {({ const Value t197978[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3760, undefined, t197978, uint32_t(4)); }), listed({Value(70.0), Value(80.0), Value(87.0)})}; invoke(t197976, NM(96), SITE(129450), t197977, uint32_t(2)); }); });
(void)({ const Value t197979 = P14_86529; ({ const Value t197980[] = {({ const Value t197981[] = {Value(63.6), Value(70.0), Value(3.9), Value(3.4)}; call(G.ring3_3760, undefined, t197981, uint32_t(4)); }), Value(0.45), TX(2549), Value(0.8)}; invoke(t197979, NM(1805), SITE(129451), t197980, uint32_t(4)); }); });
(void)({ const Value t197982 = P14_86529; ({ const Value t197983[] = {({ const Value t197984[] = {Value(63.6), Value(61.6), Value(5.2), Value(3.6)}; call(G.ring3_3760, undefined, t197984, uint32_t(4)); }), listed({Value(190.0), Value(200.0), Value(205.0)}), Value(0.5)}; invoke(t197982, NM(96), SITE(129452), t197983, uint32_t(3)); }); });
(void)({ const Value t197985 = P14_86529; ({ const Value t197986[] = {({ const Value t197987[] = {Value(63.6), Value(70.0), Value(1.9), Value(1.6)}; call(G.ring3_3760, undefined, t197987, uint32_t(4)); }), Value(0.3), listed({Value(120.0), Value(130.0), Value(136.0)}), Value(0.8)}; invoke(t197985, NM(1805), SITE(129453), t197986, uint32_t(4)); }); });
(void)({ const Value t197988 = P14_86529; ({ const Value t197989[] = {({ const Value t197990[] = {TX(9386)}; call(G.s_3757, undefined, t197990, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.8)}; invoke(t197988, NM(1805), SITE(129454), t197989, uint32_t(4)); }); });
(void)({ const Value t197991[] = {P14_86529, B12_86530, Value(41.0), Value(56.0), TX(1355), Value(0.34)}; call(G.band3_3763, undefined, t197991, uint32_t(6)); });
(void)({ const Value t197992 = P14_86529; ({ const Value t197993[] = {({ const Value t197994[] = {TX(9387)}; call(G.s_3757, undefined, t197994, uint32_t(1)); }), TX(1424)}; invoke(t197992, NM(96), SITE(129455), t197993, uint32_t(2)); }); });
(void)({ const Value t197995 = P14_86529; ({ const Value t197996[] = {TX(1857), ({ const Value t197997[] = {TX(9388)}; call(G.s_3757, undefined, t197997, uint32_t(1)); })}; invoke(t197995, NM(257), SITE(129456), t197996, uint32_t(2)); }); });
(void)({ const Value t197998 = P14_86529; ({ const Value t197999[] = {TX(180), ({ const Value t198000[] = {TX(9389)}; call(G.s_3757, undefined, t198000, uint32_t(1)); }), listed({Value(150.0), Value(160.0), Value(166.0)})}; invoke(t197998, NM(257), SITE(129457), t197999, uint32_t(3)); }); });
(void)({ const Value t198001 = P14_86529; ({ const Value t198002[] = {TX(9390), Value(0.3), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.7)}; invoke(t198001, NM(1805), SITE(129458), t198002, uint32_t(4)); }); });
(void)({ const Value t198003 = P14_86529; ({ const Value t198004[] = {({ const Value t198005[] = {Value(61.0), Value(40.0), Value(2.6)}; call(G.ring3_3760, undefined, t198005, uint32_t(3)); }), Value(0.35), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.8)}; invoke(t198003, NM(1805), SITE(129459), t198004, uint32_t(4)); }); });
{ double x_86535 = 67.4;
for (; (x_86535 < 78.0); (void)(x_86535 = (x_86535 + 1.5))) {
(void)({ const Value t198007 = P14_86529; ({ const Value t198008[] = {glue({TX(1643), Value(x_86535), TX(9391)}), Value(0.2), listed({Value(120.0), Value(66.0), Value(18.0)}), Value(0.6)}; invoke(t198007, NM(1805), SITE(129460), t198008, uint32_t(4)); }); });
} }
(void)({ const Value t198009 = P14_86529; ({ const Value t198010[] = {Value(0.0), Value(41.4), Value(52.0), Value(11.0)}; invoke(t198009, NM(573), SITE(129461), t198010, uint32_t(4)); }); });
Value O2_86533 = ({ const Value t198011[] = {TX(9392)}; call(G.m_3758, undefined, t198011, uint32_t(1)); });
(void)({ const Value t198012 = P14_86529; ({ const Value t198013[] = {O2_86533, Value(18.0), Value(32.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1766), Value(0.3)})})}; invoke(t198012, NM(236), SITE(129462), t198013, uint32_t(4)); }); });
(void)({ const Value t198014 = P14_86529; ({ const Value t198015[] = {O2_86533, Value(0.35), TX(2505), Value(0.4)}; invoke(t198014, NM(183), SITE(129463), t198015, uint32_t(4)); }); });
Value I2_86534 = ({ const Value t198016[] = {TX(9393)}; call(G.m_3758, undefined, t198016, uint32_t(1)); });
(void)({ const Value t198017 = P14_86529; ({ const Value t198018[] = {I2_86534, TX(1424)}; invoke(t198017, NM(181), SITE(129464), t198018, uint32_t(2)); }); });
(void)({ const Value t198019 = P14_86529; ({ const Value t198020[] = {({ const Value t198021[] = {TX(9394)}; call(G.m_3758, undefined, t198021, uint32_t(1)); }), TX(1446)}; invoke(t198019, NM(181), SITE(129465), t198020, uint32_t(2)); }); });
(void)({ const Value t198022 = P14_86529; ({ const Value t198023[] = {({ const Value t198024[] = {TX(9395)}; call(G.m_3758, undefined, t198024, uint32_t(1)); }), TX(1355), Value(0.6)}; invoke(t198022, NM(181), SITE(129466), t198023, uint32_t(3)); }); });
(void)({ const Value t198025 = P14_86529; ({ const Value t198026[] = {I2_86534, Value(0.4), TX(2505), Value(0.6)}; invoke(t198025, NM(183), SITE(129467), t198026, uint32_t(4)); }); });
(void)({ const Value t198027 = P14_86529; ({ const Value t198028[] = {({ const Value t198029[] = {TX(9396)}; call(G.s_3757, undefined, t198029, uint32_t(1)); }), Value(0.35), TX(2505), Value(0.55)}; invoke(t198027, NM(1805), SITE(129468), t198028, uint32_t(4)); }); });
(void)({ const Value t198030 = P14_86529; ({ const Value t198031[] = {TX(9397), Value(0.4), TX(2505), Value(0.6)}; invoke(t198030, NM(1805), SITE(129469), t198031, uint32_t(4)); }); });
(void)({ const Value t198032 = P14_86529; ({ const Value t198033[] = {({ const Value t198034[] = {TX(9398)}; call(G.s_3757, undefined, t198034, uint32_t(1)); }), TX(1424)}; invoke(t198032, NM(96), SITE(129470), t198033, uint32_t(2)); }); });
for (Walk t198035(listed({Value(66.4), Value(69.6), Value(72.8)})); t198035.next();) { Value x_86536 = t198035.now();
(void)({ const Value t198036 = P14_86529; ({ const Value t198037[] = {glue({TX(1643), x_86536, TX(9399), add(x_86536, Value(1.6)), TX(9400)}), Value(0.4), TX(2510), Value(1.0)}; invoke(t198036, NM(1805), SITE(129471), t198037, uint32_t(4)); }); });
}
return undefined;
}
// vent3 121178
Value w14804(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87086 = c[0]; Value x_87087 = c[1]; Value y_87088 = c[2]; Value w_87089 = c[3]; Value h4_87090 = c[4]; Value t201619 = c[5]; if (t201619.undef()) t201619 = Value(3.0); Value n3_87091 = t201619; Value t201620 = c[6]; if (t201620.undef()) t201620 = Value(1.0); Value m3_87092 = t201620; 
(void)({ const Value t201621 = P14_87086; ({ const Value t201622[] = {({ const Value t201623[] = {x_87087, y_87088, w_87089, h4_87090, Value(0.8)}; call(G.box6_3787, undefined, t201623, uint32_t(5)); }), TX(1424)}; invoke(t201621, NM(181), SITE(130700), t201622, uint32_t(2)); }); });
(void)({ const Value t201624 = P14_87086; ({ const Value t201625[] = {({ const Value t201626[] = {x_87087, y_87088, w_87089, h4_87090, Value(0.8)}; call(G.box6_3787, undefined, t201626, uint32_t(5)); }), Value(0.5), listed({Value(72.0), Value(76.0), Value(79.0)}), Value(0.85)}; invoke(t201624, NM(183), SITE(130701), t201625, uint32_t(4)); }); });
{ double i_87093 = 1.0;
for (; less(Value(i_87093), n3_87091, 2); (i_87093 = (i_87093 + 1.0))) {
(void)({ const Value t201628 = P14_87086; ({ const Value t201629[] = {glue({TX(1643), add(x_87087, Value(0.6)), TX(1), ({ const Value t201630[] = {add(y_87088, Value(({ double t201631 = (num(h4_87090) * i_87093); (t201631 / num(add(n3_87091, Value(1.0)))); })))}; call(G.R_3778, undefined, t201630, uint32_t(1)); }), TX(2506), Value((num(w_87089) - 1.2))}), Value(0.75), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201628, NM(183), SITE(130702), t201629, uint32_t(4)); }); });
} }
{ double i_87094 = 1.0;
for (; less(Value(i_87094), m3_87092, 2); (i_87094 = (i_87094 + 1.0))) {
(void)({ const Value t201633 = P14_87086; ({ const Value t201634[] = {glue({TX(1643), ({ const Value t201635[] = {add(x_87087, Value(({ double t201636 = (num(w_87089) * i_87094); (t201636 / num(add(m3_87092, Value(1.0)))); })))}; call(G.R_3778, undefined, t201635, uint32_t(1)); }), TX(1), add(y_87088, Value(0.6)), TX(2507), Value((num(h4_87090) - 1.2))}), Value(0.5), listed({Value(54.0), Value(57.0), Value(60.0)}), Value(0.95)}; invoke(t201633, NM(183), SITE(130703), t201634, uint32_t(4)); }); });
} }
return undefined;
}
// bonnet 124980
Value w14956(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87908 = c[0]; 
Value T4_87909 = (truthy(get(get(P14_87908, NM(112), SITE(133274)), NM(1056), SITE(133275))) ? TX(2562) : TX(1446)); Value N8_87910 = TX(11501);
(void)({ const Value t208792 = P14_87908; ({ const Value t208793[] = {N8_87910}; invoke(t208792, NM(181), SITE(133276), t208793, uint32_t(1)); }); });
(void)({ const Value t208794 = P14_87908; ({ const Value t208795[] = {N8_87910, Value((-22.0)), Value((-10.8)), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.5), TX(1446), Value(0.0)}), listed({Value(1.0), TX(1355), Value(0.7)})})}; invoke(t208794, NM(236), SITE(133277), t208795, uint32_t(4)); }); });
(void)({ const Value t208796 = P14_87908; ({ const Value t208797[] = {TX(11502), T4_87909}; invoke(t208796, NM(181), SITE(133278), t208797, uint32_t(2)); }); });
(void)({ const Value t208798 = P14_87908; ({ const Value t208799[] = {TX(11503), T4_87909}; invoke(t208798, NM(181), SITE(133279), t208799, uint32_t(2)); }); });
(void)({ const Value t208800 = P14_87908; ({ const Value t208801[] = {TX(11504), Value(0.4), TX(2505), Value(0.6)}; invoke(t208800, NM(183), SITE(133280), t208801, uint32_t(4)); }); });
for (Walk t208802(listed({Value(34.6), Value((-86.6))})); t208802.next();) { Value x_87911 = t208802.now();
{
(void)({ const Value t208803 = P14_87908; ({ const Value t208804[] = {glue({TX(1643), Value((num(x_87911) - 0.7)), TX(11505), add(x_87911, Value(0.7)), TX(11505), add(x_87911, Value(0.5)), TX(11506), Value((num(x_87911) - 0.5)), TX(11507)})}; invoke(t208803, NM(181), SITE(133281), t208804, uint32_t(1)); }); });
(void)({ const Value t208805 = P14_87908; ({ const Value t208806[] = {({ const Value t208807[] = {x_87911, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3836, undefined, t208807, uint32_t(5)); })}; invoke(t208805, NM(181), SITE(133282), t208806, uint32_t(1)); }); });
(void)({ const Value t208808 = P14_87908; ({ const Value t208809[] = {({ const Value t208810[] = {x_87911, Value((-3.4)), Value(5.8), Value(3.0), Value(1.1)}; call(G.box7_3836, undefined, t208810, uint32_t(5)); }), listed({Value(92.0), Value(106.0), Value(114.0)})}; invoke(t208808, NM(181), SITE(133283), t208809, uint32_t(2)); }); });
(void)({ const Value t208811 = P14_87908; ({ const Value t208812[] = {({ const Value t208813[] = {x_87911, Value((-3.4)), Value(7.4), Value(4.4), Value(1.8)}; call(G.box7_3836, undefined, t208813, uint32_t(5)); }), Value(0.3), TX(2505), Value(0.6)}; invoke(t208811, NM(183), SITE(133284), t208812, uint32_t(4)); }); });
}
}
(void)({ const Value t208814 = P14_87908; ({ const Value t208815[] = {TX(11508), Value(0.9), TX(1424), Value(1.0)}; invoke(t208814, NM(183), SITE(133285), t208815, uint32_t(4)); }); });
return undefined;
}
// pump 126832
Value w15041(const Call& c) { (void)c;     Value t_88389 = c[0]; 
return Value(!!truthy(get(t_88389, NM(2522), SITE(134521))));
}
// bonnet 127052
Value w15059(const Call& c) { (void)c;     Value P14_88488 = c[0]; 
Value N8_88489 = TX(12171);
(void)({ const Value t212303 = P14_88488; ({ const Value t212304[] = {N8_88489, Value((-20.0)), Value((-8.4)), listed({listed({Value(0.0), TX(1416)}), listed({Value(0.55), TX(1446)}), listed({Value(1.0), TX(1355)})})}; invoke(t212303, NM(236), SITE(134634), t212304, uint32_t(4)); }); });
(void)({ const Value t212305 = P14_88488; ({ const Value t212306[] = {TX(12172), Value(0.4), TX(2505), Value(0.6)}; invoke(t212305, NM(183), SITE(134635), t212306, uint32_t(4)); }); });
(void)({ const Value t212307 = P14_88488; ({ const Value t212308[] = {TX(12173), Value(0.9), TX(1416), Value(0.3)}; invoke(t212307, NM(183), SITE(134636), t212308, uint32_t(4)); }); });
(void)({ const Value t212309 = P14_88488; ({ const Value t212310[] = {TX(12174), Value(0.4), TX(2505), Value(0.4)}; invoke(t212309, NM(183), SITE(134637), t212310, uint32_t(4)); }); });
for (Walk t212311(listed({Value(6.0), Value(46.0)})); t212311.next();) { Value x_88490 = t212311.now();
(void)({ const Value t212312 = P14_88488; ({ const Value t212313[] = {glue({TX(1643), Value((num(x_88490) - 6.0)), TX(12175), add(x_88490, Value(6.0)), TX(12175), add(x_88490, Value(7.0)), TX(12176), Value((num(x_88490) - 7.0)), TX(12177)}), TX(1424), Value(0.55)}; invoke(t212312, NM(181), SITE(134638), t212313, uint32_t(3)); }); });
}
(void)({ const Value t212314 = P14_88488; ({ const Value t212315[] = {TX(12178), Value(0.8), TX(2549), Value(0.9)}; invoke(t212314, NM(183), SITE(134639), t212315, uint32_t(4)); }); });
return undefined;
}
// draw 128690
Value w15108(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88930 = c[0]; 
Value c2_88931 = listed({Value(152.0), Value(159.0), Value(163.0)});
(void)({ const Value t215223[] = {P14_88930, Value(3.0), Value(24.0)}; call(G.stalks_3796, undefined, t215223, uint32_t(3)); });
for (Walk t215224(listed({Value((-1.0)), Value(1.0)})); t215224.next();) { Value k_88933 = t215224.now();
{
(void)({ const Value t215225[] = {P14_88930, listed({listed({Value((num(k_88933) * 3.0)), Value(0.0)}), listed({Value((num(k_88933) * 16.0)), Value(3.4)})}), Value(7.4), Value(4.6), c2_88931}; call(G.spoke2_3794, undefined, t215225, uint32_t(5)); });
(void)({ const Value t215226 = P14_88930; ({ const Value t215227[] = {glue({TX(1643), Value((num(k_88933) * 7.0)), TX(12746), Value((num(k_88933) * 15.0)), TX(12747)}), Value(0.5), TX(1575), Value(0.35)}; invoke(t215226, NM(183), SITE(135758), t215227, uint32_t(4)); }); });
}
}
(void)({ const Value t215228[] = {P14_88930, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.0))})}), Value(7.6), Value(5.0), c2_88931}; call(G.spoke2_3794, undefined, t215228, uint32_t(5)); });
(void)({ const Value t215229[] = {P14_88930, Value(17.4), Value(3.3), listed({Value(40.0), Value(43.0), Value(45.0)})}; call(G.rim2_3793, undefined, t215229, uint32_t(4)); });
Value h4_88932 = ({ const Value t215230[] = {Value(0.0), Value(0.0), Value(6.8)}; call(G.ov2_3786, undefined, t215230, uint32_t(3)); });
(void)({ const Value t215231 = P14_88930; ({ const Value t215232[] = {h4_88932, Value((-7.0)), Value(7.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(1.0), listed({Value(184.0), Value(190.0), Value(194.0)})})})}; invoke(t215231, NM(236), SITE(135759), t215232, uint32_t(4)); }); });
(void)({ const Value t215233 = P14_88930; ({ const Value t215234[] = {({ const Value t215235[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3786, undefined, t215235, uint32_t(3)); }), Value((-6.0)), Value(6.0), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(26.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t215233, NM(236), SITE(135760), t215234, uint32_t(4)); }); });
(void)({ const Value t215236 = P14_88930; ({ const Value t215237[] = {h4_88932, Value(0.35), TX(1424), Value(0.7)}; invoke(t215236, NM(183), SITE(135761), t215237, uint32_t(4)); }); });
(void)({ const Value t215238 = P14_88930; ({ const Value t215239[] = {({ const Value t215240[] = {Value(0.0), Value(0.0), Value(5.7)}; call(G.ov2_3786, undefined, t215240, uint32_t(3)); }), Value(0.3), TX(1424), Value(0.8)}; invoke(t215238, NM(183), SITE(135762), t215239, uint32_t(4)); }); });
return undefined;
}
// dash 129165
Value w15129(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89003 = c[0]; 
(void)({ const Value t216201 = P14_89003; ({ const Value t216202[] = {({ const Value t216203[] = {Value(26.0), Value(23.4), Value(24.0), Value(7.0), Value(2.4)}; call(G.box6_3787, undefined, t216203, uint32_t(5)); }), TX(1424)}; invoke(t216201, NM(181), SITE(136092), t216202, uint32_t(2)); }); });
(void)({ const Value t216204 = P14_89003; ({ const Value t216205[] = {({ const Value t216206[] = {Value(27.3), Value(24.6), Value(21.4), Value(4.6), Value(1.4)}; call(G.box6_3787, undefined, t216206, uint32_t(5)); }), Value(24.0), Value(30.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t216204, NM(236), SITE(136093), t216205, uint32_t(4)); }); });
(void)({ const Value t216207 = P14_89003; ({ const Value t216208[] = {({ const Value t216209[] = {Value(36.8), Value(30.2), Value(2.6), Value(20.0)}; call(G.box6_3787, undefined, t216209, uint32_t(4)); }), TX(1424)}; invoke(t216207, NM(181), SITE(136094), t216208, uint32_t(2)); }); });
Value d_89004 = ({ const Value t216210[] = {TX(12950)}; call(G.shut_3784, undefined, t216210, uint32_t(1)); });
(void)({ const Value t216211 = P14_89003; ({ const Value t216212[] = {d_89004, listed({Value(32.0), Value(34.0), Value(36.0)})}; invoke(t216211, NM(181), SITE(136095), t216212, uint32_t(2)); }); });
(void)({ const Value t216213 = P14_89003; ({ const Value t216214[] = {d_89004, Value((-33.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(60.0), Value(64.0), Value(67.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.95)})})}; invoke(t216213, NM(236), SITE(136096), t216214, uint32_t(4)); }); });
(void)({ const Value t216215 = P14_89003; ({ const Value t216216[] = {({ const Value t216217[] = {TX(12951)}; call(G.shut_3784, undefined, t216217, uint32_t(1)); }), listed({Value(15.0), Value(16.0), Value(17.0)})}; invoke(t216215, NM(181), SITE(136097), t216216, uint32_t(2)); }); });
(void)({ const Value t216218 = P14_89003; ({ const Value t216219[] = {({ const Value t216220[] = {TX(12952)}; call(G.shut_3784, undefined, t216220, uint32_t(1)); }), Value((-40.0)), Value((-18.0)), listed({listed({Value(0.0), listed({Value(13.0), Value(14.0), Value(15.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t216218, NM(236), SITE(136098), t216219, uint32_t(4)); }); });
(void)({ const Value t216221 = P14_89003; ({ const Value t216222[] = {({ const Value t216223[] = {TX(12953)}; call(G.shut_3784, undefined, t216223, uint32_t(1)); }), Value((-37.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(22.0), Value(24.0), Value(25.0)})}), listed({Value(1.0), listed({Value(34.0), Value(37.0), Value(39.0)})})})}; invoke(t216221, NM(236), SITE(136099), t216222, uint32_t(4)); }); });
{ double k_89006 = 0.0;
for (; (k_89006 < 6.0); (k_89006 = (k_89006 + 1.0))) {
{
double y_89007 = ((-21.8) - (k_89006 * 2.6)); Value e_89008 = ({ Value t216225 = listed({Value(43.0), Value(53.0), Value(59.6), Value(63.6), Value(64.2), Value(57.6)}); element(t216225, k_89006); });
(void)({ const Value t216226 = P14_89003; ({ const Value t216227[] = {glue({TX(12954), Value(y_89007), TX(2502), e_89008, TX(1), Value((y_89007 - 0.5))}), Value(1.1), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.95)}; invoke(t216226, NM(183), SITE(136100), t216227, uint32_t(4)); }); });
(void)({ const Value t216228 = P14_89003; ({ const Value t216229[] = {glue({TX(12954), Value((y_89007 - 0.9)), TX(2502), e_89008, TX(1), Value((y_89007 - 1.4))}), Value(0.5), TX(1424), Value(0.9)}; invoke(t216228, NM(183), SITE(136101), t216229, uint32_t(4)); }); });
}
} }
(void)({ const Value t216230 = P14_89003; ({ const Value t216231[] = {TX(12955), Value(1.1), listed({Value(15.0), Value(16.0), Value(17.0)}), Value(1.0)}; invoke(t216230, NM(183), SITE(136102), t216231, uint32_t(4)); }); });
(void)({ const Value t216232 = P14_89003; ({ const Value t216233[] = {({ const Value t216234[] = {TX(12956)}; call(G.run4_3785, undefined, t216234, uint32_t(1)); }), Value(0.6), listed({Value(112.0), Value(118.0), Value(122.0)}), Value(0.55)}; invoke(t216232, NM(183), SITE(136103), t216233, uint32_t(4)); }); });
(void)({ const Value t216235 = P14_89003; ({ const Value t216236[] = {({ const Value t216237[] = {Value(104.0), Value((-34.0)), Value(13.0), Value(9.6), Value(1.2)}; call(G.box6_3787, undefined, t216237, uint32_t(5)); }), TX(1424)}; invoke(t216235, NM(181), SITE(136104), t216236, uint32_t(2)); }); });
(void)({ const Value t216238[] = {P14_89003, Value(105.0), Value((-33.0)), Value(11.0), Value(7.6), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t216238, uint32_t(7)); });
(void)({ const Value t216239 = P14_89003; ({ const Value t216240[] = {({ const Value t216241[] = {TX(12957)}; call(G.run4_3785, undefined, t216241, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t216239, NM(183), SITE(136105), t216240, uint32_t(4)); }); });
(void)({ const Value t216242 = P14_89003; ({ const Value t216243[] = {({ const Value t216244[] = {TX(12958)}; call(G.shut_3784, undefined, t216244, uint32_t(1)); }), Value((-49.0)), Value((-37.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t216242, NM(236), SITE(136106), t216243, uint32_t(4)); }); });
(void)({ const Value t216245 = P14_89003; ({ const Value t216246[] = {({ const Value t216247[] = {Value(31.0), Value((-45.6)), Value(26.0), Value(5.0), Value(0.6)}; call(G.box6_3787, undefined, t216247, uint32_t(5)); }), listed({Value(13.0), Value(14.0), Value(15.0)})}; invoke(t216245, NM(181), SITE(136107), t216246, uint32_t(2)); }); });
(void)({ const Value t216248 = P14_89003; ({ const Value t216249[] = {({ const Value t216250[] = {Value(35.0), Value((-43.2)), Value(1.6)}; call(G.ov2_3786, undefined, t216250, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216248, NM(181), SITE(136108), t216249, uint32_t(2)); }); });
(void)({ const Value t216251 = P14_89003; ({ const Value t216252[] = {({ const Value t216253[] = {Value(53.4), Value((-43.2)), Value(1.6)}; call(G.ov2_3786, undefined, t216253, uint32_t(3)); }), listed({Value(64.0), Value(69.0), Value(73.0)})}; invoke(t216251, NM(181), SITE(136109), t216252, uint32_t(2)); }); });
(void)({ const Value t216254 = P14_89003; ({ const Value t216255[] = {TX(12959), Value(0.7), listed({Value(150.0), Value(60.0), Value(46.0)}), Value(0.9)}; invoke(t216254, NM(183), SITE(136110), t216255, uint32_t(4)); }); });
(void)({ const Value t216256 = P14_89003; ({ const Value t216257[] = {({ const Value t216258[] = {Value(43.6), Value((-44.3)), Value(1.6), Value(2.2), Value(0.3)}; call(G.box6_3787, undefined, t216258, uint32_t(5)); }), TX(2549)}; invoke(t216256, NM(181), SITE(136111), t216257, uint32_t(2)); }); });
for (Walk t216259(listed({Value(60.0), Value(64.4), Value(80.0)})); t216259.next();) { Value x_89009 = t216259.now();
(void)({ const Value t216260 = P14_89003; ({ const Value t216261[] = {({ const Value t216262[] = {x_89009, Value((-41.6)), Value(1.4)}; call(G.ov2_3786, undefined, t216262, uint32_t(3)); }), TX(1424)}; invoke(t216260, NM(181), SITE(136112), t216261, uint32_t(2)); }); });
}
(void)({ const Value t216263 = P14_89003; ({ const Value t216264[] = {({ const Value t216265[] = {Value(83.6), Value((-43.4)), Value(7.0), Value(2.6), Value(0.4)}; call(G.box6_3787, undefined, t216265, uint32_t(5)); }), listed({Value(48.0), Value(82.0), Value(74.0)}), Value(0.8)}; invoke(t216263, NM(181), SITE(136113), t216264, uint32_t(3)); }); });
for (Walk t216266(listed({listed({Value((-38.0)), listed({Value(40.0), Value(43.0), Value(45.0)})}), listed({Value((-44.0)), listed({Value(40.0), Value(43.0), Value(45.0)})})})); t216266.next();) { const Value t216267 = listOf(t216266.now()); Value x_89010 = element(t216267, 0.0); Value c3_89011 = element(t216267, 1.0);
{
(void)({ const Value t216268 = P14_89003; ({ const Value t216269[] = {({ const Value t216270[] = {x_89010, Value((-45.0)), Value(1.9)}; call(G.ov2_3786, undefined, t216270, uint32_t(3)); }), TX(1424)}; invoke(t216268, NM(181), SITE(136114), t216269, uint32_t(2)); }); });
(void)({ const Value t216271 = P14_89003; ({ const Value t216272[] = {({ const Value t216273[] = {x_89010, Value((-45.0)), Value(1.4)}; call(G.ov2_3786, undefined, t216273, uint32_t(3)); }), c3_89011}; invoke(t216271, NM(181), SITE(136115), t216272, uint32_t(2)); }); });
}
}
Value c2_89005 = ({ const Value t216274[] = {TX(12960)}; call(G.shut_3784, undefined, t216274, uint32_t(1)); });
(void)({ const Value t216275 = P14_89003; ({ const Value t216276[] = {c2_89005, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t216275, NM(181), SITE(136116), t216276, uint32_t(2)); }); });
(void)({ const Value t216277 = P14_89003; ({ const Value t216278[] = {c2_89005, Value((-74.0)), Value((-50.0)), listed({listed({Value(0.0), listed({Value(18.0), Value(19.0), Value(20.0)})}), listed({Value(1.0), listed({Value(58.0), Value(62.0), Value(65.0)})})})}; invoke(t216277, NM(236), SITE(136117), t216278, uint32_t(4)); }); });
(void)({ const Value t216279 = P14_89003; ({ const Value t216280[] = {({ const Value t216281[] = {Value(41.6), Value((-58.4)), Value(21.0), Value(6.4), Value(0.5)}; call(G.box6_3787, undefined, t216281, uint32_t(5)); }), listed({Value(11.0), Value(12.0), Value(13.0)})}; invoke(t216279, NM(181), SITE(136118), t216280, uint32_t(2)); }); });
(void)({ const Value t216282 = P14_89003; ({ const Value t216283[] = {({ const Value t216284[] = {Value(47.6), Value((-56.4)), Value(9.0), Value(2.6), Value(0.3)}; call(G.box6_3787, undefined, t216284, uint32_t(5)); }), listed({Value(150.0), Value(60.0), Value(40.0)}), Value(0.75)}; invoke(t216282, NM(181), SITE(136119), t216283, uint32_t(3)); }); });
for (Walk t216285(listed({Value(44.4), Value(60.0)})); t216285.next();) { Value x_89012 = t216285.now();
(void)({ const Value t216286 = P14_89003; ({ const Value t216287[] = {({ const Value t216288[] = {x_89012, Value((-55.2)), Value(1.4)}; call(G.ov2_3786, undefined, t216288, uint32_t(3)); }), listed({Value(76.0), Value(81.0), Value(85.0)})}; invoke(t216286, NM(181), SITE(136120), t216287, uint32_t(2)); }); });
}
(void)({ const Value t216289 = P14_89003; ({ const Value t216290[] = {({ const Value t216291[] = {Value(41.6), Value((-66.0)), Value(21.0), Value(5.8), Value(0.5)}; call(G.box6_3787, undefined, t216291, uint32_t(5)); }), TX(1424)}; invoke(t216289, NM(181), SITE(136121), t216290, uint32_t(2)); }); });
(void)({ const Value t216292 = P14_89003; ({ const Value t216293[] = {({ const Value t216294[] = {TX(12961)}; call(G.shut_3784, undefined, t216294, uint32_t(1)); }), Value((-76.0)), Value((-62.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t216292, NM(236), SITE(136122), t216293, uint32_t(4)); }); });
(void)({ const Value t216295 = P14_89003; ({ const Value t216296[] = {TX(12962), Value(1.8), listed({Value(38.0), Value(41.0), Value(43.0)}), Value(1.0)}; invoke(t216295, NM(183), SITE(136123), t216296, uint32_t(4)); }); });
(void)({ const Value t216297 = P14_89003; ({ const Value t216298[] = {({ const Value t216299[] = {TX(12963)}; call(G.shut_3784, undefined, t216299, uint32_t(1)); }), Value((-56.0)), Value((-47.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t216297, NM(236), SITE(136124), t216298, uint32_t(4)); }); });
return undefined;
}
// front 129470
Value w15137(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89080 = c[0]; 
(void)({ const Value t216809 = P14_89080; ({ const Value t216810[] = {({ const Value t216811[] = {Value((-62.0)), Value(16.0), Value(124.0), Value(24.0)}; call(G.box6_3787, undefined, t216811, uint32_t(4)); }), TX(1424)}; invoke(t216809, NM(181), SITE(136292), t216810, uint32_t(2)); }); });
(void)({ const Value t216812 = P14_89080; ({ const Value t216813[] = {Value(76.8), Value(30.3), Value(22.5)}; invoke(t216812, NM(539), SITE(136293), t216813, uint32_t(3)); }); });
(void)({ const Value t216814[] = {P14_89080, ({ const Value t216815[] = {G.E52f_3937}; call(G.half2_3782, undefined, t216815, uint32_t(1)); }), Value(200.0), Value(15.0), Value(107.0), Value(74.0)}; call(G.paint2_3789, undefined, t216814, uint32_t(6)); });
(void)({ const Value t216816[] = {P14_89080, ({ const Value t216817[] = {TX(13041)}; call(G.half2_3782, undefined, t216817, uint32_t(1)); }), ({ const Value t216818[] = {TX(13042)}; call(G.half2_3782, undefined, t216818, uint32_t(1)); }), Value(79.0), Value(105.0)}; call(G.pane5_3791, undefined, t216816, uint32_t(5)); });
for (Walk t216819(listed({Value(33.0), Value((-33.0))})); t216819.next();) { Value x_89086 = t216819.now();
(void)({ const Value t216820 = P14_89080; ({ const Value t216821[] = {({ const Value t216822[] = {glue({Value((num(x_89086) - 10.0)), TX(13043), Value((num(x_89086) - 9.0)), TX(11885), Value((num(x_89086) - 5.0)), TX(13044), add(x_89086, Value(5.0)), TX(13044), add(x_89086, Value(9.0)), TX(11885), add(x_89086, Value(10.0)), TX(13045)})}; call(G.shut_3784, undefined, t216822, uint32_t(1)); }), listed({Value(126.0), Value(108.0), Value(80.0)}), Value(0.5)}; invoke(t216820, NM(181), SITE(136294), t216821, uint32_t(3)); }); });
}
(void)({ const Value t216823 = P14_89080; ({ const Value t216824[] = {({ const Value t216825[] = {Value((-9.0)), Value(97.6), Value(18.0), Value(4.2), Value(1.6)}; call(G.box6_3787, undefined, t216825, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t216823, NM(181), SITE(136295), t216824, uint32_t(3)); }); });
(void)({ const Value t216826 = P14_89080; ({ const Value t216827[] = {({ const Value t216828[] = {TX(13046)}; call(G.run4_3785, undefined, t216828, uint32_t(1)); }), Value(1.3), TX(1424), Value(0.95)}; invoke(t216826, NM(183), SITE(136296), t216827, uint32_t(4)); }); });
(void)({ const Value t216829 = P14_89080; ({ const Value t216830[] = {({ const Value t216831[] = {TX(13047)}; call(G.run4_3785, undefined, t216831, uint32_t(1)); }), Value(0.9), TX(1424), Value(0.95)}; invoke(t216829, NM(183), SITE(136297), t216830, uint32_t(4)); }); });
(void)({ const Value t216832 = P14_89080; ({ const Value t216833[] = {({ const Value t216834[] = {TX(13048)}; call(G.half2_3782, undefined, t216834, uint32_t(1)); }), Value(42.0), Value(79.0), listed({listed({Value(0.0), TX(1355), Value(0.05)}), listed({Value(0.5), TX(1355), Value(0.26)}), listed({Value(1.0), TX(1355), Value(0.46)})})}; invoke(t216832, NM(236), SITE(136298), t216833, uint32_t(4)); }); });
(void)({ const Value t216835 = P14_89080; ({ const Value t216836[] = {({ const Value t216837[] = {TX(13049)}; call(G.half2_3782, undefined, t216837, uint32_t(1)); }), Value(43.0), Value(78.6), listed({listed({Value(0.0), TX(1416), Value(0.02)}), listed({Value(1.0), TX(1416), Value(0.16)})})}; invoke(t216835, NM(236), SITE(136299), t216836, uint32_t(4)); }); });
(void)({ const Value t216838 = P14_89080; ({ const Value t216839[] = {({ const Value t216840[] = {TX(13050)}; call(G.run4_3785, undefined, t216840, uint32_t(1)); }), Value(0.6), TX(2505), Value(0.6)}; invoke(t216838, NM(1805), SITE(136300), t216839, uint32_t(4)); }); });
(void)({ const Value t216841 = P14_89080; ({ const Value t216842[] = {({ const Value t216843[] = {TX(13051)}; call(G.shut_3784, undefined, t216843, uint32_t(1)); }), Value(43.0), Value(78.0), listed({listed({Value(0.0), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t216841, NM(1806), SITE(136301), t216842, uint32_t(4)); }); });
(void)({ const Value t216844 = P14_89080; ({ const Value t216845[] = {({ const Value t216846[] = {TX(13052)}; call(G.run4_3785, undefined, t216846, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216844, NM(1805), SITE(136302), t216845, uint32_t(4)); }); });
(void)({ const Value t216847 = P14_89080; ({ const Value t216848[] = {({ const Value t216849[] = {TX(13053)}; call(G.run4_3785, undefined, t216849, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.7)}; invoke(t216847, NM(183), SITE(136303), t216848, uint32_t(4)); }); });
Value D9_89081 = ({ const Value t216850[] = {TX(13054)}; call(G.shut_3784, undefined, t216850, uint32_t(1)); });
if (truthy(({ const Value t216851[] = {P14_89080}; call(G.LIT4_3797, undefined, t216851, uint32_t(1)); }))) {
{
(void)({ const Value t216852 = P14_89080; ({ const Value t216853[] = {D9_89081, TX(1424)}; invoke(t216852, NM(96), SITE(136304), t216853, uint32_t(2)); }); });
(void)({ const Value t216854 = P14_89080; ({ const Value t216855[] = {({ const Value t216856[] = {TX(13055)}; call(G.shut_3784, undefined, t216856, uint32_t(1)); })}; invoke(t216854, NM(96), SITE(136305), t216855, uint32_t(1)); }); });
(void)({ const Value t216857 = P14_89080; ({ const Value t216858[] = {({ const Value t216859[] = {TX(13055)}; call(G.shut_3784, undefined, t216859, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.8)}; invoke(t216857, NM(1805), SITE(136306), t216858, uint32_t(4)); }); });
(void)({ const Value t216860 = P14_89080; ({ const Value t216861[] = {({ const Value t216862[] = {TX(13056)}; call(G.shut_3784, undefined, t216862, uint32_t(1)); }), TX(1424)}; invoke(t216860, NM(96), SITE(136307), t216861, uint32_t(2)); }); });
for (Walk t216863(listed({Value(56.6), Value(72.0)})); t216863.next();) { Value x_89087 = t216863.now();
{
(void)({ const Value t216864 = P14_89080; ({ const Value t216865[] = {({ const Value t216866[] = {x_89087, Value(73.2), Value(5.0)}; call(G.ov2_3786, undefined, t216866, uint32_t(3)); }), listed({Value(52.0), Value(56.0), Value(59.0)})}; invoke(t216864, NM(96), SITE(136308), t216865, uint32_t(2)); }); });
(void)({ const Value t216867 = P14_89080; ({ const Value t216868[] = {TX(180), ({ const Value t216869[] = {x_89087, Value(73.2), Value(4.3)}; call(G.ov2_3786, undefined, t216869, uint32_t(3)); }), listed({Value(198.0), Value(206.0), Value(210.0)})}; invoke(t216867, NM(257), SITE(136309), t216868, uint32_t(3)); }); });
}
}
}
} else {
{
(void)({ const Value t216870 = P14_89080; ({ const Value t216871[] = {D9_89081, Value(0.45), TX(2505), Value(0.85)}; invoke(t216870, NM(1805), SITE(136310), t216871, uint32_t(4)); }); });
(void)({ const Value t216872 = P14_89080; ({ const Value t216873[] = {D9_89081, Value(56.0), Value(67.0), listed({listed({Value(0.0), TX(1355), Value(0.02)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t216872, NM(1806), SITE(136311), t216873, uint32_t(4)); }); });
}
}
Value L3_89082 = ({ const Value t216874[] = {TX(13057)}; call(G.shut_3784, undefined, t216874, uint32_t(1)); });
(void)({ const Value t216875 = P14_89080; ({ const Value t216876[] = {L3_89082, TX(1424)}; invoke(t216875, NM(96), SITE(136312), t216876, uint32_t(2)); }); });
Value G16_89083 = ({ const Value t216877[] = {TX(13058)}; call(G.shut_3784, undefined, t216877, uint32_t(1)); });
(void)({ const Value t216878 = P14_89080; ({ const Value t216879[] = {G16_89083, listed({Value(176.0), Value(184.0), Value(187.0)})}; invoke(t216878, NM(96), SITE(136313), t216879, uint32_t(2)); }); });
(void)({ const Value t216880 = P14_89080; ({ const Value t216881[] = {TX(8818), ({ const Value t216882[] = {TX(13059)}; call(G.shut_3784, undefined, t216882, uint32_t(1)); }), listed({Value(204.0), Value(211.0), Value(214.0)})}; invoke(t216880, NM(257), SITE(136314), t216881, uint32_t(3)); }); });
(void)({ const Value t216883 = P14_89080; ({ const Value t216884[] = {TX(1857), ({ const Value t216885[] = {TX(13060)}; call(G.shut_3784, undefined, t216885, uint32_t(1)); }), listed({Value(206.0), Value(156.0), Value(112.0)})}; invoke(t216883, NM(257), SITE(136315), t216884, uint32_t(3)); }); });
{ double x_89088 = 53.0;
for (; (x_89088 < 80.0); (void)(x_89088 = (x_89088 + 2.2))) {
(void)({ const Value t216887 = P14_89080; ({ const Value t216888[] = {glue({TX(1643), Value(x_89088), TX(13061)}), Value(0.22), TX(1424), Value(0.25)}; invoke(t216887, NM(1805), SITE(136316), t216888, uint32_t(4)); }); });
} }
(void)({ const Value t216889 = P14_89080; ({ const Value t216890[] = {G16_89083, Value(46.0), Value(53.4), listed({listed({Value(0.0), TX(1424), Value(0.1)}), listed({Value(0.6), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.35)})})}; invoke(t216889, NM(1806), SITE(136317), t216890, uint32_t(4)); }); });
Value N8_89084 = ({ const Value t216891[] = {TX(13062)}; call(G.half2_3782, undefined, t216891, uint32_t(1)); });
(void)({ const Value t216892 = P14_89080; ({ const Value t216893[] = {N8_89084, Value(31.0), Value(43.0), listed({listed({Value(0.0), TX(1416), Value(0.4)}), listed({Value(0.45), TX(1355), Value(0.0)}), listed({Value(0.85), TX(1355), Value(0.35)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t216892, NM(236), SITE(136318), t216893, uint32_t(4)); }); });
(void)({ const Value t216894 = P14_89080; ({ const Value t216895[] = {({ const Value t216896[] = {TX(13063)}; call(G.half2_3782, undefined, t216896, uint32_t(1)); }), Value(0.4), TX(2505), Value(0.5)}; invoke(t216894, NM(183), SITE(136319), t216895, uint32_t(4)); }); });
(void)({ const Value t216897 = P14_89080; ({ const Value t216898[] = {({ const Value t216899[] = {TX(13064)}; call(G.half2_3782, undefined, t216899, uint32_t(1)); }), TX(1766)}; invoke(t216897, NM(181), SITE(136320), t216898, uint32_t(2)); }); });
(void)({ const Value t216900 = P14_89080; ({ const Value t216901[] = {({ const Value t216902[] = {TX(13064)}; call(G.half2_3782, undefined, t216902, uint32_t(1)); }), Value(23.0), Value(31.0), listed({listed({Value(0.0), TX(1424), Value(0.2)}), listed({Value(1.0), TX(1424), Value(0.55)})})}; invoke(t216900, NM(236), SITE(136321), t216901, uint32_t(4)); }); });
(void)({ const Value t216903 = P14_89080; ({ const Value t216904[] = {({ const Value t216905[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3787, undefined, t216905, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t216903, NM(96), SITE(136322), t216904, uint32_t(2)); }); });
{ double x_89089 = 7.0;
for (; (x_89089 < 31.0); (void)(x_89089 = (x_89089 + 2.0))) {
(void)({ const Value t216907 = P14_89080; ({ const Value t216908[] = {glue({TX(1643), Value(x_89089), TX(13065)}), Value(0.25), listed({Value(70.0), Value(74.0), Value(77.0)}), Value(0.8)}; invoke(t216907, NM(1805), SITE(136323), t216908, uint32_t(4)); }); });
} }
(void)({ const Value t216909 = P14_89080; ({ const Value t216910[] = {({ const Value t216911[] = {Value(5.0), Value(24.6), Value(27.0), Value(4.8), Value(1.0)}; call(G.box6_3787, undefined, t216911, uint32_t(5)); }), Value(0.5), TX(1446), Value(0.7)}; invoke(t216909, NM(1805), SITE(136324), t216910, uint32_t(4)); }); });
(void)({ const Value t216912 = P14_89080; ({ const Value t216913[] = {({ const Value t216914[] = {Value(40.0), Value(24.6), Value(14.0), Value(4.8), Value(0.8)}; call(G.box6_3787, undefined, t216914, uint32_t(5)); }), listed({Value(40.0), Value(44.0), Value(47.0)})}; invoke(t216912, NM(96), SITE(136325), t216913, uint32_t(2)); }); });
(void)({ const Value t216915 = P14_89080; ({ const Value t216916[] = {TX(1593), ({ const Value t216917[] = {Value(41.0), Value(25.4), Value(12.0), Value(3.4), Value(0.6)}; call(G.box6_3787, undefined, t216917, uint32_t(5)); }), listed({Value(190.0), Value(198.0), Value(202.0)})}; invoke(t216915, NM(257), SITE(136326), t216916, uint32_t(3)); }); });
Value lip_89085 = ({ const Value t216918[] = {TX(13066)}; call(G.half2_3782, undefined, t216918, uint32_t(1)); });
(void)({ const Value t216919 = P14_89080; ({ const Value t216920[] = {lip_89085}; invoke(t216919, NM(181), SITE(136327), t216920, uint32_t(1)); }); });
(void)({ const Value t216921 = P14_89080; ({ const Value t216922[] = {lip_89085, Value(15.0), Value(23.6), listed({listed({Value(0.0), TX(1766), Value(0.5)}), listed({Value(0.6), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.4)})})}; invoke(t216921, NM(236), SITE(136328), t216922, uint32_t(4)); }); });
(void)({ const Value t216923 = P14_89080; ({ const Value t216924[] = {({ const Value t216925[] = {TX(13067)}; call(G.half2_3782, undefined, t216925, uint32_t(1)); }), Value(0.5), TX(2505), Value(0.7)}; invoke(t216923, NM(183), SITE(136329), t216924, uint32_t(4)); }); });
(void)({ const Value t216926 = P14_89080; ({ const Value t216927[] = {Value(0.0), Value(36.8), Value(36.0), Value(9.0)}; invoke(t216926, NM(573), SITE(136330), t216927, uint32_t(4)); }); });
(void)({ const Value t216928 = P14_89080; ({ const Value t216929[] = {({ const Value t216930[] = {TX(13068)}; call(G.shut_3784, undefined, t216930, uint32_t(1)); }), Value(24.0), Value(69.0), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.7), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.45)})})}; invoke(t216928, NM(1806), SITE(136331), t216929, uint32_t(4)); }); });
(void)({ const Value t216931 = P14_89080; ({ const Value t216932[] = {({ const Value t216933[] = {TX(13069)}; call(G.run4_3785, undefined, t216933, uint32_t(1)); }), Value(0.45), TX(2505), Value(0.5)}; invoke(t216931, NM(1805), SITE(136332), t216932, uint32_t(4)); }); });
return undefined;
}
// dash 129720
Value w15144(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89131 = c[0]; 
(void)({ const Value t217325 = P14_89131; ({ const Value t217326[] = {({ const Value t217327[] = {Value(26.0), Value(21.0), Value(22.0), Value(6.6), Value(2.4)}; call(G.box6_3787, undefined, t217327, uint32_t(5)); }), TX(1424)}; invoke(t217325, NM(181), SITE(136464), t217326, uint32_t(2)); }); });
(void)({ const Value t217328 = P14_89131; ({ const Value t217329[] = {({ const Value t217330[] = {Value(27.2), Value(22.2), Value(19.6), Value(4.2), Value(1.4)}; call(G.box6_3787, undefined, t217330, uint32_t(5)); }), Value(22.0), Value(27.0), listed({listed({Value(0.0), listed({Value(48.0), Value(58.0), Value(64.0)})}), listed({Value(1.0), listed({Value(80.0), Value(94.0), Value(102.0)})})})}; invoke(t217328, NM(236), SITE(136465), t217329, uint32_t(4)); }); });
(void)({ const Value t217331 = P14_89131; ({ const Value t217332[] = {({ const Value t217333[] = {Value(35.8), Value(27.4), Value(2.4), Value(20.0)}; call(G.box6_3787, undefined, t217333, uint32_t(4)); }), TX(1424)}; invoke(t217331, NM(181), SITE(136466), t217332, uint32_t(2)); }); });
Value d_89132 = ({ const Value t217334[] = {TX(13142)}; call(G.shut_3784, undefined, t217334, uint32_t(1)); });
(void)({ const Value t217335 = P14_89131; ({ const Value t217336[] = {d_89132, listed({Value(27.0), Value(29.0), Value(31.0)})}; invoke(t217335, NM(181), SITE(136467), t217336, uint32_t(2)); }); });
(void)({ const Value t217337 = P14_89131; ({ const Value t217338[] = {d_89132, Value((-34.0)), Value((-15.0)), listed({listed({Value(0.0), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(0.0)}), listed({Value(0.55), listed({Value(54.0), Value(58.0), Value(61.0)}), Value(0.8)}), listed({Value(1.0), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.95)})})}; invoke(t217337, NM(236), SITE(136468), t217338, uint32_t(4)); }); });
(void)({ const Value t217339 = P14_89131; ({ const Value t217340[] = {({ const Value t217341[] = {TX(13143)}; call(G.shut_3784, undefined, t217341, uint32_t(1)); }), Value((-48.0)), Value((-29.0)), listed({listed({Value(0.0), listed({Value(20.0), Value(22.0), Value(23.0)})}), listed({Value(1.0), listed({Value(48.0), Value(51.0), Value(54.0)})})})}; invoke(t217339, NM(236), SITE(136469), t217340, uint32_t(4)); }); });
(void)({ const Value t217342 = P14_89131; ({ const Value t217343[] = {({ const Value t217344[] = {TX(13144)}; call(G.run4_3785, undefined, t217344, uint32_t(1)); }), Value(0.5), TX(1424), Value(0.7)}; invoke(t217342, NM(183), SITE(136470), t217343, uint32_t(4)); }); });
(void)({ const Value t217345 = P14_89131; ({ const Value t217346[] = {({ const Value t217347[] = {Value(100.0), Value((-40.6)), Value(9.0), Value(2.2), Value(0.7)}; call(G.box6_3787, undefined, t217347, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217345, NM(181), SITE(136471), t217346, uint32_t(3)); }); });
(void)({ const Value t217348 = P14_89131; ({ const Value t217349[] = {({ const Value t217350[] = {TX(13145)}; call(G.shut_3784, undefined, t217350, uint32_t(1)); }), listed({Value(16.0), Value(17.0), Value(18.0)})}; invoke(t217348, NM(181), SITE(136472), t217349, uint32_t(2)); }); });
(void)({ const Value t217351 = P14_89131; ({ const Value t217352[] = {({ const Value t217353[] = {TX(13146)}; call(G.shut_3784, undefined, t217353, uint32_t(1)); }), Value((-42.0)), Value((-19.0)), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(6.0), Value(7.0), Value(8.0)})})})}; invoke(t217351, NM(236), SITE(136473), t217352, uint32_t(4)); }); });
(void)({ const Value t217354 = P14_89131; ({ const Value t217355[] = {({ const Value t217356[] = {TX(13147)}; call(G.run4_3785, undefined, t217356, uint32_t(1)); }), Value(0.5), listed({Value(96.0), Value(102.0), Value(106.0)}), Value(0.55)}; invoke(t217354, NM(183), SITE(136474), t217355, uint32_t(4)); }); });
for (Walk t217357(listed({listed({Value((-37.0)), Value((-1.0))}), listed({Value(35.8), Value(1.0)})})); t217357.next();) { const Value t217358 = listOf(t217357.now()); Value x_89134 = element(t217358, 0.0); Value k_89135 = element(t217358, 1.0);
{
(void)({ const Value t217359 = P14_89131; ({ const Value t217360[] = {({ const Value t217361[] = {Value((num(x_89134) - 4.6)), Value((-40.0)), Value(9.2), Value(10.0), Value(1.6)}; call(G.box6_3787, undefined, t217361, uint32_t(5)); }), Value((-40.0)), Value((-30.0)), listed({listed({Value(0.0), listed({Value(24.0), Value(26.0), Value(28.0)})}), listed({Value(1.0), listed({Value(50.0), Value(54.0), Value(57.0)})})})}; invoke(t217359, NM(236), SITE(136475), t217360, uint32_t(4)); }); });
for (Walk t217362(listed({Value((-38.0)), Value((-35.0)), Value((-32.4))})); t217362.next();) { Value y_89136 = t217362.now();
(void)({ const Value t217363 = P14_89131; ({ const Value t217364[] = {({ const Value t217365[] = {Value((num(x_89134) - 3.2)), Value((num(y_89136) - 0.9)), Value(6.4), Value(1.8), Value(0.4)}; call(G.box6_3787, undefined, t217365, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t217363, NM(181), SITE(136476), t217364, uint32_t(3)); }); });
}
(void)({ k_89135; undefined; });
}
}
Value c2_89133 = ({ const Value t217366[] = {TX(13148)}; call(G.shut_3784, undefined, t217366, uint32_t(1)); });
(void)({ const Value t217367 = P14_89131; ({ const Value t217368[] = {c2_89133, listed({Value(22.0), Value(24.0), Value(25.0)})}; invoke(t217367, NM(181), SITE(136477), t217368, uint32_t(2)); }); });
(void)({ const Value t217369 = P14_89131; ({ const Value t217370[] = {c2_89133, Value((-60.0)), Value((-26.0)), listed({listed({Value(0.0), listed({Value(16.0), Value(17.0), Value(18.0)})}), listed({Value(1.0), listed({Value(52.0), Value(56.0), Value(59.0)})})})}; invoke(t217369, NM(236), SITE(136478), t217370, uint32_t(4)); }); });
if (truthy(get(P14_89131, NM(1805), SITE(136479)))) { (void)({ const Value t217371 = P14_89131; ({ const Value t217372[] = {({ const Value t217373[] = {TX(13149)}; call(G.run4_3785, undefined, t217373, uint32_t(1)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t217371, NM(183), SITE(136480), t217372, uint32_t(4)); }); });
 }
(void)({ const Value t217374[] = {P14_89131, Value(44.6), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t217374, uint32_t(7)); });
(void)({ const Value t217375[] = {P14_89131, Value(57.0), Value((-34.0)), Value(11.0), Value(6.2), Value(3.0), Value(1.0)}; call(G.vent3_3795, undefined, t217375, uint32_t(7)); });
(void)({ const Value t217376 = P14_89131; ({ const Value t217377[] = {({ const Value t217378[] = {Value(50.0), Value((-38.4)), Value(12.6), Value(2.8), Value(0.4)}; call(G.box6_3787, undefined, t217378, uint32_t(5)); }), TX(1424)}; invoke(t217376, NM(181), SITE(136481), t217377, uint32_t(2)); }); });
(void)({ const Value t217379 = P14_89131; ({ const Value t217380[] = {({ const Value t217381[] = {Value(52.6), Value((-37.9)), Value(7.4), Value(1.8), Value(0.2)}; call(G.box6_3787, undefined, t217381, uint32_t(5)); }), listed({Value(46.0), Value(82.0), Value(74.0)}), Value(0.85)}; invoke(t217379, NM(181), SITE(136482), t217380, uint32_t(3)); }); });
(void)({ const Value t217382 = P14_89131; ({ const Value t217383[] = {({ const Value t217384[] = {Value(44.0), Value((-46.4)), Value(24.6), Value(7.0), Value(0.8)}; call(G.box6_3787, undefined, t217384, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217382, NM(181), SITE(136483), t217383, uint32_t(2)); }); });
{ double k_89137 = 0.0;
for (; (k_89137 < 6.0); (k_89137 = (k_89137 + 1.0))) {
(void)({ const Value t217386 = P14_89131; ({ const Value t217387[] = {({ const Value t217388[] = {Value((45.4 + (k_89137 * 3.8))), Value((-45.2)), Value(3.0), Value(2.0), Value(0.3)}; call(G.box6_3787, undefined, t217388, uint32_t(5)); }), listed({Value(58.0), Value(62.0), Value(65.0)})}; invoke(t217386, NM(181), SITE(136484), t217387, uint32_t(2)); }); });
} }
(void)({ const Value t217389 = P14_89131; ({ const Value t217390[] = {({ const Value t217391[] = {Value(45.4), Value((-42.0)), Value(9.6), Value(1.8), Value(0.3)}; call(G.box6_3787, undefined, t217391, uint32_t(5)); }), listed({Value(44.0), Value(78.0), Value(70.0)}), Value(0.8)}; invoke(t217389, NM(181), SITE(136485), t217390, uint32_t(3)); }); });
(void)({ const Value t217392 = P14_89131; ({ const Value t217393[] = {({ const Value t217394[] = {Value(64.6), Value((-41.2)), Value(1.6)}; call(G.ov2_3786, undefined, t217394, uint32_t(3)); }), listed({Value(70.0), Value(75.0), Value(79.0)})}; invoke(t217392, NM(181), SITE(136486), t217393, uint32_t(2)); }); });
(void)({ const Value t217395 = P14_89131; ({ const Value t217396[] = {({ const Value t217397[] = {Value(43.8), Value((-56.0)), Value(25.0), Value(7.6), Value(0.8)}; call(G.box6_3787, undefined, t217397, uint32_t(5)); }), listed({Value(12.0), Value(13.0), Value(14.0)})}; invoke(t217395, NM(181), SITE(136487), t217396, uint32_t(2)); }); });
(void)({ const Value t217398 = P14_89131; ({ const Value t217399[] = {({ const Value t217400[] = {Value(50.0), Value((-53.6)), Value(12.4), Value(3.0), Value(0.3)}; call(G.box6_3787, undefined, t217400, uint32_t(5)); }), listed({Value(52.0), Value(86.0), Value(76.0)}), Value(0.75)}; invoke(t217398, NM(181), SITE(136488), t217399, uint32_t(3)); }); });
for (Walk t217401(listed({Value(46.8), Value(65.8)})); t217401.next();) { Value x_89138 = t217401.now();
{
(void)({ const Value t217402 = P14_89131; ({ const Value t217403[] = {({ const Value t217404[] = {x_89138, Value((-52.2)), Value(1.7)}; call(G.ov2_3786, undefined, t217404, uint32_t(3)); }), listed({Value(58.0), Value(62.0), Value(66.0)})}; invoke(t217402, NM(181), SITE(136489), t217403, uint32_t(2)); }); });
(void)({ const Value t217405 = P14_89131; ({ const Value t217406[] = {({ const Value t217407[] = {x_89138, Value((-52.2)), Value(0.8)}; call(G.ov2_3786, undefined, t217407, uint32_t(3)); }), TX(1424)}; invoke(t217405, NM(181), SITE(136490), t217406, uint32_t(2)); }); });
}
}
(void)({ const Value t217408 = P14_89131; ({ const Value t217409[] = {({ const Value t217410[] = {TX(13150)}; call(G.shut_3784, undefined, t217410, uint32_t(1)); }), Value((-74.0)), Value((-60.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(46.0), Value(50.0), Value(53.0)})})})}; invoke(t217408, NM(236), SITE(136491), t217409, uint32_t(4)); }); });
(void)({ const Value t217411 = P14_89131; ({ const Value t217412[] = {TX(13151), Value(1.4), TX(2531), Value(1.0)}; invoke(t217411, NM(183), SITE(136492), t217412, uint32_t(4)); }); });
(void)({ const Value t217413 = P14_89131; ({ const Value t217414[] = {({ const Value t217415[] = {Value(45.0), Value((-51.4)), Value(2.9), Value(3.3)}; call(G.ov2_3786, undefined, t217415, uint32_t(4)); }), Value((-55.0)), Value((-48.0)), listed({listed({Value(0.0), TX(1424)}), listed({Value(1.0), listed({Value(92.0), Value(98.0), Value(102.0)})})})}; invoke(t217413, NM(236), SITE(136493), t217414, uint32_t(4)); }); });
return undefined;
}
// function 130444
Value w15182(const Call& c) { Globals& G = *now_; (void)c;     Value q2_89379 = c[0]; 
return glue({({ const Value t218684[] = {element(q2_89379, 0.0)}; call(G.N5_3952, undefined, t218684, uint32_t(1)); }), TX(1), ({ const Value t218685[] = {element(q2_89379, 1.0)}; call(G.N5_3952, undefined, t218685, uint32_t(1)); })});
}
// draw 130651
Value w15212(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89540 = c[0]; Value L3_89541 = c[1]; Value X_89542 = c[2]; 
const Value t219009 = listOf(({ const Value t219008[] = {P14_89540, L3_89541, X_89542, made(SHAPE(2086), {Value(0.66), Value(0.58), Value(40.0), Value(10.0), Value(3.0)})}; call(G.gap2_3956, undefined, t219008, uint32_t(4)); })); Value x_89543 = element(t219009, 0.0); Value y_89544 = element(t219009, 1.0);
(void)({ const Value t219010[] = {P14_89540, glue({TX(2527), ({ const Value t219011[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219011, uint32_t(1)); }), TX(2526), ({ const Value t219012[] = {Value((num(x_89543) * 0.62))}; call(G.N5_3952, undefined, t219012, uint32_t(1)); }), TX(1), ({ const Value t219013[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219013, uint32_t(1)); }), TX(197), ({ const Value t219014[] = {Value((num(x_89543) * 0.56))}; call(G.N5_3952, undefined, t219014, uint32_t(1)); }), TX(1), ({ const Value t219015[] = {Value((num(y_89544) * 0.9))}; call(G.N5_3952, undefined, t219015, uint32_t(1)); }), TX(2557), ({ const Value t219016[] = {Value((num(y_89544) * 0.94))}; call(G.N5_3952, undefined, t219016, uint32_t(1)); }), TX(2526), ({ const Value t219017[] = {Value(((-num(x_89543)) * 0.56))}; call(G.N5_3952, undefined, t219017, uint32_t(1)); }), TX(1), ({ const Value t219018[] = {Value((num(y_89544) * 0.9))}; call(G.N5_3952, undefined, t219018, uint32_t(1)); }), TX(197), ({ const Value t219019[] = {Value(((-num(x_89543)) * 0.62))}; call(G.N5_3952, undefined, t219019, uint32_t(1)); }), TX(1), ({ const Value t219020[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219020, uint32_t(1)); }), TX(2557), ({ const Value t219021[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219021, uint32_t(1)); }), TX(2503)}), Value(0.0), y_89544, Value(0.15)}; call(G.raise_3959, undefined, t219010, uint32_t(5)); });
(void)({ const Value t219022[] = {P14_89540, Value(0.0), Value(0.0), Value((num(y_89544) * 0.14)), Value((num(y_89544) * 0.96)), Value(5.0), Value((num(x_89543) * 0.5)), made(SHAPE(2094), {Value(26.0), Value(34.0)})}; call(G.wing2_3954, undefined, t219022, uint32_t(8)); });
(void)({ const Value t219023[] = {P14_89540, Value((num(x_89543) * 1.42)), Value((num(x_89543) * 1.4)), Value(0.0), add(L3_89541, Value(20.0)), Value(6.0), Value(24.0), made(SHAPE(2082), {Value(4.0)})}; call(G.wing2_3954, undefined, t219023, uint32_t(8)); });
if (!truthy(get(get(P14_89540, NM(112), SITE(137024)), NM(381), SITE(137025)))) {
(void)({ const Value t219024[] = {P14_89540, glue({TX(2527), ({ const Value t219025[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219025, uint32_t(1)); }), TX(2526), ({ const Value t219026[] = {Value((num(x_89543) * 0.62))}; call(G.N5_3952, undefined, t219026, uint32_t(1)); }), TX(1), ({ const Value t219027[] = {Value((num(y_89544) * 0.18))}; call(G.N5_3952, undefined, t219027, uint32_t(1)); }), TX(197), ({ const Value t219028[] = {Value((num(x_89543) * 0.56))}; call(G.N5_3952, undefined, t219028, uint32_t(1)); }), TX(1), ({ const Value t219029[] = {Value((num(y_89544) * 0.9))}; call(G.N5_3952, undefined, t219029, uint32_t(1)); }), TX(2557), ({ const Value t219030[] = {Value((num(y_89544) * 0.94))}; call(G.N5_3952, undefined, t219030, uint32_t(1)); })}), Value(0.22), Value(1.4)}; call(G.fold_3958, undefined, t219024, uint32_t(4)); });
}

(void)({ const Value t219031 = P14_89540; ({ const Value t219032[] = {f15213(0.0, 8.0, L3_89541), TX(1424), Value(0.9)}; invoke(t219031, NM(181), SITE(137026), t219032, uint32_t(3)); }); });
(void)({ const Value t219033 = P14_89540; ({ const Value t219034[] = {f15213(21.0, 8.0, L3_89541), TX(1424), Value(0.9)}; invoke(t219033, NM(96), SITE(137027), t219034, uint32_t(3)); }); });
(void)({ const Value t219035 = P14_89540; ({ const Value t219036[] = {f15213(0.0, 8.0, L3_89541), Value(0.7), TX(1423), Value(0.8)}; invoke(t219035, NM(183), SITE(137028), t219036, uint32_t(4)); }); });
(void)({ const Value t219037 = P14_89540; ({ const Value t219038[] = {f15213(21.0, 8.0, L3_89541), Value(0.7), TX(1423), Value(0.8)}; invoke(t219037, NM(1805), SITE(137029), t219038, uint32_t(4)); }); });
(void)({ const Value t219039[] = {P14_89540, listed({listed({Value(27.0), Value(43.0)}), listed({Value(35.0), Value(43.0)}), listed({Value(37.0), Value(52.0)}), listed({Value(25.0), Value(52.0)})}), made(SHAPE(2098), {Value(1.2), Value(1.6)})}; call(G.hole3_3960, undefined, t219039, uint32_t(3)); });
(void)({ const Value t219040 = P14_89540; ({ const Value t219041[] = {TX(13365), Value(0.8), TX(2531), Value(1.0)}; invoke(t219040, NM(1805), SITE(137030), t219041, uint32_t(4)); }); });
return undefined;
}
// sub 131019
Value w15258(const Call& c) { (void)c;     Value a2_89770 = c[0]; Value b_89771 = c[1]; 
return ({ const Value t219520 = a2_89770; ({ const Value t219521[] = {Value(function(w15259, "", 2, {b_89771}, 2))}; invoke(t219520, NM(16), SITE(137095), t219521, uint32_t(1)); }); });
}
// function 131154
Value w15303(const Call& c) { (void)c;   const double r_89946 = num(c.fn->held_()[0]);  Value t_89950 = c[0]; 
return Value((num(t_89950) * r_89946));
}
// function 131194
Value w15310(const Call& c) { Globals& G = *now_; (void)c;   const double y_89962 = num(c.fn->held_()[0]);  const Value t219844 = listOf(c[0]); Value u_89993 = element(t219844, 0.0); 
return ({ const Value t219845[] = {Value(14.0), Value((y_89962 + 74.0)), Value((y_89962 + 95.0)), Value(f15306(u_89993)), Value(0.35)}; call(G.rounded_3983, undefined, t219845, uint32_t(5)); });
}
// function 132436
Value w15451(const Call& c) { (void)c;     Value a2_90644 = c[0]; Value b_90645 = c[1]; 
return Value(({ Value t221424 = get(b_90645, NM(77), SITE(138673)); (num(t221424) - num(get(a2_90644, NM(77), SITE(138674)))); }));
}
// spotOf 132676
Value w15464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_90755 = c[0]; 
bool far7_90756 = less(get(a2_90755, NM(108), SITE(138964)), Value(22.7), 1);
if (equal(get(get(self, NM(53), SITE(138965)), NM(56), SITE(138966)), TX(41))) {
return (far7_90756 ? listed({get(a2_90755, NM(7), SITE(138967)), ((({ Value t221770 = get(a2_90755, NM(7), SITE(138971)); less(t221770, Value((num(get(G.WC_1085, NM(95), SITE(138972))) - 0.1)), 1); }) && ({ Value t221771 = get(a2_90755, NM(7), SITE(138973)); less(t221771, add(get(G.WC_1085, NM(96), SITE(138974)), Value(0.1)), 0); })) ? ({ const Value t221769[] = {get(a2_90755, NM(108), SITE(138968)), Value((num(get(G.WC_1085, NM(108), SITE(138969))) - 0.35))}; call(G.min11_4040, undefined, t221769, uint32_t(2)); }) : get(a2_90755, NM(108), SITE(138970)))}) : listed({get(a2_90755, NM(7), SITE(138975)), Value((30.0 - num(get(a2_90755, NM(108), SITE(138976)))))}));
}
return (far7_90756 ? listed({Value((-num(get(a2_90755, NM(7), SITE(138977))))), ({ const Value t221772[] = {Value((G.SHOP2_3359 - 0.35)), add(get(a2_90755, NM(108), SITE(138978)), Value(2.9))}; call(G.min11_4040, undefined, t221772, uint32_t(2)); })}) : listed({get(a2_90755, NM(7), SITE(138979)), ({ const Value t221773[] = {Value((G.SHOP2_3359 - 0.35)), Value(({ double t221781 = (30.0 - num(get(a2_90755, NM(108), SITE(138980)))); (t221781 + ({ Value t221780 = ({ const Value t221774 = self; ({ const Value t221775[] = {get(a2_90755, NM(7), SITE(138981))}; invoke(t221774, NM(1430), SITE(138982), t221775, uint32_t(1)); }); }); (num(t221780) * num(({ const Value t221776[] = {Value(1.0), ({ const Value t221777[] = {Value(0.0), Value((({ Value t221779 = add(({ const Value t221778[] = {get(a2_90755, NM(7), SITE(138983))}; call(G.verge_1010, undefined, t221778, uint32_t(1)); }), Value(1.6)); (num(t221779) - num(get(a2_90755, NM(108), SITE(138984)))); }) / 1.6))}; call(G.max11_4041, undefined, t221777, uint32_t(2)); })}; call(G.min11_4040, undefined, t221776, uint32_t(2)); }))); })); }))}; call(G.min11_4040, undefined, t221773, uint32_t(2)); })}));
}
// H6 133227
Value f15496(Value X_90996, Value w_90988) { 
return ({ const Value t222591 = w_90988; ({ const Value t222592[] = {X_90996}; invoke(t222591, NM(40), SITE(139757), t222592, uint32_t(1)); }); });
}
Value w15496(const Call& c) { (void)c; const Value w_90988 = c.fn->held_()[0]; return Value(f15496(c[0], w_90988)); }
// front6 134752
Value f15639(Value q2_91854) { 
Value l_91855 = ({ const Value t224909 = ({ Value t224906; t224906 = ({ const Value t224907 = get(get(q2_91854, NM(221), SITE(141829)), NM(359), SITE(141830)); if (t224907.none()) goto L224905; ({ const Value t224908[] = {Value(function(w15640, "", 1, {}, 2))}; invoke(t224907, NM(52), SITE(141831), t224908, uint32_t(1)); }); }); L224905: t224906; }); truthy(t224909) ? t224909 : Value(array()); }); Value low9_91856 = ({ const Value t224912 = ({ const Value t224910 = l_91855; ({ const Value t224911[] = {Value(function(w15641, "", 1, {}, 2))}; invoke(t224910, NM(355), SITE(141832), t224911, uint32_t(1)); }); }); truthy(t224912) ? t224912 : element(l_91855, 0.0); });
return (truthy(low9_91856) ? made(SHAPE(2153), {Value(((std::fabs(num(get(low9_91856, NM(7), SITE(141834)))) < 0.04) ? 0.0 : std::fabs(num(get(low9_91856, NM(7), SITE(141833)))))), get(low9_91856, NM(8), SITE(141835)), Value((num(get(get(q2_91854, NM(221), SITE(141836)), NM(58), SITE(141837))) / 2.0))}) : made(SHAPE(2153), {Value((num(get(get(q2_91854, NM(221), SITE(141838)), NM(4), SITE(141839))) * 0.36)), Value(0.66), Value((num(get(get(q2_91854, NM(221), SITE(141840)), NM(58), SITE(141841))) / 2.0))}));
}
// function 136635
Value w15798(const Call& c) { (void)c;     Value q2_92514 = c[0]; 
return Value((({ Value t227416 = element(q2_92514, 1.0); (num(t227416) - num(element(q2_92514, 0.0))); }) < 16.0));
}
// wheelAt 136823
Value w15827(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_92612 = c[0]; 
Value C5_92613 = get(element(G.ENDS_3971, i_92612), NM(1451), SITE(143271)); Value w_92614 = get(C5_92613, NM(539), SITE(143272));
if (truthy(get(element(G.ENDS_3971, i_92612), NM(637), SITE(143273)))) {
return get(w_92614, NM(8), SITE(143274));
}
Value D9_92615 = ({ const Value t227605[] = {i_92612, C5_92613}; call(G.chief_194, undefined, t227605, uint32_t(2)); });
if (truthy(get(D9_92615, NM(539), SITE(143275)))) {
return Value(({ Value t227608 = get(w_92614, NM(8), SITE(143276)); Jmin(num(t227608), num(({ const Value t227606[] = {i_92612, get(w_92614, NM(7), SITE(143277)), add(get(w_92614, NM(126), SITE(143278)), Value(1.4)), ({ const Value t227607 = get(w_92614, NM(3010), SITE(143279)); truthy(t227607) ? t227607 : Value(1.0); })}; call(G.under_192, undefined, t227606, uint32_t(4)); }))); }));
}
double off3_92616 = std::fabs(({ Value t227609 = get(D9_92615, NM(7), SITE(143280)); (num(t227609) - num(get(w_92614, NM(7), SITE(143281)))); })); double dip2_92617 = ({ Value t227611 = get(w_92614, NM(126), SITE(143282)); (num(t227611) - std::sqrt(Jmax(0.0, (({ Value t227610 = get(w_92614, NM(126), SITE(143283)); (num(t227610) * num(get(w_92614, NM(126), SITE(143284)))); }) - (off3_92616 * off3_92616))))); });
return Value(({ Value t227618 = get(w_92614, NM(8), SITE(143285)); Value t227619 = ({ const Value t227612[] = {i_92612, get(w_92614, NM(7), SITE(143286)), add(get(w_92614, NM(126), SITE(143287)), Value(1.4)), ({ const Value t227613 = get(w_92614, NM(3010), SITE(143288)); truthy(t227613) ? t227613 : Value(1.0); })}; call(G.under_192, undefined, t227612, uint32_t(4)); }); Jmin(Jmin(num(t227618), num(t227619)), num((less(Value(off3_92616), get(w_92614, NM(126), SITE(143294)), 0) ? Value(({ double t227617 = ({ Value t227614 = get(D9_92615, NM(8), SITE(143289)); (num(t227614) - (num(get(D9_92615, NM(126), SITE(143290))) * 1.12)); }); (t227617 + ({ double t227616 = (dip2_92617 - num(get(w_92614, NM(126), SITE(143291)))); (t227616 * num(({ const Value t227615 = get(w_92614, NM(3010), SITE(143292)); truthy(t227615) ? t227615 : Value(1.0); }))); })); })) : get(w_92614, NM(8), SITE(143293))))); }));
}
// blades 137037
Value w15848(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value side7_92722 = c[0]; 
return (equal(side7_92722, TX(1421)) ? listed({listed({Value(0.0), Value((-30.0)), Value(12.0), Value(62.0), Value(1.0), Value(4.0), Value(172.0)})}) : (equal(side7_92722, TX(9)) ? listed({listed({Value(47.0), Value((-27.0)), Value(9.0), Value(63.0), Value((-1.0)), Value(3.0), Value(99.0)}), listed({Value((-19.0)), Value((-27.0)), Value(8.0), Value(58.0), Value((-1.0)), Value(3.0), Value(99.0)})}) : listed({listed({Value((-47.0)), Value((-27.0)), Value(9.0), Value(63.0), Value(1.0), Value(3.0), Value(99.0)}), listed({Value(19.0), Value((-27.0)), Value(8.0), Value(58.0), Value(1.0), Value(3.0), Value(99.0)})})));
}
// function 137105
Value w15851(const Call& c) { (void)c;   const Value lamp8_92763 = c.fn->held_()[0]; const Value q2_92756 = c.fn->held_()[1];  Value v_92767 = c[0]; Value i_92768 = c[1]; 
return Value(Jmax(num(v_92767), ({ double t228172 = ({ Value t228171 = element(lamp8_92763, i_92768); (num(t228171) * num(({ const Value t228170 = get(q2_92756, NM(203), SITE(143859)); truthy(t228170) ? t228170 : Value(0.0); }))); }); (t228172 + (num(v_92767) * 0.4)); })));
}
// all6 137110
Value f15852(Value f3_92769, Value x_92754, Value D9_92757, Value cx_92759, Value k_92758, Value cy_92760) { Globals& G = *now_; 
(void)({ const Value t228173 = x_92754; invoke(t228173, NM(159), SITE(143860), nullptr, uint32_t(0)); });
{ double i_92770 = 0.0;
for (; ({ double t228175 = i_92770; (t228175 < (G.N6_4175 * 6.0)); }); (void)(i_92770 = (i_92770 + 6.0))) {
{
Value r_92771 = element(D9_92757, (i_92770 + 2.0));
if (less(r_92771, Value(0.0), 1)) {
(void)({ const Value t228176[] = {add(cx_92759, Value((num(element(D9_92757, i_92770)) * num(k_92758)))), Value((num(cy_92760) - (num(element(D9_92757, (i_92770 + 1.0))) * num(k_92758)))), Value((num(r_92771) * num(k_92758))), Value(({ double t228177 = (num(r_92771) * num(k_92758)); (t228177 * (1.05 + std::fabs(num(element(D9_92757, (i_92770 + 5.0)))))); })), element(D9_92757, (i_92770 + 5.0))}; call(f3_92769, undefined, t228176, uint32_t(5)); });
}
}
} }
return undefined;
}
// dust 137723
Value w15905(const Call& c) { Globals& G = *now_; (void)c;     Value o_92985 = c[0]; Value u_92986 = c[1]; 
bool leg3_92987 = (Jmod(num(u_92986), 2.2) > 1.1); double w_92988 = (std::sin(((num(u_92986) * G.TAU62_4201) * 2.6)) * 0.06);
(void)({ const Value t228495[] = {o_92985, Value((G.STAND2_4228 - (0.03 * double(leg3_92987)))), Value((leg3_92987 ? 26.0 : 6.0)), Value((leg3_92987 ? 30.0 : 22.0)), (leg3_92987 ? TX(13720) : TX(3900)), (leg3_92987 ? TX(13721) : TX(3900))}; call(G.pose2_4244, undefined, t228495, uint32_t(6)); });
(void)({ const Value t228496 = o_92985; const Value t228497 = Value(10.0); const Value t228498 = element(t228496, t228497); const Value t228499 = add(t228498, Value(w_92988)); put(t228496, t228497, t228499); t228499; });
(void)({ const Value t228500 = o_92985; const Value t228501 = Value(12.0); const Value t228502 = element(t228500, t228501); const double t228503 = (num(t228502) - w_92988); put(t228500, t228501, Value(t228503)); t228503; });
return undefined;
}
// function 138367
Value w15950(const Call& c) { (void)c;   const double up6_93149 = num(c.fn->held_()[0]);  Value v_93152 = c[0]; 
return Value(double(i32(Jmin(255.0, (num(v_93152) * up6_93149))) | i32(0.0)));
}
// x0 138481
Value w15960(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value(({ Value t229055 = ({ Value t229053 = ({ Value t229052 = get(self, NM(532), SITE(144445)); add(t229052, get(self, NM(237), SITE(144446))); }); add(t229053, (truthy(get(self, NM(2095), SITE(144449))) ? get(get(self, NM(2095), SITE(144447)), NM(1448), SITE(144448)) : Value(0.0))); }); (num(t229055) - num((truthy(get(get(self, NM(3158), SITE(144457)), NM(769), SITE(144458))) ? ({ const Value t229054[] = {get(get(self, NM(3158), SITE(144450)), NM(458), SITE(144451)), get(get(self, NM(3158), SITE(144452)), NM(532), SITE(144453)), get(self, NM(1003), SITE(144454))}; call(G.mix13_4207, undefined, t229054, uint32_t(3)); }) : get(get(self, NM(3158), SITE(144455)), NM(532), SITE(144456))))); }));
}
// spraying 139091
Value w16004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_93484 = c[0]; Value dt_93485 = c[1]; 
Value e_93486 = ({ Value t230385 = get(self, NM(222), SITE(145453)); add(t230385, get(get(self, NM(128), SITE(145454)), NM(1916), SITE(145455))); }); double d_93487 = ((std::cos(num(get(a2_93484, NM(644), SITE(145456)))) < 0.0) ? (-1.0) : 1.0); Value from3_93488 = add(get(a2_93484, NM(7), SITE(145457)), Value((d_93487 * 0.62)));
if ((less(get(a2_93484, NM(122), SITE(145458)), Value(0.4), 2) || less(get(a2_93484, NM(122), SITE(145459)), Value(7.0), 3))) {
return undefined;
}
double high4_93489 = (equal(get(self, NM(56), SITE(145463)), TX(8798)) ? 1.5 : (0.8 - (truthy(get(self, NM(1982), SITE(145462))) ? (num(get(get(self, NM(1982), SITE(145460)), NM(2895), SITE(145461))) * 0.5) : 0.0))); double to_93490 = ((d_93487 > 0.0) ? Jmax(num(add(from3_93488, Value(0.45))), num(e_93486)) : Jmin((num(from3_93488) - 0.45), num(e_93486)));
(void)({ const Value t230386 = listed({from3_93488, Value(1.12), Value(to_93490), Value(high4_93489)}); set(self, NM(1406), t230386, SITE(145464)); t230386; });
{ Value n3_93491 = ({ const Value t230388 = self; ({ const Value t230389[] = {Value(4.0), Value(34.0), dt_93485}; invoke(t230388, NM(2796), SITE(145465), t230389, uint32_t(3)); }); });
for (; truthy(({ const double t230390 = num(n3_93491); n3_93491 = Value((t230390 - 1.0)); t230390; })); ) {
{
Value f3_93492 = (less(call(G.rnd2_3467, undefined, nullptr, uint32_t(0)), Value(0.3), 0) ? call(G.rnd2_3467, undefined, nullptr, uint32_t(0)) : Value(1.0));
(void)({ const Value t230391 = self; ({ const Value t230392[] = {Value(6.0), ({ Value t230394 = ({ const Value t230393[] = {from3_93488, Value(to_93490), f3_93492}; call(G.mix13_4207, undefined, t230393, uint32_t(3)); }); add(t230394, Value(((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.28) * num(f3_93492)))); }), ({ Value t230396 = ({ const Value t230395[] = {Value(1.12), Value(high4_93489), f3_93492}; call(G.mix13_4207, undefined, t230395, uint32_t(3)); }); add(t230396, Value((num(call(G.bi_3468, undefined, nullptr, uint32_t(0))) * 0.15))); }), Value(({ double t230398 = (d_93487 * num(({ const Value t230397[] = {Value(0.2), Value(1.5)}; call(G.between3_3469, undefined, t230397, uint32_t(2)); }))); (t230398 * (1.3 - (num(f3_93492) * 0.5))); })), ({ const Value t230399[] = {Value((-0.4)), Value(0.7)}; call(G.between3_3469, undefined, t230399, uint32_t(2)); }), ({ const Value t230400[] = {Value(0.9), Value(2.2)}; call(G.between3_3469, undefined, t230400, uint32_t(2)); }), ({ const Value t230401[] = {Value(0.35), ({ const Value t230402[] = {Value(0.7), Value(1.3)}; call(G.between3_3469, undefined, t230402, uint32_t(2)); }), f3_93492}; call(G.mix13_4207, undefined, t230401, uint32_t(3)); })}; invoke(t230391, NM(795), SITE(145466), t230392, uint32_t(7)); }); });
}
} }
(void)({ const double t230404 = Jmin(1.0, num(({ Value t230403 = get(self, NM(3433), SITE(145467)); add(t230403, Value((num(dt_93485) / 5.5))); }))); set(self, NM(3433), Value(t230404), SITE(145468)); t230404; });
(void)({ const double t230405 = 1.0; set(self, NM(2241), Value(t230405), SITE(145469)); t230405; });
return undefined;
}
// X 139666
Value f16026(Value m3_93781, Value ox_93773, Value k_93775) { 
return add(ox_93773, Value((num(m3_93781) * num(k_93775))));
}
// flames 140211
Value w16066(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_94034 = c[0]; Value v_94035 = c[1]; 
(void)({ Value t231894 = ({ const Value t231887 = v_94035; ({ const Value t231888[] = {({ Value t231889 = get(self, NM(222), SITE(146818)); add(t231889, get(get(self, NM(128), SITE(146819)), NM(1916), SITE(146820))); })}; invoke(t231887, NM(83), SITE(146821), t231888, uint32_t(1)); }); }); double t231895 = ({ Value t231892 = get(v_94035, NM(8), SITE(146822)); (num(t231892) - ({ double t231891 = ({ double t231890 = (truthy(get(self, NM(1982), SITE(146825))) ? (0.55 - (0.3 * num(get(get(self, NM(1982), SITE(146823)), NM(2895), SITE(146824))))) : 0.62); (t231890 * num(get(get(self, NM(3158), SITE(146826)), NM(428), SITE(146827)))); }); (t231891 * num(get(v_94035, NM(135), SITE(146828)))); })); }); Value t231896 = get(v_94035, NM(135), SITE(146829)); Value t231897 = get(self, NM(1206), SITE(146830)); Value t231898 = get(self, NM(123), SITE(146831)); double t231899 = (num(get(self, NM(273), SITE(146832))) * 0.35); f4126(x_94034, t231894, t231895, t231896, t231897, t231898, t231899, 1.0, ({ const Value t231893 = get(self, NM(167), SITE(146833)); truthy(t231893) ? t231893 : Value(0.0); })); });
return undefined;
}
// lean 140327
Value w16079(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_94076 = c[0]; Value a2_94077 = c[1]; Value d_94078 = c[2]; 
(void)({ const Value t232039 = p_94076; const Value t232041 = get(t232039, NM(169), SITE(146992)); const Value t232042 = add(t232041, a2_94077); set(t232039, NM(169), t232042, SITE(146993)); t232042; });
(void)({ const Value t232043 = p_94076; const Value t232045 = get(t232043, NM(635), SITE(146994)); const Value t232046 = add(t232045, Value(((-num(d_94078)) * std::sin(num(a2_94077))))); set(t232043, NM(635), t232046, SITE(146995)); t232046; });
(void)({ const Value t232047 = p_94076; const Value t232049 = get(t232047, NM(366), SITE(146996)); const Value t232050 = add(t232049, Value((num(d_94078) * (1.0 - std::cos(num(a2_94077)))))); set(t232047, NM(366), t232050, SITE(146997)); t232050; });
return undefined;
}
// function 140606
Value w16095(const Call& c) { (void)c;     Value v_94274 = c[0]; 
return Value((num(v_94274) / 255.0));
}
// waits 141255
Value w16164(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(({ Value t233387; t233387 = ({ const Value t233388 = get(self, NM(3519), SITE(148277)); if (t233388.none()) goto L233386; get(t233388, NM(3520), SITE(148278)); }); L233386: t233387; }))) {
return made(SHAPE(2222), {get(get(self, NM(3519), SITE(148279)), NM(3520), SITE(148280))});
}
return ((!truthy(get(self, NM(1701), SITE(148284))) || !truthy(get(self, NM(2159), SITE(148285)))) ? null : (truthy(get(self, NM(1475), SITE(148283))) ? ({ const Value t233389 = get(self, NM(1475), SITE(148281)); invoke(t233389, NM(1588), SITE(148282), nullptr, uint32_t(0)); }) : made(SHAPE(2128), {G.START_210})));
}
// function 142212
Value w16261(const Call& c) { (void)c;   Box* id_94989 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value settle3_95005 = c.fn->held_()[1]; Box* x02_94990 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* y02_94991 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* way3_94997 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* vx_94993 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* dx_94992 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* on13_94995 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* last4_94994 = reinterpret_cast<Box*>(c.fn->held_()[8].b); const Value at14_94999 = c.fn->held_()[9]; Box* W8_94996 = reinterpret_cast<Box*>(c.fn->held_()[10].b); Box* land_94998 = reinterpret_cast<Box*>(c.fn->held_()[11].b);  Value e_95024 = c[0]; 
if (truthy(({ const Value t234679 = ({ const bool t234676 = !equal(id_94989->v, null); t234676 ? Value(t234676) : get(e_95024, NM(2452), SITE(149548)); }); truthy(t234679) ? t234679 : Value(!truthy(({ const Value t234677 = get(e_95024, NM(3548), SITE(149549)); ({ const Value t234678[] = {TX(13844)}; invoke(t234677, NM(3549), SITE(149550), t234678, uint32_t(1)); }); }))); }))) {
return undefined;
}
(void)f16258(land_94998);
(void)(id_94989->v = get(e_95024, NM(2358), SITE(149551)));
(void)(x02_94990->v = get(e_95024, NM(2352), SITE(149552)));
(void)(y02_94991->v = get(e_95024, NM(2353), SITE(149553)));
(void)(dx_94992->v = (vx_94993->v = (way3_94997->v = Value(0.0))));
(void)(on13_94995->v = Value(false));
(void)(last4_94994->v = get(e_95024, NM(2447), SITE(149554)));
(void)(W8_94996->v = ({ const Value t234680 = get(call(at14_94999, undefined, nullptr, uint32_t(0)), NM(3515), SITE(149555)); truthy(t234680) ? t234680 : Value(1.0); }));
return undefined;
}
// side 142373
Value w16287(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t234962 = c[0]; if (t234962.undef()) t234962 = ({ const Value t234963 = get(self, NM(82), SITE(149841)); ({ const Value t234964[] = {TX(13954)}; invoke(t234963, NM(2369), SITE(149842), t234964, uint32_t(1)); }); }); Value el2_95084 = t234962; Value t234965 = c[1]; if (t234965.undef()) t234965 = get(self, NM(110), SITE(149843)); Value i_95085 = t234965; 
Value p_95086 = ({ const Value t234966 = el2_95084; !truthy(t234966) ? t234966 : f4759(el2_95084, i_95085, made(SHAPE(2262), {Value(50.0), Value(true), Value(function(w16288, "again", 0, {self}, 2))})); });
if (!truthy(p_95086)) {
return undefined;
}
const Value t234967 = p_95086; needObject(t234967); Value x_95087 = get(t234967, NM(7), SITE(149844)); Value k_95088 = get(t234967, NM(135), SITE(149845)); Value w_95089 = get(t234967, NM(4), SITE(149846)); Value h4_95090 = get(t234967, NM(182), SITE(149847)); Value a2_95091 = get(t234967, NM(95), SITE(149848)); Value q2_95092 = get(t234967, NM(554), SITE(149849)); Value l_95093 = get(t234967, NM(183), SITE(149850)); double x02_95094 = ({ double t234968 = ((num(w_95089) - ((num(q2_95092) - num(l_95093)) * num(k_95088))) / 2.0); (t234968 - (num(l_95093) * num(k_95088))); }); double y_95095 = (num(h4_95090) - 19.0); bool ft_95096 = less(get(G.U_21, NM(135), SITE(149851)), Value(1.0), 0);
(void)({ const Value t234969 = get(G.C_30, NM(1502), SITE(149852)); set(x_95087, NM(158), t234969, SITE(149853)); t234969; });
double A3_95098 = (x02_95094 + (num(get(element(get(a2_95091, NM(583), SITE(149854)), 0.0), NM(7), SITE(149855))) * num(k_95088))); double B12_95099 = (x02_95094 + (num(get(({ Value t234970 = get(a2_95091, NM(583), SITE(149856)); element(t234970, (num(lengthOf(get(a2_95091, NM(583), SITE(149857)), SITE(149858))) - 1.0)); }), NM(7), SITE(149859))) * num(k_95088)));
(void)({ const double t234971 = 1.0; set(x_95087, NM(162), Value(t234971), SITE(149860)); t234971; });
if ((B12_95099 > A3_95098)) {
{
(void)({ const Value t234972 = x_95087; invoke(t234972, NM(159), SITE(149861), nullptr, uint32_t(0)); });
for (Walk t234973(listed({Value(A3_95098), Value(B12_95099)})); t234973.next();) { Value p2_95104 = t234973.now();
{
(void)({ const Value t234974 = x_95087; ({ const Value t234975[] = {p2_95104, Value((y_95095 + 3.0))}; invoke(t234974, NM(166), SITE(149862), t234975, uint32_t(2)); }); });
(void)({ const Value t234976 = x_95087; ({ const Value t234977[] = {p2_95104, Value((y_95095 + 14.0))}; invoke(t234976, NM(165), SITE(149863), t234977, uint32_t(2)); }); });
}
}
(void)({ const Value t234978 = x_95087; ({ const Value t234979[] = {Value(A3_95098), Value((y_95095 + 9.0))}; invoke(t234978, NM(166), SITE(149864), t234979, uint32_t(2)); }); });
(void)({ const Value t234980 = x_95087; ({ const Value t234981[] = {Value(B12_95099), Value((y_95095 + 9.0))}; invoke(t234980, NM(165), SITE(149865), t234981, uint32_t(2)); }); });
(void)({ const Value t234982 = x_95087; invoke(t234982, NM(163), SITE(149866), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t234984 = ({ const Value t234983[] = {Value(12.0)}; call(G.F_31, undefined, t234983, uint32_t(1)); }); set(x_95087, NM(24), t234984, SITE(149867)); t234984; });
(void)({ const Value t234985 = TX(11); set(x_95087, NM(28), t234985, SITE(149868)); t234985; });
Value s2_95100 = f16289(({ const Value t234989 = ({ const Value t234986[] = {i_95085}; call(G.base8_4319, undefined, t234986, uint32_t(1)); }); truthy(t234989) ? t234989 : Value(std::fabs(({ Value t234988 = get(({ Value t234987 = get(a2_95091, NM(583), SITE(149869)); element(t234987, (num(lengthOf(get(a2_95091, NM(583), SITE(149870)), SITE(149871))) - 1.0)); }), NM(7), SITE(149872)); (num(t234988) - num(get(element(get(a2_95091, NM(583), SITE(149873)), 0.0), NM(7), SITE(149874)))); }))); }), ft_95096); Value tw_95101 = add(get(({ const Value t234990 = x_95087; ({ const Value t234991[] = {s2_95100}; invoke(t234990, NM(26), SITE(149875), t234991, uint32_t(1)); }); }), NM(27), SITE(149876)), Value(10.0));
if ((B12_95099 > A3_95098)) {
{
(void)({ const Value t234992 = x_95087; ({ const Value t234993[] = {Value((((A3_95098 + B12_95099) / 2.0) - (num(tw_95101) / 2.0))), Value((y_95095 + 2.0)), tw_95101, Value(15.0)}; invoke(t234992, NM(1771), SITE(149877), t234993, uint32_t(4)); }); });
(void)({ const Value t234994 = get(G.C_30, NM(250), SITE(149878)); set(x_95087, NM(25), t234994, SITE(149879)); t234994; });
(void)({ const Value t234995 = x_95087; ({ const Value t234996[] = {s2_95100, Value(((A3_95098 + B12_95099) / 2.0)), Value((y_95095 + 13.0))}; invoke(t234995, NM(29), SITE(149880), t234996, uint32_t(3)); }); });
}
}
(void)({ const Value t234997 = get(G.C_30, NM(250), SITE(149881)); set(x_95087, NM(25), t234997, SITE(149882)); t234997; });
(void)({ const Value t234998 = TX(9); set(x_95087, NM(28), t234998, SITE(149883)); t234998; });
(void)({ const Value t234999 = x_95087; ({ const Value t235000[] = {glue({f16289(({ const Value t235002 = ({ const Value t235001[] = {i_95085}; call(G.long_4318, undefined, t235001, uint32_t(1)); }); truthy(t235002) ? t235002 : lengthOf(a2_95091, SITE(149884)); }), ft_95096), TX(13955)}), Value((num(w_95089) - 4.0)), Value(12.0)}; invoke(t234999, NM(29), SITE(149885), t235000, uint32_t(3)); }); });
(void)({ const Value t235003 = TX(12); set(x_95087, NM(28), t235003, SITE(149886)); t235003; });
Value c2_95102 = element(get(get(self, NM(3526), SITE(149887)), NM(1391), SITE(149888)), i_95085);
if (truthy(get(c2_95102, NM(395), SITE(149889)))) {
(void)({ const Value t235004 = x_95087; ({ const Value t235005[] = {get(c2_95102, NM(395), SITE(149890)), Value(4.0), Value(12.0)}; invoke(t235004, NM(29), SITE(149891), t235005, uint32_t(3)); }); });
}
return undefined;
}
// frame 142440
Value w16297(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t235079; t235079 = ({ const Value t235080 = get(self, NM(481), SITE(149997)); if (t235080.none()) goto L235078; ({ const Value t235081[] = {null}; invoke(t235080, NM(307), SITE(149998), t235081, uint32_t(1)); }); }); L235078: t235079; });
return undefined;
}
// at12 143717
Value w16418(const Call& c) { (void)c;     Value e_95494 = c[0]; Value r_95495 = restArgs(c, 1); 
return Value((truthy(({ const Value t236650 = r_95495; ({ const Value t236651[] = {get(e_95494, NM(376), SITE(151492))}; invoke(t236650, NM(277), SITE(151493), t236651, uint32_t(1)); }); })) ? 1.0 : 0.0));
}
// function 143804
Value w16498(const Call& c) { Globals& G = *now_; (void)c;     Value e_95580 = c[0]; 
return Value(({ Value t237251 = ({ const Value t237248[] = {e_95580, TX(14025), TX(1903), TX(14029)}; call(G.at12_4391, undefined, t237248, uint32_t(4)); }); (num(t237251) * num(({ Value t237250 = ({ Value t237249 = get(e_95580, NM(326), SITE(151788)); add(t237249, Value((0.7 * num(get(e_95580, NM(3664), SITE(151789)))))); }); add(t237250, Value((0.06 * num(get(e_95580, NM(263), SITE(151790)))))); }))); }));
}
// function 143880
Value w16568(const Call& c) { Globals& G = *now_; (void)c;     Value e_95650 = c[0]; 
return Value((({ double t237775 = ({ Value t237773 = ({ const Value t237770 = e_95650; ({ const Value t237771[] = {Value(800.0)}; invoke(t237770, NM(197), SITE(152021), t237771, uint32_t(1)); }); }); (num(t237773) * num(({ Value t237772 = get(e_95650, NM(263), SITE(152022)); add(t237772, get(e_95650, NM(3664), SITE(152023))); }))); }); (t237775 * (truthy(({ const Value t237774[] = {e_95650, TX(38), TX(2055), TX(14022)}; call(G.at12_4391, undefined, t237774, uint32_t(4)); })) ? 0.0 : 1.0)); }) * 0.5));
}
// function 143904
Value w16591(const Call& c) { Globals& G = *now_; (void)c;     Value e_95673 = c[0]; 
return Value(({ double t237959 = ({ Value t237957 = ({ Value t237955 = ({ Value t237953 = ({ const Value t237950[] = {e_95673, TX(1910)}; call(G.at12_4391, undefined, t237950, uint32_t(2)); }); add(t237953, ({ const Value t237951 = e_95673; ({ const Value t237952[] = {TX(7667), Value(5000.0)}; invoke(t237951, NM(2193), SITE(152108), t237952, uint32_t(2)); }); })); }); add(t237955, Value((equal(get(e_95673, NM(78), SITE(152109)), TX(35)) ? (0.4 * num(({ const Value t237954[] = {e_95673, TX(14064), TX(7991)}; call(G.at12_4391, undefined, t237954, uint32_t(3)); }))) : 0.0))); }); (num(t237957) * num(({ const Value t237956[] = {e_95673}; call(G.week_4393, undefined, t237956, uint32_t(1)); }))); }); (t237959 * num(({ const Value t237958[] = {e_95673, Value(11.0), Value(15.5)}; call(G.hours_4392, undefined, t237958, uint32_t(3)); }))); }));
}
// function 143960
Value w16636(const Call& c) { (void)c;     Value e_95721 = c[0]; 
return Value(1.0);
}
// function 144124
Value w16746(const Call& c) { Globals& G = *now_; (void)c;     Value e_95836 = c[0]; 
return Value((({ Value t238839 = ({ const Value t238830 = e_95836; ({ const Value t238831[] = {TX(182), TX(1854)}; invoke(t238830, NM(53), SITE(152576), t238831, uint32_t(2)); }); }); (num(t238839) * ({ double t238838 = ({ Value t238834 = ({ const Value t238832[] = {get(e_95836, NM(102), SITE(152577)), Value(5.7), Value(5.95)}; call(G.up4_4411, undefined, t238832, uint32_t(3)); }); (num(t238834) * (1.0 - num(({ const Value t238833[] = {get(e_95836, NM(102), SITE(152578)), Value(6.4), Value(6.7)}; call(G.up4_4411, undefined, t238833, uint32_t(3)); })))); }); (t238838 + ({ Value t238837 = ({ const Value t238835[] = {get(e_95836, NM(102), SITE(152579)), Value(17.2), Value(17.5)}; call(G.up4_4411, undefined, t238835, uint32_t(3)); }); (num(t238837) * (1.0 - num(({ const Value t238836[] = {get(e_95836, NM(102), SITE(152580)), Value(18.6), Value(18.9)}; call(G.up4_4411, undefined, t238836, uint32_t(3)); })))); })); })); }) * 2.5));
}
// function 146406
Value w17071(const Call& c) { (void)c;     Value a2_96944 = c[0]; Value b_96945 = c[1]; 
return add(a2_96944, b_96945);
}
// idle 146521
Value w17108(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value groups_97029 = restArgs(c, 0); 
if (truthy(({ const Value t243104 = ({ const bool t243097 = (!truthy(get(self, NM(1879), SITE(156368))) || !truthy(get(get(self, NM(179), SITE(156369)), NM(2286), SITE(156370)))); t243097 ? Value(t243097) : ({ const Value t243096 = self; invoke(t243096, NM(923), SITE(156371), nullptr, uint32_t(0)); }); }); truthy(t243104) ? t243104 : Value(({ double t243103 = ({ Value t243099 = ({ const Value t243098 = global(NM(1028), SITE(156372)); invoke(t243098, NM(939), SITE(156373), nullptr, uint32_t(0)); }); (num(t243099) - num(get(self, NM(2103), SITE(156374)))); }); (t243103 < ({ double t243102 = (num(({ Value t243100 = G.IDLE2_4455; element(t243100, get(get(self, NM(179), SITE(156375)), NM(2286), SITE(156376))); })) * 1000.0); (t243102 * (0.7 + (num(({ const Value t243101 = self; invoke(t243101, NM(1269), SITE(156377), nullptr, uint32_t(0)); })) * 0.6))); })); })); }))) {
return undefined;
}
if (truthy(({ const Value t243109 = ({ const Value t243105 = groups_97029; ({ const Value t243106[] = {TX(60)}; invoke(t243105, NM(277), SITE(156378), t243106, uint32_t(1)); }); }); !truthy(t243109) ? t243109 : ({ const Value t243107 = self; ({ const Value t243108[] = {TX(60), Value(0.3)}; invoke(t243107, NM(3761), SITE(156379), t243108, uint32_t(2)); }); }); }))) {
return undefined;
}
if (truthy(({ const Value t243114 = ({ Value t243111; t243111 = get(({ const Value t243112 = get(self, NM(633), SITE(156380)); if (t243112.none()) goto L243110; get(t243112, NM(2206), SITE(156381)); }), NM(2068), SITE(156382)); L243110: t243111; }); !truthy(t243114) ? t243114 : Value(less(({ const Value t243113 = self; invoke(t243113, NM(1269), SITE(156383), nullptr, uint32_t(0)); }), Value(0.5), 0)); }))) {
{
Value c2_97031 = ({ const Value t243115 = self; ({ const Value t243116[] = {TX(14138)}; invoke(t243115, NM(3261), SITE(156384), t243116, uint32_t(1)); }); });
if (truthy(c2_97031)) {
{
(void)({ const Value t243117 = self; ({ const Value t243118[] = {listed({c2_97031}), Value(false), get(get(self, NM(633), SITE(156385)), NM(49), SITE(156386))}; invoke(t243117, NM(890), SITE(156387), t243118, uint32_t(3)); }); });
return undefined;
}
}
}
}
Value g_97030 = ({ const Value t243119 = groups_97029; ({ const Value t243120[] = {Value(function(w17109, "", 1, {self}, 2))}; invoke(t243119, NM(52), SITE(156388), t243120, uint32_t(1)); }); });
if (truthy(lengthOf(g_97030, SITE(156389)))) {
{
Value n3_97033 = ({ const Value t243121 = g_97030; ({ const Value t243122[] = {Value(function(w17110, "", 1, {self}, 2))}; invoke(t243121, NM(16), SITE(156390), t243122, uint32_t(1)); }); });
double r_97034 = ({ Value t243126 = ({ const Value t243123 = self; invoke(t243123, NM(1269), SITE(156391), nullptr, uint32_t(0)); }); (num(t243126) * num(({ const Value t243124 = n3_97033; ({ const Value t243125[] = {Value(function(w17113, "", 2, {}, 2)), Value(0.0)}; invoke(t243124, NM(498), SITE(156392), t243125, uint32_t(2)); }); }))); }); double j_97035 = 0.0;
while ((({ double t243127 = j_97035; (t243127 < (num(lengthOf(g_97030, SITE(156393))) - 1.0)); }) && ((r_97034 = ({ double t243128 = r_97034; (t243128 - num(element(n3_97033, j_97035))); })) > 0.0))) {
(j_97035 = (j_97035 + 1.0));
}
Value k_97036 = element(g_97030, j_97035); Value who4_97037 = ({ const Value t243129 = self; ({ const Value t243130[] = {k_97036}; invoke(t243129, NM(3760), SITE(156394), t243130, uint32_t(1)); }); }); Value c2_97038 = ({ const Value t243131 = self; ({ const Value t243132[] = {who4_97037, k_97036}; invoke(t243131, NM(919), SITE(156395), t243132, uint32_t(2)); }); });
if (truthy(c2_97038)) {
(void)({ const Value t243133 = self; ({ const Value t243134[] = {listed({c2_97038}), Value(false), who4_97037}; invoke(t243133, NM(890), SITE(156396), t243134, uint32_t(3)); }); });
}
}
} else {
(void)({ const Value t243136 = ({ const Value t243135 = global(NM(1028), SITE(156397)); invoke(t243135, NM(939), SITE(156398), nullptr, uint32_t(0)); }); set(self, NM(2103), t243136, SITE(156399)); t243136; });
}
return undefined;
}
// go4 146752
Value f17135(Value to_97118, double v_97119) { if (missing(v_97119)) v_97119 = 1.25; 
return made(SHAPE(2362), {to_97118, Value(v_97119)});
}
// clamp25 149198
Value w17354(const Call& c) { (void)c;     Value x_98421 = c[0]; Value t246921 = c[1]; if (t246921.undef()) t246921 = Value(0.0); Value a2_98422 = t246921; Value t246922 = c[2]; if (t246922.undef()) t246922 = Value(1.0); Value b_98423 = t246922; 
return (less(x_98421, a2_98422, 0) ? a2_98422 : (less(x_98421, b_98423, 1) ? b_98423 : x_98421));
}
// q2 149836
Value f17419(Value text2_98628, Value cls_98629, Value first3_98630, bool rest5_98623, Value n3_98620) { if (missing(first3_98630)) first3_98630 = Value(true); 
return ({ const Value t247824 = global(NM(50), SITE(160844)); ({ const Value t247825[] = {listed({text2_98628, glue({cls_98629, TX(14254), ((rest5_98623 && !equal(({ Value t247827; t247827 = ({ const Value t247828 = n3_98620; if (t247828.none()) goto L247826; get(t247828, NM(135), SITE(160845)); }); L247826: t247827; }), TX(203))) ? TX(14255) : TX(2))})}), made(SHAPE(2430), {first3_98630})}; invoke(t247824, NM(427), SITE(160846), t247825, uint32_t(2)); }); });
}
// function 150021
Value w17442(const Call& c) { (void)c;     Value q3_98788 = c[0]; 
return ({ const Value t248466 = ({ const Value t248464 = global(NM(154), SITE(161727)); ({ const Value t248465[] = {q3_98788}; invoke(t248464, NM(1467), SITE(161728), t248465, uint32_t(1)); }); }); !truthy(t248466) ? t248466 : Value((num(element(q3_98788, 0.0)) >= 0.0)); });
}
// tease 151774
Value w17626(const Call& c) { (void)c;      
return TX(14624);
}
// none 152036
Value w17714(const Call& c) { (void)c;     Value x_99264 = c[0]; 
(void)({ const double t249461 = 1.0; set(get(x_99264, NM(181), SITE(162585)), NM(2005), Value(t249461), SITE(162586)); t249461; });
return TX(14961);
}
// plus 152928
Value w17890(const Call& c) { Globals& G = *now_; (void)c;     Value v_99492 = c[0]; 
return ({ Value t249718 = (less(v_99492, Value(0.0), 1) ? TX(4795) : TX(2)); add(t249718, ({ const Value t249717[] = {v_99492}; call(G.money_4604, undefined, t249717, uint32_t(1)); })); });
}
// beat 153534
Value w18010(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99709 = c[0]; 
Value cls_99710 = ({ const Value t250123[] = {s2_99709}; call(G.classFor_4780, undefined, t250123, uint32_t(1)); }); Value l_99711 = ({ const Value t250126 = ({ const Value t250124 = global(NM(50), SITE(163194)); ({ const Value t250125[] = {G.RIVALS_4668}; invoke(t250124, NM(442), SITE(163195), t250125, uint32_t(1)); }); }); ({ const Value t250127[] = {Value(function(w18011, "", 1, {cls_99710}, 2))}; invoke(t250126, NM(52), SITE(163196), t250127, uint32_t(1)); }); }); Value id_99712 = ({ const Value t250128[] = {s2_99709, l_99711}; call(G.pick4_4609, undefined, t250128, uint32_t(2)); });
return made(SHAPE(2470), {TX(3176), id_99712, Value(2.0), glue({TX(3504), get(element(G.RIVALS_4668, id_99712), NM(115), SITE(163197)), TX(15380)})});
}
// function 156092
Value w18464(const Call& c) { (void)c;   const Value k_100610 = c.fn->held_()[0];  Value x2_100612 = c[0]; 
return ({ const bool t253466 = !truthy(get(x2_100612, NM(2340), SITE(166316))); !t253466 ? Value(t253466) : ({ const Value t253464 = get(x2_100612, NM(4), SITE(166317)); ({ const Value t253465[] = {k_100610}; invoke(t253464, NM(277), SITE(166318), t253465, uint32_t(1)); }); }); });
}
// row7 156221
Value f18484(Value n3_100685, Value a2_100686, Value b_100687, Value th2_100678) { 
return glue({TX(2700), n3_100685, TX(2701), a2_100686, TX(16199), (truthy(th2_100678) ? glue({TX(16200), b_100687, TX(16199)}) : TX(2)), TX(16194)});
}
// function 156842
Value w18523(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_100741 = c.fn->held_()[0];  Value p_100742 = c[0]; 
(void)({ const Value t253783[] = {p_100742, ({ Obj* t253784 = object(4); t253784->put(NM(122), get(c2_100741, NM(122), SITE(166742))); t253784->put(NM(2571), ({ const Value t253785 = get(get(c2_100741, NM(77), SITE(166743)), NM(2571), SITE(166744)); !t253785.none() ? t253785 : Value(0.75); })); t253784->put(NM(854), get(get(c2_100741, NM(77), SITE(166745)), NM(3915), SITE(166746))); copyInto(t253784, ({ const Value t253786 = get(get(c2_100741, NM(77), SITE(166747)), NM(1784), SITE(166748)); truthy(t253786) ? t253786 : Value(object()); })); Value{t253784}; })}; call(G.television_1536, undefined, t253783, uint32_t(2)); });
if (!truthy(get(get(c2_100741, NM(77), SITE(166749)), NM(3915), SITE(166750)))) {
(void)({ const Value t253787 = p_100742; ({ const Value t253788[] = {Value(0.25), Value(0.25), Value(0.8), listed({Value(150.0), Value(190.0), Value(220.0)}), Value((0.1 + ({ double t253789 = (0.05 * std::sin((num(get(c2_100741, NM(122), SITE(166751))) * 9.0))); (t253789 * std::sin((num(get(c2_100741, NM(122), SITE(166752))) * 5.3))); })))}; invoke(t253787, NM(314), SITE(166753), t253788, uint32_t(5)); }); });
}
return undefined;
}
// wood3 157545
Value w18664(const Call& c) { (void)c;     Value p_101037 = c[0]; Value y_101038 = c[1]; 
return ({ const Value t254481 = p_101037; ({ const Value t254482[] = {Value((-0.1)), y_101038, Value(0.14), Value(0.035), TX(4052)}; invoke(t254481, NM(126), SITE(167444), t254482, uint32_t(5)); }); });
}
// function 158268
Value w18717(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101206 = c.fn->held_()[0];  Value p_101207 = c[0]; 
Value d_101208 = ({ const Value t254975[] = {Value(({ double t254977 = num(({ const Value t254976 = get(get(c2_101206, NM(77), SITE(167720)), NM(2225), SITE(167721)); truthy(t254976) ? t254976 : construct(global(NM(511), SITE(167722)), nullptr, uint32_t(0)); })); (t254977 + (truthy(get(get(c2_101206, NM(77), SITE(167723)), NM(300), SITE(167724))) ? 0.0 : (7.0 * 60000.0))); }))}; construct(global(NM(511), SITE(167725)), t254975, uint32_t(1)); }); double a2_101209 = (std::sin((num(get(c2_101206, NM(122), SITE(167726))) * M_PI)) * 0.16); Value m3_101210 = ({ Value t254980 = ({ const Value t254978 = d_101208; invoke(t254978, NM(1268), SITE(167727), nullptr, uint32_t(0)); }); add(t254980, Value((num(({ const Value t254979 = d_101208; invoke(t254979, NM(3769), SITE(167728), nullptr, uint32_t(0)); })) / 60.0))); });
(void)({ const Value t254981 = p_101207; ({ const Value t254982[] = {Value(0.21), Value(0.36), Value(function(w18719, "", 1, {}, 2)), Value(a2_101209)}; invoke(t254981, NM(431), SITE(167729), t254982, uint32_t(4)); }); });
{ double n3_101216 = 0.0;
for (; (n3_101216 < 12.0); (n3_101216 = (n3_101216 + 1.0))) {
(void)({ const Value t254984 = p_101207; ({ const Value t254985[] = {listed({listed({Value((0.21 + (std::sin((({ double t254986 = n3_101216; (t254986 * num(G.TAU71_4945)); }) / 12.0)) * 0.125))), Value((0.51 + (std::cos((({ double t254987 = n3_101216; (t254987 * num(G.TAU71_4945)); }) / 12.0)) * 0.125)))}), listed({Value((0.21 + (std::sin((({ double t254988 = n3_101216; (t254988 * num(G.TAU71_4945)); }) / 12.0)) * 0.146))), Value((0.51 + (std::cos((({ double t254989 = n3_101216; (t254989 * num(G.TAU71_4945)); }) / 12.0)) * 0.146)))})}), G.INK10_4949, Value((truthy(Jmod(n3_101216, 3.0)) ? 0.006 : 0.012))}; invoke(t254984, NM(183), SITE(167730), t254985, uint32_t(3)); }); });
} }
(void)f18718((({ double t254991 = Jmod(num(({ const Value t254990 = d_101208; invoke(t254990, NM(1267), SITE(167731), nullptr, uint32_t(0)); })), 12.0); (t254991 + (num(m3_101210) / 60.0)); }) / 12.0), 0.085, 0.014, p_101207);
(void)f18718((num(m3_101210) / 60.0), 0.13, 0.009, p_101207);
(void)({ const Value t254992 = p_101207; ({ const Value t254993[] = {Value(0.21), Value(0.51), Value(0.01), G.INK10_4949, Value(0.0)}; invoke(t254992, NM(112), SITE(167732), t254993, uint32_t(5)); }); });
(void)({ const Value t254994 = p_101207; ({ const Value t254995[] = {Value(0.08), Value((-0.075)), Value(0.26), Value(0.06), TX(3998), TX(3999), Value(0.004)}; invoke(t254994, NM(126), SITE(167733), t254995, uint32_t(7)); }); });
(void)({ const Value t254996 = p_101207; ({ const Value t254997[] = {(truthy(get(get(c2_101206, NM(77), SITE(167734)), NM(300), SITE(167735))) ? TX(16345) : TX(16346)), Value(0.21), Value((-0.057)), Value(0.028), TX(4000)}; invoke(t254996, NM(122), SITE(167736), t254997, uint32_t(5)); }); });
return undefined;
}
// extras 158752
Value w18856(const Call& c) { Globals& G = *now_; (void)c;      
return G.extras2_5031;
}
// rng5 159283
Value w18907(const Call& c) { (void)c;     Box* s2_101588 = box(c[0]); 
return Value(function(w18908, "", 0, {Value(reinterpret_cast<uint64_t>(s2_101588), 0)}, 2));
}
// far7 162389
Value f19248(Value t_102475, Value a2_102469, double v_102470) { 
return add(a2_102469, Value(({ double t258186 = ((v_102470 * 1.9) * num(t_102475)); (t258186 * (1.0 - Jmin(0.12, (num(t_102475) * 0.02)))); })));
}
// function 163125
Value w19390(const Call& c) { (void)c;   const Value I2_102814 = c.fn->held_()[0];  Value a2_102834 = c[0]; Value b_102835 = c[1]; 
return Value(({ Value t259183 = get(element(I2_102814, a2_102834), NM(3628), SITE(170833)); (num(t259183) - num(get(element(I2_102814, b_102835), NM(3628), SITE(170834)))); }));
}
// begin 163225
Value w19406(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102893 = c[0]; Value v_102894 = c[1]; 
Value lag_102895 = ({ const Value t259331 = ({ const Value t259330 = get(c2_102893, NM(3970), SITE(170940)); truthy(t259330) ? t259330 : get(c2_102893, NM(3971), SITE(170941)); }); truthy(t259331) ? t259331 : Value(0.0); }); double w_102896 = (({ Value t259333 = ({ const Value t259332 = v_102894; invoke(t259332, NM(2710), SITE(170942), nullptr, uint32_t(0)); }); (num(t259333) - num(get(get(v_102894, NM(554), SITE(170943)), NM(182), SITE(170944)))); }) - num(lag_102895)); Value g_102897 = ({ const Value t259334 = c2_102893; invoke(t259334, NM(3643), SITE(170945), nullptr, uint32_t(0)); }); Value p_102898 = ({ Value t259336; t259336 = ({ const Value t259337 = c2_102893; const Value t259338 = get(t259337, NM(3653), SITE(170946)); if (t259338.none()) goto L259335; call(t259338, t259337, nullptr, uint32_t(0)); }); L259335: t259336; }); Value s2_102899 = ({ const Value t259339 = c2_102893; invoke(t259339, NM(3648), SITE(170947), nullptr, uint32_t(0)); }); double from3_102900 = Jmax(0.0, (-w_102896)); Value a2_102901 = add(get(c2_102893, NM(3625), SITE(170948)), Value(Jmax(0.0, w_102896)));
(void)({ const Value t259342 = ({ const Value t259340 = get(self, NM(3966), SITE(170949)); ({ const Value t259341[] = {get(v_102894, NM(115), SITE(170950))}; invoke(t259340, NM(176), SITE(170951), t259341, uint32_t(1)); }); }); set(s2_102899, NM(1662), t259342, SITE(170952)); t259342; });
if (truthy(get(get(v_102894, NM(554), SITE(170953)), NM(937), SITE(170954)))) {
{
(void)({ const bool t259343 = true; set(s2_102899, NM(937), Value(t259343), SITE(170955)); t259343; });
(void)({ const Value t259344 = get(get(v_102894, NM(554), SITE(170958)), NM(937), SITE(170959)); const Value t259345 = listOf(t259344); ({ const Value t259346 = element(t259345, 0.0); set(s2_102899, NM(3657), t259346, SITE(170956)); t259346; }); ({ const Value t259347 = element(t259345, 1.0); set(s2_102899, NM(3658), t259347, SITE(170957)); t259347; }); t259344; });
}
}
if ((!truthy(get(get(v_102894, NM(554), SITE(170960)), NM(937), SITE(170961))) && less(Value(from3_102900), get(get(v_102894, NM(554), SITE(170962)), NM(77), SITE(170963)), 3))) {
{
(void)({ const bool t259348 = true; set(v_102894, NM(928), Value(t259348), SITE(170964)); t259348; });
(void)({ const Value t259349 = null; set(v_102894, NM(845), t259349, SITE(170965)); t259349; });
return undefined;
}
}
Value mid5_102902 = ({ const bool t259350 = (from3_102900 > 0.02); t259350 ? Value(t259350) : get(get(v_102894, NM(554), SITE(170966)), NM(937), SITE(170967)); });
(void)({ const Value t259351 = get(g_102897, NM(627), SITE(170968)); ({ const Value t259352[] = {(truthy(mid5_102902) ? Value(0.0) : get(v_102894, NM(474), SITE(170969))), a2_102901}; invoke(t259351, NM(3650), SITE(170970), t259352, uint32_t(2)); }); });
if (truthy(mid5_102902)) {
(void)({ const Value t259353 = get(g_102897, NM(627), SITE(170971)); ({ const Value t259354[] = {get(v_102894, NM(474), SITE(170972)), add(a2_102901, Value(0.03))}; invoke(t259353, NM(3651), SITE(170973), t259354, uint32_t(2)); }); });
}
if (truthy(get(get(v_102894, NM(112), SITE(170974)), NM(542), SITE(170975)))) {
{
Value f3_102904 = ({ const Value t259355 = c2_102893; invoke(t259355, NM(3644), SITE(170976), nullptr, uint32_t(0)); });
(void)({ const Value t259356 = TX(13999); set(f3_102904, NM(89), t259356, SITE(170977)); t259356; });
(void)({ Value t259358 = get(f3_102904, NM(3645), SITE(170980)); ({ const double t259357 = ((5200.0 * (1.0 - num(get(get(v_102894, NM(112), SITE(170978)), NM(542), SITE(170979))))) + 700.0); set(t259358, NM(495), Value(t259357), SITE(170981)); t259357; }); });
(void)({ const double t259359 = 0.5; set(get(f3_102904, NM(1154), SITE(170982)), NM(495), Value(t259359), SITE(170983)); t259359; });
(void)({ const Value t259360 = s2_102899; ({ const Value t259361[] = {f3_102904}; invoke(t259360, NM(3635), SITE(170984), t259361, uint32_t(1)); }); });
(void)({ const Value t259362 = f3_102904; ({ const Value t259363[] = {g_102897}; invoke(t259362, NM(3635), SITE(170985), t259363, uint32_t(1)); }); });
}
} else {
(void)({ const Value t259364 = s2_102899; ({ const Value t259365[] = {g_102897}; invoke(t259364, NM(3635), SITE(170986), t259365, uint32_t(1)); }); });
}
Value to_102903 = ({ const Value t259366 = self; ({ const Value t259367[] = {c2_102893}; invoke(t259366, NM(924), SITE(170987), t259367, uint32_t(1)); }); });
if (truthy(p_102898)) {
{
(void)({ Value t259369 = get(p_102898, NM(741), SITE(170989)); ({ const Value t259368 = get(v_102894, NM(53), SITE(170988)); set(t259369, NM(495), t259368, SITE(170990)); t259368; }); });
(void)({ const Value t259370 = g_102897; ({ const Value t259371[] = {p_102898}; invoke(t259370, NM(3635), SITE(170991), t259371, uint32_t(1)); }); });
}
}
(void)({ const Value t259373 = ({ const Value t259372 = p_102898; truthy(t259372) ? t259372 : g_102897; }); ({ const Value t259374[] = {get(to_102903, NM(350), SITE(170992))}; invoke(t259373, NM(3635), SITE(170993), t259374, uint32_t(1)); }); });
if (truthy(get(to_102903, NM(488), SITE(170994)))) {
(void)({ const Value t259375 = g_102897; ({ const Value t259376[] = {get(to_102903, NM(488), SITE(170995))}; invoke(t259375, NM(3635), SITE(170996), t259376, uint32_t(1)); }); });
}
(void)({ const Value t259377 = Value(function(w19407, "", 0, {v_102894, s2_102899, g_102897, p_102898}, 2)); set(s2_102899, NM(3655), t259377, SITE(170997)); t259377; });
(void)({ const Value t259378 = s2_102899; ({ const Value t259379[] = {a2_102901, Value(from3_102900)}; invoke(t259378, NM(932), SITE(170998), t259379, uint32_t(2)); }); });
(void)({ const Value t259380 = global(NM(50), SITE(170999)); ({ const Value t259381[] = {v_102894, made(SHAPE(2655), {s2_102899, g_102897, a2_102901, Value(from3_102900), c2_102893})}; invoke(t259380, NM(427), SITE(171000), t259381, uint32_t(2)); }); });
return undefined;
}
// wideOf 163373
Value w19417(const Call& c) { Globals& G = *now_; (void)c;     Value x_102925 = c[0]; Value text2_102926 = c[1]; 
(void)({ const Value t259496 = ({ const Value t259495[] = {Value(12.0), Value(500.0)}; call(G.F_31, undefined, t259495, uint32_t(2)); }); set(x_102925, NM(24), t259496, SITE(171137)); t259496; });
Value all6_102927 = get(({ const Value t259497 = x_102925; ({ const Value t259498[] = {text2_102926}; invoke(t259497, NM(26), SITE(171138), t259498, uint32_t(1)); }); }), NM(27), SITE(171139));
if (less(all6_102927, Value(118.0), 0)) {
return Value(128.0);
}
Value w_102928 = ({ const Value t259499 = text2_102926; ({ const Value t259500[] = {TX(197)}; invoke(t259499, NM(20), SITE(171140), t259500, uint32_t(1)); }); });
double best2_102929 = 1000000000.0;
{ double i_102930 = 1.0;
for (; ({ double t259502 = i_102930; less(Value(t259502), lengthOf(w_102928, SITE(171141)), 0); }); (i_102930 = (i_102930 + 1.0))) {
(void)(best2_102929 = ({ double t259516 = best2_102929; Jmin(t259516, ({ Value t259515 = get(({ const Value t259503 = x_102925; ({ const Value t259504[] = {({ const Value t259507 = ({ const Value t259505 = w_102928; ({ const Value t259506[] = {Value(0.0), Value(i_102930)}; invoke(t259505, NM(211), SITE(171142), t259506, uint32_t(2)); }); }); ({ const Value t259508[] = {TX(197)}; invoke(t259507, NM(17), SITE(171143), t259508, uint32_t(1)); }); })}; invoke(t259503, NM(26), SITE(171144), t259504, uint32_t(1)); }); }), NM(27), SITE(171145)); Jmax(num(t259515), num(get(({ const Value t259509 = x_102925; ({ const Value t259510[] = {({ const Value t259513 = ({ const Value t259511 = w_102928; ({ const Value t259512[] = {Value(i_102930)}; invoke(t259511, NM(211), SITE(171146), t259512, uint32_t(1)); }); }); ({ const Value t259514[] = {TX(197)}; invoke(t259513, NM(17), SITE(171147), t259514, uint32_t(1)); }); })}; invoke(t259509, NM(26), SITE(171148), t259510, uint32_t(1)); }); }), NM(27), SITE(171149)))); })); }));
} }
return Value((best2_102929 + 1.0));
}
// speak 163452
Value w19425(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102949 = c[0]; Value id_102950 = c[1]; Value t259613 = c[2]; if (t259613.undef()) t259613 = Value(0.0); Value wait_102951 = t259613; 
(void)({ const Value t259622 = made(SHAPE(2658), {who4_102949, id_102950, ({ const Value t259617 = ({ Value t259615; t259615 = ({ const Value t259616 = element(G.BY_5167, id_102950); if (t259616.none()) goto L259614; element(t259616, 3.0); }); L259614: t259615; }); truthy(t259617) ? t259617 : TX(2); }), Value((-num(wait_102951))), Value((1.5 + (num(lengthOf(({ const Value t259621 = ({ Value t259619; t259619 = ({ const Value t259620 = element(G.BY_5167, id_102950); if (t259620.none()) goto L259618; element(t259620, 3.0); }); L259618: t259619; }); truthy(t259621) ? t259621 : TX(2); }), SITE(171258))) * 0.055)))}); set(self, NM(2039), t259622, SITE(171259)); t259622; });
(void)({ Value t259624; t259624 = ({ const Value t259625 = self; const Value t259626 = get(t259625, NM(2549), SITE(171260)); if (t259626.none()) goto L259623; ({ const Value t259627[] = {id_102950}; call(t259626, t259625, t259627, uint32_t(1)); }); }); L259623: t259624; });
return undefined;
}
// play 164716
Value w19651(const Call& c) { (void)c;   const Value d_103568 = c.fn->held_()[0];  Value c2_103570 = c[0]; 
return f5930(c2_103570, d_103568);
}
// wheel5 165477
Value f19766(Value a2_104016, Value two7_104017, Value p_104010, Value roll4_104013) { Globals& G = *now_; 
(void)({ const Value t262616 = p_104010; ({ const Value t262617[] = {a2_104016, get(G.TRUCK2_5332, NM(126), SITE(173724)), get(G.TRUCK2_5332, NM(126), SITE(173725)), TX(16998)}; invoke(t262616, NM(112), SITE(173726), t262617, uint32_t(4)); }); });
(void)({ const Value t262618 = p_104010; ({ const Value t262619[] = {a2_104016, get(G.TRUCK2_5332, NM(126), SITE(173727)), Value(0.26), TX(16999)}; invoke(t262618, NM(112), SITE(173728), t262619, uint32_t(4)); }); });
(void)({ const Value t262620 = p_104010; ({ const Value t262621[] = {a2_104016, get(G.TRUCK2_5332, NM(126), SITE(173729)), Value((truthy(two7_104017) ? 0.17 : 0.21)), (truthy(two7_104017) ? TX(5525) : TX(4477))}; invoke(t262620, NM(112), SITE(173730), t262621, uint32_t(4)); }); });
(void)({ const Value t262622 = p_104010; ({ const Value t262623[] = {a2_104016, get(G.TRUCK2_5332, NM(126), SITE(173731)), Value(0.06), TX(1636)}; invoke(t262622, NM(112), SITE(173732), t262623, uint32_t(4)); }); });
{ double i_104018 = 0.0;
for (; (i_104018 < 6.0); (i_104018 = (i_104018 + 1.0))) {
{
double e_104019 = (({ double t262625 = (i_104018 / 6.0); (t262625 * num(G.TAU81_5283)); }) - num(roll4_104013));
(void)({ const Value t262626 = p_104010; ({ const Value t262627[] = {add(a2_104016, Value((std::cos(e_104019) * 0.215))), add(get(G.TRUCK2_5332, NM(126), SITE(173733)), Value((std::sin(e_104019) * 0.215))), Value(0.018), TX(16884), Value(0.0)}; invoke(t262626, NM(112), SITE(173734), t262627, uint32_t(5)); }); });
}
} }
return undefined;
}
// function 165614
Value w19777(const Call& c) { Globals& G = *now_; (void)c;   const Value r_104068 = c.fn->held_()[0]; const double a2_104066 = num(c.fn->held_()[1]); const Value c2_104063 = c.fn->held_()[2]; const Value w_104064 = c.fn->held_()[3];  Value x_104072 = c[0]; Value k_104073 = c[1]; 
(void)({ const Value t262784 = x_104072; ({ const Value t262785[] = {Value(0.0), Value(((-num(r_104068)) * num(k_104073)))}; invoke(t262784, NM(180), SITE(173824), t262785, uint32_t(2)); }); });
(void)({ const Value t262786 = x_104072; ({ const Value t262787[] = {Value((-a2_104066))}; invoke(t262786, NM(556), SITE(173825), t262787, uint32_t(1)); }); });
(void)({ const Value t262788 = x_104072; ({ const Value t262789[] = {Value(0.0), Value((num(r_104068) * num(k_104073)))}; invoke(t262788, NM(180), SITE(173826), t262789, uint32_t(2)); }); });
Value q2_104074 = ({ const Value t262790[] = {x_104072, k_104073}; construct(G.Pen2_1496, t262790, uint32_t(2)); });
(void)({ const Value t262791 = x_104072; ({ const Value t262792[] = {k_104073, Value((-num(k_104073)))}; invoke(t262791, NM(155), SITE(173827), t262792, uint32_t(2)); }); });
(void)({ const Value t262793 = q2_104074; ({ const Value t262794[] = {get(get(get(c2_104063, NM(217), SITE(173828)), NM(1960), SITE(173829)), NM(110), SITE(173830)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(1567), {get(get(get(c2_104063, NM(217), SITE(173831)), NM(1960), SITE(173832)), NM(1021), SITE(173833)), Value(2.0), Value(((-({ Value t262795 = (truthy(get(w_104064, NM(470), SITE(173836))) ? get(w_104064, NM(118), SITE(173834)) : get(w_104064, NM(83), SITE(173835))); (num(t262795) - num(get(w_104064, NM(117), SITE(173837)))); })) / num(r_104068)))})}; invoke(t262793, NM(930), SITE(173838), t262794, uint32_t(5)); }); });
return undefined;
}
// constructor 165721
Value w19798(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_104130 = c[0]; Value take3_104131 = c[1]; 
(void)({ const Value t262892 = app_104130; set(self, NM(3526), t262892, SITE(173888)); t262892; });
(void)({ const Value t262893 = take3_104131; set(self, NM(1042), t262893, SITE(173889)); t262893; });
(void)({ const double t262894 = 40.0; set(self, NM(830), Value(t262894), SITE(173890)); t262894; });
(void)({ const Value t262895 = null; set(self, NM(101), t262895, SITE(173891)); t262895; });
(void)({ const double t262896 = 0.0; set(self, NM(122), Value(t262896), SITE(173892)); t262896; });
(void)({ const Value t262897 = null; set(self, NM(1271), t262897, SITE(173893)); t262897; });
(void)({ const Value t262898 = Value(object()); set(self, NM(3592), t262898, SITE(173894)); t262898; });
(void)({ const Value t262899 = made(SHAPE(2706), {Value(1.0), Value(0.0), Value(0.0), Value(0.0)}); set(self, NM(1343), t262899, SITE(173895)); t262899; });
(void)({ const Value t262900 = made(SHAPE(2707), {TX(17036), null, Value(1.0)}); set(self, NM(1125), t262900, SITE(173896)); t262900; });
Value b_104132 = ({ const Value t262903 = ({ const Value t262901 = global(NM(5), SITE(173897)); ({ const Value t262902[] = {TX(16846)}; invoke(t262901, NM(39), SITE(173898), t262902, uint32_t(1)); }); }); set(self, NM(82), t262903, SITE(173899)); t262903; });
(void)({ const Value t262904 = TX(17037); set(b_104132, NM(2347), t262904, SITE(173900)); t262904; });
(void)({ const Value t262905 = b_104132; ({ const Value t262906[] = {TX(4822), TX(17038)}; invoke(t262905, NM(2356), SITE(173901), t262906, uint32_t(2)); }); });
(void)({ const Value t262907 = TX(17039); set(b_104132, NM(2351), t262907, SITE(173902)); t262907; });
(void)({ const Value t262910 = ({ const Value t262908 = b_104132; ({ const Value t262909[] = {TX(18)}; invoke(t262908, NM(2369), SITE(173903), t262909, uint32_t(1)); }); }); set(self, NM(128), t262910, SITE(173904)); t262910; });
(void)({ const Value t262913 = ({ const Value t262911 = get(self, NM(128), SITE(173905)); ({ const Value t262912[] = {TX(19), made(SHAPE(2708), {Value(true)})}; invoke(t262911, NM(41), SITE(173906), t262912, uint32_t(2)); }); }); set(self, NM(7), t262913, SITE(173907)); t262913; });
(void)({ const Value t262916 = ({ const Value t262914 = b_104132; ({ const Value t262915[] = {TX(2725)}; invoke(t262914, NM(2369), SITE(173908), t262915, uint32_t(1)); }); }); set(self, NM(2073), t262916, SITE(173909)); t262916; });
(void)({ const Value t262917 = Value(object()); set(self, NM(3992), t262917, SITE(173910)); t262917; });
for (Walk t262918(listed({TX(3014), TX(3012), TX(3013)})); t262918.next();) { Value id_104133 = t262918.now();
{
Value q2_104134 = ({ Value t262922 = get(self, NM(3992), SITE(173913)); ({ const Value t262921 = ({ const Value t262919 = global(NM(5), SITE(173911)); ({ const Value t262920[] = {TX(13840)}; invoke(t262919, NM(39), SITE(173912), t262920, uint32_t(1)); }); }); put(t262922, id_104133, t262921); t262921; }); });
(void)({ const Value t262923 = TX(13840); set(q2_104134, NM(89), t262923, SITE(173914)); t262923; });
(void)({ const Value t262924 = id_104133; set(get(q2_104134, NM(2362), SITE(173915)), NM(1188), t262924, SITE(173916)); t262924; });
(void)({ const Value t262925 = q2_104134; ({ const Value t262926[] = {TX(4854), TX(17040)}; invoke(t262925, NM(2356), SITE(173917), t262926, uint32_t(2)); }); });
(void)({ const Value t262927 = b_104132; ({ const Value t262928[] = {q2_104134}; invoke(t262927, NM(2346), SITE(173918), t262928, uint32_t(1)); }); });
}
}
(void)({ const Value t262931 = ({ const Value t262929 = global(NM(5), SITE(173919)); ({ const Value t262930[] = {TX(2396)}; invoke(t262929, NM(39), SITE(173920), t262930, uint32_t(1)); }); }); set(self, NM(2088), t262931, SITE(173921)); t262931; });
(void)({ const Value t262932 = get(self, NM(2088), SITE(173922)); ({ const Value t262933[] = {TX(17041), TX(17042)}; invoke(t262932, NM(2356), SITE(173923), t262933, uint32_t(2)); }); });
(void)({ const Value t262934 = b_104132; ({ const Value t262935[] = {get(self, NM(2088), SITE(173924))}; invoke(t262934, NM(2346), SITE(173925), t262935, uint32_t(1)); }); });
(void)({ const Value t262936 = b_104132; ({ const Value t262937[] = {TX(4408), Value(function(w19799, "", 1, {self}, 2))}; invoke(t262936, NM(2354), SITE(173926), t262937, uint32_t(2)); }); });
(void)({ Value t262939; t262939 = ({ const Value t262941 = ({ const Value t262940 = get(global(NM(1111), SITE(173927)), NM(5), SITE(173928)); if (t262940.none()) goto L262938; get(t262940, NM(3993), SITE(173929)); }); if (t262941.none()) goto L262938; const Value t262942 = get(t262941, NM(2354), SITE(173930)); if (t262942.none()) goto L262938; ({ const Value t262943[] = {TX(16769), Value(function(w19800, "", 0, {self}, 2))}; call(t262942, t262941, t262943, uint32_t(2)); }); }); L262938: t262939; });
return self;
}
// clock 166337
Value w19847(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t263817 = self; needObject(t263817); Value x_104400 = get(t263817, NM(7), SITE(174829)); Value L3_104401 = get(t263817, NM(171), SITE(174830)); Value T4_104402 = get(t263817, NM(830), SITE(174831)); Value q2_104403 = get(L3_104401, NM(1999), SITE(174832)); Value p_104404 = ({ const Value t263818[] = {x_104400, get(q2_104403, NM(126), SITE(174833))}; construct(G.Pen5_5338, t263818, uint32_t(2)); });
(void)({ const Value t263819 = p_104404; ({ const Value t263820[] = {add(get(q2_104403, NM(7), SITE(174834)), Value(2.0)), add(get(q2_104403, NM(8), SITE(174835)), Value(3.0)), Value(function(w19848, "", 1, {}, 2))}; invoke(t263819, NM(53), SITE(174836), t263820, uint32_t(3)); }); });
(void)({ const Value t263821 = p_104404; ({ const Value t263822[] = {get(q2_104403, NM(7), SITE(174837)), get(q2_104403, NM(8), SITE(174838)), Value(function(w19849, "", 1, {T4_104402}, 2))}; invoke(t263821, NM(53), SITE(174839), t263822, uint32_t(3)); }); });
return undefined;
}
// land 166500
Value f19874(double i_104538) { Globals& G = *now_; 
double s2_104539 = double(i32((i_104538 / 10.0)) | i32(0.0)); double q2_104540 = Jmod(i_104538, 10.0);
return ({ const Value t264131[] = {f19873(s2_104539), Value((num(element(G.LOTTIME_5336, s2_104539)) - 0.02)), Value(((q2_104540 + 1.0) / 10.0))}; call(G.mix35_5342, undefined, t264131, uint32_t(3)); });
}
// function 166947
Value w19945(const Call& c) { (void)c;   const Value q2_104749 = c.fn->held_()[0];  Value o2_104756 = c[0]; 
return ({ const Value t264657 = o2_104756; ({ const Value t264658[] = {get(q2_104749, NM(110), SITE(175415)), Value(0.0), Value(0.0), Value(1.0), made(SHAPE(678), {get(q2_104749, NM(1021), SITE(175416))})}; invoke(t264657, NM(930), SITE(175417), t264658, uint32_t(5)); }); });
}
// bake 167175
Value w19976(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t264916 = listOf(({ const Value t264914 = self; ({ const Value t264915[] = {Value(G.HIGH11_5394), Value(G.LOW14_5395)}; invoke(t264914, NM(2576), SITE(175607), t264915, uint32_t(2)); }); })); Value b_104853 = element(t264916, 0.0); Value l_104854 = element(t264916, 1.0); Value d_104855 = element(t264916, 2.0); Value k_104856 = get(self, NM(135), SITE(175608)); Value x_104857 = ({ const Value t264917 = b_104853; ({ const Value t264918[] = {TX(19)}; invoke(t264917, NM(41), SITE(175609), t264918, uint32_t(1)); }); }); Value p_104858 = ({ const Value t264919[] = {x_104857, k_104856}; construct(G.Pen7_5389, t264919, uint32_t(2)); }); const Value t264920 = listOf(G.PANE3_5396); Value a2_104859 = element(t264920, 0.0); Value y02_104860 = element(t264920, 1.0); Value w_104861 = element(t264920, 2.0); Value h4_104862 = element(t264920, 3.0); double f3_104863 = 0.026; double g_104864 = 0.018;
(void)({ const bool t264921 = true; set(p_104858, NM(832), Value(t264921), SITE(175610)); t264921; });
(void)({ const Value t264922 = self; ({ const Value t264923[] = {x_104857, b_104853, d_104855}; invoke(t264922, NM(341), SITE(175611), t264923, uint32_t(3)); }); });
(void)({ const Value t264924 = p_104858; ({ const Value t264925[] = {Value(0.0), get(self, NM(224), SITE(175612)), Value(function(w19977, "", 1, {a2_104859, Value(f3_104863), Value(g_104864), y02_104860, w_104861, h4_104862, self}, 2))}; invoke(t264924, NM(53), SITE(175613), t264925, uint32_t(3)); }); });
(void)({ const Value t264926 = x_104857; ({ const Value t264927[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t264926, NM(1039), SITE(175614), t264927, uint32_t(6)); }); });
(void)({ const Value t264928 = x_104857; ({ const Value t264929[] = {Value((num(a2_104859) * num(k_104856))), Value(({ Value t264930 = get(self, NM(224), SITE(175615)); (num(t264930) - (num(add(y02_104860, h4_104862)) * num(k_104856))); })), Value((num(w_104861) * num(k_104856))), Value((num(h4_104862) * num(k_104856)))}; invoke(t264928, NM(1771), SITE(175616), t264929, uint32_t(4)); }); });
Value y_104865 = ({ const Value t264931 = l_104854; ({ const Value t264932[] = {TX(19)}; invoke(t264931, NM(41), SITE(175617), t264932, uint32_t(1)); }); });
(void)({ const Value t264933 = TX(17240); set(y_104865, NM(25), t264933, SITE(175618)); t264933; });
(void)({ const Value t264934 = y_104865; ({ const Value t264935[] = {Value(0.0), Value(0.0), get(l_104854, NM(27), SITE(175619)), get(l_104854, NM(40), SITE(175620))}; invoke(t264934, NM(44), SITE(175621), t264935, uint32_t(4)); }); });
(void)({ const Value t264936 = TX(296); set(y_104865, NM(220), t264936, SITE(175622)); t264936; });
(void)({ double t264937 = (num(get(l_104854, NM(27), SITE(175623))) * 0.66); double t264938 = (num(get(l_104854, NM(40), SITE(175624))) * 0.1); double t264939 = (num(get(l_104854, NM(27), SITE(175625))) * 0.72); double t264940 = (num(get(l_104854, NM(40), SITE(175626))) * 1.1); f1760(y_104865, Value(t264937), Value(t264938), Value(t264939), Value(t264940), listed({Value(255.0), Value(214.0), Value(158.0)}), Value(0.6)); });
(void)({ double t264941 = (num(get(l_104854, NM(27), SITE(175627))) * 0.74); double t264942 = (num(get(l_104854, NM(40), SITE(175628))) * 0.4); double t264943 = (num(get(l_104854, NM(27), SITE(175629))) * 0.4); double t264944 = (num(get(l_104854, NM(40), SITE(175630))) * 0.7); f1760(y_104865, Value(t264941), Value(t264942), Value(t264943), Value(t264944), listed({Value(255.0), Value(220.0), Value(172.0)}), Value(0.22)); });
(void)({ const Value t264945 = TX(97); set(y_104865, NM(220), t264945, SITE(175631)); t264945; });
(void)({ const Value t264946 = TX(17241); set(y_104865, NM(25), t264946, SITE(175632)); t264946; });
(void)({ const Value t264947 = y_104865; ({ const Value t264948[] = {Value((num(a2_104859) * num(k_104856))), Value(({ Value t264949 = get(self, NM(224), SITE(175633)); (num(t264949) - (num(add(y02_104860, h4_104862)) * num(k_104856))); })), Value((num(w_104861) * num(k_104856))), Value((num(h4_104862) * num(k_104856)))}; invoke(t264947, NM(44), SITE(175634), t264948, uint32_t(4)); }); });
(void)({ const Value t264950 = self; invoke(t264950, NM(2924), SITE(175635), nullptr, uint32_t(0)); });
return undefined;
}
// function 167250
Value w19988(const Call& c) { (void)c;     Value m3_104918 = c[0]; Value n3_104919 = c[1]; 
return Value((num(m3_104918) - num(n3_104919)));
}
// walk3 167476
Value w20014(const Call& c) { Globals& G = *now_; (void)c;     Value p_105059 = c[0]; Value t_105060 = c[1]; Value who4_105061 = c[2]; Value way3_105062 = c[3]; Value t265382 = c[4]; if (t265382.undef()) t265382 = Value(object()); Value o_105063 = t265382; 
double i_105064 = 0.0;
while ((({ double t265383 = i_105064; (t265383 < (num(lengthOf(way3_105062, SITE(175898))) - 2.0)); }) && less(element(element(way3_105062, (i_105064 + 1.0)), 0.0), t_105060, 2))) {
(i_105064 = (i_105064 + 1.0));
}
const Value t265384 = listOf(listed({element(way3_105062, i_105064), element(way3_105062, (i_105064 + 1.0))})); Value a2_105065 = element(t265384, 0.0); Value b_105066 = element(t265384, 1.0); Value u_105067 = ({ const Value t265385[] = {Value(({ double t265387 = (num(t_105060) - num(element(a2_105065, 0.0))); (t265387 / Jmax(0.001, ({ Value t265386 = element(b_105066, 0.0); (num(t265386) - num(element(a2_105065, 0.0))); }))); }))}; call(G.clamp50_5414, undefined, t265385, uint32_t(1)); }); Value x_105068 = ({ const Value t265388[] = {element(a2_105065, 1.0), element(b_105066, 1.0), u_105067}; call(G.mix38_5415, undefined, t265388, uint32_t(3)); }); bool on13_105069 = ((less(u_105067, Value(0.0), 1) && less(u_105067, Value(1.0), 0)) && (std::fabs(({ Value t265389 = element(a2_105065, 1.0); (num(t265389) - num(element(b_105066, 1.0))); })) > 0.05)); Value dir_105070 = ((((std::fabs(({ Value t265392 = element(a2_105065, 1.0); (num(t265392) - num(element(b_105066, 1.0))); })) > 0.05) && (on13_105069 || less(u_105067, Value(1.0), 3))) && !truthy(({ const bool t265393 = less(u_105067, Value(1.0), 3); !t265393 ? Value(t265393) : get(o_105063, NM(114), SITE(175900)); }))) ? Value(Jsign(({ Value t265390 = element(b_105066, 1.0); (num(t265390) - num(element(a2_105065, 1.0))); }))) : ({ const Value t265391 = get(o_105063, NM(114), SITE(175899)); truthy(t265391) ? t265391 : Value(1.0); }));
(void)({ const Value t265394[] = {p_105059, x_105068, who4_105061, ({ Obj* t265395 = object(4); t265395->put(NM(122), t_105060); copyInto(t265395, o_105063); t265395->put(NM(114), dir_105070); copyInto(t265395, (on13_105069 ? made(SHAPE(2720), {Value(((num(x_105068) * 4.8) * num(dir_105070))), Value((truthy(get(o_105063, NM(57), SITE(175901))) ? 1.0 : 0.0))}) : Value(0.0))); Value{t265395}; })}; call(G.man2_5423, undefined, t265394, uint32_t(4)); });
return x_105068;
}
// pcar 168085
Value w20110(const Call& c) { (void)c;     Value q2_105404 = c[0]; 
return made(SHAPE(2740), {Value(9.0), Value(8.2), listed({Value(146.0), Value(146.0), Value(160.0)}), listed({listed({Value(2.0), Value(1.9), Value(3.4), Value(2.4), listed({Value(255.0), Value(220.0), Value(160.0)}), Value(0.62)})}), listed({listed({Value(0.0), TX(4421), Value((-10.0)), Value(0.8), Value(0.2)}), listed({Value(2.4), TX(468), Value((-4.0)), Value(0.4)}), listed({Value(5.2), TX(468), Value((-3.0)), Value(0.7)}), listed({Value(6.7), TX(468), Value((-6.0)), Value(0.4)})}), Value(function(w20111, "back", 3, {}, 2)), Value(function(w20112, "live", 2, {q2_105404}, 0))});
}
// function 168342
Value w20149(const Call& c) { (void)c;     Value p2_105513 = c[0]; 
(void)({ const Value t266495 = p2_105513; ({ const Value t266496[] = {Value(0.0), Value((-0.2)), Value(0.0), Value(0.085), made(SHAPE(829), {Value(1.0), Value(1.0)})}; invoke(t266495, NM(930), SITE(176346), t266496, uint32_t(5)); }); });
(void)({ const Value t266497 = p2_105513; ({ const Value t266498[] = {TX(17420), Value(0.0), Value(0.36), Value(0.1), TX(1636)}; invoke(t266497, NM(122), SITE(176347), t266498, uint32_t(5)); }); });
return undefined;
}
// function 168356
Value w20153(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105521 = c[0]; 
return ({ const Value t266539[] = {p3_105521, Value(3.0)}; call(G.lying_1505, undefined, t266539, uint32_t(2)); });
}
// function 168357
Value w20154(const Call& c) { (void)c;      
return Value(0.0);
}
// function 168427
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value p3_105548 = c[0]; 
(void)({ const Value t266643 = p3_105548; ({ const Value t266644[] = {Value((-0.12)), Value((-0.16)), Value(0.34), Value(0.32), TX(4480), G.INK20_5413, Value(0.02)}; invoke(t266643, NM(126), SITE(176392), t266644, uint32_t(7)); }); });
(void)({ const Value t266645 = p3_105548; ({ const Value t266646[] = {Value(0.2), Value((-0.2)), Value(0.05), Value(0.4), TX(17441), G.INK20_5413}; invoke(t266645, NM(126), SITE(176393), t266646, uint32_t(6)); }); });
return undefined;
}
// function 168753
Value w20222(const Call& c) { Globals& G = *now_; (void)c;   const double W8_105672 = num(c.fn->held_()[0]); const double H6_105673 = num(c.fn->held_()[1]);  Value p3_105690 = c[0]; 
(void)({ const Value t267089 = p3_105690; ({ const Value t267090[] = {TX(17515), Value((W8_105672 / 2.0)), Value((H6_105673 - 0.064)), Value(0.044), TX(17497)}; invoke(t267089, NM(122), SITE(176552), t267090, uint32_t(5)); }); });
(void)({ const Value t267091 = p3_105690; ({ const Value t267092[] = {Value(0.02), Value((H6_105673 - 0.078)), Value((W8_105672 - 0.04)), Value(0.002), TX(17309), Value(0.0)}; invoke(t267091, NM(126), SITE(176553), t267092, uint32_t(6)); }); });
(void)({ const Value t267093 = p3_105690; ({ const Value t267094[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17516), TX(17309), Value(0.0), Value(0.002)}; invoke(t267093, NM(126), SITE(176554), t267094, uint32_t(8)); }); });
(void)({ const Value t267095 = p3_105690; ({ const Value t267096[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17517), Value(0.0)}; invoke(t267095, NM(221), SITE(176555), t267096, uint32_t(3)); }); });
(void)({ const Value t267097 = p3_105690; ({ const Value t267098[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17518), G.INK20_5413, Value(0.0), Value(0.002)}; invoke(t267097, NM(126), SITE(176556), t267098, uint32_t(8)); }); });
(void)({ const Value t267099 = p3_105690; ({ const Value t267100[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(17280), G.INK20_5413, Value(0.002)}; invoke(t267099, NM(221), SITE(176557), t267100, uint32_t(4)); }); });
(void)({ const Value t267101 = p3_105690; ({ const Value t267102[] = {TX(17519), Value(0.165), Value(0.1), Value(0.026), TX(17497)}; invoke(t267101, NM(122), SITE(176558), t267102, uint32_t(5)); }); });
(void)({ const Value t267103[] = {p3_105690, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines3_5447, undefined, t267103, uint32_t(5)); });
(void)({ const Value t267104[] = {p3_105690, Value(0.335), Value((H6_105673 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines3_5447, undefined, t267104, uint32_t(5)); });
return undefined;
}
// constructor 168791
Value w20227(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = c.fn; (void)HOMECLASS; Value app_105700 = c[0]; 
(void)({ const Value t267113[] = {app_105700, TX(17520), Value(array())}; superCall(self, c.fn, t267113, uint32_t(3), fresh); });
(void)({ const Value t267114 = get(self, NM(82), SITE(176565)); ({ const Value t267115[] = {TX(17041), TX(17239)}; invoke(t267114, NM(2356), SITE(176566), t267115, uint32_t(2)); }); });
(void)({ const Value t267116 = self; invoke(t267116, NM(2278), SITE(176567), nullptr, uint32_t(0)); });
return self;
}
// function 169429
Value w20303(const Call& c) { (void)c;   const Value p_106008 = c.fn->held_()[0]; const Value a2_106014 = c.fn->held_()[1]; const Value y_106015 = c.fn->held_()[2]; const Value q2_106011 = c.fn->held_()[3]; const Value i_106013 = c.fn->held_()[4]; const Value s2_106016 = c.fn->held_()[5];   
return ({ const Value t267749 = p_106008; ({ const Value t267750[] = {a2_106014, y_106015, Value(function(w20304, "", 1, {q2_106011, i_106013}, 2)), Value(0.0), s2_106016}; invoke(t267749, NM(431), SITE(176947), t267750, uint32_t(5)); }); });
}
// over 169941
Value w20391(const Call& c) { Globals& G = *now_; (void)c;     Value p_106216 = c[0]; Value t_106217 = c[1]; Value q3_106218 = c[2]; 
for (Walk t268465(listed({Value(0.8), Value(3.6), Value(6.4)})); t268465.next();) { Value a2_106220 = t268465.now();
{
double f3_106221 = ((equal(a2_106220, Value(6.4)) && (({ Value t268468 = ({ const Value t268466[] = {Value((num(t_106217) * 11.0))}; call(G.sin11_5471, undefined, t268466, uint32_t(1)); }); (num(t268468) * num(({ const Value t268467[] = {Value((num(t_106217) * 1.7))}; call(G.sin11_5471, undefined, t268467, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t268469 = p_106216; ({ const Value t268470[] = {add(a2_106220, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_106221)), Value(0.4)}; invoke(t268469, NM(314), SITE(177271), t268470, uint32_t(6)); }); });
}
}
Value g_106219 = ({ Value t268472; t268472 = ({ const Value t268473 = get(q3_106218, NM(457), SITE(177272)); if (t268473.none()) goto L268471; get(t268473, NM(4018), SITE(177273)); }); L268471: t268472; });
if (!equal(g_106219, ({ 0.0; undefined; }))) {
(void)({ const Value t268474 = p_106216; ({ const Value t268475[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t268476[] = {Value((num(t_106217) * 7.0))}; call(G.sin11_5471, undefined, t268476, uint32_t(1)); }))))))}; invoke(t268474, NM(314), SITE(177274), t268475, uint32_t(5)); }); });
}
return undefined;
}
// tint 170054
Value w20413(const Call& c) { (void)c;     Value c2_106272 = c[0]; 
return c2_106272;
}
// over 170251
Value w20444(const Call& c) { (void)c;     Value p_106343 = c[0]; 
for (Walk t268859(listed({Value(4.4), Value(6.6)})); t268859.next();) { Value a2_106344 = t268859.now();
(void)({ const Value t268860 = p_106343; ({ const Value t268861[] = {add(a2_106344, Value(0.53)), Value(2.95), Value(0.8), listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.6)}; invoke(t268860, NM(314), SITE(177435), t268861, uint32_t(5)); }); });
}
(void)({ const Value t268862 = p_106343; ({ const Value t268863[] = {Value(1.75), Value(2.8), Value(1.2), listed({Value(255.0), Value(214.0), Value(140.0)}), Value(0.35)}; invoke(t268862, NM(314), SITE(177436), t268863, uint32_t(5)); }); });
return undefined;
}
// what 170837
Value w20558(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106713 = c[0]; Value h4_106714 = c[1]; 
(void)({ const Value t269744 = p2_106713; ({ const Value t269745[] = {TX(17965), TX(17600), G.INK21_5468, Value(0.003)}; invoke(t269744, NM(217), SITE(177846), t269745, uint32_t(4)); }); });
{ double i_106715 = 0.0;
for (; (i_106715 < 4.0); (i_106715 = (i_106715 + 1.0))) {
(void)({ const Value t269747 = p2_106713; ({ const Value t269748[] = {listed({listed({Value((0.12 + (i_106715 * 0.01))), Value(((-0.58) + (i_106715 * 0.06)))}), listed({Value(0.38), Value(((-0.58) + (i_106715 * 0.06)))})}), TX(17966), Value(0.004)}; invoke(t269747, NM(183), SITE(177847), t269748, uint32_t(3)); }); });
} }
(void)({ const Value t269749 = p2_106713; ({ const Value t269750[] = {listed({listed({add(element(h4_106714, 0.0), Value(0.02)), Value((num(element(h4_106714, 1.0)) - 0.06))}), listed({add(element(h4_106714, 0.0), Value(0.24)), add(element(h4_106714, 1.0), Value(0.1))})}), TX(1661), Value(0.008)}; invoke(t269749, NM(255), SITE(177848), t269750, uint32_t(3)); }); });
(void)({ const Value t269751 = p2_106713; ({ const Value t269752[] = {listed({listed({add(element(h4_106714, 0.0), Value(0.06)), add(element(h4_106714, 1.0), Value(0.08))}), listed({add(element(h4_106714, 0.0), Value(0.28)), Value((num(element(h4_106714, 1.0)) - 0.04))})}), TX(1661), Value(0.008)}; invoke(t269751, NM(255), SITE(177849), t269752, uint32_t(3)); }); });
return undefined;
}
// live 170940
Value w20581(const Call& c) { Globals& G = *now_; (void)c;     Value p_106778 = c[0]; Value t_106779 = c[1]; Value q3_106780 = c[2]; 
(void)({ const Value t269904[] = {p_106778, Value((-0.1)), Value((num(get(q3_106780, NM(200), SITE(177924))) - 0.05)), Value(1.9), Value((num(get(q3_106780, NM(200), SITE(177925))) - 0.1)), Value(0.05), t_106779}; call(G.bunting_5489, undefined, t269904, uint32_t(7)); });
bool chain2_106781 = equal(get(q3_106780, NM(919), SITE(177926)), TX(14906)); bool no_106782 = equal(get(q3_106780, NM(919), SITE(177927)), TX(8783));
(void)({ double t269908 = (num(({ const Value t269905[] = {q3_106780, Value(1.15)}; call(G.pit2_5515, undefined, t269905, uint32_t(2)); })) - 0.1); f5985(p_106778, TX(2480), 0.62, Value(t269908), 1.15, made(SHAPE(2847), {t_106779, TX(919), listed({Value(0.26), Value((chain2_106781 ? (-0.2) : (-0.36)))}), TX(4680), Value(function(w20582, "what", 2, {Value(chain2_106781)}, 2)), ({ const Value t269906 = q3_106780; ({ const Value t269907[] = {TX(2480), t_106779}; invoke(t269906, NM(2286), SITE(177928), t269907, uint32_t(2)); }); }), (equal(get(q3_106780, NM(919), SITE(177929)), TX(3680)) ? TX(4531) : TX(2)), Value((equal(get(q3_106780, NM(919), SITE(177930)), TX(3680)) ? (-0.6) : (no_106782 ? 1.3 : 0.4))), (((no_106782 || chain2_106781) || !truthy(get(q3_106780, NM(919), SITE(177931)))) ? TX(4653) : TX(2))})); });
return undefined;
}
// function 171250
Value w20648(const Call& c) { Globals& G = *now_; (void)c;     Value p_106982 = c[0]; Value w_106983 = c[1]; Value h4_106984 = c[2]; 
(void)({ const Value t270365[] = {p_106982, w_106983, h4_106984, made(SHAPE(2858), {Value(0.4), Value(0.16), listed({TX(17699), TX(17700)})})}; call(G.FAR13_5519, undefined, t270365, uint32_t(4)); });
return undefined;
}
// function 171324
Value w20659(const Call& c) { (void)c;     Value a2_107014 = c[0]; Value b_107015 = c[1]; 
return Value(({ Value t270480 = element(a2_107014, 0.0); (num(t270480) - num(element(b_107015, 0.0))); }));
}
// since 171346
Value w20663(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_107023 = c[0]; 
return Value((truthy(element(get(self, NM(4019), SITE(178252)), who4_107023)) ? (truthy(get(self, NM(523), SITE(178251))) ? 99.0 : ({ Value t270509 = get(self, NM(122), SITE(178249)); (num(t270509) - num(element(get(self, NM(457), SITE(178250)), who4_107023))); })) : (-1.0)));
}
// keys 171615
Value w20697(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value h4_107124 = get(self, NM(182), SITE(178657)); Value f3_107125 = get(self, NM(188), SITE(178658)); Value more7_107126 = lengthOf(get(self, NM(246), SITE(178659)), SITE(178660));
(void)({ const Value t270896 = get(f3_107125, NM(18), SITE(178661)); ({ const Value t270897[] = {TX(18087), Value(((!truthy(more7_107126) && !truthy(get(self, NM(2340), SITE(178662)))) && less(({ const Value t270901 = ({ Value t270899; t270899 = lengthOf(({ const Value t270900 = get(self, NM(517), SITE(178663)); if (t270900.none()) goto L270898; get(t270900, NM(1953), SITE(178664)); }), SITE(178665)); L270898: t270899; }); truthy(t270901) ? t270901 : Value(0.0); }), Value(2.0), 1)))}; invoke(t270896, NM(19), SITE(178666), t270897, uint32_t(2)); }); });
if (truthy(more7_107126)) {
{
if (!equal(get(get(f3_107125, NM(2362), SITE(178667)), NM(4017), SITE(178668)), TX(18088))) {
(void)({ const Value t270902 = glue({TX(18089), get(self, NM(49), SITE(178669)), TX(18090)}); set(f3_107125, NM(2351), t270902, SITE(178670)); t270902; });
}
(void)({ const Value t270903 = TX(18088); set(get(f3_107125, NM(2362), SITE(178671)), NM(4017), t270903, SITE(178672)); t270903; });
return undefined;
}
}
(void)({ const Value t270904 = TX(2); set(get(f3_107125, NM(2362), SITE(178673)), NM(4017), t270904, SITE(178674)); t270904; });
(void)({ const Value t270906 = ({ const Value t270905 = global(NM(1028), SITE(178675)); invoke(t270905, NM(939), SITE(178676), nullptr, uint32_t(0)); }); set(self, NM(1964), t270906, SITE(178677)); t270906; });
if (truthy(get(self, NM(2340), SITE(178678)))) {
(void)({ const Value t270907 = TX(18091); set(f3_107125, NM(2351), t270907, SITE(178679)); t270907; });
} else {
(void)({ const Value t270913 = glue({(truthy(get(get(self, NM(517), SITE(178682)), NM(37), SITE(178683))) ? glue({TX(2707), ({ const Value t270908[] = {get(get(self, NM(517), SITE(178680)), NM(37), SITE(178681))}; call(h4_107124, undefined, t270908, uint32_t(1)); }), TX(2649)}) : TX(2)), TX(18092), ({ const Value t270911 = ({ const Value t270909 = get(get(self, NM(517), SITE(178684)), NM(1953), SITE(178685)); ({ const Value t270910[] = {Value(function(w20698, "", 1, {h4_107124}, 2))}; invoke(t270909, NM(16), SITE(178686), t270910, uint32_t(1)); }); }); ({ const Value t270912[] = {TX(2)}; invoke(t270911, NM(17), SITE(178687), t270912, uint32_t(1)); }); }), TX(2694)}); set(f3_107125, NM(2351), t270913, SITE(178688)); t270913; });
}
(void)({ Value t270915 = get(self, NM(2088), SITE(178691)); ({ const Value t270914 = get(get(self, NM(2088), SITE(178689)), NM(4025), SITE(178690)); set(t270915, NM(2370), t270914, SITE(178692)); t270914; }); });
(void)({ const Value t270916 = self; invoke(t270916, NM(2514), SITE(178693), nullptr, uint32_t(0)); });
return undefined;
}
// num4 171679
Value w20709(const Call& c) { (void)c;     Value x_107139 = c[0]; 
return Value(num(({ const Value t270985 = x_107139; ({ const Value t270986[] = {regex(TX(1), "g"), TX(2)}; invoke(t270985, NM(1537), SITE(178770), t270986, uint32_t(2)); }); })));
}
// function 171786
Value w20735(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value el2_107157 = c.fn->held_()[0];   
return ({ const bool t271110 = !truthy(get(el2_107157, NM(952), SITE(178876))); !t271110 ? Value(t271110) : ({ const Value t271109 = self; invoke(t271109, NM(3973), SITE(178877), nullptr, uint32_t(0)); }); });
}
// function 172216
Value w20816(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value g_107341 = c.fn->held_()[0];   
return ({ const Value t271949 = ({ const Value t271947 = get(g_107341, NM(1953), SITE(179828)); ({ const Value t271948[] = {Value(function(w20817, "", 1, {self}, 2))}; invoke(t271947, NM(16), SITE(179829), t271948, uint32_t(1)); }); }); ({ const Value t271950[] = {TX(2)}; invoke(t271949, NM(17), SITE(179830), t271950, uint32_t(1)); }); });
}
// function 172236
Value w20826(const Call& c) { (void)c;     Value c2_107366 = c[0]; 
return get(c2_107366, NM(1962), SITE(179874));
}
// function 172409
Value w20909(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value l_107541 = c.fn->held_()[0];   
return ({ const Value t272607 = ({ const Value t272605 = l_107541; ({ const Value t272606[] = {Value(function(w20910, "", 1, {self}, 2))}; invoke(t272605, NM(16), SITE(180476), t272606, uint32_t(1)); }); }); ({ const Value t272608[] = {TX(2)}; invoke(t272607, NM(17), SITE(180477), t272608, uint32_t(1)); }); });
}
// function 172736
Value w20954(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t272829 = G.fresh3_5603; invoke(t272829, NM(517), SITE(180695), nullptr, uint32_t(0)); });
}
// keyDown 173712
Value w21047(const Call& c) { Globals& G = *now_; (void)c;      
(void)(G.keyAt_5715 = ({ const Value t273547 = global(NM(1028), SITE(181364)); invoke(t273547, NM(939), SITE(181365), nullptr, uint32_t(0)); }));
Value t_107742 = get(G.host3_5565, NM(939), SITE(181366));
(void)({ const Value t273548[] = {G.keyT_5713}; call(global(NM(1214), SITE(181367)), undefined, t273548, uint32_t(1)); });
(void)(G.keyT_5713 = Value(0.0));
if ((less(get(t_107742, NM(1840), SITE(181368)), Value(0.0), 2) && !truthy(get(G.S36_5584, NM(1784), SITE(181369))))) {
{
(void)(G.keyIs_5714 = TX(2));
bool st4_107743 = equal(get(G.S36_5584, NM(1019), SITE(181370)), TX(38));
if ((!st4_107743 || less(get(get(G.S36_5584, NM(2327), SITE(181371)), NM(2328), SITE(181372)), Value(1.0), 1))) {
(void)f6024();
}
if (st4_107743) {
(void)f6044();
}
return undefined;
}
}
(void)(G.keyIs_5714 = (!less(get(t_107742, NM(1394), SITE(181374)), Value(0.0), 1) ? TX(2415) : (less(get(t_107742, NM(2322), SITE(181373)), Value(0.0), 1) ? TX(3235) : TX(2750))));
if (equal(G.keyIs_5714, TX(2415))) {
{
(void)({ const Value t273549[] = {Value(true)}; call(G.power_5719, undefined, t273549, uint32_t(1)); });
if (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0)))) {
(void)({ const Value t273550[] = {Value(true)}; call(G.crank6_5727, undefined, t273550, uint32_t(1)); });
} else {
(void)(G.keyT_5713 = ({ const Value t273551[] = {Value(function(w21048, "", 0, {}, 2)), Value(650.0)}; call(global(NM(1030), SITE(181375)), undefined, t273551, uint32_t(2)); }));
}
}
} else {
if (equal(G.keyIs_5714, TX(2750))) {
{
if (truthy(G.cranking_5726)) {
return undefined;
}
(void)(G.keyT_5713 = (truthy(call(G.easy_5737, undefined, nullptr, uint32_t(0))) ? ({ const Value t273552[] = {Value(function(w21049, "", 0, {}, 2)), Value(600.0)}; call(global(NM(1030), SITE(181376)), undefined, t273552, uint32_t(2)); }) : ({ const Value t273553[] = {Value(function(w21050, "", 0, {}, 2)), Value(280.0)}; call(global(NM(1030), SITE(181377)), undefined, t273553, uint32_t(2)); })));
}
} else {
if (less(get(t_107742, NM(1830), SITE(181378)), Value(3.0), 0)) {
(void)({ const Value t273554[] = {Value(false)}; call(G.power_5719, undefined, t273554, uint32_t(1)); });
} else {
(void)(G.keyT_5713 = ({ const Value t273555[] = {Value(function(w21051, "", 0, {}, 2)), Value(350.0)}; call(global(NM(1030), SITE(181379)), undefined, t273555, uint32_t(2)); }));
}
}
}
return undefined;
}
// function 173913
Value w21095(const Call& c) { Globals& G = *now_; (void)c;   Box* t0_107765 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x02_107763 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y02_107764 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value e_107767 = c[0]; 
if (((({ Value t273701 = ({ const Value t273700[] = {e_107767}; call(G.fingerTime_46, undefined, t273700, uint32_t(1)); }); (num(t273701) - num(t0_107765->v)); }) < 300.0) && (({ double t273704 = ({ Value t273702 = get(e_107767, NM(2352), SITE(181511)); (num(t273702) - num(x02_107763->v)); }); Jhypot(t273704, ({ Value t273703 = get(e_107767, NM(2353), SITE(181512)); (num(t273703) - num(y02_107764->v)); })); }) < 8.0))) {
(void)call(G.peek_5750, undefined, nullptr, uint32_t(0));
}
return undefined;
}
// cycBox 174052
Value w21113(const Call& c) { Globals& G = *now_; (void)c;      
return (equal(get(G.S36_5584, NM(1019), SITE(181644)), TX(38)) ? f6057(TX(51), Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(1.0)) ? 2.0 : 1.0))) : ((equal(get(get(G.S36_5584, NM(2327), SITE(181640)), NM(82), SITE(181641)), Value(0.0)) && less(get(get(G.S36_5584, NM(2327), SITE(181642)), NM(1372), SITE(181643)), Value(2.0), 0)) ? f6057(TX(1442), add(get(get(G.S36_5584, NM(2327), SITE(181636)), NM(1372), SITE(181637)), Value(1.0))) : ({ ({ const bool t273808 = equal(get(get(G.S36_5584, NM(2327), SITE(181638)), NM(82), SITE(181639)), Value(2.0)); !t273808 ? Value(t273808) : f6057(TX(1442), Value(0.0)); }); (({ const Value t273809[] = {TX(51), Value(3.0)}; call(G.flip3_5765, undefined, t273809, uint32_t(2)); })); })));
}
// cycMic 174055
Value w21116(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t273813 = G.S36_5584; ({ const double t273812 = Jmod(num(add(get(G.S36_5584, NM(726), SITE(181645)), Value(1.0))), 3.0); set(t273813, NM(726), Value(t273812), SITE(181646)); t273812; }); });
(void)({ const Value t273814 = G.store4_4339; ({ const Value t273815[] = {TX(994), get(G.S36_5584, NM(726), SITE(181647))}; invoke(t273814, NM(179), SITE(181648), t273815, uint32_t(2)); }); });
(void)f6025();
(void)f6064();
(void)call(G.showEar_5754, undefined, nullptr, uint32_t(0));
return undefined;
}
// road 174246
Value w21159(const Call& c) { Globals& G = *now_; (void)c;      
return glue({TX(18624), (truthy(get(G.tour_5829, NM(1701), SITE(181884))) ? glue({TX(18625), (truthy(get(G.tour_5829, NM(2403), SITE(181882))) ? TX(12) : TX(9)), TX(18626), (truthy(get(G.tour_5829, NM(2403), SITE(181883))) ? TX(12) : TX(9)), TX(18627)}) : TX(18628)), TX(18080), (truthy(call(G.burnHow_5602, undefined, nullptr, uint32_t(0))) ? glue({TX(18094), call(G.burnHow_5602, undefined, nullptr, uint32_t(0)), TX(18080)}) : TX(2)), (truthy(get(G.S36_5584, NM(1784), SITE(181889))) ? TX(2) : ({ const Value t274043[] = {TX(18562), TX(18563), G.LANDS5_4525, get(get(G.tour_5829, NM(179), SITE(181885)), NM(78), SITE(181886)), ({ Value t274044 = G.LINES6_4526; element(t274044, get(get(G.tour_5829, NM(179), SITE(181887)), NM(78), SITE(181888))); })}; call(G.ask_5792, undefined, t274043, uint32_t(5)); })), (truthy(get(G.S36_5584, NM(1784), SITE(181893))) ? TX(2) : glue({TX(18629), ({ const Value t274045[] = {TX(18630), ({ const Value t274047 = ({ Value t274046 = G.GO3_4527; element(t274046, get(get(G.tour_5829, NM(179), SITE(181890)), NM(78), SITE(181891))); }); ({ const Value t274048[] = {Value(function(w21160, "", 1, {}, 2))}; invoke(t274047, NM(16), SITE(181892), t274048, uint32_t(1)); }); }), null}; call(G.pick6_5791, undefined, t274045, uint32_t(3)); })})), ({ const Value t274049[] = {TX(18560), TX(18561), G.DENSITY_5817, get(get(G.tour_5829, NM(179), SITE(181894)), NM(586), SITE(181895))}; call(G.ask_5792, undefined, t274049, uint32_t(4)); }), ({ const Value t274050[] = {TX(18631), TX(18632), listed({TX(18633), TX(18634), TX(18635)}), get(get(G.tour_5829, NM(179), SITE(181896)), NM(398), SITE(181897)), TX(18636)}; call(G.ask_5792, undefined, t274050, uint32_t(5)); }), (truthy(get(G.S36_5584, NM(1784), SITE(181898))) ? TX(2) : TX(18637))});
}
// function 174256
Value w21168(const Call& c) { (void)c;     Value e_107857 = c[0]; 
return glue({get(e_107857, NM(64), SITE(181975)), TX(2680), get(e_107857, NM(471), SITE(181976)), TX(197), get(e_107857, NM(395), SITE(181977))});
}
// feet2 174294
Value w21193(const Call& c) { Globals& G = *now_; (void)c;     Value t274262 = c[0]; if (t274262.undef()) t274262 = ({ const Value t274263 = G.store4_4339; ({ const Value t274264[] = {TX(93), Value(object())}; invoke(t274263, NM(176), SITE(182087), t274264, uint32_t(2)); }); }); Value c2_107901 = t274262; 
return ({ const Value t274265 = get(c2_107901, NM(2383), SITE(182088)); truthy(t274265) ? t274265 : Value((equal(call(G.boxNow_5657, undefined, nullptr, uint32_t(0)), Value(2.0)) ? 2.0 : 1.0)); });
}
// car 174735
Value w21255(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5584, NM(110), SITE(182437));
}
// function 174738
Value w21263(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2907), {get(G.S36_5584, NM(726), SITE(182449))});
}
// damage 174818
Value w21271(const Call& c) { Globals& G = *now_; (void)c;      
return ({ Value t274707 = G.DAMAGE_4005; element(t274707, get(get(G.S36_5584, NM(2327), SITE(182462)), NM(1840), SITE(182463))); });
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f17, "roadshape.js:70 h4"},
{(const void*)w40, "townfolk.js:46 function"},
{(const void*)f63, "trains.js:10 trainAt"},
{(const void*)f85, "leafwork.js:16 make2"},
{(const void*)f127, "germanykit.js:7 X"}, {(const void*)w127, "germanykit.js:7 X"},
{(const void*)f179, "waterface.js:27 hold"},
{(const void*)f186, "waterface.js:40 skyAt2"},
{(const void*)f211, "germanchurches.js:46 churchAt"},
{(const void*)w228, "germanydom.js:38 function"},
{(const void*)f263, "window.js:20 hall"},
{(const void*)w300, "road.js:10 function"},
{(const void*)w609, "figure.js:212 handfan"},
{(const void*)w707, "wildkin.js:16 on"},
{(const void*)f746, "nature.js:20 tame"}, {(const void*)w746, "nature.js:20 tame"},
{(const void*)f761, "stationroom.js:10 layout"},
{(const void*)w769, "stationroom.js:71 r"},
{(const void*)f832, "roadstop.js:63 pumps"},
{(const void*)f842, "restplace.js:20 at14"},
{(const void*)w859, "restplace.js:40 function"},
{(const void*)w874, "restplace.js:50 function"},
{(const void*)w884, "restplace.js:73 function"},
{(const void*)g894, "stationlocal.js:13 hop"}, {(const void*)w894, "stationlocal.js:13 hop"},
{(const void*)w949, "stationlocal.js:80 function"},
{(const void*)g981, "stationlocal.js:102 function"}, {(const void*)w981, "stationlocal.js:102 function"},
{(const void*)w1002, "stationlocal.js:119 guest"},
{(const void*)w1170, "stationwild.js:42 function"},
{(const void*)g1266, "stationrest.js:54 function"}, {(const void*)w1266, "stationrest.js:54 function"},
{(const void*)w1403, "stationmoon.js:17 function"},
{(const void*)g1431, "stationmoon.js:30 function"}, {(const void*)w1431, "stationmoon.js:30 function"},
{(const void*)w1434, "stationmoon.js:30 function"},
{(const void*)f1485, "stationlife.js:233 shadow"},
{(const void*)w1596, "carart.js:1236 lineTo"},
{(const void*)w1712, "cloudpaint.js:191 f3"},
{(const void*)f1744, "clouds.js:257 top2"},
{(const void*)w1780, "shopwrecks.js:41 function"},
{(const void*)f1992, "roadview.js:323 glareLow"},
{(const void*)f2029, "roadview.js:380 r"},
{(const void*)w2190, "roadview.js:683 function"},
{(const void*)f2221, "roadview.js:166 part"},
{(const void*)f2335, "roadview.js:783 drawAhead"},
{(const void*)w2518, "nevadaland.js:146 function"},
{(const void*)w2565, "nevadacity.js:132 function"},
{(const void*)w2581, "nevadacity.js:155 function"},
{(const void*)f2583, "nevadacity.js:160 on13"},
{(const void*)f2872, "africaplaces.js:108 r"}, {(const void*)w2872, "africaplaces.js:108 r"},
{(const void*)f2950, "floridaplaces.js:56 H6"},
{(const void*)w2959, "floridaplaces.js:73 function"},
{(const void*)w2995, "grains.js:7 fly2"},
{(const void*)f3210, "mooncity.js:224 P14"}, {(const void*)w3210, "mooncity.js:224 P14"},
{(const void*)f3413, "japankit.js:183 mist3"},
{(const void*)w3485, "japantokyo.js:161 function"},
{(const void*)f3497, "japantokyo.js:174 top2"},
{(const void*)w3538, "japantokyo.js:231 function"},
{(const void*)f3593, "japansights.js:65 gamehall"}, {(const void*)w3593, "japansights.js:65 gamehall"},
{(const void*)f3631, "japanroad.js:23 trails"},
{(const void*)f3720, "portal.js:34 Q2"},
{(const void*)f3975, "form3.js:146 w"},
{(const void*)w4003, "form3.js:122 function"},
{(const void*)f4014, "form3.js:125 above2"},
{(const void*)w4142, "storypeople.js:35 function"},
{(const void*)f4184, "meet.js:68 pole2"},
{(const void*)f4233, "lines.js:6 relit"},
{(const void*)f4298, "wetland.js:12 spot6"},
{(const void*)f4315, "skin.js:10 find2"},
{(const void*)w4362, "solid.js:8 draw"},
{(const void*)w4430, "solid.js:61 function"},
{(const void*)w4468, "solid.js:77 function"},
{(const void*)f4609, "traffic.js:520 lug"},
{(const void*)f4681, "rear.js:62 bar3"},
{(const void*)f4713, "scene.js:230 shred"},
{(const void*)w4843, "builder.js:117 function"},
{(const void*)w4946, "story.js:573 function"},
{(const void*)f4981, "career.js:188 pay"}, {(const void*)w4981, "career.js:188 pay"},
{(const void*)f5026, "career.js:375 drop3"},
{(const void*)w5028, "career.js:382 function"},
{(const void*)f5103, "career.js:726 nextRound"},
{(const void*)w5153, "career.js:866 function"},
{(const void*)f5298, "shopcar.js:46 geo"},
{(const void*)w5369, "shopollie.js:62 function"},
{(const void*)w5379, "shopollie.js:66 function"},
{(const void*)f5439, "shopdrive.js:28 still9"}, {(const void*)w5439, "shopdrive.js:28 still9"},
{(const void*)w5451, "shopdrive.js:36 function"},
{(const void*)w5477, "shopdrive.js:49 function"},
{(const void*)w5504, "shophome.js:56 function"},
{(const void*)w5574, "shopshed.js:123 function"},
{(const void*)w5610, "shopshed.js:173 function"},
{(const void*)w5684, "shopshed.js:263 function"},
{(const void*)w5784, "shopacts.js:47 function"},
{(const void*)w5880, "shopdeal.js:9 function"},
{(const void*)w5954, "shopbig.js:43 function"},
{(const void*)w5973, "shopfilm.js:51 function"},
{(const void*)f5981, "tin.js:23 add10"},
{(const void*)f6008, "main.js:19 byPlace"},
{(const void*)w6020, "main.js:70 function"},
{(const void*)f6044, "main.js:193 restage"}, {(const void*)w6044, "main.js:193 restage"},
{(const void*)w6104, "shim.js:2 querySelector"},
{(const void*)w6130, "tune.js:18 dynoGrid"},
{(const void*)w6210, "draw.js:189 function"},
{(const void*)w6211, "draw.js:191 function"},
{(const void*)w6294, "dials2.js:75 back"},
{(const void*)w6421, "dials2.js:406 back"},
{(const void*)f6465, "dials.js:51 X"},
{(const void*)w6487, "dials.js:87 steel"},
{(const void*)w6582, "dials.js:276 top"},
{(const void*)w6650, "dials.js:405 function"},
{(const void*)w6687, "dials.js:436 back"},
{(const void*)w6793, "clocks.js:96 on"},
{(const void*)w6794, "clocks.js:103 on"},
{(const void*)w6834, "clocks.js:220 function"},
{(const void*)w6873, "clocks.js:299 lone"},
{(const void*)w6931, "beat.js:6 now"},
{(const void*)w6950, "ready.js:26 function"},
{(const void*)w7005, "motion.js:103 lamp"},
{(const void*)w7028, "built.js:21 function"},
{(const void*)w7105, "form.js:43 arcTo"},
{(const void*)w7143, "waterface.js:6 roughOf"},
{(const void*)w7201, "germanyview.js:131 dykesheep"},
{(const void*)w7243, "germanydom.js:21 stone"},
{(const void*)w7266, "germanydom.js:58 r"},
{(const void*)w7285, "germanydom.js:105 species"},
{(const void*)w7325, "alpsview.js:70 chairlift"},
{(const void*)f7327, "alpsview.js:72 P14"},
{(const void*)w7404, "germanysights.js:6 function"},
{(const void*)w7521, "germanyland.js:51 wood"},
{(const void*)w7541, "germanyland.js:70 function"},
{(const void*)w7569, "germanyregions.js:5 LEAFY"},
{(const void*)w7599, "germanylittles.js:8 table"},
{(const void*)f7687, "road.js:7 r"}, {(const void*)w7687, "road.js:7 r"},
{(const void*)w7713, "roadcars.js:10 function"},
{(const void*)w7782, "roadfast.js:23 good"},
{(const void*)w7877, "roadsolid.js:52 function"},
{(const void*)f7914, "roadroom.js:66 at14"},
{(const void*)w8000, "traffic.js:53 swing"},
{(const void*)w8041, "figure.js:6 mid2"},
{(const void*)w8220, "roadbeasts.js:31 function"},
{(const void*)w8272, "roadside.js:92 bays"},
{(const void*)w8384, "roadstop.js:129 function"},
{(const void*)w8398, "roadstop.js:163 function"},
{(const void*)w8483, "stationplays.js:23 snack"},
{(const void*)w8546, "stationplays.js:106 function"},
{(const void*)w8571, "stationplays.js:121 function"},
{(const void*)w8579, "stationmoon.js:7 function"},
{(const void*)g8604, "stationlife.js:59 fly"}, {(const void*)w8604, "stationlife.js:59 fly"},
{(const void*)w8735, "stationlife.js:218 function"},
{(const void*)w8787, "stationlife.js:262 ball"},
{(const void*)w8853, "africabeasts.js:123 draw"},
{(const void*)w8942, "carpipes.js:18 nums"},
{(const void*)w9004, "carart.js:1339 rgb4"},
{(const void*)w9022, "shopwrecks.js:1 mesh"},
{(const void*)w9112, "roadage.js:55 end"},
{(const void*)w9120, "roadage.js:69 lane"},
{(const void*)w9159, "roadage.js:117 function"},
{(const void*)w9382, "wild.js:88 function"},
{(const void*)w9518, "shopthings.js:49 boxstand"},
{(const void*)w9544, "shopthings.js:103 pegboard"},
{(const void*)w9553, "shopthings.js:110 function"},
{(const void*)w9566, "shopthings.js:120 hubclock"},
{(const void*)w9600, "shopwrecks.js:8 function"},
{(const void*)w9614, "shopwrecks.js:71 function"},
{(const void*)w9637, "shopwrecks.js:107 key"},
{(const void*)w9663, "roaddust.js:20 put6"},
{(const void*)w9815, "alpssights.js:21 casa"},
{(const void*)w9939, "alpsland.js:17 function"},
{(const void*)w9957, "alpsland.js:35 function"},
{(const void*)w10157, "nevadaview.js:200 planes"},
{(const void*)w10163, "nevadaview.js:212 function"},
{(const void*)w10165, "nevadaview.js:215 drivein"},
{(const void*)f10246, "nevadaview.js:341 mat5"},
{(const void*)w10261, "nevadaland.js:9 function"},
{(const void*)w10280, "nevadaland.js:30 utah"},
{(const void*)w10394, "nevadasights.js:22 function"},
{(const void*)w10716, "nevadacity.js:82 oldtower"},
{(const void*)w10888, "africalittles.js:54 hipponight"},
{(const void*)w10978, "africaview.js:38 function"},
{(const void*)w11049, "stalls.js:18 function"},
{(const void*)w11059, "stalls.js:22 function"},
{(const void*)w11154, "asiaview.js:20 neonText2"},
{(const void*)w11180, "asiaview.js:53 areca"},
{(const void*)w11212, "asiaview.js:230 longhouses"},
{(const void*)w11249, "asiaview.js:300 stool"},
{(const void*)w11325, "asiaplaces.js:27 knolls"},
{(const void*)w11364, "asiaplaces.js:187 function"},
{(const void*)w11371, "asiaplaces.js:197 dawnballoons"},
{(const void*)w11423, "africaplaces.js:7 PT2"},
{(const void*)w11576, "africa.js:55 species"},
{(const void*)w11582, "africa.js:70 species"},
{(const void*)w11603, "africa.js:142 species"},
{(const void*)w11662, "asiabazaar.js:54 stalls"},
{(const void*)w11694, "asia.js:9 flat4"},
{(const void*)w11809, "floridaview.js:178 stilthouse"},
{(const void*)w11818, "floridaview.js:187 function"},
{(const void*)w11850, "floridaview.js:229 function"},
{(const void*)w11851, "floridaview.js:229 function"},
{(const void*)w11864, "floridaview.js:243 bonfire"},
{(const void*)w11992, "floridaplaces.js:179 posthouses"},
{(const void*)w12177, "florida.js:70 species"},
{(const void*)w12189, "florida.js:89 function"},
{(const void*)w12223, "moonlock.js:29 stateOf"},
{(const void*)w12244, "moonplace.js:40 depthAt"},
{(const void*)f12280, "moonstamp.js:60 L3"},
{(const void*)w12374, "moontown.js:96 bikes"},
{(const void*)w12433, "mooncity.js:89 FOUNTAIN"},
{(const void*)w12439, "mooncity.js:123 more"},
{(const void*)w12598, "dreamview.js:10 turn2"},
{(const void*)w12600, "dreamview.js:15 function"},
{(const void*)w12641, "dreamview.js:130 function"},
{(const void*)w12705, "japankit.js:19 crop2"},
{(const void*)w12777, "japantokyo.js:18 function"},
{(const void*)f12791, "japantokyo.js:35 W8"},
{(const void*)w12846, "japansights.js:23 function"},
{(const void*)w12919, "japanplaces.js:81 redbridge"},
{(const void*)w13076, "japancars.js:33 room"},
{(const void*)w13229, "rails.js:19 function"},
{(const void*)f13244, "rails.js:42 arc2"},
{(const void*)w13279, "bridges.js:5 dim5"},
{(const void*)w13354, "sites.js:106 horns"},
{(const void*)w13397, "sites.js:148 cart"},
{(const void*)w13443, "sites.js:251 build"},
{(const void*)f13471, "stop.js:12 d"},
{(const void*)w13559, "moon.js:62 q2"},
{(const void*)w13736, "moon.js:170 isle"},
{(const void*)f13792, "moon.js:242 across2"},
{(const void*)w13866, "lineup.js:8 word2"},
{(const void*)w13914, "lines.js:14 free"},
{(const void*)w14086, "scene.js:166 function"},
{(const void*)w14431, "traffic.js:258 face"},
{(const void*)w14477, "traffic.js:316 function"},
{(const void*)w14533, "traffic.js:429 first"},
{(const void*)w14566, "traffic.js:482 drawbar"},
{(const void*)w14658, "traffic.js:642 first"},
{(const void*)w14726, "eight.js:184 front"},
{(const void*)w14804, "young.js:27 vent3"},
{(const void*)w14956, "street.js:526 bonnet"},
{(const void*)w15041, "tells.js:5 pump"},
{(const void*)w15059, "cars3.js:82 bonnet"},
{(const void*)w15108, "cars2.js:76 draw"},
{(const void*)w15129, "cars2.js:247 dash"},
{(const void*)w15137, "cars2.js:356 front"},
{(const void*)w15144, "cars2.js:429 dash"},
{(const void*)w15182, "hoods.js:16 function"},
{(const void*)w15212, "hoods.js:64 draw"},
{(const void*)w15258, "out.js:6 sub"},
{(const void*)w15303, "out.js:54 function"},
{(const void*)w15310, "out.js:65 function"},
{(const void*)w15451, "moonview.js:99 function"},
{(const void*)w15464, "yard.js:16 spotOf"},
{(const void*)f15496, "others.js:37 H6"}, {(const void*)w15496, "others.js:37 H6"},
{(const void*)f15639, "view.js:141 front6"},
{(const void*)w15798, "cab.js:14 function"},
{(const void*)w15827, "cab.js:57 wheelAt"},
{(const void*)w15848, "glass.js:7 blades"},
{(const void*)w15851, "glass.js:18 function"},
{(const void*)f15852, "glass.js:19 all6"},
{(const void*)w15905, "scene.js:133 dust"},
{(const void*)w15950, "scene.js:260 function"},
{(const void*)w15960, "scene.js:290 x0"},
{(const void*)w16004, "scene.js:479 spraying"},
{(const void*)f16026, "scene.js:593 X"},
{(const void*)w16066, "scene.js:687 flames"},
{(const void*)w16079, "crash.js:29 lean"},
{(const void*)w16095, "crash.js:87 function"},
{(const void*)w16164, "strip.js:20 waits"},
{(const void*)w16261, "garage.js:38 function"},
{(const void*)w16287, "garage.js:74 side"},
{(const void*)w16297, "garage.js:89 frame"},
{(const void*)w16418, "surroundlife.js:6 at12"},
{(const void*)w16498, "surroundlife.js:89 function"},
{(const void*)w16568, "surroundlife.js:163 function"},
{(const void*)w16591, "surroundlife.js:187 function"},
{(const void*)w16636, "surroundlife.js:211 function"},
{(const void*)w16746, "surround.js:139 function"},
{(const void*)w17071, "announcer.js:82 function"},
{(const void*)w17108, "announcer.js:117 idle"},
{(const void*)f17135, "stage.js:45 go4"},
{(const void*)w17354, "roadfeel.js:4 clamp25"},
{(const void*)f17419, "tour.js:120 q2"},
{(const void*)w17442, "tour.js:184 function"},
{(const void*)w17626, "story.js:155 tease"},
{(const void*)w17714, "story.js:308 none"},
{(const void*)w17890, "career.js:189 plus"},
{(const void*)w18010, "career.js:461 beat"},
{(const void*)w18464, "careerrun.js:62 function"},
{(const void*)f18484, "careerrun.js:105 row7"},
{(const void*)w18523, "shoprudy.js:66 function"},
{(const void*)w18664, "shopunder.js:10 wood3"},
{(const void*)w18717, "shopollie.js:102 function"},
{(const void*)w18856, "shopdrive.js:1 extras"},
{(const void*)w18907, "shophome.js:5 rng5"},
{(const void*)f19248, "shoplife.js:28 far7"},
{(const void*)w19390, "shopsound.js:31 function"},
{(const void*)w19406, "shopsound.js:49 begin"},
{(const void*)w19417, "shop.js:12 wideOf"},
{(const void*)w19425, "shop.js:25 speak"},
{(const void*)w19651, "shopbig.js:65 play"},
{(const void*)f19766, "firstplaces.js:135 wheel5"},
{(const void*)w19777, "firstplaces.js:158 function"},
{(const void*)w19798, "firstevening.js:36 constructor"},
{(const void*)w19847, "firstevening.js:145 clock"},
{(const void*)f19874, "firstevening.js:175 land"},
{(const void*)w19945, "tin.js:87 function"},
{(const void*)w19976, "lastweek.js:28 bake"},
{(const void*)w19988, "lastweek.js:54 function"},
{(const void*)w20014, "weekcard.js:26 walk3"},
{(const void*)w20110, "weekcard.js:121 pcar"},
{(const void*)w20149, "weekcard.js:146 function"},
{(const void*)w20153, "weekcard.js:147 function"},
{(const void*)w20154, "weekcard.js:147 function"},
{(const void*)w20169, "weekcard.js:157 function"},
{(const void*)w20222, "weekcard.js:192 function"},
{(const void*)w20227, "weekcard.js:199 constructor"},
{(const void*)w20303, "storyart.js:68 function"},
{(const void*)w20391, "storyart.js:119 over"},
{(const void*)w20413, "storyart.js:130 tint"},
{(const void*)w20444, "storyart.js:141 over"},
{(const void*)w20558, "storyart.js:198 what"},
{(const void*)w20581, "storyart.js:207 live"},
{(const void*)w20648, "storyart.js:230 function"},
{(const void*)w20659, "storyart.js:246 function"},
{(const void*)w20663, "storyart.js:249 since"},
{(const void*)w20697, "storyview.js:56 keys"},
{(const void*)w20709, "careerview.js:11 num4"},
{(const void*)w20735, "careerview.js:71 function"},
{(const void*)w20816, "careerview.js:181 function"},
{(const void*)w20826, "careerview.js:193 function"},
{(const void*)w20909, "careerview.js:270 function"},
{(const void*)w20954, "main.js:85 function"},
{(const void*)w21047, "main.js:278 keyDown"},
{(const void*)w21095, "main.js:300 function"},
{(const void*)w21113, "main.js:323 cycBox"},
{(const void*)w21116, "main.js:323 cycMic"},
{(const void*)w21159, "main.js:370 road"},
{(const void*)w21168, "main.js:375 function"},
{(const void*)w21193, "main.js:398 feet2"},
{(const void*)w21255, "main.js:465 car"},
{(const void*)w21263, "main.js:465 function"},
{(const void*)w21271, "main.js:474 damage"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
