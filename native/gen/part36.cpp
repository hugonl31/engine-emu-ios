#include "game.hpp"
// put6 9317
Value f38(double X2_7288, Value m4_7289, Value more7_7290, Value out10_7257, Value side7_7252, double n3_7268, double id_7267, Value w_7248, bool front6_7266, Value q2_7256) { 
double k2_7291 = f37(X2_7288, m4_7289, w_7248, side7_7252, front6_7266, q2_7256);
(void)({ const Value t391 = out10_7257; ({ const Value t392[] = {({ Obj* t393 = object(8); t393->put(NM(83), Value(X2_7288)); t393->put(NM(84), side7_7252); t393->put(NM(108), Value((30.0 + k2_7291))); t393->put(NM(112), Value((num(side7_7252) * k2_7291))); t393->put(NM(115), Value(n3_7268)); t393->put(NM(110), Value(id_7267)); t393->put(NM(114), Value(1.0)); copyInto(t393, more7_7290); Value{t393}; })}; invoke(t391, NM(2), SITE(291), t392, uint32_t(1)); }); });
return undefined;
}
// scatter 9784
Value f69(Value here3_7474, Value space2_7475) { if (missing(space2_7475)) space2_7475 = Value(0.0); 
double damp_7477 = (1.0 - std::exp(((-7000.0) / Jmax(300.0, num(({ const Value t646 = get(here3_7474, NM(184), SITE(507)); !t646.none() ? t646 : Value(50000.0); })))))); double veil4_7478 = Jmax(0.0, Jmin(1.0, num(({ const Value t647 = get(here3_7474, NM(185), SITE(508)); truthy(t647) ? t647 : Value(0.0); })))); double cloud2_7479 = f70(({ const Value t648 = get(here3_7474, NM(186), SITE(509)); truthy(t648) ? t648 : Value(0.0); }), 0.15, 0.75); double wet7_7480 = f70(({ const Value t649 = get(here3_7474, NM(103), SITE(510)); truthy(t649) ? t649 : Value(0.0); }), 0.0, 0.25); double a2_7481 = (1.0 - num(space2_7475));
return made(SHAPE(14), {Value((truthy(space2_7475) ? 0.01 : (0.038 + (a2_7481 * (((((0.05 * damp_7477) + (0.035 * veil4_7478)) + (0.06 * cloud2_7479)) + (0.03 * wet7_7480)) + (0.04 * Jmin(1.0, num(({ const Value t650 = get(here3_7474, NM(189), SITE(511)); truthy(t650) ? t650 : Value(0.0); }))))))))), Value((truthy(space2_7475) ? 0.02 : 0.14)), Value((1.0 - (a2_7481 * Jmin(0.55, (((0.22 * damp_7477) + (0.16 * veil4_7478)) + (0.2 * cloud2_7479))))))});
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
// function 10301
Value w115(const Call& c) { (void)c;   const Value t_7855 = c.fn->held_()[0]; const Value o_7851 = c.fn->held_()[1]; const Value m3_7852 = c.fn->held_()[2]; const Value q2_7853 = c.fn->held_()[3]; const Value z_7854 = c.fn->held_()[4];  Value i_7856 = c[0]; 
return Value(({ double t1122 = ({ double t1120 = ({ double t1117 = ({ double t1114 = Jpow((1.0 - num(t_7855)), 3.0); (t1114 * num(element(o_7851, i_7856))); }); (t1117 + ({ double t1116 = ({ double t1115 = (3.0 * num(t_7855)); (t1115 * Jpow((1.0 - num(t_7855)), 2.0)); }); (t1116 * num(element(m3_7852, i_7856))); })); }); (t1120 + ({ double t1119 = ({ double t1118 = ((3.0 * num(t_7855)) * num(t_7855)); (t1118 * (1.0 - num(t_7855))); }); (t1119 * num(element(q2_7853, i_7856))); })); }); (t1122 + ({ double t1121 = Jpow(num(t_7855), 3.0); (t1121 * num(element(z_7854, i_7856))); })); }));
}
// text 10638
Value w156(const Call& c) { (void)c;   const double m3_7920 = num(c.fn->held_()[0]); const Value c2_7915 = c.fn->held_()[1]; const Value K_7912 = c.fn->held_()[2]; const Value css12_7916 = c.fn->held_()[3]; const Value mixc16_7917 = c.fn->held_()[4]; const Value L3_7918 = c.fn->held_()[5]; const Value X_7926 = c.fn->held_()[6]; const Value Y_7927 = c.fn->held_()[7]; const Value x_7922 = c.fn->held_()[8]; Box* ox_7932 = reinterpret_cast<Box*>(c.fn->held_()[9].b); const Value dir_7921 = c.fn->held_()[10]; const double y_7923 = num(c.fn->held_()[11]);  Value t_8124 = c[0]; Value a2_8125 = c[1]; Value b_8126 = c[2]; Value size2_8127 = c[3]; Value t1529 = c[4]; if (t1529.undef()) t1529 = listed({Value(240.0), Value(234.0), Value(214.0)}); Value q2_8128 = t1529; Value t1530 = c[5]; if (t1530.undef()) t1530 = TX(11); Value align_8129 = t1530; Value t1531 = c[6]; if (t1531.undef()) t1531 = Value(1.0); Value al_8130 = t1531; 
double px3_8131 = (num(size2_8127) * m3_7920);
if ((px3_8131 < 5.0)) {
return undefined;
}
(void)({ const Value t1532 = c2_7915; invoke(t1532, NM(31), SITE(958), nullptr, uint32_t(0)); });
(void)({ const Value t1535 = ({ const Value t1533 = K_7912; ({ const Value t1534[] = {Value(px3_8131), Value(700.0)}; invoke(t1533, NM(283), SITE(959), t1534, uint32_t(2)); }); }); set(c2_7915, NM(24), t1535, SITE(960)); t1535; });
(void)({ const Value t1536 = align_8129; set(c2_7915, NM(28), t1536, SITE(961)); t1536; });
(void)({ const Value t1539 = ({ const Value t1537[] = {({ const Value t1538[] = {q2_8128, get(L3_7918, NM(78), SITE(962)), Value((0.25 * num(get(L3_7918, NM(203), SITE(963)))))}; call(mixc16_7917, undefined, t1538, uint32_t(3)); }), al_8130}; call(css12_7916, undefined, t1537, uint32_t(2)); }); set(c2_7915, NM(25), t1539, SITE(964)); t1539; });
(void)({ const Value t1540 = c2_7915; ({ const Value t1541[] = {t_8124, f127(a2_8125, x_7922, ox_7932, m3_7920, dir_7921), Value(f128(b_8126, y_7923, m3_7920))}; invoke(t1540, NM(29), SITE(965), t1541, uint32_t(3)); }); });
(void)({ const Value t1542 = c2_7915; invoke(t1542, NM(38), SITE(966), nullptr, uint32_t(0)); });
return undefined;
}
// function 11498
Value w185(const Call& c) { Globals& G = *now_; (void)c;   const Value wide4_8465 = c.fn->held_()[0]; const Value b_8401 = c.fn->held_()[1]; const Value c2_8402 = c.fn->held_()[2]; const Value PX_8406 = c.fn->held_()[3]; const Value PY_8407 = c.fn->held_()[4]; const Value H6_8423 = c.fn->held_()[5];  Value p_8466 = c[0]; Value i_8467 = c[1]; 
double e_8468 = (num(wide4_8465) * (0.7 + (0.5 * num(({ const Value t2249[] = {get(b_8401, NM(110), SITE(1502)), Value(3121.0), Value((num(element(p_8466, 4.0)) / 40.0))}; call(G.noise_225, undefined, t2249, uint32_t(3)); }))))); double q2_8469 = (num(element(p_8466, 6.0)) * (1.0 + (e_8468 * 1.6)));
(void)({ const Value t2250 = c2_8402; const Value t2251 = element(t2250, (truthy(i_8467) ? TX(102) : TX(103))); ({ const Value t2252[] = {({ const Value t2253[] = {element(p_8466, 4.0), Value(q2_8469)}; call(PX_8406, undefined, t2253, uint32_t(2)); }), ({ const Value t2254[] = {add(H6_8423, Value(0.3)), Value(q2_8469)}; call(PY_8407, undefined, t2254, uint32_t(2)); })}; call(t2251, t2250, t2252, uint32_t(2)); }); });
return undefined;
}
// h4 12476
Value f213(double a2_8715, Value b_8716, Value world_8694, Value dom_8705, Value c2_8702) { Globals& G = *now_; 
return ({ const Value t2668[] = {get(world_8694, NM(106), SITE(1730)), Value((1820.0 + a2_8715)), (truthy(dom_8705) ? add(Value(7000.0), get(c2_8702, NM(356), SITE(1731))) : Value(double(i32((num(get(c2_8702, NM(98), SITE(1732))) / 100.0)) | i32(0.0)))), b_8716}; call(G.hash_224, undefined, t2668, uint32_t(4)); });
}
// function 16854
Value w271(const Call& c) { (void)c;     Value R3_9218 = c[0]; 
return Value((truthy(get(R3_9218, NM(374), SITE(2430))) ? 1.0 : 0.0));
}
// function 18973
Value w302(const Call& c) { (void)c;     Value q2_9419 = c[0]; 
return Value((((equal(get(q2_9419, NM(56), SITE(2697)), TX(47)) || equal(get(q2_9419, NM(56), SITE(2698)), TX(56))) || equal(get(q2_9419, NM(56), SITE(2699)), TX(48))) || equal(get(q2_9419, NM(56), SITE(2700)), TX(173))));
}
// put6 19229
Value f323(Value kind4_9662, Value x2_9663, Value o_9664, Value c2_9488, Value items_9530) { if (missing(o_9664)) o_9664 = Value(object()); 
Value it_9665 = ({ Obj* t4861 = object(4); t4861->put(NM(56), kind4_9662); t4861->put(NM(77), add(get(c2_9488, NM(98), SITE(3029)), x2_9663)); t4861->put(NM(7), x2_9663); copyInto(t4861, o_9664); Value{t4861}; });
(void)({ const Value t4862 = items_9530; ({ const Value t4863[] = {it_9665}; invoke(t4862, NM(2), SITE(3030), t4863, uint32_t(1)); }); });
return it_9665;
}
Value w323(const Call& c) { (void)c; const Value c2_9488 = c.fn->held_()[0]; const Value items_9530 = c.fn->held_()[1]; return Value(f323(c[0], c[1], c[2], c2_9488, items_9530)); }
// function 19384
Value w353(const Call& c) { (void)c;     Value z_9758 = c[0]; 
return listed({Value(Jmax(0.0, num(element(z_9758, 0.0)))), element(z_9758, 2.0)});
}
// heavens 19633
Value f448(Value year_10050, Value day0_10051, Value t_10052, double lat2_10053, double lon_10054, double zone_10055) { Globals& G = *now_; if (missing(lon_10054)) lon_10054 = 10.0; if (missing(zone_10055)) zone_10055 = 1.0; 
Value day17_10056 = add(day0_10051, Value(std::floor((num(t_10052) / 24.0)))); double hr_10057 = (num(t_10052) - (std::floor((num(t_10052) / 24.0)) * 24.0)); double y_10058 = ({ double t5330 = ((2.0 * G.PI2_657) / 365.0); (t5330 * ((num(day17_10056) - 1.0) + ((hr_10057 - 12.0) / 24.0))); });
double eq_10059 = (229.18 * ((((0.000075 + (0.001868 * std::cos(y_10058))) - (0.032077 * std::sin(y_10058))) - (0.014615 * std::cos((2.0 * y_10058)))) - (0.040849 * std::sin((2.0 * y_10058)))));
double dec_10060 = ((((((0.006918 - (0.399912 * std::cos(y_10058))) + (0.070257 * std::sin(y_10058))) - (0.006758 * std::cos((2.0 * y_10058)))) + (0.000907 * std::sin((2.0 * y_10058)))) - (0.002697 * std::cos((3.0 * y_10058)))) + (0.00148 * std::sin((3.0 * y_10058))));
double ha_10061 = (((((((hr_10057 * 60.0) + eq_10059) + (4.0 * lon_10054)) - (60.0 * zone_10055)) / 4.0) - 180.0) * G.RAD2_658); Value sun_10062 = ({ const Value t5331[] = {Value(ha_10061), Value(dec_10060), Value(lat2_10053)}; call(G.altaz_670, undefined, t5331, uint32_t(3)); });
double d_10063 = ((num(add(Value(((num(({ const Value t5332 = global(NM(511), SITE(3423)); ({ const Value t5333[] = {year_10050, Value(0.0), Value(1.0)}; invoke(t5332, NM(512), SITE(3424), t5333, uint32_t(3)); }); })) / 86400000.0) - 10957.5)), day17_10056)) - 1.0) + ((hr_10057 - zone_10055) / 24.0)); double L3_10065 = f449(Value((218.316 + (13.176396 * d_10063)))); double M7_10066 = f449(Value((134.963 + (13.064993 * d_10063)))); double F6_10067 = f449(Value((93.272 + (13.22935 * d_10063)))); double lam2_10068 = (L3_10065 + ((6.289 * G.RAD2_658) * std::sin(M7_10066))); double bet_10069 = ((5.128 * G.RAD2_658) * std::sin(F6_10067)); double e_10070 = (23.439 * G.RAD2_658);
double ra_10071 = std::atan2(((std::sin(lam2_10068) * std::cos(e_10070)) - (std::tan(bet_10069) * std::sin(e_10070))), std::cos(lam2_10068)); double md_10072 = std::asin(((std::sin(bet_10069) * std::cos(e_10070)) + ((std::cos(bet_10069) * std::sin(e_10070)) * std::sin(lam2_10068)))); double lst_10073 = f449(Value(((280.46062 + (360.98564737 * d_10063)) + lon_10054)));
double g_10074 = f449(Value((357.528 + (0.9856003 * d_10063)))); double slon_10075 = ({ double t5335 = ({ double t5334 = f449(Value((280.46 + (0.9856474 * d_10063)))); (t5334 + ((1.915 * G.RAD2_658) * std::sin(g_10074))); }); (t5335 + ((0.02 * G.RAD2_658) * std::sin((2.0 * g_10074)))); }); double el2_10076 = std::acos(num(({ const Value t5336[] = {Value((std::cos(bet_10069) * std::cos((lam2_10068 - slon_10075)))), Value((-1.0)), Value(1.0)}; call(G.clamp4_220, undefined, t5336, uint32_t(3)); }))); bool wax_10077 = (std::sin((lam2_10068 - slon_10075)) > 0.0);
Value orbit_10078 = Value(function(w450, "orbit", 1, {Value(d_10063)}, 2)); Value E2_10079 = ({ const Value t5337[] = {listed({Value(100.466), Value(0.9856091), Value(1.0), Value(0.0167), Value(102.937), Value(0.0), Value(0.0)})}; call(orbit_10078, undefined, t5337, uint32_t(1)); });
Value planets_10080 = ({ const Value t5338 = G.PLANETS_668; ({ const Value t5339[] = {Value(function(w451, "", 1, {orbit_10078, E2_10079, Value(e_10070), Value(lst_10073), Value(lat2_10053)}, 2))}; invoke(t5338, NM(16), SITE(3425), t5339, uint32_t(1)); }); });
return made(SHAPE(68), {sun_10062, ({ Obj* t5340 = object(3); copyInto(t5340, ({ const Value t5341[] = {Value((lst_10073 - ra_10071)), Value(md_10072), Value(lat2_10053)}; call(G.altaz_670, undefined, t5341, uint32_t(3)); })); t5340->put(NM(204), Value(((1.0 - std::cos(el2_10076)) / 2.0))); t5340->put(NM(515), Value(wax_10077)); Value{t5340}; }), planets_10080, Value(lst_10073), Value(lat2_10053)});
}
// paintwork 20478
Value f485(Value c2_10397, Value o_10398, Value q2_10399, Value al_10400, double w_10401) { 
Value T4_10402 = ({ const Value t6126 = get(o_10398, NM(284), SITE(4047)); truthy(t6126) ? t6126 : Value(function(w486, "", 1, {}, 2)); }); Value a2_10403 = get(q2_10399, NM(533), SITE(4048)); Value b_10404 = get(q2_10399, NM(532), SITE(4049));
Value word3_10406 = TX(272); Value ink_10407 = TX(273); double y_10408 = 0.66; double x_10409 = (-0.4);
(void)({ const Value t6127 = c2_10397; invoke(t6127, NM(31), SITE(4050), nullptr, uint32_t(0)); });
(void)({ const Value t6128 = c2_10397; ({ const Value t6129[] = {get(q2_10399, NM(96), SITE(4051))}; invoke(t6128, NM(290), SITE(4052), t6129, uint32_t(1)); }); });
if (equal(get(o_10398, NM(564), SITE(4053)), TX(274))) {
{
(void)f487(a2_10403, b_10404, 0.56, 0.94, TX(275), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, b_10404, 0.47, 0.56, TX(276), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, add(a2_10403, Value(0.5)), 0.56, 0.94, TX(276), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(Value(1.15), b_10404, 0.9, 1.1, TX(275), MISSING, al_10400, c2_10397, T4_10402);
(void)(word3_10406 = TX(277));
}
} else {
if (equal(get(o_10398, NM(564), SITE(4054)), TX(278))) {
{
(void)f487(a2_10403, b_10404, 0.62, 0.8, TX(279), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, b_10404, 0.53, 0.61, TX(280), MISSING, al_10400, c2_10397, T4_10402);
(void)(word3_10406 = TX(277));
(void)(ink_10407 = TX(281));
(void)(y_10408 = 0.83);
}
} else {
if (equal(get(o_10398, NM(564), SITE(4055)), TX(282))) {
{
(void)f487(Value((-1.03)), Value(0.68), 0.2, 1.6, TX(283), MISSING, al_10400, c2_10397, T4_10402);
(void)(ink_10407 = TX(284));
(void)(y_10408 = 0.64);
(void)(x_10409 = (-0.2));
}
} else {
if (equal(get(o_10398, NM(564), SITE(4056)), TX(285))) {
{
(void)f487(a2_10403, b_10404, 0.0, 0.74, TX(286), MISSING, al_10400, c2_10397, T4_10402);
(void)(ink_10407 = TX(283));
(void)(y_10408 = 0.52);
(void)(x_10409 = (-0.3));
}
} else {
if (equal(get(o_10398, NM(564), SITE(4057)), TX(287))) {
{
(void)f487(a2_10403, b_10404, 0.66, 0.92, TX(279), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, b_10404, 0.58, 0.66, TX(288), MISSING, al_10400, c2_10397, T4_10402);
(void)(y_10408 = 0.72);
}
} else {
if (equal(get(o_10398, NM(564), SITE(4058)), TX(289))) {
{
(void)f487(a2_10403, b_10404, 0.0, 0.7, TX(290), MISSING, al_10400, c2_10397, T4_10402);
(void)(y_10408 = 0.5);
}
} else {
if (equal(get(o_10398, NM(564), SITE(4059)), TX(291))) {
{
(void)f487(a2_10403, b_10404, 0.6, 0.74, TX(279), MISSING, al_10400, c2_10397, T4_10402);
(void)f487(a2_10403, b_10404, 0.52, 0.6, TX(280), MISSING, al_10400, c2_10397, T4_10402);
(void)(ink_10407 = TX(281));
(void)(y_10408 = 0.78);
}
}
}
}
}
}
}
}
(void)({ const Value t6130 = c2_10397; invoke(t6130, NM(38), SITE(4060), nullptr, uint32_t(0)); });
(void)({ const Value t6131 = al_10400; set(c2_10397, NM(45), t6131, SITE(4061)); t6131; });
(void)({ const double t6132 = w_10401; set(c2_10397, NM(162), Value(t6132), SITE(4062)); t6132; });
(void)({ const Value t6133 = c2_10397; ({ const Value t6134[] = {get(q2_10399, NM(96), SITE(4063))}; invoke(t6133, NM(163), SITE(4064), t6134, uint32_t(1)); }); });
if (truthy(get(q2_10399, NM(576), SITE(4065)))) {
{
const Value t6135 = listOf(get(q2_10399, NM(576), SITE(4066))); Value x02_10417 = element(t6135, 0.0); Value x12_10418 = element(t6135, 1.0); Value h4_10419 = element(t6135, 2.0);
(void)({ const Value t6136 = c2_10397; invoke(t6136, NM(159), SITE(4067), nullptr, uint32_t(0)); });
(void)({ const Value t6137 = c2_10397; ({ const Value t6138[] = {x02_10417, Value((num(h4_10419) - 0.03)), Value((num(x12_10418) - num(x02_10417))), Value(0.12)}; invoke(t6137, NM(214), SITE(4068), t6138, uint32_t(4)); }); });
(void)({ const Value t6139 = TX(292); set(c2_10397, NM(25), t6139, SITE(4069)); t6139; });
(void)({ const Value t6140 = c2_10397; invoke(t6140, NM(161), SITE(4070), nullptr, uint32_t(0)); });
(void)({ const double t6141 = (w_10401 * 0.7); set(c2_10397, NM(162), Value(t6141), SITE(4071)); t6141; });
(void)({ const Value t6142 = c2_10397; invoke(t6142, NM(163), SITE(4072), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t6143 = c2_10397; invoke(t6143, NM(31), SITE(4073), nullptr, uint32_t(0)); });
(void)({ const Value t6144 = c2_10397; ({ const Value t6145[] = {Value(x_10409), Value(y_10408)}; invoke(t6144, NM(180), SITE(4074), t6145, uint32_t(2)); }); });
(void)({ const Value t6146 = c2_10397; ({ const Value t6147[] = {get(o_10398, NM(114), SITE(4075)), Value((-1.0))}; invoke(t6146, NM(155), SITE(4076), t6147, uint32_t(2)); }); });
(void)({ const Value t6148 = TX(293); set(c2_10397, NM(24), t6148, SITE(4077)); t6148; });
(void)({ const Value t6149 = TX(11); set(c2_10397, NM(28), t6149, SITE(4078)); t6149; });
(void)({ const Value t6151 = ({ const Value t6150[] = {ink_10407}; call(T4_10402, undefined, t6150, uint32_t(1)); }); set(c2_10397, NM(25), t6151, SITE(4079)); t6151; });
(void)({ const double t6152 = (num(al_10400) * 0.95); set(c2_10397, NM(45), Value(t6152), SITE(4080)); t6152; });
(void)({ const Value t6153 = c2_10397; ({ const Value t6154[] = {word3_10406, Value(0.0), Value(0.0)}; invoke(t6153, NM(29), SITE(4081), t6154, uint32_t(3)); }); });
if (less(get(o_10398, NM(326), SITE(4082)), Value(0.3), 1)) {
{
(void)({ const double t6156 = ({ double t6155 = (num(al_10400) * 0.55); (t6155 * num(get(o_10398, NM(326), SITE(4083)))); }); set(c2_10397, NM(45), Value(t6156), SITE(4084)); t6156; });
(void)({ const Value t6157 = TX(294); set(c2_10397, NM(25), t6157, SITE(4085)); t6157; });
(void)({ const Value t6158 = c2_10397; ({ const Value t6159[] = {word3_10406, Value(0.0), Value(0.0)}; invoke(t6158, NM(29), SITE(4086), t6159, uint32_t(3)); }); });
}
}
(void)({ const Value t6160 = c2_10397; invoke(t6160, NM(38), SITE(4087), nullptr, uint32_t(0)); });
return undefined;
}
// function 20708
Value w496(const Call& c) { (void)c;   const Value c2_10492 = c.fn->held_()[0];  Value p_10509 = c[0]; Value i_10510 = c[1]; 
return ({ const Value t6454 = c2_10492; const Value t6455 = element(t6454, (truthy(i_10510) ? TX(102) : TX(103))); ({ const Value t6456[] = {element(p_10509, 0.0), element(p_10509, 1.0)}; call(t6455, t6454, t6456, uint32_t(2)); }); });
}
// bone0 25155
Value f536(Value p_10895, double T4_10896, Value col_10897, Value c2_10809, double w_10816) { Globals& G = *now_; 
(void)({ const Value t7352 = c2_10809; invoke(t7352, NM(159), SITE(5000), nullptr, uint32_t(0)); });
(void)({ const Value t7353 = p_10895; ({ const Value t7354[] = {Value(function(w537, "", 2, {c2_10809}, 2))}; invoke(t7353, NM(21), SITE(5001), t7354, uint32_t(1)); }); });
(void)({ const Value t7355 = col_10897; set(c2_10809, NM(158), t7355, SITE(5002)); t7355; });
(void)({ const Value t7357 = ({ const Value t7356[] = {Value(T4_10896), Value((0.8 * w_10816))}; call(G.max2_847, undefined, t7356, uint32_t(2)); }); set(c2_10809, NM(162), t7357, SITE(5003)); t7357; });
(void)({ const Value t7358 = c2_10809; invoke(t7358, NM(163), SITE(5004), nullptr, uint32_t(0)); });
return undefined;
}
// leg3 25188
Value f541(Value q2_10910, Value far7_10911, Value hx7_10824, Value h4_10823, Value P14_10821, bool going2_10820, Value bone2_10839, Value shorts_10846, Value o_10813, Value skin3_10833, Value tr_10831, bool big3_10822, Value tint4_10818, Value shoe_10834, Box* few_10835, Value got_10836, Value c2_10809, Value line8_10819, double w_10816) { Globals& G = *now_; 
Value a2_10912 = listed({add(hx7_10824, Value((truthy(far7_10911) ? (-0.02) : 0.02))), h4_10823}); Value b_10913 = (truthy(get(P14_10821, NM(637), SITE(5021))) ? listed({add(element(q2_10910, 0.0), hx7_10824), add(h4_10823, element(q2_10910, 1.0))}) : listed({add(element(q2_10910, 0.0), Value((going2_10820 ? 0.0 : 0.0))), add(element(q2_10910, 1.0), Value(0.05))})); const Value t7389 = listOf(({ const Value t7387[] = {a2_10912, b_10913, Value(0.432), Value(0.422), Value((truthy(({ const Value t7388 = get(P14_10821, NM(658), SITE(5022)); !truthy(t7388) ? t7388 : Value(!truthy(far7_10911)); })) ? 1.0 : 1.0))}; call(G.joint_860, undefined, t7387, uint32_t(5)); })); Value kn_10914 = element(t7389, 0.0); Value ft_10915 = element(t7389, 1.0);
if (less(get(P14_10821, NM(639), SITE(5023)), Value(1.2), 1)) {
{
(void)({ const Value t7391 = ({ const Value t7390[] = {element(a2_10912, 0.0), element(ft_10915, 0.0), Value(0.5)}; call(G.mix4_853, undefined, t7390, uint32_t(3)); }); put(kn_10914, Value(0.0), t7391); t7391; });
(void)({ const Value t7393 = add(({ const Value t7392[] = {element(a2_10912, 1.0), element(ft_10915, 1.0), Value(0.5)}; call(G.mix4_853, undefined, t7392, uint32_t(3)); }), Value(0.02)); put(kn_10914, Value(1.0), t7393); t7393; });
}
}
(void)({ Value t7396 = listed({a2_10912, kn_10914, ft_10915}); f534(t7396, Value(0.125), (truthy(({ const Value t7395 = shorts_10846; truthy(t7395) ? t7395 : ({ const Value t7394 = get(o_10813, NM(138), SITE(5024)); !truthy(t7394) ? t7394 : Value(!truthy(get(o_10813, NM(641), SITE(5025)))); }); })) ? skin3_10833 : tr_10831), few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816); });
if (truthy(({ const Value t7401 = ({ const Value t7400 = ({ Value t7398; t7398 = ({ const Value t7399 = get(o_10813, NM(641), SITE(5026)); if (t7399.none()) goto L7397; get(t7399, NM(580), SITE(5027)); }); L7397: t7398; }); !truthy(t7400) ? t7400 : Value(!truthy(far7_10911)); }); !truthy(t7401) ? t7401 : Value(big3_10822); }))) {
(void)({ Value t7403 = listed({a2_10912, kn_10914, ft_10915}); f536(t7403, 0.03, ({ const Value t7402[] = {get(get(o_10813, NM(641), SITE(5028)), NM(580), SITE(5029))}; call(tint4_10818, undefined, t7402, uint32_t(1)); }), c2_10809, w_10816); });
}
if (truthy(shorts_10846)) {
(void)f534(listed({a2_10912, ({ const Value t7404[] = {a2_10912, kn_10914, Value(0.9)}; call(G.mid2_856, undefined, t7404, uint32_t(3)); })}), Value(0.15), tr_10831, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816);
}
(void)f534(listed({ft_10915, listed({({ Value t7405 = element(ft_10915, 0.0); add(t7405, Value((truthy(get(P14_10821, NM(637), SITE(5030))) ? 0.0 : 0.11))); }), ({ Value t7406 = element(ft_10915, 1.0); add(t7406, Value((truthy(get(P14_10821, NM(637), SITE(5031))) ? 0.1 : (-0.01)))); })})}), Value(0.07), shoe_10834, few_10835, got_10836, c2_10809, big3_10822, line8_10819, w_10816);
return undefined;
}
// function 25268
Value w547(const Call& c) { (void)c;   const Value c2_10809 = c.fn->held_()[0];  Value q2_10935 = c[0]; Value i_10936 = c[1]; 
return ({ const Value t7447 = c2_10809; const Value t7448 = element(t7447, (truthy(i_10936) ? TX(102) : TX(103))); ({ const Value t7449[] = {element(q2_10935, 0.0), element(q2_10935, 1.0)}; call(t7448, t7447, t7449, uint32_t(2)); }); });
}
// sticks 25741
Value w598(const Call& c) { (void)c;   const Value L3_10973 = c.fn->held_()[0]; const Value x_10985 = c.fn->held_()[1]; const Value y_10986 = c.fn->held_()[2]; const Value tint4_10977 = c.fn->held_()[3]; const Value line8_10978 = c.fn->held_()[4]; const Value c2_10974 = c.fn->held_()[5]; const Value w_10975 = c.fn->held_()[6];   
const Value t7939 = listOf(L3_10973); Value a2_11024 = element(t7939, 0.0); Value b_11025 = element(t7939, 1.0);
(void)({ Value t7941 = listed({listed({Value((num(x_10985) - 0.02)), add(y_10986, Value(0.06))}), listed({add(x_10985, Value(0.1)), Value(0.02)})}); f556(t7941, 0.024, ({ const Value t7940[] = {TX(379)}; call(tint4_10977, undefined, t7940, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
(void)({ Value t7943 = listed({listed({Value((num(a2_11024) - 0.02)), add(b_11025, Value(0.06))}), listed({add(a2_11024, Value(0.08)), Value(0.02)})}); f556(t7943, 0.024, ({ const Value t7942[] = {TX(379)}; call(tint4_10977, undefined, t7942, uint32_t(1)); }), line8_10978, c2_10974, w_10975); });
return undefined;
}
// g 28570
Value w736(const Call& c) { (void)c;   const Value c2_11808 = c.fn->held_()[0];  Value i_11884 = c[0]; Value p_11885 = restArgs(c, 1); 
return ({ const Value t11454 = c2_11808; const Value t11455 = element(t11454, i_11884); ({ Arr* t11456 = array(1); spread(t11456, ({ const Value t11457 = p_11885; invoke(t11457, NM(637), SITE(7269), nullptr, uint32_t(0)); })); const Value t11456r = call(t11455, t11454, t11456->a, uint32_t(t11456->n)); keep(t11456); t11456r; }); });
}
// function 29037
Value w749(const Call& c) { (void)c;     Value q2_12006 = c[0]; Value i_12007 = c[1]; 
return (equal(i_12007, Value(2.0)) ? f743(q2_12006, false) : q2_12006);
}
// function 30134
Value w801(const Call& c) { (void)c;   const Value near13_12345 = c.fn->held_()[0]; const Value i_12329 = c.fn->held_()[1];  Value X_12366 = c[0]; 
return add(f797(X_12366, i_12329), Value(0.25));
}
// Y 30180
Value w811(const Call& c) { (void)c;   const Value PY_12413 = c.fn->held_()[0]; const Value i_12405 = c.fn->held_()[1]; const Value z_12419 = c.fn->held_()[2]; const double m3_12420 = num(c.fn->held_()[3]); const Value level2_12407 = c.fn->held_()[4]; const Value world_12409 = c.fn->held_()[5];  Value y_12422 = c[0]; Value t12784 = c[1]; if (t12784.undef()) t12784 = Value(0.0); Value x_12423 = t12784; 
return Value(({ Value t12786 = ({ const Value t12785[] = {f808(add(get(i_12405, NM(77), SITE(8194)), x_12423), level2_12407, world_12409), z_12419}; call(PY_12413, undefined, t12785, uint32_t(2)); }); (num(t12786) - (num(y_12422) * m3_12420)); }));
}
// function 30284
Value w831(const Call& c) { (void)c;   const Value look7_12496 = c.fn->held_()[0]; const Value own8_12497 = c.fn->held_()[1]; const Value K_12481 = c.fn->held_()[2]; const Value i_12482 = c.fn->held_()[3]; const Value B12_12511 = c.fn->held_()[4]; const Value T4_12499 = c.fn->held_()[5]; const Value box10_12495 = c.fn->held_()[6];   
return ({ const Value t12958 = ({ const Value t12957 = get(look7_12496, NM(249), SITE(8306)); truthy(t12957) ? t12957 : get(own8_12497, NM(249), SITE(8307)); }); ({ const Value t12959[] = {K_12481, i_12482, B12_12511, T4_12499, box10_12495}; call(t12958, undefined, t12959, uint32_t(5)); }); });
}
// function 32372
Value w1062(const Call& c) { (void)c;     Value a2_13192 = c[0]; 
return ({ const Value t16001 = a2_13192; ({ const Value t16002[] = {TX(674), Value(5.0), made(SHAPE(104), {TX(814)})}; invoke(t16001, NM(922), SITE(10268), t16002, uint32_t(3)); }); });
}
// function 33461
static Sleeper g1189(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value g_13489 = c.fn->held_()[0]; const Value s2_13486 = c.fn->held_()[1]; const Value S37_13485 = c.fn->held_()[2];  
(void)(co_await Each{({ const Value t18396 = g_13489; ({ const Value t18397[] = {(less(s2_13486, Value(0.0), 1) ? Value((num(element(get(S37_13485, NM(322), SITE(11859)), 0.0)) - 4.0)) : add(element(get(S37_13485, NM(322), SITE(11860)), 1.0), Value(4.0))), get(g_13489, NM(108), SITE(11861)), made(SHAPE(181), {Value(4.4)})}; invoke(t18396, NM(918), SITE(11862), t18397, uint32_t(3)); }); })});
(void)({ const bool t18398 = true; set(g_13489, NM(928), Value(t18398), SITE(11863)); t18398; });
co_return undefined;
}
Value w1189(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1189(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// smoker 35044
static Sleeper g1376(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13995 = c[0]; Value a2_13996 = c[1]; Value secs_13997 = c[2]; 
if (equal(({ Value t21670; t21670 = ({ const Value t21672 = ({ const Value t21671 = get(S37_13995, NM(873), SITE(13998)); if (t21671.none()) goto L21669; get(t21671, NM(939), SITE(13999)); }); if (t21672.none()) goto L21669; get(t21672, NM(78), SITE(14000)); }); L21669: t21670; }), TX(55))) {
{
(void)(co_await Each{({ const Value t21673 = a2_13996; ({ const Value t21674[] = {TX(674), secs_13997, made(SHAPE(104), {TX(623)})}; invoke(t21673, NM(922), SITE(14001), t21674, uint32_t(3)); }); })});
co_return undefined;
}
}
(void)({ const Value t21675 = S37_13995; ({ const Value t21676[] = {TX(296), Value((-28.0)), a2_13996}; invoke(t21675, NM(902), SITE(14002), t21676, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21677 = a2_13996; ({ const Value t21678[] = {TX(763), secs_13997, made(SHAPE(104), {TX(764)})}; invoke(t21677, NM(922), SITE(14003), t21678, uint32_t(3)); }); })});
if (truthy(({ const Value t21679 = S37_13995; ({ const Value t21680[] = {Value(0.25)}; invoke(t21679, NM(221), SITE(14004), t21680, uint32_t(1)); }); }))) {
{
(void)({ const Value t21681 = S37_13995; ({ const Value t21682[] = {TX(709), Value((-20.0)), a2_13996}; invoke(t21681, NM(902), SITE(14005), t21682, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t21683 = a2_13996; ({ const Value t21684[] = {TX(709), Value(1.6)}; invoke(t21683, NM(922), SITE(14006), t21684, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t21685 = a2_13996; ({ const Value t21686[] = {TX(765), Value(0.9)}; invoke(t21685, NM(922), SITE(14007), t21686, uint32_t(2)); }); })});
co_return undefined;
}
Value w1376(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1376(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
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
// function 38069
Value w1491(const Call& c) { (void)c;     Value e_14431 = c[0]; 
return ({ const Value t23567 = ({ const Value t23565 = Value(Jmax(0.0, Jmin(255.0, Jround(num(e_14431))))); ({ const Value t23566[] = {Value(16.0)}; invoke(t23565, NM(986), SITE(15306), t23566, uint32_t(1)); }); }); ({ const Value t23568[] = {Value(2.0), TX(10)}; invoke(t23567, NM(987), SITE(15307), t23568, uint32_t(2)); }); });
}
// polish 45204
Value f1664(double turn5_15759, double bright3_15760, Value ctx_15557) { Globals& G = *now_; 
Value g_15761 = ({ const Value t26662 = ctx_15557; ({ const Value t26663[] = {Value(turn5_15759), Value(0.0), Value(0.0)}; invoke(t26662, NM(1119), SITE(17677), t26663, uint32_t(3)); }); }); double a3_15762 = (0.18 + (0.42 * bright3_15760));
{ double n3_15763 = 0.0;
for (; (n3_15763 <= 12.0); (n3_15763 = (n3_15763 + 1.0))) {
{
double v_15764 = ({ double t26667 = (std::cos(((({ double t26665 = (n3_15763 / 12.0); (t26665 * G.TAU22_1284); }) * 2.0) - 2.2)) * 0.75); (t26667 + (0.25 * std::cos((({ double t26666 = (n3_15763 / 12.0); (t26666 * G.TAU22_1284); }) - 1.6)))); });
(void)({ const Value t26668 = g_15761; ({ const Value t26669[] = {Value((n3_15763 / 12.0)), ((v_15764 > 0.0) ? glue({TX(1530), ({ const Value t26670 = Value((v_15764 * a3_15762)); ({ const Value t26671[] = {Value(3.0)}; invoke(t26670, NM(174), SITE(17678), t26671, uint32_t(1)); }); }), TX(21)}) : glue({TX(1531), ({ const Value t26672 = Value(((-v_15764) * 0.55)); ({ const Value t26673[] = {Value(3.0)}; invoke(t26672, NM(174), SITE(17679), t26673, uint32_t(1)); }); }), TX(21)}))}; invoke(t26668, NM(43), SITE(17680), t26669, uint32_t(2)); }); });
}
} }
return g_15761;
}
// function 46699
Value w1700(const Call& c) { Globals& G = *now_; (void)c;     Value p_15994 = c[0]; 
return ({ const Value t27552[] = {p_15994, Value(72.0)}; call(G.cells_1371, undefined, t27552, uint32_t(2)); });
}
// flash 48369
Value f1739(Value K_16783, Value H6_16784, Value q2_16785, double i_16786, double x_16787, double y_16788, double W8_16789, double T4_16790, double al_16791) { Globals& G = *now_; 
const Value t28880 = K_16783; needObject(t28880); Value c2_16792 = get(t28880, NM(128), SITE(18867)); Value L3_16793 = get(t28880, NM(171), SITE(18868)); Value time_16794 = get(t28880, NM(123), SITE(18869)); Value dark5_16795 = ({ const Value t28881[] = {get(L3_16793, NM(203), SITE(18870)), Value(0.25), Value(0.8)}; call(G.ease_223, undefined, t28881, uint32_t(3)); });
if (less(dark5_16795, Value(0.05), 0)) {
return undefined;
}
double P14_16796 = 5.5; double n3_16797 = std::floor(num(({ double t28883 = (num(time_16794) / P14_16796); add(Value(t28883), ({ const Value t28882[] = {get(H6_16784, NM(106), SITE(18871)), Value(3301.0), Value(i_16786)}; call(G.hash_224, undefined, t28882, uint32_t(3)); })); }))); double u_16798 = ({ double t28887 = ((num(({ double t28885 = (num(time_16794) / P14_16796); add(Value(t28885), ({ const Value t28884[] = {get(H6_16784, NM(106), SITE(18872)), Value(3301.0), Value(i_16786)}; call(G.hash_224, undefined, t28884, uint32_t(3)); })); })) - n3_16797) * P14_16796); (t28887 - (4.0 * num(({ const Value t28886[] = {get(H6_16784, NM(106), SITE(18873)), Value(3302.0), Value(i_16786), Value(n3_16797)}; call(G.hash_224, undefined, t28886, uint32_t(4)); })))); });
if (((less(({ const Value t28888[] = {get(H6_16784, NM(106), SITE(18874)), Value(3303.0), Value(i_16786), Value(n3_16797)}; call(G.hash_224, undefined, t28888, uint32_t(4)); }), Value(0.62), 1) || (u_16798 < 0.0)) || (u_16798 > 0.7))) {
return undefined;
}
double k_16799 = ({ double t28895 = ({ double t28893 = (num(({ const Value t28889[] = {Value(u_16798), Value(0.0), Value(0.05)}; call(G.ease_223, undefined, t28889, uint32_t(3)); })) * std::exp(((-u_16798) * 6.0))); (t28893 * (1.0 - ({ double t28892 = (0.6 * num(({ const Value t28890[] = {Value(u_16798), Value(0.08), Value(0.12)}; call(G.ease_223, undefined, t28890, uint32_t(3)); }))); (t28892 * (1.0 - num(({ const Value t28891[] = {Value(u_16798), Value(0.14), Value(0.19)}; call(G.ease_223, undefined, t28891, uint32_t(3)); })))); }))); }); (t28895 + ((0.55 * num(({ const Value t28894[] = {Value(u_16798), Value(0.3), Value(0.35)}; call(G.ease_223, undefined, t28894, uint32_t(3)); }))) * std::exp(((-(Jmax(0.3, u_16798) - 0.3)) * 9.0)))); });
if ((!truthy(get(q2_16785, NM(1206), SITE(18875))) || ({ Value t28896 = get(get(q2_16785, NM(1206), SITE(18876)), NM(302), SITE(18877)); !equal(t28896, get(q2_16785, NM(95), SITE(18878))); }))) {
{
double n4_16800 = 144.0; double m3_16801 = 96.0; Value e_16802 = ({ Value t28903 = ({ Value t28898; t28898 = ({ const Value t28899 = get(q2_16785, NM(1206), SITE(18879)); if (t28899.none()) goto L28897; get(t28899, NM(675), SITE(18880)); }); L28897: t28898; }); f1715(Value(n4_16800), Value(m3_16801), t28903, ({ Value t28901; t28901 = ({ const Value t28902 = get(q2_16785, NM(1206), SITE(18881)); if (t28902.none()) goto L28900; get(t28902, NM(236), SITE(18882)); }); L28900: t28901; })); }); Value g_16803 = get(e_16802, NM(236), SITE(18883));
(void)({ const Value t28904 = made(SHAPE(323), {get(e_16802, NM(675), SITE(18884)), g_16803, get(q2_16785, NM(95), SITE(18885))}); set(q2_16785, NM(1206), t28904, SITE(18886)); t28904; });
Value d_16804 = ({ Value t28906; t28906 = ({ const Value t28907 = g_16803; const Value t28908 = get(t28907, NM(628), SITE(18887)); if (t28908.none()) goto L28905; ({ const Value t28909[] = {Value(n4_16800), Value(m3_16801)}; call(t28908, t28907, t28909, uint32_t(2)); }); }); L28905: t28906; });
if (!truthy(({ Value t28911; t28911 = ({ const Value t28912 = d_16804; if (t28912.none()) goto L28910; get(t28912, NM(629), SITE(18888)); }); L28910: t28911; }))) {
return undefined;
}
Value at14_16805 = ({ const Value t28913[] = {get(q2_16785, NM(106), SITE(18889)), Value(3304.0)}; call(G.hash_224, undefined, t28913, uint32_t(2)); }); double X_16806 = (0.5 + (0.16 * num(at14_16805))); double Y_16807 = (0.42 + (0.2 * num(({ const Value t28914[] = {get(q2_16785, NM(106), SITE(18890)), Value(3305.0)}; call(G.hash_224, undefined, t28914, uint32_t(2)); }))));
{ double j_16808 = 0.0;
for (; (j_16808 < m3_16801); (j_16808 = (j_16808 + 1.0))) {
{ double l_16809 = 0.0;
for (; (l_16809 < n4_16800); (l_16809 = (l_16809 + 1.0))) {
{
double o_16810 = (({ double t28920 = ({ double t28918 = double(i32((({ double t28917 = j_16808; (t28917 * num(get(q2_16785, NM(1153), SITE(18891)))); }) / m3_16801)) | i32(0.0)); (t28918 * num(get(q2_16785, NM(619), SITE(18892)))); }); (t28920 + double(i32((({ double t28919 = l_16809; (t28919 * num(get(q2_16785, NM(619), SITE(18893)))); }) / n4_16800)) | i32(0.0))); }) * 4.0); double u2_16811 = ((l_16809 / n4_16800) - X_16806); double v_16812 = (((j_16808 / m3_16801) - Y_16807) * 0.8); double d2_16813 = (((u2_16811 * u2_16811) * 1.5) + (v_16812 * v_16812)); double w_16814 = (((0.72 * std::exp(((-d2_16813) * 60.0))) + (0.3 * std::exp(((-d2_16813) * 16.0)))) - 0.012); double p_16815 = (({ double t28921 = (j_16808 * n4_16800); (t28921 + l_16809); }) * 4.0); Value b_16816 = ({ const Value t28922[] = {Value((w_16814 * ({ double t28924 = ({ double t28923 = (0.62 + ((0.55 * (num(element(get(q2_16785, NM(95), SITE(18894)), (o_16810 + 2.0))) - 128.0)) / 128.0)); (t28923 + ((0.35 * std::fabs((num(element(get(q2_16785, NM(95), SITE(18895)), (o_16810 + 1.0))) - 128.0))) / 128.0)); }); (t28924 + (0.25 * (1.0 - (num(element(get(q2_16785, NM(95), SITE(18896)), (o_16810 + 3.0))) / 255.0)))); }))), Value(0.0), Value(0.8)}; call(G.clamp4_220, undefined, t28922, uint32_t(3)); });
(void)({ Value t28926 = get(d_16804, NM(629), SITE(18897)); ({ const double t28925 = (196.0 + (55.0 * num(b_16816))); put(t28926, Value(p_16815), Value(t28925)); t28925; }); });
(void)({ Value t28928 = get(d_16804, NM(629), SITE(18898)); ({ const double t28927 = (186.0 + (60.0 * num(b_16816))); put(t28928, Value((p_16815 + 1.0)), Value(t28927)); t28927; }); });
(void)({ Value t28930 = get(d_16804, NM(629), SITE(18899)); ({ const double t28929 = (236.0 + (18.0 * num(b_16816))); put(t28930, Value((p_16815 + 2.0)), Value(t28929)); t28929; }); });
(void)({ Value t28932 = get(d_16804, NM(629), SITE(18901)); ({ const double t28931 = (num(element(get(q2_16785, NM(95), SITE(18900)), o_16810)) * num(b_16816)); put(t28932, Value((p_16815 + 3.0)), Value(t28931)); t28931; }); });
}
} }
} }
(void)({ const Value t28933 = g_16803; ({ const Value t28934[] = {d_16804, Value(0.0), Value(0.0)}; invoke(t28933, NM(630), SITE(18902), t28934, uint32_t(3)); }); });
}
}
(void)({ const Value t28936 = ({ const Value t28935[] = {Value((((0.8 * k_16799) * num(dark5_16795)) * al_16791))}; call(G.clamp4_220, undefined, t28935, uint32_t(1)); }); set(c2_16792, NM(45), t28936, SITE(18903)); t28936; });
(void)({ const Value t28937 = c2_16792; ({ const Value t28938[] = {get(get(q2_16785, NM(1206), SITE(18904)), NM(675), SITE(18905)), Value(x_16787), Value(y_16788), Value(W8_16789), Value(T4_16790)}; invoke(t28937, NM(46), SITE(18906), t28938, uint32_t(5)); }); });
(void)({ const double t28939 = 1.0; set(c2_16792, NM(45), Value(t28939), SITE(18907)); t28939; });
return undefined;
}
// function 50162
Value w1765(const Call& c) { (void)c;     Value a2_16993 = c[0]; Value b_16994 = c[1]; 
return (({ Value t29177 = element(b_16994, 0.0); less(t29177, element(a2_16993, 0.0), 1); }) ? b_16994 : a2_16993);
}
// lit6 56672
Value f2069(Value a2_19583, Value j_19584, Box* L3_18624, Value r_19565, Box* win3_18646, double haze2_19566, Value i_19561) { Globals& G = *now_; if (missing(a2_19583)) a2_19583 = Value(1.0); 
return ({ const Value t35807[] = {G.WARM8_1698, Value(((num((equal(j_19584, ({ 0.0; undefined; })) ? ({ const Value t35808[] = {get(L3_18624->v, NM(352), SITE(22998)), f2066(Value(58.0), undefined, i_19561), Value(0.0), Value((-4.0)), Value(1.2)}; call(G.lampAt_1661, undefined, t35808, uint32_t(5)); }) : ({ const Value t35809[] = {f2066(Value(60.0), j_19584, i_19561), f2066(Value(61.0), j_19584, i_19561)}; call(win3_18646->v, undefined, t35809, uint32_t(2)); }))) * (1.0 - (0.55 * haze2_19566))) * num(a2_19583)))}; call(G.css2_1625, undefined, t35807, uint32_t(2)); });
}
Value w2069(const Call& c) { (void)c; Box* L3_18624 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value r_19565 = c.fn->held_()[1]; Box* win3_18646 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double haze2_19566 = num(c.fn->held_()[3]); const Value i_19561 = c.fn->held_()[4]; return Value(f2069(c[0], c[1], L3_18624, r_19565, win3_18646, haze2_19566, i_19561)); }
// function 57177
Value w2084(const Call& c) { (void)c;     Value q2_19754 = c[0]; 
return Value(equal(get(q2_19754, NM(56), SITE(23088)), TX(52)));
}
// function 57970
Value w2148(const Call& c) { (void)c;   Box* c2_18567 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value p_20155 = c[0]; Value i_20156 = c[1]; 
return ({ const Value t37153 = c2_18567->v; const Value t37154 = element(t37153, (truthy(i_20156) ? TX(102) : TX(103))); ({ Arr* t37155 = array(1); spread(t37155, p_20155); const Value t37155r = call(t37154, t37153, t37155->a, uint32_t(t37155->n)); keep(t37155); t37155r; }); });
}
// function 58387
Value w2172(const Call& c) { (void)c;   Box* PX_18603 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* PY_18604 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* yh_18600 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* H0_18597 = reinterpret_cast<Box*>(c.fn->held_()[7].b);  Value q2_20364 = c[0]; 
return listed({({ Value t37671 = element(q2_20364, 0.0); f2216(t37671, element(q2_20364, 2.0), carX_18598, s2_18590, f3_18588, dz_18580); }), Value((({ Value t37672 = element(q2_20364, 1.0); f2217(t37672, element(q2_20364, 2.0), yh_18600, H0_18597, f3_18588, dz_18580); }) + 0.6))});
}
// at14 58880
Value f2211(Value X_20667, Value u_20668, Box* PX_18603, double z_20515, Box* PY_18604, double m3_20516, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580, Value world_18569, Box* yh_18600, Box* H0_18597) { 
return listed({f2216(X_20667, Value(z_20515), carX_18598, s2_18590, f3_18588, dz_18580), Value(({ double t38489 = f2217(Value(f2207(X_20667, world_18569)), Value(z_20515), yh_18600, H0_18597, f3_18588, dz_18580); (t38489 - (num(u_20668) * m3_20516)); }))});
}
// PX 54999
Value f2216(Value X_20708, Value z_20709, Box* carX_18598, Box* s2_18590, Box* f3_18588, Box* dz_18580) { 
return add(carX_18598->v, Value(({ double t38509 = ((num(X_20708) - num(s2_18590->v)) * num(f3_18588->v)); (t38509 / num(add(z_20709, dz_18580->v))); })));
}
Value w2216(const Call& c) { (void)c; Box* carX_18598 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* s2_18590 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* f3_18588 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* dz_18580 = reinterpret_cast<Box*>(c.fn->held_()[3].b); return Value(f2216(c[0], c[1], carX_18598, s2_18590, f3_18588, dz_18580)); }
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
// end 59066
Value f2335(Value s2_21273, double D9_21231, Value H6_21236, double i0_21233, double R3_21232) { 
double q2_21274 = std::floor((num(s2_21273) / D9_21231)); double f3_21275 = ((num(s2_21273) / D9_21231) - q2_21274);
return ({ Value t39316 = f2334(q2_21274, H6_21236, i0_21233, R3_21232); add(t39316, Value((({ Value t39315 = f2334((q2_21274 + 1.0), H6_21236, i0_21233, R3_21232); (num(t39315) - num(f2334(q2_21274, H6_21236, i0_21233, R3_21232))); }) * f3_21275))); });
}
// tint4 62301
Value f2400(Value q2_21582, Value mixc16_21559, Value L3_21557, Value glowK_21566, Value K_21550, Value z_21562) { 
return f2399(({ const Value t39984[] = {({ const Value t39985[] = {({ const Value t39986 = L3_21557; ({ const Value t39987[] = {q2_21582}; invoke(t39986, NM(267), SITE(25624), t39987, uint32_t(1)); }); }), listed({Value(255.0), Value(128.0), Value(72.0)}), Value((0.46 * num(glowK_21566)))}; call(mixc16_21559, undefined, t39985, uint32_t(3)); }), get(L3_21557, NM(78), SITE(25625)), Value((0.24 * (1.0 - num(get(L3_21557, NM(263), SITE(25626))))))}; call(mixc16_21559, undefined, t39984, uint32_t(3)); }), mixc16_21559, L3_21557, K_21550, z_21562);
}
// X 63670
Value w2448(const Call& c) { (void)c;   const Value P14_21891 = c.fn->held_()[0];  Value q2_21929 = c[0]; 
return ({ const Value t40750 = P14_21891; ({ const Value t40751[] = {q2_21929}; invoke(t40750, NM(83), SITE(26065), t40751, uint32_t(1)); }); });
}
// function 69263
Value w2578(const Call& c) { Globals& G = *now_; (void)c;   Box* g_22821 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const double H6_22826 = num(c.fn->held_()[1]); const double W8_22824 = num(c.fn->held_()[2]);  Value K3_22843 = c[0]; Value P15_22844 = c[1]; 
return f2577(K3_22843, P15_22844, ({ const Value t42612[] = {K3_22843, Value(double(i32(num(g_22821->v)) & i32(15.0))), Value(24.0)}; call(G.hue2_1973, undefined, t42612, uint32_t(3)); }), H6_22826, W8_22824);
}
// y 71741
Value f2646(double k_23274, Value V3_23271, double M7_23268) { 
return element(V3_23271, (k_23274 + (2.0 * M7_23268)));
}
// heap3 72199
Value f2672(Value S37_23533, double x_23534, double y_23535, double w_23536, double h4_23537, Value col_23538, double n3_23539, double s2_23540) { if (missing(n3_23539)) n3_23539 = 5.0; if (missing(s2_23540)) s2_23540 = 0.0; 
const Value t44046 = S37_23533; needObject(t44046); Value P14_23541 = get(t44046, NM(633), SITE(28102)); Value mat5_23542 = get(t44046, NM(240), SITE(28103)); Value r_23543 = get(t44046, NM(126), SITE(28104)); Value l_23544 = listed({listed({Value((x_23534 - (w_23536 / 2.0))), Value(y_23535)})});
{ double e_23545 = 0.0;
for (; (e_23545 <= (n3_23539 * 2.0)); (e_23545 = (e_23545 + 1.0))) {
{
double u_23546 = (e_23545 / (n3_23539 * 2.0)); double a2_23547 = Jpow(std::sin((u_23546 * M_PI)), 0.7);
(void)({ const Value t44048 = l_23544; ({ const Value t44049[] = {listed({Value(((x_23534 - (w_23536 / 2.0)) + (w_23536 * u_23546))), Value(({ double t44051 = (y_23535 + ((h4_23537 * a2_23547) * (0.92 + (0.16 * num(({ const Value t44050[] = {Value(((50.0 + e_23545) + s2_23540))}; call(r_23543, undefined, t44050, uint32_t(1)); })))))); (t44051 + (truthy(double(i32(e_23545) & i32(1.0))) ? 0.035 : 0.0)); }))})}; invoke(t44048, NM(2), SITE(28105), t44049, uint32_t(1)); }); });
}
} }
(void)({ const Value t44052 = l_23544; ({ const Value t44053[] = {listed({Value((x_23534 + (w_23536 / 2.0))), Value(y_23535)})}; invoke(t44052, NM(2), SITE(28106), t44053, uint32_t(1)); }); });
(void)({ const Value t44054 = P14_23541; ({ const Value t44055[] = {l_23544, ({ const Value t44056[] = {col_23538}; call(mat5_23542, undefined, t44056, uint32_t(1)); }), get(S37_23533, NM(30), SITE(28107))}; invoke(t44054, NM(245), SITE(28108), t44055, uint32_t(3)); }); });
if (truthy(get(S37_23533, NM(30), SITE(28109)))) {
{ double e_23548 = 0.0;
for (; (e_23548 < 3.0); (e_23548 = (e_23548 + 1.0))) {
(void)({ const Value t44058 = P14_23541; ({ const Value t44059[] = {Value((x_23534 + (w_23536 * ((0.5 * num(({ const Value t44060[] = {Value(((60.0 + e_23548) + s2_23540))}; call(r_23543, undefined, t44060, uint32_t(1)); }))) - 0.25)))), Value((y_23535 + (h4_23537 * (0.3 + (0.4 * num(({ const Value t44061[] = {Value(((64.0 + e_23548) + s2_23540))}; call(r_23543, undefined, t44061, uint32_t(1)); }))))))), Value(Jmin(0.07, (h4_23537 * 0.2))), ({ const Value t44062[] = {({ const Value t44063 = col_23538; ({ const Value t44064[] = {Value(function(w2673, "", 1, {}, 2))}; invoke(t44063, NM(16), SITE(28110), t44064, uint32_t(1)); }); })}; call(mat5_23542, undefined, t44062, uint32_t(1)); }), Value(false)}; invoke(t44058, NM(231), SITE(28111), t44059, uint32_t(5)); }); });
} }
}
return undefined;
}
// hall5 72659
Value f2685(double a2_23650, double b_23651, double h4_23652, double n3_23653, Value P14_23624, Value K_23623, Value L3_23631, Value r_23625, bool big3_23638, Value mat5_23626, Value q22_23636, Value i_23627) { Globals& G = *now_; 
(void)({ const Value t44304 = P14_23624; ({ const Value t44305[] = {Value(a2_23650), Value(0.15), Value(b_23651), Value(h4_23652), ({ const Value t44306 = K_23623; ({ const Value t44307[] = {({ const Value t44308 = K_23623; ({ const Value t44309[] = {({ const Value t44310 = L3_23631; ({ const Value t44311[] = {listed({Value(58.0), Value(52.0), Value(52.0)})}; invoke(t44310, NM(267), SITE(28258), t44311, uint32_t(1)); }); }), G.WARM11_2197, Value(({ double t44316 = (0.72 * num(get(L3_23631, NM(203), SITE(28259)))); (t44316 * num(({ const Value t44312 = L3_23631; ({ const Value t44313[] = {({ const Value t44314[] = {Value((30.0 + n3_23653))}; call(r_23625, undefined, t44314, uint32_t(1)); }), ({ const Value t44315[] = {Value((33.0 + n3_23653))}; call(r_23625, undefined, t44315, uint32_t(1)); })}; invoke(t44312, NM(269), SITE(28260), t44313, uint32_t(2)); }); }))); }))}; invoke(t44308, NM(234), SITE(28261), t44309, uint32_t(3)); }); })}; invoke(t44306, NM(233), SITE(28262), t44307, uint32_t(1)); }); })}; invoke(t44304, NM(82), SITE(28263), t44305, uint32_t(5)); }); });
if (big3_23638) {
{
(void)({ const Value t44317 = P14_23624; ({ const Value t44318[] = {Value(a2_23650), Value(0.15), Value((b_23651 * 0.16)), Value(h4_23652), ({ const Value t44319[] = {({ const Value t44320 = q22_23636; ({ const Value t44321[] = {Value(function(w2686, "", 1, {}, 2))}; invoke(t44320, NM(16), SITE(28264), t44321, uint32_t(1)); }); })}; call(mat5_23626, undefined, t44319, uint32_t(1)); })}; invoke(t44317, NM(82), SITE(28265), t44318, uint32_t(5)); }); });
(void)({ const Value t44322 = P14_23624; ({ const Value t44323[] = {Value((a2_23650 + (b_23651 * 0.84))), Value(0.15), Value((b_23651 * 0.16)), Value(h4_23652), ({ const Value t44324[] = {({ const Value t44325 = q22_23636; ({ const Value t44326[] = {Value(function(w2687, "", 1, {}, 2))}; invoke(t44325, NM(16), SITE(28266), t44326, uint32_t(1)); }); })}; call(mat5_23626, undefined, t44324, uint32_t(1)); })}; invoke(t44322, NM(82), SITE(28267), t44323, uint32_t(5)); }); });
{ double e_23656 = 0.0;
for (; (e_23656 < 3.0); (e_23656 = (e_23656 + 1.0))) {
(void)({ const Value t44328 = P14_23624; ({ const Value t44329[] = {Value((a2_23650 + (b_23651 * (0.24 + (0.2 * e_23656))))), Value(0.2), Value((b_23651 * 0.13)), Value((0.5 + (0.9 * num(({ const Value t44330[] = {i_23627, Value(e_23656), Value(n3_23653)}; call(G.hash_224, undefined, t44330, uint32_t(3)); }))))), ({ const Value t44331[] = {({ Value t44332 = G.CLOTHS_2201; element(t44332, Jmod(double(i32(num(add(Value(((e_23656 * 3.0) + n3_23653)), i_23627))) & i32(1023.0)), 10.0)); })}; call(mat5_23626, undefined, t44331, uint32_t(1)); }), Value(false)}; invoke(t44328, NM(82), SITE(28268), t44329, uint32_t(6)); }); });
} }
}
}
return undefined;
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
// function 83422
Value w2930(const Call& c) { (void)c;   const Value world_25796 = c.fn->held_()[0];  Value q2_25817 = c[0]; 
return ({ const Value t48773 = world_25796; ({ const Value t48774[] = {q2_25817}; invoke(t48773, NM(40), SITE(30849), t48774, uint32_t(1)); }); });
}
// P14 87196
Value f2998(Value i2_26482, Value lo_26477, Value q2_26475, Value hi_26478, Value S37_26476) { 
return (less(i2_26482, Value(0.0), 0) ? lo_26477 : (less(i2_26482, get(q2_26475, NM(1585), SITE(31638)), 3) ? hi_26478 : element(get(S37_26476, NM(221), SITE(31637)), i2_26482)));
}
// mirror5 88946
Value f3046(Value K_26808, Value Q2_26809, Value D9_26810, double X_26811, Value z_26812, Value o_26813) { 
Value g_26814 = ({ const Value t51181 = Q2_26809; ({ const Value t51182[] = {Value(X_26811)}; invoke(t51181, NM(364), SITE(32208), t51182, uint32_t(1)); }); }); double w_26815 = (num(g_26814) - num(get(o_26813, NM(1098), SITE(32209))));
(void)({ Value t51184 = ({ Obj* t51183 = object(1); copyInto(t51183, D9_26810); Value{t51183}; }); double t51185 = ((2.0 * w_26815) - num(g_26814)); f3041(K_26808, Q2_26809, t51184, Value(X_26811), z_26812, Value(t51185), made(SHAPE(465), {Value(true), Value(0.34), Value(1.0)})); });
return undefined;
}
// function 89398
Value w3091(const Call& c) { (void)c;   const Value q2_27159 = c.fn->held_()[0];  Value e_27164 = c[0]; 
return listed({listed({e_27164, Value((num(element(q2_27159, 2.0)) - 0.13))}), listed({e_27164, add(element(q2_27159, 2.0), Value(0.65))})});
}
// paint 90535
Value w3229(const Call& c) { (void)c;     Value q2_27946 = c[0]; 
return q2_27946;
}
// function 91499
Value w3279(const Call& c) { (void)c;   const Value K_28423 = c.fn->held_()[0]; const Value q2_28427 = c.fn->held_()[1]; const Value S37_28428 = c.fn->held_()[2]; Box* k_28429 = reinterpret_cast<Box*>(c.fn->held_()[3].b);   
return f3289(K_28423, q2_28427, S37_28428, num(k_28429->v));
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
// function 94386
Value w3376(const Call& c) { (void)c;     Value q2_29125 = c[0]; 
return Value((truthy(get(q2_29125, NM(1632), SITE(35475))) ? 1.0 : 0.0));
}
// function 94965
Value w3425(const Call& c) { (void)c;   const Value key7_29487 = c.fn->held_()[0];  Value q2_29544 = c[0]; 
return ({ const Value t57215 = element(q2_29544, key7_29487); truthy(t57215) ? t57215 : Value(0.0); });
}
// function 95204
Value w3447(const Call& c) { Globals& G = *now_; (void)c;   const Value a2_29715 = c.fn->held_()[0]; const double h4_29717 = num(c.fn->held_()[1]); const double w_29716 = num(c.fn->held_()[2]); const Value s2_29718 = c.fn->held_()[3];  Value K2_29734 = c[0]; Value P15_29735 = c[1]; 
return ({ const Value t57831[] = {K2_29734, P15_29735, add(a2_29715, Value(0.1)), Value((h4_29717 - 0.85)), Value((w_29716 - 0.2)), Value(0.8), ({ const Value t57832[] = {listed({TX(2217), TX(2237), TX(2238), TX(2239), TX(2221), TX(2240)}), s2_29718}; call(G.turnOf_3014, undefined, t57832, uint32_t(2)); }), (less(({ const Value t57833[] = {s2_29718, Value(8.0)}; call(G.hash_224, undefined, t57833, uint32_t(2)); }), Value(0.5), 0) ? listed({Value(184.0), Value(40.0), Value(34.0)}) : listed({Value(236.0), Value(224.0), Value(196.0)})), made(SHAPE(528), {Value(1.0)})}; call(G.plate3_2968, undefined, t57831, uint32_t(9)); });
}
// oldshop_ 95387
Value f3474(Value K_29884, Value P14_29885, Value a2_29886, Value w_29887, Value s2_29888, Value X_29889) { Globals& G = *now_; 
const Value t58134 = K_29884; needObject(t58134); Value L3_29890 = get(t58134, NM(171), SITE(36362)); Value f3_29891 = ({ const Value t58135[] = {K_29884}; call(G.near6_2235, undefined, t58135, uint32_t(1)); }); bool two7_29893 = less(f3475(1.0, s2_29888), Value(0.75), 0); double y_29894 = (two7_29893 ? 5.6 : 3.1); Value wood4_29895 = ({ const Value t58136[] = {({ Value t58137 = listed({listed({Value(104.0), Value(78.0), Value(60.0)}), listed({Value(84.0), Value(64.0), Value(52.0)}), listed({Value(122.0), Value(96.0), Value(74.0)})}); element(t58137, double(i32((num(f3475(2.0, s2_29888)) * 3.0)) | i32(0.0))); })}; call(f3_29891, undefined, t58136, uint32_t(1)); }); Value tile_29896 = ({ const Value t58138[] = {({ Value t58139 = listed({listed({Value(84.0), Value(90.0), Value(96.0)}), listed({Value(98.0), Value(104.0), Value(106.0)}), listed({Value(76.0), Value(88.0), Value(92.0)})}); element(t58139, double(i32((num(f3475(3.0, s2_29888)) * 3.0)) | i32(0.0))); })}; call(f3_29891, undefined, t58138, uint32_t(1)); });
(void)({ const Value t58140 = P14_29885; ({ const Value t58141[] = {add(a2_29886, Value(0.2)), Value(0.0), Value((num(w_29887) - 0.4)), Value(y_29894), ({ const Value t58142[] = {listed({Value(206.0), Value(196.0), Value(172.0)})}; call(f3_29891, undefined, t58142, uint32_t(1)); })}; invoke(t58140, NM(82), SITE(36363), t58141, uint32_t(5)); }); });
(void)({ const Value t58143 = P14_29885; ({ const Value t58144[] = {add(a2_29886, Value(0.2)), Value(0.0), Value((num(w_29887) - 0.4)), Value(0.5), wood4_29895}; invoke(t58143, NM(82), SITE(36364), t58144, uint32_t(5)); }); });
(void)({ Value t58145 = add(a2_29886, Value(0.3)); double t58146 = (num(w_29887) - 0.6); f3444(K_29884, P14_29885, t58145, t58146, 2.9, s2_29888, X_29889, made(SHAPE(149), {Value((num(f3475(4.0, s2_29888)) * 0.8))})); });
if (two7_29893) {
{
(void)({ const Value t58147 = P14_29885; ({ const Value t58148[] = {listed({listed({Value((num(a2_29886) - 0.2)), Value(2.95)}), listed({add(a2_29886, Value(0.3)), Value(3.6)}), listed({Value((num(add(a2_29886, w_29887)) - 0.3)), Value(3.6)}), listed({add(add(a2_29886, w_29887), Value(0.2)), Value(2.95)})}), tile_29896}; invoke(t58147, NM(245), SITE(36365), t58148, uint32_t(2)); }); });
(void)({ const Value t58149 = P14_29885; ({ const Value t58150[] = {add(a2_29886, Value(0.8)), Value(4.0), Value((num(w_29887) - 1.6)), Value(1.2), ({ const Value t58151 = K_29884; ({ const Value t58152[] = {({ const Value t58153 = K_29884; ({ const Value t58154[] = {({ const Value t58155 = L3_29890; ({ const Value t58156[] = {listed({Value(150.0), Value(140.0), Value(120.0)})}; invoke(t58155, NM(267), SITE(36366), t58156, uint32_t(1)); }); }), listed({Value(255.0), Value(220.0), Value(160.0)}), Value((0.8 * num(({ const Value t58157[] = {K_29884, f3475(5.0, s2_29888), Value(0.3)}; call(G.windows2_2963, undefined, t58157, uint32_t(3)); }))))}; invoke(t58153, NM(234), SITE(36367), t58154, uint32_t(3)); }); })}; invoke(t58151, NM(233), SITE(36368), t58152, uint32_t(1)); }); })}; invoke(t58149, NM(82), SITE(36369), t58150, uint32_t(5)); }); });
(void)({ const Value t58158 = P14_29885; ({ const Value t58159[] = {({ Arr* t58160 = array(1); spread(t58160, ({ const Value t58161 = global(NM(154), SITE(36370)); ({ const Value t58162[] = {made(SHAPE(11), {Value(Jmax(4.0, double(i32((num(w_29887) * 1.6)) | i32(0.0))))}), Value(function(w3476, "", 3, {a2_29886, w_29887}, 2))}; invoke(t58161, NM(100), SITE(36371), t58162, uint32_t(2)); }); })); Value{t58160}; }), wood4_29895, Value(1.0)}; invoke(t58158, NM(246), SITE(36372), t58159, uint32_t(3)); }); });
}
}
(void)({ const Value t58163[] = {K_29884, P14_29885, add(a2_29886, Value((num(w_29887) / 2.0))), Value((num(w_29887) - 0.4)), Value(y_29894), Value((two7_29893 ? 2.0 : 1.9)), tile_29896, made(SHAPE(537), {(less(f3475(6.0, s2_29888), Value(0.4), 0) ? TX(163) : TX(158)), Value(0.7), Value(0.5)})}; call(G.roof2_2971, undefined, t58163, uint32_t(8)); });
return undefined;
}
Value w3474(const Call& c) { (void)c;  return Value(f3474(c[0], c[1], c[2], c[3], c[4], c[5])); }
// function 95609
Value w3502(const Call& c) { (void)c;   const double d_30043 = num(c.fn->held_()[0]); const double H6_29988 = num(c.fn->held_()[1]); const Value a0_30011 = c.fn->held_()[2]; const Value b0_30012 = c.fn->held_()[3];  Value X_30044 = c[0]; 
return Value((f3493(X_30044, H6_29988, a0_30011, b0_30012) + d_30043));
}
// cardealer 96707
Value f3592(Value K_30726, Value i_30727, Value T4_30728) { Globals& G = *now_; 
Value P14_30729 = ({ const Value t60448[] = {K_30726, T4_30728}; call(G.at6_3069, undefined, t60448, uint32_t(2)); }); const Value t60449 = K_30726; needObject(t60449); Value L3_30730 = get(t60449, NM(171), SITE(37419)); Value f3_30731 = ({ const Value t60450[] = {K_30726}; call(G.near6_2235, undefined, t60450, uint32_t(1)); }); Value s2_30732 = get(i_30727, NM(106), SITE(37420)); Value q2_30733 = ({ Value t60452 = listed({listed({Value(206.0), Value(56.0), Value(48.0)}), listed({Value(30.0), Value(96.0), Value(170.0)}), listed({Value(40.0), Value(130.0), Value(84.0)})}); element(t60452, ({ const Value t60451[] = {s2_30732, Value(3.0)}; call(G.mod2_3016, undefined, t60451, uint32_t(2)); })); });
(void)({ const Value t60453 = P14_30729; ({ const Value t60454[] = {Value((-11.0)), Value(0.0), Value(15.0), Value(5.0), ({ const Value t60455[] = {listed({Value(232.0), Value(232.0), Value(228.0)})}; call(f3_30731, undefined, t60455, uint32_t(1)); })}; invoke(t60453, NM(82), SITE(37421), t60454, uint32_t(5)); }); });
(void)({ const Value t60456 = P14_30729; ({ const Value t60457[] = {Value((-10.6)), Value(0.2), Value(14.2), Value(3.4), ({ const Value t60458 = K_30726; ({ const Value t60459[] = {({ const Value t60460 = K_30726; ({ const Value t60461[] = {({ const Value t60462 = K_30726; ({ const Value t60463[] = {({ const Value t60464 = L3_30730; ({ const Value t60465[] = {listed({Value(116.0), Value(134.0), Value(146.0)})}; invoke(t60464, NM(267), SITE(37422), t60465, uint32_t(1)); }); }), get(L3_30730, NM(274), SITE(37423)), Value(0.3)}; invoke(t60462, NM(234), SITE(37424), t60463, uint32_t(3)); }); }), listed({Value(255.0), Value(250.0), Value(236.0)}), Value((0.2 + (0.7 * num(({ const Value t60466[] = {K_30726}; call(G.eve3_2962, undefined, t60466, uint32_t(1)); })))))}; invoke(t60460, NM(234), SITE(37425), t60461, uint32_t(3)); }); })}; invoke(t60458, NM(233), SITE(37426), t60459, uint32_t(1)); }); })}; invoke(t60456, NM(82), SITE(37427), t60457, uint32_t(5)); }); });
(void)({ const Value t60467 = P14_30729; ({ const Value t60468[] = {Value((-11.2)), Value(3.8), Value(15.4), Value(1.3), ({ const Value t60469[] = {K_30726, q2_30733, Value(0.8)}; call(G.lit5_2964, undefined, t60469, uint32_t(3)); })}; invoke(t60467, NM(82), SITE(37428), t60468, uint32_t(5)); }); });
(void)({ const Value t60470 = P14_30729; ({ const Value t60471[] = {TX(2345), Value((-3.5)), Value(4.06), Value(0.8), ({ const Value t60472 = K_30726; ({ const Value t60473[] = {G.WHITE23_2942, Value(0.97)}; invoke(t60472, NM(233), SITE(37429), t60473, uint32_t(2)); }); })}; invoke(t60470, NM(37), SITE(37430), t60471, uint32_t(5)); }); });
Value l_30734 = listed({listed({Value((-14.0)), Value(7.0)}), listed({Value(18.0), Value(6.8)})});
for (Walk t60474(listed({Value((-14.0)), Value(4.6), Value(18.0)})); t60474.next();) { Value a2_30735 = t60474.now();
(void)({ const Value t60475 = P14_30729; ({ const Value t60476[] = {listed({listed({listed({a2_30735, Value(0.0)}), listed({a2_30735, Value(7.0)})})}), ({ const Value t60477[] = {listed({Value(186.0), Value(190.0), Value(192.0)})}; call(f3_30731, undefined, t60477, uint32_t(1)); }), Value(1.4)}; invoke(t60475, NM(246), SITE(37431), t60476, uint32_t(3)); }); });
}
{ double e_30736 = 0.0;
for (; (e_30736 < 22.0); (e_30736 = (e_30736 + 1.0))) {
{
double u_30737 = (e_30736 / 21.0); Value x_30738 = ({ const Value t60479[] = {element(element(l_30734, 0.0), 0.0), element(element(l_30734, 1.0), 0.0), Value(u_30737)}; call(G.mix3_221, undefined, t60479, uint32_t(3)); }); double y_30739 = (6.9 - (0.8 * std::fabs(std::sin(((u_30737 * M_PI) * 2.0))))); double d_30740 = (0.14 * std::sin(({ double t60480 = (num(get(K_30726, NM(123), SITE(37432))) * 3.0); (t60480 + e_30736); })));
(void)({ const Value t60481 = P14_30729; ({ const Value t60482[] = {listed({listed({Value((num(x_30738) - 0.3)), Value(y_30739)}), listed({add(x_30738, Value(0.3)), Value(y_30739)}), listed({add(x_30738, Value(d_30740)), Value((y_30739 - 0.7))})}), ({ const Value t60483[] = {({ Value t60484 = G.BAND_2949; element(t60484, Jmod(e_30736, 6.0)); })}; call(f3_30731, undefined, t60483, uint32_t(1)); }), Value(false)}; invoke(t60481, NM(245), SITE(37433), t60482, uint32_t(3)); }); });
}
} }
(void)({ const Value t60485[] = {K_30726, i_30727, Value((-13.0)), Value(14.0), Value((num(get(i_30727, NM(108), SITE(37434))) - 0.6)), Value((num(get(i_30727, NM(108), SITE(37435))) - 5.0)), listed({Value(104.0), Value(104.0), Value(104.0)})}; call(G.lot2_3070, undefined, t60485, uint32_t(7)); });
{ double e_30741 = 0.0;
for (; (e_30741 < 4.0); (e_30741 = (e_30741 + 1.0))) {
{
(void)({ const Value t60487[] = {K_30726, Value(({ double t60488 = (num(get(i_30727, NM(77), SITE(37436))) - 9.0); (t60488 + (e_30741 * 6.4)); })), Value((num(get(i_30727, NM(108), SITE(37437))) - 3.6)), ({ Value t60490 = listed({TX(2252), TX(2253), TX(2255), TX(2256), TX(2346)}); element(t60490, ({ const Value t60489[] = {add(s2_30732, Value(e_30741)), Value(5.0)}; call(G.mod2_3016, undefined, t60489, uint32_t(2)); })); }), Value(1.0), add(s2_30732, Value((e_30741 * 3.0)))}; call(G.park3_3072, undefined, t60487, uint32_t(6)); });
}
} }
{ double e_30742 = 0.0;
for (; (e_30742 < 3.0); (e_30742 = (e_30742 + 1.0))) {
(void)({ double t60493 = (8.0 + (e_30742 * 1.4)); f3593(K_30726, P14_30729, t60493, 3.0, q2_30733, ({ Value t60492 = listed({TX(2347), TX(2348), TX(2349)}); element(t60492, e_30742); }), undefined); });
} }
return undefined;
}
Value w3592(const Call& c) { (void)c;  return Value(f3592(c[0], c[1], c[2])); }
// function 96750
Value w3595(const Call& c) { (void)c;     Value a2_30774 = c[0]; 
return listed({listed({a2_30774, Value(0.0)}), listed({a2_30774, Value(6.6)})});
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
// r 99240
Value f3639(double n3_31148, double id_31143) { Globals& G = *now_; 
return ({ const Value t61751[] = {Value(id_31143), Value(n3_31148), Value(91.0)}; call(G.hash_224, undefined, t61751, uint32_t(3)); });
}
// h4 100909
Value f3653(double q3_31277, Value sd_31268, bool asia2_31266, Box* i_31269, double k_31267, Value n3_31260) { Globals& G = *now_; 
return ({ const Value t61900[] = {sd_31268, Value(((asia2_31266 ? 1400.0 : 3400.0) + q3_31277)), add(i_31269->v, Value(k_31267)), n3_31260}; call(G.hash_224, undefined, t61900, uint32_t(4)); });
}
// bank5 101308
Value f3693(Value w_31612, Value X_31613, Value z_31614, Value h4_31615) { Globals& G = *now_; 
for (Walk t62346(({ const Value t62347[] = {w_31612, X_31613}; call(G.near8_3227, undefined, t62347, uint32_t(2)); })); t62346.next();) { Value g_31616 = t62346.now();
{
if ((less(X_31613, Value(({ Value t62348 = get(g_31616, NM(77), SITE(38404)); (num(t62348) - G.REACH3_3219); })), 0) || less(X_31613, ({ Value t62349 = get(g_31616, NM(75), SITE(38405)); add(t62349, Value(G.REACH3_3219)); }), 1))) {
continue;
}
double d_31617 = (num(z_31614) - num(({ const Value t62350[] = {({ const Value t62351 = w_31612; ({ const Value t62352[] = {X_31613}; invoke(t62351, NM(116), SITE(38406), t62352, uint32_t(1)); }); })}; call(G.farOf_238, undefined, t62350, uint32_t(1)); })));
if (((d_31617 <= 0.6) || (d_31617 > 170.0))) {
continue;
}
bool inn_31618 = (less(X_31613, get(g_31616, NM(77), SITE(38407)), 3) && less(X_31613, get(g_31616, NM(75), SITE(38408)), 2)); Value H6_31619 = ({ const Value t62353 = w_31612; ({ const Value t62354[] = {X_31613}; invoke(t62353, NM(40), SITE(38409), t62354, uint32_t(1)); }); }); double n3_31620 = ({ double t62357 = (1.6 * num(({ const Value t62355[] = {get(w_31612, NM(106), SITE(38410)), Value(850.0), Value((num(X_31613) / 60.0))}; call(G.noise_225, undefined, t62355, uint32_t(3)); }))); (t62357 + (0.7 * num(({ const Value t62356[] = {get(w_31612, NM(106), SITE(38411)), Value(851.0), Value((num(X_31613) / 13.0))}; call(G.noise_225, undefined, t62356, uint32_t(3)); })))); }); double up6_31621 = ((17.0 * (1.0 - std::exp(((-d_31617) / 24.0)))) + (n3_31620 * num(({ const Value t62358[] = {Value(d_31617), Value(3.0), Value(14.0)}; call(G.ease_223, undefined, t62358, uint32_t(3)); }))));
Value y_31622 = undefined;
if (inn_31618) {
(void)(y_31622 = Value(((num(add(H6_31619, Value(G.TOP4_3221))) - 0.1) + up6_31621)));
} else {
{
Value k_31623 = (less(X_31613, get(g_31616, NM(77), SITE(38416)), 0) ? ({ const Value t62359[] = {X_31613, Value(({ Value t62360 = get(g_31616, NM(77), SITE(38412)); (num(t62360) - G.REACH3_3219); })), get(g_31616, NM(77), SITE(38413))}; call(G.ease_223, undefined, t62359, uint32_t(3)); }) : Value((1.0 - num(({ const Value t62361[] = {X_31613, get(g_31616, NM(75), SITE(38414)), ({ Value t62362 = get(g_31616, NM(75), SITE(38415)); add(t62362, Value(G.REACH3_3219)); })}; call(G.ease_223, undefined, t62361, uint32_t(3)); })))));
(void)(y_31622 = add(H6_31619, Value((num(k_31623) * (({ double t62364 = G.TOP4_3221; (t62364 * num(({ const Value t62363[] = {Value(d_31617), Value(0.0), Value((6.0 + (10.0 * (1.0 - num(k_31623)))))}; call(G.ease_223, undefined, t62363, uint32_t(3)); }))); }) + up6_31621)))));
if (less(k_31623, Value(0.02), 0)) {
continue;
}
}
}
(void)(h4_31615 = Value(({ Value t62368 = h4_31615; Jmax(num(t62368), num(({ const Value t62365[] = {y_31622, Value(({ Value t62366 = y_31622; Jmin(num(t62366), num(h4_31615)); })), ({ const Value t62367[] = {Value(d_31617), Value(55.0), Value(160.0)}; call(G.ease_223, undefined, t62367, uint32_t(3)); })}; call(G.mix3_221, undefined, t62365, uint32_t(3)); }))); })));
}
}
return h4_31615;
}
// at14 101834
Value w3715(const Call& c) { (void)c;   const Value P14_31740 = c.fn->held_()[0]; const Value out10_31732 = c.fn->held_()[1]; const Value C5_31738 = c.fn->held_()[2]; const Value sc_31730 = c.fn->held_()[3]; const Value m3_31734 = c.fn->held_()[4]; const Value dir_31735 = c.fn->held_()[5];  Value o_31767 = c[0]; Value y_31768 = c[1]; Value t62669 = c[2]; if (t62669.undef()) t62669 = Value((-0.45)); Value e_31769 = t62669; 
Value p_31770 = f3714(e_31769, C5_31738, sc_31730, m3_31734, dir_31735, out10_31732);
return listed({({ Value t62670 = get(p_31770, NM(7), SITE(38554)); add(t62670, Value((num(get(p_31770, NM(128), SITE(38555))) * num(o_31767)))); }), add(Value(({ Value t62671 = get(P14_31740, NM(200), SITE(38556)); (num(t62671) - num(get(out10_31732, NM(8), SITE(38557)))); })), y_31768), ({ Value t62672 = get(p_31770, NM(108), SITE(38558)); add(t62672, Value((num(get(p_31770, NM(115), SITE(38559))) * num(o_31767)))); })});
}
// plate5 108419
Value f4116(double i_34481, double n3_34482, Value wide4_34483, Value x_34454, double X_34455, double s2_34460, Value Y_34456) { 
(void)({ const Value t67013 = TX(2435); set(x_34454, NM(25), t67013, SITE(41515)); t67013; });
(void)({ const Value t67014 = x_34454; invoke(t67014, NM(159), SITE(41516), nullptr, uint32_t(0)); });
(void)({ const Value t67015 = x_34454; ({ const Value t67016[] = {Value(((X_34455 - num(wide4_34483)) - 13.0)), Value((num(f4114(Value(i_34481), Y_34456, s2_34460)) - 10.0)), add(wide4_34483, Value(11.0)), Value(((s2_34460 * (n3_34482 - 1.0)) + 20.0)), Value(5.0)}; invoke(t67015, NM(1507), SITE(41517), t67016, uint32_t(5)); }); });
(void)({ const Value t67017 = x_34454; invoke(t67017, NM(161), SITE(41518), nullptr, uint32_t(0)); });
return undefined;
}
// z 109350
Value w4159(const Call& c) { Globals& G = *now_; (void)c;   const Value WAY5_34735 = c.fn->held_()[0];  Value s2_34744 = c[0]; Value at14_34745 = c[1]; Value t67643 = c[2]; if (t67643.undef()) t67643 = Value(1.0); Value dir_34746 = t67643; 
return ({ const Value t67644[] = {WAY5_34735, at14_34745, dir_34746}; call(G.zOf_235, undefined, t67644, uint32_t(3)); });
}
// roam2 109726
Value f4207(Value A3_35076, Value st4_35077, Value K_35078, Value L3_35079) { 
Value c2_35080 = ({ Value t68242; t68242 = ({ const Value t68243 = get(st4_35077, NM(92), SITE(42221)); if (t68243.none()) goto L68241; get(t68243, NM(1035), SITE(42222)); }); L68241: t68242; }); Value m3_35081 = get(get(A3_35076, NM(4), SITE(42223)), NM(92), SITE(42224));
if (!truthy(({ Value t68245; t68245 = ({ const Value t68246 = c2_35080; if (t68246.none()) goto L68244; get(t68246, NM(1757), SITE(42225)); }); L68244: t68245; }))) {
return undefined;
}
Value line8_35082 = ({ const Value t68247 = K_35078; ({ const Value t68248[] = {get(K_35078, NM(48), SITE(42226)), Value(0.7)}; invoke(t68247, NM(233), SITE(42227), t68248, uint32_t(2)); }); }); Value tone3_35083 = Value(function(w4208, "tone3", 1, {K_35078, L3_35079}, 2));
(void)({ const Value t68249 = get(A3_35076, NM(1446), SITE(42228)); ({ const Value t68250[] = {A3_35076, K_35078, get(st4_35077, NM(77), SITE(42229)), ({ const Value t68252 = ({ const Value t68251 = c2_35080; invoke(t68251, NM(74), SITE(42230), nullptr, uint32_t(0)); }); ({ const Value t68253[] = {Value(function(w4209, "", 1, {m3_35081, A3_35076, K_35078, tone3_35083, line8_35082, st4_35077}, 2))}; invoke(t68252, NM(16), SITE(42231), t68253, uint32_t(1)); }); })}; invoke(t68249, NM(307), SITE(42232), t68250, uint32_t(4)); }); });
return undefined;
}
Value w4207(const Call& c) { (void)c;  return Value(f4207(c[0], c[1], c[2], c[3])); }
// function 109790
Value w4218(const Call& c) { Globals& G = *now_; (void)c;   const double o0_35132 = num(c.fn->held_()[0]); const Value i_35139 = c.fn->held_()[1]; const Value A3_35126 = c.fn->held_()[2]; const Value m3_35128 = c.fn->held_()[3]; const Value e_35131 = c.fn->held_()[4];  const Value t68398 = listOf(c[0]); Value u_35142 = element(t68398, 0.0); Value v_35143 = element(t68398, 1.0); 
return ({ Value t68402 = ({ Value t68400 = ({ Value t68399 = get(G.TOWER3_3324, NM(83), SITE(42346)); add(t68399, get(G.TOWER3_3324, NM(101), SITE(42347))); }); add(t68400, Value((num(u_35142) * num(get(G.TOWER3_3324, NM(126), SITE(42348)))))); }); double t68403 = ((o0_35132 + 0.09) + (0.02 * num(i_35139))); f4215(t68402, t68403, ({ Value t68401 = get(G.TOWER3_3324, NM(8), SITE(42349)); add(t68401, Value((num(v_35143) * num(get(G.TOWER3_3324, NM(126), SITE(42350)))))); }), A3_35126, m3_35128, e_35131); });
}
// fade 112856
Value f4347(double t_35919, Value W22_35900) { 
return ((t_35919 <= 0.0) ? Value(0.5) : ((t_35919 >= 1.0) ? Value(0.0) : element(W22_35900, double(i32((t_35919 * 256.0)) | i32(0.0)))));
}
// f3 113426
Value w4455(const Call& c) { (void)c;   const double tw_36107 = num(c.fn->held_()[0]); const double kE_36109 = num(c.fn->held_()[1]); const double S37_36097 = num(c.fn->held_()[2]); const double sideY_36106 = num(c.fn->held_()[3]); const double th2_36108 = num(c.fn->held_()[4]); const double TT_36099 = num(c.fn->held_()[5]);  Value p_36498 = c[0]; 
return ({ Value t70860 = element(p_36498, 0.0); f4419(t70860, element(p_36498, 1.0), Value(0.0), tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); });
}
// tex3 113570
Value f4495(Value v_36686, double kS_36105, double S37_36097, double sideY_36106, double TT_36099) { 
return ({ Value t70996 = element(v_36686, 2.0); f4418(t70996, element(v_36686, 1.0), kS_36105, S37_36097, sideY_36106, TT_36099); });
}
Value w4495(const Call& c) { (void)c; const double kS_36105 = num(c.fn->held_()[0]); const double S37_36097 = num(c.fn->held_()[1]); const double sideY_36106 = num(c.fn->held_()[2]); const double TT_36099 = num(c.fn->held_()[3]); return Value(f4495(c[0], kS_36105, S37_36097, sideY_36106, TT_36099)); }
// leaf4 113650
Value f4508(Value z_36811, double x02_36812, double x12_36813, double y02_36814, Value y12_36815, Value r_36816, Value put6_36142, double tw_36107, double kE_36109, double S37_36097, double sideY_36106, double th2_36108, double TT_36099, Value V3_36141, Value len2_36103) { 
Value q2_36817 = listed({listed({Value(x02_36812), Value(y02_36814), z_36811}), listed({Value(x12_36813), Value(y02_36814), z_36811}), listed({Value(x12_36813), y12_36815, z_36811}), listed({Value(x02_36812), y12_36815, z_36811})});
for (Walk t71046(listed({Value(0.0), Value(1.0), Value(2.0), Value(0.0), Value(2.0), Value(3.0)})); t71046.next();) { Value i_36818 = t71046.now();
(void)({ Value t71048 = element(q2_36817, i_36818); Value t71049 = ({ Value t71047 = (truthy(r_36816) ? Value((-num(element(element(q2_36817, i_36818), 0.0)))) : element(element(q2_36817, i_36818), 0.0)); f4419(t71047, element(element(q2_36817, i_36818), 1.0), r_36816, tw_36107, kE_36109, S37_36097, sideY_36106, th2_36108, TT_36099); }); double t71050 = (truthy(r_36816) ? 2.0 : 1.0); f4420(t71048, t71049, Value(0.25), Value(t71050), listed({Value(0.0), Value(0.0), Value((truthy(r_36816) ? 1.0 : (-1.0)))}), V3_36141, len2_36103); });
}
return undefined;
}
// function 113655
Value w4510(const Call& c) { (void)c;     Value q2_36827 = c[0]; 
return Value((num(element(q2_36827, 1.0)) * 2.0));
}
// nt 113765
Value f4528(Value t2_36966, Value i_36967, Value s2_36958, double N8_36943) { Globals& G = *now_; 
return ({ const Value t71088[] = {listed({Value((num(s2_36958) * std::cos((((num(t2_36966) / N8_36943) * 2.0) * M_PI)))), Value(std::sin((((num(t2_36966) / N8_36943) * 2.0) * M_PI))), element(listed({Value((-0.8)), Value(0.0), Value(0.7), Value(1.4)}), i_36967)})}; call(G.norm2_3619, undefined, t71088, uint32_t(1)); });
}
// add10 131251
Value f4633(Value side7_37497, Value ends4_37498, Value body4_37499, Value trim_37500, Value o_37501, double mid5_37502, Value n3_37503, Value gl_37488, Value q2_37489, Value out10_37490) { Globals& G = *now_; 
Value sh3_37504 = ({ const Value t72475[] = {gl_37488, made(SHAPE(669), {side7_37497, ends4_37498, body4_37499, trim_37500, get(q2_37489, NM(30), SITE(44521)), o_37501})}; call(G.shape9_6663, undefined, t72475, uint32_t(2)); });
(void)eraseName(sh3_37504, NM(470));
(void)({ const Value t72477 = ({ const Value t72476 = get(get(sh3_37504, NM(1732), SITE(44522)), NM(49), SITE(44523)); !t72476.none() ? t72476 : get(sh3_37504, NM(1732), SITE(44524)); }); set(sh3_37504, NM(1732), t72477, SITE(44525)); t72477; });
(void)({ const Value t72479 = ({ const Value t72478 = get(get(sh3_37504, NM(1321), SITE(44526)), NM(49), SITE(44527)); !t72478.none() ? t72478 : get(sh3_37504, NM(1321), SITE(44528)); }); set(sh3_37504, NM(1321), t72479, SITE(44529)); t72479; });
(void)({ const double t72480 = mid5_37502; set(sh3_37504, NM(553), Value(t72480), SITE(44530)); t72480; });
(void)({ const Value t72481 = n3_37503; set(sh3_37504, NM(115), t72481, SITE(44531)); t72481; });
(void)({ const Value t72482 = get(ends4_37498, NM(576), SITE(44532)); set(sh3_37504, NM(576), t72482, SITE(44533)); t72482; });
(void)({ const Value t72483 = out10_37490; ({ const Value t72484[] = {sh3_37504}; invoke(t72483, NM(2), SITE(44534), t72484, uint32_t(1)); }); });
return undefined;
}
// even 131790
Value f4640(Value n3_37529, double m3_37530) { 
if (less(n3_37529, Value(m3_37530), 2)) {
return n3_37529;
}
{ double k_37531 = m3_37530;
for (; (k_37531 > 1.0); (k_37531 = (k_37531 - 1.0))) {
if ((Jmod(num(n3_37529), k_37531) == 0.0)) {
return Value(k_37531);
}
} }
return Value(0.0);
}
// function 151013
Value w4810(const Call& c) { (void)c;     Value id_38669 = c[0]; 
return Value((!equal(id_38669, TX(2743)) && !equal(id_38669, TX(2750))));
}
// function 151364
Value w4833(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_38725 = c.fn->held_()[0]; const Value s2_38724 = c.fn->held_()[1];  Value k2_38733 = c[0]; 
return Value(((({ Value t74867 = get(element(G.KITS_90, k2_38733), NM(6), SITE(46294)); equal(t74867, get(c2_38725, NM(110), SITE(46295))); }) && !truthy(element(f4859(s2_38724), k2_38733))) && f4860(s2_38724, k2_38733)));
}
// function 151181
Value w4895(const Call& c) { (void)c;     Value x2_38906 = c[0]; 
return get(x2_38906, NM(531), SITE(46791));
}
// function 151421
Value w4923(const Call& c) { (void)c;     Value t2_38960 = c[0]; 
return made(SHAPE(708), {get(t2_38960, NM(64), SITE(46918)), get(t2_38960, NM(37), SITE(46919)), Value(array())});
}
// function 153320
Value w5028(const Call& c) { (void)c;     Value x_39347 = c[0]; 
return get(x_39347, NM(2071), SITE(47890));
}
// listing 153328
Value f5029(Value s2_39348, Value i_39349, Value wear4_39350) { Globals& G = *now_; 
Value w_39351 = ({ const Value t76614 = wear4_39350; !t76614.none() ? t76614 : ({ const Value t76613[] = {Value((0.15 + (0.7 * f4967(s2_39348))))}; call(G.clamp29_4595, undefined, t76613, uint32_t(1)); }); }); Value car3_39352 = f4981(s2_39348, i_39349, w_39351); double v_39353 = f4983(car3_39352); Value blind_39354 = ({ const Value t76615 = get(car3_39352, NM(1911), SITE(47891)); ({ const Value t76616[] = {Value(function(w5030, "", 2, {s2_39348, i_39349}, 2)), Value(0.0)}; invoke(t76615, NM(498), SITE(47892), t76616, uint32_t(2)); }); });
Value mood_39355 = ({ const Value t76617[] = {s2_39348, listed({TX(3162), TX(205), TX(205), TX(3044)})}; call(G.pick4_4604, undefined, t76617, uint32_t(2)); }); Value ask2_39356 = ({ const Value t76618[] = {Value(({ Value t76620 = add(Value(v_39353), blind_39354); (num(t76620) * num((equal(mood_39355, TX(3044)) ? Value(1.02) : ({ const Value t76619[] = {s2_39348, Value(1.06), Value(1.24)}; call(G.between5_4605, undefined, t76619, uint32_t(3)); })))); }))}; call(G.round52_4600, undefined, t76618, uint32_t(1)); });
return made(SHAPE(777), {Value(({ const Value t76621 = s2_39348; const double t76623 = num(get(t76621, NM(49), SITE(47893))); const double t76624 = (t76623 + 1.0); set(t76621, NM(49), Value(t76624), SITE(47894)); t76623; })), car3_39352, ask2_39356, mood_39355, ({ Value t76626 = add(({ const Value t76625[] = {s2_39348}; call(G.stamp2_4713, undefined, t76625, uint32_t(1)); }), Value(1.0)); add(t76626, Value(std::floor((f4967(s2_39348) * 3.0)))); }), Value(array()), Value(false), null, Value(false), f5032(s2_39348, i_39349, mood_39355)});
}
// eventsNow 154558
Value f5078(Value s2_39526) { Globals& G = *now_; 
Value out10_39527 = Value(array());
if ((!truthy(get(s2_39526, NM(2024), SITE(48351))) && !truthy(get(s2_39526, NM(2025), SITE(48352))))) {
{
(void)({ const Value t77140 = out10_39527; ({ const Value t77141[] = {TX(3277), TX(3278)}; invoke(t77140, NM(2), SITE(48353), t77141, uint32_t(2)); }); });
(void)({ const Value t77142 = get(s2_39526, NM(1934), SITE(48354)); ({ const Value t77143[] = {Value(function(w5079, "", 2, {out10_39527}, 2))}; invoke(t77142, NM(21), SITE(48355), t77143, uint32_t(1)); }); });
if (truthy(({ const bool t77146 = (Jmod(num(get(s2_39526, NM(1900), SITE(48356))), 2.0) == 0.0); !t77146 ? Value(t77146) : ({ const Value t77144 = G.TALE_4866; ({ const Value t77145[] = {s2_39526}; invoke(t77144, NM(422), SITE(48357), t77145, uint32_t(1)); }); }); }))) {
(void)({ const Value t77147 = out10_39527; ({ const Value t77148[] = {TX(192)}; invoke(t77147, NM(2), SITE(48358), t77148, uint32_t(1)); }); });
}
}
}
if (truthy(get(s2_39526, NM(2025), SITE(48359)))) {
return out10_39527;
}
if ((equal(get(s2_39526, NM(1900), SITE(48360)), Value(1.0)) && equal(get(s2_39526, NM(395), SITE(48361)), Value(1.0)))) {
(void)({ const Value t77149 = out10_39527; ({ const Value t77150[] = {TX(3227)}; invoke(t77149, NM(2), SITE(48362), t77150, uint32_t(1)); }); });
}
for (Walk t77151(({ const Value t77152[] = {get(s2_39526, NM(1900), SITE(48363))}; call(G.SATURDAY_4655, undefined, t77152, uint32_t(1)); })); t77151.next();) { Value k_39530 = t77151.now();
{
if (equal(k_39530, TX(528))) {
(void)({ const Value t77153 = out10_39527; ({ Arr* t77154 = array(1); spread(t77154, ({ const Value t77157 = ({ const Value t77155 = global(NM(50), SITE(48364)); ({ const Value t77156[] = {G.CLASSES_4646}; invoke(t77155, NM(442), SITE(48365), t77156, uint32_t(1)); }); }); ({ const Value t77158[] = {Value(function(w5080, "", 1, {}, 2))}; invoke(t77157, NM(16), SITE(48366), t77158, uint32_t(1)); }); })); const Value t77154r = invoke(t77153, NM(2), SITE(48367), t77154->a, uint32_t(t77154->n)); keep(t77154); t77154r; }); });
}
if (equal(k_39530, TX(3165))) {
(void)({ const Value t77159 = out10_39527; ({ Arr* t77160 = array(1); spread(t77160, ({ const Value t77165 = ({ const Value t77163 = ({ const Value t77161 = global(NM(50), SITE(48368)); ({ const Value t77162[] = {G.GROUPS2_4648}; invoke(t77161, NM(442), SITE(48369), t77162, uint32_t(1)); }); }); ({ const Value t77164[] = {Value(function(w5081, "", 1, {s2_39526}, 2))}; invoke(t77163, NM(52), SITE(48370), t77164, uint32_t(1)); }); }); ({ const Value t77166[] = {Value(function(w5083, "", 1, {}, 2))}; invoke(t77165, NM(16), SITE(48371), t77166, uint32_t(1)); }); })); const Value t77160r = invoke(t77159, NM(2), SITE(48372), t77160->a, uint32_t(t77160->n)); keep(t77160); t77160r; }); });
}
if (equal(k_39530, TX(3026))) {
(void)({ const Value t77167 = out10_39527; ({ const Value t77168[] = {TX(3026)}; invoke(t77167, NM(2), SITE(48373), t77168, uint32_t(1)); }); });
}
if (equal(k_39530, TX(3256))) {
(void)({ const Value t77169 = out10_39527; ({ const Value t77170[] = {TX(3256)}; invoke(t77169, NM(2), SITE(48374), t77170, uint32_t(1)); }); });
}
if (truthy(({ const bool t77171 = equal(k_39530, TX(2448)); !t77171 ? Value(t77171) : get(s2_39526, NM(1447), SITE(48375)); }))) {
(void)({ const Value t77172 = out10_39527; ({ const Value t77173[] = {add(TX(3279), get(s2_39526, NM(1447), SITE(48376)))}; invoke(t77172, NM(2), SITE(48377), t77173, uint32_t(1)); }); });
}
if ((equal(k_39530, TX(3280)) && less(get(s2_39526, NM(64), SITE(48378)), Value(45.0), 3))) {
(void)({ const Value t77174 = out10_39527; ({ const Value t77175[] = {TX(3281)}; invoke(t77174, NM(2), SITE(48379), t77175, uint32_t(1)); }); });
}
if (equal(k_39530, TX(3226))) {
(void)({ const Value t77176 = out10_39527; ({ const Value t77177[] = {TX(3282), TX(3283)}; invoke(t77176, NM(2), SITE(48380), t77177, uint32_t(2)); }); });
}
if ((equal(k_39530, TX(3172)) && less(get(s2_39526, NM(64), SITE(48381)), Value(50.0), 3))) {
(void)({ const Value t77178 = out10_39527; ({ const Value t77179[] = {add(TX(3284), ({ const Value t77180[] = {s2_39526}; call(G.guestFor_4816, undefined, t77180, uint32_t(1)); }))}; invoke(t77178, NM(2), SITE(48382), t77179, uint32_t(1)); }); });
}
}
}
return out10_39527;
}
// function 157563
Value w5350(const Call& c) { (void)c;   const Value x_40487 = c.fn->held_()[0]; const Value y_40485 = c.fn->held_()[1]; const bool old3_40484 = truthy(c.fn->held_()[2]); const Value i1_40470 = c.fn->held_()[3]; const Value i2_40471 = c.fn->held_()[4];  Value p_40491 = c[0]; 
(void)({ const Value t80227 = p_40491; ({ const Value t80228[] = {x_40487, Value(0.0), Value(function(w5351, "", 1, {y_40485}, 2)), Value(0.0), Value((-1.0)), Value(1.0)}; invoke(t80227, NM(431), SITE(51092), t80228, uint32_t(6)); }); });
(void)({ const Value t80229 = p_40491; ({ const Value t80230[] = {x_40487, y_40485, Value(function(w5352, "", 1, {Value(old3_40484), i1_40470, i2_40471}, 2))}; invoke(t80229, NM(431), SITE(51093), t80230, uint32_t(3)); }); });
return undefined;
}
// idle2 158359
Value f5407(Value t_40670, Value P14_40671, Value s2_40672) { 
Value l_40673 = listed({listed({TX(674), made(SHAPE(107), {TX(623), TX(4073)})}), listed({TX(925), made(SHAPE(104), {TX(693)})}), listed({TX(762)}), listed({TX(61), made(SHAPE(104), {TX(781)})}), listed({TX(60)}), listed({TX(1054)}), listed({TX(988)})}); double q2_40674 = (num(t_40670) / 7.4); double i_40675 = std::floor(q2_40674); const Value t80733 = listOf(element(l_40673, ({ Value t80732 = add(Value((i_40675 * 3.0)), ({ const Value t80731 = get(s2_40672, NM(115), SITE(51333)); truthy(t80731) ? t80731 : Value(0.0); })); Jmod(num(t80732), num(lengthOf(l_40673, SITE(51334)))); }))); Value pose3_40676 = element(t80733, 0.0); Value o_40677 = element(t80733, 1.0);
return ({ Obj* t80734 = object(6); t80734->put(NM(909), TX(2885)); t80734->put(NM(7), get(P14_40671, NM(447), SITE(51335))); t80734->put(NM(113), pose3_40676); t80734->put(NM(122), Value(((q2_40674 - i_40675) * 7.4))); t80734->put(NM(114), Value(1.0)); copyInto(t80734, o_40677); Value{t80734}; });
}
Value w5407(const Call& c) { (void)c;  return Value(f5407(c[0], c[1], c[2])); }
// wall4 158768
Value f5445(Value f3_40844, Value p_40806, Value X_40801, Value a0_40819, Value B12_40805) { 
return ({ const Value t81088 = p_40806; ({ const Value t81089[] = {({ const Value t81090[] = {a0_40819}; call(X_40801, undefined, t81090, uint32_t(1)); }), B12_40805, f3_40844}; invoke(t81088, NM(53), SITE(51559), t81089, uint32_t(3)); }); });
}
// function 160244
Value w5560(const Call& c) { Globals& G = *now_; (void)c;   const Value n3_41162 = c.fn->held_()[0];  Value p2_41164 = c[0]; 
if (equal(n3_41162, Value(0.0))) {
(void)({ const Value t82257 = p2_41164; ({ const Value t82258[] = {({ const Value t82259 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t82260[] = {Value(function(w5561, "", 1, {}, 2))}; invoke(t82259, NM(16), SITE(52155), t82260, uint32_t(1)); }); }), TX(1661), G.INK13_5082, Value(0.004)}; invoke(t82257, NM(221), SITE(52156), t82258, uint32_t(4)); }); });
}
if (equal(n3_41162, Value(1.0))) {
{
(void)({ const Value t82261 = p2_41164; ({ const Value t82262[] = {Value(0.0), Value(0.0), Value(0.022), TX(1635), G.INK13_5082, Value(0.004)}; invoke(t82261, NM(112), SITE(52157), t82262, uint32_t(6)); }); });
(void)({ const Value t82263 = p2_41164; ({ const Value t82264[] = {Value(0.0), Value(0.0), Value(0.009), TX(4349), Value(0.0)}; invoke(t82263, NM(112), SITE(52158), t82264, uint32_t(5)); }); });
}
}
if (equal(n3_41162, Value(2.0))) {
{
(void)({ const Value t82265 = p2_41164; ({ const Value t82266[] = {Value(0.0), Value(0.0), Value(0.022), TX(1660), G.INK13_5082, Value(0.004)}; invoke(t82265, NM(112), SITE(52159), t82266, uint32_t(6)); }); });
(void)({ const Value t82267 = p2_41164; ({ const Value t82268[] = {listed({listed({Value((-0.015)), Value((-0.008))}), listed({Value(0.015), Value(0.008)})}), TX(4352), Value(0.007)}; invoke(t82267, NM(183), SITE(52160), t82268, uint32_t(3)); }); });
}
}
if (equal(n3_41162, Value(3.0))) {
{
(void)({ const Value t82269 = p2_41164; ({ const Value t82270[] = {Value(0.0), Value(0.0), Value(0.013), TX(4350), G.INK13_5082, Value(0.004)}; invoke(t82269, NM(112), SITE(52161), t82270, uint32_t(6)); }); });
for (Walk t82271(listed({Value((-1.0)), Value(1.0)})); t82271.next();) { Value d_41166 = t82271.now();
(void)({ const Value t82272 = p2_41164; ({ const Value t82273[] = {Value((num(d_41166) * 0.026)), Value(0.005), Value(0.016), Value(0.01), TX(4351), G.INK13_5082, Value(0.004)}; invoke(t82272, NM(216), SITE(52162), t82273, uint32_t(7)); }); });
}
}
}
return undefined;
}
// view 160832
Value w5600(const Call& c) { Globals& G = *now_; (void)c;   const double t1_41250 = num(c.fn->held_()[0]); const Value P14_41248 = c.fn->held_()[1];  Value t_41262 = c[0]; 
return (less(t_41262, Value(t1_41250), 0) ? listed({({ const Value t82598[] = {Value((num(get(P14_41248, NM(128), SITE(52310))) - 1.4)), Value((num(get(P14_41248, NM(128), SITE(52311))) - 0.3)), ({ const Value t82599[] = {t_41262, Value(2.0), Value(t1_41250)}; call(G.S19_5083, undefined, t82599, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82598, uint32_t(3)); }), Value(1.15), Value(1.42)}) : listed({Value((num(get(P14_41248, NM(128), SITE(52312))) - 0.2)), Value(1.15), Value(1.35)}));
}
// fx 161103
Value w5677(const Call& c) { (void)c;   const double hit2_41490 = num(c.fn->held_()[0]); const Value t_41498 = c.fn->held_()[1]; const Value G16_41489 = c.fn->held_()[2]; const Value P14_41488 = c.fn->held_()[3];  Value x__41510 = c[0]; Value V3_41511 = c[1]; 
{ double n3_41512 = 0.0;
for (; (n3_41512 < 9.0); (n3_41512 = (n3_41512 + 1.0))) {
{
double s2_41513 = ((n3_41512 / 9.0) * hit2_41490); double u_41514 = ((num(t_41498) - s2_41513) / 1.8);
if (((u_41514 > 0.0) && (u_41514 < 1.0))) {
(void)({ Value t82980 = ({ const Value t82976 = V3_41511; ({ const Value t82977[] = {add(({ Value t82978 = get(G16_41489, NM(128), SITE(52608)); add(t82978, f5669(Value(s2_41513), hit2_41490)); }), Value(0.5))}; invoke(t82976, NM(83), SITE(52609), t82977, uint32_t(1)); }); }); double t82981 = ({ Value t82979 = get(V3_41511, NM(8), SITE(52610)); (num(t82979) - ((0.15 + (u_41514 * 0.7)) * num(get(V3_41511, NM(135), SITE(52611))))); }); double t82982 = ((0.2 + (u_41514 * 0.6)) * num(get(V3_41511, NM(135), SITE(52612)))); Value t82983 = listed({Value(196.0), Value(186.0), Value(164.0)}); f66(x__41510, t82980, Value(t82981), t82982, t82983, Value((0.55 * (1.0 - u_41514))), Value(n3_41512)); });
}
}
} }
if (less(t_41498, Value(hit2_41490), 1)) {
{ double n3_41515 = 0.0;
for (; (n3_41515 < 14.0); (n3_41515 = (n3_41515 + 1.0))) {
{
double u_41516 = ({ double t82985 = ((num(t_41498) - hit2_41490) * 1.4); (t82985 - (n3_41515 * 0.02)); });
if (((u_41516 < 0.0) || (u_41516 > 1.0))) {
continue;
}
(void)({ const Value t82986 = TX(4420); set(x__41510, NM(25), t82986, SITE(52613)); t82986; });
(void)({ const Value t82987 = x__41510; ({ const Value t82988[] = {({ const Value t82989 = V3_41511; ({ const Value t82990[] = {({ Value t82991 = add(get(P14_41488, NM(341), SITE(52614)), Value(0.6)); add(t82991, Value((((Jmod(n3_41515, 7.0) - 3.0) * 0.22) * u_41516))); })}; invoke(t82989, NM(83), SITE(52615), t82990, uint32_t(1)); }); }), Value(({ Value t82993 = get(V3_41511, NM(8), SITE(52616)); (num(t82993) - ({ double t82992 = ((((1.5 * u_41516) - ((1.6 * u_41516) * u_41516)) + 0.1) * (0.6 + (Jmod(n3_41515, 4.0) * 0.3))); (t82992 * num(get(V3_41511, NM(135), SITE(52617)))); })); })), Value(3.0), Value(3.0)}; invoke(t82987, NM(44), SITE(52618), t82988, uint32_t(4)); }); });
}
} }
}
return undefined;
}
// function 161159
Value w5701(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41571 = c[0]; 
(void)({ const Value t83079 = p2_41571; ({ const Value t83080[] = {Value(0.0), Value(0.0), Value(0.1), TX(1661)}; invoke(t83079, NM(112), SITE(52687), t83080, uint32_t(4)); }); });
(void)({ const Value t83081 = p2_41571; ({ const Value t83082[] = {Value(0.0), Value(0.0), Value(0.03), TX(1710), Value(0.0)}; invoke(t83081, NM(112), SITE(52688), t83082, uint32_t(5)); }); });
{ double n3_41572 = 0.0;
for (; (n3_41572 < 5.0); (n3_41572 = (n3_41572 + 1.0))) {
(void)({ const Value t83084 = p2_41571; ({ const Value t83085[] = {listed({listed({Value((std::cos((({ double t83086 = n3_41572; (t83086 * num(G.TAU74_5081)); }) / 5.0)) * 0.04)), Value((std::sin((({ double t83087 = n3_41572; (t83087 * num(G.TAU74_5081)); }) / 5.0)) * 0.04))}), listed({Value((std::cos((({ double t83088 = n3_41572; (t83088 * num(G.TAU74_5081)); }) / 5.0)) * 0.085)), Value((std::sin((({ double t83089 = n3_41572; (t83089 * num(G.TAU74_5081)); }) / 5.0)) * 0.085))})}), TX(1636), Value(0.012)}; invoke(t83084, NM(183), SITE(52689), t83085, uint32_t(3)); }); });
} }
return undefined;
}
// function 161196
Value w5712(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41607 = c[0]; 
(void)({ const Value t83136 = p2_41607; ({ const Value t83137[] = {Value(0.0), Value(0.0), Value(0.09), Value(0.28), TX(4141), G.INK13_5082, Value(0.03)}; invoke(t83136, NM(126), SITE(52721), t83137, uint32_t(7)); }); });
(void)({ const Value t83138 = p2_41607; ({ const Value t83139[] = {Value(0.015), Value(0.28), Value(0.06), Value(0.05), TX(1661)}; invoke(t83138, NM(126), SITE(52722), t83139, uint32_t(5)); }); });
return undefined;
}
// draw 161635
Value w5796(const Call& c) { (void)c;   const Value X_41961 = c.fn->held_()[0]; const double arm3_41959 = num(c.fn->held_()[1]); const double L3_41960 = num(c.fn->held_()[2]); const double pump_41954 = num(c.fn->held_()[3]); const Value y_41952 = c.fn->held_()[4]; const Value G16_41951 = c.fn->held_()[5]; const Value d_41955 = c.fn->held_()[6]; const Value out10_41957 = c.fn->held_()[7];  Value p_41962 = c[0]; Value i_41963 = c[1]; Value t83809 = c[2]; if (t83809.undef()) t83809 = Value(object()); Value s2_41964 = t83809; 
(void)({ const Value t83810 = p_41962; ({ const Value t83811[] = {X_41961, Value(0.0), Value(function(w5797, "", 1, {Value(arm3_41959), Value(L3_41960), Value(pump_41954), i_41963, y_41952, s2_41964, G16_41951}, 2)), Value(0.0), d_41955, Value(1.0)}; invoke(t83810, NM(431), SITE(53125), t83811, uint32_t(6)); }); });
if (!equal(i_41963, ({ 0.0; undefined; }))) {
(void)({ const Value t83812 = p_41962; ({ const Value t83813[] = {Value((num(X_41961) - (num(d_41955) * num(out10_41957)))), y_41952, Value(function(w5798, "", 1, {i_41963, s2_41964}, 2)), ({ const Value t83814 = get(s2_41964, NM(2215), SITE(53126)); truthy(t83814) ? t83814 : Value(0.0); })}; invoke(t83812, NM(431), SITE(53127), t83813, uint32_t(4)); }); });
}
return undefined;
}
// function 161707
Value w5817(const Call& c) { (void)c;   const Value t_42031 = c.fn->held_()[0];  Value q2_42038 = c[0]; 
return Value((less(t_42031, q2_42038, 0) ? 0.0 : std::exp(((-(num(t_42031) - num(q2_42038))) * 14.0))));
}
// visit2 162593
Value f5864(Value mem_42209, Value room8_42210, Value q2_42211) { Globals& G = *now_; 
Value n3_42212 = ({ Value t84241 = ({ const Value t84239 = mem_42209; Value t84238 = get(t84239, NM(2260), SITE(53370)); if (!truthy(t84238)) { t84238 = Value(object()); set(t84239, NM(2260), t84238, SITE(53371)); } t84238; }); ({ const Value t84240 = add(({ const Value t84237 = element(get(mem_42209, NM(2260), SITE(53369)), room8_42210); truthy(t84237) ? t84237 : Value(0.0); }), Value(1.0)); put(t84241, room8_42210, t84240); t84240; }); }); Value R3_42213 = ({ const Value t84242[] = {({ Value t84247 = ({ double t84244 = (num(n3_42212) * 7.0); add(Value(t84244), ({ const Value t84243 = element(made(SHAPE(998), {Value(3.0), Value(5.0), Value(11.0)}), room8_42210); truthy(t84243) ? t84243 : Value(0.0); })); }); add(t84247, Value((num(({ const Value t84246 = mem_42209; Value t84245 = get(t84246, NM(106), SITE(53372)); if (!truthy(t84245)) { t84245 = Value(1.0); set(t84246, NM(106), t84245, SITE(53373)); } t84245; })) * 101.0))); })}; call(G.seeded_5178, undefined, t84242, uint32_t(1)); }); Value told5_42214 = ({ const Value t84249 = mem_42209; Value t84248 = get(t84249, NM(1983), SITE(53374)); if (!truthy(t84248)) { t84248 = Value(object()); set(t84249, NM(1983), t84248, SITE(53375)); } t84248; }); Value rare4_42215 = ({ const Value t84251 = mem_42209; Value t84250 = get(t84251, NM(1430), SITE(53376)); if (!truthy(t84250)) { t84250 = Value(object()); set(t84251, NM(1430), t84250, SITE(53377)); } t84250; }); Value said_42216 = ({ const Value t84253 = mem_42209; Value t84252 = get(t84253, NM(2038), SITE(53378)); if (!truthy(t84252)) { t84252 = Value(object()); set(t84253, NM(2038), t84252, SITE(53379)); } t84252; }); Value may_42217 = ({ const Value t84254 = element(G.ROOMS2_5173, room8_42210); ({ const Value t84255[] = {Value(function(w5865, "", 1, {n3_42212, told5_42214, q2_42211}, 2))}; invoke(t84254, NM(52), SITE(53380), t84255, uint32_t(1)); }); }); Value stories_42218 = Value(array());
while (truthy(({ const bool t84256 = less(lengthOf(stories_42218, SITE(53381)), Value(2.0), 0); !t84256 ? Value(t84256) : lengthOf(may_42217, SITE(53382)); }))) {
(void)({ const Value t84257 = stories_42218; ({ Arr* t84258 = array(1); spread(t84258, ({ const Value t84259 = may_42217; ({ const Value t84260[] = {Value(double(i32(({ Value t84261 = call(R3_42213, undefined, nullptr, uint32_t(0)); (num(t84261) * num(lengthOf(may_42217, SITE(53383)))); })) | i32(0.0))), Value(1.0)}; invoke(t84259, NM(318), SITE(53384), t84260, uint32_t(2)); }); })); const Value t84258r = invoke(t84257, NM(2), SITE(53385), t84258->a, uint32_t(t84258->n)); keep(t84258); t84258r; }); });
}
for (Walk t84262(stories_42218); t84262.next();) { Value k_42222 = t84262.now();
(void)({ const Value t84263 = n3_42212; put(told5_42214, k_42222, t84263); t84263; });
}
Value found2_42219 = null;
Value at14_42220 = ({ const Value t84266 = ({ const Value t84264 = global(NM(50), SITE(53386)); ({ const Value t84265[] = {G.RARE4_5174}; invoke(t84264, NM(442), SITE(53387), t84265, uint32_t(1)); }); }); ({ const Value t84267[] = {Value(function(w5866, "", 1, {room8_42210}, 2))}; invoke(t84266, NM(52), SITE(53388), t84267, uint32_t(1)); }); });
for (Walk t84268(at14_42220); t84268.next();) { Value k_42224 = t84268.now();
{
Value p_42225 = call(R3_42213, undefined, nullptr, uint32_t(0));
double long5_42226 = (num(n3_42212) - num(({ const Value t84269 = element(rare4_42215, k_42224); !t84269.none() ? t84269 : Value(0.0); })));
if (truthy(({ const bool t84274 = ((!truthy(found2_42219) && less(p_42225, Value((num(element(element(G.RARE4_5174, k_42224), 1.0)) * (1.0 + (Jmax(0.0, (long5_42226 - 90.0)) / 45.0)))), 0)) && ((num(n3_42212) - num(({ const Value t84270 = element(rare4_42215, k_42224); !t84270.none() ? t84270 : Value((-99.0)); }))) >= 40.0)); !t84274 ? Value(t84274) : ({ const Value t84271 = element(G.RARE4_5174, k_42224); const Value t84272 = element(t84271, Value(2.0)); ({ const Value t84273[] = {q2_42211}; call(t84272, t84271, t84273, uint32_t(1)); }); }); }))) {
{
(void)(found2_42219 = k_42224);
(void)({ const Value t84275 = n3_42212; put(rare4_42215, k_42224, t84275); t84275; });
}
}
}
}
return made(SHAPE(999), {n3_42212, room8_42210, stories_42218, found2_42219, f5860(said_42216, ({ const Value t84279 = ({ Value t84277; t84277 = ({ const Value t84278 = element(G.OWN9_5122, room8_42210); if (t84278.none()) goto L84276; get(t84278, NM(1357), SITE(53389)); }); L84276: t84277; }); truthy(t84279) ? t84279 : room8_42210; }), TX(4540), n3_42212, R3_42213), R3_42213, Value((truthy(get(q2_42211, NM(2224), SITE(53394))) ? (equal(({ const Value t84280 = get(q2_42211, NM(2224), SITE(53390)); invoke(t84280, NM(2263), SITE(53391), nullptr, uint32_t(0)); }), Value(3.0)) && equal(({ const Value t84281 = get(q2_42211, NM(2224), SITE(53392)); invoke(t84281, NM(2264), SITE(53393), nullptr, uint32_t(0)); }), Value(1.0))) : false)), ({ Value t84282 = listed({TX(3315), TX(4429), TX(4424)}); element(t84282, Jmod(num(n3_42212), 3.0)); })});
}
// function 164412
Value w5910(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42451 = c.fn->held_()[0]; const Value d_42449 = c.fn->held_()[1];  Value p_42476 = c[0]; 
return ({ const Value t84731[] = {p_42476, G16_42451, get(d_42449, NM(235), SITE(53764))}; call(G.floor8_5231, undefined, t84731, uint32_t(3)); });
}
// street8 164468
Value f5928(Value c2_42507, Value d_42508) { Globals& G = *now_; 
const Value t84810 = c2_42507; needObject(t84810); Value P14_42509 = get(t84810, NM(633), SITE(53831)); Value G16_42510 = get(t84810, NM(425), SITE(53832)); Value e_42511 = ({ const Value t84815 = ({ Value t84812; t84812 = ({ const Value t84814 = get(({ Value t84813 = G.ART_1313; element(t84813, get(G16_42510, NM(110), SITE(53833))); }), NM(1049), SITE(53834)); if (t84814.none()) goto L84811; element(t84814, 0.0); }); L84811: t84812; }); truthy(t84815) ? t84815 : made(SHAPE(79), {get(G16_42510, NM(534), SITE(53835)), Value(0.3)}); }); Value a2_42512 = ({ const Value t84816[] = {P14_42509, Value(1.9)}; call(G.spot5_5259, undefined, t84816, uint32_t(2)); }); Value b_42513 = ({ const Value t84818 = get(d_42508, NM(552), SITE(53836)); truthy(t84818) ? t84818 : ({ const Value t84817[] = {get(d_42508, NM(419), SITE(53837))}; call(G.HOST_5214, undefined, t84817, uint32_t(1)); }); }); double cut3_42514 = 1.9; double len2_42515 = 6.4;
return made(SHAPE(894), {Value(len2_42515), listed({Value(cut3_42514)}), listed({Value(0.62)}), Value((len2_42515 - 0.1)), Value(function(w5929, "view", 1, {Value(cut3_42514), e_42511, G16_42510, a2_42512}, 2)), listed({listed({Value((cut3_42514 + 0.9)), TX(4339), TX(4411)})}), listed({listed({Value((cut3_42514 + 0.3)), TX(4379), Value(2.0), Value(0.1)}), listed({Value(4.1), TX(965), Value(0.0), Value(0.1)})}), Value(function(w5930, "at", 1, {a2_42512, b_42513, Value(cut3_42514), e_42511}, 0))});
}
// function 173098
Value w6038(const Call& c) { (void)c;     Value n3_42967 = c[0]; 
return add(n3_42967, TX(2801));
}
// people8 175376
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
// lens 645
Value w6181(const Call& c) { (void)c;      
return Value((equal(global(NM(10), SITE(57077)), Value(440.0)) && (std::fabs((num(global(NM(9), SITE(57078))) - 956.0)) > 0.4)));
}
// function 985
Value w6242(const Call& c) { (void)c;   const Value b_43619 = c.fn->held_()[0]; const Value X_43613 = c.fn->held_()[1]; const Value Y_43626 = c.fn->held_()[2]; const Value ys2_43632 = c.fn->held_()[3];  Value r_43636 = c[0]; Value i_43637 = c[1]; 
return (truthy(i_43637) ? ({ const Value t88527 = b_43619; ({ const Value t88528[] = {({ const Value t88529[] = {r_43636}; call(X_43613, undefined, t88529, uint32_t(1)); }), ({ const Value t88530[] = {element(ys2_43632, i_43637)}; call(Y_43626, undefined, t88530, uint32_t(1)); })}; invoke(t88527, NM(165), SITE(57583), t88528, uint32_t(2)); }); }) : ({ const Value t88531 = b_43619; ({ const Value t88532[] = {({ const Value t88533[] = {r_43636}; call(X_43613, undefined, t88533, uint32_t(1)); }), ({ const Value t88534[] = {element(ys2_43632, i_43637)}; call(Y_43626, undefined, t88534, uint32_t(1)); })}; invoke(t88531, NM(166), SITE(57584), t88532, uint32_t(2)); }); }));
}
// live 2376
Value w6360(const Call& c) { (void)c; Value self = c.self;  const Value clk2_43684 = c.fn->held_()[0]; const Value clamp52_43686 = c.fn->held_()[1]; const Value fuel2_43690 = c.fn->held_()[2]; const Value SOFT8_43702 = c.fn->held_()[3]; const Value U2_43695 = c.fn->held_()[4];  Value p_44440 = c[0]; Value S37_44441 = c[1]; Value D9_44442 = c[2]; Value v_44443 = c[3]; 
Value t_44444 = get(v_44443, NM(122), SITE(58758)); Value O2_44445 = TX(5584); const Value t90503 = listOf(get(self, NM(171), SITE(58759))); Value l_44446 = element(t90503, 0.0); Value m3_44447 = element(t90503, 1.0); Value q2_44448 = element(t90503, 2.0); const Value t90504 = listOf(get(self, NM(90), SITE(58760))); Value a2_44449 = element(t90504, 0.0); Value b_44450 = element(t90504, 1.0); Value r_44451 = element(t90504, 2.0);
(void)({ const Value t90510 = listed({listed({TX(5473), ({ const Value t90505 = get(v_44443, NM(101), SITE(58761)); !truthy(t90505) ? t90505 : Value(!truthy(get(t_44444, NM(2321), SITE(58762)))); })}), listed({TX(5473), ({ const Value t90508 = ({ const Value t90506 = get(v_44443, NM(101), SITE(58763)); !truthy(t90506) ? t90506 : get(t_44444, NM(2321), SITE(58764)); }); !truthy(t90508) ? t90508 : Value(less(({ const Value t90507 = get(t_44444, NM(2480), SITE(58765)); truthy(t90507) ? t90507 : Value(0.0); }), Value(0.4), 0)); })}), listed({TX(5198), ({ const Value t90509 = get(v_44443, NM(101), SITE(58766)); !truthy(t90509) ? t90509 : Value(!!truthy(get(t_44444, NM(2521), SITE(58767)))); })})}); ({ const Value t90511[] = {Value(function(w6361, "", 2, {p_44440, l_44446, m3_44447}, 2))}; invoke(t90510, NM(21), SITE(58768), t90511, uint32_t(1)); }); });
(void)({ Value t90512 = get(v_44443, NM(899), SITE(58769)); double t90513 = (num(a2_44449) - 1.0); f6254(p_44440, t90512, Value(t90513), add(b_44450, Value(18.0)), 9.0, 3.0, undefined, undefined, SOFT8_43702); });
(void)({ Value t90516 = get(v_44443, NM(35), SITE(58770)); f6254(p_44440, t90516, Value(0.0), Value(21.0), 14.0, 1.0, ({ const Value t90514 = v_44443; ({ const Value t90515[] = {TX(5156), TX(5585)}; invoke(t90514, NM(239), SITE(58771), t90515, uint32_t(2)); }); }), undefined, SOFT8_43702); });
(void)({ const Value t90517 = p_44440; ({ const Value t90518[] = {l_44446, m3_44447, ({ const Value t90519[] = {Value((218.0 - (76.0 * num(({ const Value t90520[] = {({ const Value t90521[] = {t_44444, D9_44442}; call(fuel2_43690, undefined, t90521, uint32_t(2)); }), Value((-0.02)), Value(1.02)}; call(clamp52_43686, undefined, t90520, uint32_t(3)); })))))}; call(clk2_43684, undefined, t90519, uint32_t(1)); }), TX(5178), Value((num(q2_44448) - 5.0)), Value(3.4), O2_44445, Value(10.0)}; invoke(t90517, NM(552), SITE(58772), t90518, uint32_t(8)); }); });
(void)({ const Value t90522 = p_44440; ({ const Value t90523[] = {l_44446, m3_44447, Value(6.4), TX(5586)}; invoke(t90522, NM(231), SITE(58773), t90523, uint32_t(4)); }); });
(void)({ const Value t90524 = p_44440; ({ const Value t90525[] = {l_44446, m3_44447, Value(6.4), Value(0.8), TX(5587)}; invoke(t90524, NM(47), SITE(58774), t90525, uint32_t(5)); }); });
for (Walk t90526(listed({listed({a2_44449, b_44450, ({ const Value t90528[] = {Value(((-162.0) + (290.0 * num(f6259(v_44443, Value(200.0), clamp52_43686, U2_43695)))))}; call(clk2_43684, undefined, t90528, uint32_t(1)); }), Value((num(r_44451) - 5.0))}), listed({Value(0.0), Value((-4.0)), ({ const Value t90529 = p_44440; ({ const Value t90530[] = {S37_44441, get(v_44443, NM(0), SITE(58775))}; invoke(t90529, NM(1385), SITE(58776), t90530, uint32_t(2)); }); }), Value(66.0)})})); t90526.next();) { const Value t90527 = listOf(t90526.now()); Value X_44455 = element(t90527, 0.0); Value y_44456 = element(t90527, 1.0); Value w_44457 = element(t90527, 2.0); Value n3_44458 = element(t90527, 3.0);
{
(void)({ const Value t90531 = p_44440; ({ const Value t90532[] = {X_44455, y_44456, w_44457, TX(5178), n3_44458, Value(4.6), O2_44445, Value(16.0)}; invoke(t90531, NM(552), SITE(58777), t90532, uint32_t(8)); }); });
(void)({ const Value t90533 = p_44440; ({ const Value t90534[] = {X_44455, y_44456, Value(8.4), TX(5586)}; invoke(t90533, NM(231), SITE(58778), t90534, uint32_t(4)); }); });
(void)({ const Value t90535 = p_44440; ({ const Value t90536[] = {X_44455, y_44456, Value(8.4), Value(1.0), TX(5587)}; invoke(t90535, NM(47), SITE(58779), t90536, uint32_t(5)); }); });
}
}
return undefined;
}
// function 2920
Value w6411(const Call& c) { (void)c;   const Value p_44792 = c.fn->held_()[0];  const Value t91378 = listOf(c[0]); Value c2_44803 = element(t91378, 0.0); Value on13_44804 = element(t91378, 1.0); Value i_44805 = c[1]; 
return ({ const Value t91379 = p_44792; ({ const Value t91380[] = {Value((-4.6)), Value((6.0 + (num(i_44805) * 14.0))), Value(9.2), Value(9.0), Value(1.6), (truthy(on13_44804) ? c2_44803 : TX(5708))}; invoke(t91379, NM(82), SITE(59253), t91380, uint32_t(6)); }); });
}
// function 3136
Value w6434(const Call& c) { (void)c;   const Value p_44955 = c.fn->held_()[0];  const Value t91702 = listOf(c[0]); Value c2_44967 = element(t91702, 0.0); Value on13_44968 = element(t91702, 1.0); Value i_44969 = c[1]; 
return ({ const Value t91703 = p_44955; ({ const Value t91704[] = {Value(((-29.0) + (num(i_44969) * 15.0))), Value(64.0), Value(11.0), Value(6.0), Value(1.4), (truthy(on13_44968) ? c2_44967 : TX(5475))}; invoke(t91703, NM(82), SITE(59444), t91704, uint32_t(6)); }); });
}
// text 3900
Value w6457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45069 = c[0]; Value px3_45070 = c[1]; Value py2_45071 = c[2]; Value size2_45072 = c[3]; Value color_45073 = c[4]; Value t91888 = c[5]; if (t91888.undef()) t91888 = Value(object()); Value o_45074 = t91888; 
if (truthy(({ const Value t91889 = self; ({ const Value t91890[] = {px3_45070, py2_45071}; invoke(t91889, NM(928), SITE(59553), t91890, uint32_t(2)); }); }))) {
return undefined;
}
if (truthy(({ const Value t91891 = get(o_45074, NM(2517), SITE(59554)); !truthy(t91891) ? t91891 : Value(less(get(self, NM(135), SITE(59555)), Value(0.68), 0)); }))) {
return undefined;
}
if (truthy(get(self, NM(517), SITE(59556)))) {
(void)({ const Value t91892 = self; ({ const Value t91893[] = {s2_45069, px3_45070, py2_45071}; invoke(t91892, NM(1968), SITE(59557), t91893, uint32_t(3)); }); });
}
Value x_45075 = get(self, NM(7), SITE(59558)); double q2_45076 = ({ Value t91895 = ({ const Value t91894 = get(o_45074, NM(287), SITE(59559)); truthy(t91894) ? t91894 : Value((truthy(get(o_45074, NM(2517), SITE(59560))) ? 8.6 : 9.6)); }); Jmax(num(t91895), (num(size2_45072) * num(get(self, NM(135), SITE(59561))))); }); double f3_45077 = (1.0 / num(get(self, NM(135), SITE(59562))));
(void)({ const Value t91896 = x_45075; invoke(t91896, NM(31), SITE(59563), nullptr, uint32_t(0)); });
(void)({ const Value t91897 = x_45075; ({ const Value t91898[] = {px3_45070, add(py2_45071, Value((truthy(get(o_45074, NM(2517), SITE(59564))) ? (0.16 * ((q2_45076 * f3_45077) - num(size2_45072))) : 0.0)))}; invoke(t91897, NM(180), SITE(59565), t91898, uint32_t(2)); }); });
if (truthy(get(o_45074, NM(636), SITE(59566)))) {
(void)({ const Value t91899 = x_45075; ({ const Value t91900[] = {get(o_45074, NM(636), SITE(59567))}; invoke(t91899, NM(556), SITE(59568), t91900, uint32_t(1)); }); });
}
(void)({ const Value t91904 = glue({(truthy(get(o_45074, NM(110), SITE(59569))) ? TX(5763) : TX(2)), ({ const Value t91901 = get(o_45074, NM(4), SITE(59570)); truthy(t91901) ? t91901 : Value(600.0); }), TX(197), Value(q2_45076), TX(5764), ({ Value t91903 = G.FN_99; element(t91903, ({ const Value t91902 = get(o_45074, NM(181), SITE(59571)); truthy(t91902) ? t91902 : TX(3035); })); })}); set(x_45075, NM(24), t91904, SITE(59572)); t91904; });
Value sx_45078 = ({ const Value t91905 = get(o_45074, NM(191), SITE(59573)); truthy(t91905) ? t91905 : Value(1.0); });
if (truthy(get(o_45074, NM(2462), SITE(59574)))) {
(void)(sx_45078 = Value(({ Value t91910 = sx_45078; (num(t91910) * Jmin(1.0, ({ Value t91909 = get(o_45074, NM(2462), SITE(59575)); (num(t91909) / ({ double t91908 = (num(get(({ const Value t91906 = x_45075; ({ const Value t91907[] = {s2_45069}; invoke(t91906, NM(26), SITE(59576), t91907, uint32_t(1)); }); }), NM(27), SITE(59577))) * f3_45077); (t91908 * num(sx_45078)); })); }))); })));
}
(void)({ const Value t91911 = x_45075; ({ const Value t91912[] = {Value((f3_45077 * num(sx_45078))), Value(f3_45077)}; invoke(t91911, NM(155), SITE(59578), t91912, uint32_t(2)); }); });
(void)({ const Value t91913 = color_45073; set(x_45075, NM(25), t91913, SITE(59579)); t91913; });
(void)({ const Value t91915 = ({ const Value t91914 = get(o_45074, NM(272), SITE(59580)); truthy(t91914) ? t91914 : TX(11); }); set(x_45075, NM(28), t91915, SITE(59581)); t91915; });
(void)({ const Value t91917 = ({ const Value t91916 = get(o_45074, NM(88), SITE(59582)); truthy(t91916) ? t91916 : TX(2426); }); set(x_45075, NM(1738), t91917, SITE(59583)); t91917; });
(void)({ const Value t91918 = x_45075; ({ const Value t91919[] = {s2_45069, Value(0.0), Value(0.0)}; invoke(t91918, NM(29), SITE(59584), t91919, uint32_t(3)); }); });
(void)({ const Value t91920 = x_45075; invoke(t91920, NM(38), SITE(59585), nullptr, uint32_t(0)); });
return undefined;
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
// parts 6890
Value w6757(const Call& c) { Globals& G = *now_; (void)c;     Value s2_46641 = c[0]; 
Value q2_46642 = ({ const Value t96165 = G.RGBA_154; ({ const Value t96166[] = {s2_46641}; invoke(t96165, NM(176), SITE(62622), t96166, uint32_t(1)); }); });
if (!truthy(q2_46642)) {
{
if (less(get(G.RGBA_154, NM(177), SITE(62623)), Value(4000.0), 1)) {
(void)({ const Value t96167 = G.RGBA_154; invoke(t96167, NM(178), SITE(62624), nullptr, uint32_t(0)); });
}
(void)({ const Value t96168 = G.RGBA_154; ({ const Value t96169[] = {s2_46641, (q2_46642 = (equal(element(s2_46641, 0.0), TX(1341)) ? ({ Arr* t96170 = array(2); spread(t96170, ({ const Value t96171[] = {s2_46641}; call(G.rgb_152, undefined, t96171, uint32_t(1)); })); t96170->push(Value(1.0)); Value{t96170}; }) : ({ const Value t96178 = ({ const Value t96176 = ({ const Value t96172 = s2_46641; ({ const Value t96173[] = {add(({ const Value t96174 = s2_46641; ({ const Value t96175[] = {TX(1394)}; invoke(t96174, NM(357), SITE(62625), t96175, uint32_t(1)); }); }), Value(1.0)), Value((-1.0))}; invoke(t96172, NM(211), SITE(62626), t96173, uint32_t(2)); }); }); ({ const Value t96177[] = {TX(1)}; invoke(t96176, NM(20), SITE(62627), t96177, uint32_t(1)); }); }); ({ const Value t96179[] = {global(NM(1043), SITE(62628))}; invoke(t96178, NM(16), SITE(62629), t96179, uint32_t(1)); }); })))}; invoke(t96168, NM(179), SITE(62630), t96169, uint32_t(2)); }); });
}
}
return q2_46642;
}
// function 6968
Value w6777(const Call& c) { Globals& G = *now_; (void)c;   const Value p_46701 = c.fn->held_()[0]; const Value x_46703 = c.fn->held_()[1]; const Value y_46704 = c.fn->held_()[2]; const Value gap3_46708 = c.fn->held_()[3]; const Value dim12_46707 = c.fn->held_()[4]; const Value w_46705 = c.fn->held_()[5]; const Value col_46706 = c.fn->held_()[6];  const Value t96248 = listOf(c[0]); Value k_46709 = element(t96248, 0.0); Value f3_46710 = element(t96248, 1.0); Value hot3_46711 = element(t96248, 2.0); Value i_46712 = c[1]; 
(void)({ const Value t96249 = p_46701; ({ const Value t96250[] = {k_46709, add(x_46703, Value(0.9)), add(y_46704, Value((num(i_46712) * num(gap3_46708)))), Value(1.6), (truthy(hot3_46711) ? TX(6344) : dim12_46707)}; invoke(t96249, NM(1502), SITE(62682), t96250, uint32_t(5)); }); });
(void)({ const Value t96251[] = {p_46701, add(x_46703, Value(2.4)), Value((num(add(y_46704, Value((num(i_46712) * num(gap3_46708))))) - 0.3)), Value((num(w_46705) - 2.4)), Value(0.6), f3_46710, (truthy(hot3_46711) ? TX(6344) : col_46706)}; call(G.bar_174, undefined, t96251, uint32_t(7)); });
return undefined;
}
// function 7896
Value w6878(const Call& c) { (void)c;     Value d_47219 = c[0]; 
return ({ Value t97425 = ({ const Value t97423 = d_47219; invoke(t97423, NM(1267), SITE(63804), nullptr, uint32_t(0)); }); add(t97425, Value((num(({ const Value t97424 = d_47219; invoke(t97424, NM(1268), SITE(63805), nullptr, uint32_t(0)); })) / 60.0))); });
}
// digits 7944
Value w6879(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_47228 = c[0]; Value c2_47229 = c[1]; 
double h4_47230 = (truthy(get(c2_47229, NM(1290), SITE(63809))) ? 1.15 : (truthy(get(c2_47229, NM(121), SITE(63808))) ? (num(get(c2_47229, NM(182), SITE(63806))) * 0.66) : Jmin((num(get(c2_47229, NM(182), SITE(63807))) * 0.5), 1.25)));
(void)({ const Value t97426 = self; ({ const Value t97427[] = {p_47228, get(c2_47229, NM(85), SITE(63810)), get(c2_47229, NM(7), SITE(63811)), (truthy(get(c2_47229, NM(1290), SITE(63815))) ? Value(({ Value t97428 = get(c2_47229, NM(241), SITE(63812)); (num(t97428) - (num(get(c2_47229, NM(182), SITE(63813))) * 0.2)); })) : get(c2_47229, NM(241), SITE(63814))), Value(h4_47230), get(c2_47229, NM(173), SITE(63816))}; invoke(t97426, NM(1034), SITE(63817), t97427, uint32_t(6)); }); });
if (truthy(get(c2_47229, NM(1290), SITE(63818)))) {
(void)({ const Value t97429 = self; ({ const Value t97430[] = {p_47228, get(c2_47229, NM(1290), SITE(63819)), get(c2_47229, NM(7), SITE(63820)), ({ Value t97431 = get(c2_47229, NM(241), SITE(63821)); add(t97431, Value((num(get(c2_47229, NM(182), SITE(63822))) * 0.22))); }), Value(h4_47230), get(c2_47229, NM(173), SITE(63823))}; invoke(t97429, NM(1034), SITE(63824), t97430, uint32_t(6)); }); });
}
return undefined;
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
// mixc 8364
Value w6946(const Call& c) { (void)c;     Value a2_47392 = c[0]; Value b_47393 = c[1]; Value k_47394 = c[2]; 
return ({ const Value t97999 = a2_47392; ({ const Value t98000[] = {Value(function(w6947, "", 2, {b_47393, k_47394}, 2))}; invoke(t97999, NM(16), SITE(64363), t98000, uint32_t(1)); }); });
}
// draw 8383
Value w6951(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_47404 = c[0]; Value b_47405 = c[1]; Value L3_47406 = c[2]; Value ground5_47407 = c[3]; Value hor_47408 = c[4]; 
if (less(get(self, NM(135), SITE(64377)), Value(0.0), 2)) {
return undefined;
}
double a2_47409 = ({ double t98018 = ({ Value t98017 = get(self, NM(135), SITE(64378)); (num(t98017) * num(get(self, NM(135), SITE(64379)))); }); (t98018 * (3.0 - (2.0 * num(get(self, NM(135), SITE(64380)))))); }); Value top2_47410 = ({ const Value t98019[] = {({ const Value t98023 = ({ Value t98021; t98021 = ({ const Value t98022 = L3_47406; if (t98022.none()) goto L98020; get(t98022, NM(13), SITE(64381)); }); L98020: t98021; }); truthy(t98023) ? t98023 : listed({Value(40.0), Value(48.0), Value(58.0)}); }), G.NIGHT_218, Value(0.35)}; call(G.mixc_216, undefined, t98019, uint32_t(3)); }); Value low9_47411 = ({ const Value t98024[] = {({ const Value t98028 = ({ Value t98026; t98026 = ({ const Value t98027 = L3_47406; if (t98027.none()) goto L98025; get(t98027, NM(274), SITE(64382)); }); L98025: t98026; }); truthy(t98028) ? t98028 : listed({Value(62.0), Value(70.0), Value(78.0)}); }), G.NIGHT_218, Value(0.35)}; call(G.mixc_216, undefined, t98024, uint32_t(3)); }); Value g_47412 = ({ const Value t98029[] = {({ const Value t98030 = ground5_47407; truthy(t98030) ? t98030 : listed({Value(50.0), Value(54.0), Value(58.0)}); }), G.NIGHT_218, Value(0.3)}; call(G.mixc_216, undefined, t98029, uint32_t(3)); }); Value y_47413 = ({ Value t98031 = get(b_47405, NM(8), SITE(64383)); add(t98031, Value((num(get(b_47405, NM(182), SITE(64384))) * num(hor_47408)))); }); Value m3_47414 = ({ Value t98032 = get(b_47405, NM(7), SITE(64385)); add(t98032, Value((num(get(b_47405, NM(4), SITE(64386))) / 2.0))); }); double H6_47415 = (num(({ Value t98033 = get(b_47405, NM(8), SITE(64387)); add(t98033, get(b_47405, NM(182), SITE(64388))); })) - num(y_47413));
(void)({ const Value t98034 = x_47404; invoke(t98034, NM(31), SITE(64389), nullptr, uint32_t(0)); });
(void)({ const Value t98035 = x_47404; invoke(t98035, NM(159), SITE(64390), nullptr, uint32_t(0)); });
(void)({ const Value t98036 = x_47404; ({ const Value t98037[] = {get(b_47405, NM(7), SITE(64391)), get(b_47405, NM(8), SITE(64392)), get(b_47405, NM(4), SITE(64393)), get(b_47405, NM(182), SITE(64394))}; invoke(t98036, NM(214), SITE(64395), t98037, uint32_t(4)); }); });
(void)({ const Value t98038 = x_47404; invoke(t98038, NM(290), SITE(64396), nullptr, uint32_t(0)); });
Value q2_47416 = ({ const Value t98039 = x_47404; ({ const Value t98040[] = {Value(0.0), get(b_47405, NM(8), SITE(64397)), Value(0.0), y_47413}; invoke(t98039, NM(265), SITE(64398), t98040, uint32_t(4)); }); });
(void)({ const Value t98041 = q2_47416; ({ const Value t98042[] = {Value(0.0), ({ const Value t98043[] = {top2_47410, Value(a2_47409)}; call(G.rgb2_217, undefined, t98043, uint32_t(2)); })}; invoke(t98041, NM(43), SITE(64399), t98042, uint32_t(2)); }); });
(void)({ const Value t98044 = q2_47416; ({ const Value t98045[] = {Value(1.0), ({ const Value t98046[] = {low9_47411, Value(a2_47409)}; call(G.rgb2_217, undefined, t98046, uint32_t(2)); })}; invoke(t98044, NM(43), SITE(64400), t98045, uint32_t(2)); }); });
(void)({ const Value t98047 = q2_47416; set(x_47404, NM(25), t98047, SITE(64401)); t98047; });
(void)({ const Value t98048 = x_47404; ({ const Value t98049[] = {get(b_47405, NM(7), SITE(64402)), get(b_47405, NM(8), SITE(64403)), get(b_47405, NM(4), SITE(64404)), Value((num(y_47413) - num(get(b_47405, NM(8), SITE(64405)))))}; invoke(t98048, NM(44), SITE(64406), t98049, uint32_t(4)); }); });
(void)(q2_47416 = ({ const Value t98050 = x_47404; ({ const Value t98051[] = {Value(0.0), y_47413, Value(0.0), ({ Value t98052 = get(b_47405, NM(8), SITE(64407)); add(t98052, get(b_47405, NM(182), SITE(64408))); })}; invoke(t98050, NM(265), SITE(64409), t98051, uint32_t(4)); }); }));
(void)({ const Value t98053 = q2_47416; ({ const Value t98054[] = {Value(0.0), ({ const Value t98055[] = {({ const Value t98056[] = {g_47412, low9_47411, Value(0.6)}; call(G.mixc_216, undefined, t98056, uint32_t(3)); }), Value(a2_47409)}; call(G.rgb2_217, undefined, t98055, uint32_t(2)); })}; invoke(t98053, NM(43), SITE(64410), t98054, uint32_t(2)); }); });
(void)({ const Value t98057 = q2_47416; ({ const Value t98058[] = {Value(0.3), ({ const Value t98059[] = {g_47412, Value(a2_47409)}; call(G.rgb2_217, undefined, t98059, uint32_t(2)); })}; invoke(t98057, NM(43), SITE(64411), t98058, uint32_t(2)); }); });
(void)({ const Value t98060 = q2_47416; ({ const Value t98061[] = {Value(1.0), ({ const Value t98062[] = {({ const Value t98063[] = {g_47412, G.NIGHT_218, Value(0.4)}; call(G.mixc_216, undefined, t98063, uint32_t(3)); }), Value(a2_47409)}; call(G.rgb2_217, undefined, t98062, uint32_t(2)); })}; invoke(t98060, NM(43), SITE(64412), t98061, uint32_t(2)); }); });
(void)({ const Value t98064 = q2_47416; set(x_47404, NM(25), t98064, SITE(64413)); t98064; });
(void)({ const Value t98065 = x_47404; ({ const Value t98066[] = {get(b_47405, NM(7), SITE(64414)), y_47413, get(b_47405, NM(4), SITE(64415)), Value(H6_47415)}; invoke(t98065, NM(44), SITE(64416), t98066, uint32_t(4)); }); });
(void)({ const Value t98069 = ({ const Value t98067[] = {({ const Value t98068[] = {g_47412, listed({Value(255.0), Value(255.0), Value(255.0)}), Value(0.3)}; call(G.mixc_216, undefined, t98068, uint32_t(3)); }), Value((0.5 * a2_47409))}; call(G.rgb2_217, undefined, t98067, uint32_t(2)); }); set(x_47404, NM(25), t98069, SITE(64417)); t98069; });
for (Walk t98070(listed({Value((-1.0)), Value(1.0)})); t98070.next();) { Value e_47417 = t98070.now();
{
(void)({ const Value t98071 = x_47404; invoke(t98071, NM(159), SITE(64418), nullptr, uint32_t(0)); });
(void)({ const Value t98072 = x_47404; ({ const Value t98073[] = {m3_47414, y_47413}; invoke(t98072, NM(166), SITE(64419), t98073, uint32_t(2)); }); });
(void)({ const Value t98074 = x_47404; ({ const Value t98075[] = {add(m3_47414, Value(((num(e_47417) * H6_47415) * 1.3))), add(y_47413, Value(H6_47415))}; invoke(t98074, NM(165), SITE(64420), t98075, uint32_t(2)); }); });
(void)({ const Value t98076 = x_47404; ({ const Value t98077[] = {add(m3_47414, Value(((num(e_47417) * H6_47415) * 1.24))), add(y_47413, Value(H6_47415))}; invoke(t98076, NM(165), SITE(64421), t98077, uint32_t(2)); }); });
(void)({ const Value t98078 = x_47404; invoke(t98078, NM(161), SITE(64422), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t98079 = x_47404; invoke(t98079, NM(38), SITE(64423), nullptr, uint32_t(0)); });
return undefined;
}
// event 8690
Value w6986(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_47519 = c[0]; Value t98245 = c[1]; if (t98245.undef()) t98245 = Value(0.0); Value a2_47520 = t98245; 
Value t_47521 = ({ const Value t98246 = get(self, NM(122), SITE(64516)); truthy(t98246) ? t98246 : Value(object()); });
if ((equal(e_47519, Value(1.0)) && (less(get(t_47521, NM(2646), SITE(64517)), Value(0.5), 1) || less(get(t_47521, NM(236), SITE(64518)), Value(0.12), 1)))) {
(void)({ const Value t98247 = self; ({ const Value t98248[] = {({ const Value t98249[] = {Value((0.5 + (1.5 * std::fabs(num(({ const Value t98250 = get(t_47521, NM(236), SITE(64519)); truthy(t98250) ? t98250 : Value(0.0); })))))), Value(0.5), Value(2.2)}; call(G.clamp4_220, undefined, t98249, uint32_t(3)); })}; invoke(t98247, NM(858), SITE(64520), t98248, uint32_t(1)); }); });
} else {
if (equal(e_47519, Value(24.0))) {
(void)({ const Value t98251 = self; ({ const Value t98252[] = {Value(3.4)}; invoke(t98251, NM(858), SITE(64521), t98252, uint32_t(1)); }); });
} else {
if ((equal(e_47519, Value(5.0)) || equal(e_47519, Value(6.0)))) {
(void)({ const Value t98253 = self; ({ const Value t98254[] = {Value(2.8)}; invoke(t98253, NM(858), SITE(64522), t98254, uint32_t(1)); }); });
} else {
if (equal(e_47519, Value(20.0))) {
(void)({ const Value t98255 = self; ({ const Value t98256[] = {Value(2.2)}; invoke(t98255, NM(858), SITE(64523), t98256, uint32_t(1)); }); });
} else {
if (equal(e_47519, Value(3.0))) {
(void)({ const Value t98257 = self; ({ const Value t98258[] = {Value(1.0)}; invoke(t98257, NM(858), SITE(64524), t98258, uint32_t(1)); }); });
}
}
}
}
}
(void)({ a2_47520; undefined; });
return undefined;
}
// function 12254
Value w7203(const Call& c) { (void)c;   const Value u_48787 = c.fn->held_()[0]; const Value w_48785 = c.fn->held_()[1]; const Value b_48784 = c.fn->held_()[2]; const double k_48789 = num(c.fn->held_()[3]);  const Value t100666 = listOf(c[0]); Value x_48790 = element(t100666, 0.0); Value y_48791 = element(t100666, 1.0); 
return listed({Value((num(u_48787) - (num(x_48790) * num(w_48785)))), add(b_48784, Value(((num(y_48791) * k_48789) * 1.5)))});
}
// gothic 12257
Value w7205(const Call& c) { (void)c;     Value P14_48794 = c[0]; Value l_48795 = c[1]; Value q2_48796 = c[2]; 
const Value t100668 = P14_48794; needObject(t100668); Value c2_48797 = get(t100668, NM(128), SITE(66367));
(void)({ const Value t100669 = c2_48797; invoke(t100669, NM(159), SITE(66368), nullptr, uint32_t(0)); });
for (Walk t100670(l_48795); t100670.next();) { const Value t100671 = listOf(t100670.now()); Value a2_48798 = element(t100671, 0.0); Value b_48799 = element(t100671, 1.0); Value w_48800 = element(t100671, 2.0); Value h4_48801 = element(t100671, 3.0);
{
(void)({ const Value t100672 = c2_48797; ({ const Value t100673[] = {({ const Value t100674 = P14_48794; ({ const Value t100675[] = {a2_48798}; invoke(t100674, NM(83), SITE(66369), t100675, uint32_t(1)); }); }), ({ const Value t100676 = P14_48794; ({ const Value t100677[] = {b_48799}; invoke(t100676, NM(241), SITE(66370), t100677, uint32_t(1)); }); })}; invoke(t100672, NM(166), SITE(66371), t100673, uint32_t(2)); }); });
(void)({ const Value t100678 = c2_48797; ({ const Value t100679[] = {({ const Value t100680 = P14_48794; ({ const Value t100681[] = {a2_48798}; invoke(t100680, NM(83), SITE(66372), t100681, uint32_t(1)); }); }), ({ const Value t100682 = P14_48794; ({ const Value t100683[] = {Value(({ Value t100684 = add(b_48799, h4_48801); (num(t100684) - (num(w_48800) * 0.8)); }))}; invoke(t100682, NM(241), SITE(66373), t100683, uint32_t(1)); }); })}; invoke(t100678, NM(165), SITE(66374), t100679, uint32_t(2)); }); });
(void)({ const Value t100685 = c2_48797; ({ const Value t100686[] = {({ const Value t100687 = P14_48794; ({ const Value t100688[] = {a2_48798}; invoke(t100687, NM(83), SITE(66375), t100688, uint32_t(1)); }); }), ({ const Value t100689 = P14_48794; ({ const Value t100690[] = {Value(({ Value t100691 = add(b_48799, h4_48801); (num(t100691) - (num(w_48800) * 0.2)); }))}; invoke(t100689, NM(241), SITE(66376), t100690, uint32_t(1)); }); }), ({ const Value t100692 = P14_48794; ({ const Value t100693[] = {add(a2_48798, Value((num(w_48800) / 2.0)))}; invoke(t100692, NM(83), SITE(66377), t100693, uint32_t(1)); }); }), ({ const Value t100694 = P14_48794; ({ const Value t100695[] = {add(b_48799, h4_48801)}; invoke(t100694, NM(241), SITE(66378), t100695, uint32_t(1)); }); })}; invoke(t100685, NM(212), SITE(66379), t100686, uint32_t(4)); }); });
(void)({ const Value t100696 = c2_48797; ({ const Value t100697[] = {({ const Value t100698 = P14_48794; ({ const Value t100699[] = {add(a2_48798, w_48800)}; invoke(t100698, NM(83), SITE(66380), t100699, uint32_t(1)); }); }), ({ const Value t100700 = P14_48794; ({ const Value t100701[] = {Value(({ Value t100702 = add(b_48799, h4_48801); (num(t100702) - (num(w_48800) * 0.2)); }))}; invoke(t100700, NM(241), SITE(66381), t100701, uint32_t(1)); }); }), ({ const Value t100703 = P14_48794; ({ const Value t100704[] = {add(a2_48798, w_48800)}; invoke(t100703, NM(83), SITE(66382), t100704, uint32_t(1)); }); }), ({ const Value t100705 = P14_48794; ({ const Value t100706[] = {Value(({ Value t100707 = add(b_48799, h4_48801); (num(t100707) - (num(w_48800) * 0.8)); }))}; invoke(t100705, NM(241), SITE(66383), t100706, uint32_t(1)); }); })}; invoke(t100696, NM(212), SITE(66384), t100697, uint32_t(4)); }); });
(void)({ const Value t100708 = c2_48797; ({ const Value t100709[] = {({ const Value t100710 = P14_48794; ({ const Value t100711[] = {add(a2_48798, w_48800)}; invoke(t100710, NM(83), SITE(66385), t100711, uint32_t(1)); }); }), ({ const Value t100712 = P14_48794; ({ const Value t100713[] = {b_48799}; invoke(t100712, NM(241), SITE(66386), t100713, uint32_t(1)); }); })}; invoke(t100708, NM(165), SITE(66387), t100709, uint32_t(2)); }); });
}
}
(void)({ const Value t100716 = ({ const Value t100714 = P14_48794; ({ const Value t100715[] = {q2_48796}; invoke(t100714, NM(173), SITE(66388), t100715, uint32_t(1)); }); }); set(c2_48797, NM(25), t100716, SITE(66389)); t100716; });
(void)({ const Value t100717 = c2_48797; invoke(t100717, NM(161), SITE(66390), nullptr, uint32_t(0)); });
return undefined;
}
// q2 12784
Value f7249(Value R3_49008) { 
return get(R3_49008, NM(2661), SITE(66717));
}
Value w7249(const Call& c) { (void)c;  return Value(f7249(c[0])); }
// function 13205
Value w7285(const Call& c) { (void)c;   const Value s2_49252 = c.fn->held_()[0];  Value i_49253 = c[0]; 
return ({ const Value t101976[] = {({ const Value t101977 = s2_49252; ({ const Value t101978[] = {i_49253, add(i_49253, Value(2.0))}; invoke(t101977, NM(211), SITE(67143), t101978, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1106), SITE(67142)), undefined, t101976, uint32_t(2)); });
}
// foot8 13771
double f7332(Value a2_49551, Value i_49525, Value K_49524, double w_49535) { Globals& G = *now_; 
return (({ double t102764 = f7331(a2_49551, K_49524, i_49525, w_49535); (t102764 + (1.5 * num(({ const Value t102763[] = {get(i_49525, NM(106), SITE(67711)), Value(7.0), Value((num(a2_49551) * 6.0))}; call(G.noise_225, undefined, t102763, uint32_t(3)); })))); }) - 1.0);
}
Value w7332(const Call& c) { (void)c; const Value i_49525 = c.fn->held_()[0]; const Value K_49524 = c.fn->held_()[1]; const double w_49535 = num(c.fn->held_()[2]); return Value(f7332(c[0], i_49525, K_49524, w_49535)); }
// balloonup 14570
Value w7373(const Call& c) { Globals& G = *now_; (void)c;     Value K_49861 = c[0]; Value q2_49862 = c[1]; Value T4_49863 = c[2]; 
const Value t103743 = K_49861; needObject(t103743); Value c2_49864 = get(t103743, NM(128), SITE(68451)); const Value t103744 = T4_49863; needObject(t103744); Value x_49865 = get(t103744, NM(7), SITE(68452)); Value y_49866 = get(t103744, NM(8), SITE(68453)); Value m3_49867 = get(t103744, NM(235), SITE(68454)); double up6_49868 = (4.0 + (3.0 * std::sin(num(({ double t103745 = (num(get(K_49861, NM(123), SITE(68455))) * 0.05); add(Value(t103745), get(q2_49862, NM(110), SITE(68456))); }))))); double R3_49869 = (8.5 * num(m3_49867)); double Y_49870 = (num(y_49866) - ((up6_49868 + 17.0) * num(m3_49867)));
{ double e_49871 = 0.0;
for (; (e_49871 < 7.0); (e_49871 = (e_49871 + 1.0))) {
{
(void)({ const Value t103749 = ({ const Value t103747 = T4_49863; ({ const Value t103748[] = {(truthy(double(i32(e_49871) & i32(1.0))) ? listed({Value(224.0), Value(200.0), Value(96.0)}) : listed({Value(184.0), Value(58.0), Value(48.0)}))}; invoke(t103747, NM(161), SITE(68457), t103748, uint32_t(1)); }); }); set(c2_49864, NM(25), t103749, SITE(68458)); t103749; });
(void)({ const Value t103750 = c2_49864; invoke(t103750, NM(159), SITE(68459), nullptr, uint32_t(0)); });
(void)({ const Value t103751 = c2_49864; ({ const Value t103752[] = {x_49865, Value(Y_49870), Value((R3_49869 * (1.0 - (e_49871 / 7.0)))), Value((R3_49869 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103751, NM(160), SITE(68460), t103752, uint32_t(7)); }); });
(void)({ const Value t103753 = c2_49864; invoke(t103753, NM(161), SITE(68461), nullptr, uint32_t(0)); });
}
} }
(void)({ const Value t103754 = get(T4_49863, NM(239), SITE(68462)); set(c2_49864, NM(158), t103754, SITE(68463)); t103754; });
(void)({ const double t103755 = 0.8; set(c2_49864, NM(162), Value(t103755), SITE(68464)); t103755; });
(void)({ const Value t103756 = c2_49864; invoke(t103756, NM(159), SITE(68465), nullptr, uint32_t(0)); });
(void)({ const Value t103757 = c2_49864; ({ const Value t103758[] = {x_49865, Value(Y_49870), Value(R3_49869), Value((R3_49869 * 1.06)), Value(0.0), Value(0.0), Value(G.TAU11_537)}; invoke(t103757, NM(160), SITE(68466), t103758, uint32_t(7)); }); });
(void)({ const Value t103759 = c2_49864; ({ const Value t103760[] = {Value((num(x_49865) - (R3_49869 * 0.5))), Value((Y_49870 + (R3_49869 * 0.94)))}; invoke(t103759, NM(166), SITE(68467), t103760, uint32_t(2)); }); });
(void)({ const Value t103761 = c2_49864; ({ const Value t103762[] = {Value((num(x_49865) - (0.8 * num(m3_49867)))), Value((num(y_49866) - ((up6_49868 + 1.4) * num(m3_49867))))}; invoke(t103761, NM(165), SITE(68468), t103762, uint32_t(2)); }); });
(void)({ const Value t103763 = c2_49864; ({ const Value t103764[] = {add(x_49865, Value((R3_49869 * 0.5))), Value((Y_49870 + (R3_49869 * 0.94)))}; invoke(t103763, NM(166), SITE(68469), t103764, uint32_t(2)); }); });
(void)({ const Value t103765 = c2_49864; ({ const Value t103766[] = {add(x_49865, Value((0.8 * num(m3_49867)))), Value((num(y_49866) - ((up6_49868 + 1.4) * num(m3_49867))))}; invoke(t103765, NM(165), SITE(68470), t103766, uint32_t(2)); }); });
(void)({ const Value t103767 = c2_49864; invoke(t103767, NM(163), SITE(68471), nullptr, uint32_t(0)); });
(void)({ const Value t103770 = ({ const Value t103768 = T4_49863; ({ const Value t103769[] = {listed({Value(120.0), Value(84.0), Value(52.0)})}; invoke(t103768, NM(161), SITE(68472), t103769, uint32_t(1)); }); }); set(c2_49864, NM(25), t103770, SITE(68473)); t103770; });
(void)({ const Value t103771 = c2_49864; ({ const Value t103772[] = {Value((num(x_49865) - (0.8 * num(m3_49867)))), Value((num(y_49866) - ((up6_49868 + 1.4) * num(m3_49867)))), Value((1.6 * num(m3_49867))), Value((1.3 * num(m3_49867)))}; invoke(t103771, NM(44), SITE(68474), t103772, uint32_t(4)); }); });
for (Walk t103773(listed({Value((-6.0)), Value(5.0), Value(7.0)})); t103773.next();) { Value e_49872 = t103773.now();
(void)({ const Value t103774 = K_49861; ({ const Value t103775[] = {add(get(q2_49862, NM(77), SITE(68475)), e_49872), get(q2_49862, NM(108), SITE(68476)), ({ Obj* t103776 = object(3); copyInto(t103776, ({ const Value t103777 = K_49861; ({ const Value t103778[] = {add(get(q2_49862, NM(110), SITE(68477)), e_49872)}; invoke(t103777, NM(353), SITE(68478), t103778, uint32_t(1)); }); })); t103776->put(NM(113), TX(959)); t103776->put(NM(114), Value((less(e_49872, Value(0.0), 0) ? 1.0 : (-1.0)))); Value{t103776}; })}; invoke(t103774, NM(125), SITE(68479), t103775, uint32_t(3)); }); });
}
return undefined;
}
// launch 15428
Value w7415(const Call& c) { Globals& G = *now_; (void)c;     Value K_50217 = c[0]; Value i_50218 = c[1]; Value T4_50219 = c[2]; 
Value A3_50220 = ({ const Value t104847[] = {K_50217, i_50218, T4_50219, Value(6.0), Value(620.0)}; call(G.afloat_574, undefined, t104847, uint32_t(5)); });
if (!truthy(A3_50220)) {
return undefined;
}
Value P14_50221 = ({ Value t104848 = get(A3_50220, NM(830), SITE(69233)); f126(K_50217, t104848, made(SHAPE(183), {get(A3_50220, NM(114), SITE(69234))})); }); bool f3_50222 = less(({ const Value t104849 = T4_50219; ({ const Value t104850[] = {Value(5.0)}; invoke(t104849, NM(126), SITE(69235), t104850, uint32_t(1)); }); }), Value(0.5), 0);
(void)({ const Value t104851[] = {K_50217, P14_50221, Value((-14.0)), Value(24.0)}; call(G.wake2_573, undefined, t104851, uint32_t(4)); });
if (f3_50222) {
{
(void)({ const Value t104852 = P14_50221; ({ const Value t104853[] = {listed({listed({Value((-15.0)), Value(0.0)}), listed({Value((-15.0)), Value(3.0)}), listed({Value(15.0), Value(3.4)}), listed({Value(14.0), Value(0.0)})}), listed({Value(212.0), Value(208.0), Value(196.0)})}; invoke(t104852, NM(245), SITE(69236), t104853, uint32_t(2)); }); });
(void)({ const Value t104854 = P14_50221; ({ const Value t104855[] = {Value((-13.0)), Value(3.0), Value(22.0), Value(2.6), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104854, NM(82), SITE(69237), t104855, uint32_t(5)); }); });
(void)({ const Value t104856 = P14_50221; ({ const Value t104857[] = {Value((-14.0)), Value(5.4), Value(25.0), Value(0.8), listed({Value(190.0), Value(60.0), Value(48.0)})}; invoke(t104856, NM(82), SITE(69238), t104857, uint32_t(5)); }); });
(void)({ const Value t104858 = P14_50221; ({ const Value t104859[] = {Value((-12.0)), Value(3.6), Value(8.0), Value(1.0), Value(2.6), Value(0.0), Value(2.0), Value(1.3), get(i_50218, NM(106), SITE(69239)), made(SHAPE(427), {Value(1.0)})}; invoke(t104858, NM(254), SITE(69240), t104859, uint32_t(10)); }); });
(void)({ const Value t104860 = P14_50221; ({ const Value t104861[] = {Value(9.0), Value(5.0), Value(4.0), Value(2.4), listed({Value(224.0), Value(222.0), Value(212.0)})}; invoke(t104860, NM(82), SITE(69241), t104861, uint32_t(5)); }); });
{ double e_50223 = 0.0;
for (; (e_50223 < 9.0); (e_50223 = (e_50223 + 1.0))) {
if (((less(({ const Value t104863 = T4_50219; ({ const Value t104864[] = {Value(6.0), Value(e_50223)}; invoke(t104863, NM(126), SITE(69242), t104864, uint32_t(2)); }); }), Value(0.7), 0) && less(get(get(K_50217, NM(120), SITE(69243)), NM(103), SITE(69244)), Value(0.1), 0)) && less(get(get(K_50217, NM(171), SITE(69245)), NM(352), SITE(69246)), Value((-4.0)), 1))) {
(void)({ const Value t104865 = P14_50221; ({ const Value t104866[] = {Value(((-11.0) + (e_50223 * 2.2))), Value(6.2), Value(0.6), Value(1.5), ({ Value t104867 = listed({listed({Value(168.0), Value(74.0), Value(52.0)}), listed({Value(70.0), Value(104.0), Value(138.0)}), listed({Value(196.0), Value(178.0), Value(120.0)})}); element(t104867, Jmod(e_50223, 3.0)); }), Value(false)}; invoke(t104865, NM(82), SITE(69247), t104866, uint32_t(6)); }); });
}
} }
}
} else {
{
(void)({ const Value t104868 = P14_50221; ({ const Value t104869[] = {listed({listed({Value((-9.0)), Value(0.0)}), listed({Value((-9.4)), Value(1.6)}), listed({Value(7.0), Value(1.8)}), listed({Value(10.0), Value(2.6)}), listed({Value(8.0), Value(0.0)})}), listed({Value(66.0), Value(82.0), Value(92.0)})}; invoke(t104868, NM(245), SITE(69248), t104869, uint32_t(2)); }); });
(void)({ const Value t104870 = P14_50221; ({ const Value t104871[] = {Value((-7.0)), Value(1.7), Value(12.0), Value(2.1), listed({Value(150.0), Value(104.0), Value(66.0)})}; invoke(t104870, NM(82), SITE(69249), t104871, uint32_t(5)); }); });
(void)({ const Value t104872 = P14_50221; ({ const Value t104873[] = {listed({listed({Value((-7.6)), Value(3.8)}), listed({Value((-7.0)), Value(4.6)}), listed({Value(5.0), Value(4.6)}), listed({Value(5.6), Value(3.8)})}), listed({Value(214.0), Value(210.0), Value(196.0)})}; invoke(t104872, NM(245), SITE(69250), t104873, uint32_t(2)); }); });
(void)({ const Value t104874 = P14_50221; ({ const Value t104875[] = {Value((-6.4)), Value(2.1), Value(5.0), Value(1.0), Value(2.2), Value(0.0), Value(1.6), Value(1.0), get(i_50218, NM(106), SITE(69251)), made(SHAPE(427), {Value(1.0)})}; invoke(t104874, NM(254), SITE(69252), t104875, uint32_t(10)); }); });
(void)({ const Value t104876 = P14_50221; ({ const Value t104877[] = {listed({listed({listed({Value((-9.2)), Value(1.6)}), listed({Value((-9.2)), Value(4.0)})})}), get(P14_50221, NM(239), SITE(69253)), Value(0.8)}; invoke(t104876, NM(246), SITE(69254), t104877, uint32_t(3)); }); });
}
}
(void)({ const Value t104878[] = {K_50217, P14_50221, Value((-14.0)), Value(14.0), Value(2.0)}; call(G.mirror_403, undefined, t104878, uint32_t(5)); });
return undefined;
}
// ruin 16129
Value w7458(const Call& c) { (void)c;     Value K_50621 = c[0]; Value i_50622 = c[1]; Value T4_50623 = c[2]; 
double g_50624 = (num(({ const Value t106124 = K_50621; ({ const Value t106125[] = {Value(0.5), get(T4_50623, NM(235), SITE(69988))}; invoke(t106124, NM(30), SITE(69989), t106125, uint32_t(2)); }); })) * 1.2); Value P14_50625 = f126(K_50621, T4_50623, made(SHAPE(1274), {Value(g_50624), Value((less(({ const Value t106126 = T4_50623; ({ const Value t106127[] = {Value(1.0)}; invoke(t106126, NM(126), SITE(69990), t106127, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value s2_50626 = listed({Value(156.0), Value(142.0), Value(124.0)});
(void)({ const Value t106128 = P14_50625; ({ const Value t106129[] = {listed({listed({Value((-44.0)), Value((-8.0))}), listed({Value((-30.0)), Value(5.0)}), listed({Value(26.0), Value(6.0)}), listed({Value(44.0), Value((-9.0))})}), get(T4_50623, NM(1288), SITE(69991))}; invoke(t106128, NM(245), SITE(69992), t106129, uint32_t(2)); }); });
(void)({ const Value t106130 = P14_50625; ({ const Value t106131[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value((-24.0)), Value(15.0)}), listed({Value((-23.0)), Value(11.0)}), listed({Value((-17.0)), Value(12.0)}), listed({Value((-16.0)), Value(18.0)}), listed({Value((-12.0)), Value(18.0)}), listed({Value((-11.0)), Value(9.0)}), listed({Value(2.0), Value(9.0)}), listed({Value(3.0), Value(5.0)})}), s2_50626}; invoke(t106130, NM(245), SITE(69993), t106131, uint32_t(2)); }); });
(void)({ const Value t106132 = P14_50625; ({ const Value t106133[] = {listed({listed({Value(2.0), Value(5.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(4.4), Value(30.0)}), listed({Value(5.0), Value(27.0)}), listed({Value(7.0), Value(28.0)}), listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(11.4), Value(24.0)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)})}), s2_50626}; invoke(t106132, NM(245), SITE(69994), t106133, uint32_t(2)); }); });
(void)({ const Value t106134 = P14_50625; ({ const Value t106135[] = {listed({listed({Value(13.0), Value(5.0)}), listed({Value(13.0), Value(14.0)}), listed({Value(19.0), Value(13.0)}), listed({Value(20.0), Value(16.0)}), listed({Value(24.0), Value(16.0)}), listed({Value(25.0), Value(5.0)})}), s2_50626}; invoke(t106134, NM(245), SITE(69995), t106135, uint32_t(2)); }); });
(void)({ const Value t106136 = P14_50625; ({ const Value t106137[] = {Value((-15.0)), Value(13.0), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.6), Value(2.6), Value(1.0), made(SHAPE(1278), {listed({Value(150.0), Value(170.0), Value(184.0)}), Value(0.0)})}; invoke(t106136, NM(254), SITE(69996), t106137, uint32_t(10)); }); });
(void)({ const Value t106138 = P14_50625; ({ const Value t106139[] = {Value((-8.0)), Value(5.4), Value(3.0), Value(1.0), Value(3.2), Value(0.0), Value(1.4), Value(2.0), Value(2.0), made(SHAPE(1278), {listed({Value(96.0), Value(104.0), Value(108.0)}), Value(0.0)})}; invoke(t106138, NM(254), SITE(69997), t106139, uint32_t(10)); }); });
(void)({ const Value t106140 = P14_50625; ({ const Value t106141[] = {Value(6.0), Value(17.0), Value(1.0), Value(2.0), Value(0.0), Value(5.0), Value(1.0), Value(2.0), Value(3.0), made(SHAPE(1278), {listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.0)})}; invoke(t106140, NM(254), SITE(69998), t106141, uint32_t(10)); }); });
(void)({ const Value t106142 = P14_50625; ({ const Value t106143[] = {listed({listed({Value(8.0), Value(31.0)}), listed({Value(11.0), Value(30.4)}), listed({Value(13.0), Value(22.0)}), listed({Value(13.0), Value(5.0)}), listed({Value(9.0), Value(5.0)})}), Value(0.16)}; invoke(t106142, NM(250), SITE(69999), t106143, uint32_t(2)); }); });
(void)({ const Value t106144 = P14_50625; ({ const Value t106145[] = {Value((-34.0)), Value((-1.0)), Value(9.0), TX(82), Value(2.0)}; invoke(t106144, NM(261), SITE(70000), t106145, uint32_t(5)); }); });
(void)({ const Value t106146 = P14_50625; ({ const Value t106147[] = {Value(30.0), Value(0.0), Value(8.0), TX(82), Value(4.0)}; invoke(t106146, NM(261), SITE(70001), t106147, uint32_t(5)); }); });
(void)({ const Value t106148 = P14_50625; ({ const Value t106149[] = {listed({listed({listed({Value(4.0), Value(30.0)}), listed({Value(4.0), Value(38.0)})})}), get(P14_50625, NM(239), SITE(70002)), Value(0.8)}; invoke(t106148, NM(246), SITE(70003), t106149, uint32_t(3)); }); });
double t_50627 = (num(get(K_50621, NM(123), SITE(70004))) * 3.0);
(void)({ const Value t106150 = P14_50625; ({ const Value t106151[] = {listed({listed({Value(4.0), Value(38.0)}), listed({Value(7.4), Value((37.6 + (0.3 * std::sin(t_50627))))}), listed({Value(7.4), Value((35.6 + (0.3 * std::sin(t_50627))))}), listed({Value(4.0), Value(36.0)})}), listed({Value(184.0), Value(60.0), Value(50.0)})}; invoke(t106150, NM(245), SITE(70005), t106151, uint32_t(2)); }); });
(void)({ const Value t106152 = P14_50625; ({ const Value t106153[] = {listed({listed({Value((-28.0)), Value(4.0)}), listed({Value((-28.0)), Value(15.0)}), listed({Value(2.0), Value(10.0)}), listed({Value(2.0), Value(30.0)}), listed({Value(13.0), Value(30.0)}), listed({Value(13.0), Value(4.0)})}), Value(0.45), Value(0.1)}; invoke(t106152, NM(252), SITE(70006), t106153, uint32_t(3)); }); });
return undefined;
}
// slew 16717
Value w7512(const Call& c) { Globals& G = *now_; (void)c;     Value P14_51018 = c[0]; Value r_51019 = c[1]; Value s2_51020 = c[2]; 
for (Walk t107201(listed({Value((-30.0)), Value(6.0)})); t107201.next();) { Value a2_51021 = t107201.now();
{
double d_51022 = (less(({ const Value t107202[] = {s2_51020, a2_51021}; call(G.hash_224, undefined, t107202, uint32_t(2)); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value q2_51023 = ({ Value t107204 = listed({listed({Value(70.0), Value(110.0), Value(140.0)}), listed({Value(190.0), Value(150.0), Value(60.0)}), listed({Value(90.0), Value(120.0), Value(104.0)})}); element(t107204, double(i32((num(({ const Value t107203[] = {Value(2.0)}; call(r_51019, undefined, t107203, uint32_t(1)); })) * 3.0)) | i32(0.0))); }); double u_51024 = (0.9 + (0.25 * num(({ const Value t107205[] = {s2_51020, a2_51021, Value(1.0)}; call(G.hash_224, undefined, t107205, uint32_t(3)); }))));
(void)({ const Value t107206 = P14_51018; ({ const Value t107207[] = {listed({listed({listed({Value((num(a2_51021) - 4.0)), Value(0.0)}), listed({Value((num(a2_51021) - 2.0)), Value(14.0)})}), listed({listed({add(a2_51021, Value(4.0)), Value(0.0)}), listed({add(a2_51021, Value(2.0)), Value(14.0)})})}), q2_51023, Value(Jmax(1.2, (1.2 * num(get(P14_51018, NM(235), SITE(70617))))))}; invoke(t107206, NM(246), SITE(70618), t107207, uint32_t(3)); }); });
(void)({ const Value t107208 = P14_51018; ({ const Value t107209[] = {Value((num(a2_51021) - 3.6)), Value(14.0), Value(8.0), Value(6.0), q2_51023}; invoke(t107208, NM(82), SITE(70619), t107209, uint32_t(5)); }); });
(void)({ const Value t107210 = P14_51018; ({ const Value t107211[] = {listed({listed({add(a2_51021, Value((d_51022 * 3.0))), Value(19.0)}), listed({add(a2_51021, Value((d_51022 * (3.0 + (30.0 * std::cos(u_51024)))))), Value((19.0 + (34.0 * std::sin(u_51024))))})}), listed({listed({add(a2_51021, Value((d_51022 * 5.0))), Value(17.0)}), listed({add(a2_51021, Value((d_51022 * (3.6 + (30.0 * std::cos(u_51024)))))), Value((18.0 + (34.0 * std::sin(u_51024))))})}), Value(7.0), q2_51023, Value(0.8)}; invoke(t107210, NM(256), SITE(70620), t107211, uint32_t(5)); }); });
(void)({ const Value t107212 = P14_51018; ({ const Value t107213[] = {listed({listed({listed({add(a2_51021, Value((d_51022 * (3.0 + (30.0 * std::cos(u_51024)))))), Value((19.0 + (34.0 * std::sin(u_51024))))}), listed({add(a2_51021, Value((d_51022 * (3.0 + (30.0 * std::cos(u_51024)))))), Value(11.0)})})}), get(P14_51018, NM(239), SITE(70621)), Value(0.8)}; invoke(t107212, NM(246), SITE(70622), t107213, uint32_t(3)); }); });
}
}
(void)({ const Value t107214 = P14_51018; ({ const Value t107215[] = {Value(24.0), Value((-1.0)), Value(46.0), Value(9.0), Value(2.6), listed({Value(168.0), Value(160.0), Value(146.0)}), listed({Value(120.0), Value(122.0), Value(122.0)}), Value(0.0)}; invoke(t107214, NM(151), SITE(70623), t107215, uint32_t(8)); }); });
(void)({ const Value t107216 = P14_51018; ({ const Value t107217[] = {Value(27.0), Value(1.0), Value(7.0), Value(1.0), Value(6.0), Value(0.0), Value(3.4), Value(4.6), s2_51020, made(SHAPE(432), {Value(0.5)})}; invoke(t107216, NM(254), SITE(70624), t107217, uint32_t(10)); }); });
return undefined;
}
// dug 17262
Value w7557(const Call& c) { (void)c;     Value K_51219 = c[0]; 
return ({ const Value t107601 = get(({ Value t107599 = get(K_51219, NM(372), SITE(70886)); element(t107599, get(K_51219, NM(373), SITE(70887))); }), NM(374), SITE(70888)); truthy(t107601) ? t107601 : get(({ Value t107600 = get(K_51219, NM(372), SITE(70889)); element(t107600, get(K_51219, NM(375), SITE(70890))); }), NM(374), SITE(70891)); });
}
// signpost 18080
Value w7620(const Call& c) { Globals& G = *now_; (void)c;     Value K_51478 = c[0]; Value q2_51479 = c[1]; Value T4_51480 = c[2]; 
Value P14_51481 = f126(K_51478, T4_51480, undefined);
(void)({ const Value t108165 = P14_51481; ({ const Value t108166[] = {listed({listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(2.9)})})}), listed({Value(120.0), Value(92.0), Value(66.0)}), Value(2.2)}; invoke(t108165, NM(246), SITE(71262), t108166, uint32_t(3)); }); });
for (Walk t108167(listed({listed({Value(2.5), Value(1.0)}), listed({Value(2.1), Value((-1.0))}), listed({Value(1.7), Value(1.0)})})); t108167.next();) { const Value t108168 = listOf(t108167.now()); Value b_51482 = element(t108168, 0.0); Value d_51483 = element(t108168, 1.0);
(void)({ const Value t108169 = P14_51481; ({ const Value t108170[] = {(less(d_51483, Value(0.0), 1) ? listed({listed({Value(0.1), b_51482}), listed({Value(1.4), b_51482}), listed({Value(1.7), add(b_51482, Value(0.16))}), listed({Value(1.4), add(b_51482, Value(0.32))}), listed({Value(0.1), add(b_51482, Value(0.32))})}) : listed({listed({Value((-0.1)), b_51482}), listed({Value((-1.4)), b_51482}), listed({Value((-1.7)), add(b_51482, Value(0.16))}), listed({Value((-1.4)), add(b_51482, Value(0.32))}), listed({Value((-0.1)), add(b_51482, Value(0.32))})})), listed({Value(214.0), Value(178.0), Value(66.0)})}; invoke(t108169, NM(245), SITE(71263), t108170, uint32_t(2)); }); });
}
if (truthy(({ const Value t108171[] = {K_51478}; call(G.out_640, undefined, t108171, uint32_t(1)); }))) {
{
(void)({ const Value t108172[] = {K_51478, q2_51479, Value(1.9), made(SHAPE(1297), {TX(72), Value((-1.0)), Value(2.0), TX(6609), TX(380)})}; call(G.one2_642, undefined, t108172, uint32_t(4)); });
(void)({ const Value t108173[] = {K_51478, q2_51479, Value(2.8), made(SHAPE(1298), {TX(619), Value((-1.0)), TX(61), TX(6563)}), Value(1.0)}; call(G.one2_642, undefined, t108173, uint32_t(5)); });
}
}
return undefined;
}
// horn 21923
Value w7846(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value M7_52460 = c[0]; Value E2_52461 = c[1]; Value tm_52462 = c[2]; Value st4_52463 = c[3]; 
Value T4_52464 = get(self, NM(830), SITE(73457));
if (truthy(({ const bool t110747 = (equal(E2_52461, T4_52464) || !equal(M7_52460, T4_52464)); t110747 ? Value(t110747) : get(st4_52463, NM(854), SITE(73458)); }))) {
return undefined;
}
Value e_52465 = ({ const Value t110748 = get(self, NM(2341), SITE(73459)); ({ const Value t110749[] = {E2_52461}; invoke(t110748, NM(176), SITE(73460), t110749, uint32_t(1)); }); });
if (!truthy(e_52465)) {
(void)({ const Value t110750 = get(self, NM(2341), SITE(73461)); ({ const Value t110751[] = {E2_52461, (e_52465 = made(SHAPE(1332), {get(T4_52464, NM(123), SITE(73462)), Value(0.0)}))}; invoke(t110750, NM(179), SITE(73463), t110751, uint32_t(2)); }); });
}
if (((less(tm_52462, Value(1.55), 0) && !truthy(get(e_52465, NM(2038), SITE(73464)))) && less(get(T4_52464, NM(924), SITE(73465)), Value(0.3), 1))) {
{
(void)({ const double t110752 = 1.0; set(e_52465, NM(2038), Value(t110752), SITE(73466)); t110752; });
bool sc_52466 = equal(({ Value t110754; t110754 = ({ const Value t110755 = get(self, NM(1146), SITE(73467)); if (t110755.none()) goto L110753; get(t110755, NM(112), SITE(73468)); }); L110753: t110754; }), E2_52461);
if (((sc_52466 || less(({ const Value t110756 = self; invoke(t110756, NM(1269), SITE(73469), nullptr, uint32_t(0)); }), Value(0.75), 0)) && ({ Value t110758 = get(T4_52464, NM(123), SITE(73470)); less(t110758, ({ const Value t110757 = get(self, NM(2378), SITE(73471)); truthy(t110757) ? t110757 : Value(0.0); }), 1); }))) {
{
(void)({ const Value t110759 = get(T4_52464, NM(1333), SITE(73472)); ({ const Value t110760[] = {E2_52461, ({ const Value t110761 = get(T4_52464, NM(1333), SITE(73473)); ({ const Value t110762[] = {Value((sc_52466 ? 2.0 : 1.0))}; invoke(t110761, NM(1324), SITE(73474), t110762, uint32_t(1)); }); }), TX(4992)}; invoke(t110759, NM(2683), SITE(73475), t110760, uint32_t(3)); }); });
(void)({ const Value t110763 = add(get(T4_52464, NM(123), SITE(73476)), Value(2.0)); set(self, NM(2378), t110763, SITE(73477)); t110763; });
if (less(({ const Value t110764 = self; invoke(t110764, NM(1269), SITE(73478), nullptr, uint32_t(0)); }), Value(0.34), 0)) {
(void)({ const Value t110765 = get(get(T4_52464, NM(1333), SITE(73479)), NM(1946), SITE(73480)); ({ const Value t110766[] = {made(SHAPE(1313), {E2_52461, Value((Jmax(0.2, num(tm_52462)) + 0.45)), Value(function(w7847, "do", 1, {T4_52464}, 2))})}; invoke(t110765, NM(2), SITE(73481), t110766, uint32_t(1)); }); });
}
}
}
}
}
return undefined;
}
// mid2 24816
Value w8035(const Call& c) { Globals& G = *now_; (void)c;     Value a2_53695 = c[0]; Value b_53696 = c[1]; Value u_53697 = c[2]; 
return listed({({ const Value t114483[] = {element(a2_53695, 0.0), element(b_53696, 0.0), u_53697}; call(G.mix4_853, undefined, t114483, uint32_t(3)); }), ({ const Value t114484[] = {element(a2_53695, 1.0), element(b_53696, 1.0), u_53697}; call(G.mix4_853, undefined, t114484, uint32_t(3)); })});
}
// sing 24937
Value w8091(const Call& c) { Globals& G = *now_; (void)c;     Value t_53774 = c[0]; 
return made(SHAPE(1367), {listed({Value(0.32), Value(((-0.1) + (0.08 * num(({ const Value t114631[] = {Value((num(t_53774) * 1.5))}; call(G.sin2_844, undefined, t114631, uint32_t(1)); })))))}), listed({Value(0.24), Value(((-0.24) + (0.07 * num(({ const Value t114632[] = {Value(((num(t_53774) * 1.5) + 0.9))}; call(G.sin2_844, undefined, t114632, uint32_t(1)); })))))}), Value(((-0.12) + (0.05 * num(({ const Value t114633[] = {Value((num(t_53774) * 2.0))}; call(G.sin2_844, undefined, t114633, uint32_t(1)); })))))});
}
// hold 24960
Value w8105(const Call& c) { (void)c;      
return made(SHAPE(608), {listed({Value(0.36), Value((-0.3))}), listed({Value(0.32), Value((-0.32))}), Value((-0.04))});
}
// ride 25014
Value w8144(const Call& c) { Globals& G = *now_; (void)c;     Value t_53830 = c[0]; 
return made(SHAPE(1401), {Value(0.86), Value(0.3), listed({Value(0.42), Value((-0.24))}), listed({Value(0.4), Value((-0.26))}), listed({listed({Value((0.1 + (0.12 * num(({ const Value t114722[] = {Value((num(t_53830) * 5.0))}; call(G.cos2_845, undefined, t114722, uint32_t(1)); }))))), Value((0.2 + (0.12 * num(({ const Value t114723[] = {Value((num(t_53830) * 5.0))}; call(G.sin2_844, undefined, t114723, uint32_t(1)); })))))}), listed({Value((0.1 - (0.12 * num(({ const Value t114724[] = {Value((num(t_53830) * 5.0))}; call(G.cos2_845, undefined, t114724, uint32_t(1)); }))))), Value((0.2 - (0.12 * num(({ const Value t114725[] = {Value((num(t_53830) * 5.0))}; call(G.sin2_844, undefined, t114725, uint32_t(1)); })))))})})});
}
// spines 28287
Value w8198(const Call& c) { Globals& G = *now_; (void)c;     Value from3_54041 = c[0]; Value to_54042 = c[1]; Value n3_54043 = c[2]; Value h4_54044 = c[3]; Value y_54045 = c[4]; 
Value s2_54046 = TX(2);
{ double i_54047 = 0.0;
for (; less(Value(i_54047), n3_54043, 0); (i_54047 = (i_54047 + 1.0))) {
{
double u_54048 = ({ double t115060 = i_54047; (t115060 / (num(n3_54043) - 1.0)); }); Value X_54049 = ({ const Value t115061[] = {from3_54041, to_54042, Value(u_54048)}; call(G.mix3_221, undefined, t115061, uint32_t(3)); }); Value Y_54050 = ({ const Value t115062[] = {X_54049}; call(y_54045, undefined, t115062, uint32_t(1)); }); double H6_54051 = ({ Value t115065 = ({ const Value t115063[] = {Value(u_54048)}; call(h4_54044, undefined, t115063, uint32_t(1)); }); (num(t115065) * (0.8 + (0.4 * num(({ const Value t115064[] = {Value(i_54047), Value(77.0)}; call(G.hash_224, undefined, t115064, uint32_t(2)); }))))); }); double w_54052 = ((num(({ const Value t115066[] = {Value((num(to_54042) - num(from3_54041)))}; call(G.abs3_922, undefined, t115066, uint32_t(1)); })) / num(n3_54043)) * 0.62);
(void)(s2_54046 = ({ Value t115087 = s2_54046; add(t115087, glue({TX(1643), ({ const Value t115067 = add(X_54049, Value(w_54052)); ({ const Value t115068[] = {Value(4.0)}; invoke(t115067, NM(174), SITE(77792), t115068, uint32_t(1)); }); }), TX(197), ({ const Value t115069 = Value((num(Y_54050) - 0.008)); ({ const Value t115070[] = {Value(4.0)}; invoke(t115069, NM(174), SITE(77793), t115070, uint32_t(1)); }); }), TX(1525), ({ const Value t115071 = add(X_54049, Value(0.002)); ({ const Value t115072[] = {Value(4.0)}; invoke(t115071, NM(174), SITE(77794), t115072, uint32_t(1)); }); }), TX(197), ({ const Value t115073 = add(Y_54050, Value((H6_54051 * 0.6))); ({ const Value t115074[] = {Value(4.0)}; invoke(t115073, NM(174), SITE(77795), t115074, uint32_t(1)); }); }), TX(197), ({ const Value t115075 = Value((num(X_54049) - (H6_54051 * 0.62))); ({ const Value t115076[] = {Value(4.0)}; invoke(t115075, NM(174), SITE(77796), t115076, uint32_t(1)); }); }), TX(197), ({ const Value t115077 = add(Y_54050, Value(H6_54051)); ({ const Value t115078[] = {Value(4.0)}; invoke(t115077, NM(174), SITE(77797), t115078, uint32_t(1)); }); }), TX(1525), ({ const Value t115079 = Value((num(X_54049) - (w_54052 * 0.9))); ({ const Value t115080[] = {Value(4.0)}; invoke(t115079, NM(174), SITE(77798), t115080, uint32_t(1)); }); }), TX(197), ({ const Value t115081 = add(Y_54050, Value((H6_54051 * 0.3))); ({ const Value t115082[] = {Value(4.0)}; invoke(t115081, NM(174), SITE(77799), t115082, uint32_t(1)); }); }), TX(197), ({ const Value t115083 = Value((num(X_54049) - w_54052)); ({ const Value t115084[] = {Value(4.0)}; invoke(t115083, NM(174), SITE(77800), t115084, uint32_t(1)); }); }), TX(197), ({ const Value t115085 = Value((num(Y_54050) - 0.008)); ({ const Value t115086[] = {Value(4.0)}; invoke(t115085, NM(174), SITE(77801), t115086, uint32_t(1)); }); }), TX(3696)})); }));
}
} }
return s2_54046;
}
// postOff 29056
Value w8228(const Call& c) { Globals& G = *now_; (void)c;     Value q2_54142 = c[0]; Value side7_54143 = c[1]; 
return Value(Jmax(0.8, (2.4 - num(({ const Value t115231[] = {q2_54142, side7_54143}; call(G.paved_980, undefined, t115231, uint32_t(2)); })))));
}
// function 29258
Value w8264(const Call& c) { Globals& G = *now_; (void)c;     Value a2_54315 = c[0]; Value q2_54316 = c[1]; 
return add(a2_54315, ({ const Value t115594[] = {q2_54316}; call(G.much_989, undefined, t115594, uint32_t(1)); }));
}
// function 30536
Value w8378(const Call& c) { (void)c;   const Value x_54667 = c.fn->held_()[0]; const Value len2_54646 = c.fn->held_()[1]; const Value l_54652 = c.fn->held_()[2];  Value g_54668 = c[0]; 
return ({ const bool t116763 = (equal(get(g_54668, NM(519), SITE(79081)), TX(932)) && !truthy(get(g_54668, NM(928), SITE(79082)))); !t116763 ? Value(t116763) : ({ const bool t116762 = ({ double t116759 = std::fabs((num(get(g_54668, NM(914), SITE(79083))) - num(x_54667))); (t116759 < ((num(add(get(g_54668, NM(58), SITE(79084)), len2_54646)) / 2.0) + 0.6)); }); t116762 ? Value(t116762) : ({ const Value t116760 = l_54652; ({ const Value t116761[] = {Value(function(w8379, "", 1, {x_54667}, 2))}; invoke(t116760, NM(55), SITE(79085), t116761, uint32_t(1)); }); }); }); });
}
// pieces 30791
Value w8400(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_54797 = c[0]; Value i_54798 = c[1]; 
return ({ const Value t117252 = get(self, NM(183), SITE(79650)); ({ const Value t117253[] = {Value(function(w8401, "", 1, {i_54798, K_54797}, 2))}; invoke(t117252, NM(16), SITE(79651), t117253, uint32_t(1)); }); });
}
// function 31392
Value w8448(const Call& c) { (void)c;     Value a2_54940 = c[0]; 
return ({ const Value t117869 = a2_54940; ({ const Value t117870[] = {Value(1.0)}; invoke(t117869, NM(924), SITE(80104), t117870, uint32_t(1)); }); });
}
// flight 34569
Value w8473(const Call& c) { (void)c;     Value u0_55001 = c[0]; Value up1_55002 = c[1]; Value high4_55003 = c[2]; 
return Value(({ double t118070 = std::sqrt(((2.0 * num(high4_55003)) / 1.62)); (t118070 + std::sqrt(((2.0 * (num(add(high4_55003, u0_55001)) - num(up1_55002))) / 1.62))); }));
}
// function 35384
static Sleeper g8484(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_55031 = c[0]; 
Value a2_55032 = ({ const Value t118217 = S37_55031; ({ const Value t118218[] = {TX(907), TX(687)}; invoke(t118217, NM(920), SITE(80359), t118218, uint32_t(2)); }); }); Value b_55033 = ({ const Value t118219 = S37_55031; ({ const Value t118220[] = {TX(982), Value((num(get(S37_55031, NM(7), SITE(80360))) - 0.8)), get(S37_55031, NM(108), SITE(80361))}; invoke(t118219, NM(927), SITE(80362), t118220, uint32_t(3)); }); });
(void)({ const Value t118221 = get(S37_55031, NM(108), SITE(80363)); set(a2_55032, NM(108), t118221, SITE(80364)); t118221; });
{ double i_55034 = 0.0;
for (; (i_55034 < 5.0); (i_55034 = (i_55034 + 1.0))) {
{
(void)(co_await Each{({ const Value t118223 = a2_55032; ({ const Value t118224[] = {Value((num(({ Value t118225 = get(S37_55031, NM(7), SITE(80365)); add(t118225, Value((i_55034 * 0.5))); })) - 1.0)), get(S37_55031, NM(108), SITE(80366)), made(SHAPE(181), {Value(0.6)})}; invoke(t118223, NM(918), SITE(80367), t118224, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t118226 = a2_55032; ({ const Value t118227[] = {TX(692), ({ const Value t118228 = S37_55031; ({ const Value t118229[] = {Value(3.0), Value(6.0)}; invoke(t118228, NM(115), SITE(80368), t118229, uint32_t(2)); }); }), made(SHAPE(210), {TX(707), Value(1.0)})}; invoke(t118226, NM(922), SITE(80369), t118227, uint32_t(3)); }); })});
if (truthy(({ const Value t118230 = S37_55031; ({ const Value t118231[] = {Value(0.4)}; invoke(t118230, NM(221), SITE(80370), t118231, uint32_t(1)); }); }))) {
(void)({ const Value t118232 = S37_55031; ({ const Value t118233[] = {TX(707), Value((-24.0)), a2_55032}; invoke(t118232, NM(902), SITE(80371), t118233, uint32_t(3)); }); });
}
}
} }
(void)(co_await Each{({ const Value t118234 = a2_55032; ({ const Value t118235[] = {TX(762), Value(2.5)}; invoke(t118234, NM(922), SITE(80372), t118235, uint32_t(2)); }); })});
(void)({ const bool t118236 = true; set(b_55033, NM(928), Value(t118236), SITE(80373)); t118236; });
(void)(co_await Each{({ const Value t118237 = a2_55032; invoke(t118237, NM(447), SITE(80374), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8484(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8484(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// deep 36868
Value w8576(const Call& c) { (void)c;     Value x_55302 = c[0]; Value z_55303 = c[1]; Value b_55304 = c[2]; Value X_55305 = c[3]; Value Z6_55306 = c[4]; Value w_55307 = c[5]; Value d_55308 = c[6]; 
double u_55309 = ((num(x_55302) - num(X_55305)) / num(w_55307)); double v_55310 = ((num(z_55303) - num(Z6_55306)) / num(d_55308));
return Value(((u_55309 * u_55309) + (v_55310 * v_55310)));
}
// still 37131
Value w8591(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t120341 = ({ 0.0; undefined; }); set(self, NM(111), t120341, SITE(81906)); t120341; });
(void)({ const bool t120342 = false; set(self, NM(336), Value(t120342), SITE(81907)); t120342; });
(void)({ const Value t120343 = null; set(self, NM(983), t120343, SITE(81908)); t120343; });
return undefined;
}
// function 37433
Value w8625(const Call& c) { (void)c;     Value q2_55496 = c[0]; 
return Value(!truthy(get(q2_55496, NM(860), SITE(82248))));
}
// on13 37923
Value f8712(Value a2_55760, Value b_55761, Value l_55758, Value P14_55752) { 
return ({ const Value t121602 = l_55758; ({ const Value t121603[] = {Value(function(w8713, "", 1, {a2_55760, P14_55752, b_55761}, 2))}; invoke(t121602, NM(55), SITE(83087), t121603, uint32_t(1)); }); });
}
// kindsOf 40032
Value w8875(const Call& c) { Globals& G = *now_; (void)c;     Value i_56719 = c[0]; 
return ({ const Value t123599 = G.kinds3_1221; const Value t123600 = i_56719; Value t123598 = element(t123599, t123600); if (t123598.none()) { t123598 = ({ const Value t123601 = global(NM(50), SITE(84529)); ({ const Value t123602[] = {({ const Value t123608 = ({ const Value t123606 = ({ const Value t123604 = ({ const Value t123603 = element(G.KIND9_1220, i_56719); truthy(t123603) ? t123603 : TX(2); }); ({ const Value t123605[] = {regex(TX(1388), "")}; invoke(t123604, NM(20), SITE(84530), t123605, uint32_t(1)); }); }); ({ const Value t123607[] = {global(NM(501), SITE(84531))}; invoke(t123606, NM(52), SITE(84532), t123607, uint32_t(1)); }); }); ({ const Value t123609[] = {Value(function(w8876, "", 1, {i_56719}, 2))}; invoke(t123608, NM(16), SITE(84533), t123609, uint32_t(1)); }); })}; invoke(t123601, NM(1082), SITE(84534), t123602, uint32_t(1)); }); }); put(t123599, t123600, t123598); } t123598; });
}
// bezierCurveTo 40053
Value w8881(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_56730 = c[0]; Value b_56731 = c[1]; Value c2_56732 = c[2]; Value d_56733 = c[3]; Value x_56734 = c[4]; Value y_56735 = c[5]; 
const Value t123628 = listOf(get(self, NM(53), SITE(84550))); Value X_56736 = element(t123628, 0.0); Value Y_56737 = element(t123628, 1.0);
{ double e_56738 = 1.0;
for (; (e_56738 <= 16.0); (e_56738 = (e_56738 + 1.0))) {
{
double t_56739 = (e_56738 / 16.0); double u_56740 = (1.0 - t_56739);
(void)({ const Value t123630 = get(self, NM(554), SITE(84551)); ({ const Value t123631[] = {listed({Value(({ double t123634 = ({ double t123633 = ({ double t123632 = (((u_56740 * u_56740) * u_56740) * num(X_56736)); (t123632 + ((((3.0 * u_56740) * u_56740) * t_56739) * num(a2_56730))); }); (t123633 + ((((3.0 * u_56740) * t_56739) * t_56739) * num(c2_56732))); }); (t123634 + (((t_56739 * t_56739) * t_56739) * num(x_56734))); })), Value(({ double t123637 = ({ double t123636 = ({ double t123635 = (((u_56740 * u_56740) * u_56740) * num(Y_56737)); (t123635 + ((((3.0 * u_56740) * u_56740) * t_56739) * num(b_56731))); }); (t123636 + ((((3.0 * u_56740) * t_56739) * t_56739) * num(d_56733))); }); (t123637 + (((t_56739 * t_56739) * t_56739) * num(y_56735))); }))})}; invoke(t123630, NM(2), SITE(84552), t123631, uint32_t(1)); }); });
}
} }
return undefined;
}
// Pen 46125
Value w9030(const Call& c) { Globals& G = *now_; (void)c;      
return G.Pen2_1493;
}
// boxstand 46133
Value w9038(const Call& c) { Globals& G = *now_; (void)c;      
return G.boxstand_1504;
}
// put 48576
Value w9292(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value choice_58482 = c[0]; Value t126814 = c[1]; if (t126814.undef()) t126814 = Value(false); Value at14_58483 = t126814; 
(void)({ const Value t126815 = (truthy(element(G.WEATHERS_1440, choice_58482)) ? choice_58482 : Value(0.0)); set(self, NM(2883), t126815, SITE(86099)); t126815; });
if (({ Value t126816 = get(self, NM(2883), SITE(86100)); equal(t126816, Value(G.RANDOM_1442)); })) {
{
(void)({ const double t126817 = 0.0; set(self, NM(2890), Value(t126817), SITE(86101)); t126817; });
(void)({ const double t126818 = 3.0; set(self, NM(494), Value(t126818), SITE(86102)); t126818; });
if (truthy(at14_58483)) {
(void)({ const Value t126819 = self; ({ const Value t126820[] = {TX(6931), Value(0.0)}; invoke(t126819, NM(363), SITE(86103), t126820, uint32_t(2)); }); });
}
(void)({ const double t126821 = (truthy(at14_58483) ? 1.0 : 20.0); set(self, NM(2891), Value(t126821), SITE(86104)); t126821; });
return undefined;
}
}
(void)({ const Value t126822 = self; ({ const Value t126823[] = {(({ Value t126825 = get(self, NM(2883), SITE(86107)); equal(t126825, Value(G.LIVE2_1441)); }) ? (truthy(get(self, NM(790), SITE(86105))) ? TX(6932) : TX(3223)) : ({ Value t126824 = G.WEATHERS_1440; element(t126824, get(self, NM(2883), SITE(86106))); })), Value((truthy(at14_58483) ? 0.0 : 9.0))}; invoke(t126822, NM(363), SITE(86108), t126823, uint32_t(2)); }); });
return undefined;
}
// when 49149
Value w9332(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58685 = c[0]; 
return ({ const Value t127643[] = {get(q2_58685, NM(121), SITE(86851)), Value(0.4), Value(0.8)}; call(G.ease_223, undefined, t127643, uint32_t(3)); });
}
// when 49154
Value w9337(const Call& c) { Globals& G = *now_; (void)c;     Value q2_58690 = c[0]; 
return ({ const Value t127649[] = {get(q2_58690, NM(121), SITE(86857)), Value(0.7), Value(0.95)}; call(G.ease_223, undefined, t127649, uint32_t(3)); });
}
// function 50451
Value w9445(const Call& c) { (void)c;   const Value R3_59301 = c.fn->held_()[0];  Value i_59354 = c[0]; 
return Value((num(element(get(R3_59301, NM(1385), SITE(88457)), i_59354)) - 0.1));
}
// in 51081
Value w9487(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60007 = c[0]; Value b_60008 = c[1]; Value f3_60009 = c[2]; Value t130640 = c[3]; if (t130640.undef()) t130640 = Value(0.0); Value rot_60010 = t130640; Value t130641 = c[4]; if (t130641.undef()) t130641 = Value(1.0); Value sx_60011 = t130641; Value t130642 = c[5]; if (t130642.undef()) t130642 = sx_60011; Value sy_60012 = t130642; 
Value x_60013 = get(self, NM(7), SITE(89308));
(void)({ const Value t130643 = x_60013; invoke(t130643, NM(31), SITE(89309), nullptr, uint32_t(0)); });
(void)({ const Value t130644 = x_60013; ({ const Value t130645[] = {a2_60007, b_60008}; invoke(t130644, NM(180), SITE(89310), t130645, uint32_t(2)); }); });
if (truthy(rot_60010)) {
(void)({ const Value t130646 = x_60013; ({ const Value t130647[] = {rot_60010}; invoke(t130646, NM(556), SITE(89311), t130647, uint32_t(1)); }); });
}
if ((!equal(sx_60011, Value(1.0)) || !equal(sy_60012, Value(1.0)))) {
(void)({ const Value t130648 = x_60013; ({ const Value t130649[] = {sx_60011, sy_60012}; invoke(t130648, NM(155), SITE(89312), t130649, uint32_t(2)); }); });
}
Value was_60014 = get(self, NM(135), SITE(89313));
(void)({ const Value t130650 = self; const Value t130652 = get(t130650, NM(135), SITE(89314)); const double t130653 = (num(t130652) * std::fabs(num(sx_60011))); set(t130650, NM(135), Value(t130653), SITE(89315)); t130653; });
(void)({ const Value t130654[] = {self}; call(f3_60009, undefined, t130654, uint32_t(1)); });
(void)({ const Value t130655 = was_60014; set(self, NM(135), t130655, SITE(89316)); t130655; });
(void)({ const Value t130656 = x_60013; invoke(t130656, NM(38), SITE(89317), nullptr, uint32_t(0)); });
return undefined;
}
// car 51203
Value w9505(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_60101 = c[0]; Value a2_60102 = c[1]; Value b_60103 = c[2]; Value s2_60104 = c[3]; Value t130761 = c[4]; if (t130761.undef()) t130761 = Value(object()); Value o_60105 = t130761; 
Value x_60106 = get(self, NM(7), SITE(89393));
(void)({ const Value t130762 = x_60106; invoke(t130762, NM(31), SITE(89394), nullptr, uint32_t(0)); });
(void)({ const Value t130763 = x_60106; ({ const Value t130764[] = {a2_60102, b_60103}; invoke(t130763, NM(180), SITE(89395), t130764, uint32_t(2)); }); });
(void)({ const Value t130765 = x_60106; ({ const Value t130766[] = {Value((1.0 / num(get(self, NM(135), SITE(89396))))), Value(((-1.0) / num(get(self, NM(135), SITE(89397)))))}; invoke(t130765, NM(155), SITE(89398), t130766, uint32_t(2)); }); });
(void)({ double t130770 = (num(get(self, NM(135), SITE(89399))) * num(s2_60104)); f1633(x_60106, i_60101, Value(0.0), Value(0.0), Value(t130770), ({ Obj* t130767 = object(3); t130767->put(NM(1102), Value(false)); copyInto(t130767, o_60105); copyInto(t130767, (({ Value t130769 = get(o_60105, NM(1021), SITE(89401)); !equal(t130769, ({ 0.0; undefined; })); }) ? made(SHAPE(1565), {({ const Value t130768[] = {i_60101, get(o_60105, NM(1021), SITE(89400))}; call(G.paintOf2_1261, undefined, t130768, uint32_t(2)); })}) : Value(object()))); Value{t130767}; })); });
(void)({ const Value t130771 = x_60106; invoke(t130771, NM(38), SITE(89402), nullptr, uint32_t(0)); });
return undefined;
}
// hoist 51465
Value w9528(const Call& c) { Globals& G = *now_; (void)c;     Value p_60184 = c[0]; Value t130995 = c[1]; if (t130995.undef()) t130995 = Value(object()); Value s2_60185 = t130995; 
Value a2_60186 = ({ const Value t130996 = get(s2_60185, NM(999), SITE(89530)); truthy(t130996) ? t130996 : Value(0.0); }); Value L3_60187 = ({ const Value t130997 = get(s2_60185, NM(924), SITE(89531)); !t130997.none() ? t130997 : Value(1.05); }); Value e_60188 = listed({Value(((-num(add(L3_60187, Value(0.2)))) * std::cos(num(a2_60186)))), Value((1.42 + (num(add(L3_60187, Value(0.2))) * std::sin(num(a2_60186)))))}); Value Y_60189 = TX(4072);
(void)({ const Value t130998 = p_60184; ({ const Value t130999[] = {Value((-0.5)), Value(0.9), Value(0.4)}; invoke(t130998, NM(315), SITE(89532), t130999, uint32_t(3)); }); });
(void)({ const Value t131000 = p_60184; ({ const Value t131001[] = {listed({listed({Value((-1.3)), Value(0.1)}), listed({Value(0.22), Value(0.1)})}), Y_60189, Value(0.07)}; invoke(t131000, NM(255), SITE(89533), t131001, uint32_t(3)); }); });
(void)({ const Value t131002 = p_60184; ({ const Value t131003[] = {listed({listed({Value(0.18), Value(0.1)}), listed({Value(0.0), Value(1.42)})}), Y_60189, Value(0.075)}; invoke(t131002, NM(255), SITE(89534), t131003, uint32_t(3)); }); });
(void)({ const Value t131004 = p_60184; ({ const Value t131005[] = {listed({listed({Value(0.24), Value(0.1)}), listed({Value(0.02), Value(0.8)})}), Y_60189, Value(0.04)}; invoke(t131004, NM(255), SITE(89535), t131005, uint32_t(3)); }); });
for (Walk t131006(listed({Value((-1.27)), Value(0.2)})); t131006.next();) { Value q2_60191 = t131006.now();
(void)({ const Value t131007 = p_60184; ({ const Value t131008[] = {q2_60191, Value(0.045), Value(0.045), TX(210)}; invoke(t131007, NM(112), SITE(89536), t131008, uint32_t(4)); }); });
}
Value m3_60190 = listed({Value(((-0.62) * std::cos(num(a2_60186)))), Value(((1.42 + (0.62 * std::sin(num(a2_60186)))) - 0.04))});
(void)({ const Value t131009 = p_60184; ({ const Value t131010[] = {listed({listed({Value(0.06), Value(0.62)}), listed({({ const Value t131011[] = {Value(0.06), element(m3_60190, 0.0), Value(0.62)}; call(G.mix6_1487, undefined, t131011, uint32_t(3)); }), ({ const Value t131012[] = {Value(0.62), element(m3_60190, 1.0), Value(0.62)}; call(G.mix6_1487, undefined, t131012, uint32_t(3)); })})}), TX(4121), Value(0.075)}; invoke(t131009, NM(255), SITE(89537), t131010, uint32_t(3)); }); });
(void)({ const Value t131013 = p_60184; ({ const Value t131014[] = {listed({listed({({ const Value t131015[] = {Value(0.06), element(m3_60190, 0.0), Value(0.55)}; call(G.mix6_1487, undefined, t131015, uint32_t(3)); }), ({ const Value t131016[] = {Value(0.62), element(m3_60190, 1.0), Value(0.55)}; call(G.mix6_1487, undefined, t131016, uint32_t(3)); })}), m3_60190}), TX(7007), Value(0.032)}; invoke(t131013, NM(255), SITE(89538), t131014, uint32_t(3)); }); });
(void)({ const Value t131017 = p_60184; ({ const Value t131018[] = {listed({listed({Value(0.06), Value(1.415)}), listed({Value(((-0.62) * std::cos(num(a2_60186)))), Value((1.42 + (0.62 * std::sin(num(a2_60186)))))})}), Y_60189, Value(0.085)}; invoke(t131017, NM(255), SITE(89539), t131018, uint32_t(3)); }); });
(void)({ const Value t131019 = p_60184; ({ const Value t131020[] = {listed({listed({Value(((-0.6) * std::cos(num(a2_60186)))), Value((1.42 + (0.6 * std::sin(num(a2_60186)))))}), e_60188}), TX(7008), Value(0.06)}; invoke(t131019, NM(255), SITE(89540), t131020, uint32_t(3)); }); });
(void)({ const Value t131021 = p_60184; ({ const Value t131022[] = {Value(0.0), Value(1.42), Value(0.035), TX(1636)}; invoke(t131021, NM(112), SITE(89541), t131022, uint32_t(4)); }); });
if (({ Value t131023 = get(s2_60185, NM(880), SITE(89542)); !equal(t131023, ({ 0.0; undefined; })); })) {
(void)({ const Value t131024 = p_60184; ({ const Value t131025[] = {listed({listed({Value(0.1), Value(0.66)}), listed({Value(0.42), Value((0.72 + (0.22 * num(get(s2_60185, NM(880), SITE(89543))))))})}), G.STEEL3_1494, Value(0.022)}; invoke(t131024, NM(255), SITE(89544), t131025, uint32_t(3)); }); });
}
return e_60188;
}
// lab 53504
Value w9688(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60794 = c[0]; 
Value r_60795 = ({ const Value t132434[] = {element(c2_60794, 0.0)}; call(G.lin1_1633, undefined, t132434, uint32_t(1)); }); Value g_60796 = ({ const Value t132435[] = {element(c2_60794, 1.0)}; call(G.lin1_1633, undefined, t132435, uint32_t(1)); }); Value b_60797 = ({ const Value t132436[] = {element(c2_60794, 2.0)}; call(G.lin1_1633, undefined, t132436, uint32_t(1)); }); double l_60798 = Jcbrt(({ double t132438 = ({ double t132437 = (0.4122214708 * num(r_60795)); (t132437 + (0.5363325363 * num(g_60796))); }); (t132438 + (0.0514459929 * num(b_60797))); })); double m3_60799 = Jcbrt(({ double t132440 = ({ double t132439 = (0.2119034982 * num(r_60795)); (t132439 + (0.6806995451 * num(g_60796))); }); (t132440 + (0.1073969566 * num(b_60797))); })); double s2_60800 = Jcbrt(({ double t132442 = ({ double t132441 = (0.0883024619 * num(r_60795)); (t132441 + (0.2817188376 * num(g_60796))); }); (t132442 + (0.6299787005 * num(b_60797))); }));
return listed({Value((((0.2104542553 * l_60798) + (0.793617785 * m3_60799)) - (0.0040720468 * s2_60800))), Value((((1.9779984951 * l_60798) - (2.428592205 * m3_60799)) + (0.4505937099 * s2_60800))), Value((((0.0259040371 * l_60798) + (0.7827717662 * m3_60799)) - (0.808675766 * s2_60800)))});
}
// function 54495
Value w9743(const Call& c) { (void)c;     Value i_61021 = c[0]; 
return Value((((!equal(get(i_61021, NM(85), SITE(90735)), TX(1775)) && !equal(get(i_61021, NM(85), SITE(90736)), TX(1778))) && !equal(get(i_61021, NM(85), SITE(90737)), TX(1787))) && !equal(get(i_61021, NM(85), SITE(90738)), TX(1779))));
}
// function 54809
Value w9777(const Call& c) { (void)c;   const Value l_61266 = c.fn->held_()[0];  Value a2_61267 = c[0]; Value p_61268 = c[1]; Value i_61269 = c[2]; 
Value q2_61270 = element(l_61266, ({ Value t133364 = add(i_61269, Value(1.0)); Jmod(num(t133364), num(lengthOf(l_61266, SITE(90996)))); }));
return Value(({ Value t133367 = add(a2_61267, Value(({ Value t133365 = element(p_61268, 0.0); (num(t133365) * num(element(q2_61270, 1.0))); }))); (num(t133367) - ({ Value t133366 = element(q2_61270, 0.0); (num(t133366) * num(element(p_61268, 1.0))); })); }));
}
// marble 60048
Value w9860(const Call& c) { Globals& G = *now_; (void)c;     Value K_61897 = c[0]; Value i_61898 = c[1]; Value T4_61899 = c[2]; 
Value g_61900 = ({ const Value t135095 = K_61897; ({ const Value t135096[] = {Value(0.5), get(T4_61899, NM(235), SITE(92018))}; invoke(t135095, NM(30), SITE(92019), t135096, uint32_t(2)); }); }); Value P14_61901 = f126(K_61897, T4_61899, made(SHAPE(1274), {g_61900, Value((less(({ const Value t135097 = T4_61899; ({ const Value t135098[] = {Value(1.0)}; invoke(t135097, NM(126), SITE(92020), t135098, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value w_61902 = listed({Value(214.0), Value(214.0), Value(210.0)}); Value hill__61903 = listed({listed({Value((-120.0)), Value((-10.0))})});
{ double e_61904 = 0.0;
for (; (e_61904 <= 26.0); (e_61904 = (e_61904 + 1.0))) {
{
double u_61905 = (e_61904 / 26.0);
(void)({ const Value t135100 = hill__61903; ({ const Value t135101[] = {listed({Value(((-116.0) + (236.0 * u_61905))), Value((((100.0 * Jpow(std::sin((M_PI * (0.04 + (0.92 * u_61905)))), 0.8)) + (14.0 * num(({ const Value t135102[] = {get(i_61898, NM(106), SITE(92021)), Value(6.0), Value((u_61905 * 7.0))}; call(G.noise_225, undefined, t135102, uint32_t(3)); })))) - 4.0))})}; invoke(t135100, NM(2), SITE(92022), t135101, uint32_t(1)); }); });
}
} }
(void)({ const Value t135103 = hill__61903; ({ const Value t135104[] = {listed({Value(126.0), Value((-10.0))})}; invoke(t135103, NM(2), SITE(92023), t135104, uint32_t(1)); }); });
(void)({ const Value t135105 = P14_61901; ({ const Value t135106[] = {hill__61903, ({ const Value t135107[] = {K_61897, get(i_61898, NM(108), SITE(92024)), listed({Value(112.0), Value(118.0), Value(104.0)}), Value(0.9)}; call(G.land__551, undefined, t135107, uint32_t(4)); })}; invoke(t135105, NM(245), SITE(92025), t135106, uint32_t(2)); }); });
{ double e_61906 = 0.0;
for (; (e_61906 < 16.0); (e_61906 = (e_61906 + 1.0))) {
{
double a2_61907 = (less(({ const Value t135113 = T4_61899; ({ const Value t135114[] = {Value(20.0), Value(e_61906)}; invoke(t135113, NM(126), SITE(92028), t135114, uint32_t(2)); }); }), Value(0.5), 0) ? ((-112.0) + (44.0 * num(({ const Value t135109 = T4_61899; ({ const Value t135110[] = {Value(21.0), Value(e_61906)}; invoke(t135109, NM(126), SITE(92026), t135110, uint32_t(2)); }); })))) : (74.0 + (40.0 * num(({ const Value t135111 = T4_61899; ({ const Value t135112[] = {Value(21.0), Value(e_61906)}; invoke(t135111, NM(126), SITE(92027), t135112, uint32_t(2)); }); })))));
(void)({ const Value t135115 = P14_61901; ({ const Value t135116[] = {Value(a2_61907), Value(((-4.0) + ((26.0 * num(({ const Value t135117 = T4_61899; ({ const Value t135118[] = {Value(22.0), Value(e_61906)}; invoke(t135117, NM(126), SITE(92029), t135118, uint32_t(2)); }); }))) * (1.0 - (std::fabs(a2_61907) / 130.0))))), Value((11.0 + (7.0 * num(({ const Value t135119 = T4_61899; ({ const Value t135120[] = {Value(23.0), Value(e_61906)}; invoke(t135119, NM(126), SITE(92030), t135120, uint32_t(2)); }); }))))), TX(105), Value(e_61906)}; invoke(t135115, NM(261), SITE(92031), t135116, uint32_t(5)); }); });
}
} }
{ Box* e_61908 = box(Value(0.0));
for (bool t135121 = false;; t135121 = true) { if (t135121) { e_61908 = box(e_61908->v); (e_61908->v = Value((num(e_61908->v) + 1.0)));
 } if (!less(e_61908->v, Value(6.0), 0)) break;
{
double a2_61909 = ({ double t135124 = ((-62.0) + (num(e_61908->v) * 9.0)); (t135124 + (6.0 * num(({ const Value t135122 = T4_61899; ({ const Value t135123[] = {Value(1.0), e_61908->v}; invoke(t135122, NM(126), SITE(92032), t135123, uint32_t(2)); }); })))); }); double W8_61910 = (128.0 - (num(e_61908->v) * 15.0));
(void)({ const Value t135125 = P14_61901; ({ const Value t135126[] = {Value(a2_61909), Value(((num(e_61908->v) * 13.0) - 4.0)), Value(W8_61910), Value(13.4), (truthy(double(i32(num(e_61908->v)) & i32(1.0))) ? listed({Value(204.0), Value(204.0), Value(200.0)}) : w_61902)}; invoke(t135125, NM(82), SITE(92033), t135126, uint32_t(5)); }); });
(void)({ const Value t135127 = P14_61901; ({ const Value t135128[] = {({ const Value t135129 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t135130[] = {Value(function(w9861, "", 1, {Value(a2_61909), Value(W8_61910), Value(reinterpret_cast<uint64_t>(e_61908), 0)}, 2))}; invoke(t135129, NM(16), SITE(92034), t135130, uint32_t(1)); }); }), ({ const Value t135131 = K_61897; ({ const Value t135132[] = {G.BLACK2_393, Value(0.18)}; invoke(t135131, NM(233), SITE(92035), t135132, uint32_t(2)); }); }), Value(0.7)}; invoke(t135127, NM(246), SITE(92036), t135128, uint32_t(3)); }); });
}
} }
(void)({ const Value t135133 = P14_61901; ({ const Value t135134[] = {listed({listed({listed({Value(60.0), Value(0.0)}), listed({Value(60.0), Value(34.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(40.0)}), listed({Value(22.0), Value(38.0)})}), listed({listed({Value(60.0), Value(34.0)}), listed({Value(60.0), Value(40.0)})}), listed({listed({Value(30.0), Value(37.0)}), listed({Value(30.0), Value(14.0)})})}), listed({Value(196.0), Value(160.0), Value(62.0)}), Value(Jmax(1.2, (1.0 * num(get(P14_61901, NM(235), SITE(92037))))))}; invoke(t135133, NM(246), SITE(92038), t135134, uint32_t(3)); }); });
(void)({ const Value t135135 = P14_61901; ({ const Value t135136[] = {Value(27.0), Value(8.0), Value(7.0), Value(6.0), w_61902}; invoke(t135135, NM(82), SITE(92039), t135136, uint32_t(5)); }); });
{ double e_61912 = 0.0;
for (; (e_61912 < 5.0); (e_61912 = (e_61912 + 1.0))) {
(void)({ const Value t135138 = P14_61901; ({ const Value t135139[] = {Value(((-104.0) + (e_61912 * 9.0))), Value((-6.0)), Value(7.0), Value((4.0 + (3.0 * num(({ const Value t135140 = T4_61899; ({ const Value t135141[] = {Value(3.0), Value(e_61912)}; invoke(t135140, NM(126), SITE(92040), t135141, uint32_t(2)); }); }))))), w_61902}; invoke(t135138, NM(82), SITE(92041), t135139, uint32_t(5)); }); });
} }
return undefined;
}
// function 60541
Value w9935(const Call& c) { Globals& G = *now_; (void)c;   const Value f3_62227 = c.fn->held_()[0];  Value K_62228 = c[0]; Value l_62229 = c[1]; Value T4_62230 = c[2]; 
for (Walk t135873(l_62229); t135873.next();) { Value p_62231 = t135873.now();
{
Value P14_62232 = ({ const Value t135874 = global(NM(50), SITE(92485)); ({ const Value t135875[] = {f126(K_62228, made(SHAPE(33), {get(p_62231, NM(7), SITE(92486)), get(p_62231, NM(8), SITE(92487)), get(T4_62230, NM(235), SITE(92488)), ({ const Value t135876[] = {K_62228, get(T4_62230, NM(108), SITE(92489))}; call(G.near23_1820, undefined, t135876, uint32_t(2)); }), get(T4_62230, NM(239), SITE(92490)), get(T4_62230, NM(126), SITE(92491))}), undefined), made(SHAPE(421), {K_62228})}; invoke(t135874, NM(427), SITE(92492), t135875, uint32_t(2)); }); });
(void)({ const Value t135877[] = {P14_62232, p_62231, T4_62230}; call(f3_62227, undefined, t135877, uint32_t(3)); });
}
}
return undefined;
}
// function 61097
Value w9992(const Call& c) { Globals& G = *now_; (void)c;     Value e_62440 = c[0]; 
return ({ const Value t136252 = ({ const Value t136251[] = {e_62440}; call(G.day2_1838, undefined, t136251, uint32_t(1)); }); !truthy(t136252) ? t136252 : Value(less(get(get(e_62440, NM(120), SITE(92768)), NM(40), SITE(92769)), Value(1700.0), 1)); });
}
// icerink 61536
Value w10044(const Call& c) { Globals& G = *now_; (void)c;     Value K_62696 = c[0]; Value q2_62697 = c[1]; Value T4_62698 = c[2]; 
if (!truthy(({ const Value t136780[] = {K_62696}; call(G.snowy3_1855, undefined, t136780, uint32_t(1)); }))) {
return undefined;
}
Value P14_62699 = f126(K_62696, T4_62698, undefined); const Value t136781 = K_62696; needObject(t136781); Value c2_62700 = get(t136781, NM(128), SITE(93087)); Value css12_62701 = get(t136781, NM(233), SITE(93088));
(void)({ const Value t136782 = P14_62699; ({ const Value t136783[] = {Value((-11.0)), Value((-0.08)), Value(22.0), Value(0.3), ({ const Value t136784[] = {({ const Value t136785 = K_62696; ({ const Value t136786[] = {get(get(K_62696, NM(171), SITE(93089)), NM(274), SITE(93090)), listed({Value(214.0), Value(230.0), Value(240.0)}), Value((0.3 + (0.5 * num(get(get(K_62696, NM(171), SITE(93091)), NM(263), SITE(93092))))))}; invoke(t136785, NM(234), SITE(93093), t136786, uint32_t(3)); }); })}; call(css12_62701, undefined, t136784, uint32_t(1)); })}; invoke(t136782, NM(82), SITE(93094), t136783, uint32_t(5)); }); });
(void)({ const Value t136787 = P14_62699; ({ const Value t136788[] = {listed({listed({listed({Value((-11.0)), Value(0.2)}), listed({Value((-11.0)), Value(1.0)}), listed({Value(11.0), Value(1.0)}), listed({Value(11.0), Value(0.2)})})}), listed({Value(150.0), Value(90.0), Value(70.0)}), Value(1.2)}; invoke(t136787, NM(246), SITE(93095), t136788, uint32_t(3)); }); });
{ double e_62702 = 0.0;
for (; (e_62702 < 6.0); (e_62702 = (e_62702 + 1.0))) {
{
Value g_62703 = ({ const Value t136790[] = {K_62696, Value(9.4), add(Value(2.2), ({ const Value t136791 = T4_62698; ({ const Value t136792[] = {Value(e_62702)}; invoke(t136791, NM(126), SITE(93096), t136792, uint32_t(1)); }); })), Value((num(({ const Value t136793 = T4_62698; ({ const Value t136794[] = {Value((e_62702 + 9.0))}; invoke(t136793, NM(126), SITE(93097), t136794, uint32_t(1)); }); })) * 2.0))}; call(G.toFro_399, undefined, t136790, uint32_t(4)); });
(void)({ const Value t136795 = K_62696; ({ const Value t136796[] = {({ Value t136797 = get(q2_62697, NM(77), SITE(93098)); add(t136797, get(g_62703, NM(7), SITE(93099))); }), get(q2_62697, NM(108), SITE(93100)), ({ Obj* t136798 = object(6); copyInto(t136798, ({ const Value t136799 = K_62696; ({ const Value t136800[] = {({ Value t136801 = get(q2_62697, NM(110), SITE(93101)); add(t136801, Value(e_62702)); })}; invoke(t136799, NM(353), SITE(93102), t136800, uint32_t(1)); }); })); t136798->put(NM(111), Value((std::sin(({ double t136802 = (num(get(K_62696, NM(123), SITE(93103))) * 2.0); (t136802 + e_62702); })) * 0.8))); t136798->put(NM(114), get(g_62703, NM(114), SITE(93104))); t136798->put(NM(143), Value(3.0)); t136798->put(NM(144), ({ Value t136803 = listed({TX(6586), TX(7362), TX(6626)}); element(t136803, Jmod(e_62702, 3.0)); })); t136798->put(NM(135), Value(((Jmod(e_62702, 3.0) == 2.0) ? 0.66 : 1.0))); Value{t136798}; })}; invoke(t136795, NM(125), SITE(93105), t136796, uint32_t(3)); }); });
}
} }
{ double e_62704 = 0.0;
for (; (e_62704 <= 22.0); (e_62704 = (e_62704 + 1.0))) {
(void)({ const Value t136805 = P14_62699; ({ const Value t136806[] = {Value(((-11.0) + e_62704)), Value((3.6 - (0.4 * Jpow(std::sin((((e_62704 / 22.0) * M_PI) * 4.0)), 2.0)))), Value(1.8), (truthy(Jmod(e_62704, 3.0)) ? listed({Value(255.0), Value(214.0), Value(130.0)}) : listed({Value(255.0), Value(150.0), Value(110.0)})), Value(0.95), Value(0.5)}; invoke(t136805, NM(257), SITE(93106), t136806, uint32_t(6)); }); });
} }
(void)({ c2_62700; undefined; });
return undefined;
}
// glow 62104
Value w10098(const Call& c) { (void)c;     Value K_62885 = c[0]; Value x_62886 = c[1]; Value y_62887 = c[2]; Value r_62888 = c[3]; Value col_62889 = c[4]; Value a2_62890 = c[5]; 
if (less(a2_62890, Value(0.02), 0)) {
return undefined;
}
const Value t137207 = K_62885; needObject(t137207); Value c2_62891 = get(t137207, NM(128), SITE(93346)); Value g_62892 = ({ const Value t137208 = c2_62891; ({ const Value t137209[] = {x_62886, y_62887, Value(0.0), x_62886, y_62887, r_62888}; invoke(t137208, NM(42), SITE(93347), t137209, uint32_t(6)); }); });
(void)({ const Value t137210 = g_62892; ({ const Value t137211[] = {Value(0.0), ({ const Value t137212 = K_62885; ({ const Value t137213[] = {col_62889, a2_62890}; invoke(t137212, NM(233), SITE(93348), t137213, uint32_t(2)); }); })}; invoke(t137210, NM(43), SITE(93349), t137211, uint32_t(2)); }); });
(void)({ const Value t137214 = g_62892; ({ const Value t137215[] = {Value(0.4), ({ const Value t137216 = K_62885; ({ const Value t137217[] = {col_62889, Value((num(a2_62890) * 0.34))}; invoke(t137216, NM(233), SITE(93350), t137217, uint32_t(2)); }); })}; invoke(t137214, NM(43), SITE(93351), t137215, uint32_t(2)); }); });
(void)({ const Value t137218 = g_62892; ({ const Value t137219[] = {Value(1.0), ({ const Value t137220 = K_62885; ({ const Value t137221[] = {col_62889, Value(0.0)}; invoke(t137220, NM(233), SITE(93352), t137221, uint32_t(2)); }); })}; invoke(t137218, NM(43), SITE(93353), t137219, uint32_t(2)); }); });
(void)({ const Value t137222 = g_62892; set(c2_62891, NM(25), t137222, SITE(93354)); t137222; });
(void)({ const Value t137223 = c2_62891; ({ const Value t137224[] = {Value((num(x_62886) - num(r_62888))), Value((num(y_62887) - num(r_62888))), Value((num(r_62888) * 2.0)), Value((num(r_62888) * 2.0))}; invoke(t137223, NM(44), SITE(93355), t137224, uint32_t(4)); }); });
return undefined;
}
// creosote 62250
Value w10119(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t137410[] = {Value(6.0), G.creosote_1906}; call(G.set3_1894, undefined, t137410, uint32_t(2)); });
}
// function 63026
Value w10157(const Call& c) { Globals& G = *now_; (void)c;   const Value i_63241 = c.fn->held_()[0]; const Value K_63240 = c.fn->held_()[1]; const Value P14_63244 = c.fn->held_()[2]; const Value T4_63242 = c.fn->held_()[3]; const Value L3_63247 = c.fn->held_()[4];   
double f3_63268 = (1.0 + (0.3 * num(({ const Value t138280[] = {Value(3.0), get(i_63241, NM(106), SITE(93922)), Value((num(get(K_63240, NM(123), SITE(93923))) * 6.0))}; call(G.noise_225, undefined, t138280, uint32_t(3)); }))));
(void)({ const Value t138281[] = {K_63240, ({ const Value t138282 = P14_63244; ({ const Value t138283[] = {Value((-7.0))}; invoke(t138282, NM(83), SITE(93924), t138283, uint32_t(1)); }); }), ({ const Value t138284 = P14_63244; ({ const Value t138285[] = {Value(0.6)}; invoke(t138284, NM(241), SITE(93925), t138285, uint32_t(1)); }); }), Value(((6.0 * num(get(T4_63242, NM(235), SITE(93926)))) * f3_63268)), listed({Value(255.0), Value(150.0), Value(70.0)}), Value((0.5 * num(get(L3_63247, NM(203), SITE(93927)))))}; call(G.glow_1890, undefined, t138281, uint32_t(6)); });
(void)({ const Value t138286 = P14_63244; ({ const Value t138287[] = {listed({listed({Value((-7.5)), Value(0.0)}), listed({Value((-7.3)), Value((0.7 * f3_63268))}), listed({Value((-7.0)), Value((1.1 * f3_63268))}), listed({Value((-6.8)), Value((0.6 * f3_63268))}), listed({Value((-6.5)), Value(0.0)})}), ({ const Value t138288 = K_63240; ({ const Value t138289[] = {listed({Value(255.0), Value(178.0), Value(84.0)}), Value(0.9)}; invoke(t138288, NM(233), SITE(93928), t138289, uint32_t(2)); }); }), Value(false)}; invoke(t138286, NM(245), SITE(93929), t138287, uint32_t(3)); }); });
(void)({ const Value t138290[] = {K_63240, i_63241, Value((-9.0)), Value((num(get(i_63241, NM(108), SITE(93930))) - 1.0)), Value((31.0 + Jmod(num(get(i_63241, NM(106), SITE(93931))), 60.0))), made(SHAPE(1290), {TX(866), TX(1976)})}; call(G.people2_1923, undefined, t138290, uint32_t(6)); });
(void)({ const Value t138291[] = {K_63240, i_63241, Value((-5.0)), Value((num(get(i_63241, NM(108), SITE(93932))) - 1.0)), Value((32.0 + Jmod(num(get(i_63241, NM(106), SITE(93933))), 60.0))), made(SHAPE(1244), {TX(866), TX(1976), Value((-1.0))})}; call(G.people2_1923, undefined, t138291, uint32_t(6)); });
return undefined;
}
// function 63838
Value w10253(const Call& c) { Globals& G = *now_; (void)c;   const Value near__63764 = c.fn->held_()[0]; const Value far__63765 = c.fn->held_()[1]; const Value w_63766 = c.fn->held_()[2];  Value X_63767 = c[0]; Value z_63768 = c[1]; Value base10_63769 = c[2]; Value k_63770 = c[3]; Value sd_63771 = c[4]; 
Value top2_63772 = (less(z_63768, Value(9000.0), 0) ? near__63764 : (less(z_63768, Value(20000.0), 0) ? far__63765 : Value((num(far__63765) * 1.6)))); double u_63773 = ({ double t139798 = (num(w_63766) * 0.34); (t139798 + (num(z_63768) * 0.06)); }); double a2_63774 = (1.0 - std::fabs(num(({ const Value t139799[] = {sd_63771, add(k_63770, Value(100.0)), Value((num(X_63767) / u_63773))}; call(G.noise_225, undefined, t139799, uint32_t(3)); })))); double b_63775 = (1.0 - std::fabs(num(({ const Value t139800[] = {sd_63771, add(k_63770, Value(120.0)), Value((num(X_63767) / (u_63773 * 0.36)))}; call(G.noise_225, undefined, t139800, uint32_t(3)); })))); double d_63776 = (1.0 - std::fabs(num(({ const Value t139801[] = {sd_63771, add(k_63770, Value(140.0)), Value((num(X_63767) / (u_63773 * 0.13)))}; call(G.noise_225, undefined, t139801, uint32_t(3)); })))); Value on13_63777 = ({ const Value t139802[] = {({ const Value t139803[] = {sd_63771, add(k_63770, Value(160.0)), Value((num(X_63767) / (num(w_63766) * 1.4)))}; call(G.noise_225, undefined, t139803, uint32_t(3)); }), Value((-0.42)), Value((-0.02))}; call(G.ease_223, undefined, t139802, uint32_t(3)); });
return add(base10_63769, Value(((num(top2_63772) * num(on13_63777)) * (((0.16 + (0.58 * Jpow(a2_63774, 3.0))) + (((0.3 * b_63775) * b_63775) * a2_63774)) + ((0.13 * d_63776) * b_63775)))));
}
// has4 63882
Value w10261(const Call& c) { (void)c;     Value K_63830 = c[0]; Value k_63831 = c[1]; 
return ({ const Value t139850 = element(({ Value t139848 = get(K_63830, NM(372), SITE(94976)); element(t139848, get(K_63830, NM(373), SITE(94977))); }), k_63831); truthy(t139850) ? t139850 : element(({ Value t139849 = get(K_63830, NM(372), SITE(94978)); element(t139849, get(K_63830, NM(375), SITE(94979))); }), k_63831); });
}
// group5 63894
Value w10269(const Call& c) { (void)c;     Value l_63857 = c[0]; 
return ({ const Value t139864 = global(NM(50), SITE(94985)); ({ const Value t139865[] = {listed({listed({Value(0.0), Value(0.0)})}), made(SHAPE(485), {l_63857})}; invoke(t139864, NM(427), SITE(94986), t139865, uint32_t(2)); }); });
}
// species 64831
Value w10332(const Call& c) { (void)c;     Value r_64065 = c[0]; 
return (less(r_64065, Value(0.4), 0) ? listed({TX(7717), Value(2.2), Value(5.0)}) : (less(r_64065, Value(0.66), 0) ? listed({TX(1829), Value(0.4), Value(1.1)}) : (less(r_64065, Value(0.8), 0) ? listed({TX(7718), Value(7.0), Value(13.0)}) : listed({TX(110), Value(0.7), Value(3.0)}))));
}
// function 65284
Value w10354(const Call& c) { (void)c;   const Value k_64123 = c.fn->held_()[0];  Value R3_64125 = c[0]; 
return Value((truthy(element(R3_64125, k_64123)) ? 1.0 : 0.0));
}
// saltworks 65795
Value w10393(const Call& c) { Globals& G = *now_; (void)c;     Value K_64294 = c[0]; Value i_64295 = c[1]; Value T4_64296 = c[2]; 
Value P14_64297 = ({ const Value t140548[] = {K_64294, T4_64296, made(SHAPE(1274), {({ const Value t140549 = K_64294; ({ const Value t140550[] = {Value(0.8), get(T4_64296, NM(235), SITE(95378))}; invoke(t140549, NM(30), SITE(95379), t140550, uint32_t(2)); }); }), Value((less(({ const Value t140551 = T4_64296; ({ const Value t140552[] = {Value(1.0)}; invoke(t140551, NM(126), SITE(95380), t140552, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})}; call(G.kit3_2039, undefined, t140548, uint32_t(3)); });
{ double e_64298 = 0.0;
for (; (e_64298 < 5.0); (e_64298 = (e_64298 + 1.0))) {
(void)({ const Value t140554 = P14_64297; ({ const Value t140555[] = {listed({listed({Value(((-96.0) + (e_64298 * 34.0))), Value((-5.0))}), listed({Value(((-92.0) + (e_64298 * 34.0))), Value((-1.8))}), listed({Value(((-62.0) + (e_64298 * 34.0))), Value((-1.8))}), listed({Value(((-64.0) + (e_64298 * 34.0))), Value((-5.0))})}), ({ const Value t140556 = K_64294; ({ const Value t140557[] = {({ Value t140558 = listed({listed({Value(214.0), Value(150.0), Value(146.0)}), listed({Value(186.0), Value(196.0), Value(190.0)}), listed({Value(206.0), Value(172.0), Value(138.0)}), listed({Value(150.0), Value(180.0), Value(184.0)}), listed({Value(220.0), Value(166.0), Value(160.0)})}); element(t140558, e_64298); }), listed({Value(214.0), Value(220.0), Value(224.0)}), Value(0.2)}; invoke(t140556, NM(234), SITE(95381), t140557, uint32_t(3)); }); }), Value(false)}; invoke(t140554, NM(245), SITE(95382), t140555, uint32_t(3)); }); });
} }
for (Walk t140559(listed({listed({Value((-58.0)), Value(13.0)}), listed({Value((-30.0)), Value(17.0)}), listed({Value(0.0), Value(15.0)}), listed({Value(27.0), Value(11.0)})})); t140559.next();) { const Value t140560 = listOf(t140559.now()); Value a2_64299 = element(t140560, 0.0); Value h4_64300 = element(t140560, 1.0);
{
(void)({ const Value t140561 = P14_64297; ({ const Value t140562[] = {listed({listed({Value((num(a2_64299) - (num(h4_64300) * 1.45))), Value((-1.0))}), listed({Value((num(a2_64299) - (num(h4_64300) * 0.3))), Value((num(h4_64300) * 0.86))}), listed({a2_64299, h4_64300}), listed({add(a2_64299, Value((num(h4_64300) * 0.34))), Value((num(h4_64300) * 0.84))}), listed({add(a2_64299, Value((num(h4_64300) * 1.45))), Value((-1.0))})}), listed({Value(240.0), Value(238.0), Value(232.0)})}; invoke(t140561, NM(245), SITE(95383), t140562, uint32_t(2)); }); });
(void)({ const Value t140563 = P14_64297; ({ const Value t140564[] = {listed({listed({a2_64299, h4_64300}), listed({add(a2_64299, Value((num(h4_64300) * 0.34))), Value((num(h4_64300) * 0.84))}), listed({add(a2_64299, Value((num(h4_64300) * 1.45))), Value((-1.0))}), listed({add(a2_64299, Value((num(h4_64300) * 0.3))), Value((-1.0))})}), Value(0.12)}; invoke(t140563, NM(250), SITE(95384), t140564, uint32_t(2)); }); });
}
}
(void)({ const Value t140565 = P14_64297; ({ const Value t140566[] = {listed({listed({Value((-64.0)), Value(1.0)}), listed({Value(2.0), Value(20.0)}), listed({Value(58.0), Value(20.0)})}), listed({listed({Value((-62.0)), Value((-1.0))}), listed({Value(4.0), Value(18.4)}), listed({Value(58.0), Value(18.4)})}), Value(16.0), listed({Value(150.0), Value(104.0), Value(80.0)}), Value(1.0)}; invoke(t140565, NM(256), SITE(95385), t140566, uint32_t(5)); }); });
for (Walk t140567(listed({Value((-28.0)), Value(4.0), Value(34.0)})); t140567.next();) { Value a2_64301 = t140567.now();
(void)({ const Value t140568 = P14_64297; ({ const Value t140569[] = {listed({listed({listed({Value((num(a2_64301) - 2.0)), Value(0.0)}), listed({a2_64301, Value((less(a2_64301, Value((-20.0)), 0) ? 10.0 : 18.4))}), listed({add(a2_64301, Value(2.0)), Value(0.0)})})}), get(P14_64297, NM(239), SITE(95386)), Value(1.0)}; invoke(t140568, NM(246), SITE(95387), t140569, uint32_t(3)); }); });
}
(void)({ const Value t140570[] = {P14_64297, Value(54.0), Value((-1.0)), Value(26.0), Value(15.0), listed({Value(176.0), Value(168.0), Value(156.0)}), listed({Value(146.0), Value(102.0), Value(80.0)})}; call(G.shed_2055, undefined, t140570, uint32_t(7)); });
(void)({ const Value t140571 = P14_64297; ({ const Value t140572[] = {Value(58.0), Value(8.0), Value(4.0), Value(1.0), Value(5.4), Value(0.0), Value(2.6), Value(2.4), get(i_64295, NM(106), SITE(95388)), made(SHAPE(432), {Value(0.8)})}; invoke(t140571, NM(254), SITE(95389), t140572, uint32_t(10)); }); });
(void)({ const Value t140573 = P14_64297; ({ const Value t140574[] = {Value(84.0), Value((-1.0)), Value(7.0), Value(19.0), listed({Value(196.0), Value(192.0), Value(184.0)})}; invoke(t140573, NM(255), SITE(95390), t140574, uint32_t(5)); }); });
(void)({ const Value t140575 = P14_64297; ({ const Value t140576[] = {Value((-14.0)), Value(0.0), Value(6.4), Value(2.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140575, NM(82), SITE(95391), t140576, uint32_t(5)); }); });
(void)({ const Value t140577 = P14_64297; ({ const Value t140578[] = {Value((-8.4)), Value(0.5), Value(2.6), Value(1.6), listed({Value(214.0), Value(160.0), Value(60.0)})}; invoke(t140577, NM(82), SITE(95392), t140578, uint32_t(5)); }); });
for (Walk t140579(listed({Value((-12.6)), Value((-8.6))})); t140579.next();) { Value a2_64302 = t140579.now();
(void)({ const Value t140580 = P14_64297; ({ const Value t140581[] = {a2_64302, Value(0.8), Value(1.0), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t140580, NM(231), SITE(95393), t140581, uint32_t(4)); }); });
}
return undefined;
}
// doer 67198
Value w10528(const Call& c) { Globals& G = *now_; (void)c;     Value K_65146 = c[0]; Value q2_65147 = c[1]; Value d_65148 = c[2]; Value o_65149 = c[3]; Value t143058 = c[4]; if (t143058.undef()) t143058 = Value(0.0); Value i_65150 = t143058; 
if ((less(get(get(K_65146, NM(171), SITE(96897)), NM(352), SITE(96898)), Value((-14.0)), 0) && !truthy(get(o_65149, NM(326), SITE(96899))))) {
return undefined;
}
Value z_65151 = get(q2_65147, NM(108), SITE(96900)); Value X_65152 = add(get(q2_65147, NM(77), SITE(96901)), d_65148); Value x_65153 = ({ const Value t143059 = K_65146; ({ const Value t143060[] = {X_65152, z_65151}; invoke(t143059, NM(296), SITE(96902), t143060, uint32_t(2)); }); }); Value y_65154 = (less(z_65151, Value(52.0), 0) ? ({ const Value t143061 = K_65146; ({ const Value t143062[] = {({ const Value t143063 = get(K_65146, NM(119), SITE(96903)); ({ const Value t143064[] = {X_65152}; invoke(t143063, NM(40), SITE(96904), t143064, uint32_t(1)); }); }), z_65151}; invoke(t143061, NM(297), SITE(96905), t143062, uint32_t(2)); }); }) : add(({ const Value t143065 = K_65146; ({ const Value t143066[] = {({ const Value t143067 = get(K_65146, NM(78), SITE(96906)); ({ const Value t143068[] = {X_65152, z_65151}; invoke(t143067, NM(53), SITE(96907), t143068, uint32_t(2)); }); }), z_65151}; invoke(t143065, NM(297), SITE(96908), t143066, uint32_t(2)); }); }), Value(1.0)));
(void)({ const Value t143069[] = {K_65146, z_65151, x_65153, y_65154, add(Value((num(get(q2_65147, NM(110), SITE(96909))) * 3.0)), i_65150), o_65149}; call(G.manAt_2066, undefined, t143069, uint32_t(6)); });
return undefined;
}
// board4 67219
Value w10532(const Call& c) { (void)c;     Value P14_65180 = c[0]; Value t_65181 = c[1]; Value a2_65182 = c[2]; Value b_65183 = c[3]; Value size2_65184 = c[4]; Value q2_65185 = c[5]; Value post2_65186 = c[6]; 
double w_65187 = (((num(lengthOf(t_65181, SITE(96937))) * num(size2_65184)) * 0.62) + 0.5);
if (!equal(post2_65186, ({ 0.0; undefined; }))) {
(void)({ const Value t143106 = P14_65180; ({ const Value t143107[] = {listed({listed({listed({Value((num(a2_65182) - (w_65187 * 0.4))), post2_65186}), listed({Value((num(a2_65182) - (w_65187 * 0.4))), b_65183})}), listed({listed({add(a2_65182, Value((w_65187 * 0.4))), post2_65186}), listed({add(a2_65182, Value((w_65187 * 0.4))), b_65183})})}), get(P14_65180, NM(239), SITE(96938)), Value(1.0)}; invoke(t143106, NM(246), SITE(96939), t143107, uint32_t(3)); }); });
}
(void)({ const Value t143108 = P14_65180; ({ const Value t143109[] = {Value((num(a2_65182) - (w_65187 / 2.0))), b_65183, Value(w_65187), Value((num(size2_65184) * 1.3)), q2_65185}; invoke(t143108, NM(82), SITE(96940), t143109, uint32_t(5)); }); });
(void)({ const Value t143110 = P14_65180; ({ const Value t143111[] = {t_65181, a2_65182, add(b_65183, Value((num(size2_65184) * 0.32))), size2_65184, listed({Value(244.0), Value(238.0), Value(222.0)})}; invoke(t143110, NM(37), SITE(96941), t143111, uint32_t(5)); }); });
return undefined;
}
// r 67275
Value w10543(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_65239 = c.fn->held_()[0]; Box* e_65243 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value k_65244 = c[0]; 
return ({ const Value t143212[] = {get(q2_65239, NM(110), SITE(97006)), e_65243->v, add(k_65244, Value(40.0))}; call(G.hash_224, undefined, t143212, uint32_t(3)); });
}
// hoops 67698
Value w10588(const Call& c) { Globals& G = *now_; (void)c;     Value K_65490 = c[0]; Value q2_65491 = c[1]; Value T4_65492 = c[2]; 
Value P14_65493 = f126(K_65490, T4_65492, undefined); double u_65494 = Jmod((num(get(K_65490, NM(123), SITE(97394))) * 0.5), 1.0); Value a2_65495 = ({ const Value t143798[] = {Value((-1.6)), Value(2.3), ({ const Value t143799[] = {Value(u_65494), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143799, uint32_t(3)); })}; call(G.mix3_221, undefined, t143798, uint32_t(3)); }); double b_65496 = ((u_65494 < 0.5) ? (1.6 + ({ double t143802 = (7.4 * num(({ const Value t143800[] = {Value(u_65494), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143800, uint32_t(3)); }))); (t143802 * (1.0 - (0.62 * num(({ const Value t143801[] = {Value(u_65494), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t143801, uint32_t(3)); }))))); })) : ((std::fabs(std::cos(((u_65494 - 0.5) * 9.0))) * 2.7) * (1.4 - u_65494)));
(void)({ const Value t143803 = P14_65493; ({ const Value t143804[] = {listed({listed({listed({Value(3.0), Value(0.0)}), listed({Value(3.0), Value(3.1)})})}), get(P14_65493, NM(239), SITE(97395)), Value(1.6)}; invoke(t143803, NM(246), SITE(97396), t143804, uint32_t(3)); }); });
(void)({ const Value t143805 = P14_65493; ({ const Value t143806[] = {Value(2.8), Value(2.9), Value(0.14), Value(1.05), listed({Value(232.0), Value(230.0), Value(222.0)})}; invoke(t143805, NM(82), SITE(97397), t143806, uint32_t(5)); }); });
(void)({ const Value t143807 = P14_65493; ({ const Value t143808[] = {listed({listed({listed({Value(2.8), Value(3.05)}), listed({Value(2.25), Value(3.05)})}), listed({listed({Value(2.75), Value(3.0)}), listed({Value(2.62), Value(2.6)})}), listed({listed({Value(2.3), Value(3.0)}), listed({Value(2.42), Value(2.6)})})}), listed({Value(214.0), Value(96.0), Value(50.0)}), Value(1.3)}; invoke(t143807, NM(246), SITE(97398), t143808, uint32_t(3)); }); });
(void)({ const Value t143809 = P14_65493; ({ const Value t143810[] = {a2_65495, Value(b_65496), Value(0.13), listed({Value(214.0), Value(116.0), Value(54.0)}), Value(false)}; invoke(t143809, NM(231), SITE(97399), t143810, uint32_t(5)); }); });
(void)({ const Value t143811[] = {K_65490, q2_65491, Value((-2.0)), made(SHAPE(1680), {Value(1.0), ((u_65494 < 0.3) ? TX(959) : TX(61)), Value(0.9)})}; call(G.one4_2065, undefined, t143811, uint32_t(4)); });
(void)({ const Value t143812[] = {K_65490, q2_65491, Value(0.6), made(SHAPE(1678), {Value((-1.0)), Value(0.86), TX(625)}), Value(1.0)}; call(G.one4_2065, undefined, t143812, uint32_t(5)); });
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
// function 69720
Value w10754(const Call& c) { (void)c;   const Value f3_66420 = c.fn->held_()[0];  Value __66421 = c[0]; Value i_66422 = c[1]; 
return ({ const Value t146204[] = {add(i_66422, Value(1.0))}; call(f3_66420, undefined, t146204, uint32_t(1)); });
}
// karoobush 69885
Value w10781(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66612 = c[0]; 
Value L3_66613 = Value(array()); Value W8_66614 = Value(array()); double n3_66615 = 5.0;
{ double i_66616 = 0.0;
for (; (i_66616 < n3_66615); (i_66616 = (i_66616 + 1.0))) {
{
double u_66617 = ((((i_66616 + 0.5) / n3_66615) * 2.0) - 1.0);
(void)({ const Value t146436 = W8_66614; ({ const Value t146437[] = {({ const Value t146438[] = {Value(0.0), Value(0.0), Value((u_66617 * 0.6)), Value(0.36), Value(0.016), Value(0.01)}; call(G.stick2_2116, undefined, t146438, uint32_t(6)); })}; invoke(t146436, NM(2), SITE(98912), t146437, uint32_t(1)); }); });
(void)({ const Value t146439 = L3_66613; ({ const Value t146440[] = {({ const Value t146441[] = {Value(({ double t146442 = (num(s2_66612) * 5.0); (t146442 + i_66616); })), Value((u_66617 * 0.66)), Value(((0.42 + (0.24 * (1.0 - (u_66617 * u_66617)))) + (0.1 * num(({ const Value t146443[] = {s2_66612, Value(i_66616)}; call(G.hash_224, undefined, t146443, uint32_t(2)); }))))), Value((0.25 + (0.07 * num(({ const Value t146444[] = {s2_66612, Value(i_66616), Value(2.0)}; call(G.hash_224, undefined, t146444, uint32_t(3)); }))))), Value((0.22 + (0.06 * num(({ const Value t146445[] = {s2_66612, Value(i_66616), Value(3.0)}; call(G.hash_224, undefined, t146445, uint32_t(3)); }))))), Value(10.0), Value(0.22)}; call(G.lobe_2117, undefined, t146441, uint32_t(7)); })}; invoke(t146439, NM(2), SITE(98913), t146440, uint32_t(1)); }); });
}
} }
return ({ const Value t146446[] = {({ const Value t146447[] = {L3_66613, W8_66614}; call(G.many2_2115, undefined, t146447, uint32_t(2)); }), listed({listed({Value((-0.8)), Value(0.0)}), listed({Value((-0.84)), Value(0.4)}), listed({Value((-0.3)), Value(0.9)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.7), Value(0.6)}), listed({Value(0.84), Value(0.1)})})}; call(G.far3_2119, undefined, t146446, uint32_t(2)); });
}
// fig 69933
Value w10796(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t146487[] = {Value(5.0), Value(function(w10797, "", 1, {}, 2))}; call(G.set5_2114, undefined, t146487, uint32_t(2)); });
}
// function 72115
Value w11047(const Call& c) { (void)c;   const Value K_67842 = c.fn->held_()[0]; const Value i_67843 = c.fn->held_()[1];   
return ({ const Value t149838 = get(K_67842, NM(119), SITE(101115)); ({ const Value t149839[] = {get(i_67843, NM(77), SITE(101116))}; invoke(t149838, NM(40), SITE(101117), t149839, uint32_t(1)); }); });
}
// tea 72467
Value w11097(const Call& c) { Globals& G = *now_; (void)c;     Value S37_68015 = c[0]; 
const Value t150272 = S37_68015; needObject(t150272); Value P14_68016 = get(t150272, NM(633), SITE(101373)); Value mat5_68017 = get(t150272, NM(240), SITE(101374)); Value K_68018 = get(t150272, NM(988), SITE(101375));
(void)({ const Value t150273[] = {S37_68015, Value(0.0), Value(3.4), Value(2.15), ({ const Value t150274 = S37_68015; ({ const Value t150275[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t150274, NM(919), SITE(101376), t150275, uint32_t(2)); }); })}; call(G.tarp_6257, undefined, t150273, uint32_t(5)); });
(void)({ const Value t150276[] = {S37_68015, Value((-0.7)), Value(1.5), Value(0.72)}; call(G.board5_2206, undefined, t150276, uint32_t(4)); });
(void)({ const Value t150277 = P14_68016; ({ const Value t150278[] = {listed({listed({Value((-1.0)), Value(0.73)}), listed({Value((-1.06)), Value(0.96)}), listed({Value((-0.9)), Value(1.06)}), listed({Value((-0.62)), Value(1.06)}), listed({Value((-0.5)), Value(0.9)}), listed({Value((-0.56)), Value(0.73)})}), ({ const Value t150279[] = {listed({Value(170.0), Value(176.0), Value(178.0)})}; call(mat5_68017, undefined, t150279, uint32_t(1)); })}; invoke(t150277, NM(245), SITE(101377), t150278, uint32_t(2)); }); });
(void)({ const Value t150280 = S37_68015; ({ const Value t150281[] = {Value(function(w11098, "", 0, {P14_68016, S37_68015, K_68018}, 2))}; invoke(t150280, NM(1034), SITE(101378), t150281, uint32_t(1)); }); });
(void)f2677(S37_68015, (-0.7), 1.1, 2.0, 0.14);
(void)({ const Value t150282 = S37_68015; ({ const Value t150283[] = {Value((-0.3)), Value(2.0)}; invoke(t150282, NM(1547), SITE(101379), t150283, uint32_t(2)); }); });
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
// function 76438
Value w11358(const Call& c) { (void)c;   const Value K_69802 = c.fn->held_()[0]; const Value i_69803 = c.fn->held_()[1];  Value X_69816 = c[0]; 
return ({ const Value t155356 = get(K_69802, NM(78), SITE(104551)); ({ const Value t155357[] = {X_69816, get(i_69803, NM(108), SITE(104552))}; invoke(t155356, NM(53), SITE(104553), t155357, uint32_t(2)); }); });
}
// flowerbeds 76458
Value w11361(const Call& c) { Globals& G = *now_; (void)c;     Value K_69832 = c[0]; Value i_69833 = c[1]; Value T4_69834 = c[2]; 
const Value t155394 = T4_69834; needObject(t155394); Value r_69835 = get(t155394, NM(126), SITE(104578)); const Value t155395 = K_69832; needObject(t155395); Value c2_69836 = get(t155395, NM(128), SITE(104579)); Value L3_69837 = get(t155395, NM(171), SITE(104580));
{ double j_69838 = 7.0;
for (; (j_69838 >= 0.0); (j_69838 = (j_69838 - 1.0))) {
{
Value z_69839 = ({ Value t155397 = get(i_69833, NM(108), SITE(104581)); add(t155397, Value((j_69838 * 3.4))); }); double m3_69840 = ({ Value t155398 = get(K_69832, NM(181), SITE(104582)); (num(t155398) / num(add(z_69839, get(K_69832, NM(285), SITE(104583))))); }); Value y_69841 = add(({ const Value t155399 = K_69832; ({ const Value t155400[] = {({ Value t155403 = ({ const Value t155401 = get(K_69832, NM(78), SITE(104584)); ({ const Value t155402[] = {get(i_69833, NM(77), SITE(104585)), get(i_69833, NM(108), SITE(104586))}; invoke(t155401, NM(53), SITE(104587), t155402, uint32_t(2)); }); }); add(t155403, Value((j_69838 * 0.8))); }), z_69839}; invoke(t155399, NM(297), SITE(104588), t155400, uint32_t(2)); }); }), Value(1.0)); Value x02_69842 = ({ const Value t155404 = K_69832; ({ const Value t155405[] = {Value(({ double t155407 = (num(get(i_69833, NM(77), SITE(104589))) - 30.0); (t155407 + (3.0 * num(({ const Value t155406[] = {Value(j_69838)}; call(r_69835, undefined, t155406, uint32_t(1)); })))); })), z_69839}; invoke(t155404, NM(296), SITE(104590), t155405, uint32_t(2)); }); }); Value x12_69843 = ({ const Value t155408 = K_69832; ({ const Value t155409[] = {Value(({ Value t155411 = add(get(i_69833, NM(77), SITE(104591)), Value(30.0)); (num(t155411) - (3.0 * num(({ const Value t155410[] = {Value((j_69838 + 9.0))}; call(r_69835, undefined, t155410, uint32_t(1)); })))); })), z_69839}; invoke(t155408, NM(296), SITE(104592), t155409, uint32_t(2)); }); }); double h4_69844 = (1.0 * m3_69840); Value q2_69845 = ({ Value t155413 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t155413, Jmod(num(({ double t155412 = j_69838; add(Value(t155412), get(i_69833, NM(106), SITE(104593))); })), 5.0)); });
(void)({ const Value t155416 = ({ const Value t155414 = T4_69834; ({ const Value t155415[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t155414, NM(240), SITE(104594), t155415, uint32_t(1)); }); }); set(c2_69836, NM(25), t155416, SITE(104595)); t155416; });
(void)({ const Value t155417 = c2_69836; ({ const Value t155418[] = {x02_69842, Value((num(y_69841) - (h4_69844 * 0.8))), Value((num(x12_69843) - num(x02_69842))), Value((h4_69844 * 0.9))}; invoke(t155417, NM(44), SITE(104596), t155418, uint32_t(4)); }); });
(void)({ const Value t155419 = c2_69836; invoke(t155419, NM(159), SITE(104597), nullptr, uint32_t(0)); });
{ double e_69846 = 0.0;
for (; (e_69846 < 46.0); (e_69846 = (e_69846 + 1.0))) {
{
Value x_69847 = ({ const Value t155421[] = {x02_69842, x12_69843, Value((({ double t155423 = e_69846; (t155423 + (0.3 * num(({ const Value t155422[] = {Value(j_69838), Value(e_69846)}; call(G.hash_224, undefined, t155422, uint32_t(2)); })))); }) / 46.0))}; call(G.mix3_221, undefined, t155421, uint32_t(3)); });
(void)({ const Value t155424 = c2_69836; ({ const Value t155425[] = {add(x_69847, Value((0.5 * m3_69840))), Value((num(y_69841) - (h4_69844 * 0.85)))}; invoke(t155424, NM(166), SITE(104598), t155425, uint32_t(2)); }); });
(void)({ const Value t155426 = c2_69836; ({ const Value t155427[] = {x_69847, Value((num(y_69841) - (h4_69844 * 0.85))), Value((0.5 * m3_69840)), Value((0.22 * m3_69840)), Value(0.0), Value(0.0), Value(G.TAU40_2304)}; invoke(t155426, NM(160), SITE(104599), t155427, uint32_t(7)); }); });
}
} }
(void)({ const Value t155434 = ({ const Value t155428 = K_69832; ({ const Value t155429[] = {({ const Value t155430 = K_69832; ({ const Value t155431[] = {({ const Value t155432 = L3_69837; ({ const Value t155433[] = {q2_69845}; invoke(t155432, NM(267), SITE(104600), t155433, uint32_t(1)); }); }), get(L3_69837, NM(78), SITE(104601)), Value((0.2 + (0.3 * (1.0 - num(get(L3_69837, NM(263), SITE(104602)))))))}; invoke(t155430, NM(234), SITE(104603), t155431, uint32_t(3)); }); })}; invoke(t155428, NM(233), SITE(104604), t155429, uint32_t(1)); }); }); set(c2_69836, NM(25), t155434, SITE(104605)); t155434; });
(void)({ const Value t155435 = c2_69836; invoke(t155435, NM(161), SITE(104606), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_69837, NM(203), SITE(104607)), Value(0.6), 0)) {
{ double e_69848 = 0.0;
for (; (e_69848 < 3.0); (e_69848 = (e_69848 + 1.0))) {
(void)({ const Value t155437[] = {K_69832, Value(({ double t155438 = (num(get(i_69833, NM(77), SITE(104608))) - 14.0); (t155438 + (e_69848 * 13.0)); })), Value((num(get(i_69833, NM(108), SITE(104609))) - 0.8)), ({ Value t155439 = get(i_69833, NM(106), SITE(104610)); add(t155439, Value(e_69848)); }), made(SHAPE(4), {((e_69848 == 1.0) ? TX(61) : TX(625)), Value((truthy(double(i32(e_69848) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2282, undefined, t155437, uint32_t(5)); });
} }
}
return undefined;
}
// atlas 77228
Value w11434(const Call& c) { Globals& G = *now_; (void)c;     Value X_70408 = c[0]; Value z_70409 = c[1]; Value base10_70410 = c[2]; Value k_70411 = c[3]; Value sd_70412 = c[4]; 
Value n3_70413 = ({ const Value t156937[] = {sd_70412, k_70411, X_70408, z_70409}; call(G.roll_2354, undefined, t156937, uint32_t(4)); }); double off3_70414 = Jmax(0.0, (num(z_70409) - 45.0)); double low9_70415 = (({ double t156943 = (num(base10_70410) - ({ double t156940 = (5.0 * num(({ const Value t156938[] = {z_70409, Value(60.0), Value(110.0)}; call(G.ease_223, undefined, t156938, uint32_t(3)); }))); (t156940 * (1.0 - num(({ const Value t156939[] = {z_70409, Value(260.0), Value(420.0)}; call(G.ease_223, undefined, t156939, uint32_t(3)); })))); })); (t156943 + ({ Value t156942 = ({ const Value t156941[] = {z_70409, Value(260.0), Value(900.0)}; call(G.ease_223, undefined, t156941, uint32_t(3)); }); (num(t156942) * (34.0 + (30.0 * num(n3_70413)))); })); }) + (Jmin(off3_70414, 4000.0) * 0.02));
if (less(z_70409, Value(3000.0), 0)) {
return Value((low9_70415 + (less(z_70409, Value(1000.0), 1) ? (60.0 * num(({ const Value t156944[] = {({ const Value t156945[] = {sd_70412, add(k_70411, Value(300.0)), Value((num(X_70408) / ((num(z_70409) * 0.1) + 200.0)))}; call(G.noise_225, undefined, t156945, uint32_t(3)); }), Value(0.05), Value(0.16)}; call(G.ease_223, undefined, t156944, uint32_t(3)); }))) : 0.0)));
}
Value a2_70416 = ({ const Value t156946[] = {sd_70412, k_70411, Value((num(X_70408) / ((num(z_70409) * 0.13) + 900.0)))}; call(G.ridge4_2355, undefined, t156946, uint32_t(3)); }); Value b_70417 = ({ const Value t156947[] = {sd_70412, add(k_70411, Value(40.0)), Value((num(X_70408) / ((num(z_70409) * 0.04) + 260.0)))}; call(G.ridge4_2355, undefined, t156947, uint32_t(3)); });
return Value((low9_70415 + ({ double t156949 = (less(z_70409, Value(7000.0), 0) ? 300.0 : (less(z_70409, Value(13000.0), 0) ? 1150.0 : 2500.0)); (t156949 * ({ double t156948 = (0.3 + (0.55 * Jpow(num(a2_70416), 1.5))); (t156948 + ((0.2 * num(b_70417)) * num(b_70417))); })); })));
}
// coralruins 78197
Value w11492(const Call& c) { Globals& G = *now_; (void)c;     Value K_70840 = c[0]; Value i_70841 = c[1]; Value T4_70842 = c[2]; 
const Value t158265 = T4_70842; needObject(t158265); Value r_70843 = get(t158265, NM(126), SITE(106291)); Value P14_70844 = ({ const Value t158266[] = {K_70840, T4_70842, ({ const Value t158267[] = {T4_70842}; call(G.flip_2350, undefined, t158267, uint32_t(1)); }), Value(2.0)}; call(G.P02_2347, undefined, t158266, uint32_t(4)); }); Value st4_70845 = ({ const Value t158268 = T4_70842; ({ const Value t158269[] = {listed({Value(176.0), Value(164.0), Value(142.0)})}; invoke(t158268, NM(240), SITE(106292), t158269, uint32_t(1)); }); }); Value dk_70846 = ({ const Value t158270 = K_70840; ({ const Value t158271[] = {({ const Value t158272 = K_70840; ({ const Value t158273[] = {G.BLACK13_2344, get(get(K_70840, NM(171), SITE(106293)), NM(78), SITE(106294)), Value(0.5)}; invoke(t158272, NM(234), SITE(106295), t158273, uint32_t(3)); }); }), Value(0.8)}; invoke(t158270, NM(233), SITE(106296), t158271, uint32_t(2)); }); });
(void)({ const Value t158274 = P14_70844; ({ const Value t158275[] = {listed({listed({Value((-20.0)), Value(0.0)}), listed({Value((-20.0)), Value(4.6)}), listed({Value((-17.0)), Value(5.0)}), listed({Value((-14.0)), Value(4.0)}), listed({Value((-11.0)), Value(5.4)}), listed({Value((-4.0)), Value(5.2)}), listed({Value((-3.0)), Value(6.2)}), listed({Value(3.0), Value(6.0)}), listed({Value(4.0), Value(3.6)}), listed({Value(9.0), Value(4.0)}), listed({Value(13.0), Value(2.4)}), listed({Value(16.0), Value(2.8)}), listed({Value(18.0), Value(0.0)})}), st4_70845}; invoke(t158274, NM(245), SITE(106297), t158275, uint32_t(2)); }); });
for (Walk t158276(listed({listed({Value((-15.6)), Value(0.8), Value(2.6)}), listed({Value((-8.0)), Value(1.1), Value(3.4)}), listed({Value(0.0), Value(1.4), Value(4.2)}), listed({Value(8.0), Value(0.9), Value(2.8)})})); t158276.next();) { const Value t158277 = listOf(t158276.now()); Value a2_70847 = element(t158277, 0.0); Value w_70848 = element(t158277, 1.0); Value h4_70849 = element(t158277, 2.0);
(void)({ const Value t158278 = P14_70844; ({ const Value t158279[] = {listed({listed({Value((num(a2_70847) - num(w_70848))), Value(0.0)}), listed({Value((num(a2_70847) - num(w_70848))), Value((num(h4_70849) - num(w_70848)))}), listed({Value((num(a2_70847) - (num(w_70848) * 0.7))), Value((num(h4_70849) - (num(w_70848) * 0.3)))}), listed({a2_70847, h4_70849}), listed({add(a2_70847, Value((num(w_70848) * 0.7))), Value((num(h4_70849) - (num(w_70848) * 0.3)))}), listed({add(a2_70847, w_70848), Value((num(h4_70849) - num(w_70848)))}), listed({add(a2_70847, w_70848), Value(0.0)})}), dk_70846}; invoke(t158278, NM(245), SITE(106298), t158279, uint32_t(2)); }); });
}
(void)({ const Value t158280 = P14_70844; ({ const Value t158281[] = {Value(20.0), Value(0.0), Value(1.4), Value(7.4), st4_70845}; invoke(t158280, NM(82), SITE(106299), t158281, uint32_t(5)); }); });
{ double e_70850 = 0.0;
for (; (e_70850 < 3.0); (e_70850 = (e_70850 + 1.0))) {
(void)({ const Value t158283 = P14_70844; ({ const Value t158284[] = {Value(20.7), Value((5.0 + (e_70850 * 0.8))), Value(0.2), ({ const Value t158285 = T4_70842; ({ const Value t158286[] = {listed({Value(106.0), Value(142.0), Value(156.0)})}; invoke(t158285, NM(240), SITE(106300), t158286, uint32_t(1)); }); })}; invoke(t158283, NM(231), SITE(106301), t158284, uint32_t(4)); }); });
} }
(void)({ const Value t158287 = P14_70844; ({ const Value t158288[] = {listed({listed({Value(19.8), Value(7.4)}), listed({Value(20.7), Value(8.6)}), listed({Value(21.6), Value(7.4)})}), st4_70845}; invoke(t158287, NM(245), SITE(106302), t158288, uint32_t(2)); }); });
for (Walk t158289(listed({listed({Value((-13.4)), Value(0.1), Value(0.22)}), listed({Value((-12.2)), Value(1.2), Value(0.16)}), listed({Value((-11.2)), Value(0.0), Value(0.3)}), listed({Value((-10.0)), Value(0.8), Value(0.16)}), listed({Value((-9.0)), Value(0.1), Value(0.2)})})); t158289.next();) { const Value t158290 = listOf(t158289.now()); Value a2_70851 = element(t158290, 0.0); Value b_70852 = element(t158290, 1.0); Value w_70853 = element(t158290, 2.0);
(void)({ const Value t158291 = P14_70844; ({ const Value t158292[] = {listed({listed({listed({Value(((-11.0) + (num(add(a2_70851, Value(11.0))) * 0.2))), Value(3.6)}), listed({Value(((-11.0) + (num(add(a2_70851, Value(11.0))) * 0.7))), Value(2.4)}), listed({a2_70851, b_70852})})}), ({ const Value t158293 = T4_70842; ({ const Value t158294[] = {listed({Value(134.0), Value(120.0), Value(100.0)})}; invoke(t158293, NM(240), SITE(106303), t158294, uint32_t(1)); }); }), Value(Jmax(1.0, (num(w_70853) * num(get(P14_70844, NM(235), SITE(106304))))))}; invoke(t158291, NM(246), SITE(106305), t158292, uint32_t(3)); }); });
}
(void)({ double t158298 = ({ Value t158295 = get(i_70841, NM(77), SITE(106306)); (num(t158295) - (num(get(P14_70844, NM(114), SITE(106307))) * 11.0)); }); Value t158299 = add(get(i_70841, NM(108), SITE(106308)), Value(0.4)); double t158300 = double(i32(num(get(i_70841, NM(106), SITE(106309)))) & i32(7.0)); Value t158301 = get(T4_70842, NM(240), SITE(106310)); Value t158302 = ({ 0.0; undefined; }); f2606(K_70840, TX(7986), Value(t158298), t158299, Value(12.0), Value(t158300), t158301, t158302, ({ const Value t158296 = P14_70844; ({ const Value t158297[] = {Value(3.4)}; invoke(t158296, NM(241), SITE(106311), t158297, uint32_t(1)); }); })); });
{ double e_70854 = 0.0;
for (; (e_70854 < 6.0); (e_70854 = (e_70854 + 1.0))) {
(void)({ const Value t158304 = P14_70844; ({ const Value t158305[] = {({ const Value t158306[] = {({ Value t158307 = get(i_70841, NM(106), SITE(106312)); add(t158307, Value(e_70854)); }), Value(((-18.0) + (e_70854 * 7.0))), Value(0.5), Value(1.6), Value(0.8), Value(11.0), Value(0.35)}; call(G.blob2_2252, undefined, t158306, uint32_t(7)); }), ({ const Value t158308 = T4_70842; ({ const Value t158309[] = {listed({Value(100.0), Value(116.0), Value(73.0)})}; invoke(t158308, NM(240), SITE(106313), t158309, uint32_t(1)); }); }), Value(false)}; invoke(t158304, NM(245), SITE(106314), t158305, uint32_t(3)); }); });
} }
(void)({ r_70843; undefined; });
return undefined;
}
// roll2 78642
Value w11551(const Call& c) { Globals& G = *now_; (void)c;     Value sd_71183 = c[0]; Value k_71184 = c[1]; Value X_71185 = c[2]; Value z_71186 = c[3]; 
return Value(({ double t159213 = ({ double t159211 = (num(({ const Value t159209[] = {sd_71183, k_71184, Value((num(X_71185) / ((num(z_71186) * 0.42) + 230.0)))}; call(G.noise_225, undefined, t159209, uint32_t(3)); })) * 0.6); (t159211 + (num(({ const Value t159210[] = {sd_71183, add(k_71184, Value(40.0)), Value((num(X_71185) / ((num(z_71186) * 0.15) + 70.0)))}; call(G.noise_225, undefined, t159210, uint32_t(3)); })) * 0.28)); }); (t159213 + (num(({ const Value t159212[] = {sd_71183, add(k_71184, Value(80.0)), Value((num(X_71185) / ((num(z_71186) * 0.05) + 22.0)))}; call(G.noise_225, undefined, t159212, uint32_t(3)); })) * 0.12)); }));
}
// dunes 78652
Value w11554(const Call& c) { Globals& G = *now_; (void)c;     Value X_71200 = c[0]; Value z_71201 = c[1]; Value base10_71202 = c[2]; Value k_71203 = c[3]; Value sd_71204 = c[4]; 
if (less(z_71201, Value(60.0), 0)) {
return base10_71202;
}
Value n3_71205 = ({ const Value t159229[] = {sd_71204, k_71203, X_71200, z_71201}; call(G.roll2_2390, undefined, t159229, uint32_t(4)); }); double W8_71206 = 410.0; double u_71207 = (({ double t159234 = ({ double t159232 = ({ double t159230 = (num(z_71201) * 0.86); (t159230 + (num(X_71200) * 0.62)); }); (t159232 + (60.0 * num(({ const Value t159231[] = {sd_71204, Value(612.0), Value((num(X_71200) / 900.0))}; call(G.noise_225, undefined, t159231, uint32_t(3)); })))); }); (t159234 + (46.0 * num(({ const Value t159233[] = {sd_71204, Value(613.0), Value((num(z_71201) / 700.0))}; call(G.noise_225, undefined, t159233, uint32_t(3)); })))); }) / W8_71206); double a2_71208 = (1.0 - std::fabs((((u_71207 - std::floor(u_71207)) * 2.0) - 1.0))); double tall2_71209 = (14.0 + (7.0 * num(({ const Value t159235[] = {sd_71204, Value(614.0), Value(((std::floor(u_71207) * 3.7) + (num(X_71200) / 5200.0)))}; call(G.noise_225, undefined, t159235, uint32_t(3)); })))); double far7_71210 = (less(z_71201, Value(4000.0), 1) ? 1.6 : 1.0);
return Value(({ double t159240 = (num(add(base10_71202, Value(({ double t159239 = ({ double t159238 = ((tall2_71209 * far7_71210) * num(({ const Value t159236[] = {z_71201, Value(60.0), Value(130.0)}; call(G.ease_223, undefined, t159236, uint32_t(3)); }))); (t159238 * num(({ const Value t159237[] = {Value(a2_71208), Value(0.16), Value(1.0)}; call(G.ease_223, undefined, t159237, uint32_t(3)); }))); }); (t159239 * (0.84 + (0.22 * num(n3_71205)))); })))) - 2.0); (t159240 + (less(z_71201, Value(9000.0), 1) ? (30.0 * num(n3_71205)) : 0.0)); }));
}
// cane 80066
Value w11627(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71392 = c[0]; 
const Value t159556 = S37_71392; needObject(t159556); Value P14_71393 = get(t159556, NM(633), SITE(107051)); Value mat5_71394 = get(t159556, NM(240), SITE(107052)); Value K_71395 = get(t159556, NM(988), SITE(107053));
(void)({ const Value t159557[] = {S37_71392, Value(0.0), Value(1.7), listed({Value(84.0), Value(146.0), Value(96.0)})}; call(G.cart_2418, undefined, t159557, uint32_t(4)); });
(void)({ const Value t159558 = P14_71393; ({ const Value t159559[] = {Value((-0.6)), Value(1.12), Value(0.7), Value(0.8), ({ const Value t159560[] = {listed({Value(178.0), Value(184.0), Value(184.0)})}; call(mat5_71394, undefined, t159560, uint32_t(1)); })}; invoke(t159558, NM(82), SITE(107054), t159559, uint32_t(5)); }); });
(void)({ const Value t159561 = P14_71393; ({ const Value t159562[] = {Value((-0.25)), Value(1.55), Value(0.36), ({ const Value t159563[] = {listed({Value(140.0), Value(146.0), Value(148.0)})}; call(mat5_71394, undefined, t159563, uint32_t(1)); })}; invoke(t159561, NM(231), SITE(107055), t159562, uint32_t(4)); }); });
(void)({ const Value t159564 = P14_71393; ({ const Value t159565[] = {({ const Value t159566 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t159567[] = {Value(function(w11628, "", 1, {K_71395, S37_71392}, 2))}; invoke(t159566, NM(16), SITE(107056), t159567, uint32_t(1)); }); }), get(S37_71392, NM(239), SITE(107057)), Value(1.0)}; invoke(t159564, NM(246), SITE(107058), t159565, uint32_t(3)); }); });
(void)({ const Value t159568 = S37_71392; ({ const Value t159569[] = {Value(function(w11629, "", 0, {P14_71393, S37_71392, mat5_71394}, 2))}; invoke(t159568, NM(1034), SITE(107059), t159569, uint32_t(1)); }); });
(void)({ const Value t159570[] = {S37_71392, Value(0.1), ({ const Value t159571 = S37_71392; ({ const Value t159572[] = {G.CLOTHS_2201, Value(2.0)}; invoke(t159571, NM(919), SITE(107060), t159572, uint32_t(2)); }); }), made(SHAPE(215), {Value(2.6)})}; call(G.sunshade_6258, undefined, t159570, uint32_t(4)); });
(void)({ const Value t159573[] = {S37_71392, listed({Value(0.5)})}; call(G.buyers2_2416, undefined, t159573, uint32_t(2)); });
return undefined;
}
// day12 80435
Value w11681(const Call& c) { (void)c;     Value e_71596 = c[0]; 
return Value(less(get(e_71596, NM(203), SITE(107380)), Value(0.6), 0));
}
// strollers 82820
Value w11847(const Call& c) { Globals& G = *now_; (void)c;     Value K_72557 = c[0]; Value q2_72558 = c[1]; Value T4_72559 = c[2]; 
const Value t162796 = T4_72559; needObject(t162796); Value r_72560 = get(t162796, NM(126), SITE(108892)); const Value t162800 = listOf(({ const Value t162797[] = {({ Value t162799 = get(K_72557, NM(123), SITE(108893)); add(t162799, Value((num(({ const Value t162798[] = {Value(2.0)}; call(r_72560, undefined, t162798, uint32_t(1)); })) * 120.0))); }), Value(1.1), Value(34.0)}; call(G.turn_2509, undefined, t162797, uint32_t(3)); })); Value at14_72561 = element(t162800, 0.0); Value dir_72562 = element(t162800, 1.0); double u_72563 = (num(at14_72561) * num(dir_72562)); double k_72564 = double(i32(num(get(q2_72558, NM(110), SITE(108894)))) & i32(63.0)); bool onsand_72565 = less(get(q2_72558, NM(108), SITE(108895)), Value(60.0), 1);
if (onsand_72565) {
{
(void)({ const Value t162801[] = {K_72557, ({ Value t162802 = get(q2_72558, NM(77), SITE(108896)); add(t162802, Value((num(dir_72562) * u_72563))); }), get(q2_72558, NM(108), SITE(108897)), Value(k_72564), made(SHAPE(1241), {dir_72562, Value((((num(get(K_72557, NM(123), SITE(108898))) * 1.15) + k_72564) * 4.6))})}; call(G.swim_2483, undefined, t162801, uint32_t(5)); });
(void)({ const Value t162803[] = {K_72557, ({ Value t162804 = add(get(q2_72558, NM(77), SITE(108899)), Value(0.8)); add(t162804, Value((num(dir_72562) * u_72563))); }), Value((num(get(q2_72558, NM(108), SITE(108900))) - 0.2)), Value((k_72564 + 5.0)), made(SHAPE(1811), {dir_72562, Value(0.97), Value(((((num(get(K_72557, NM(123), SITE(108901))) * 1.15) + k_72564) + 5.0) * 4.6))})}; call(G.swim_2483, undefined, t162803, uint32_t(5)); });
}
} else {
{
(void)({ const Value t162805[] = {K_72557, get(q2_72558, NM(77), SITE(108902)), get(q2_72558, NM(108), SITE(108903)), Value(k_72564), dir_72562, Value(u_72563)}; call(G.walk_2482, undefined, t162805, uint32_t(6)); });
(void)({ const Value t162806[] = {K_72557, add(get(q2_72558, NM(77), SITE(108904)), Value(0.8)), Value((num(get(q2_72558, NM(108), SITE(108905))) - 0.2)), Value((k_72564 + 5.0)), dir_72562, Value(u_72563), made(SHAPE(1812), {Value(2.0), TX(8116)})}; call(G.walk_2482, undefined, t162806, uint32_t(7)); });
}
}
if (less(({ const Value t162807[] = {Value(3.0)}; call(r_72560, undefined, t162807, uint32_t(1)); }), Value(0.4), 0)) {
(void)({ const Value t162808 = K_72557; ({ const Value t162809[] = {TX(513), ({ Value t162810 = get(q2_72558, NM(77), SITE(108906)); add(t162810, Value((num(dir_72562) * (u_72563 + 1.8)))); }), Value((num(get(q2_72558, NM(108), SITE(108907))) - 0.3)), made(SHAPE(1608), {dir_72562, Value((num(get(K_72557, NM(123), SITE(108908))) * 8.0)), element(listed({TX(1977), TX(8280), TX(7748)}), Jmod(k_72564, 3.0))})}; invoke(t162808, NM(946), SITE(108909), t162809, uint32_t(4)); }); });
}
return undefined;
}
// gator 83112
Value w11878(const Call& c) { (void)c;     Value K_72785 = c[0]; Value q2_72786 = c[1]; Value T4_72787 = c[2]; 
double n3_72788 = (1.0 + double(i32((num(({ const Value t163440 = T4_72787; ({ const Value t163441[] = {Value(1.0)}; invoke(t163440, NM(126), SITE(109346), t163441, uint32_t(1)); }); })) * 2.4)) | i32(0.0)));
{ double j_72789 = 0.0;
for (; (j_72789 < n3_72788); (j_72789 = (j_72789 + 1.0))) {
(void)({ const Value t163443 = K_72785; ({ const Value t163444[] = {TX(996), ({ Value t163445 = get(q2_72786, NM(77), SITE(109347)); add(t163445, Value((j_72789 * 3.6))); }), ({ Value t163446 = get(q2_72786, NM(108), SITE(109348)); add(t163446, Value((0.5 * j_72789))); }), made(SHAPE(1818), {Value((less(({ const Value t163447 = T4_72787; ({ const Value t163448[] = {Value((3.0 + j_72789))}; invoke(t163447, NM(126), SITE(109349), t163448, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0))), ({ Value t163449 = listed({TX(8308), TX(8309), TX(8310)}); element(t163449, Jmod(j_72789, 3.0)); }), Value((0.8 + (0.5 * num(({ const Value t163450 = T4_72787; ({ const Value t163451[] = {Value((6.0 + j_72789))}; invoke(t163450, NM(126), SITE(109350), t163451, uint32_t(1)); }); })))))})}; invoke(t163443, NM(946), SITE(109351), t163444, uint32_t(4)); }); });
} }
return undefined;
}
// dark2 83710
Value w11924(const Call& c) { Globals& G = *now_; (void)c;     Value K_73039 = c[0]; Value a2_73040 = c[1]; 
return ({ const Value t164195 = K_73039; ({ const Value t164196[] = {G.BLACK15_2534, a2_73040}; invoke(t164195, NM(233), SITE(109885), t164196, uint32_t(2)); }); });
}
// dryport 85071
Value w12025(const Call& c) { Globals& G = *now_; (void)c;     Value K_73704 = c[0]; Value i_73705 = c[1]; Value T4_73706 = c[2]; 
Value P14_73707 = ({ const Value t166083[] = {K_73704, i_73705, T4_73706}; call(G.float_2478, undefined, t166083, uint32_t(3)); }); const Value t166084 = T4_73706; needObject(t166084); Value mat5_73708 = get(t166084, NM(240), SITE(110877)); Value m3_73709 = get(t166084, NM(235), SITE(110878)); Value con_73710 = ({ const Value t166085[] = {listed({Value(214.0), Value(212.0), Value(204.0)})}; call(mat5_73708, undefined, t166085, uint32_t(1)); });
(void)({ const Value t166086 = P14_73707; ({ const Value t166087[] = {Value((-120.0)), Value((-0.4)), Value(240.0), Value(3.6), ({ const Value t166088[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_73708, undefined, t166088, uint32_t(1)); })}; invoke(t166086, NM(82), SITE(110879), t166087, uint32_t(5)); }); });
for (Walk t166089(listed({listed({Value((-86.0)), Value(23.0)}), listed({Value((-34.0)), Value(23.0)}), listed({Value(22.0), Value(18.0)})})); t166089.next();) { const Value t166090 = listOf(t166089.now()); Value x_73713 = element(t166090, 0.0); Value w_73714 = element(t166090, 1.0);
{
(void)({ const Value t166091 = P14_73707; ({ const Value t166092[] = {listed({listed({Value((num(x_73713) - num(w_73714))), Value(3.2)}), listed({Value(((num(x_73713) - num(w_73714)) + 1.0)), Value(24.0), x_73713, Value(25.0)}), listed({Value((num(add(x_73713, w_73714)) - 1.0)), Value(24.0), add(x_73713, w_73714), Value(3.2)})}), con_73710}; invoke(t166091, NM(481), SITE(110880), t166092, uint32_t(2)); }); });
(void)({ const Value t166093 = P14_73707; ({ const Value t166094[] = {listed({listed({add(x_73713, Value((num(w_73714) * 0.3))), Value(3.2)}), listed({add(x_73713, Value((num(w_73714) * 0.55))), Value(23.0), x_73713, Value(25.0)}), listed({Value((num(add(x_73713, w_73714)) - 1.0)), Value(24.0), add(x_73713, w_73714), Value(3.2)})}), ({ const Value t166095[] = {K_73704, Value(0.1)}; call(G.dark2_2542, undefined, t166095, uint32_t(2)); }), Value(false)}; invoke(t166093, NM(481), SITE(110881), t166094, uint32_t(3)); }); });
(void)({ const Value t166096 = P14_73707; ({ const Value t166097[] = {Value((num(x_73713) - 2.0)), Value(24.4), Value(4.0), Value(3.0), con_73710}; invoke(t166096, NM(82), SITE(110882), t166097, uint32_t(5)); }); });
}
}
Value st4_73711 = ({ const Value t166098[] = {listed({Value(122.0), Value(146.0), Value(160.0)})}; call(mat5_73708, undefined, t166098, uint32_t(1)); });
(void)({ const Value t166099 = P14_73707; ({ const Value t166100[] = {({ Arr* t166101 = array(6); t166101->push(listed({listed({Value((-86.0)), Value(28.0)}), listed({Value(22.0), Value(28.0)})})); t166101->push(listed({listed({Value(22.0), Value(28.0)}), listed({Value(70.0), Value(40.0)})})); t166101->push(listed({listed({Value(70.0), Value(40.0)}), listed({Value(112.0), Value(22.0)})})); spread(t166101, ({ const Value t166102 = listed({Value((-60.0)), Value((-8.0)), Value(48.0)}); ({ const Value t166103[] = {Value(function(w12026, "", 1, {}, 2))}; invoke(t166102, NM(16), SITE(110883), t166103, uint32_t(1)); }); })); t166101->push(listed({listed({Value(70.0), Value(3.0)}), listed({Value(70.0), Value(40.0)})})); t166101->push(listed({listed({Value(78.0), Value(3.0)}), listed({Value(78.0), Value(37.0)})})); Value{t166101}; }), st4_73711, Value(Jmax(1.4, (1.8 * num(m3_73709))))}; invoke(t166099, NM(246), SITE(110884), t166100, uint32_t(3)); }); });
Value S37_73712 = ({ const Value t166104[] = {K_73704, ({ const Value t166105 = K_73704; ({ const Value t166106[] = {add(get(i_73705, NM(77), SITE(110885)), Value(118.0)), Value((num(get(i_73705, NM(108), SITE(110886))) - 16.0))}; invoke(t166105, NM(296), SITE(110887), t166106, uint32_t(2)); }); }), ({ const Value t166107 = K_73704; ({ const Value t166108[] = {Value(0.0), Value((num(get(i_73705, NM(108), SITE(110888))) - 16.0))}; invoke(t166107, NM(297), SITE(110889), t166108, uint32_t(2)); }); }), Value(({ Value t166110 = get(K_73704, NM(181), SITE(110890)); (num(t166110) / num(({ double t166109 = (num(get(i_73705, NM(108), SITE(110891))) - 16.0); add(Value(t166109), get(K_73704, NM(285), SITE(110892))); }))); })), get(P14_73707, NM(239), SITE(110893))}; call(G.pen5_2238, undefined, t166104, uint32_t(5)); });
(void)({ const Value t166111 = S37_73712; ({ const Value t166112[] = {listed({listed({Value((-66.0)), Value(0.0)}), listed({Value((-68.0)), Value(9.0)}), listed({Value(56.0), Value(9.0)}), listed({Value(70.0), Value(12.0)}), listed({Value(62.0), Value(0.0)})}), ({ const Value t166113[] = {listed({Value(116.0), Value(62.0), Value(54.0)})}; call(mat5_73708, undefined, t166113, uint32_t(1)); })}; invoke(t166111, NM(481), SITE(110894), t166112, uint32_t(2)); }); });
(void)({ const Value t166114 = S37_73712; ({ const Value t166115[] = {Value((-62.0)), Value(9.0), Value(12.0), Value(14.0), ({ const Value t166116[] = {listed({Value(232.0), Value(230.0), Value(222.0)})}; call(mat5_73708, undefined, t166116, uint32_t(1)); })}; invoke(t166114, NM(82), SITE(110895), t166115, uint32_t(5)); }); });
{ double e_73716 = 0.0;
for (; (e_73716 < 4.0); (e_73716 = (e_73716 + 1.0))) {
(void)({ const Value t166118 = S37_73712; ({ const Value t166119[] = {Value(((-40.0) + (e_73716 * 22.0))), Value(9.0), Value(15.0), Value(2.4), ({ const Value t166120[] = {listed({Value(186.0), Value(184.0), Value(174.0)})}; call(mat5_73708, undefined, t166120, uint32_t(1)); })}; invoke(t166118, NM(82), SITE(110896), t166119, uint32_t(5)); }); });
} }
(void)({ const Value t166121[] = {K_73704, P14_73707, listed({listed({Value((-86.0)), Value(29.0)}), listed({Value((-34.0)), Value(29.0)}), listed({Value(22.0), Value(29.0)}), listed({Value(70.0), Value(41.0)}), listed({Value(112.0), Value(23.0)})}), listed({Value(255.0), Value(222.0), Value(170.0)}), Value(1.0), Value(5.0)}; call(G.lampRow_2289, undefined, t166121, uint32_t(6)); });
if (truthy(({ const Value t166122[] = {K_73704}; call(G.day13_2545, undefined, t166122, uint32_t(1)); }))) {
{ double e_73717 = 0.0;
for (; (e_73717 < 3.0); (e_73717 = (e_73717 + 1.0))) {
(void)({ Value t166130 = get(K_73704, NM(128), SITE(110897)); Value t166131 = ({ const Value t166124 = P14_73707; ({ const Value t166125[] = {Value((112.0 + (e_73717 * 2.0)))}; invoke(t166124, NM(83), SITE(110898), t166125, uint32_t(1)); }); }); Value t166132 = ({ const Value t166126 = P14_73707; ({ const Value t166127[] = {Value((17.0 - (e_73717 * 4.0)))}; invoke(t166126, NM(241), SITE(110899), t166127, uint32_t(1)); }); }); double t166133 = ((3.0 + e_73717) * num(m3_73709)); Value t166134 = ({ const Value t166128 = K_73704; ({ const Value t166129[] = {get(get(K_73704, NM(171), SITE(110900)), NM(274), SITE(110901)), G.WHITE16_2532, Value((0.5 * num(get(get(K_73704, NM(171), SITE(110902)), NM(263), SITE(110903)))))}; invoke(t166128, NM(234), SITE(110904), t166129, uint32_t(3)); }); }); f66(t166130, t166131, t166132, t166133, t166134, Value(0.22), Value(e_73717)); });
} }
}
return undefined;
}
// otters 85576
Value w12073(const Call& c) { Globals& G = *now_; (void)c;     Value K_74052 = c[0]; Value q2_74053 = c[1]; Value T4_74054 = c[2]; 
Value lev_74055 = ({ const Value t167281[] = {K_74052, get(q2_74053, NM(77), SITE(111496))}; call(G.levOf_2569, undefined, t167281, uint32_t(2)); }); Value P14_74056 = ({ const Value t167282[] = {K_74052, get(T4_74054, NM(7), SITE(111497)), ({ const Value t167283 = K_74052; ({ const Value t167284[] = {lev_74055, get(q2_74053, NM(108), SITE(111498))}; invoke(t167283, NM(297), SITE(111499), t167284, uint32_t(2)); }); }), get(T4_74054, NM(235), SITE(111500)), get(T4_74054, NM(239), SITE(111501))}; call(G.pen5_2238, undefined, t167282, uint32_t(5)); }); Value f3_74057 = get(T4_74054, NM(161), SITE(111502));
(void)({ const Value t167285 = P14_74056; ({ const Value t167286[] = {listed({listed({Value((-2.6)), Value((-0.1))}), listed({Value((-2.8)), Value(0.2)}), listed({Value(2.4), Value(0.44)}), listed({Value(3.0), Value(0.26)}), listed({Value(2.8), Value(0.1)})}), ({ const Value t167287[] = {listed({Value(112.0), Value(94.0), Value(76.0)})}; call(f3_74057, undefined, t167287, uint32_t(1)); })}; invoke(t167285, NM(245), SITE(111503), t167286, uint32_t(2)); }); });
{ double e_74058 = 0.0;
for (; (e_74058 < 3.0); (e_74058 = (e_74058 + 1.0))) {
{
double w_74059 = ({ double t167289 = (num(get(K_74052, NM(123), SITE(111504))) * 0.8); (t167289 + (e_74058 * 2.0)); }); double a2_74060 = (((-1.5) + (e_74058 * 1.4)) + (0.3 * std::sin(w_74059))); double up6_74061 = (0.1 * Jmax(0.0, std::sin((w_74059 * 1.7)))); double b_74062 = (0.3 + (e_74058 * 0.03)); double d_74063 = (truthy(double(i32(e_74058) & i32(1.0))) ? (-1.0) : 1.0); Value c0_74065 = ({ const Value t167290[] = {listed({Value(92.0), Value(70.0), Value(54.0)})}; call(f3_74057, undefined, t167290, uint32_t(1)); });
(void)({ const Value t167291 = P14_74056; ({ const Value t167292[] = {listed({listed({Value(f12074((-0.5), a2_74060, d_74063)), Value(b_74062)}), listed({Value(f12074((-0.44), a2_74060, d_74063)), Value(((b_74062 + 0.3) + up6_74061)), Value(f12074(0.1, a2_74060, d_74063)), Value(((b_74062 + 0.3) + up6_74061))}), listed({Value(f12074(0.4, a2_74060, d_74063)), Value(((b_74062 + 0.5) + up6_74061)), Value(f12074(0.56, a2_74060, d_74063)), Value(((b_74062 + 0.4) + up6_74061))}), listed({Value(f12074(0.7, a2_74060, d_74063)), Value((b_74062 + 0.3)), Value(f12074(0.5, a2_74060, d_74063)), Value((b_74062 + 0.2))}), listed({Value(f12074(0.3, a2_74060, d_74063)), Value(b_74062)})}), c0_74065}; invoke(t167291, NM(481), SITE(111505), t167292, uint32_t(2)); }); });
(void)({ const Value t167293 = P14_74056; ({ const Value t167294[] = {listed({listed({listed({Value(f12074((-0.46), a2_74060, d_74063)), Value((b_74062 + 0.08))}), listed({Value(f12074((-1.0), a2_74060, d_74063)), Value((b_74062 - 0.04))})})}), c0_74065, Value(Jmax(1.2, (0.1 * num(get(P14_74056, NM(235), SITE(111506))))))}; invoke(t167293, NM(246), SITE(111507), t167294, uint32_t(3)); }); });
(void)({ const Value t167295 = P14_74056; ({ const Value t167296[] = {listed({listed({Value(f12074(0.4, a2_74060, d_74063)), Value(((b_74062 + 0.3) + up6_74061))}), listed({Value(f12074(0.66, a2_74060, d_74063)), Value(((b_74062 + 0.36) + up6_74061))}), listed({Value(f12074(0.52, a2_74060, d_74063)), Value((b_74062 + 0.18))})}), ({ const Value t167297[] = {listed({Value(176.0), Value(154.0), Value(130.0)})}; call(f3_74057, undefined, t167297, uint32_t(1)); }), Value(false)}; invoke(t167295, NM(481), SITE(111508), t167296, uint32_t(3)); }); });
}
} }
return undefined;
}
// function 85994
Value w12114(const Call& c) { Globals& G = *now_; (void)c;   const Value K_74295 = c.fn->held_()[0];  Value i_74297 = c[0]; Value X_74298 = c[1]; Value m3_74299 = c[2]; 
double b_74300 = std::floor(({ Value t167931 = add(X_74298, Value(18.0)); (num(t167931) / G.BLOCK_2595); })); Value kind3_74301 = ({ const Value t167932[] = {get(get(K_74295, NM(119), SITE(111871)), NM(106), SITE(111872)), Value(b_74300)}; call(G.kindOf4_2597, undefined, t167932, uint32_t(2)); });
if (((((!truthy(({ const Value t167933[] = {K_74295, add(X_74298, Value(18.0))}; call(G.isCity_2599, undefined, t167933, uint32_t(2)); })) || !truthy(({ const Value t167934[] = {K_74295, add(X_74298, Value(18.0)), Value(130.0)}; call(G.inTown_2598, undefined, t167934, uint32_t(3)); }))) || equal(kind3_74301, TX(8376))) || ({ Value t167935 = f12115(1.0, K_74295, i_74297); less(t167935, Value((equal(kind3_74301, TX(94)) ? 0.94 : 0.72)), 1); })) || !truthy(({ const Value t167936[] = {K_74295, add(X_74298, Value(18.0)), Value(10.0)}; call(G.free_2601, undefined, t167936, uint32_t(3)); })))) {
return undefined;
}
double w_74303 = (17.0 + (10.0 * num(f12115(2.0, K_74295, i_74297))));
(void)({ const double t167937 = 0.9; set(get(K_74295, NM(128), SITE(111873)), NM(162), Value(t167937), SITE(111874)); t167937; });
(void)({ Value t167950 = ({ const Value t167938[] = {K_74295, ({ const Value t167939 = K_74295; ({ const Value t167940[] = {add(X_74298, Value((4.0 * num(f12115(3.0, K_74295, i_74297))))), Value(88.0)}; invoke(t167939, NM(296), SITE(111875), t167940, uint32_t(2)); }); }), add(({ const Value t167941 = K_74295; ({ const Value t167942[] = {({ const Value t167943 = get(K_74295, NM(78), SITE(111876)); ({ const Value t167944[] = {add(X_74298, Value(18.0)), Value(88.0)}; invoke(t167943, NM(53), SITE(111877), t167944, uint32_t(2)); }); }), Value(88.0)}; invoke(t167941, NM(297), SITE(111878), t167942, uint32_t(2)); }); }), Value(1.0)), m3_74299, ({ const Value t167945 = K_74295; ({ const Value t167946[] = {({ const Value t167947 = K_74295; ({ const Value t167948[] = {get(K_74295, NM(48), SITE(111879)), get(get(K_74295, NM(171), SITE(111880)), NM(274), SITE(111881)), Value(0.12)}; invoke(t167947, NM(234), SITE(111882), t167948, uint32_t(3)); }); }), Value(0.6)}; invoke(t167945, NM(233), SITE(111883), t167946, uint32_t(2)); }); })}; call(G.pen5_2238, undefined, t167938, uint32_t(5)); }); double t167951 = double(i32(num(i_74297)) & i32(4095.0)); f2986(K_74295, t167950, t167951, w_74303, (8.0 + double(i32(({ double t167949 = Jpow(num(f12115(4.0, K_74295, i_74297)), 1.3); (t167949 * (equal(kind3_74301, TX(94)) ? 33.0 : 24.0)); })) | i32(0.0)))); });
return undefined;
}
// palms 86237
Value w12149(const Call& c) { (void)c;     Value r_74430 = c[0]; 
return (less(r_74430, Value(0.5), 0) ? listed({TX(2048), Value(7.0), Value(13.0)}) : (less(r_74430, Value(0.72), 0) ? listed({TX(2059), Value(5.0), Value(10.0)}) : (less(r_74430, Value(0.84), 0) ? listed({TX(2049), Value(11.0), Value(17.0)}) : (less(r_74430, Value(0.94), 0) ? listed({TX(2095), Value(1.6), Value(3.4)}) : listed({TX(8396), Value(0.9), Value(1.8)})))));
}
// function 86994
Value w12193(const Call& c) { (void)c;     Value e_74473 = c[0]; 
return Value(less(get(get(e_74473, NM(120), SITE(112082)), NM(103), SITE(112083)), Value(0.2), 0));
}
// function 87077
Value w12197(const Call& c) { Globals& G = *now_; (void)c;   const Value k_74486 = c.fn->held_()[0]; const Value f3_74487 = c.fn->held_()[1]; const Value memo2_74475 = c.fn->held_()[2];  Value K_74488 = c[0]; Value q2_74489 = c[1]; Value T4_74490 = c[2]; 
if (truthy(({ const Value t168277 = ({ const bool t168276 = (less(get(q2_74489, NM(108), SITE(112101)), Value(58.0), 1) && !truthy(({ const Value t168271 = get(G.florida_2630, NM(1428), SITE(112102)); ({ const Value t168272[] = {k_74486}; invoke(t168271, NM(57), SITE(112103), t168272, uint32_t(1)); }); }))); !t168276 ? Value(t168276) : ({ const Value t168275 = get(({ Value t168273 = get(K_74488, NM(372), SITE(112104)); element(t168273, get(K_74488, NM(373), SITE(112105))); }), NM(3038), SITE(112106)); truthy(t168275) ? t168275 : get(({ Value t168274 = get(K_74488, NM(372), SITE(112107)); element(t168274, get(K_74488, NM(375), SITE(112108))); }), NM(3038), SITE(112109)); }); }); !truthy(t168277) ? t168277 : Value(!truthy(f12195(K_74488, q2_74489, memo2_74475))); }))) {
return undefined;
}
(void)({ const Value t168278[] = {K_74488, q2_74489, T4_74490}; call(f3_74487, undefined, t168278, uint32_t(3)); });
return undefined;
}
// dpr 87691
Value w12261(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t168706[] = {({ const Value t168707 = get(global(NM(1111), SITE(112422)), NM(1112), SITE(112423)); truthy(t168707) ? t168707 : Value(1.0); }), Value(1.0), Value(2.0)}; call(G.clamp4_220, undefined, t168706, uint32_t(3)); });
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
// yy 97203
double f12860(double u_77749, Box* q2_77747) { 
return ((16.6 - (num(q2_77747->v) * 3.4)) - (5.0 * std::sin((u_77749 * M_PI))));
}
// function 97278
Value w12872(const Call& c) { (void)c;   const double dir_77806 = num(c.fn->held_()[0]);  Value __77811 = c[0]; Value e_77812 = c[1]; 
return f12870(Value((num(e_77812) / 12.0)), dir_77806);
}
// function 98359
Value w12975(const Call& c) { Globals& G = *now_; (void)c;   const Value K_78515 = c.fn->held_()[0]; const Value q2_78516 = c.fn->held_()[1]; const Value T4_78517 = c.fn->held_()[2];  Value X_78518 = c[0]; Value d_78519 = c[1]; Value u_78520 = c[2]; 
(void)({ const Value t177562 = K_78515; ({ const Value t177563[] = {X_78518, get(q2_78516, NM(108), SITE(117189)), ({ Obj* t177564 = object(9); copyInto(t177564, ({ const Value t177565 = K_78515; ({ const Value t177566[] = {get(q2_78516, NM(110), SITE(117190))}; invoke(t177565, NM(353), SITE(117191), t177566, uint32_t(1)); }); })); t177564->put(NM(135), Value(0.84)); t177564->put(NM(113), TX(62)); t177564->put(NM(111), ({ const Value t177567[] = {u_78520}; call(G.step3_3113, undefined, t177567, uint32_t(1)); })); t177564->put(NM(114), d_78519); t177564->put(NM(132), TX(8630)); t177564->put(NM(143), Value(2.0)); t177564->put(NM(144), TX(8631)); t177564->put(NM(130), ({ Value t177568 = listed({TX(8632), TX(8633), TX(8634)}); element(t177568, double(i32(Jmod(num(get(q2_78516, NM(110), SITE(117192))), 3.0)) | i32(0.0))); })); Value{t177564}; })}; invoke(t177562, NM(125), SITE(117193), t177563, uint32_t(3)); }); });
Value P14_78521 = ({ const Value t177569[] = {K_78515, ({ const Value t177570 = K_78515; ({ const Value t177571[] = {X_78518, get(q2_78516, NM(108), SITE(117194))}; invoke(t177570, NM(296), SITE(117195), t177571, uint32_t(2)); }); }), ({ const Value t177572 = K_78515; ({ const Value t177573[] = {({ const Value t177574 = get(K_78515, NM(119), SITE(117196)); ({ const Value t177575[] = {X_78518}; invoke(t177574, NM(40), SITE(117197), t177575, uint32_t(1)); }); }), get(q2_78516, NM(108), SITE(117198))}; invoke(t177572, NM(297), SITE(117199), t177573, uint32_t(2)); }); }), get(T4_78517, NM(235), SITE(117200)), get(T4_78517, NM(239), SITE(117201)), d_78519}; call(G.pen6_2953, undefined, t177569, uint32_t(6)); }); Value f3_78522 = ({ const Value t177576[] = {K_78515}; call(G.near6_2235, undefined, t177576, uint32_t(1)); });
(void)({ const Value t177577 = P14_78521; ({ const Value t177578[] = {Value(0.4), Value(0.22), Value(0.5), Value(0.42), ({ const Value t177579[] = {listed({Value(110.0), Value(60.0), Value(80.0)})}; call(f3_78522, undefined, t177579, uint32_t(1)); })}; invoke(t177577, NM(82), SITE(117202), t177578, uint32_t(5)); }); });
(void)({ const Value t177580 = P14_78521; ({ const Value t177581[] = {listed({listed({listed({Value(0.3), Value(0.92)}), listed({Value(0.46), Value(0.62)})})}), ({ const Value t177582[] = {listed({Value(170.0), Value(172.0), Value(174.0)})}; call(f3_78522, undefined, t177582, uint32_t(1)); }), Value(1.0)}; invoke(t177580, NM(246), SITE(117203), t177581, uint32_t(3)); }); });
(void)({ const Value t177583 = P14_78521; ({ const Value t177584[] = {Value(0.5), Value(0.12), Value(0.1), ({ const Value t177585[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78522, undefined, t177585, uint32_t(1)); }), Value(false)}; invoke(t177583, NM(231), SITE(117204), t177584, uint32_t(5)); }); });
(void)({ const Value t177586 = P14_78521; ({ const Value t177587[] = {Value(0.82), Value(0.12), Value(0.1), ({ const Value t177588[] = {listed({Value(40.0), Value(40.0), Value(42.0)})}; call(f3_78522, undefined, t177588, uint32_t(1)); }), Value(false)}; invoke(t177586, NM(231), SITE(117205), t177587, uint32_t(5)); }); });
return undefined;
}
// teapickers 99069
Value w13050(const Call& c) { Globals& G = *now_; (void)c;     Value K_79043 = c[0]; Value q2_79044 = c[1]; Value T4_79045 = c[2]; 
double n3_79046 = (3.0 + double(i32((num(({ const Value t179170 = T4_79045; ({ const Value t179171[] = {Value(1.0)}; invoke(t179170, NM(126), SITE(118115), t179171, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); Value P14_79047 = ({ const Value t179172[] = {K_79043, T4_79045}; call(G.at7_3108, undefined, t179172, uint32_t(2)); }); Value f3_79048 = ({ const Value t179173[] = {K_79043}; call(G.near6_2235, undefined, t179173, uint32_t(1)); });
{ double j_79049 = 0.0;
for (; (j_79049 < n3_79046); (j_79049 = (j_79049 + 1.0))) {
{
double a2_79050 = ((j_79049 - (n3_79046 / 2.0)) * 1.8);
(void)({ const Value t179175 = K_79043; ({ const Value t179176[] = {add(get(q2_79044, NM(77), SITE(118116)), Value(a2_79050)), get(q2_79044, NM(108), SITE(118117)), ({ Obj* t179177 = object(8); copyInto(t179177, ({ const Value t179178 = K_79043; ({ const Value t179179[] = {({ Value t179180 = get(q2_79044, NM(110), SITE(118118)); add(t179180, Value(j_79049)); })}; invoke(t179178, NM(353), SITE(118119), t179179, uint32_t(1)); }); })); t179177->put(NM(130), TX(8636)); t179177->put(NM(131), TX(8636)); t179177->put(NM(143), Value(2.0)); t179177->put(NM(144), TX(7807)); t179177->put(NM(113), TX(625)); t179177->put(NM(123), Value(({ double t179181 = (num(get(K_79043, NM(123), SITE(118120))) * 0.5); (t179181 + j_79049); }))); t179177->put(NM(114), Value((truthy(double(i32(j_79049) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t179177}; })}; invoke(t179175, NM(125), SITE(118121), t179176, uint32_t(3)); }); });
(void)({ const Value t179182 = P14_79047; ({ const Value t179183[] = {listed({listed({listed({Value((a2_79050 - 0.16)), Value(1.3)}), listed({Value((a2_79050 + 0.16)), Value(1.0)})})}), ({ const Value t179184[] = {listed({Value(200.0), Value(50.0), Value(50.0)})}; call(f3_79048, undefined, t179184, uint32_t(1)); }), Value(1.4)}; invoke(t179182, NM(246), SITE(118122), t179183, uint32_t(3)); }); });
(void)({ const Value t179185 = P14_79047; ({ const Value t179186[] = {listed({listed({Value((a2_79050 + (truthy(double(i32(j_79049) & i32(1.0))) ? 0.16 : (-0.16)))), Value(1.22)}), listed({Value((a2_79050 + (truthy(double(i32(j_79049) & i32(1.0))) ? 0.5 : (-0.5)))), Value(1.22)}), listed({Value((a2_79050 + (truthy(double(i32(j_79049) & i32(1.0))) ? 0.44 : (-0.44)))), Value(0.78)}), listed({Value((a2_79050 + (truthy(double(i32(j_79049) & i32(1.0))) ? 0.16 : (-0.16)))), Value(0.78)})}), ({ const Value t179187[] = {listed({Value(190.0), Value(156.0), Value(106.0)})}; call(f3_79048, undefined, t179187, uint32_t(1)); })}; invoke(t179185, NM(245), SITE(118123), t179186, uint32_t(2)); }); });
}
} }
return undefined;
}
// stopsign 99183
Value w13065(const Call& c) { Globals& G = *now_; (void)c;     Value K_79136 = c[0]; Value q2_79137 = c[1]; Value T4_79138 = c[2]; 
Value P14_79139 = ({ const Value t179413[] = {K_79136, T4_79138}; call(G.at7_3108, undefined, t179413, uint32_t(2)); }); Value f3_79140 = ({ const Value t179414[] = {K_79136}; call(G.near6_2235, undefined, t179414, uint32_t(1)); });
(void)({ const Value t179415[] = {K_79136, P14_79139, Value(0.0), Value(2.7)}; call(G.mast3_3117, undefined, t179415, uint32_t(4)); });
(void)({ const Value t179416 = P14_79139; ({ const Value t179417[] = {listed({listed({Value((-0.48)), Value(2.86)}), listed({Value(0.48), Value(2.86)}), listed({Value(0.0), Value(2.04)})}), ({ const Value t179418[] = {listed({Value(206.0), Value(40.0), Value(40.0)})}; call(f3_79140, undefined, t179418, uint32_t(1)); })}; invoke(t179416, NM(245), SITE(118254), t179417, uint32_t(2)); }); });
(void)({ const Value t179419 = P14_79139; ({ const Value t179420[] = {listed({listed({listed({Value((-0.41)), Value(2.81)}), listed({Value(0.41), Value(2.81)}), listed({Value(0.0), Value(2.12)}), listed({Value((-0.41)), Value(2.81)})})}), ({ const Value t179421[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79140, undefined, t179421, uint32_t(1)); }), Value(1.0)}; invoke(t179419, NM(246), SITE(118255), t179420, uint32_t(3)); }); });
(void)({ const Value t179422 = P14_79139; ({ const Value t179423[] = {TX(8699), Value(0.0), Value(2.62), Value(0.19), ({ const Value t179424[] = {listed({Value(244.0), Value(244.0), Value(240.0)})}; call(f3_79140, undefined, t179424, uint32_t(1)); })}; invoke(t179422, NM(37), SITE(118256), t179423, uint32_t(5)); }); });
if (less(({ const Value t179425 = T4_79138; ({ const Value t179426[] = {Value(1.0)}; invoke(t179425, NM(126), SITE(118257), t179426, uint32_t(1)); }); }), Value(0.5), 0)) {
(void)({ const Value t179427[] = {K_79136, P14_79139, Value(0.0), Value(1.5), Value(0.36), Value(function(w13066, "", 0, {P14_79139, f3_79140}, 2))}; call(G.diamond_3118, undefined, t179427, uint32_t(6)); });
}
return undefined;
}
// city3 99621
Value w13104(const Call& c) { Globals& G = *now_; (void)c;     Value X_79285 = c[0]; Value z_79286 = c[1]; Value base10_79287 = c[2]; Value k_79288 = c[3]; Value sd_79289 = c[4]; 
return Value(({ double t179712 = (num(base10_79287) - 0.5); (t179712 + (less(z_79286, Value(9000.0), 1) ? (260.0 * num(({ const Value t179711[] = {sd_79289, add(k_79288, Value(100.0)), X_79285, Value((num(z_79286) * 0.3))}; call(G.ribs2_3158, undefined, t179711, uint32_t(4)); }))) : 0.0)); }));
}
// breathe 100511
Value w13159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79486 = c[0]; 
(void)({ const Value t180040 = self; ({ const Value t180041[] = {s2_79486, Value(function(w13160, "", 1, {self}, 2))}; invoke(t180040, NM(1775), SITE(118608), t180041, uint32_t(2)); }); });
return undefined;
}
// bare 101530
Value w13240(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value lines4_79880 = c[0]; Value X_79881 = c[1]; Value z_79882 = c[2]; 
for (Walk t180677(lines4_79880); t180677.next();) { Value l_79883 = t180677.now();
if ((({ double t180678 = std::fabs((num(X_79881) - num(get(l_79883, NM(77), SITE(119095))))); (t180678 < (num(get(l_79883, NM(345), SITE(119096))) - 60.0)); }) && less(z_79882, Value(((num(get(l_79883, NM(108), SITE(119097))) * 1.75) + 10.0)), 0))) {
return Value(0.0);
}
}
return Value(1.0);
}
// P14 103233
Value f13340(double t_80531, double q2_80532, Value y_80533, Value X_80518, Value d_80519) { 
return listed({add(X_80518, Value((std::cos(t_80531) * q2_80532))), y_80533, add(d_80519, Value((std::sin(t_80531) * q2_80532)))});
}
// P14 103716
Value f13399(double u_80913, double v_80914, double z_80915, Value e_80909, Value D9_80904) { Globals& G = *now_; 
return (truthy(e_80909) ? listed({Value(((num(get(G.TOWER3_3324, NM(83), SITE(119975))) - 0.02) - z_80915)), add(get(G.TOWER3_3324, NM(8), SITE(119976)), Value(v_80914)), Value((num(add(D9_80904, get(G.TOWER3_3324, NM(431), SITE(119977)))) - u_80913))}) : listed({add(({ Value t182464 = get(G.TOWER3_3324, NM(83), SITE(119978)); add(t182464, get(G.TOWER3_3324, NM(101), SITE(119979))); }), Value(u_80913)), add(get(G.TOWER3_3324, NM(8), SITE(119980)), Value(v_80914)), Value(((num(D9_80904) - 0.02) - z_80915))}));
}
// up 104133
Value w13415(const Call& c) { (void)c;      
return TX(8751);
}
// function 104394
Value w13440(const Call& c) { Globals& G = *now_; (void)c;   const Value end_81138 = c.fn->held_()[0]; const Value K_81130 = c.fn->held_()[1]; const Value wallc_81134 = c.fn->held_()[2];  Value x_81147 = c[0]; Value i_81148 = c[1]; Value h4_81149 = c[2]; 
if (less(x_81147, end_81138, 1)) {
return undefined;
}
for (Walk t183560(listed({listed({Value(0.0), Value(6.4)}), listed({Value(6.4), Value(12.4)}), listed({Value(12.4), Value(17.0)})})); t183560.next();) { const Value t183561 = listOf(t183560.now()); Value d0_81150 = element(t183561, 0.0); Value d1_81151 = element(t183561, 1.0);
{
Value y_81152 = get(get(K_81130, NM(1745), SITE(120552)), NM(249), SITE(120553));
(void)({ const Value t183562 = K_81130; ({ const Value t183563[] = {x_81147, add(x_81147, Value(8.0)), d0_81150, d1_81151, y_81152, y_81152, ({ const Value t183564[] = {listed({Value(112.0), Value(115.0), Value(113.0)}), Value(0.62)}; call(G.dim6_3304, undefined, t183564, uint32_t(2)); })}; invoke(t183562, NM(418), SITE(120554), t183563, uint32_t(7)); }); });
(void)({ const Value t183565 = K_81130; ({ const Value t183566[] = {Value((num(x_81147) - 0.2)), add(x_81147, Value(0.2)), d0_81150, d1_81151, Value((num(y_81152) - 0.3)), Value((num(y_81152) - 0.3)), ({ const Value t183567[] = {wallc_81134, Value(0.5)}; call(G.dim6_3304, undefined, t183567, uint32_t(2)); })}; invoke(t183565, NM(418), SITE(120555), t183566, uint32_t(7)); }); });
}
}
(void)({ const Value t183568 = K_81130; ({ const Value t183569[] = {Value((num(x_81147) - 0.2)), add(x_81147, Value(0.2)), Value((num(get(get(K_81130, NM(1745), SITE(120556)), NM(249), SITE(120557))) - 0.3)), get(get(K_81130, NM(1745), SITE(120558)), NM(249), SITE(120559)), Value(0.0), ({ const Value t183570[] = {wallc_81134, Value(0.8)}; call(G.dim6_3304, undefined, t183570, uint32_t(2)); })}; invoke(t183568, NM(341), SITE(120560), t183569, uint32_t(6)); }); });
for (Walk t183571(listed({listed({Value(3.6), Value(1.5)}), listed({Value(9.6), Value(1.5)})})); t183571.next();) { const Value t183572 = listOf(t183571.now()); Value d_81153 = element(t183572, 0.0); Value long5_81154 = element(t183572, 1.0);
{
bool on13_81155 = less(({ const Value t183573[] = {d_81153}; call(h4_81149, undefined, t183573, uint32_t(1)); }), Value(0.93), 0);
(void)({ const Value t183574 = K_81130; ({ const Value t183575[] = {Value((num(add(x_81147, Value(4.0))) - num(long5_81154))), add(add(x_81147, Value(4.0)), long5_81154), d_81153, add(d_81153, Value(0.16)), Value((num(get(get(K_81130, NM(1745), SITE(120561)), NM(249), SITE(120562))) - 0.2)), Value((num(get(get(K_81130, NM(1745), SITE(120563)), NM(249), SITE(120564))) - 0.1)), listed({Value(150.0), Value(154.0), Value(152.0)})}; invoke(t183574, NM(82), SITE(120565), t183575, uint32_t(7)); }); });
(void)({ const Value t183576 = K_81130; ({ const Value t183577[] = {Value((num(add(x_81147, Value(4.0))) - num(long5_81154))), add(add(x_81147, Value(4.0)), long5_81154), d_81153, add(d_81153, Value(0.16)), Value((num(get(get(K_81130, NM(1745), SITE(120566)), NM(249), SITE(120567))) - 0.21)), Value((num(get(get(K_81130, NM(1745), SITE(120568)), NM(249), SITE(120569))) - 0.21)), (on13_81155 ? listed({Value(238.0), Value(246.0), Value(240.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81155 ? 2.0 : 3.0))}; invoke(t183576, NM(418), SITE(120570), t183577, uint32_t(8)); }); });
(void)({ const Value t183578 = K_81130; ({ const Value t183579[] = {Value((num(add(x_81147, Value(4.0))) - num(long5_81154))), add(add(x_81147, Value(4.0)), long5_81154), Value((num(get(get(K_81130, NM(1745), SITE(120571)), NM(249), SITE(120572))) - 0.2)), Value((num(get(get(K_81130, NM(1745), SITE(120573)), NM(249), SITE(120574))) - 0.12)), Value((num(d_81153) - 0.01)), (on13_81155 ? listed({Value(232.0), Value(242.0), Value(236.0)}) : listed({Value(96.0), Value(100.0), Value(98.0)})), Value((on13_81155 ? 2.0 : 3.0))}; invoke(t183578, NM(341), SITE(120575), t183579, uint32_t(7)); }); });
if ((on13_81155 && (Jmod(num(i_81148), 2.0) == 0.0))) {
(void)({ const Value t183580 = get(K_81130, NM(258), SITE(120576)); ({ const Value t183581[] = {made(SHAPE(1960), {add(x_81147, Value(4.0)), d_81153, Value((num(get(get(K_81130, NM(1745), SITE(120577)), NM(249), SITE(120578))) - 0.3)), Value(1.5), listed({Value(0.9), Value(1.0), Value(0.93)}), Value(0.22), Value(1.0), made(SHAPE(1961), {Value(1.0)})})}; invoke(t183580, NM(2), SITE(120579), t183581, uint32_t(1)); }); });
}
}
}
if (less(({ const Value t183582[] = {Value(3.0)}; call(h4_81149, undefined, t183582, uint32_t(1)); }), Value(0.97), 0)) {
(void)({ const Value t183583 = get(K_81130, NM(258), SITE(120580)); ({ const Value t183584[] = {made(SHAPE(1962), {add(x_81147, Value(2.0)), Value((-3.45)), Value((num(get(get(K_81130, NM(1745), SITE(120581)), NM(249), SITE(120582))) - 0.28)), Value(1.05), listed({Value(0.92), Value(1.0), Value(0.95)}), Value(0.5), Value(0.001), made(SHAPE(1963), {Value(1.0), Value(0.17), Value(0.13), Value(1.0)})})}; invoke(t183583, NM(2), SITE(120583), t183584, uint32_t(1)); }); });
}
return undefined;
}
// function 106173
Value w13610(const Call& c) { (void)c;     Value f3_82010 = c[0]; 
return add(get(f3_82010, NM(1677), SITE(121513)), Value(0.5));
}
// D9 106324
Value f13645(Value v_82226) { 
return listed({element(v_82226, 0.0), Value((num(element(v_82226, 1.0)) - 7.0)), element(v_82226, 2.0)});
}
// pack 106799
Value w13757(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_82729 = get(self, NM(74), SITE(122247)); const Value t186002 = self; needObject(t186002); Value SW_82730 = get(t186002, NM(3147), SITE(122248)); Value SH3_82731 = get(t186002, NM(3148), SITE(122249));
double k_82732 = 1.0;
for (Walk t186003(l_82729); t186003.next();) { Value d_82733 = t186003.now();
(void)({ const Value t186005 = d_82733; Value t186004 = get(t186005, NM(2313), SITE(122250)); if (t186004.none()) { t186004 = Value(Jmin(12.0, (640.0 / Jmax(14.0, (num(get(d_82733, NM(108), SITE(122252))) - 26.0))))); set(t186005, NM(2313), t186004, SITE(122251)); } t186004; });
}
{ double n3_82734 = 0.0;
for (; (n3_82734 < 40.0); (n3_82734 = (n3_82734 + 1.0))) {
{
for (Walk t186007(l_82729); t186007.next();) { Value d_82739 = t186007.now();
{
(void)({ const double t186013 = Jmax(0.35, ({ double t186012 = ({ Value t186008 = get(d_82739, NM(2313), SITE(122253)); (num(t186008) * k_82732); }); Jmin(t186012, (1000.0 / ({ double t186011 = ({ Value t186009 = element(get(d_82739, NM(82), SITE(122254)), 2.0); (num(t186009) - num(element(get(d_82739, NM(82), SITE(122255)), 0.0))); }); Jmax(t186011, ({ Value t186010 = element(get(d_82739, NM(82), SITE(122256)), 3.0); (num(t186010) - num(element(get(d_82739, NM(82), SITE(122257)), 1.0))); })); }))); })); set(d_82739, NM(554), Value(t186013), SITE(122258)); t186013; });
(void)({ const double t186016 = Jmax(4.0, std::ceil(({ double t186015 = ({ Value t186014 = element(get(d_82739, NM(82), SITE(122259)), 2.0); (num(t186014) - num(element(get(d_82739, NM(82), SITE(122260)), 0.0))); }); (t186015 * num(get(d_82739, NM(554), SITE(122261)))); }))); set(d_82739, NM(770), Value(t186016), SITE(122262)); t186016; });
(void)({ const double t186019 = Jmax(4.0, std::ceil(({ double t186018 = ({ Value t186017 = element(get(d_82739, NM(82), SITE(122263)), 3.0); (num(t186017) - num(element(get(d_82739, NM(82), SITE(122264)), 1.0))); }); (t186018 * num(get(d_82739, NM(554), SITE(122265)))); }))); set(d_82739, NM(200), Value(t186019), SITE(122266)); t186019; });
}
}
(void)({ const Value t186020 = l_82729; ({ const Value t186021[] = {Value(function(w13758, "", 2, {}, 2))}; invoke(t186020, NM(67), SITE(122267), t186021, uint32_t(1)); }); });
Value x_82735 = Value(G.PAD3_3382); double y_82736 = G.PAD3_3382; double row7_82737 = 0.0; bool ok2_82738 = true;
for (Walk t186022(l_82729); t186022.next();) { Value d_82742 = t186022.now();
{
if (less(({ Value t186024 = ({ Value t186023 = x_82735; add(t186023, get(d_82742, NM(770), SITE(122268))); }); add(t186024, Value(G.PAD3_3382)); }), SW_82730, 1)) {
{
(void)(x_82735 = Value(G.PAD3_3382));
(void)(y_82736 = ({ double t186026 = y_82736; (t186026 + ({ double t186025 = row7_82737; (t186025 + G.PAD3_3382); })); }));
(void)(row7_82737 = 0.0);
}
}
if (less(({ Value t186028 = ({ double t186027 = y_82736; add(Value(t186027), get(d_82742, NM(200), SITE(122269))); }); add(t186028, Value(G.PAD3_3382)); }), SH3_82731, 1)) {
{
(void)(ok2_82738 = false);
break;
}
}
(void)({ const Value t186029 = x_82735; set(d_82742, NM(7), t186029, SITE(122270)); t186029; });
(void)({ const double t186030 = y_82736; set(d_82742, NM(8), Value(t186030), SITE(122271)); t186030; });
(void)(x_82735 = ({ Value t186032 = x_82735; add(t186032, ({ Value t186031 = get(d_82742, NM(770), SITE(122272)); add(t186031, Value(G.PAD3_3382)); })); }));
(void)(row7_82737 = ({ double t186033 = row7_82737; Jmax(t186033, num(get(d_82742, NM(200), SITE(122273)))); }));
}
}
if (ok2_82738) {
{
(void)({ const double t186036 = Jmin(num(SH3_82731), (std::ceil((({ double t186035 = ({ double t186034 = y_82736; (t186034 + row7_82737); }); (t186035 + G.PAD3_3382); }) / 64.0)) * 64.0)); set(self, NM(3148), Value(t186036), SITE(122274)); t186036; });
return undefined;
}
}
(void)(k_82732 = (k_82732 * 0.93));
}
} }
return undefined;
}
// function 106913
Value w13775(const Call& c) { (void)c;   const double w_82830 = num(c.fn->held_()[0]); const double h4_82831 = num(c.fn->held_()[1]); const Value t_82832 = c.fn->held_()[2];  Value B12_82834 = c[0]; 
(void)({ const Value t186164 = B12_82834; ({ const Value t186165[] = {Value(((-w_82830) / 2.0)), Value(0.0), Value(w_82830), Value(h4_82831), listed({Value(30.0), Value(36.0), Value(42.0)}), Value(0.5)}; invoke(t186164, NM(82), SITE(122412), t186165, uint32_t(6)); }); });
(void)({ const Value t186166 = B12_82834; ({ const Value t186167[] = {t_82832, Value(0.0), Value((h4_82831 * 0.27)), Value(Jmin((h4_82831 * 0.72), ((w_82830 * 1.9) / num(lengthOf(t_82832, SITE(122413)))))), listed({Value(255.0), Value(232.0), Value(190.0)})}; invoke(t186166, NM(37), SITE(122414), t186167, uint32_t(5)); }); });
return undefined;
}
// function 110998
Value w14054(const Call& c) { (void)c;     Value i_83904 = c[0]; 
return Value((equal(get(i_83904, NM(56), SITE(124320)), TX(52)) && !truthy(get(i_83904, NM(94), SITE(124321)))));
}
// function 111647
Value w14169(const Call& c) { (void)c;   const Value i_84491 = c.fn->held_()[0];  Value t_84583 = c[0]; 
return Value((((equal(get(t_84583, NM(56), SITE(125812)), TX(52)) && !truthy(get(t_84583, NM(94), SITE(125813)))) && ({ Value t189920 = get(i_84491, NM(83), SITE(125814)); less(t189920, add(get(t_84583, NM(77), SITE(125815)), Value(70.0)), 1); })) && ({ Value t189921 = get(i_84491, NM(83), SITE(125816)); less(t189921, Value((num(get(t_84583, NM(75), SITE(125817))) - 120.0)), 0); })));
}
// wrap 112131
Value w14224(const Call& c) { (void)c;     Value d_85053 = c[0]; 
return Value((num(d_85053) - ((2.0 * M_PI) * Jround(((num(d_85053) / 2.0) / M_PI)))));
}
// back 114763
Value w14380(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85631 = c[0]; 
for (Walk t192312(listed({Value(30.0)})); t192312.next();) { Value x_85632 = t192312.now();
(void)({ const Value t192313 = P14_85631; ({ const Value t192314[] = {glue({TX(1643), x_85632, TX(8877), x_85632, TX(8878)}), Value(1.4), TX(1424), Value(0.95)}; invoke(t192313, NM(1804), SITE(127674), t192314, uint32_t(4)); }); });
}
(void)({ const Value t192315[] = {P14_85631, listed({listed({Value(82.0), Value(70.0)}), listed({Value(95.0), Value(70.0)}), listed({Value(94.0), Value(106.0)}), listed({Value(82.0), Value(106.0)})}), TX(8879), Value(true), Value(1.6), TX(2510)}; call(G.lam_6667, undefined, t192315, uint32_t(6)); });
(void)({ const Value t192316 = P14_85631; ({ const Value t192317[] = {({ const Value t192318[] = {Value((-79.5)), Value(66.0), Value(79.5), Value(108.0), Value(2.0)}; call(G.bx_3625, undefined, t192318, uint32_t(5)); }), Value(0.7), TX(2505), Value(0.9)}; invoke(t192316, NM(183), SITE(127675), t192317, uint32_t(4)); }); });
(void)({ const Value t192319 = P14_85631; ({ const Value t192320[] = {({ const Value t192321[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3625, undefined, t192321, uint32_t(5)); }), Value(0.5), TX(2505), Value(0.5)}; invoke(t192319, NM(183), SITE(127676), t192320, uint32_t(4)); }); });
(void)({ const Value t192322 = P14_85631; ({ const Value t192323[] = {({ const Value t192324[] = {Value((-64.0)), Value(72.0), Value(64.0), Value(100.0), Value(5.0)}; call(G.bx_3625, undefined, t192324, uint32_t(5)); }), Value(72.0), Value(100.0), listed({listed({Value(0.0), TX(1575), Value(0.05)}), listed({Value(0.9), TX(1424), Value(0.06)}), listed({Value(1.0), TX(1424), Value(0.2)})})}; invoke(t192322, NM(236), SITE(127677), t192323, uint32_t(4)); }); });
(void)({ const Value t192325 = P14_85631; ({ const Value t192326[] = {({ const Value t192327[] = {Value((-12.0)), Value(100.6), Value(12.0), Value(105.4), Value(1.4)}; call(G.bx_3625, undefined, t192327, uint32_t(5)); }), TX(1424), Value(0.9)}; invoke(t192325, NM(181), SITE(127678), t192326, uint32_t(3)); }); });
(void)({ const Value t192328 = P14_85631; ({ const Value t192329[] = {TX(1421), ({ const Value t192330[] = {Value((-11.0)), Value(175.0), Value(11.0), Value(177.6), Value(1.0)}; call(G.bx_3625, undefined, t192330, uint32_t(5)); })}; invoke(t192328, NM(257), SITE(127679), t192329, uint32_t(2)); }); });
(void)({ const Value t192331 = P14_85631; ({ const Value t192332[] = {({ const Value t192333[] = {Value(56.0), Value(34.0), Value(62.4), Value(36.0), Value(1.5)}; call(G.pan2_3627, undefined, t192333, uint32_t(5)); }), TX(2510), Value(0.9)}; invoke(t192331, NM(181), SITE(127680), t192332, uint32_t(3)); }); });
return undefined;
}
// nose 114941
Value w14391(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85657 = c[0]; 
Value roof4_85658 = ({ const Value t192537[] = {Value(208.0), Value(90.0), Value(264.0), Value(100.0), Value(20.0), Value(0.0), Value(3.0)}; call(G.pan2_3627, undefined, t192537, uint32_t(7)); });
(void)({ const Value t192538 = P14_85657; ({ const Value t192539[] = {roof4_85658, Value(208.0), Value(268.0), listed({listed({Value(0.0), TX(1416), Value(0.5)}), listed({Value(0.4), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.6)})})}; invoke(t192538, NM(236), SITE(127734), t192539, uint32_t(4)); }); });
(void)({ const Value t192540[] = {P14_85657, ({ const Value t192541[] = {Value(226.0), Value(40.0), Value(246.0), Value(44.0), Value(7.0), Value(0.0), Value(1.0)}; call(G.pan2_3627, undefined, t192541, uint32_t(7)); }), Value(226.0), Value(248.0), Value(2.0)}; call(G.one6_3668, undefined, t192540, uint32_t(5)); });
Value c2_85659 = ({ const Value t192542[] = {listed({Value((-86.0)), Value(40.0), Value(5.0)}), listed({Value(86.0), Value(40.0), Value(5.0)}), listed({Value(99.0), Value(62.0), Value(14.0)}), listed({Value(98.0), Value(138.0), Value(10.0)}), listed({Value(87.0), Value(206.0), Value(10.0)}), listed({Value((-87.0)), Value(206.0), Value(10.0)}), listed({Value((-98.0)), Value(138.0), Value(10.0)}), listed({Value((-99.0)), Value(62.0), Value(14.0)})}; call(G.pp_3624, undefined, t192542, uint32_t(8)); });
(void)({ const Value t192543 = P14_85657; ({ const Value t192544[] = {TX(8895), Value(1.4), TX(1424), Value(0.35)}; invoke(t192543, NM(1804), SITE(127735), t192544, uint32_t(4)); }); });
(void)({ const Value t192545 = P14_85657; ({ const Value t192546[] = {c2_85659, Value(40.0), Value(206.0), listed({listed({Value(0.0), G.SH_3633, Value(0.45)}), listed({Value(0.3), G.SH_3633, Value(0.0)})})}; invoke(t192545, NM(236), SITE(127736), t192546, uint32_t(4)); }); });
(void)({ Value t192547 = listed({Value(138.0), Value(86.0), Value(204.0), Value(78.0), Value(9.0), Value((-1.4)), Value(1.6)}); f4583(P14_85657, t192547, TX(12), made(SHAPE(2053), {Value(174.0), Value(42.0), Value(0.95)})); });
(void)({ const Value t192548 = P14_85657; ({ const Value t192549[] = {({ const Value t192550[] = {Value(100.0), Value(62.0), Value(135.0), Value(80.0), Value(8.0), Value(2.0), Value(0.0)}; call(G.pan2_3627, undefined, t192550, uint32_t(7)); }), Value(100.0), Value(135.0), listed({listed({Value(0.0), TX(1355), Value(0.1)}), listed({Value(0.5), TX(1355), Value(0.4)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t192548, NM(236), SITE(127737), t192549, uint32_t(4)); }); });
(void)({ const Value t192551[] = {P14_85657, TX(8896), TX(8897)}; call(G.line5_3648, undefined, t192551, uint32_t(3)); });
(void)({ const Value t192552[] = {P14_85657, Value(90.0)}; call(G.vanface_3678, undefined, t192552, uint32_t(2)); });
(void)({ const Value t192553[] = {P14_85657, ({ const Value t192554[] = {Value(76.0), Value(48.0), Value(96.0), Value(53.0), Value(4.0), Value(0.0), Value(0.8)}; call(G.pan2_3627, undefined, t192554, uint32_t(7)); }), Value(76.0), Value(96.0)}; call(G.hole2_3650, undefined, t192553, uint32_t(4)); });
(void)({ const Value t192555[] = {P14_85657, Value(77.0), Value(96.0), Value(3.0), Value(47.0), Value(52.0), TX(2549), Value(0.7), Value(1.2)}; call(G.slats_3649, undefined, t192555, uint32_t(9)); });
(void)({ const Value t192556[] = {P14_85657, Value(38.0), Value(70.0), TX(2510), Value(97.0), Value(88.0), Value(1.0)}; call(G.bump2_6670, undefined, t192556, uint32_t(7)); });
(void)({ const Value t192557[] = {P14_85657, Value(56.0), TX(1830)}; call(G.plate4_6671, undefined, t192557, uint32_t(3)); });
return undefined;
}
// nose 116637
Value w14518(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85932 = c[0]; 
(void)f4599(P14_85932, made(SHAPE(2061), {Value(121.0), Value(48.0), Value(296.0), TX(2562), listed({Value(186.0), Value(108.0), Value(258.0), Value(104.0), Value(8.0), Value((-1.4)), Value(1.4)}), Value(222.0), listed({Value(130.0), Value(168.0), Value(70.0), Value(76.0), Value(3.0)}), listed({Value(48.0), Value(100.0), TX(2510)}), ({ const Value t194323[] = {Value(70.0), Value(114.0), Value(66.0), Value(88.0), Value(3.0)}; call(G.pair2_3710, undefined, t194323, uint32_t(5)); }), Value(1.0)}));
for (Walk t194324(listed({Value(84.0)})); t194324.next();) { Value x_85934 = t194324.now();
{
(void)({ const Value t194325 = P14_85932; ({ const Value t194326[] = {glue({TX(1643), x_85934, TX(8990), Value((num(x_85934) - 6.0)), TX(8991)}), Value(3.0), TX(2510), Value(1.0)}; invoke(t194325, NM(1804), SITE(128232), t194326, uint32_t(4)); }); });
(void)({ const Value t194327 = P14_85932; ({ const Value t194328[] = {({ const Value t194329[] = {Value((num(x_85934) - 4.0)), Value(156.0), Value(9.6)}; call(G.ov_3626, undefined, t194329, uint32_t(3)); }), TX(2510)}; invoke(t194327, NM(96), SITE(128233), t194328, uint32_t(2)); }); });
(void)({ const Value t194330 = P14_85932; ({ const Value t194331[] = {TX(180), ({ const Value t194332[] = {Value((num(x_85934) - 4.0)), Value(156.0), Value(8.0)}; call(G.ov_3626, undefined, t194332, uint32_t(3)); })}; invoke(t194330, NM(257), SITE(128234), t194331, uint32_t(2)); }); });
(void)({ const Value t194333 = P14_85932; ({ const Value t194334[] = {TX(1857), ({ const Value t194335[] = {add(x_85934, Value(12.0)), Value(156.0), Value(5.0)}; call(G.ov_3626, undefined, t194335, uint32_t(3)); })}; invoke(t194333, NM(257), SITE(128235), t194334, uint32_t(2)); }); });
}
}
Value b_85933 = ({ const Value t194336[] = {listed({Value((-148.0)), Value(10.0), Value(4.0)}), listed({Value(148.0), Value(10.0), Value(4.0)}), listed({Value(146.0), Value(92.0), Value(10.0)}), listed({Value(150.0), Value(118.0), Value(6.0)}), listed({Value((-122.0)), Value(104.0), Value(6.0)}), listed({Value((-146.0)), Value(86.0), Value(10.0)})}; call(G.pp_3624, undefined, t194336, uint32_t(6)); });
(void)({ const Value t194337 = P14_85932; ({ const Value t194338[] = {b_85933, listed({Value(204.0), Value(120.0), Value(30.0)})}; invoke(t194337, NM(181), SITE(128236), t194338, uint32_t(2)); }); });
(void)({ const Value t194339 = P14_85932; ({ const Value t194340[] = {b_85933, Value(10.0), Value(118.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.35), TX(1424), Value(0.0)}), listed({Value(0.6), TX(1575), Value(0.22)}), listed({Value(0.8), TX(1424), Value(0.1)}), listed({Value(1.0), TX(1424), Value(0.3)})})}; invoke(t194339, NM(236), SITE(128237), t194340, uint32_t(4)); }); });
(void)({ const Value t194341 = P14_85932; ({ const Value t194342[] = {b_85933, Value(0.9), TX(1424), Value(0.6)}; invoke(t194341, NM(183), SITE(128238), t194342, uint32_t(4)); }); });
(void)({ const Value t194343 = P14_85932; ({ const Value t194344[] = {({ const Value t194345[] = {Value((-148.0)), Value(8.0), Value(148.0), Value(19.0), Value(1.0)}; call(G.bx_3625, undefined, t194345, uint32_t(5)); }), TX(2531)}; invoke(t194343, NM(181), SITE(128239), t194344, uint32_t(2)); }); });
{ double x_85935 = (-120.0);
for (; (x_85935 < 140.0); (void)(x_85935 = (x_85935 + 44.0))) {
(void)({ const Value t194347 = P14_85932; ({ const Value t194348[] = {glue({TX(1643), Value(x_85935), TX(8992), Value((x_85935 - 2.0)), TX(1), ({ const Value t194349[] = {Value((100.0 + (x_85935 * 0.05)))}; call(G.N4_3622, undefined, t194349, uint32_t(1)); })}), Value(1.0), TX(1424), Value(0.3)}; invoke(t194347, NM(183), SITE(128240), t194348, uint32_t(4)); }); });
} }
for (Walk t194350(listed({Value((-144.0)), Value(144.0)})); t194350.next();) { Value x_85936 = t194350.now();
{
(void)({ const Value t194351 = P14_85932; ({ const Value t194352[] = {({ const Value t194353[] = {Value((num(x_85936) - 3.0)), Value(92.0), add(x_85936, Value(3.0)), Value(150.0), Value(1.0)}; call(G.bx_3625, undefined, t194353, uint32_t(5)); }), TX(1575)}; invoke(t194351, NM(181), SITE(128241), t194352, uint32_t(2)); }); });
{ double y_85937 = 96.0;
for (; (y_85937 < 150.0); (void)(y_85937 = (y_85937 + 18.0))) {
(void)({ const Value t194355 = P14_85932; ({ const Value t194356[] = {({ const Value t194357[] = {Value((num(x_85936) - 3.0)), Value(y_85937), add(x_85936, Value(3.0)), Value((y_85937 + 9.0))}; call(G.bx_3625, undefined, t194357, uint32_t(4)); }), TX(45)}; invoke(t194355, NM(181), SITE(128242), t194356, uint32_t(2)); }); });
} }
}
}
return undefined;
}
// lid 116668
Value w14519(const Call& c) { (void)c;     Value P14_85938 = c[0]; 
Value t_85939 = TX(8993);
(void)({ const Value t194358 = P14_85938; ({ const Value t194359[] = {t_85939, listed({Value(92.0), Value(104.0), Value(84.0)})}; invoke(t194358, NM(181), SITE(128243), t194359, uint32_t(2)); }); });
(void)({ const Value t194360 = P14_85938; ({ const Value t194361[] = {t_85939, Value(262.0), Value(318.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), TX(1575), Value(0.08)})})}; invoke(t194360, NM(236), SITE(128244), t194361, uint32_t(4)); }); });
return undefined;
}
// function 117291
Value w14575(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_86077 = c.fn->held_()[0];   
(void)({ const Value t195067 = P14_86077; ({ const Value t195068[] = {({ const Value t195069[] = {Value((-20.0)), Value(160.0), Value(20.0), Value(204.0), Value(6.0)}; call(G.bx_3625, undefined, t195069, uint32_t(5)); }), listed({Value(18.0), Value(21.0), Value(23.0)}), Value(0.8)}; invoke(t195067, NM(181), SITE(128465), t195068, uint32_t(3)); }); });
(void)f4552(P14_86077, Value(0.0), Value(222.0), Value(1.05), 0.75);
return undefined;
}
// back 117455
Value w14586(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86103 = c[0]; 
(void)({ const Value t195252 = P14_86103; ({ const Value t195253[] = {({ const Value t195254[] = {Value((-119.0)), Value(175.0), Value(119.0), Value(182.0), Value(2.0)}; call(G.bx_3625, undefined, t195254, uint32_t(5)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t195252, NM(181), SITE(128526), t195253, uint32_t(2)); }); });
(void)({ const Value t195255 = P14_86103; ({ const Value t195256[] = {TX(9048), Value(0.7), TX(2505), Value(0.6)}; invoke(t195255, NM(183), SITE(128527), t195256, uint32_t(4)); }); });
Value e_86104 = ({ const Value t195257[] = {listed({Value((-20.0)), Value(168.0), Value(8.0)}), listed({Value(20.0), Value(168.0), Value(8.0)}), listed({Value(23.0), Value(214.0), Value(12.0)}), listed({Value(14.0), Value(230.0), Value(9.0)}), listed({Value((-14.0)), Value(230.0), Value(9.0)}), listed({Value((-23.0)), Value(214.0), Value(12.0)})}; call(G.pp_3624, undefined, t195257, uint32_t(6)); });
(void)({ const Value t195258 = P14_86103; ({ const Value t195259[] = {({ const Value t195260[] = {Value((-9.0)), Value(92.0), Value(9.0), Value(172.0), Value(3.0)}; call(G.bx_3625, undefined, t195260, uint32_t(5)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195258, NM(181), SITE(128528), t195259, uint32_t(2)); }); });
(void)({ const Value t195261 = P14_86103; ({ const Value t195262[] = {e_86104, listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195261, NM(181), SITE(128529), t195262, uint32_t(2)); }); });
(void)({ const Value t195263 = P14_86103; ({ const Value t195264[] = {e_86104, Value(168.0), Value(230.0), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1575), Value(0.04)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t195263, NM(236), SITE(128530), t195264, uint32_t(4)); }); });
(void)({ const Value t195265 = P14_86103; ({ const Value t195266[] = {e_86104, Value(0.6), TX(1424), Value(0.8)}; invoke(t195265, NM(183), SITE(128531), t195266, uint32_t(4)); }); });
(void)({ const Value t195267 = P14_86103; ({ const Value t195268[] = {({ const Value t195269[] = {Value((-21.0)), Value(188.0), Value(21.0), Value(193.0)}; call(G.bx_3625, undefined, t195269, uint32_t(4)); }), TX(2549), Value(0.6)}; invoke(t195267, NM(181), SITE(128532), t195268, uint32_t(3)); }); });
(void)({ const Value t195270 = P14_86103; ({ const Value t195271[] = {({ const Value t195272[] = {listed({Value((-5.0)), Value(58.0), Value(3.0)}), listed({Value(5.0), Value(58.0), Value(3.0)}), listed({Value(9.0), Value(94.0), Value(2.0)}), listed({Value((-9.0)), Value(94.0), Value(2.0)})}; call(G.pp_3624, undefined, t195272, uint32_t(4)); }), listed({Value(44.0), Value(48.0), Value(52.0)})}; invoke(t195270, NM(181), SITE(128533), t195271, uint32_t(2)); }); });
{ double i_86105 = 0.0;
for (; (i_86105 < 3.0); (i_86105 = (i_86105 + 1.0))) {
{
double a2_86106 = ((i_86105 * 2.094) + 0.5);
(void)({ const Value t195274 = P14_86103; ({ const Value t195275[] = {({ const Value t195276[] = {Value((9.0 * std::cos(a2_86106))), Value((72.0 + (9.0 * std::sin(a2_86106)))), Value(8.0), Value(5.6)}; call(G.ov_3626, undefined, t195276, uint32_t(4)); }), TX(2531)}; invoke(t195274, NM(181), SITE(128534), t195275, uint32_t(2)); }); });
}
} }
(void)({ const Value t195277 = P14_86103; ({ const Value t195278[] = {({ const Value t195279[] = {Value(0.0), Value(72.0), Value(5.0)}; call(G.ov_3626, undefined, t195279, uint32_t(3)); }), TX(2510)}; invoke(t195277, NM(181), SITE(128535), t195278, uint32_t(2)); }); });
(void)({ const Value t195280 = P14_86103; ({ const Value t195281[] = {({ const Value t195282[] = {Value((-112.0)), Value(47.0), Value(112.0), Value(59.0), Value(2.0)}; call(G.bx_3625, undefined, t195282, uint32_t(5)); }), TX(2510)}; invoke(t195280, NM(181), SITE(128536), t195281, uint32_t(2)); }); });
(void)({ const Value t195283[] = {P14_86103, listed({listed({Value(86.0), Value(47.6)}), listed({Value(111.0), Value(47.6)}), listed({Value(111.0), Value(58.0)}), listed({Value(86.0), Value(58.0)})}), TX(9028), Value(false), Value(1.4)}; call(G.lam_6667, undefined, t195283, uint32_t(5)); });
(void)({ const Value t195284 = P14_86103; ({ const Value t195285[] = {Value((-56.0)), Value(53.0), Value(30.5), Value(11.0)}; invoke(t195284, NM(573), SITE(128537), t195285, uint32_t(4)); }); });
for (Walk t195286(listed({Value((-14.0)), Value(0.0), Value(14.0)})); t195286.next();) { Value x_86107 = t195286.now();
(void)({ const Value t195287 = P14_86103; ({ const Value t195288[] = {({ const Value t195289[] = {Value((num(x_86107) - 4.0)), Value(38.0), add(x_86107, Value(4.0)), Value(42.0), Value(1.0)}; call(G.bx_3625, undefined, t195289, uint32_t(5)); }), TX(45)}; invoke(t195287, NM(181), SITE(128538), t195288, uint32_t(2)); }); });
}
return undefined;
}
// nose 118704
Value w14674(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86354 = c[0]; 
(void)({ const Value t196785[] = {P14_86354, Value((-130.0)), Value(128.0), Value(130.0), Value(160.0)}; call(G.dust_3747, undefined, t196785, uint32_t(5)); });
(void)({ const Value t196786[] = {P14_86354, ({ const Value t196787[] = {Value((-124.0)), Value(134.0), Value(124.0), Value(172.0)}; call(G.bx_3625, undefined, t196787, uint32_t(4)); }), Value(function(w14675, "", 0, {P14_86354}, 2))}; call(G.inside9_3632, undefined, t196786, uint32_t(3)); });
(void)({ const Value t196788[] = {P14_86354, TX(180), ({ const Value t196789[] = {Value(84.0), Value(148.0), Value(118.0), Value(160.0), Value(3.0)}; call(G.bx_3625, undefined, t196789, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196788, uint32_t(3)); });
(void)({ const Value t196790[] = {P14_86354, TX(1857), ({ const Value t196791[] = {Value(84.0), Value(162.0), Value(98.0), Value(169.0), Value(2.0)}; call(G.bx_3625, undefined, t196791, uint32_t(5)); })}; call(G.strip2_3742, undefined, t196790, uint32_t(3)); });
return undefined;
}
// form 126815
Value w15038(const Call& c) { (void)c;     Value x_88359 = c[0]; Value y_88360 = c[1]; Value w_88361 = c[2]; Value h4_88362 = c[3]; 
double c2_88363 = (Jmin(num(w_88361), num(h4_88362)) * 0.24);
return glue({TX(1643), Value(((num(x_88359) - (num(w_88361) / 2.0)) + c2_88363)), TX(1), Value((num(y_88360) - (num(h4_88362) / 2.0))), TX(2506), Value((num(w_88361) - (2.0 * c2_88363))), TX(2552), Value(c2_88363), TX(1), Value(c2_88363), TX(2507), Value((num(h4_88362) - (2.0 * c2_88363))), TX(2552), Value((-c2_88363)), TX(1), Value(c2_88363), TX(2506), Value(((2.0 * c2_88363) - num(w_88361))), TX(2552), Value((-c2_88363)), TX(1), Value((-c2_88363)), TX(2507), Value(((2.0 * c2_88363) - num(h4_88362))), TX(2503)});
}
// draw 128003
Value w15081(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88711 = c[0]; 
(void)({ const Value t213990 = P14_88711; ({ const Value t213991[] = {({ const Value t213992[] = {Value(0.0), Value(0.0), Value(18.6)}; call(G.ell_3832, undefined, t213992, uint32_t(3)); }), Value(2.8), listed({Value(32.0), Value(34.0), Value(36.0)}), Value(1.0)}; invoke(t213990, NM(183), SITE(135277), t213991, uint32_t(4)); }); });
(void)({ const Value t213993 = P14_88711; ({ const Value t213994[] = {({ const Value t213995[] = {Value(0.0), Value(0.0), Value(19.3)}; call(G.ell_3832, undefined, t213995, uint32_t(3)); }), Value(0.6), listed({Value(108.0), Value(112.0), Value(115.0)}), Value(0.55)}; invoke(t213993, NM(183), SITE(135278), t213994, uint32_t(4)); }); });
(void)({ const Value t213996 = P14_88711; ({ const Value t213997[] = {({ const Value t213998[] = {Value(0.0), Value(0.0), Value(17.3)}; call(G.ell_3832, undefined, t213998, uint32_t(3)); }), Value(0.4), TX(1424), Value(0.7)}; invoke(t213996, NM(183), SITE(135279), t213997, uint32_t(4)); }); });
for (Walk t213999(listed({listed({Value((-1.0)), Value(0.3)}), listed({Value(1.0), Value(0.3)}), listed({Value((-1.0)), Value((-0.74))}), listed({Value(1.0), Value((-0.74))})})); t213999.next();) { const Value t214000 = listOf(t213999.now()); Value x_88713 = element(t214000, 0.0); Value y_88714 = element(t214000, 1.0);
(void)({ const Value t214001 = P14_88711; ({ const Value t214002[] = {glue({TX(1643), Value((num(x_88713) * 6.0)), TX(1), Value(((num(y_88714) * 8.0) + 1.8)), TX(2502), Value((num(x_88713) * (less(y_88714, Value(0.0), 1) ? 17.0 : 12.0))), TX(1), Value(((num(y_88714) * 17.0) + 2.0)), TX(2502), Value((num(x_88713) * (less(y_88714, Value(0.0), 1) ? 17.4 : 13.6))), TX(1), Value(((num(y_88714) * 17.0) - 1.6)), TX(2502), Value((num(x_88713) * 7.0)), TX(1), Value(((num(y_88714) * 8.0) - 2.0)), TX(2503)}), listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214001, NM(181), SITE(135280), t214002, uint32_t(2)); }); });
}
Value H6_88712 = TX(12520);
(void)({ const Value t214003 = P14_88711; ({ const Value t214004[] = {H6_88712, listed({Value(40.0), Value(42.0), Value(44.0)})}; invoke(t214003, NM(181), SITE(135281), t214004, uint32_t(2)); }); });
(void)({ const Value t214005 = P14_88711; ({ const Value t214006[] = {H6_88712, Value((-10.0)), Value(6.4), listed({listed({Value(0.0), TX(1424), Value(0.4)}), listed({Value(0.6), TX(1424), Value(0.0)}), listed({Value(1.0), listed({Value(100.0), Value(104.0), Value(107.0)}), Value(0.55)})})}; invoke(t214005, NM(236), SITE(135282), t214006, uint32_t(4)); }); });
(void)({ const Value t214007 = P14_88711; ({ const Value t214008[] = {H6_88712, Value(0.4), TX(1424), Value(0.85)}; invoke(t214007, NM(183), SITE(135283), t214008, uint32_t(4)); }); });
(void)({ const Value t214009 = P14_88711; ({ const Value t214010[] = {TX(12521), Value(0.3), TX(1424), Value(0.5)}; invoke(t214009, NM(183), SITE(135284), t214010, uint32_t(4)); }); });
(void)({ const Value t214011 = P14_88711; ({ const Value t214012[] = {({ const Value t214013[] = {Value(0.0), Value(0.4), Value(6.6), Value(1.5), Value(0.4)}; call(G.box7_3833, undefined, t214013, uint32_t(5)); }), listed({Value(72.0), Value(76.0), Value(79.0)})}; invoke(t214011, NM(181), SITE(135285), t214012, uint32_t(2)); }); });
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
// draw 130767
Value w15222(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89597 = c[0]; Value L3_89598 = c[1]; Value X_89599 = c[2]; 
const Value t219163 = listOf(({ const Value t219162[] = {P14_89597, L3_89598, X_89599, made(SHAPE(2086), {Value(0.84), Value(0.62), Value(9.0), Value(16.0), Value(6.0)})}; call(G.gap2_3953, undefined, t219162, uint32_t(4)); })); Value x_89600 = element(t219163, 0.0); Value y_89601 = element(t219163, 1.0);
(void)({ const Value t219164[] = {P14_89597, ({ const Value t219165[] = {Value((num(x_89600) * 0.92)), Value(0.0), Value((num(x_89600) * 0.52)), Value((num(y_89601) - 2.0)), Value(4.0)}; call(G.between4_3964, undefined, t219165, uint32_t(5)); }), Value(0.0), y_89601, Value(0.08)}; call(G.raise_3956, undefined, t219164, uint32_t(5)); });
(void)({ const Value t219166[] = {P14_89597, ({ const Value t219167[] = {Value((num(x_89600) * 0.92)), Value(0.0), Value((num(x_89600) * 0.52)), Value((num(y_89601) - 2.0)), Value(4.0)}; call(G.two5_3962, undefined, t219167, uint32_t(5)); }), Value(0.34), Value(1.6)}; call(G.fold_3955, undefined, t219166, uint32_t(4)); });
(void)({ const Value t219168[] = {P14_89597, Value((num(x_89600) * 1.18)), Value((num(x_89600) * 1.3)), Value(0.0), add(L3_89598, Value(20.0)), Value(3.0), Value(26.0), made(SHAPE(2082), {Value(3.0)})}; call(G.wing2_3951, undefined, t219168, uint32_t(8)); });
for (Walk t219169(listed({Value((-1.0)), Value(1.0)})); t219169.next();) { Value s2_89602 = t219169.now();
(void)({ const Value t219170[] = {P14_89597, listed({listed({Value(((num(s2_89602) * num(x_89600)) * 0.34)), Value((num(L3_89598) * 0.13))}), listed({Value(((num(s2_89602) * num(x_89600)) * 0.74)), Value((num(L3_89598) * 0.08))}), listed({Value(((num(s2_89602) * num(x_89600)) * 0.8)), Value((num(L3_89598) * 0.13))}), listed({Value(((num(s2_89602) * num(x_89600)) * 0.46)), Value((num(L3_89598) * 0.2))})}), made(SHAPE(2090), {Value(1.0), Value(2.0)})}; call(G.hole3_3957, undefined, t219170, uint32_t(3)); });
}
return undefined;
}
// function 131934
Value w15387(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value K_90172 = c.fn->held_()[0]; const Value m3_90208 = c.fn->held_()[1]; const Value id_90209 = c.fn->held_()[2];   
return ({ const Value t220605 = K_90172; ({ const Value t220606[] = {get(m3_90208, NM(83), SITE(138072)), get(m3_90208, NM(108), SITE(138073)), ({ Obj* t220607 = object(2); copyInto(t220607, ({ const Value t220608[] = {m3_90208, K_90172}; call(G.herdsman_1219, undefined, t220608, uint32_t(2)); })); t220607->put(NM(114), ({ const Value t220614 = ({ Value t220610; t220610 = ({ const Value t220613 = ({ const Value t220611 = get(self, NM(554), SITE(138074)); ({ const Value t220612[] = {id_90209}; invoke(t220611, NM(176), SITE(138075), t220612, uint32_t(1)); }); }); if (t220613.none()) goto L220609; get(t220613, NM(504), SITE(138076)); }); L220609: t220610; }); truthy(t220614) ? t220614 : Value(1.0); })); Value{t220607}; })}; invoke(t220605, NM(125), SITE(138077), t220606, uint32_t(3)); }); });
}
// drop 132465
Value w15447(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(122), SITE(138642)))) {
(void)({ const Value t221372 = get(self, NM(312), SITE(138643)); ({ const Value t221373[] = {get(self, NM(122), SITE(138644))}; invoke(t221372, NM(928), SITE(138645), t221373, uint32_t(1)); }); });
}
(void)({ const Value t221374 = null; set(self, NM(122), t221374, SITE(138646)); t221374; });
(void)({ const Value t221375 = TX(2); set(self, NM(193), t221375, SITE(138647)); t221375; });
(void)({ const Value t221376 = null; set(self, NM(128), t221376, SITE(138648)); t221376; });
return undefined;
}
// function 136847
Value w15825(const Call& c) { (void)c;   Box* q2_92593 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value box10_92592 = c.fn->held_()[1]; const Value C5_92595 = c.fn->held_()[2]; const double mid5_92597 = num(c.fn->held_()[3]);  Value c2_92637 = c[0]; 
return Value(((equal(get(c2_92637, NM(135), SITE(143658)), TX(6352)) && ({ Value t227908 = ({ Value t227907 = get(q2_92593->v, NM(607), SITE(143659)); add(t227907, Value(({ double t227906 = ({ Value t227905 = get(c2_92637, NM(126), SITE(143660)); (num(t227905) - num(get(c2_92637, NM(8), SITE(143661)))); }); (t227906 * num(get(q2_92593->v, NM(135), SITE(143662)))); }))); }); less(t227908, Value((num(get(box10_92592, NM(182), SITE(143663))) - 124.0)), 1); })) && (equal(get(C5_92595, NM(84), SITE(143672)), TX(9)) ? ({ double t227911 = (mid5_92597 + ({ double t227910 = ({ Value t227909 = get(c2_92637, NM(7), SITE(143664)); (num(t227909) - num(get(c2_92637, NM(126), SITE(143665)))); }); (t227910 * num(get(q2_92593->v, NM(135), SITE(143666)))); })); (t227911 < (num(get(box10_92592, NM(4), SITE(143667))) * 0.44)); }) : ({ double t227914 = (mid5_92597 + ({ Value t227913 = ({ Value t227912 = get(c2_92637, NM(7), SITE(143668)); add(t227912, get(c2_92637, NM(126), SITE(143669))); }); (num(t227913) * num(get(q2_92593->v, NM(135), SITE(143670)))); })); (t227914 > (num(get(box10_92592, NM(4), SITE(143671))) * 0.56)); }))));
}
// function 138761
Value w15979(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value s2_93309 = c[0]; 
return ({ const Value t229671 = self; ({ const Value t229672[] = {s2_93309}; invoke(t229671, NM(3464), SITE(144850), t229672, uint32_t(1)); }); });
}
// function 141105
Value w16140(const Call& c) { (void)c;   const Value st4_94526 = c.fn->held_()[0];  Value q3_94549 = c[0]; 
return Value(((({ Value t233250 = get(q3_94549, NM(77), SITE(148173)); (num(t233250) - num(get(st4_94526, NM(77), SITE(148174)))); }) < 400.0) && (({ Value t233251 = get(q3_94549, NM(75), SITE(148175)); (num(t233251) - num(get(st4_94526, NM(77), SITE(148176)))); }) > (-40.0))));
}
// headOf 141874
Value w16205(const Call& c) { Globals& G = *now_; (void)c;     Value c2_94877 = c[0]; 
return ({ const Value t234320 = ({ const Value t234319 = ({ Value t234313 = G.OWN8_4320; element(t234313, ({ const Value t234312 = get(c2_94877, NM(1839), SITE(149238)); !t234312.none() ? t234312 : get(c2_94877, NM(110), SITE(149239)); })); }); truthy(t234319) ? t234319 : ({ Value t234315; t234315 = ({ const Value t234318 = ({ const Value t234316 = G.HEADS2_4319; ({ const Value t234317[] = {Value(function(w16206, "", 1, {c2_94877}, 2))}; invoke(t234316, NM(355), SITE(149240), t234317, uint32_t(1)); }); }); if (t234318.none()) goto L234314; element(t234318, 0.0); }); L234314: t234315; }); }); truthy(t234320) ? t234320 : G.FUN_4322; });
}
// function 141952
Value w16230(const Call& c) { (void)c;   const Value id_94910 = c.fn->held_()[0];  Value p_94912 = c[0]; 
return Value(!equal(get(p_94912, NM(49), SITE(149317)), id_94910));
}
// dyno 142084
Value w16243(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_94930 = c[0]; Value t_94931 = c[1]; 
const Value t234504 = get(self, NM(3526), SITE(149395)); needObject(t234504); Value cars6_94932 = get(t234504, NM(1391), SITE(149396)); Value store5_94933 = get(t234504, NM(1518), SITE(149397)); Value s2_94934 = get(element(cars6_94932, i_94930), NM(1169), SITE(149398)); Value key7_94935 = glue({get(t_94931, NM(1913), SITE(149399)), TX(488), get(t_94931, NM(1845), SITE(149400))});
if ((equal(get(t_94931, NM(1913), SITE(149401)), Value(1.0)) && equal(get(t_94931, NM(1845), SITE(149402)), Value(1.0)))) {
{
if (truthy(get(get(get(get(self, NM(3526), SITE(149403)), NM(3550), SITE(149404)), NM(2327), SITE(149405)), NM(2116), SITE(149406)))) {
(void)({ const Value t234505 = store5_94933; ({ const Value t234506[] = {add(TX(13839), i_94930), null}; invoke(t234505, NM(179), SITE(149407), t234506, uint32_t(2)); }); });
}
(void)({ const Value t234507 = self; invoke(t234507, NM(3551), SITE(149408), nullptr, uint32_t(0)); });
return undefined;
}
}
if (equal(({ Value t234509; t234509 = ({ const Value t234512 = ({ const Value t234510 = store5_94933; ({ const Value t234511[] = {add(TX(13839), i_94930), null}; invoke(t234510, NM(176), SITE(149409), t234511, uint32_t(2)); }); }); if (t234512.none()) goto L234508; get(t234512, NM(193), SITE(149410)); }); L234508: t234509; }), key7_94935)) {
return undefined;
}
if (!truthy(get(self, NM(4), SITE(149411)))) {
{
(void)({ const Value t234515 = ({ const Value t234513[] = {({ const Value t234514[] = {TX(13840), TX(13391)}; construct(global(NM(3257), SITE(149412)), t234514, uint32_t(2)); }), made(SHAPE(2126), {TX(13392)})}; construct(global(NM(3258), SITE(149413)), t234513, uint32_t(2)); }); set(self, NM(4), t234515, SITE(149414)); t234515; });
(void)({ Value t234517 = get(self, NM(4), SITE(149415)); ({ const Value t234516 = Value(function(w16244, "", 1, {store5_94933, cars6_94932, self}, 2)); set(t234517, NM(3259), t234516, SITE(149416)); t234516; }); });
}
}
(void)({ const Value t234518 = key7_94935; set(self, NM(193), t234518, SITE(149417)); t234518; });
(void)({ const Value t234519 = get(self, NM(4), SITE(149418)); ({ const Value t234520[] = {made(SHAPE(2257), {i_94930, key7_94935, t_94931, get(s2_94934, NM(1863), SITE(149419)), get(s2_94934, NM(1844), SITE(149420))})}; invoke(t234519, NM(2585), SITE(149421), t234520, uint32_t(1)); }); });
return undefined;
}
// doused 143016
Value w16329(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value n3_95170 = get(self, NM(939), SITE(150350));
if (truthy(({ const Value t235463 = get(n3_95170, NM(2403), SITE(150351)); truthy(t235463) ? t235463 : Value((!truthy(get(n3_95170, NM(1206), SITE(150352))) && !truthy(get(get(n3_95170, NM(2341), SITE(150353)), NM(1206), SITE(150354))))); }))) {
return undefined;
}
(void)({ const bool t235464 = true; set(n3_95170, NM(2403), Value(t235464), SITE(150355)); t235464; });
(void)({ const bool t235465 = false; set(n3_95170, NM(1206), Value(t235465), SITE(150356)); t235465; });
(void)({ const Value t235466 = null; set(n3_95170, NM(3612), t235466, SITE(150357)); t235466; });
if ((less(get(self, NM(2137), SITE(150358)), Value(0.0), 1) && !truthy(get(n3_95170, NM(2047), SITE(150359))))) {
{
(void)({ const double t235467 = Jmin(num(get(self, NM(2137), SITE(150360))), 0.5); set(self, NM(2137), Value(t235467), SITE(150361)); t235467; });
(void)({ const double t235468 = Jmin(num(get(self, NM(1443), SITE(150362))), 3.0); set(self, NM(1443), Value(t235468), SITE(150363)); t235468; });
return ({ const Value t235469 = self; ({ const Value t235470[] = {Value(0.8), Value(3.0), listed({TX(13979), TX(13974)}), made(SHAPE(2270), {Value(0.15), Value(0.8)})}; invoke(t235469, NM(3596), SITE(150364), t235470, uint32_t(4)); }); });
}
}
double w_95171 = (truthy(({ const Value t235475 = ({ const Value t235471 = get(self, NM(1358), SITE(150365)); ({ const Value t235472[] = {Value(function(w16330, "", 1, {self}, 2))}; invoke(t235471, NM(55), SITE(150366), t235472, uint32_t(1)); }); }); truthy(t235475) ? t235475 : ({ const Value t235473 = get(self, NM(445), SITE(150367)); ({ const Value t235474[] = {Value(function(w16331, "", 1, {}, 2))}; invoke(t235473, NM(55), SITE(150368), t235474, uint32_t(1)); }); }); })) ? 2.0 : 0.5);
(void)({ const Value t235476 = self; ({ const Value t235477[] = {Value(0.2)}; invoke(t235476, NM(3347), SITE(150369), t235477, uint32_t(1)); }); });
(void)({ const Value t235480 = ({ const Value t235478 = get(self, NM(445), SITE(150370)); ({ const Value t235479[] = {Value(function(w16332, "", 1, {}, 2))}; invoke(t235478, NM(52), SITE(150371), t235479, uint32_t(1)); }); }); set(self, NM(445), t235480, SITE(150372)); t235480; });
(void)({ const Value t235481 = self; ({ const Value t235482[] = {Value(3.0), listed({TX(974), TX(974), TX(13987)}), made(SHAPE(2270), {Value(0.6), Value(w_95171)})}; invoke(t235481, NM(2767), SITE(150373), t235482, uint32_t(3)); }); });
(void)({ const Value t235483 = self; ({ const Value t235484[] = {Value((num(get(self, NM(1041), SITE(150374))) * 0.5)), Value(2.0), listed({TX(1220), TX(13973)}), made(SHAPE(2267), {Value((w_95171 + 2.0))})}; invoke(t235483, NM(3596), SITE(150375), t235484, uint32_t(4)); }); });
return undefined;
}
// function 143406
Value w16382(const Call& c) { (void)c;     Value r_95349 = c[0]; 
return (truthy(get(r_95349, NM(1215), SITE(151057))) ? ({ const Value t236190 = r_95349; invoke(t236190, NM(3630), SITE(151056), nullptr, uint32_t(0)); }) : null);
}
// function 143500
Value w16395(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_95380 = c.fn->held_()[0];  Value ok2_95381 = c[0]; Value no_95382 = c[1]; 
Value p_95383 = ({ const Value t236318 = get(self, NM(1991), SITE(151186)); ({ const Value t236319[] = {({ const Value t236320 = b_95380; ({ const Value t236321[] = {Value(0.0)}; invoke(t236320, NM(211), SITE(151187), t236321, uint32_t(1)); }); }), ok2_95381, no_95382}; invoke(t236318, NM(3646), SITE(151188), t236319, uint32_t(3)); }); });
(void)({ Value t236323; t236323 = ({ const Value t236324 = p_95383; if (t236324.none()) goto L236322; const Value t236325 = get(t236324, NM(1219), SITE(151189)); if (t236325.none()) goto L236322; ({ const Value t236326[] = {ok2_95381, no_95382}; call(t236325, t236324, t236326, uint32_t(2)); }); }); L236322: t236323; });
return undefined;
}
// function 143690
Value w16428(const Call& c) { Globals& G = *now_; (void)c;     Value e_95466 = c[0]; 
return Value(({ double t236689 = (({ Value t236688 = ({ const Value t236685 = get(e_95466, NM(1619), SITE(151495)); truthy(t236685) ? t236685 : ({ const Value t236684[] = {e_95466, TX(2022), TX(6573), TX(166), TX(1875), TX(14002), TX(118)}; call(G.at12_4388, undefined, t236684, uint32_t(7)); }); }); (num(t236688) * num(({ Value t236687 = ({ Value t236686 = get(e_95466, NM(263), SITE(151496)); add(t236686, get(e_95466, NM(3664), SITE(151497))); }); add(t236687, Value((0.25 * num(get(e_95466, NM(326), SITE(151498)))))); }))); }) * 0.7); (t236689 * double(less(get(e_95466, NM(182), SITE(151499)), Value(1500.0), 0))); }));
}
// function 143714
Value w16451(const Call& c) { (void)c;     Value e_95489 = c[0]; 
return Value((({ double t236886 = ({ Value t236883 = ({ const Value t236879 = e_95489; ({ const Value t236880[] = {TX(14007), TX(191)}; invoke(t236879, NM(53), SITE(151597), t236880, uint32_t(2)); }); }); (num(t236883) * num(({ Value t236882 = get(e_95489, NM(3663), SITE(151598)); add(t236882, Value(({ double t236881 = (0.5 * num(get(e_95489, NM(263), SITE(151599)))); (t236881 * num(get(e_95489, NM(3665), SITE(151600)))); }))); }))); }); (t236886 * num(({ const Value t236884 = e_95489; ({ const Value t236885[] = {Value(60.0), Value(205.0)}; invoke(t236884, NM(395), SITE(151601), t236885, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143739
Value w16474(const Call& c) { (void)c;     Value e_95512 = c[0]; 
return Value((({ Value t237056 = ({ const Value t237052 = e_95512; ({ const Value t237053[] = {TX(2047), TX(14017), TX(52)}; invoke(t237052, NM(53), SITE(151682), t237053, uint32_t(3)); }); }); (num(t237056) * num(({ const Value t237054 = e_95512; ({ const Value t237055[] = {Value((-1.0)), Value(4.0)}; invoke(t237054, NM(377), SITE(151683), t237055, uint32_t(2)); }); }))); }) * 0.8));
}
// function 143795
Value w16526(const Call& c) { Globals& G = *now_; (void)c;     Value e_95564 = c[0]; 
return Value((({ double t237371 = ({ double t237368 = ({ Value t237365 = ({ const Value t237362 = e_95564; ({ const Value t237363[] = {Value(222.0), Value(276.0), Value(7.0)}; invoke(t237362, NM(395), SITE(151834), t237363, uint32_t(3)); }); }); (num(t237365) * num(({ const Value t237364[] = {get(e_95564, NM(104), SITE(151835)), Value(20.0), Value(25.0)}; call(G.up3_4386, undefined, t237364, uint32_t(3)); }))); }); (t237368 * num(({ const Value t237366 = e_95564; ({ const Value t237367[] = {Value(4.0), Value(14.0)}; invoke(t237366, NM(377), SITE(151836), t237367, uint32_t(2)); }); }))); }); (t237371 * num(({ const Value t237369 = e_95564; ({ const Value t237370[] = {TX(52), TX(182), TX(1854)}; invoke(t237369, NM(53), SITE(151837), t237370, uint32_t(3)); }); }))); }) * 1.6));
}
// function 143802
Value w16532(const Call& c) { (void)c;     Value e_95570 = c[0]; 
return Value((({ double t237419 = ({ double t237416 = ({ Value t237413 = ({ const Value t237411 = e_95570; ({ const Value t237412[] = {TX(1854), TX(182), TX(52)}; invoke(t237411, NM(53), SITE(151858), t237412, uint32_t(3)); }); }); (num(t237413) * (equal(get(e_95570, NM(376), SITE(151859)), TX(14040)) ? 0.2 : 1.0)); }); (t237416 * num(({ const Value t237414 = e_95570; ({ const Value t237415[] = {Value((-2.0)), Value(3.0)}; invoke(t237414, NM(377), SITE(151860), t237415, uint32_t(2)); }); }))); }); (t237419 * (0.5 + (0.5 * num(({ const Value t237417 = e_95570; ({ const Value t237418[] = {Value(60.0), Value(290.0)}; invoke(t237417, NM(395), SITE(151861), t237418, uint32_t(2)); }); }))))); }) * 0.9));
}
// function 143913
Value w16629(const Call& c) { (void)c;     Value e_95670 = c[0]; 
return Value(1.0);
}
// function 144003
Value w16671(const Call& c) { (void)c;     Value e_95717 = c[0]; 
return Value(({ double t238303 = ({ double t238302 = ({ Value t238299 = ({ const Value t238295 = e_95717; ({ const Value t238296[] = {TX(1854), TX(1799)}; invoke(t238295, NM(53), SITE(152264), t238296, uint32_t(2)); }); }); (num(t238299) * num(({ const Value t238297 = e_95717; ({ const Value t238298[] = {Value(4.0), Value(9.0)}; invoke(t238297, NM(377), SITE(152265), t238298, uint32_t(2)); }); }))); }); (t238302 * num(({ const Value t238300 = e_95717; ({ const Value t238301[] = {Value(275.0), Value(95.0), Value(25.0)}; invoke(t238300, NM(395), SITE(152266), t238301, uint32_t(3)); }); }))); }); (t238303 * (truthy(get(e_95717, NM(3666), SITE(152267))) ? 0.0 : 0.55)); }));
}
// function 144031
Value w16696(const Call& c) { (void)c;     Value e_95742 = c[0]; 
return Value(({ Value t238477 = ({ const Value t238473 = e_95742; ({ const Value t238474[] = {TX(88), TX(1903), TX(7988), TX(1854), TX(1799)}; invoke(t238473, NM(53), SITE(152361), t238474, uint32_t(5)); }); }); (num(t238477) * ({ double t238476 = ({ double t238475 = (num(get(e_95742, NM(3663), SITE(152362))) * 1.6); (t238475 + (num(get(e_95742, NM(3664), SITE(152363))) * 1.3)); }); (t238476 + (0.2 * num(get(e_95742, NM(263), SITE(152364))))); })); }));
}
// function 144034
Value w16699(const Call& c) { (void)c;     Value e_95745 = c[0]; 
return Value((({ Value t238492 = ({ const Value t238488 = e_95745; ({ const Value t238489[] = {TX(88), TX(1903)}; invoke(t238488, NM(53), SITE(152369), t238489, uint32_t(2)); }); }); (num(t238492) * num(({ const Value t238490 = e_95745; ({ const Value t238491[] = {Value(2.0), Value(8.0)}; invoke(t238490, NM(377), SITE(152370), t238491, uint32_t(2)); }); }))); }) * 0.8));
}
// function 144036
Value w16701(const Call& c) { (void)c;     Value e_95747 = c[0]; 
return Value((({ Value t238503 = ({ const Value t238501 = e_95747; ({ const Value t238502[] = {TX(88), TX(52), TX(1799), TX(1903)}; invoke(t238501, NM(53), SITE(152374), t238502, uint32_t(4)); }); }); (num(t238503) * num(get(e_95747, NM(326), SITE(152375)))); }) * 1.0));
}
// function 144042
Value w16707(const Call& c) { (void)c;     Value e_95753 = c[0]; 
return Value((({ double t238537 = ({ double t238535 = (num(({ const Value t238531 = e_95753; ({ const Value t238532[] = {TX(1761)}; invoke(t238531, NM(53), SITE(152395), t238532, uint32_t(1)); }); })) * 1.3); (t238535 + (0.3 * num(({ const Value t238533 = e_95753; ({ const Value t238534[] = {TX(1903), TX(88)}; invoke(t238533, NM(53), SITE(152396), t238534, uint32_t(2)); }); })))); }); (t238537 * num(({ Value t238536 = get(e_95753, NM(263), SITE(152397)); add(t238536, get(e_95753, NM(3664), SITE(152398))); }))); }) * 0.7));
}
// constructor 144113
Value w16784(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value host4_95831 = c[0]; Value t239058 = c[1]; if (t239058.undef()) t239058 = Value(object()); const Value t239059 = t239058; needObject(t239059); Value t239060 = get(t239059, NM(1270), SITE(152696)); if (t239060.undef()) t239060 = get(global(NM(14), SITE(152697)), NM(1270), SITE(152698)); Value random_95832 = t239060; Value t239061 = get(t239059, NM(1912), SITE(152699)); if (t239061.undef()) t239061 = null; Value log_95833 = t239061; 
(void)({ const Value t239062 = host4_95831; set(self, NM(112), t239062, SITE(152700)); t239062; });
(void)({ const Value t239063 = random_95832; set(self, NM(1269), t239063, SITE(152701)); t239063; });
(void)({ const Value t239064 = log_95833; set(self, NM(1912), t239064, SITE(152702)); t239064; });
(void)({ const Value t239065 = self; invoke(t239065, NM(178), SITE(152703), nullptr, uint32_t(0)); });
return self;
}
// own8 144513
Value w16841(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[1];  const Value C5_96017 = c.fn->held_()[0];  Value k_96039 = c[0]; Value n4_96040 = c[1]; 
Value B12_96041 = ({ const Value t239873 = self; ({ const Value t239874[] = {k_96039}; invoke(t239873, NM(3692), SITE(153445), t239874, uint32_t(1)); }); });
return element(B12_96041, ({ double t239877 = double(i32(({ Value t239876 = ({ const Value t239875[] = {get(C5_96017, NM(106), SITE(153446)), n4_96040}; call(G.hash_224, undefined, t239875, uint32_t(2)); }); (num(t239876) * num(lengthOf(B12_96041, SITE(153447)))); })) | i32(0.0)); Jmod(t239877, num(lengthOf(B12_96041, SITE(153448)))); }));
}
// function 144697
Value w16857(const Call& c) { (void)c;     Value a2_96122 = c[0]; Value b_96123 = c[1]; 
return Value(({ double t240186 = ({ Value t240184 = element(b_96123, 2.0); (num(t240184) * Jpow(10.0, (num(element(b_96123, 1.0)) / 20.0))); }); (t240186 - ({ Value t240185 = element(a2_96122, 2.0); (num(t240185) * Jpow(10.0, (num(element(a2_96122, 1.0)) / 20.0))); })); }));
}
// trains 144699
Value w16859(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96127 = c[0]; 
Value time_96128 = get(o_96127, NM(123), SITE(153738));
if ((looseEqual(time_96128, null) || !truthy(get(self, NM(455), SITE(153739))))) {
return undefined;
}
Value e_96129 = get(self, NM(216), SITE(153740)); Value now4_96130 = construct(global(NM(454), SITE(153741)), nullptr, uint32_t(0));
for (Walk t240188(get(self, NM(455), SITE(153742))); t240188.next();) { Value i_96131 = t240188.now();
{
if (truthy(({ const bool t240190 = equal(get(i_96131, NM(85), SITE(153743)), TX(14095)); !t240190 ? Value(t240190) : get(({ const Value t240189[] = {i_96131, time_96128}; call(G.gateAt_336, undefined, t240189, uint32_t(2)); }), NM(101), SITE(153744)); }))) {
{
Value id2_96144 = add(TX(1782), Value(double(i32(num(get(i_96131, NM(77), SITE(153745)))) | i32(0.0))));
(void)({ const Value t240193 = ({ const Value t240191 = now4_96130; ({ const Value t240192[] = {add(id2_96144, TX(13986))}; invoke(t240191, NM(232), SITE(153746), t240192, uint32_t(1)); }); }); ({ const Value t240194[] = {id2_96144}; invoke(t240193, NM(232), SITE(153747), t240194, uint32_t(1)); }); });
(void)({ const Value t240197 = ({ const Value t240195[] = {({ const Value t240196 = get(self, NM(3667), SITE(153748)); invoke(t240196, NM(442), SITE(153749), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153750)), t240195, uint32_t(1)); }); set(self, NM(1125), t240197, SITE(153751)); t240197; });
(void)({ const Value t240198 = self; ({ const Value t240199[] = {add(id2_96144, TX(13986)), TX(14096), get(i_96131, NM(77), SITE(153752)), Value((num(get(i_96131, NM(108), SITE(153753))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(215), {Value(3.0)})}; invoke(t240198, NM(3700), SITE(153754), t240199, uint32_t(7)); }); });
(void)({ const Value t240200 = self; ({ const Value t240201[] = {id2_96144, TX(14097), get(i_96131, NM(77), SITE(153755)), add(get(i_96131, NM(108), SITE(153756)), Value(7.0)), Value(100.0), ({ const Value t240202[] = {get(({ const Value t240203[] = {i_96131, time_96128}; call(G.gateAt_336, undefined, t240203, uint32_t(2)); }), NM(122), SITE(153757)), Value(13.0), Value(18.0)}; call(G.up4_4408, undefined, t240202, uint32_t(3)); }), made(SHAPE(2310), {Value(3.0), Value(70.0)})}; invoke(t240200, NM(3700), SITE(153758), t240201, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t240204 = listed({TX(1782), TX(7521), TX(7293), TX(8717), TX(8716), TX(2204)}); ({ const Value t240205[] = {get(i_96131, NM(85), SITE(153759))}; invoke(t240204, NM(277), SITE(153760), t240205, uint32_t(1)); }); }))) {
continue;
}
Value T4_96132 = f63(i_96131, time_96128);
if (!truthy(T4_96132)) {
continue;
}
Value way3_96133 = get(T4_96132, NM(114), SITE(153761)); double tail3_96134 = ({ Value t240206 = get(T4_96132, NM(7), SITE(153762)); (num(t240206) - (num(way3_96133) * num(get(T4_96132, NM(58), SITE(153763))))); }); double a2_96135 = Jmin(num(get(T4_96132, NM(7), SITE(153764))), tail3_96134); double b_96136 = Jmax(num(get(T4_96132, NM(7), SITE(153765))), tail3_96134); Value near13_96137 = ({ const Value t240207[] = {get(self, NM(1754), SITE(153766)), Value(a2_96135), Value(b_96136)}; call(G.lim4_4407, undefined, t240207, uint32_t(3)); }); double out10_96138 = (1.0 - num(({ const Value t240208[] = {Value(std::fabs((num(near13_96137) - num(get(i_96131, NM(77), SITE(153767)))))), Value(((num(get(T4_96132, NM(168), SITE(153768))) / 2.0) - 460.0)), Value(((num(get(T4_96132, NM(168), SITE(153769))) / 2.0) - 60.0))}; call(G.up4_4408, undefined, t240208, uint32_t(3)); })));
if ((out10_96138 <= 0.0)) {
continue;
}
Value id_96139 = ({ Value t240209 = get(i_96131, NM(85), SITE(153770)); add(t240209, Value(double(i32(num(get(i_96131, NM(77), SITE(153771)))) | i32(0.0)))); }); Value L3_96140 = ({ Value t240210 = made(SHAPE(2311), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t240210, get(i_96131, NM(85), SITE(153772))); });
(void)({ const Value t240211 = now4_96130; ({ const Value t240212[] = {id_96139}; invoke(t240211, NM(232), SITE(153773), t240212, uint32_t(1)); }); });
(void)({ const Value t240215 = ({ const Value t240213[] = {({ const Value t240214 = get(self, NM(3667), SITE(153774)); invoke(t240214, NM(442), SITE(153775), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153776)), t240213, uint32_t(1)); }); set(self, NM(1125), t240215, SITE(153777)); t240215; });
(void)({ const Value t240216 = self; ({ const Value t240217[] = {id_96139, ((equal(get(i_96131, NM(85), SITE(153778)), TX(7521)) || equal(get(i_96131, NM(85), SITE(153779)), TX(8717))) ? TX(7521) : TX(14097)), near13_96137, get(i_96131, NM(108), SITE(153780)), L3_96140, Value(out10_96138), made(SHAPE(2312), {(equal(near13_96137, get(T4_96132, NM(7), SITE(153782))) ? get(T4_96132, NM(167), SITE(153781)) : Value(0.0)), Value(Jmin(num(get(T4_96132, NM(58), SITE(153783))), 300.0)), Value(3.0)})}; invoke(t240216, NM(3700), SITE(153784), t240217, uint32_t(7)); }); });
if (equal(get(i_96131, NM(85), SITE(153785)), TX(7521))) {
(void)({ const Value t240218 = self; ({ const Value t240219[] = {add(id_96139, TX(14098)), TX(14098), Value(({ Value t240220 = get(T4_96132, NM(7), SITE(153786)); (num(t240220) - (num(way3_96133) * 25.0)); })), get(i_96131, NM(108), SITE(153787)), Value(107.0), Value(out10_96138), made(SHAPE(2312), {get(T4_96132, NM(167), SITE(153788)), Value(60.0), Value(4.0)})}; invoke(t240218, NM(3700), SITE(153789), t240219, uint32_t(7)); }); });
(void)({ const Value t240221 = now4_96130; ({ const Value t240222[] = {add(id_96139, TX(14098))}; invoke(t240221, NM(232), SITE(153790), t240222, uint32_t(1)); }); });
}
if (equal(get(i_96131, NM(85), SITE(153791)), TX(2204))) {
{
Value X_96145 = ({ const Value t240226 = ({ const Value t240223 = get(self, NM(455), SITE(153792)); ({ const Value t240224[] = {Value(function(w16860, "", 1, {i_96131, T4_96132}, 2))}; invoke(t240223, NM(355), SITE(153793), t240224, uint32_t(1)); }); }); truthy(t240226) ? t240226 : (less(({ const Value t240225[] = {get(i_96131, NM(106), SITE(153796)), Value(62.0)}; call(G.hash_224, undefined, t240225, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1653), {add(get(i_96131, NM(77), SITE(153794)), Value(60.0)), get(i_96131, NM(108), SITE(153795))}) : null); });
if (truthy(({ const Value t240228 = X_96145; !truthy(t240228) ? t240228 : Value((std::fabs(({ Value t240227 = get(T4_96132, NM(7), SITE(153797)); (num(t240227) - num(get(X_96145, NM(77), SITE(153798)))); })) < 420.0)); }))) {
(void)({ const Value t240229 = self; ({ const Value t240230[] = {add(id_96139, TX(13986)), TX(14096), get(X_96145, NM(77), SITE(153799)), get(X_96145, NM(108), SITE(153800)), Value(96.0), Value(out10_96138), made(SHAPE(215), {Value(3.0)})}; invoke(t240229, NM(3700), SITE(153801), t240230, uint32_t(7)); }); });
(void)({ const Value t240231 = now4_96130; ({ const Value t240232[] = {add(id_96139, TX(13986))}; invoke(t240231, NM(232), SITE(153802), t240232, uint32_t(1)); }); });
}
}
}
double gap3_96141 = (equal(get(i_96131, NM(85), SITE(153803)), TX(7521)) ? 1900.0 : 2900.0); double q2_96142 = std::floor((((num(get(T4_96132, NM(7), SITE(153804))) * num(way3_96133)) + 300.0) / gap3_96141)); Value key7_96143 = add(id_96139, TX(522));
if (({ Value t240233 = element(get(self, NM(1976), SITE(153805)), key7_96143); equal(t240233, ({ 0.0; undefined; })); })) {
(void)({ const double t240234 = q2_96142; put(get(self, NM(1976), SITE(153806)), key7_96143, Value(t240234)); t240234; });
} else {
if (!equal(Value(q2_96142), element(get(self, NM(1976), SITE(153807)), key7_96143))) {
{
(void)({ const double t240235 = q2_96142; put(get(self, NM(1976), SITE(153808)), key7_96143, Value(t240235)); t240235; });
Value name_96147 = (equal(get(i_96131, NM(85), SITE(153810)), TX(7521)) ? TX(14099) : (equal(get(i_96131, NM(85), SITE(153809)), TX(7293)) ? TX(14100) : null)); Value B12_96148 = (truthy(name_96147) ? ({ const Value t240236 = self; ({ const Value t240237[] = {name_96147}; invoke(t240236, NM(3692), SITE(153811), t240237, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t240238 = lengthOf(B12_96148, SITE(153812)); !truthy(t240238) ? t240238 : Value((out10_96138 > 0.5)); }))) {
{
Value k_96149 = element(B12_96148, ({ double t240241 = double(i32(({ Value t240240 = ({ const Value t240239[] = {get(i_96131, NM(106), SITE(153813)), Value(60.0)}; call(G.hash_224, undefined, t240239, uint32_t(2)); }); (num(t240240) * num(lengthOf(B12_96148, SITE(153814)))); })) | i32(0.0)); Jmod(t240241, num(lengthOf(B12_96148, SITE(153815)))); }));
(void)({ const Value t240242 = get(self, NM(112), SITE(153816)); ({ const Value t240243[] = {made(SHAPE(2313), {k_96149, name_96147, get(T4_96132, NM(7), SITE(153817)), get(i_96131, NM(108), SITE(153818)), Value(4.0), get(T4_96132, NM(167), SITE(153819)), ({ const Value t240244 = self; ({ const Value t240245[] = {Value((equal(name_96147, TX(14099)) ? 134.0 : 122.0)), get(T4_96132, NM(7), SITE(153820)), get(i_96131, NM(108), SITE(153821)), Value(4.0)}; invoke(t240244, NM(3691), SITE(153822), t240245, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t240246[] = {get(i_96131, NM(106), SITE(153823)), Value(61.0)}; call(G.hash_224, undefined, t240246, uint32_t(2)); }))))), Value(2.0)})}; invoke(t240242, NM(890), SITE(153824), t240243, uint32_t(1)); }); });
(void)({ Value t240248; t240248 = ({ const Value t240249 = self; const Value t240250 = get(t240249, NM(1912), SITE(153825)); if (t240250.none()) goto L240247; ({ const Value t240251[] = {made(SHAPE(2314), {get(self, NM(122), SITE(153826)), k_96149, name_96147, ({ const Value t240252 = self; ({ const Value t240253[] = {Value(134.0), get(T4_96132, NM(7), SITE(153827)), get(i_96131, NM(108), SITE(153828)), Value(4.0)}; invoke(t240252, NM(3691), SITE(153829), t240253, uint32_t(4)); }); }), Value(({ Value t240254 = get(T4_96132, NM(7), SITE(153830)); (num(t240254) - num(get(self, NM(1754), SITE(153831)))); })), get(i_96131, NM(108), SITE(153832)), get(e_96129, NM(1829), SITE(153833))})}; call(t240250, t240249, t240251, uint32_t(1)); }); }); L240247: t240248; });
}
}
}
}
}
}
}
for (Walk t240255(({ Arr* t240256 = array(1); spread(t240256, ({ const Value t240257 = get(self, NM(3667), SITE(153834)); invoke(t240257, NM(442), SITE(153835), nullptr, uint32_t(0)); })); Value{t240256}; })); t240255.next();) { Value id_96150 = t240255.now();
if (truthy(({ const Value t240262 = ({ const Value t240258 = regex(TX(14077), ""); ({ const Value t240259[] = {id_96150}; invoke(t240258, NM(210), SITE(153836), t240259, uint32_t(1)); }); }); !truthy(t240262) ? t240262 : Value(!truthy(({ const Value t240260 = now4_96130; ({ const Value t240261[] = {id_96150}; invoke(t240260, NM(57), SITE(153837), t240261, uint32_t(1)); }); }))); }))) {
(void)({ const Value t240263 = get(self, NM(3667), SITE(153838)); ({ const Value t240264[] = {id_96150}; invoke(t240263, NM(496), SITE(153839), t240264, uint32_t(1)); }); });
}
}
return undefined;
}
// function 145089
Value w16898(const Call& c) { (void)c;     Value p_96286 = c[0]; 
return Value((!equal(get(p_96286, NM(2092), SITE(154330)), TX(204)) || equal(get(p_96286, NM(135), SITE(154331)), TX(14112))));
}
// local 146214
Value w17020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value g_96761 = c[0]; 
Value l_96762 = ({ Value t242392; t242392 = element(({ const Value t242393 = get(self, NM(633), SITE(155880)); if (t242393.none()) goto L242391; get(t242393, NM(2205), SITE(155881)); }), g_96761); L242391: t242392; });
if (!truthy(l_96762)) {
return null;
}
Value t_96763 = ({ const Value t242394 = global(NM(511), SITE(155882)); invoke(t242394, NM(939), SITE(155883), nullptr, uint32_t(0)); }); Value H6_96764 = get(self, NM(1895), SITE(155884)); Value m3_96765 = ({ Value t242396; t242396 = ({ const Value t242397 = self; const Value t242398 = get(t242397, NM(2010), SITE(155885)); if (t242398.none()) goto L242395; call(t242398, t242397, nullptr, uint32_t(0)); }); L242395: t242396; }); Value lim9_96766 = ({ Value t242399 = G.LIMIT_4453; element(t242399, get(get(self, NM(179), SITE(155886)), NM(1041), SITE(155887))); }); Value ok2_96767 = ({ const Value t242400 = l_96762; ({ const Value t242401[] = {Value(function(w17021, "", 1, {m3_96765}, 2))}; invoke(t242400, NM(52), SITE(155888), t242401, uint32_t(1)); }); }); Value fresh4_96768 = ({ const Value t242402 = ok2_96767; ({ const Value t242403[] = {Value(function(w17022, "", 1, {t_96763, H6_96764}, 2))}; invoke(t242402, NM(52), SITE(155889), t242403, uint32_t(1)); }); });
if (truthy(({ const bool t242406 = !truthy(lengthOf(fresh4_96768, SITE(155890))); !t242406 ? Value(t242406) : ({ const Value t242404 = G.ONCE2_4457; ({ const Value t242405[] = {g_96761}; invoke(t242404, NM(57), SITE(155891), t242405, uint32_t(1)); }); }); }))) {
return null;
}
Value pool4_96769 = ({ const Value t242407 = fresh4_96768; ({ const Value t242408[] = {Value(function(w17023, "", 1, {lim9_96766}, 2))}; invoke(t242407, NM(52), SITE(155892), t242408, uint32_t(1)); }); });
if (!truthy(lengthOf(pool4_96769, SITE(155893)))) {
(void)(pool4_96769 = (truthy(lengthOf(fresh4_96768, SITE(155898))) ? fresh4_96768 : ({ const Value t242412 = ({ const Value t242410 = ({ const Value t242409 = ok2_96767; invoke(t242409, NM(211), SITE(155894), nullptr, uint32_t(0)); }); ({ const Value t242411[] = {Value(function(w17024, "", 2, {H6_96764}, 2))}; invoke(t242410, NM(67), SITE(155895), t242411, uint32_t(1)); }); }); ({ const Value t242413[] = {Value(0.0), Value(Jmax(1.0, double(i32(num(lengthOf(ok2_96767, SITE(155896)))) >> (u32(1.0) & 31))))}; invoke(t242412, NM(211), SITE(155897), t242413, uint32_t(2)); }); })));
}
Value c2_96770 = ({ Value t242416 = pool4_96769; element(t242416, std::floor(({ Value t242415 = ({ const Value t242414 = self; invoke(t242414, NM(1269), SITE(155899), nullptr, uint32_t(0)); }); (num(t242415) * num(lengthOf(pool4_96769, SITE(155900)))); }))); });
if (truthy(c2_96770)) {
{
(void)({ const Value t242417 = t_96763; put(H6_96764, get(c2_96770, NM(49), SITE(155901)), t242417); t242417; });
(void)({ const Value t242418 = self; invoke(t242418, NM(638), SITE(155902), nullptr, uint32_t(0)); });
}
}
return ({ const Value t242419 = c2_96770; truthy(t242419) ? t242419 : null; });
}
// box10 147565
Value f17179(Value a2_97440, double b_97441, double c2_97442, double d_97443, Value f3_97444, double lw_97445, Value x_97429) { Globals& G = *now_; if (missing(lw_97445)) lw_97445 = 0.9; 
(void)({ const Value t244436 = x_97429; invoke(t244436, NM(159), SITE(157494), nullptr, uint32_t(0)); });
(void)({ const Value t244437 = x_97429; ({ const Value t244438[] = {a2_97440, Value(b_97441), Value(c2_97442), Value(d_97443)}; invoke(t244437, NM(214), SITE(157495), t244438, uint32_t(4)); }); });
(void)({ const Value t244439 = f3_97444; set(x_97429, NM(25), t244439, SITE(157496)); t244439; });
(void)({ const Value t244440 = x_97429; invoke(t244440, NM(161), SITE(157497), nullptr, uint32_t(0)); });
if (truthy(lw_97445)) {
{
(void)({ const Value t244441 = G.INK7_4466; set(x_97429, NM(158), t244441, SITE(157498)); t244441; });
(void)({ const double t244442 = lw_97445; set(x_97429, NM(162), Value(t244442), SITE(157499)); t244442; });
(void)({ const Value t244443 = x_97429; invoke(t244443, NM(163), SITE(157500), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// dim11 147733
Value w17189(const Call& c) { (void)c;     Value c2_97500 = c[0]; Value f3_97501 = c[1]; 
return listed({Value((num(element(c2_97500, 0.0)) * num(f3_97501))), Value((num(element(c2_97500, 1.0)) * num(f3_97501))), Value((num(element(c2_97500, 2.0)) * num(f3_97501)))});
}
// front 148598
Value w17308(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_98164 = c[0]; Value Y_98165 = c[1]; Value k_98166 = c[2]; Value len2_98167 = c[3]; Value t246153 = c[4]; if (t246153.undef()) t246153 = Value(0.0); Value lamps3_98168 = t246153; 
Value K_98169 = get(self, NM(988), SITE(158958));
if (!truthy(K_98169)) {
return undefined;
}
(void)({ const Value t246154 = self; invoke(t246154, NM(314), SITE(158959), nullptr, uint32_t(0)); });
(void)({ const Value t246155 = get(self, NM(322), SITE(158960)); ({ const Value t246156[] = {K_98169, made(SHAPE(2396), {X_98164, Y_98165, k_98166, len2_98167, lamps3_98168, Value(array()), Value(function(w17309, "laneZ", 0, {}, 2))})}; invoke(t246155, NM(359), SITE(158961), t246156, uint32_t(2)); }); });
return undefined;
}
// no 150529
Value w17492(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((1.0 - num(({ const Value t248783 = self; invoke(t248783, NM(1945), SITE(161935), nullptr, uint32_t(0)); }))));
}
// name 150532
Value w17493(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value code_98916 = c[0]; 
if (!truthy(code_98916)) {
return TX(2);
}
if (truthy(({ const Value t248784 = code_98916; ({ const Value t248785[] = {TX(1)}; invoke(t248784, NM(277), SITE(161936), t248785, uint32_t(1)); }); }))) {
return ({ const Value t248789 = ({ const Value t248787 = ({ const Value t248786[] = {code_98916}; call(G.codes_4546, undefined, t248786, uint32_t(1)); }); ({ const Value t248788[] = {Value(function(w17494, "", 1, {self}, 2))}; invoke(t248787, NM(16), SITE(161937), t248788, uint32_t(1)); }); }); ({ const Value t248790[] = {TX(14339)}; invoke(t248789, NM(17), SITE(161938), t248790, uint32_t(1)); }); });
}
if (equal(element(code_98916, 0.0), TX(572))) {
return ({ const Value t248797 = ({ Value t248794 = ({ const Value t248791 = self; invoke(t248791, NM(3848), SITE(161939), nullptr, uint32_t(0)); }); element(t248794, num(({ const Value t248792 = code_98916; ({ const Value t248793[] = {Value(1.0)}; invoke(t248792, NM(211), SITE(161940), t248793, uint32_t(1)); }); }))); }); truthy(t248797) ? t248797 : glue({TX(14340), Value((num(({ const Value t248795 = code_98916; ({ const Value t248796[] = {Value(1.0)}; invoke(t248795, NM(211), SITE(161941), t248796, uint32_t(1)); }); })) + 1.0))}); });
}
double n3_98917 = num(element(code_98916, 1.0)); Value d_98918 = element(code_98916, 2.0);
return (truthy(element(listed({TX(14345), TX(14345), TX(14346), TX(14346)}), n3_98917)) ? glue({((n3_98917 < 2.0) ? TX(14341) : TX(14342)), TX(14343), (truthy(Jmod(n3_98917, 2.0)) ? (equal(d_98918, TX(1372)) ? TX(790) : TX(2724)) : (equal(d_98918, TX(1372)) ? TX(12) : TX(9)))}) : glue({TX(14344), Value((n3_98917 + 1.0)), d_98918}));
}
// only 151852
Value w17662(const Call& c) { Globals& G = *now_; (void)c;     Value x_99151 = c[0]; 
return ({ const Value t249251 = ({ const Value t249250[] = {x_99151}; call(G.know_4577, undefined, t249250, uint32_t(1)); }); !truthy(t249251) ? t249251 : Value(equal(get(get(x_99151, NM(217), SITE(162402)), NM(3865), SITE(162403)), TX(3166))); });
}
// lines 151916
Value w17688(const Call& c) { (void)c;      
return listed({listed({TX(2), TX(14885)}), listed({TX(14642), TX(14886), TX(14384)}), listed({TX(2), TX(14887)}), listed({TX(14888), TX(14889), TX(14890)}), listed({TX(1392), TX(941)}), listed({TX(2), TX(14891)}), listed({TX(1392), TX(14892)}), listed({TX(2480), TX(14893), TX(14894)}), listed({TX(2480), TX(14895), TX(14896)}), listed({TX(2480), TX(14897), TX(14898)})});
}
// then 151980
Value w17705(const Call& c) { (void)c;     Value x_99187 = c[0]; Value k_99188 = c[1]; 
return (equal(k_99188, TX(2964)) ? listed({listed({TX(2885), TX(14985), TX(2382)})}) : (equal(k_99188, TX(2963)) ? listed({listed({TX(2451), TX(14986), TX(2057)}), listed({TX(14548), TX(14987), TX(14988)})}) : (equal(k_99188, TX(2397)) ? listed({listed({TX(2451), TX(14989), TX(180)}), listed({TX(14548), TX(14990), TX(14991)})}) : listed({listed({TX(2451), TX(14992), TX(14396)}), listed({TX(2), TX(14993)})}))));
}
// ask 152158
Value w17745(const Call& c) { (void)c;     Value x_99234 = c[0]; 
return (truthy(get(get(x_99234, NM(181), SITE(162513)), NM(1741), SITE(162514))) ? listed({TX(15162), listed({listed({TX(15163), TX(15164), TX(15165)}), listed({TX(2868), TX(15166), TX(14600)})})}) : null);
}
// none 152218
Value w17761(const Call& c) { (void)c;      
return TX(15237);
}
// tease 152257
Value w17777(const Call& c) { (void)c;      
return TX(15290);
}
// by2 152701
Value w17852(const Call& c) { Globals& G = *now_; (void)c;     Value i_99374 = c[0]; Value bike2_99375 = c[1]; Value other2_99376 = c[2]; 
return (truthy(({ const Value t249461[] = {i_99374}; call(G.bikey_4624, undefined, t249461, uint32_t(1)); })) ? bike2_99375 : other2_99376);
}
// over19 152945
Value w17898(const Call& c) { Globals& G = *now_; (void)c;     Value i_99459 = c[0]; Value dist_99460 = c[1]; Value ground5_99461 = c[2]; 
return (truthy(({ const Value t249609 = ({ const Value t249605 = ground5_99461; !truthy(t249605) ? t249605 : Value(!equal(ground5_99461, TX(3680))); }); !truthy(t249609) ? t249609 : ({ Value t249607; t249607 = ({ const Value t249608 = element(G.T3_4615, i_99459); if (t249608.none()) goto L249606; get(t249608, NM(982), SITE(162807)); }); L249606: t249607; }); })) ? ({ const Value t249603[] = {get(element(G.T3_4615, i_99459), NM(982), SITE(162806)), (equal(ground5_99461, TX(14198)) ? TX(38) : ground5_99461), element(G.METRES_4698, dist_99460), made(SHAPE(2462), {(less(i_99459, Value(0.0), 0) ? ({ const Value t249604[] = {i_99459}; call(G.bodyOf_87, undefined, t249604, uint32_t(1)); }) : i_99459), Value(equal(ground5_99461, TX(14198)))})}; call(G.longer_6740, undefined, t249603, uint32_t(4)); }) : Value(1.0));
}
// feelAt 153086
Value w17942(const Call& c) { Globals& G = *now_; (void)c;     Value car3_99550 = c[0]; 
return ({ const Value t249779 = G.FEEL_4730; ({ const Value t249780[] = {Value(function(w17943, "", 1, {car3_99550}, 2))}; invoke(t249779, NM(3877), SITE(162913), t249780, uint32_t(1)); }); });
}
// function 153366
Value w17989(const Call& c) { (void)c;     Value x_99617 = c[0]; 
return Value(!equal(x_99617, TX(55)));
}
// win 153453
Value w17995(const Call& c) { (void)c;      
return made(SHAPE(2468), {TX(1403), Value(1.0), TX(15374)});
}
// title 153532
Value w18046(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99672 = c[0]; 
return glue({TX(15408), ({ const Value t250008[] = {({ Value t250010; t250010 = ({ const Value t250013 = ({ const Value t250011 = get(s2_99672, NM(1391), SITE(163096)); ({ const Value t250012[] = {Value(function(w18047, "", 1, {s2_99672}, 2))}; invoke(t250011, NM(355), SITE(163097), t250012, uint32_t(1)); }); }); if (t250013.none()) goto L250009; get(t250013, NM(110), SITE(163098)); }); L250009: t250010; })}; call(G.ride4_4625, undefined, t250008, uint32_t(1)); })});
}
// b 153537
Value w18070(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99686 = c[0]; 
return listed({({ const Value t250039[] = {({ Value t250041; t250041 = ({ const Value t250044 = ({ const Value t250042 = get(s2_99686, NM(1391), SITE(163128)); ({ const Value t250043[] = {Value(function(w18071, "", 1, {s2_99686}, 2))}; invoke(t250042, NM(355), SITE(163129), t250043, uint32_t(1)); }); }); if (t250044.none()) goto L250040; get(t250044, NM(110), SITE(163130)); }); L250040: t250041; }), TX(15421), TX(15422)}; call(G.by2_4627, undefined, t250039, uint32_t(3)); }), TX(15423)});
}
// function 153680
Value w18094(const Call& c) { Globals& G = *now_; (void)c;     Value x_99718 = c[0]; 
return Value(equal(get(({ Value t250105 = G.FAULTS_4632; element(t250105, get(x_99718, NM(181), SITE(163174))); }), NM(1713), SITE(163175)), TX(2904)));
}
// function 153694
Value w18101(const Call& c) { (void)c;   const Value id_99727 = c.fn->held_()[0];  Value x_99733 = c[0]; 
return Value(({ Value t250153 = get(x_99733, NM(49), SITE(163210)); equal(t250153, Value(num(id_99727))); }));
}
// runin 154020
Value w18138(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99872 = c[0]; Value id_99873 = c[1]; 
(void)({ const Value t250701[] = {s2_99872}; call(G.free2_4787, undefined, t250701, uint32_t(1)); });
Value c2_99874 = ({ const Value t250702[] = {s2_99872, id_99873}; call(G.own7_4714, undefined, t250702, uint32_t(2)); });
(void)({ const Value t250703[] = {Value(!truthy(({ Value t250705; t250705 = ({ const Value t250706 = c2_99874; if (t250706.none()) goto L250704; get(t250706, NM(1928), SITE(163588)); }); L250704: t250705; }))), TX(15514)}; call(G.need2_4786, undefined, t250703, uint32_t(2)); });
(void)({ const Value t250707[] = {({ const Value t250710 = ({ const Value t250709 = c2_99874; !truthy(t250709) ? t250709 : ({ const Value t250708[] = {s2_99872, c2_99874}; call(G.ready6_4711, undefined, t250708, uint32_t(2)); }); }); !truthy(t250710) ? t250710 : Value(less(get(c2_99874, NM(1500), SITE(163589)), Value(800.0), 0)); }), TX(15514)}; call(G.need2_4786, undefined, t250707, uint32_t(2)); });
(void)({ const Value t250711[] = {s2_99872, Value(G.RUNIN_4662)}; call(G.cash_4789, undefined, t250711, uint32_t(2)); });
(void)({ const Value t250712[] = {s2_99872}; call(G.evening_4788, undefined, t250712, uint32_t(1)); });
(void)({ const Value t250713 = c2_99874; const Value t250715 = get(t250713, NM(1500), SITE(163590)); const Value t250716 = add(t250715, Value(270.0)); set(t250713, NM(1500), t250716, SITE(163591)); t250716; });
if (truthy(get(c2_99874, NM(1932), SITE(163592)))) {
(void)({ const Value t250717 = c2_99874; const Value t250719 = get(t250717, NM(1932), SITE(163593)); const Value t250720 = add(t250719, Value(270.0)); set(t250717, NM(1932), t250720, SITE(163594)); t250720; });
}
(void)({ const Value t250721[] = {c2_99874, Value(0.05)}; call(G.learn_4732, undefined, t250721, uint32_t(2)); });
(void)f4979(s2_99872, Value((-G.RUNIN_4662)), TX(40));
if (less(get(c2_99874, NM(1500), SITE(163595)), Value(800.0), 3)) {
{
(void)({ const double t250722 = 9999.0; set(c2_99874, NM(1500), Value(t250722), SITE(163596)); t250722; });
(void)({ const Value t250723[] = {s2_99872, glue({({ const Value t250724[] = {get(c2_99874, NM(110), SITE(163597))}; call(G.The_4621, undefined, t250724, uint32_t(1)); }), TX(15515), ({ const Value t250725[] = {s2_99872, TX(4463), listed({TX(15516), TX(15517), TX(15518)})}; call(G.say2_4608, undefined, t250725, uint32_t(3)); })}), TX(2786)}; call(G.note_4676, undefined, t250723, uint32_t(3)); });
}
}
return undefined;
}
// broke 154072
Value w18143(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99884 = c[0]; 
(void)({ const Value t250760[] = {s2_99884}; call(G.free2_4787, undefined, t250760, uint32_t(1)); });
(void)({ const Value t250761[] = {({ const Value t250762[] = {s2_99884}; call(G.hopeless_4797, undefined, t250762, uint32_t(1)); }), TX(15528)}; call(G.need2_4786, undefined, t250761, uint32_t(2)); });
Value keep4_99885 = element(({ const Value t250765 = ({ const Value t250763 = get(s2_99884, NM(1391), SITE(163620)); ({ const Value t250764[] = {Value(function(w18144, "", 1, {}, 2))}; invoke(t250763, NM(52), SITE(163621), t250764, uint32_t(1)); }); }); ({ const Value t250766[] = {Value(function(w18145, "", 2, {}, 2))}; invoke(t250765, NM(67), SITE(163622), t250766, uint32_t(1)); }); }), 0.0);
(void)({ const Value t250769 = ({ const Value t250767 = get(s2_99884, NM(1391), SITE(163623)); ({ const Value t250768[] = {Value(function(w18146, "", 1, {keep4_99885}, 2))}; invoke(t250767, NM(52), SITE(163624), t250768, uint32_t(1)); }); }); set(s2_99884, NM(1391), t250769, SITE(163625)); t250769; });
(void)({ const Value t250770 = null; set(s2_99884, NM(1959), t250770, SITE(163626)); t250770; });
if (truthy(get(s2_99884, NM(1083), SITE(163627)))) {
(void)({ Value t250772 = get(s2_99884, NM(1083), SITE(163628)); ({ const Value t250771 = Value(array()); set(t250772, NM(1969), t250771, SITE(163629)); t250771; }); });
}
if (less(get(s2_99884, NM(885), SITE(163630)), Value(0.0), 0)) {
(void)f4979(s2_99884, Value((-num(get(s2_99884, NM(885), SITE(163631))))), TX(3023));
}
(void)({ const Value t250773[] = {s2_99884, Value((-20.0))}; call(G.known2_4680, undefined, t250773, uint32_t(2)); });
(void)({ Value t250776 = get(s2_99884, NM(1925), SITE(163632)); ({ const Value t250775 = add(({ const Value t250774[] = {s2_99884}; call(G.stamp2_4713, undefined, t250774, uint32_t(1)); }), Value(40.0)); set(t250776, NM(3892), t250775, SITE(163633)); t250775; }); });
(void)({ Value t250779 = get(s2_99884, NM(1925), SITE(163636)); ({ const Value t250778 = add(({ const Value t250777 = get(get(s2_99884, NM(1925), SITE(163634)), NM(1930), SITE(163635)); truthy(t250777) ? t250777 : Value(0.0); }), Value(1.0)); set(t250779, NM(1930), t250778, SITE(163637)); t250778; }); });
(void)({ const Value t250780[] = {s2_99884, TX(15529), TX(2754)}; call(G.note_4676, undefined, t250780, uint32_t(3)); });
return undefined;
}
// buyback 154408
Value w18176(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99975 = c[0]; 
Value e_99976 = get(s2_99975, NM(2034), SITE(164013));
(void)({ const Value t251223[] = {({ const bool t251227 = equal(({ Value t251225; t251225 = ({ const Value t251226 = e_99976; if (t251226.none()) goto L251224; get(t251226, NM(1755), SITE(164014)); }); L251224: t251225; }), TX(3342)); !t251227 ? Value(t251227) : get(e_99976, NM(2133), SITE(164015)); }), TX(15631)}; call(G.need2_4786, undefined, t251223, uint32_t(2)); });
(void)({ const Value t251228[] = {s2_99975, get(e_99976, NM(2091), SITE(164016))}; call(G.cash_4789, undefined, t251228, uint32_t(2)); });
(void)f4979(s2_99975, Value((-num(get(e_99976, NM(2091), SITE(164017))))), TX(3317));
(void)({ const bool t251229 = false; set(e_99976, NM(2133), Value(t251229), SITE(164018)); t251229; });
(void)({ const Value t251231 = ({ const Value t251230[] = {s2_99975, get(e_99976, NM(2099), SITE(164019))}; call(G.nameOf_4719, undefined, t251230, uint32_t(2)); }); set(e_99976, NM(2119), t251231, SITE(164020)); t251231; });
(void)({ const Value t251232 = get(e_99976, NM(1713), SITE(164021)); set(e_99976, NM(3893), t251232, SITE(164022)); t251232; });
(void)({ const Value t251234 = add(({ const Value t251233 = get(e_99976, NM(2083), SITE(164023)); truthy(t251233) ? t251233 : Value(0.0); }), Value(1.0)); set(e_99976, NM(2083), t251234, SITE(164024)); t251234; });
(void)({ const Value t251235 = get(e_99976, NM(2038), SITE(164025)); ({ const Value t251236[] = {TX(15632)}; invoke(t251235, NM(2), SITE(164026), t251236, uint32_t(1)); }); });
(void)({ const bool t251237 = true; set(e_99976, NM(2108), Value(t251237), SITE(164027)); t251237; });
(void)({ const Value t251238 = TX(3333); set(e_99976, NM(1755), t251238, SITE(164028)); t251238; });
(void)f5101(s2_99975);
return undefined;
}
// price 154452
Value w18184(const Call& c) { (void)c;      
return Value(400.0);
}
// premiumOf 154521
Value w18210(const Call& c) { Globals& G = *now_; (void)c;     Value s2_100034 = c[0]; Value car3_100035 = c[1]; 
return ({ const Value t251345[] = {Value(Jmax(35.0, ({ double t251346 = (f4983(car3_100035) * 0.006); (t251346 * Jpow(1.45, num(get(s2_100034, NM(2027), SITE(164125))))); })))}; call(G.round52_4600, undefined, t251345, uint32_t(1)); });
}
// function 155617
Value w18286(const Call& c) { Globals& G = *now_; (void)c;     Value c2_100186 = c[0]; 
return ({ const Value t251738[] = {get(c2_100186, NM(110), SITE(164548))}; call(G.roadable_4686, undefined, t251738, uint32_t(1)); });
}
// tick 155976
Value w18443(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
const Value t253165 = get(self, NM(3526), SITE(166018)); needObject(t253165); Value S37_100509 = get(t253165, NM(601), SITE(166019)); Value host4_100510 = get(t253165, NM(2191), SITE(166020)); Value r_100511 = get(S37_100509, NM(1783), SITE(166021)); Value t_100512 = get(host4_100510, NM(939), SITE(166022));
if ((!truthy(r_100511) || ({ Value t253166 = get(t_100512, NM(2379), SITE(166023)); equal(t253166, ({ 0.0; undefined; })); }))) {
return undefined;
}
(void)({ const Value t253167 = self; ({ const Value t253168[] = {r_100511, t_100512}; invoke(t253167, NM(2277), SITE(166024), t253168, uint32_t(2)); }); });
if ((less(get(t_100512, NM(2321), SITE(166025)), Value(0.0), 1) && less(get(t_100512, NM(1829), SITE(166026)), Value(5.0), 1))) {
{
({ const Value t253169 = r_100511; const Value t253171 = get(t253169, NM(115), SITE(166027)); const double t253172 = (num(t253171) + 1.0); set(t253169, NM(115), Value(t253172), SITE(166028)); t253172; });
if (({ Value t253173 = get(t_100512, NM(0), SITE(166029)); less(t253173, Value((num(get(t_100512, NM(1844), SITE(166030))) * 0.82)), 1); })) {
({ const Value t253174 = r_100511; const Value t253176 = get(t253174, NM(1307), SITE(166031)); const double t253177 = (num(t253176) + 1.0); set(t253174, NM(1307), Value(t253177), SITE(166032)); t253177; });
}
}
}
if (truthy(({ const bool t253180 = ((!truthy(get(r_100511, NM(2387), SITE(166033))) && !truthy(get(r_100511, NM(2341), SITE(166034)))) && less(get(t_100512, NM(1755), SITE(166035)), Value(1.0), 0)); !t253180 ? Value(t253180) : ({ const Value t253178 = self; ({ const Value t253179[] = {r_100511, t_100512}; invoke(t253178, NM(479), SITE(166036), t253179, uint32_t(2)); }); }); }))) {
{
(void)({ const bool t253181 = true; set(r_100511, NM(2387), Value(t253181), SITE(166037)); t253181; });
(void)({ const Value t253182 = get(self, NM(3526), SITE(166038)); ({ const Value t253183[] = {TX(16162), TX(4967), Value(9000.0)}; invoke(t253182, NM(967), SITE(166039), t253183, uint32_t(3)); }); });
}
}
if (((((!truthy(get(r_100511, NM(412), SITE(166040))) && !truthy(get(r_100511, NM(2891), SITE(166041)))) && !truthy(get(r_100511, NM(2341), SITE(166042)))) && less(get(t_100512, NM(1755), SITE(166043)), Value(1.0), 3)) && (({ Value t253185 = ({ const Value t253184 = global(NM(1028), SITE(166044)); invoke(t253184, NM(939), SITE(166045), nullptr, uint32_t(0)); }); (num(t253185) - num(get(S37_100509, NM(2325), SITE(166046)))); }) > 600.0))) {
{
(void)({ const bool t253186 = true; set(r_100511, NM(2891), Value(t253186), SITE(166047)); t253186; });
(void)({ Value t253188; t253188 = ({ const Value t253189 = r_100511; const Value t253190 = get(t253189, NM(2788), SITE(166048)); if (t253190.none()) goto L253187; call(t253190, t253189, nullptr, uint32_t(0)); }); L253187: t253188; });
}
}
if (truthy(({ const Value t253193 = get(r_100511, NM(1902), SITE(166049)); !truthy(t253193) ? t253193 : Value((({ Value t253192 = ({ const Value t253191 = global(NM(1028), SITE(166050)); invoke(t253191, NM(939), SITE(166051), nullptr, uint32_t(0)); }); (num(t253192) - num(get(S37_100509, NM(2325), SITE(166052)))); }) > 1500.0)); }))) {
(void)({ const Value t253194 = self; ({ const Value t253195[] = {r_100511, t_100512}; invoke(t253194, NM(1972), SITE(166053), t253195, uint32_t(2)); }); });
}
return undefined;
}
// plan 156205
Value w18483(const Call& c) { Globals& G = *now_; (void)c;      
return G.plan3_6832;
}
// function 157038
Value w18558(const Call& c) { (void)c;     Value p_100813 = c[0]; 
return element(p_100813, 0.0);
}
// PARK 157422
Value w18618(const Call& c) { Globals& G = *now_; (void)c;      
return Value(G.PARK2_4955);
}
// S16 157451
Value w18643(const Call& c) { Globals& G = *now_; (void)c;     Value t_100939 = c[0]; Value a2_100940 = c[1]; Value b_100941 = c[2]; 
return ({ const Value t254283[] = {Value(({ double t254284 = (num(t_100939) - num(a2_100940)); (t254284 / (num(b_100941) - num(a2_100940))); }))}; call(G.ease14_4929, undefined, t254283, uint32_t(1)); });
}
// burrow 158029
Value w18682(const Call& c) { (void)c;     Value p_101062 = c[0]; Value V3_101063 = c[1]; Value P14_101064 = c[2]; Value s2_101065 = c[3]; 
return ({ const Value t254602 = p_101062; ({ const Value t254603[] = {({ const Value t254604 = V3_101063; ({ const Value t254605[] = {get(P14_101064, NM(2200), SITE(167442))}; invoke(t254604, NM(83), SITE(167443), t254605, uint32_t(1)); }); }), ({ Value t254606 = get(V3_101063, NM(8), SITE(167444)); add(t254606, Value((0.47 * num(get(V3_101063, NM(135), SITE(167445)))))); }), Value(function(w18683, "", 1, {}, 2))}; invoke(t254602, NM(53), SITE(167446), t254603, uint32_t(3)); }); });
}
// function 158425
Value w18750(const Call& c) { Globals& G = *now_; (void)c;   const Value i_101261 = c.fn->held_()[0]; const Value h4_101270 = c.fn->held_()[1]; const Value t_101265 = c.fn->held_()[2]; const Value pull2_101266 = c.fn->held_()[3]; const Value d_101268 = c.fn->held_()[4];  Value p2_101272 = c[0]; 
return ({ const Value t255086[] = {p2_101272, (equal(i_101261, ({ 0.0; undefined; })) ? Value(({ double t255087 = (G.BEAM2_4954 - 0.7); Jmin(t255087, num(add(h4_101270, Value(0.3)))); })) : h4_101270), Value(0.0), t_101265, pull2_101266, d_101268}; call(G.blockAt_4988, undefined, t255086, uint32_t(6)); });
}
// function 158730
Value w18862(const Call& c) { (void)c;   const Value d_101400 = c.fn->held_()[0];  Value q2_101408 = c[0]; 
return Value((num(q2_101408) * (0.2 + (0.8 * num(d_101400)))));
}
// function 159890
Value w18968(const Call& c) { (void)c;   const Value c2_101684 = c.fn->held_()[0];  Value p_101686 = c[0]; 
{ double n3_101689 = 1.0;
for (; (n3_101689 < 5.0); (n3_101689 = (n3_101689 + 1.0))) {
(void)({ const Value t256303 = p_101686; ({ const Value t256304[] = {listed({listed({Value(((-n3_101689) * 0.055)), Value(0.0)}), listed({Value(0.0), Value(((-n3_101689) * 0.055))})}), TX(16521), Value(0.003)}; invoke(t256303, NM(183), SITE(168745), t256304, uint32_t(3)); }); });
} }
double u_101687 = (0.5 + (0.5 * std::sin((num(get(c2_101684, NM(122), SITE(168746))) * 0.31)))); double y_101688 = ((-0.06) - (0.24 * u_101687));
(void)({ const Value t256305 = p_101686; ({ const Value t256306[] = {listed({listed({Value((-0.02)), Value((-0.02))}), listed({Value((-0.02)), Value(y_101688)})}), TX(16522), Value(0.003)}; invoke(t256305, NM(183), SITE(168747), t256306, uint32_t(3)); }); });
(void)({ const Value t256307 = p_101686; ({ const Value t256308[] = {Value((-0.02)), Value(y_101688), Value(0.011), TX(16523), Value(0.0)}; invoke(t256307, NM(112), SITE(168748), t256308, uint32_t(5)); }); });
for (Walk t256309(listed({Value((-1.0)), Value(1.0)})); t256309.next();) { Value d_101690 = t256309.now();
{ double n3_101691 = 0.0;
for (; (n3_101691 < 3.0); (n3_101691 = (n3_101691 + 1.0))) {
(void)({ const Value t256311 = p_101686; ({ const Value t256312[] = {listed({listed({Value((-0.02)), Value(y_101688)}), listed({Value(((-0.02) + (num(d_101690) * 0.018))), Value(((y_101688 + 0.01) - (n3_101691 * 0.009)))})}), TX(16523), Value(0.003)}; invoke(t256311, NM(183), SITE(168749), t256312, uint32_t(3)); }); });
} }
}
return undefined;
}
// function 160141
Value w19016(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101817 = c[0]; 
const Value t256717 = c2_101817; needObject(t256717); Value P14_101818 = get(t256717, NM(633), SITE(169026)); Value w_101819 = ({ const Value t256718[] = {TX(2880), get(P14_101818, NM(447), SITE(169027))}; construct(G.Way2_4924, t256718, uint32_t(2)); });
(void)({ const Value t256729 = ({ const Value t256727 = ({ const Value t256725 = ({ const Value t256723 = ({ const Value t256721 = ({ const Value t256719 = w_101819; ({ const Value t256720[] = {Value(1.0)}; invoke(t256719, NM(644), SITE(169028), t256720, uint32_t(1)); }); }); ({ const Value t256722[] = {TX(730), Value(3.0)}; invoke(t256721, NM(922), SITE(169029), t256722, uint32_t(2)); }); }); ({ const Value t256724[] = {TX(1217), Value(3.0)}; invoke(t256723, NM(922), SITE(169030), t256724, uint32_t(2)); }); }); ({ const Value t256726[] = {TX(950), Value(1.6)}; invoke(t256725, NM(922), SITE(169031), t256726, uint32_t(2)); }); }); ({ const Value t256728[] = {TX(1054), Value(2.6)}; invoke(t256727, NM(922), SITE(169032), t256728, uint32_t(2)); }); }); invoke(t256729, NM(75), SITE(169033), nullptr, uint32_t(0)); });
return made(SHAPE(2579), {get(w_101819, NM(122), SITE(169034)), Value(array()), Value(array()), Value(function(w19017, "at", 1, {w_101819}, 2))});
}
// at 162343
Value w19247(const Call& c) { (void)c;   const Value h4_102424 = c.fn->held_()[0]; const Value a2_102423 = c.fn->held_()[1]; const Value P14_102422 = c.fn->held_()[2];  Value t_102427 = c[0]; 
return made(SHAPE(2589), {({ const Value t258075 = h4_102424; ({ const Value t258076[] = {t_102427}; invoke(t258075, NM(53), SITE(169901), t258076, uint32_t(1)); }); }), listed({Value(function(w19248, "", 1, {t_102427, a2_102423, P14_102422}, 2))})});
}
// speak 163372
Value w19411(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_102870 = c[0]; Value id_102871 = c[1]; Value t259429 = c[2]; if (t259429.undef()) t259429 = Value(0.0); Value wait_102872 = t259429; 
(void)({ const Value t259438 = made(SHAPE(2658), {who4_102870, id_102871, ({ const Value t259433 = ({ Value t259431; t259431 = ({ const Value t259432 = element(G.BY_5162, id_102871); if (t259432.none()) goto L259430; element(t259432, 3.0); }); L259430: t259431; }); truthy(t259433) ? t259433 : TX(2); }), Value((-num(wait_102872))), Value((1.5 + (num(lengthOf(({ const Value t259437 = ({ Value t259435; t259435 = ({ const Value t259436 = element(G.BY_5162, id_102871); if (t259436.none()) goto L259434; element(t259436, 3.0); }); L259434: t259435; }); truthy(t259437) ? t259437 : TX(2); }), SITE(171102))) * 0.055)))}); set(self, NM(2038), t259438, SITE(171103)); t259438; });
(void)({ Value t259440; t259440 = ({ const Value t259441 = self; const Value t259442 = get(t259441, NM(2549), SITE(171104)); if (t259442.none()) goto L259439; ({ const Value t259443[] = {id_102871}; call(t259442, t259441, t259443, uint32_t(1)); }); }); L259439: t259440; });
return undefined;
}
// see 163594
Value w19452(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_102959 = c[0]; Value t259874 = c[1]; if (t259874.undef()) t259874 = Value(7.0); Value s2_102960 = t259874; 
Value V3_102961 = get(self, NM(2205), SITE(171557)); Value z_102962 = ({ const Value t259875[] = {Value(({ double t259878 = ({ double t259876 = (num(get(V3_102961, NM(4), SITE(171558))) * 0.5); (t259876 / num(get(q2_102959, NM(4), SITE(171559)))); }); Jmin(t259878, ({ double t259877 = (num(get(V3_102961, NM(182), SITE(171560))) * 0.56); (t259877 / num(get(q2_102959, NM(182), SITE(171561)))); })); })), Value(1.35), Value(3.1)}; call(G.clamp42_5206, undefined, t259875, uint32_t(3)); });
(void)({ const Value t259885 = made(SHAPE(2665), {get(q2_102959, NM(49), SITE(171562)), z_102962, ({ const Value t259879[] = {({ Value t259880 = get(q2_102959, NM(7), SITE(171563)); add(t259880, Value((num(get(q2_102959, NM(4), SITE(171564))) / 2.0))); }), Value(((num(get(V3_102961, NM(4), SITE(171565))) / 2.0) / num(z_102962))), Value(({ Value t259881 = get(V3_102961, NM(4), SITE(171566)); (num(t259881) - ((num(get(V3_102961, NM(4), SITE(171567))) / 2.0) / num(z_102962))); }))}; call(G.clamp42_5206, undefined, t259879, uint32_t(3)); }), ({ const Value t259882[] = {({ Value t259883 = get(q2_102959, NM(8), SITE(171568)); add(t259883, Value((num(get(q2_102959, NM(182), SITE(171569))) / 2.0))); }), Value(((num(get(V3_102961, NM(182), SITE(171570))) / 2.0) / num(z_102962))), Value(({ Value t259884 = get(V3_102961, NM(182), SITE(171571)); (num(t259884) - ((num(get(V3_102961, NM(182), SITE(171572))) / 2.0) / num(z_102962))); }))}; call(G.clamp42_5206, undefined, t259882, uint32_t(3)); }), s2_102960}); set(self, NM(504), t259885, SITE(171573)); t259885; });
(void)({ const double t259888 = ({ Value t259887 = ({ Value t259886 = get(q2_102959, NM(7), SITE(171574)); add(t259886, Value((num(get(q2_102959, NM(4), SITE(171575))) / 2.0))); }); (num(t259887) / num(get(V3_102961, NM(4), SITE(171576)))); }); set(self, NM(3978), Value(t259888), SITE(171577)); t259888; });
(void)({ const Value t259889 = self; ({ const Value t259890[] = {get(q2_102959, NM(49), SITE(171578))}; invoke(t259889, NM(1901), SITE(171579), t259890, uint32_t(1)); }); });
return get(q2_102959, NM(49), SITE(171580));
}
// function 163923
Value w19509(const Call& c) { (void)c;     Value p2_103183 = c[0]; 
(void)({ const Value t260568 = p2_103183; ({ const Value t260569[] = {TX(16757), Value(0.0), TX(16758), Value(0.01)}; invoke(t260568, NM(217), SITE(172253), t260569, uint32_t(4)); }); });
(void)({ const Value t260570 = p2_103183; ({ const Value t260571[] = {TX(16759), Value(0.0), Value((-0.015)), Value(0.06), TX(16760)}; invoke(t260570, NM(122), SITE(172254), t260571, uint32_t(5)); }); });
return undefined;
}
// save 163960
Value w19515(const Call& c) { (void)c;   const Value app_103189 = c.fn->held_()[0];  Value m3_103192 = c[0]; 
return ({ const Value t260614 = get(app_103189, NM(1518), SITE(172289)); ({ const Value t260615[] = {TX(1136), m3_103192}; invoke(t260614, NM(179), SITE(172290), t260615, uint32_t(2)); }); });
}
// function 164242
Value w19575(const Call& c) { (void)c;     Value p2_103334 = c[0]; 
(void)({ const Value t261015 = p2_103334; ({ const Value t261016[] = {listed({listed({Value((-0.04)), Value(0.0)}), listed({Value(0.04), Value(0.0)}), listed({Value(0.012), Value(0.62)}), listed({Value((-0.012)), Value(0.62)})}), TX(4140)}; invoke(t261015, NM(221), SITE(172676), t261016, uint32_t(2)); }); });
(void)({ const Value t261017 = p2_103334; ({ const Value t261018[] = {listed({listed({Value(0.0), Value(0.62)}), listed({Value(0.0), Value(0.78)})}), TX(4582), Value(0.02)}; invoke(t261017, NM(183), SITE(172677), t261018, uint32_t(3)); }); });
(void)({ const Value t261019 = p2_103334; ({ const Value t261020[] = {Value(0.03), Value(0.78), Value(0.03), Value(0.0), Value(M_PI), TX(4582), Value(0.02)}; invoke(t261019, NM(175), SITE(172678), t261020, uint32_t(7)); }); });
return undefined;
}
// function 164605
Value w19626(const Call& c) { Globals& G = *now_; (void)c;   const double w_103462 = num(c.fn->held_()[0]); const double l_103461 = num(c.fn->held_()[1]);  Value p3_103463 = c[0]; 
return ({ const Value t261246 = p3_103463; ({ const Value t261247[] = {Value(0.0), Value(((-w_103462) / 2.0)), Value(l_103461), Value(w_103462), TX(4142), G.INK15_5252, Value((w_103462 / 2.0))}; invoke(t261246, NM(126), SITE(172833), t261247, uint32_t(7)); }); });
}
// tick 164753
Value w19654(const Call& c) { (void)c;   const Value snd_103524 = c.fn->held_()[0];  Value l_103528 = c[0]; 
return ({ Value t261403; t261403 = ({ const Value t261404 = snd_103524; if (t261404.none()) goto L261402; ({ const Value t261405[] = {l_103528}; invoke(t261404, NM(2411), SITE(172981), t261405, uint32_t(1)); }); }); L261402: t261403; });
}
// function 165134
Value w19707(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103742 = c[0]; 
(void)({ const Value t261974 = p2_103742; ({ const Value t261975[] = {Value(0.0), Value(0.0), Value(0.13), Value((M_PI * 1.12)), add(Value((M_PI * 1.88)), G.TAU81_5278), TX(1697), Value(0.035)}; invoke(t261974, NM(175), SITE(173291), t261975, uint32_t(7)); }); });
return undefined;
}
// function 165164
Value w19710(const Call& c) { Globals& G = *now_; (void)c;     Value p2_103761 = c[0]; 
(void)({ const Value t261987 = p2_103761; ({ const Value t261988[] = {Value(1.1), Value(1.9), Value(0.5), Value(0.07)}; invoke(t261987, NM(315), SITE(173296), t261988, uint32_t(4)); }); });
(void)({ const Value t261989[] = {p2_103761}; call(G.tractor_5299, undefined, t261989, uint32_t(1)); });
return undefined;
}
// function 165277
Value w19730(const Call& c) { Globals& G = *now_; (void)c;   const Value l_103850 = c.fn->held_()[0]; const Value c2_103849 = c.fn->held_()[1];  Value a2_103856 = c[0]; Value n3_103857 = c[1]; 
return add(a2_103856, (truthy(n3_103857) ? Value(({ double t262151 = ({ Value t262149 = get(element(l_103850, n3_103857), NM(235), SITE(173388)); (num(t262149) - num(get(element(l_103850, (num(n3_103857) - 1.0)), NM(235), SITE(173389)))); }); (t262151 * num(({ const Value t262150[] = {get(c2_103849, NM(122), SITE(173390)), Value((num(element(G.LOTS3_5317, n3_103857)) - 0.75)), add(element(G.LOTS3_5317, n3_103857), Value(0.35))}; call(G.st_5283, undefined, t262150, uint32_t(3)); }))); })) : get(element(l_103850, 0.0), NM(235), SITE(173391))));
}
// lit 165327
Value w19738(const Call& c) { Globals& G = *now_; (void)c;     Value c2_103886 = c[0]; 
return ({ const Value t262249[] = {get(c2_103886, NM(122), SITE(173450)), Value(G.SIGN3_5318), Value((G.SIGN3_5318 + 0.3))}; call(G.st_5283, undefined, t262249, uint32_t(3)); });
}
// over 165549
Value w19765(const Call& c) { Globals& G = *now_; (void)c;     Value p_104000 = c[0]; Value c2_104001 = c[1]; 
(void)({ const Value t262623 = ({ Arr* t262622 = array(1); spread(t262622, TX(17029)); Value{t262622}; }); ({ const Value t262624[] = {Value(function(w19766, "", 2, {c2_104001, p_104000}, 2))}; invoke(t262623, NM(21), SITE(173691), t262624, uint32_t(1)); }); });
Value G16_104002 = ({ const Value t262625 = G.bank6_5329; ({ const Value t262626[] = {c2_104001}; invoke(t262625, NM(270), SITE(173692), t262626, uint32_t(1)); }); });
if (less(G16_104002, Value(0.01), 1)) {
(void)({ const Value t262627 = p_104000; ({ const Value t262628[] = {Value((0.5 * num(G16_104002))), Value(function(w19768, "", 1, {}, 2))}; invoke(t262627, NM(984), SITE(173693), t262628, uint32_t(2)); }); });
}
for (Walk t262629(listed({Value((-5.25)), Value(4.98)})); t262629.next();) { Value a2_104011 = t262629.now();
{
(void)({ const Value t262630 = p_104000; ({ const Value t262631[] = {listed({listed({Value((num(a2_104011) - 0.2)), Value(3.95)}), listed({Value((num(a2_104011) - 0.14)), Value(4.36)}), listed({add(a2_104011, Value(0.14)), Value(4.36)}), listed({add(a2_104011, Value(0.2)), Value(3.95)})}), TX(17030), Value(0.0)}; invoke(t262630, NM(221), SITE(173694), t262631, uint32_t(3)); }); });
(void)({ const Value t262632 = p_104000; ({ const Value t262633[] = {a2_104011, Value(4.15), Value(1.3), G.WARM24_5288, Value(0.5)}; invoke(t262632, NM(314), SITE(173695), t262633, uint32_t(5)); }); });
}
}
Value w_104003 = (({ Value t262636 = get(c2_104001, NM(122), SITE(173697)); less(t262636, Value(G.COME_5322), 1); }) ? ({ const Value t262634 = G.bank6_5329; ({ const Value t262635[] = {c2_104001}; invoke(t262634, NM(80), SITE(173696), t262635, uint32_t(1)); }); }) : null);
if (truthy(({ Value t262638; t262638 = ({ const Value t262639 = w_104003; if (t262639.none()) goto L262637; get(t262639, NM(1125), SITE(173698)); }); L262637: t262638; }))) {
(void)({ const Value t262640 = p_104000; ({ const Value t262641[] = {get(w_104003, NM(83), SITE(173699)), Value((-0.42)), Value(function(w19769, "", 1, {}, 2))}; invoke(t262640, NM(431), SITE(173700), t262641, uint32_t(3)); }); });
}
return undefined;
}
// function 165550
Value w19766(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_104001 = c.fn->held_()[0]; const Value p_104000 = c.fn->held_()[1];  Value s2_104004 = c[0]; Value n3_104005 = c[1]; 
Value o_104006 = ({ const Value t262642 = G.bank6_5329; ({ const Value t262643[] = {c2_104001, n3_104005}; invoke(t262642, NM(379), SITE(173701), t262643, uint32_t(2)); }); }); Value q2_104007 = ({ const Value t262644 = listed({Value(255.0), Value(236.0), Value(190.0)}); ({ const Value t262645[] = {Value(function(w19767, "", 2, {o_104006}, 2))}; invoke(t262644, NM(16), SITE(173702), t262645, uint32_t(1)); }); });
(void)({ const Value t262646 = p_104000; ({ const Value t262647[] = {s2_104004, Value(((-1.32) + (num(n3_104005) * 0.88))), Value(2.98), Value(0.72), glue({TX(2404), q2_104007, TX(21)})}; invoke(t262646, NM(122), SITE(173703), t262647, uint32_t(5)); }); });
if (less(o_104006, Value(0.01), 1)) {
(void)({ const Value t262648 = p_104000; ({ const Value t262649[] = {Value(((-1.32) + (num(n3_104005) * 0.88))), Value(3.22), Value(0.8), listed({Value(255.0), Value(214.0), Value(140.0)}), Value((0.34 * num(o_104006)))}; invoke(t262648, NM(314), SITE(173704), t262649, uint32_t(5)); }); });
}
return undefined;
}
// function 165933
Value w19811(const Call& c) { (void)c; const Value self = c.fn->held_()[5];  const Value L3_104108 = c.fn->held_()[0]; const bool low9_104105 = truthy(c.fn->held_()[1]); const double col_104107 = num(c.fn->held_()[2]); const Value h4_104103 = c.fn->held_()[3]; const double foot8_104109 = num(c.fn->held_()[4]);  Value id_104119 = c[0]; Value i_104120 = c[1]; 
Value s2_104121 = get(element(get(self, NM(3991), SITE(174148)), id_104119), NM(22), SITE(174149)); double y02_104122 = (num(get(L3_104108, NM(13), SITE(174150))) - (low9_104105 ? 2.0 : 8.0));
(void)({ const Value t263107 = global(NM(50), SITE(174151)); ({ const Value t263108[] = {s2_104121, made(SHAPE(2713), {add(Value(((num(i_104120) * col_104107) + 3.0)), TX(8)), add(Value((col_104107 - 6.0)), TX(8)), add(Value(y02_104122), TX(8)), add(Value((((num(h4_104103) - foot8_104109) - y02_104122) - 2.0)), TX(8))})}; invoke(t263107, NM(427), SITE(174152), t263108, uint32_t(2)); }); });
return undefined;
}
// function 166475
Value w19876(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[5];  const Value uu_104498 = c.fn->held_()[0]; const double u_104493 = num(c.fn->held_()[1]); const Value vv_104499 = c.fn->held_()[2]; const Value r_104497 = c.fn->held_()[3]; Box* i_104492 = reinterpret_cast<Box*>(c.fn->held_()[4].b);  Value p_104504 = c[0]; 
return ({ const Value t264009 = p_104504; ({ const Value t264010[] = {Value((num(uu_104498) * u_104493)), Value((num(vv_104499) * u_104493)), Value(function(w19877, "", 1, {self}, 2)), Value(({ double t264012 = (num(r_104497) * u_104493); (t264012 + (((num(({ const Value t264011[] = {Value(5.0), i_104492->v}; call(G.hash_224, undefined, t264011, uint32_t(2)); })) - 0.5) * 0.9) * std::sin((u_104493 * M_PI)))); })), Value(1.0), Value((1.0 - ((0.45 * std::sin((u_104493 * M_PI))) * num(({ const Value t264013[] = {Value(6.0), i_104492->v}; call(G.hash_224, undefined, t264013, uint32_t(2)); })))))}; invoke(t264009, NM(431), SITE(174900), t264010, uint32_t(6)); }); });
}
// phood 168055
Value w20100(const Call& c) { Globals& G = *now_; (void)c;     Value q2_105343 = c[0]; 
return made(SHAPE(2740), {Value(10.6), Value(8.2), listed({Value(150.0), Value(146.0), Value(158.0)}), G.UNDER4_5435, listed({listed({Value(0.3), TX(1144), Value((-9.0)), Value(0.5)}), listed({Value(3.0), TX(1144), Value((-10.0)), Value(0.5)}), listed({Value(4.6), TX(1132), Value((-12.0)), Value(0.6)}), listed({Value(6.4), TX(709), Value((-13.0)), Value(0.6)})}), Value(function(w20101, "back", 3, {}, 2)), Value(function(w20102, "live", 2, {}, 2))});
}
// live 168470
Value w20173(const Call& c) { Globals& G = *now_; (void)c;     Value p_105525 = c[0]; Value t_105526 = c[1]; 
for (Walk t266624(listed({listed({Value(1.2), Value(1.0)}), listed({Value(4.2), Value((-1.0))})})); t266624.next();) { const Value t266625 = listOf(t266624.now()); Value a2_105529 = element(t266625, 0.0); Value d_105530 = element(t266625, 1.0);
{
(void)({ const Value t266626 = p_105525; ({ const Value t266627[] = {Value(((num(a2_105529) - (num(d_105530) * 0.2)) - 0.02)), Value(0.36), Value(0.04), Value(0.72), TX(17468)}; invoke(t266626, NM(126), SITE(176290), t266627, uint32_t(5)); }); });
(void)({ const Value t266628 = p_105525; ({ const Value t266629[] = {Value(({ double t266630 = (num(a2_105529) - (num(d_105530) * 0.2)); Jmin(t266630, num(add(a2_105529, Value((num(d_105530) * 0.2))))); })), Value(0.42), Value(0.4), Value(0.05), TX(17300)}; invoke(t266628, NM(126), SITE(176291), t266629, uint32_t(5)); }); });
}
}
(void)({ const Value t266631[] = {p_105525, Value(1.2), TX(2880), made(SHAPE(2732), {t_105526, TX(1009), TX(623), TX(1738)})}; call(G.man2_5418, undefined, t266631, uint32_t(4)); });
Value u_105527 = (less(t_105526, Value(4.4), 0) ? ({ const Value t266632[] = {t_105526, Value(2.2), Value(4.3)}; call(G.st3_5365, undefined, t266632, uint32_t(3)); }) : Value((1.0 - num(({ const Value t266633[] = {t_105526, Value(5.2), Value(6.7)}; call(G.st3_5365, undefined, t266633, uint32_t(3)); }))))); Value X_105528 = ({ const Value t266634[] = {Value(3.36), Value(2.35), u_105527}; call(G.mix38_5410, undefined, t266634, uint32_t(3)); });
(void)({ const Value t266635[] = {p_105525, Value(4.2), TX(2795), ({ Obj* t266636 = object(4); t266636->put(NM(122), t_105526); t266636->put(NM(114), Value((-1.0))); t266636->put(NM(113), TX(1010)); copyInto(t266636, ((less(t_105526, Value(1.8), 1) && less(t_105526, Value(7.0), 0)) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((0.12 + (0.3 * num(u_105527)))), listed({Value(({ double t266638 = ((4.2 - num(X_105528)) - 0.16); (t266638 - (0.52 * num(({ const Value t266637[] = {Value((0.12 + (0.3 * num(u_105527))))}; call(G.sin9_5413, undefined, t266637, uint32_t(1)); })))); })), Value(((0.84 - 0.47) - (0.52 * num(({ const Value t266639[] = {Value((0.12 + (0.3 * num(u_105527))))}; call(G.cos8_5414, undefined, t266639, uint32_t(1)); })))))}), listed({Value(0.3), Value((-0.3))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value(0.12)})}) : (less(t_105526, Value(7.0), 3) ? made(SHAPE(883), {made(SHAPE(1374), {Value(0.47), Value((-0.05)), listed({Value(0.32), Value((-0.18))}), listed({Value(0.28), Value((-0.22))}), listed({listed({Value(0.46), Value(0.0)}), listed({Value(0.4), Value(0.0)})}), Value((-0.06))})}) : Value(0.0)))); Value{t266636}; })}; call(G.man2_5418, undefined, t266635, uint32_t(4)); });
(void)({ const Value t266640 = p_105525; ({ const Value t266641[] = {Value(1.75), Value(0.7), Value(2.0), Value(0.05), TX(4612), G.INK20_5408, Value(0.01)}; invoke(t266640, NM(126), SITE(176292), t266641, uint32_t(7)); }); });
for (Walk t266642(listed({Value(1.85), Value(3.6)})); t266642.next();) { Value a2_105531 = t266642.now();
(void)({ const Value t266643 = p_105525; ({ const Value t266644[] = {a2_105531, Value(0.3), Value(0.06), Value(0.4), TX(17300)}; invoke(t266643, NM(126), SITE(176293), t266644, uint32_t(5)); }); });
}
(void)({ const Value t266645 = p_105525; ({ const Value t266646[] = {Value(2.05), Value(0.75), Value(function(w20174, "", 1, {}, 2))}; invoke(t266645, NM(431), SITE(176294), t266646, uint32_t(3)); }); });
(void)({ const Value t266647 = p_105525; ({ const Value t266648[] = {Value(2.62), Value(0.75), Value(function(w20175, "", 1, {}, 2))}; invoke(t266647, NM(431), SITE(176295), t266648, uint32_t(3)); }); });
(void)({ const Value t266649 = p_105525; ({ const Value t266650[] = {Value(3.55), Value(0.75), Value(function(w20176, "", 1, {}, 2))}; invoke(t266649, NM(431), SITE(176296), t266650, uint32_t(3)); }); });
(void)({ const Value t266651 = p_105525; ({ const Value t266652[] = {X_105528, Value(0.75), Value(function(w20177, "", 1, {t_105526}, 2))}; invoke(t266651, NM(431), SITE(176297), t266652, uint32_t(3)); }); });
if (less(t_105526, Value(6.75), 1)) {
(void)({ const Value t266653 = p_105525; ({ const Value t266654[] = {Value(3.2), Value(0.75), Value(function(w20178, "", 1, {}, 2))}; invoke(t266653, NM(431), SITE(176298), t266654, uint32_t(3)); }); });
}
return undefined;
}
// doomtruth 168597
Value w20193(const Call& c) { (void)c;     Value q2_105578 = c[0]; 
return made(SHAPE(2731), {Value(8.4), Value(8.0), listed({TX(3335), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14071), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4416), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4408), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4408), Value((-4.0)), Value(0.4)})}), Value(function(w20194, "live", 2, {q2_105578}, 2))});
}
// w 169145
double f20251(double u_105791, Value t_105788) { Globals& G = *now_; 
return ((0.11 * u_105791) * num(({ const Value t267222[] = {Value(((num(t_105788) * 4.2) - (u_105791 * 3.4)))}; call(G.sin11_5466, undefined, t267222, uint32_t(1)); })));
}
// over 169861
Value w20377(const Call& c) { Globals& G = *now_; (void)c;     Value p_106137 = c[0]; Value t_106138 = c[1]; Value q3_106139 = c[2]; 
for (Walk t268281(listed({Value(0.8), Value(3.6), Value(6.4)})); t268281.next();) { Value a2_106141 = t268281.now();
{
double f3_106142 = ((equal(a2_106141, Value(6.4)) && (({ Value t268284 = ({ const Value t268282[] = {Value((num(t_106138) * 11.0))}; call(G.sin11_5466, undefined, t268282, uint32_t(1)); }); (num(t268284) * num(({ const Value t268283[] = {Value((num(t_106138) * 1.7))}; call(G.sin11_5466, undefined, t268283, uint32_t(1)); }))); }) > 0.82)) ? 0.3 : 1.0);
(void)({ const Value t268285 = p_106137; ({ const Value t268286[] = {add(a2_106141, Value(0.6)), Value(2.45), Value(1.0), listed({Value(236.0), Value(255.0), Value(214.0)}), Value((0.42 * f3_106142)), Value(0.4)}; invoke(t268285, NM(314), SITE(177115), t268286, uint32_t(6)); }); });
}
}
Value g_106140 = ({ Value t268288; t268288 = ({ const Value t268289 = get(q3_106139, NM(457), SITE(177116)); if (t268289.none()) goto L268287; get(t268289, NM(4017), SITE(177117)); }); L268287: t268288; });
if (!equal(g_106140, ({ 0.0; undefined; }))) {
(void)({ const Value t268290 = p_106137; ({ const Value t268291[] = {Value(5.9), Value(0.9), Value(1.2), listed({Value(255.0), Value(190.0), Value(70.0)}), Value((0.22 * (0.5 + (0.5 * num(({ const Value t268292[] = {Value((num(t_106138) * 7.0))}; call(G.sin11_5466, undefined, t268292, uint32_t(1)); }))))))}; invoke(t268290, NM(314), SITE(177118), t268291, uint32_t(5)); }); });
}
return undefined;
}
// hushed 170467
Value w20481(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106426 = c[0]; 
return ({ const Value t269039[] = {Value(1.7), Value(0.0), Value(function(w20482, "", 3, {}, 2)), made(SHAPE(2825), {listed({Value(198.0), Value(202.0), Value(208.0)}), listed({listed({Value(0.6), TX(17713), Value((-18.0)), Value(0.8), Value(0.8)}), listed({Value(2.6), TX(3937), Value((-22.0)), Value(0.4)})}), Value(function(w20483, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269039, uint32_t(4)); });
}
// function 170655
Value w20519(const Call& c) { (void)c;     Value p_106552 = c[0]; Value w_106553 = c[1]; Value h4_106554 = c[2]; 
(void)({ const Value t269389 = p_106552; ({ const Value t269390[] = {Value((-0.1)), Value((-0.1)), add(w_106553, Value(0.2)), add(h4_106554, Value(0.2)), TX(17940), Value(0.0)}; invoke(t269389, NM(126), SITE(177610), t269390, uint32_t(6)); }); });
(void)({ const Value t269391 = p_106552; ({ const Value t269392[] = {Value(0.78), Value((num(h4_106554) * 0.3)), Value(0.86), Value((num(h4_106554) * 0.56)), ({ const Value t269393 = p_106552; ({ const Value t269394[] = {Value(0.0), Value((num(h4_106554) * 0.3)), Value(0.0), Value((num(h4_106554) * 0.86)), listed({Value(0.0), TX(17726)}), listed({Value(0.35), TX(17727)}), listed({Value(1.0), TX(17728)})}; invoke(t269393, NM(236), SITE(177611), t269394, uint32_t(7)); }); }), TX(17722), Value(0.08), Value(0.04)}; invoke(t269391, NM(126), SITE(177612), t269392, uint32_t(8)); }); });
(void)({ const Value t269395 = p_106552; ({ const Value t269396[] = {listed({listed({Value(0.76), Value((num(h4_106554) * 0.88))}), listed({Value(1.0), Value((num(h4_106554) * 0.88))}), listed({Value(0.86), Value((num(h4_106554) * 0.28))}), listed({Value(0.76), Value((num(h4_106554) * 0.28))})}), TX(17941)}; invoke(t269395, NM(221), SITE(177613), t269396, uint32_t(2)); }); });
(void)({ const Value t269397 = p_106552; ({ const Value t269398[] = {Value((-0.1)), Value((num(h4_106554) * 0.14)), add(w_106553, Value(0.2)), Value(0.03), TX(17300)}; invoke(t269397, NM(126), SITE(177614), t269398, uint32_t(5)); }); });
return undefined;
}
// live 170775
Value w20548(const Call& c) { Globals& G = *now_; (void)c;     Value p_106643 = c[0]; Value t_106644 = c[1]; Value q3_106645 = c[2]; 
double y_106646 = (num(get(q3_106645, NM(200), SITE(177697))) * 0.44);
(void)({ const Value t269577 = p_106643; ({ const Value t269578[] = {Value((-0.1)), Value(y_106646), Value(function(w20549, "", 1, {}, 2)), Value(0.02)}; invoke(t269577, NM(431), SITE(177698), t269578, uint32_t(4)); }); });
(void)({ const Value t269579 = p_106643; ({ const Value t269580[] = {listed({listed({Value(0.4), Value((y_106646 + 0.07))}), listed({Value(0.405), Value((num(get(q3_106645, NM(200), SITE(177699))) * 0.7))})}), TX(4023), Value(0.012)}; invoke(t269579, NM(183), SITE(177700), t269580, uint32_t(3)); }); });
(void)f5991(p_106643, TX(4712), Value(0.14), Value((y_106646 - 0.12)), Value(0.55), 1.1, get(G.CUFF_5515, NM(1985), SITE(177701)));
(void)({ const Value t269581 = p_106643; ({ const Value t269582[] = {listed({listed({Value((-0.1)), Value((y_106646 - 0.32))}), listed({Value(0.12), Value((y_106646 - 0.19))}), listed({Value(0.1), Value((y_106646 - 0.1))}), listed({Value((-0.1)), Value((y_106646 - 0.16))})}), TX(4691), G.INK21_5463, Value(0.003)}; invoke(t269581, NM(221), SITE(177702), t269582, uint32_t(4)); }); });
(void)f5991(p_106643, TX(4712), Value(0.62), Value((y_106646 + 0.24)), Value(0.64), 1.0, ({ Obj* t269583 = object(2); copyInto(t269583, get(G.CUFF_5515, NM(1985), SITE(177703))); t269583->put(NM(114), Value((-1.0))); Value{t269583}; }));
(void)({ const Value t269584 = p_106643; ({ const Value t269585[] = {Value(0.415), Value(((num(get(q3_106645, NM(200), SITE(177704))) * 0.7) - 0.02)), Value(0.012), Value(0.03), TX(4023), G.INK21_5463, Value(0.002), Value(0.001)}; invoke(t269584, NM(126), SITE(177705), t269585, uint32_t(8)); }); });
(void)({ const Value t269586[] = {p_106643, t_106644, Value(0.9), get(q3_106645, NM(200), SITE(177706)), Value(26.0)}; call(G.drops_5485, undefined, t269586, uint32_t(5)); });
return undefined;
}
// function 170968
Value w20586(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106767 = c[0]; 
(void)({ const Value t269899 = p2_106767; ({ const Value t269900[] = {TX(18007), TX(3722), G.INK21_5463, Value(0.003)}; invoke(t269899, NM(217), SITE(177856), t269900, uint32_t(4)); }); });
{ double i_106768 = 0.0;
for (; (i_106768 < 4.0); (i_106768 = (i_106768 + 1.0))) {
(void)({ const Value t269902 = p2_106767; ({ const Value t269903[] = {listed({listed({Value((-0.022)), Value(((-0.02) + (i_106768 * 0.022)))}), listed({Value(0.022), Value(((-0.012) + (i_106768 * 0.022)))})}), TX(18008), Value(0.004)}; invoke(t269902, NM(183), SITE(177857), t269903, uint32_t(3)); }); });
} }
return undefined;
}
// function 170995
Value w20592(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106784 = c[0]; 
return ({ const Value t269938 = p2_106784; ({ const Value t269939[] = {Value(0.0), Value(0.06), Value(0.012), Value(0.062), TX(1661), G.INK21_5463, Value(0.002)}; invoke(t269938, NM(216), SITE(177876), t269939, uint32_t(7)); }); });
}
// pic 171232
Value w20644(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value name_106932 = c[0]; Value t270259 = c[1]; if (t270259.undef()) t270259 = TX(2); Value here3_106933 = t270259; 
(void)({ const Value t270260 = name_106932; set(self, NM(64), t270260, SITE(178037)); t270260; });
(void)({ const Value t270261 = Value(object()); set(self, NM(457), t270261, SITE(178038)); t270261; });
(void)({ const Value t270265 = ({ const Value t270262[] = {({ const Value t270263 = here3_106933; ({ const Value t270264[] = {TX(197)}; invoke(t270263, NM(20), SITE(178039), t270264, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178040)), t270262, uint32_t(1)); }); set(self, NM(120), t270265, SITE(178041)); t270265; });
(void)({ const Value t270266 = Value(object()); set(self, NM(4018), t270266, SITE(178042)); t270266; });
for (Walk t270267(get(self, NM(120), SITE(178043))); t270267.next();) { Value q2_106934 = t270267.now();
if (({ Value t270269 = ({ const Value t270268[] = {q2_106934}; call(G.LOOK7_5470, undefined, t270268, uint32_t(1)); }); !equal(t270269, get(G.LOOKS4_5170, NM(910), SITE(178044))); })) {
(void)({ Value t270271; t270271 = ({ const Value t270272 = get(self, NM(1035), SITE(178045)); if (t270272.none()) goto L270270; ({ const Value t270273[] = {q2_106934}; invoke(t270272, NM(232), SITE(178046), t270273, uint32_t(1)); }); }); L270270: t270271; });
}
}
(void)({ const Value t270274 = null; set(self, NM(909), t270274, SITE(178047)); t270274; });
(void)({ const Value t270275 = ({ 0.0; undefined; }); set(self, NM(2102), t270275, SITE(178048)); t270275; });
(void)({ const Value t270279 = ({ const Value t270277 = ({ const Value t270276 = element(G.PLACES8_5509, name_106932); truthy(t270276) ? t270276 : get(G.PLACES8_5509, NM(4022), SITE(178049)); }); ({ const Value t270278[] = {made(SHAPE(2861), {get(self, NM(302), SITE(178050)), get(self, NM(919), SITE(178051))})}; call(t270277, undefined, t270278, uint32_t(1)); }); }); set(self, NM(426), t270279, SITE(178052)); t270279; });
(void)({ const double t270281 = (truthy(({ const Value t270280 = get(self, NM(1728), SITE(178053)); truthy(t270280) ? t270280 : get(self, NM(523), SITE(178054)); })) ? 30.0 : 0.0); set(self, NM(122), Value(t270281), SITE(178055)); t270281; });
(void)({ const double t270282 = 0.0; set(self, NM(1863), Value(t270282), SITE(178056)); t270282; });
(void)({ const double t270283 = 0.0; set(self, NM(3622), Value(t270283), SITE(178057)); t270283; });
(void)({ const Value t270288 = made(SHAPE(2860), {Value(0.0), ({ const Value t270286 = ({ const Value t270285 = ({ const Value t270284 = get(get(self, NM(426), SITE(178058)), NM(2115), SITE(178059)); truthy(t270284) ? t270284 : Value(array()); }); invoke(t270285, NM(211), SITE(178060), nullptr, uint32_t(0)); }); ({ const Value t270287[] = {Value(function(w20645, "", 2, {}, 2))}; invoke(t270286, NM(67), SITE(178061), t270287, uint32_t(1)); }); })}); set(self, NM(633), t270288, SITE(178062)); t270288; });
(void)({ const Value t270293 = ({ Arr* t270289 = array(1); spread(t270289, ({ const Value t270290[] = {({ const Value t270291 = get(get(self, NM(633), SITE(178063)), NM(2115), SITE(178064)); ({ const Value t270292[] = {Value(function(w20646, "", 1, {}, 2))}; invoke(t270291, NM(16), SITE(178065), t270292, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178066)), t270290, uint32_t(1)); })); Value{t270289}; }); set(self, NM(1895), t270293, SITE(178067)); t270293; });
(void)({ const Value t270294 = null; set(self, NM(88), t270294, SITE(178068)); t270294; });
(void)({ const bool t270295 = true; set(self, NM(1273), Value(t270295), SITE(178069)); t270295; });
return undefined;
}
// click 171842
Value w20739(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107122 = c[0]; 
Value b_107123 = ({ const Value t271112 = get(e_107122, NM(3548), SITE(178918)); ({ const Value t271113[] = {TX(13837)}; invoke(t271112, NM(3549), SITE(178919), t271113, uint32_t(1)); }); });
if (truthy(({ const Value t271117 = ({ const bool t271114 = !truthy(b_107123); t271114 ? Value(t271114) : get(b_107123, NM(2390), SITE(178920)); }); truthy(t271117) ? t271117 : Value(!truthy(({ const Value t271115 = get(self, NM(324), SITE(178921)); ({ const Value t271116[] = {b_107123}; invoke(t271115, NM(2346), SITE(178922), t271116, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_107124 = get(b_107123, NM(2363), SITE(178923));
if (!looseEqual(get(d_107124, NM(787), SITE(178924)), null)) {
{
if (!truthy(get(e_107122, NM(1085), SITE(178925)))) {
{
(void)({ Value t271119; t271119 = ({ const Value t271120 = get(G.Runs_4876, NM(939), SITE(178926)); if (t271120.none()) goto L271118; ({ const Value t271121[] = {Value(num(get(d_107124, NM(787), SITE(178927))))}; invoke(t271120, NM(2683), SITE(178928), t271121, uint32_t(1)); }); }); L271118: t271119; });
(void)({ const Value t271122[] = {Value(function(w20740, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1030), SITE(178929)), undefined, t271122, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_107124, NM(4029), SITE(178930)), null)) {
{
if (!truthy(get(e_107122, NM(1085), SITE(178931)))) {
{
(void)({ Value t271124; t271124 = ({ const Value t271125 = get(self, NM(3526), SITE(178932)); const Value t271126 = get(t271125, NM(4029), SITE(178933)); if (t271126.none()) goto L271123; ({ const Value t271127[] = {Value(true)}; call(t271126, t271125, t271127, uint32_t(1)); }); }); L271123: t271124; });
(void)({ const Value t271128[] = {Value(function(w20741, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1030), SITE(178934)), undefined, t271128, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_107123, get(get(self, NM(75), SITE(178935)), NM(82), SITE(178936)))) {
return ({ ({ const Value t271129 = get(self, NM(75), SITE(178937)); invoke(t271129, NM(1637), SITE(178938), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107123, get(get(self, NM(939), SITE(178939)), NM(82), SITE(178940)))) {
return ({ ({ const Value t271130 = get(self, NM(939), SITE(178941)); invoke(t271130, NM(1637), SITE(178942), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107123, get(get(self, NM(1741), SITE(178943)), NM(82), SITE(178944)))) {
{
if (truthy(({ const Value t271132 = ({ const Value t271131 = get(self, NM(1741), SITE(178945)); invoke(t271131, NM(1637), SITE(178946), nullptr, uint32_t(0)); }); truthy(t271132) ? t271132 : Value(!truthy(get(d_107124, NM(918), SITE(178947)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_107124, NM(419), SITE(178948)), null)) {
{
(void)({ const Value t271133 = get(self, NM(360), SITE(178949)); ({ const Value t271134[] = {get(d_107124, NM(419), SITE(178950))}; invoke(t271133, NM(931), SITE(178951), t271134, uint32_t(1)); }); });
return ({ const Value t271135 = self; ({ const Value t271136[] = {Value(true)}; invoke(t271135, NM(307), SITE(178952), t271136, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107124, NM(509), SITE(178953)), null)) {
{
(void)({ const Value t271137 = self; invoke(t271137, NM(2102), SITE(178954), nullptr, uint32_t(0)); });
Value f3_107125 = (equal(get(d_107124, NM(509), SITE(178959)), TX(82)) ? ({ const Value t271138[] = {get(self, NM(77), SITE(178955)), element(get(self, NM(53), SITE(178956)), 1.0)}; call(G.walkRound_5275, undefined, t271138, uint32_t(2)); }) : ({ Value t271139 = get(self, NM(4032), SITE(178957)); element(t271139, num(get(d_107124, NM(509), SITE(178958)))); }));
if (truthy(({ const bool t271140 = equal(get(d_107124, NM(509), SITE(178960)), TX(82)); !t271140 ? Value(t271140) : f3_107125; }))) {
{
Value l_107126 = ({ const Value t271141 = get(get(self, NM(77), SITE(178961)), NM(1729), SITE(178962)); ({ const Value t271142[] = {Value(function(w20742, "", 1, {self}, 2))}; invoke(t271141, NM(355), SITE(178963), t271142, uint32_t(1)); }); });
if (truthy(l_107126)) {
{
(void)({ const Value t271147 = ({ const Value t271145 = ({ const Value t271143 = global(NM(50), SITE(178964)); ({ const Value t271144[] = {get(get(f3_107125, NM(217), SITE(178965)), NM(235), SITE(178966))}; invoke(t271143, NM(442), SITE(178967), t271144, uint32_t(1)); }); }); ({ const Value t271146[] = {Value(function(w20743, "", 1, {f3_107125}, 2))}; invoke(t271145, NM(52), SITE(178968), t271146, uint32_t(1)); }); }); set(l_107126, NM(3563), t271147, SITE(178969)); t271147; });
(void)({ const Value t271148 = self; invoke(t271148, NM(31), SITE(178970), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_107125)) {
(void)({ const Value t271149 = get(self, NM(509), SITE(178971)); ({ const Value t271150[] = {f3_107125, Value(function(w20744, "", 0, {self}, 2))}; invoke(t271149, NM(371), SITE(178972), t271150, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107124, NM(918), SITE(178973)), null)) {
{
(void)({ const Value t271151 = e_107122; invoke(t271151, NM(3572), SITE(178974), nullptr, uint32_t(0)); });
return ({ const Value t271152 = self; ({ Arr* t271153 = array(1); spread(t271153, ({ const Value t271154 = global(NM(2598), SITE(178975)); ({ const Value t271155[] = {get(d_107124, NM(918), SITE(178976))}; invoke(t271154, NM(3540), SITE(178977), t271155, uint32_t(1)); }); })); const Value t271153r = invoke(t271152, NM(4027), SITE(178978), t271153->a, uint32_t(t271153->n)); keep(t271153); t271153r; }); });
}
}
if (!looseEqual(get(d_107124, NM(1828), SITE(178979)), null)) {
{
bool on13_107129 = ({ Value t271158 = get(self, NM(1828), SITE(178982)); Value t271159 = get(d_107124, NM(1828), SITE(178983)); ({ const bool t271157 = !truthy(({ Value t271156 = get(self, NM(1828), SITE(178980)); element(t271156, get(d_107124, NM(1828), SITE(178981))); })); put(t271158, t271159, Value(t271157)); t271157; }); });
(void)({ const Value t271160 = self; ({ const Value t271161[] = {Value(true)}; invoke(t271160, NM(307), SITE(178984), t271161, uint32_t(1)); }); });
if (on13_107129) {
(void)({ const Value t271162 = self; ({ const Value t271163[] = {get(d_107124, NM(1828), SITE(178985))}; invoke(t271162, NM(4033), SITE(178986), t271163, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107124, NM(2053), SITE(178987)), null)) {
{
(void)({ const double t271165 = (Jround((num(({ Value t271164 = get(self, NM(2053), SITE(178988)); add(t271164, Value(num(get(d_107124, NM(2053), SITE(178989))))); })) * 100.0)) / 100.0); set(self, NM(2053), Value(t271165), SITE(178990)); t271165; });
return ({ const Value t271166 = self; ({ const Value t271167[] = {Value(true)}; invoke(t271166, NM(307), SITE(178991), t271167, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107124, NM(179), SITE(178992)), null)) {
{
(void)({ const double t271168 = num(get(d_107124, NM(179), SITE(178993))); set(self, NM(2053), Value(t271168), SITE(178994)); t271168; });
return ({ const Value t271169 = self; ({ const Value t271170[] = {Value(true)}; invoke(t271169, NM(307), SITE(178995), t271170, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107124, NM(2111), SITE(178996)), null)) {
{
(void)({ const Value t271171 = self; invoke(t271171, NM(2102), SITE(178997), nullptr, uint32_t(0)); });
return ({ const Value t271172 = get(self, NM(2341), SITE(178998)); ({ const Value t271173[] = {get(d_107124, NM(2111), SITE(178999))}; invoke(t271172, NM(371), SITE(179000), t271173, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107124, NM(4034), SITE(179001)), null)) {
return ({ const Value t271174 = self; ({ const Value t271175[] = {listed({TX(18126), get(d_107124, NM(4034), SITE(179002))})}; invoke(t271174, NM(922), SITE(179003), t271175, uint32_t(1)); }); });
}
if (!looseEqual(get(d_107124, NM(1273), SITE(179004)), null)) {
{
if (!equal(get(self, NM(301), SITE(179005)), TX(4928))) {
{
(void)({ const Value t271176 = TX(4928); set(self, NM(301), t271176, SITE(179006)); t271176; });
return ({ const Value t271177 = self; ({ const Value t271178[] = {Value(true)}; invoke(t271177, NM(307), SITE(179007), t271178, uint32_t(1)); }); });
}
}
(void)({ Value t271180; t271180 = ({ const Value t271181 = get(self, NM(3526), SITE(179008)); const Value t271182 = get(t271181, NM(4035), SITE(179009)); if (t271182.none()) goto L271179; call(t271182, t271181, nullptr, uint32_t(0)); }); L271179: t271180; });
return ({ const Value t271183 = self; invoke(t271183, NM(371), SITE(179010), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_107124, NM(1968), SITE(179011)), null)) {
{
(void)({ const double t271184 = num(get(d_107124, NM(1968), SITE(179012))); set(self, NM(101), Value(t271184), SITE(179013)); t271184; });
Value l_107130 = ({ const Value t271185 = get(get(self, NM(77), SITE(179014)), NM(1729), SITE(179015)); ({ const Value t271186[] = {Value(function(w20745, "", 1, {self}, 2))}; invoke(t271185, NM(355), SITE(179016), t271186, uint32_t(1)); }); });
if (truthy(l_107130)) {
{
(void)({ const Value t271188 = ({ const Value t271187[] = {get(self, NM(77), SITE(179017)), TX(16074), get(l_107130, NM(49), SITE(179018))}; call(G.act2_6789, undefined, t271187, uint32_t(3)); }); set(self, NM(77), t271188, SITE(179019)); t271188; });
(void)({ const Value t271189 = self; invoke(t271189, NM(31), SITE(179020), nullptr, uint32_t(0)); });
}
}
Value own8_107131 = (truthy(l_107130) ? null : ({ const Value t271190 = get(get(self, NM(77), SITE(179021)), NM(1391), SITE(179022)); ({ const Value t271191[] = {Value(function(w20746, "", 1, {self}, 2))}; invoke(t271190, NM(355), SITE(179023), t271191, uint32_t(1)); }); }));
(void)({ Value t271193; t271193 = ({ const Value t271194 = get(self, NM(3526), SITE(179024)); const Value t271195 = get(t271194, NM(1968), SITE(179025)); if (t271195.none()) goto L271192; ({ const Value t271196[] = {({ Value t271198 = get(self, NM(77), SITE(179026)); f5112(t271198, ({ const Value t271197 = own8_107131; truthy(t271197) ? t271197 : get(l_107130, NM(930), SITE(179027)); })); }), (truthy(({ Value t271200; t271200 = ({ const Value t271201 = own8_107131; if (t271201.none()) goto L271199; get(t271201, NM(1928), SITE(179028)); }); L271199: t271200; })) ? Value(function(w20747, "", 0, {own8_107131, self}, 2)) : null)}; call(t271195, t271194, t271196, uint32_t(2)); }); }); L271192: t271193; });
return ({ const Value t271202 = self; ({ const Value t271203[] = {Value(true)}; invoke(t271202, NM(307), SITE(179029), t271203, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107124, NM(242), SITE(179030)), null)) {
{
(void)({ Value t271205; t271205 = ({ const Value t271206 = get(self, NM(3526), SITE(179031)); const Value t271207 = get(t271206, NM(242), SITE(179032)); if (t271207.none()) goto L271204; ({ const Value t271208[] = {Value(num(get(d_107124, NM(242), SITE(179033))))}; call(t271207, t271206, t271208, uint32_t(1)); }); }); L271204: t271205; });
return ({ const Value t271209 = self; ({ const Value t271210[] = {Value(true)}; invoke(t271209, NM(307), SITE(179034), t271210, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107124, NM(1783), SITE(179035)), null)) {
return ({ const Value t271211 = self; invoke(t271211, NM(1783), SITE(179036), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_107124, NM(1492), SITE(179037)), null)) {
{
Value a2_107134 = listed({TX(2168)});
if (truthy(get(self, NM(2053), SITE(179038)))) {
(void)({ const Value t271212 = a2_107134; ({ const Value t271213[] = {get(self, NM(2053), SITE(179039))}; invoke(t271212, NM(2), SITE(179040), t271213, uint32_t(1)); }); });
}
return ({ const Value t271214 = self; ({ const Value t271215[] = {a2_107134}; invoke(t271214, NM(922), SITE(179041), t271215, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107124, NM(115), SITE(179042)), null)) {
{
Value c2_107135 = ({ Value t271216 = get(self, NM(74), SITE(179043)); element(t271216, num(get(d_107124, NM(115), SITE(179044)))); });
if (!truthy(c2_107135)) {
return undefined;
}
if (truthy(get(c2_107135, NM(504), SITE(179045)))) {
return ({ const Value t271217 = self; ({ Arr* t271218 = array(1); spread(t271218, get(c2_107135, NM(504), SITE(179046))); const Value t271218r = invoke(t271217, NM(4027), SITE(179047), t271218->a, uint32_t(t271218->n)); keep(t271218); t271218r; }); });
}
if (!looseEqual(get(c2_107135, NM(412), SITE(179048)), null)) {
return ({ const Value t271219 = self; ({ const Value t271220[] = {c2_107135}; invoke(t271219, NM(924), SITE(179049), t271220, uint32_t(1)); }); });
}
Value key7_107136 = ({ const Value t271221 = global(NM(2598), SITE(179050)); ({ const Value t271222[] = {get(c2_107135, NM(922), SITE(179051))}; invoke(t271221, NM(2599), SITE(179052), t271222, uint32_t(1)); }); });
if (truthy(({ const Value t271224 = ({ Value t271223 = G.SURE_5543; element(t271223, element(get(c2_107135, NM(922), SITE(179053)), 0.0)); }); !truthy(t271224) ? t271224 : Value(!equal(get(self, NM(301), SITE(179054)), key7_107136)); }))) {
{
(void)({ const Value t271225 = key7_107136; set(self, NM(301), t271225, SITE(179055)); t271225; });
return ({ const Value t271226 = self; ({ const Value t271227[] = {Value(true)}; invoke(t271226, NM(307), SITE(179056), t271227, uint32_t(1)); }); });
}
}
return ({ const Value t271228 = self; ({ const Value t271229[] = {get(c2_107135, NM(922), SITE(179057))}; invoke(t271228, NM(922), SITE(179058), t271229, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172135
Value w20801(const Call& c) { Globals& G = *now_; (void)c;     Value c2_107261 = c[0]; 
return glue({TX(18218), get(c2_107261, NM(49), SITE(179670)), TX(18219), ({ const Value t271761[] = {({ const Value t271762[] = {get(c2_107261, NM(110), SITE(179671))}; call(G.ours2_4619, undefined, t271762, uint32_t(1)); })}; call(G.h3_5539, undefined, t271761, uint32_t(1)); }), TX(4841)});
}
// function 172266
Value w20864(const Call& c) { (void)c;   const Value main_107409 = c.fn->held_()[0];  Value c2_107411 = c[0]; 
return Value(!equal(c2_107411, main_107409));
}
// hall4 172343
Value w20897(const Call& c) { (void)c;     Value t272427 = c[0]; if (t272427.undef()) t272427 = TX(2); Value where_107469 = t272427; 
return (truthy(({ const Value t272430 = regex(TX(18391), ""); ({ const Value t272431[] = {where_107469}; invoke(t272430, NM(210), SITE(180324), t272431, uint32_t(1)); }); })) ? TX(2886) : (truthy(({ const Value t272428 = regex(TX(18390), ""); ({ const Value t272429[] = {where_107469}; invoke(t272428, NM(210), SITE(180323), t272429, uint32_t(1)); }); })) ? TX(2884) : TX(2848)));
}
// function 172676
Value w20945(const Call& c) { (void)c;   const Value e_107544 = c.fn->held_()[0];   
(void)({ const bool t272665 = true; set(e_107544, NM(952), Value(t272665), SITE(180569)); t272665; });
return undefined;
}
// pull 173541
Value w21015(const Call& c) { Globals& G = *now_; (void)c;     Value v_107649 = c[0]; 
(void)(G.drawn_5689 = v_107649);
if ((less(v_107649, Value(0.3), 1) && !G.pulled_5672)) {
{
(void)(G.pulled_5672 = true);
(void)(G.handAt_5668 = ({ const Value t273275 = global(NM(1028), SITE(181153)); invoke(t273275, NM(939), SITE(181154), nullptr, uint32_t(0)); }));
(void)(G.wasSet_5673 = G.handOn_5667);
}
} else {
if ((less(v_107649, Value(0.3), 2) && G.pulled_5672)) {
{
(void)(G.pulled_5672 = false);
if ((G.handSelf_5670 && !truthy(G.wasSet_5673))) {
return undefined;
}
(void)(G.handSelf_5670 = false);
}
}
}
if (truthy(({ const bool t273276 = G.handSelf_5670; !t273276 ? Value(t273276) : G.handOn_5667; }))) {
return undefined;
}
(void)(G.handOn_5667 = Value(less(v_107649, Value(0.0), 1)));
(void)({ const Value t273277 = G.host3_5560; ({ const Value t273278[] = {TX(2732), made(SHAPE(1052), {Value(70.0), v_107649})}; invoke(t273277, NM(2317), SITE(181155), t273278, uint32_t(2)); }); });
return undefined;
}
// dn 173979
Value f21102(Value e_107711) { Globals& G = *now_; 
if (!equal(get(G.S36_5579, NM(322), SITE(181495)), TX(2787))) {
return ({ const Value t273634 = G.host3_5560; ({ const Value t273635[] = {TX(18502)}; invoke(t273634, NM(2317), SITE(181496), t273635, uint32_t(1)); }); });
}
(void)({ Value t273637; t273637 = ({ const Value t273638 = e_107711; if (t273638.none()) goto L273636; const Value t273639 = get(t273638, NM(2358), SITE(181497)); if (t273639.none()) goto L273636; call(t273639, t273638, nullptr, uint32_t(0)); }); L273636: t273637; });
(void)f6070();
return undefined;
}
// showName 174063
Value w21108(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t273644 = get(G.body2_5553, NM(18), SITE(181505)); ({ const Value t273645[] = {TX(13786)}; invoke(t273644, NM(232), SITE(181506), t273645, uint32_t(1)); }); });
(void)({ const Value t273646[] = {G.namedT_5768}; call(global(NM(1214), SITE(181507)), undefined, t273646, uint32_t(1)); });
(void)(G.namedT_5768 = ({ const Value t273647[] = {Value(function(w21109, "", 0, {}, 2)), Value(3000.0)}; call(global(NM(1030), SITE(181508)), undefined, t273647, uint32_t(2)); }));
return undefined;
}
// drive 174737
Value w21266(const Call& c) { Globals& G = *now_; (void)c;     Value car3_107899 = c[0]; Value o_107900 = c[1]; 
return ({ const Value t274524 = G.runs4_5831; ({ const Value t274525[] = {car3_107899, o_107900}; invoke(t274524, NM(1847), SITE(182324), t274525, uint32_t(2)); }); });
}
// function 174888
Value w21321(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const bool t274697 = true; set(G.S36_5579, NM(1721), Value(t274697), SITE(182440)); t274697; });
(void)({ const Value t274698 = G.host3_5560; ({ const Value t274699[] = {TX(4889), made(SHAPE(61), {Value(0.0)})}; invoke(t274698, NM(2317), SITE(182441), t274699, uint32_t(2)); }); });
return undefined;
}
// function 174899
Value w21327(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t274700 = G.host3_5560; ({ const Value t274701[] = {TX(3036)}; invoke(t274700, NM(2317), SITE(182442), t274701, uint32_t(1)); }); });
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f38, "townfolk.js:37 put6"},
{(const void*)f69, "shadows.js:5 scatter"},
{(const void*)f85, "leafwork.js:16 make2"},
{(const void*)w115, "mould.js:24 function"},
{(const void*)w156, "germanykit.js:37 text"},
{(const void*)w185, "waterface.js:38 function"},
{(const void*)f213, "germanchurches.js:49 h4"},
{(const void*)w271, "germanyland.js:82 function"},
{(const void*)w302, "road.js:10 function"},
{(const void*)f323, "road.js:122 put6"}, {(const void*)w323, "road.js:122 put6"},
{(const void*)w353, "road.js:155 function"},
{(const void*)f448, "road.js:220 heavens"},
{(const void*)f485, "roadcars.js:118 paintwork"},
{(const void*)w496, "roadcars.js:166 function"},
{(const void*)f536, "figure.js:158 bone0"},
{(const void*)f541, "figure.js:161 leg3"},
{(const void*)w547, "figure.js:171 function"},
{(const void*)w598, "figure.js:211 sticks"},
{(const void*)w736, "wildkin.js:132 g"},
{(const void*)w749, "nature.js:22 function"},
{(const void*)w801, "roadstop.js:20 function"},
{(const void*)w811, "roadstop.js:34 Y"},
{(const void*)w831, "roadstop.js:57 function"},
{(const void*)w1062, "stationlocal.js:147 function"},
{(const void*)g1189, "stationwild.js:54 function"}, {(const void*)w1189, "stationwild.js:54 function"},
{(const void*)g1376, "stationplays.js:21 smoker"}, {(const void*)w1376, "stationplays.js:21 smoker"},
{(const void*)f1487, "stationlife.js:234 draw"},
{(const void*)w1491, "stationlife.js:237 function"},
{(const void*)f1664, "carart.js:1409 polish"},
{(const void*)w1700, "cloudpaint.js:13 function"},
{(const void*)f1739, "clouds.js:233 flash"},
{(const void*)w1765, "weatherview.js:22 function"},
{(const void*)f2069, "roadview.js:445 lit6"}, {(const void*)w2069, "roadview.js:445 lit6"},
{(const void*)w2084, "roadview.js:482 function"},
{(const void*)w2148, "roadview.js:612 function"},
{(const void*)w2172, "roadview.js:662 function"},
{(const void*)f2211, "roadview.js:741 at14"},
{(const void*)f2216, "roadview.js:160 PX"}, {(const void*)w2216, "roadview.js:160 PX"},
{(const void*)f2333, "roadview.js:782 drawAhead"},
{(const void*)f2335, "roadview.js:783 end"},
{(const void*)f2400, "nevadaview.js:76 tint4"},
{(const void*)w2448, "nevadaview.js:321 X"},
{(const void*)w2578, "nevadacity.js:155 function"},
{(const void*)f2646, "africaview.js:120 y"},
{(const void*)f2672, "stalls.js:40 heap3"},
{(const void*)f2685, "africamarket.js:64 hall5"},
{(const void*)f2846, "africaplaces.js:50 vinerows"},
{(const void*)f2862, "africaplaces.js:96 cityblock"}, {(const void*)w2862, "africaplaces.js:96 cityblock"},
{(const void*)w2930, "floridaview.js:323 function"},
{(const void*)f2998, "moonlock.js:33 P14"},
{(const void*)f3046, "mooncity.js:35 mirror5"},
{(const void*)w3091, "mooncity.js:100 function"},
{(const void*)w3229, "mooncity.js:247 paint"},
{(const void*)w3279, "moonlockview.js:89 function"},
{(const void*)f3287, "moonlockview.js:99 slab"},
{(const void*)f3295, "moonlockview.js:110 lockAir"},
{(const void*)w3376, "japankit.js:124 function"},
{(const void*)w3425, "japantokyo.js:51 function"},
{(const void*)w3447, "japantokyo.js:97 function"},
{(const void*)f3474, "japantokyo.js:142 oldshop_"}, {(const void*)w3474, "japantokyo.js:142 oldshop_"},
{(const void*)w3502, "japantokyo.js:176 function"},
{(const void*)f3592, "japansights.js:66 cardealer"}, {(const void*)w3592, "japansights.js:66 cardealer"},
{(const void*)w3595, "japansights.js:72 function"},
{(const void*)f3598, "japansights.js:82 yakatabune"}, {(const void*)w3598, "japansights.js:82 yakatabune"},
{(const void*)f3639, "japancars.js:22 r"},
{(const void*)f3653, "coarse.js:13 h4"},
{(const void*)f3693, "gallery.js:7 bank5"},
{(const void*)w3715, "portal.js:33 at14"},
{(const void*)f4116, "lineup.js:15 plate5"},
{(const void*)w4159, "meet.js:10 z"},
{(const void*)f4207, "meet.js:97 roam2"}, {(const void*)w4207, "meet.js:97 roam2"},
{(const void*)w4218, "meet.js:111 function"},
{(const void*)f4347, "skin.js:30 fade"},
{(const void*)w4455, "solid.js:75 f3"},
{(const void*)f4495, "solid.js:95 tex3"}, {(const void*)w4495, "solid.js:95 tex3"},
{(const void*)f4508, "solid.js:116 leaf4"},
{(const void*)w4510, "solid.js:117 function"},
{(const void*)f4528, "solid.js:137 nt"},
{(const void*)f4633, "fleet.js:8 add10"},
{(const void*)f4640, "rows.js:8 even"},
{(const void*)w4810, "builder.js:28 function"},
{(const void*)w4833, "builder.js:104 function"},
{(const void*)w4895, "builder.js:51 function"},
{(const void*)w4923, "builder.js:135 function"},
{(const void*)w5028, "career.js:390 function"},
{(const void*)f5029, "career.js:396 listing"},
{(const void*)f5078, "career.js:688 eventsNow"},
{(const void*)w5350, "shopunder.js:47 function"},
{(const void*)f5407, "shopollie.js:127 idle2"}, {(const void*)w5407, "shopollie.js:127 idle2"},
{(const void*)f5445, "shopdrive.js:34 wall4"},
{(const void*)w5560, "shopshed.js:26 function"},
{(const void*)w5600, "shopshed.js:164 view"},
{(const void*)w5677, "shopshed.js:254 fx"},
{(const void*)w5701, "shopshed.js:272 function"},
{(const void*)w5712, "shopshed.js:280 function"},
{(const void*)w5796, "shopacts.js:62 draw"},
{(const void*)w5817, "shopacts.js:91 function"},
{(const void*)f5864, "shoplife.js:71 visit2"},
{(const void*)w5910, "shopdeal.js:100 function"},
{(const void*)f5928, "shopbig.js:13 street8"},
{(const void*)w6038, "main.js:184 function"},
{(const void*)f6085, "main.js:600 people8"},
{(const void*)w6181, "draw.js:167 lens"},
{(const void*)w6242, "draw.js:258 function"},
{(const void*)w6360, "dials2.js:276 live"},
{(const void*)w6411, "dials2.js:389 function"},
{(const void*)w6434, "dials2.js:439 function"},
{(const void*)w6457, "dials.js:39 text"},
{(const void*)w6583, "dials.js:282 back"},
{(const void*)w6757, "clocks.js:8 parts"},
{(const void*)w6777, "clocks.js:40 function"},
{(const void*)w6878, "clocks.js:321 function"},
{(const void*)w6879, "clocks.js:331 digits"},
{(const void*)w6917, "report.js:40 line"},
{(const void*)w6946, "ready.js:25 mixc"},
{(const void*)w6951, "ready.js:34 draw"},
{(const void*)w6986, "motion.js:41 event"},
{(const void*)w7203, "germanchurches.js:11 function"},
{(const void*)w7205, "germanchurches.js:12 gothic"},
{(const void*)f7249, "germanydom.js:44 q2"}, {(const void*)w7249, "germanydom.js:44 q2"},
{(const void*)w7285, "alpsview.js:7 function"},
{(const void*)f7332, "alpsview.js:78 foot8"}, {(const void*)w7332, "alpsview.js:78 foot8"},
{(const void*)w7373, "alpsview.js:146 balloonup"},
{(const void*)w7415, "germanysights.js:58 launch"},
{(const void*)w7458, "germanysights.js:128 ruin"},
{(const void*)w7512, "germanyland.js:47 slew"},
{(const void*)w7557, "germanyland.js:166 dug"},
{(const void*)w7620, "germanylittles.js:59 signpost"},
{(const void*)w7846, "roadclose.js:79 horn"},
{(const void*)w8035, "figure.js:6 mid2"},
{(const void*)w8091, "figure.js:67 sing"},
{(const void*)w8105, "figure.js:81 hold"},
{(const void*)w8144, "figure.js:120 ride"},
{(const void*)w8198, "wildkin.js:90 spines"},
{(const void*)w8228, "roadside.js:14 postOff"},
{(const void*)w8264, "roadside.js:87 function"},
{(const void*)w8378, "roadstop.js:129 function"},
{(const void*)w8400, "roadstop.js:184 pieces"},
{(const void*)w8448, "stationlocal.js:37 function"},
{(const void*)w8473, "stationmoonrest.js:10 flight"},
{(const void*)g8484, "stationplays.js:74 function"}, {(const void*)w8484, "stationplays.js:74 function"},
{(const void*)w8576, "stationway.js:36 deep"},
{(const void*)w8591, "stationlife.js:47 still"},
{(const void*)w8625, "stationlife.js:101 function"},
{(const void*)f8712, "stationlife.js:200 on13"},
{(const void*)w8875, "carlines.js:66 kindsOf"},
{(const void*)w8881, "carlines.js:70 bezierCurveTo"},
{(const void*)w9030, "shopthings.js:1 Pen"},
{(const void*)w9038, "shopthings.js:1 boxstand"},
{(const void*)w9292, "weather.js:61 put"},
{(const void*)w9332, "wild.js:14 when"},
{(const void*)w9337, "wild.js:19 when"},
{(const void*)w9445, "weatherview.js:83 function"},
{(const void*)w9487, "shopthings.js:22 in"},
{(const void*)w9505, "shopthings.js:37 car"},
{(const void*)w9528, "shopthings.js:92 hoist"},
{(const void*)w9688, "light.js:17 lab"},
{(const void*)w9743, "roadview.js:57 function"},
{(const void*)w9777, "roadview.js:120 function"},
{(const void*)w9860, "alpssights.js:102 marble"},
{(const void*)w9935, "alpsland.js:18 function"},
{(const void*)w9992, "alpsregions.js:41 function"},
{(const void*)w10044, "alpslittles.js:75 icerink"},
{(const void*)w10098, "nevadaview.js:17 glow"},
{(const void*)w10119, "nevadaview.js:41 creosote"},
{(const void*)w10157, "nevadaview.js:212 function"},
{(const void*)w10253, "nevadaland.js:8 function"},
{(const void*)w10261, "nevadaland.js:23 has4"},
{(const void*)w10269, "nevadaland.js:26 group5"},
{(const void*)w10332, "nevadaregions.js:22 species"},
{(const void*)w10354, "nevadacanyon.js:29 function"},
{(const void*)w10393, "nevadasights.js:27 saltworks"},
{(const void*)w10528, "nevadalittles.js:16 doer"},
{(const void*)w10532, "nevadalittles.js:20 board4"},
{(const void*)w10543, "nevadalittles.js:27 r"},
{(const void*)w10588, "nevadalittles.js:96 hoops"},
{(const void*)w10689, "nevadacity.js:47 irontower"},
{(const void*)w10754, "africaplants.js:3 function"},
{(const void*)w10781, "africaplants.js:26 karoobush"},
{(const void*)w10796, "africaplants.js:32 fig"},
{(const void*)w11047, "stalls.js:18 function"},
{(const void*)w11097, "africamarket.js:31 tea"},
{(const void*)w11218, "asiaview.js:256 nets"},
{(const void*)w11358, "asiaplaces.js:187 function"},
{(const void*)w11361, "asiaplaces.js:191 flowerbeds"},
{(const void*)w11434, "africaplaces.js:27 atlas"},
{(const void*)w11492, "africaplaces.js:176 coralruins"},
{(const void*)w11551, "africa.js:12 roll2"},
{(const void*)w11554, "africa.js:16 dunes"},
{(const void*)w11627, "asiabazaar.js:23 cane"},
{(const void*)w11681, "asia.js:5 day12"},
{(const void*)w11847, "floridaview.js:231 strollers"},
{(const void*)w11878, "floridaview.js:264 gator"},
{(const void*)w11924, "floridaplaces.js:7 dark2"},
{(const void*)w12025, "floridaplaces.js:211 dryport"},
{(const void*)w12073, "floridaplaces.js:262 otters"},
{(const void*)w12114, "floridacity.js:23 function"},
{(const void*)w12149, "florida.js:23 palms"},
{(const void*)w12193, "florida.js:109 function"},
{(const void*)w12197, "florida.js:153 function"},
{(const void*)w12261, "moonstamp.js:34 dpr"},
{(const void*)w12311, "moontown.js:30 old"},
{(const void*)w12841, "japansights.js:26 face2"},
{(const void*)f12860, "japanplaces.js:33 yy"},
{(const void*)w12872, "japanplaces.js:40 function"},
{(const void*)w12975, "japanlittles.js:62 function"},
{(const void*)w13050, "japanlittles.js:138 teapickers"},
{(const void*)w13065, "japanlittles.js:152 stopsign"},
{(const void*)w13104, "japan.js:11 city3"},
{(const void*)w13159, "stamps.js:15 breathe"},
{(const void*)w13240, "rails.js:49 bare"},
{(const void*)f13340, "sites.js:92 P14"},
{(const void*)f13399, "sites.js:165 P14"},
{(const void*)w13415, "sites.js:213 up"},
{(const void*)w13440, "sites.js:256 function"},
{(const void*)w13610, "moon.js:112 function"},
{(const void*)f13645, "moon.js:135 D9"},
{(const void*)w13757, "moon.js:213 pack"},
{(const void*)w13775, "moon.js:235 function"},
{(const void*)w14054, "scene.js:139 function"},
{(const void*)w14169, "scene.js:258 function"},
{(const void*)w14224, "sky.js:6 wrap"},
{(const void*)w14380, "traffic.js:173 back"},
{(const void*)w14391, "traffic.js:192 nose"},
{(const void*)w14518, "traffic.js:416 nose"},
{(const void*)w14519, "traffic.js:419 lid"},
{(const void*)w14575, "traffic.js:504 function"},
{(const void*)w14586, "traffic.js:516 back"},
{(const void*)w14674, "traffic.js:663 nose"},
{(const void*)w15038, "tells.js:6 form"},
{(const void*)w15081, "cars3.js:330 draw"},
{(const void*)w15098, "cars2.js:16 rear"},
{(const void*)w15222, "hoods.js:84 draw"},
{(const void*)w15387, "herd.js:17 function"},
{(const void*)w15447, "folk.js:7 drop"},
{(const void*)w15825, "cab.js:61 function"},
{(const void*)w15979, "scene.js:394 function"},
{(const void*)w16140, "ride.js:65 function"},
{(const void*)w16205, "order.js:7 headOf"},
{(const void*)w16230, "profile.js:17 function"},
{(const void*)w16243, "garage.js:23 dyno"},
{(const void*)w16329, "crowd.js:137 doused"},
{(const void*)w16382, "crowd.js:260 function"},
{(const void*)w16395, "crowd.js:278 function"},
{(const void*)w16428, "surroundlife.js:23 function"},
{(const void*)w16451, "surroundlife.js:47 function"},
{(const void*)w16474, "surroundlife.js:71 function"},
{(const void*)w16526, "surroundlife.js:126 function"},
{(const void*)w16532, "surroundlife.js:132 function"},
{(const void*)w16629, "surroundlife.js:211 function"},
{(const void*)w16671, "surround.js:67 function"},
{(const void*)w16696, "surround.js:94 function"},
{(const void*)w16699, "surround.js:97 function"},
{(const void*)w16701, "surround.js:99 function"},
{(const void*)w16707, "surround.js:105 function"},
{(const void*)w16784, "surround.js:176 constructor"},
{(const void*)w16841, "surround.js:253 own8"},
{(const void*)w16857, "surround.js:288 function"},
{(const void*)w16859, "surround.js:290 trains"},
{(const void*)w16898, "station.js:99 function"},
{(const void*)w17020, "announcer.js:46 local"},
{(const void*)f17179, "stage.js:160 box10"},
{(const void*)w17189, "venue.js:9 dim11"},
{(const void*)w17308, "venue.js:180 front"},
{(const void*)w17492, "pad.js:30 no"},
{(const void*)w17493, "pad.js:31 name"},
{(const void*)w17662, "story.js:252 only"},
{(const void*)w17688, "story.js:286 lines"},
{(const void*)w17705, "story.js:319 then"},
{(const void*)w17745, "story.js:383 ask"},
{(const void*)w17761, "story.js:415 none"},
{(const void*)w17777, "story.js:435 tease"},
{(const void*)w17852, "career.js:81 by2"},
{(const void*)w17898, "career.js:234 over19"},
{(const void*)w17942, "career.js:312 feelAt"},
{(const void*)w17989, "career.js:416 function"},
{(const void*)w17995, "career.js:460 win"},
{(const void*)w18046, "career.js:496 title"},
{(const void*)w18070, "career.js:501 b"},
{(const void*)w18094, "career.js:552 function"},
{(const void*)w18101, "career.js:554 function"},
{(const void*)w18138, "career.js:584 runin"},
{(const void*)w18143, "career.js:591 broke"},
{(const void*)w18176, "career.js:631 buyback"},
{(const void*)w18184, "career.js:638 price"},
{(const void*)w18210, "career.js:671 premiumOf"},
{(const void*)w18286, "career.js:967 function"},
{(const void*)w18443, "careerrun.js:54 tick"},
{(const void*)w18483, "shoprudy.js:1 plan"},
{(const void*)w18558, "shopcar.js:40 function"},
{(const void*)w18618, "shopollie.js:1 PARK"},
{(const void*)w18643, "shopunder.js:4 S16"},
{(const void*)w18682, "shopollie.js:79 burrow"},
{(const void*)w18750, "shopollie.js:148 function"},
{(const void*)w18862, "shopdrive.js:27 function"},
{(const void*)w18968, "shophome.js:100 function"},
{(const void*)w19016, "shophome.js:141 function"},
{(const void*)w19247, "shoplife.js:31 at"},
{(const void*)w19411, "shop.js:25 speak"},
{(const void*)w19452, "shop.js:62 see"},
{(const void*)w19509, "shop.js:116 function"},
{(const void*)w19515, "shopview.js:18 save"},
{(const void*)w19575, "shopdeal.js:47 function"},
{(const void*)w19626, "shopbig.js:57 function"},
{(const void*)w19654, "shopfilm.js:37 tick"},
{(const void*)w19707, "firstplaces.js:68 function"},
{(const void*)w19710, "firstplaces.js:74 function"},
{(const void*)w19730, "firstplaces.js:106 function"},
{(const void*)w19738, "firstplaces.js:118 lit"},
{(const void*)w19765, "firstplaces.js:161 over"},
{(const void*)w19766, "firstplaces.js:162 function"},
{(const void*)w19811, "firstevening.js:85 function"},
{(const void*)w19876, "firstevening.js:182 function"},
{(const void*)w20100, "weekcard.js:124 phood"},
{(const void*)w20173, "weekcard.js:174 live"},
{(const void*)w20193, "weekcard.js:185 doomtruth"},
{(const void*)f20251, "storyart.js:32 w"},
{(const void*)w20377, "storyart.js:119 over"},
{(const void*)w20481, "storyart.js:177 hushed"},
{(const void*)w20519, "storyart.js:190 function"},
{(const void*)w20548, "storyart.js:200 live"},
{(const void*)w20586, "storyart.js:213 function"},
{(const void*)w20592, "storyart.js:214 function"},
{(const void*)w20644, "storyart.js:246 pic"},
{(const void*)w20739, "careerview.js:102 click"},
{(const void*)w20801, "careerview.js:180 function"},
{(const void*)w20864, "careerview.js:250 function"},
{(const void*)w20897, "storyvoice.js:13 hall4"},
{(const void*)w20945, "main.js:89 function"},
{(const void*)w21015, "main.js:267 pull"},
{(const void*)f21102, "main.js:325 dn"},
{(const void*)w21108, "main.js:337 showName"},
{(const void*)w21266, "main.js:478 drive"},
{(const void*)w21321, "main.js:500 function"},
{(const void*)w21327, "main.js:500 function"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
