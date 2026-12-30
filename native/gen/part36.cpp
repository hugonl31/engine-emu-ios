#include "game.hpp"
// poolsIn 9341
Value f42(Value w_7302, double a2_7303, Value b_7304) { Globals& G = *now_; 
Value out10_7305 = Value(array()); double G16_7306 = 11.0;
if (truthy(({ const bool t406 = equal(get(get(w_7302, NM(78), SITE(314)), NM(49), SITE(315)), TX(55)); t406 ? Value(t406) : get(w_7302, NM(92), SITE(316)); }))) {
return out10_7305;
}
Value built3_7307 = f30(w_7302, Value((a2_7303 - 40.0)), add(b_7304, Value(40.0))); Value stops2_7308 = ({ const Value t409 = ({ const Value t407 = w_7302; ({ const Value t408[] = {Value((a2_7303 - 200.0)), add(b_7304, Value(200.0))}; invoke(t407, NM(74), SITE(317), t408, uint32_t(2)); }); }); ({ const Value t410[] = {Value(function(w43, "", 1, {}, 2))}; invoke(t409, NM(52), SITE(318), t410, uint32_t(1)); }); });
{ Box* i_7310 = box(Value(std::floor((a2_7303 / G16_7306))));
for (bool t411 = false;; t411 = true) { if (t411) { i_7310 = box(i_7310->v); (i_7310->v = Value((num(i_7310->v) + 1.0)));
 } if (!({ Value t412 = i_7310->v; less(t412, Value(std::ceil((num(b_7304) / G16_7306))), 2); })) break;
{
double X_7311 = (num(i_7310->v) * G16_7306); Value c2_7312 = ({ const Value t413 = w_7302; ({ const Value t414[] = {Value(X_7311)}; invoke(t413, NM(87), SITE(319), t414, uint32_t(1)); }); });
if ((!truthy(({ Value t416; t416 = ({ const Value t417 = get(c2_7312, NM(90), SITE(320)); if (t417.none()) goto L415; get(t417, NM(99), SITE(321)); }); L415: t416; })) || (X_7311 < 0.0))) {
continue;
}
Value T4_7313 = ({ const Value t418[] = {c2_7312}; call(G.townOf_324, undefined, t418, uint32_t(1)); });
if (truthy(({ const Value t419 = T4_7313; !truthy(t419) ? t419 : Value((less(Value(X_7311), add(get(T4_7313, NM(77), SITE(322)), Value(8.0)), 0) || (X_7311 > (num(get(T4_7313, NM(75), SITE(323))) - 8.0)))); }))) {
continue;
}
Value g_7314 = ({ const Value t420[] = {w_7302, Value(X_7311)}; call(G.glowOf2_318, undefined, t420, uint32_t(2)); }); Value S37_7315 = ({ const Value t421 = w_7302; ({ const Value t422[] = {Value(X_7311)}; invoke(t421, NM(116), SITE(324), t422, uint32_t(1)); }); });
for (Walk t423(listed({Value((-1.0)), Value(1.0)})); t423.next();) { Value side7_7316 = t423.now();
{

if (truthy(({ const bool t432 = (({ Value t424 = f44(0.0, w_7302, side7_7316, i_7310); less(t424, Value((0.35 + (0.6 * num(g_7314)))), 1); }) || !truthy(({ const Value t425 = built3_7307; ({ const Value t426[] = {Value(function(w45, "", 1, {Value(X_7311)}, 2))}; invoke(t425, NM(55), SITE(325), t426, uint32_t(1)); }); }))); t432 ? Value(t432) : ({ const bool t431 = less(side7_7316, Value(0.0), 1); !t431 ? Value(t431) : ({ const Value t430 = ({ const Value t427[] = {w_7302, Value((X_7311 - 8.0)), Value((X_7311 + 8.0))}; call(G.placeNear_322, undefined, t427, uint32_t(3)); }); truthy(t430) ? t430 : ({ const Value t428 = stops2_7308; ({ const Value t429[] = {Value(function(w46, "", 1, {Value(X_7311)}, 2))}; invoke(t428, NM(55), SITE(326), t429, uint32_t(1)); }); }); }); }); }))) {
continue;
}
double kerb2_7318 = (less(side7_7316, Value(0.0), 0) ? (num(({ const Value t433[] = {S37_7315}; call(G.farOf_238, undefined, t433, uint32_t(1)); })) - 30.0) : (30.0 - num(({ const Value t434[] = {S37_7315}; call(G.nearOf_237, undefined, t434, uint32_t(1)); }))));
(void)({ const Value t435 = out10_7305; ({ const Value t436[] = {made(SHAPE(9), {Value((X_7311 + ((G16_7306 * (num(f44(1.0, w_7302, side7_7316, i_7310)) - 0.5)) * 0.7))), Value((num(side7_7316) * ((kerb2_7318 + 5.2) + (2.6 * num(f44(2.0, w_7302, side7_7316, i_7310)))))), Value((6.0 + (5.0 * num(f44(3.0, w_7302, side7_7316, i_7310))))), Value((5.4 + (3.0 * num(f44(4.0, w_7302, side7_7316, i_7310))))), ((less(g_7314, Value(1.0), 3) && less(f44(5.0, w_7302, side7_7316, i_7310), Value(0.55), 0)) ? ({ Value t437 = G.NEON_325; element(t437, double(i32((num(f44(6.0, w_7302, side7_7316, i_7310)) * 6.0)) | i32(0.0))); }) : ({ Value t438 = G.WARM3_326; element(t438, double(i32((num(f44(6.0, w_7302, side7_7316, i_7310)) * 3.0)) | i32(0.0))); })), Value(({ double t439 = (0.3 + (0.3 * num(f44(7.0, w_7302, side7_7316, i_7310)))); (t439 * (0.4 + (0.6 * num(g_7314)))); }))})}; invoke(t435, NM(2), SITE(327), t436, uint32_t(1)); }); });
}
}
if ((Jmod(num(i_7310->v), 2.0) == 0.0)) {
(void)({ const Value t440 = out10_7305; ({ const Value t441[] = {made(SHAPE(9), {Value(X_7311), Value(((({ Value t444 = ({ const Value t442[] = {S37_7315}; call(G.nearOf_237, undefined, t442, uint32_t(1)); }); (num(t444) - num(({ const Value t443[] = {S37_7315}; call(G.farOf_238, undefined, t443, uint32_t(1)); }))); }) / 2.0) + 1.0)), Value(25.0), Value(((({ Value t447 = ({ const Value t445[] = {S37_7315}; call(G.farOf_238, undefined, t445, uint32_t(1)); }); (num(t447) - num(({ const Value t446[] = {S37_7315}; call(G.nearOf_237, undefined, t446, uint32_t(1)); }))); }) / 2.0) + 9.0)), listed({Value(255.0), Value(222.0), Value(178.0)}), Value((0.1 + (0.13 * num(g_7314))))})}; invoke(t440, NM(2), SITE(328), t441, uint32_t(1)); }); });
}
}
} }
return out10_7305;
}
// h4 9367
Value f48(double e_7334, Value n3_7323, Value land_7322) { Globals& G = *now_; 
return ({ const Value t476[] = {Value((5300.0 + e_7334)), n3_7323, ({ double t479 = (num(lengthOf(get(land_7322, NM(49), SITE(366)), SITE(367))) * 7.0); add(Value(t479), ({ const Value t477 = get(land_7322, NM(49), SITE(368)); ({ const Value t478[] = {Value(1.0)}; invoke(t477, NM(150), SITE(369), t478, uint32_t(1)); }); })); })}; call(G.hash_224, undefined, t476, uint32_t(3)); });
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
// at14 10229
Value f104(Value c2_7800, Value x_7801, Value y_7802, Box* M7_7789) { 
(void)({ Value t1031 = M7_7789->v; if (!truthy(t1031)) { t1031 = ({ const Value t1032 = c2_7800; invoke(t1032, NM(215), SITE(699), nullptr, uint32_t(0)); }); M7_7789->v = t1031; } t1031; });
return listed({({ double t1034 = ({ double t1033 = (num(get(M7_7789->v, NM(95), SITE(700))) * num(x_7801)); (t1033 + (num(get(M7_7789->v, NM(128), SITE(701))) * num(y_7802))); }); add(Value(t1034), get(M7_7789->v, NM(216), SITE(702))); }), ({ double t1036 = ({ double t1035 = (num(get(M7_7789->v, NM(96), SITE(703))) * num(x_7801)); (t1035 + (num(get(M7_7789->v, NM(217), SITE(704))) * num(y_7802))); }); add(Value(t1036), get(M7_7789->v, NM(181), SITE(705))); })});
}
// ellipse 10311
Value w117(const Call& c) { (void)c; Value self = c.self;  Box* NEW_7798 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value own8_7788 = c.fn->held_()[1];  Value x_7863 = c[0]; Value y_7864 = c[1]; Value r_7865 = c[2]; Value s2_7866 = c[3]; Value t_7867 = c[4]; Value a2_7868 = c[5]; Value b_7869 = c[6]; Value q2_7870 = c[7]; 
(void)({ const Value t1127 = get(get(NEW_7798->v, NM(160), SITE(754)), NM(101), SITE(755)); ({ const Value t1128[] = {self, x_7863, y_7864, r_7865, s2_7866, t_7867, a2_7868, b_7869, q2_7870}; invoke(t1127, NM(226), SITE(756), t1128, uint32_t(9)); }); });
(void)({ const Value t1129 = get(own8_7788, NM(160), SITE(757)); ({ const Value t1130[] = {self, x_7863, y_7864, r_7865, s2_7866, t_7867, a2_7868, b_7869, q2_7870}; invoke(t1129, NM(226), SITE(758), t1130, uint32_t(9)); }); });
return undefined;
}
// X 16859
Value f275(Value a2_9222, Value x_9194, Value m3_9196) { 
return add(x_9194, Value((num(a2_9222) * num(m3_9196))));
}
Value w275(const Call& c) { (void)c; const Value x_9194 = c.fn->held_()[0]; const Value m3_9196 = c.fn->held_()[1]; return Value(f275(c[0], x_9194, m3_9196)); }
// plain11 19141
Value f317(Value x2_9598, double m3_9508, Value X_9506, Value E2_9514, Value H6_9512, Value G16_9513) { Globals& G = *now_; 
double a2_9599 = 0.0; double b_9600 = m3_9508;
while ((({ double t4805 = b_9600; (t4805 - a2_9599); }) > 1.0)) {
{
double q2_9606 = double(i32(({ double t4806 = a2_9599; (t4806 + b_9600); })) >> (u32(1.0) & 31));
if (less(element(X_9506, q2_9606), x2_9598, 2)) {
(void)(a2_9599 = q2_9606);
} else {
(void)(b_9600 = q2_9606);
}
}
}
double i_9601 = (truthy(({ const Value t4810 = element(E2_9514, a2_9599); !truthy(t4810) ? t4810 : Value(less(x2_9598, ({ Value t4809 = element(X_9506, a2_9599); add(t4809, element(E2_9514, a2_9599)); }), 0)); })) ? a2_9599 : (truthy(({ const Value t4808 = element(E2_9514, b_9600); !truthy(t4808) ? t4808 : Value(less(x2_9598, Value(({ Value t4807 = element(X_9506, b_9600); (num(t4807) - num(element(E2_9514, b_9600))); })), 1)); })) ? b_9600 : (-1.0)));
if ((i_9601 < 0.0)) {
return listed({({ Value t4812 = element(H6_9512, a2_9599); add(t4812, Value(({ Value t4811 = element(G16_9513, a2_9599); (num(t4811) * (num(x2_9598) - num(element(X_9506, a2_9599)))); }))); }), element(G16_9513, a2_9599), Value(0.0)});
}
Value e_9602 = element(E2_9514, i_9601); Value t_9603 = ({ const Value t4813[] = {Value(({ Value t4814 = add(Value((num(x2_9598) - num(element(X_9506, i_9601)))), e_9602); (num(t4814) / (2.0 * num(e_9602))); }))}; call(G.clamp4_220, undefined, t4813, uint32_t(1)); }); Value g0_9604 = element(G16_9513, (i_9601 - 1.0)); double dg_9605 = (num(element(G16_9513, i_9601)) - num(g0_9604));
return listed({Value(({ double t4819 = ({ double t4816 = ({ Value t4815 = element(H6_9512, i_9601); (num(t4815) - (num(g0_9604) * num(e_9602))); }); (t4816 + (((num(g0_9604) * 2.0) * num(e_9602)) * num(t_9603))); }); (t4819 + ({ double t4818 = ((dg_9605 * 2.0) * num(e_9602)); (t4818 * num(({ const Value t4817[] = {t_9603}; call(G.area2_656, undefined, t4817, uint32_t(1)); }))); })); })), add(g0_9604, Value((dg_9605 * num(({ const Value t4820[] = {t_9603}; call(G.S2_222, undefined, t4820, uint32_t(1)); }))))), Value(({ double t4822 = ({ double t4821 = ((dg_9605 * 6.0) * num(t_9603)); (t4821 * (1.0 - num(t_9603))); }); (t4822 / (2.0 * num(e_9602))); }))});
}
// open_ 19295
Value f339(Value sights8_9537, Value seen2_9536, Box* x2_9712, Value was_9538, Value put__9539) { 
Value l_9719 = ({ const Value t4918 = sights8_9537; ({ const Value t4919[] = {Value(function(w340, "", 1, {seen2_9536, Value(reinterpret_cast<uint64_t>(x2_9712), 0), put__9539}, 2))}; invoke(t4918, NM(52), SITE(3070), t4919, uint32_t(1)); }); }); Value n4_9720 = ({ const Value t4920 = l_9719; ({ const Value t4921[] = {Value(function(w341, "", 1, {was_9538}, 2))}; invoke(t4920, NM(52), SITE(3071), t4921, uint32_t(1)); }); });
return (truthy(lengthOf(n4_9720, SITE(3072))) ? n4_9720 : l_9719);
}
// function 19395
Value w357(const Call& c) { (void)c;   const Value c2_9488 = c.fn->held_()[0]; const Value put6_9533 = c.fn->held_()[1]; const Value items_9530 = c.fn->held_()[2]; Box* journeys9_9430 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_9424 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_9420 = reinterpret_cast<Box*>(c.fn->held_()[5].b);  Value l_9769 = c[0]; Value i_9770 = c[1]; 
if (truthy(({ const Value t4952 = i_9770; truthy(t4952) ? t4952 : Value(({ Value t4951 = get(f376(c2_9488, journeys9_9430, JOURNEYS_9424, seed2_9420), NM(89), SITE(3091)); !equal(t4951, get(c2_9488, NM(89), SITE(3092))); })); }))) {
(void)({ Value t4954 = ({ Value t4953 = get(l_9769, NM(7), SITE(3093)); add(t4953, Value((truthy(i_9770) ? 0.0 : 20.0))); }); f323(TX(195), t4954, made(SHAPE(61), {get(l_9769, NM(167), SITE(3094))}), c2_9488, items_9530); });
}
return undefined;
}
// crest 19687
Value f454(Value c2_10121, Value q2_10122, double d_10123, Value x_10124, Value y_10125, Value style_10126, double a2_10127) { Globals& G = *now_; 
if (((!truthy(q2_10122) || !equal(Value(kindOf(q2_10122)), TX(98))) || (a2_10127 < 0.02))) {
return undefined;
}
(void)({ const Value t5367 = c2_10121; invoke(t5367, NM(31), SITE(3444), nullptr, uint32_t(0)); });
(void)({ const Value t5368 = c2_10121; ({ const Value t5369[] = {q2_10122}; invoke(t5368, NM(290), SITE(3445), t5369, uint32_t(1)); }); });
(void)({ const Value t5370 = c2_10121; ({ const Value t5371[] = {Value(((-num(x_10124)) * d_10123)), Value(((-num(y_10125)) * d_10123))}; invoke(t5370, NM(180), SITE(3446), t5371, uint32_t(2)); }); });
(void)({ const double t5372 = a2_10127; set(c2_10121, NM(45), Value(t5372), SITE(3447)); t5372; });
(void)({ const Value t5373 = style_10126; set(c2_10121, NM(25), t5373, SITE(3448)); t5373; });
(void)({ const Value t5374 = c2_10121; ({ const Value t5375[] = {({ const Value t5376[] = {q2_10122}; call(G.hole_681, undefined, t5376, uint32_t(1)); }), TX(207)}; invoke(t5374, NM(161), SITE(3449), t5375, uint32_t(2)); }); });
(void)({ const Value t5377 = c2_10121; invoke(t5377, NM(38), SITE(3450), nullptr, uint32_t(0)); });
return undefined;
}
// r 24495
Value f509(double k_10592, Value sd_10584, Value n3_10585, Value i_10586) { Globals& G = *now_; 
return ({ const Value t6645[] = {sd_10584, Value(((1200.0 + (num(n3_10585) * 16.0)) + k_10592)), i_10586}; call(G.hash_224, undefined, t6645, uint32_t(3)); });
}
// y 24549
double f512(Value h4_10653, Value K_10608, double g_10625) { 
return ({ Value t6917 = get(K_10608, NM(609), SITE(4719)); (num(t6917) - ((num(h4_10653) - num(get(K_10608, NM(610), SITE(4720)))) * g_10625)); });
}
// map 25728
Value w592(const Call& c) { (void)c;   const Value area5_10979 = c.fn->held_()[0]; const Value x_10984 = c.fn->held_()[1]; const Value y_10985 = c.fn->held_()[2]; const Value tint4_10976 = c.fn->held_()[3];   
return ({ const Value t7921[] = {listed({listed({Value((num(x_10984) - 0.06)), Value((num(y_10985) - 0.06))}), listed({add(x_10984, Value(0.16)), add(y_10985, Value(0.04))}), listed({add(x_10984, Value(0.18)), add(y_10985, Value(0.3))}), listed({Value((num(x_10984) - 0.06)), add(y_10985, Value(0.2))})}), ({ const Value t7922[] = {TX(374)}; call(tint4_10976, undefined, t7922, uint32_t(1)); })}; call(area5_10979, undefined, t7921, uint32_t(2)); });
}
// disc 30216
Value w818(const Call& c) { (void)c; Value self = c.self;  const Value c2_12407 = c.fn->held_()[0]; const double m3_12419 = num(c.fn->held_()[1]); const Value css12_12409 = c.fn->held_()[2];  Value x_12447 = c[0]; Value y_12448 = c[1]; Value r_12449 = c[2]; Value fill_12450 = c[3]; 
(void)({ const Value t12842 = c2_12407; invoke(t12842, NM(159), SITE(8218), nullptr, uint32_t(0)); });
(void)({ const Value t12843 = c2_12407; ({ const Value t12844[] = {({ const Value t12845 = self; ({ const Value t12846[] = {x_12447}; invoke(t12845, NM(83), SITE(8219), t12846, uint32_t(1)); }); }), ({ const Value t12847 = self; ({ const Value t12848[] = {y_12448, x_12447}; invoke(t12847, NM(241), SITE(8220), t12848, uint32_t(2)); }); }), Value((num(r_12449) * m3_12419)), Value(0.0), Value(7.0)}; invoke(t12843, NM(175), SITE(8221), t12844, uint32_t(5)); }); });
(void)({ const Value t12850 = (equal(Value(kindOf(fill_12450)), TX(100)) ? fill_12450 : ({ const Value t12849[] = {fill_12450, Value(1.0)}; call(css12_12409, undefined, t12849, uint32_t(2)); })); set(c2_12407, NM(25), t12850, SITE(8222)); t12850; });
(void)({ const Value t12851 = c2_12407; invoke(t12851, NM(161), SITE(8223), nullptr, uint32_t(0)); });
return undefined;
}
// far7 30861
Value f841(Value X_12591, Value i_12564) { Globals& G = *now_; 
double d_12592 = std::fabs((num(X_12591) - num(get(i_12564, NM(77), SITE(8499)))));
return ({ const Value t13205[] = {Value(G.KERB2_1091), Value(Jmin(28.1, num(({ Value t13208 = ({ const Value t13206[] = {Value(d_12592)}; call(G.laneZ2_1090, undefined, t13206, uint32_t(1)); }); add(t13208, ({ const Value t13207[] = {Value(d_12592)}; call(G.inner_1004, undefined, t13207, uint32_t(1)); })); })))), ({ const Value t13209[] = {Value(d_12592), Value(44.0), Value(78.0)}; call(G.ease_223, undefined, t13209, uint32_t(3)); })}; call(G.mix3_221, undefined, t13205, uint32_t(3)); });
}
Value w841(const Call& c) { (void)c; const Value i_12564 = c.fn->held_()[0]; return Value(f841(c[0], i_12564)); }
// function 31659
Value w937(const Call& c) { (void)c;     Value S38_12942 = c[0]; 
return ({ Obj* t14463 = object(4); copyInto(t14463, ({ const Value t14464 = S38_12942; ({ const Value t14465[] = {({ const Value t14466 = S38_12942; ({ const Value t14467[] = {TX(672), TX(886)}; invoke(t14466, NM(917), SITE(9184), t14467, uint32_t(2)); }); })}; invoke(t14464, NM(907), SITE(9185), t14465, uint32_t(1)); }); })); t14463->put(NM(147), ({ const Value t14468 = S38_12942; ({ const Value t14469[] = {TX(430), TX(961)}; invoke(t14468, NM(917), SITE(9186), t14469, uint32_t(2)); }); })); t14463->put(NM(143), Value(4.0)); t14463->put(NM(144), ({ const Value t14470 = S38_12942; ({ const Value t14471[] = {TX(837), TX(430)}; invoke(t14470, NM(917), SITE(9187), t14471, uint32_t(2)); }); })); Value{t14463}; });
}
// function 31686
static Sleeper g945(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_12954 = c[0]; 
Value s2_12955 = ({ const Value t14515 = S37_12954; ({ const Value t14516[] = {Value((-1.0)), Value(1.0)}; invoke(t14515, NM(917), SITE(9216), t14516, uint32_t(2)); }); }); Value f3_12956 = ({ const Value t14517 = S37_12954; ({ const Value t14518[] = {TX(459), null, made(SHAPE(194), {(less(s2_12955, Value(0.0), 1) ? Value((num(element(get(S37_12954, NM(322), SITE(9217)), 0.0)) - 1.0)) : add(element(get(S37_12954, NM(322), SITE(9218)), 1.0), Value(1.0))), get(S37_12954, NM(108), SITE(9219)), TX(966)})}; invoke(t14517, NM(919), SITE(9220), t14518, uint32_t(3)); }); }); Value b_12957 = ({ const Value t14519 = S37_12954; ({ const Value t14520[] = {TX(321), get(S37_12954, NM(7), SITE(9221)), get(S37_12954, NM(108), SITE(9222))}; invoke(t14519, NM(925), SITE(9223), t14520, uint32_t(3)); }); });
(void)({ const Value t14521 = s2_12955; set(f3_12956, NM(114), t14521, SITE(9224)); t14521; });
(void)(co_await Each{({ const Value t14522 = f3_12956; ({ const Value t14523[] = {Value(({ Value t14524 = get(S37_12954, NM(7), SITE(9225)); (num(t14524) - (num(s2_12955) * 1.5)); })), get(S37_12954, NM(108), SITE(9226)), made(SHAPE(181), {Value(0.9)})}; invoke(t14522, NM(916), SITE(9227), t14523, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t14525 = S37_12954; ({ const Value t14526[] = {Value(2.0)}; invoke(t14525, NM(854), SITE(9228), t14526, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t14527 = f3_12956; ({ const Value t14528[] = {Value(({ Value t14529 = get(S37_12954, NM(7), SITE(9229)); (num(t14529) - (num(s2_12955) * 0.4)); })), get(S37_12954, NM(108), SITE(9230)), made(SHAPE(181), {Value(0.4)})}; invoke(t14527, NM(916), SITE(9231), t14528, uint32_t(3)); }); })});
(void)({ const double t14530 = 1.0; set(f3_12956, NM(758), Value(t14530), SITE(9232)); t14530; });
(void)({ const Value t14531 = S37_12954; ({ const Value t14532[] = {TX(967), Value((-26.0)), f3_12956}; invoke(t14531, NM(900), SITE(9233), t14532, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t14533 = S37_12954; ({ const Value t14534[] = {({ const Value t14535 = S37_12954; ({ const Value t14536[] = {Value(5.0), Value(10.0)}; invoke(t14535, NM(115), SITE(9234), t14536, uint32_t(2)); }); })}; invoke(t14533, NM(854), SITE(9235), t14534, uint32_t(1)); }); })});
(void)({ const double t14537 = 0.0; set(f3_12956, NM(758), Value(t14537), SITE(9236)); t14537; });
(void)({ const bool t14538 = true; set(b_12957, NM(926), Value(t14538), SITE(9237)); t14538; });
(void)(co_await Each{({ const Value t14539 = f3_12956; ({ const Value t14540[] = {(less(s2_12955, Value(0.0), 1) ? add(element(get(S37_12954, NM(322), SITE(9238)), 1.0), Value(1.0)) : Value((num(element(get(S37_12954, NM(322), SITE(9239)), 0.0)) - 1.0))), get(S37_12954, NM(108), SITE(9240)), made(SHAPE(181), {Value(3.0)})}; invoke(t14539, NM(916), SITE(9241), t14540, uint32_t(3)); }); })});
(void)({ const bool t14541 = true; set(f3_12956, NM(926), Value(t14541), SITE(9242)); t14541; });
co_return undefined;
}
Value w945(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g945(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32524
static Sleeper g1089(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value moonhop_12846 = c.fn->held_()[0]; Value S37_13249 = c[0]; 
Value a2_13250 = ({ const Value t16386 = S37_13249; ({ const Value t16387[] = {TX(672), TX(12)}; invoke(t16386, NM(918), SITE(10495), t16387, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t16388[] = {S37_13249, a2_13250, get(S37_13249, NM(7), SITE(10496))}; call(moonhop_12846, undefined, t16388, uint32_t(3)); })});
(void)(co_await Each{({ const Value t16389 = a2_13250; ({ const Value t16390[] = {TX(959), Value(3.0)}; invoke(t16389, NM(920), SITE(10497), t16390, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t16391[] = {S37_13249, a2_13250, add(element(get(S37_13249, NM(322), SITE(10498)), 1.0), Value(2.0))}; call(moonhop_12846, undefined, t16391, uint32_t(3)); })});
(void)({ const bool t16392 = true; set(a2_13250, NM(926), Value(t16392), SITE(10499)); t16392; });
co_return undefined;
}
Value w1089(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1089(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32711
Value w1115(const Call& c) { (void)c;   const Value S37_13300 = c.fn->held_()[0];  Value b_13306 = c[0]; 
return ({ const Value t16813 = b_13306; ({ const Value t16814[] = {({ const Value t16815 = S37_13300; ({ const Value t16816[] = {TX(974), TX(60), TX(950)}; invoke(t16815, NM(917), SITE(10748), t16816, uint32_t(3)); }); }), Value(8.0)}; invoke(t16813, NM(920), SITE(10749), t16814, uint32_t(2)); }); });
}
// function 32808
static Sleeper g1126(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;   Value S37_13333 = c[0]; 
Value a2_13334 = ({ const Value t17015 = S37_13333; ({ const Value t17016[] = {TX(718), TX(12)}; invoke(t17015, NM(918), SITE(10892), t17016, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t17017 = a2_13334; ({ const Value t17018[] = {get(S37_13333, NM(7), SITE(10893)), get(S37_13333, NM(108), SITE(10894))}; invoke(t17017, NM(916), SITE(10895), t17018, uint32_t(2)); }); })});
(void)({ const Value t17019 = S37_13333; ({ const Value t17020[] = {({ const Value t17021 = a2_13334; ({ const Value t17022[] = {TX(973), Value(26.0)}; invoke(t17021, NM(920), SITE(10896), t17022, uint32_t(2)); }); })}; invoke(t17019, NM(317), SITE(10897), t17020, uint32_t(1)); }); });
Value l_13335 = Value(array());
{ double i_13336 = 0.0;
for (; (i_13336 < 5.0); (i_13336 = (i_13336 + 1.0))) {
{
Value b_13337 = ({ const Value t17024 = S37_13333; ({ const Value t17025[] = {TX(684), ({ const Value t17026 = S37_13333; ({ const Value t17027[] = {TX(12), TX(9)}; invoke(t17026, NM(917), SITE(10898), t17027, uint32_t(2)); }); })}; invoke(t17024, NM(918), SITE(10899), t17025, uint32_t(2)); }); });
(void)({ const Value t17028 = l_13335; ({ const Value t17029[] = {b_13337}; invoke(t17028, NM(2), SITE(10900), t17029, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t17030 = b_13337; ({ const Value t17031[] = {({ Value t17033 = get(S37_13333, NM(7), SITE(10901)); add(t17033, Value(({ double t17032 = (truthy(double(i32(i_13336) & i32(1.0))) ? 1.0 : (-1.0)); (t17032 * (0.9 + (double(i32(i_13336) >> (u32(1.0) & 31)) * 0.85))); }))); }), get(S37_13333, NM(108), SITE(10902))}; invoke(t17030, NM(916), SITE(10903), t17031, uint32_t(2)); }); })});
(void)({ const double t17034 = 1.0; set(b_13337, NM(114), Value(t17034), SITE(10904)); t17034; });
(void)({ const Value t17035 = S37_13333; ({ const Value t17036[] = {({ const Value t17037 = b_13337; ({ const Value t17038[] = {TX(973), Value((26.0 - (i_13336 * 3.0)))}; invoke(t17037, NM(920), SITE(10905), t17038, uint32_t(2)); }); })}; invoke(t17035, NM(317), SITE(10906), t17036, uint32_t(1)); }); });
}
} }
(void)(co_await Each{({ const Value t17039 = S37_13333; ({ const Value t17040[] = {Value(4.0)}; invoke(t17039, NM(854), SITE(10907), t17040, uint32_t(1)); }); })});
for (Walk t17041(listed({TX(975), TX(974), TX(790)})); t17041.next();) { Value p_13338 = t17041.now();
(void)(co_await Each{({ const Value t17042 = S37_13333; ({ Arr* t17043 = array(1); spread(t17043, ({ const Value t17044 = l_13335; ({ const Value t17045[] = {Value(function(w1127, "", 1, {p_13338}, 2))}; invoke(t17044, NM(16), SITE(10908), t17045, uint32_t(1)); }); })); const Value t17043r = invoke(t17042, NM(270), SITE(10909), t17043->a, uint32_t(t17043->n)); keep(t17043); t17043r; }); })});
}
(void)({ const Value t17046 = S37_13333; ({ const Value t17047[] = {TX(791), Value((-14.0)), a2_13334}; invoke(t17046, NM(900), SITE(10910), t17047, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t17048 = S37_13333; ({ Arr* t17049 = array(2); t17049->push(({ const Value t17050 = a2_13334; ({ const Value t17051[] = {TX(908), Value(2.0)}; invoke(t17050, NM(920), SITE(10911), t17051, uint32_t(2)); }); })); spread(t17049, ({ const Value t17052 = l_13335; ({ const Value t17053[] = {Value(function(w1128, "", 1, {}, 2))}; invoke(t17052, NM(16), SITE(10912), t17053, uint32_t(1)); }); })); const Value t17049r = invoke(t17048, NM(270), SITE(10913), t17049->a, uint32_t(t17049->n)); keep(t17049); t17049r; }); })});
(void)(co_await Each{({ const Value t17054 = S37_13333; ({ Arr* t17055 = array(2); t17055->push(({ const Value t17056 = a2_13334; ({ const Value t17057[] = {Value(1.0)}; invoke(t17056, NM(922), SITE(10914), t17057, uint32_t(1)); }); })); spread(t17055, ({ const Value t17058 = l_13335; ({ const Value t17059[] = {Value(function(w1129, "", 1, {}, 2))}; invoke(t17058, NM(16), SITE(10915), t17059, uint32_t(1)); }); })); const Value t17055r = invoke(t17054, NM(270), SITE(10916), t17055->a, uint32_t(t17055->n)); keep(t17055); t17055r; }); })});
co_return undefined;
}
Value w1126(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1126(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 33511
Value w1195(const Call& c) { (void)c;     Value b_13505 = c[0]; 
return ({ const Value t18494 = TX(1149); set(b_13505, NM(944), t18494, SITE(11935)); t18494; });
}
// function 34416
static Sleeper g1306(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13774 = c[0]; 
Value T4_13775 = ({ const Value t20300 = get(S37_13774, NM(871), SITE(13122)); ({ const Value t20301[] = {S37_13774, get(S37_13774, NM(7), SITE(13123))}; invoke(t20300, NM(957), SITE(13124), t20301, uint32_t(2)); }); });
if (!truthy(T4_13775)) {
co_return undefined;
}
Value L3_13776 = get(get(S37_13774, NM(937), SITE(13125)), NM(78), SITE(13126)); Value k_13777 = (equal(L3_13776, TX(53)) ? TX(1149) : (equal(L3_13776, TX(70)) ? TX(1037) : (equal(L3_13776, TX(33)) ? TX(1135) : (equal(L3_13776, TX(34)) ? TX(776) : TX(459))))); const Value t20303 = listOf(({ const Value t20302[] = {T4_13775}; call(G.seats_1113, undefined, t20302, uint32_t(1)); })); Value p_13778 = element(t20303, 0.0); Value q2_13779 = element(t20303, 1.0); Value a2_13780 = ({ const Value t20304 = S37_13774; ({ const Value t20305[] = {({ const Value t20306 = S37_13774; ({ const Value t20307[] = {TX(672), TX(886)}; invoke(t20306, NM(917), SITE(13127), t20307, uint32_t(2)); }); }), TX(12)}; invoke(t20304, NM(918), SITE(13128), t20305, uint32_t(2)); }); }); Value b_13781 = ({ const Value t20308 = S37_13774; ({ const Value t20309[] = {TX(886), TX(12)}; invoke(t20308, NM(918), SITE(13129), t20309, uint32_t(2)); }); });
(void)({ const Value t20310 = b_13781; const Value t20312 = get(t20310, NM(7), SITE(13130)); const double t20313 = (num(t20312) - 0.9); set(t20310, NM(7), Value(t20313), SITE(13131)); t20313; });
(void)(co_await Each{({ const Value t20314 = S37_13774; ({ const Value t20315[] = {({ const Value t20316 = a2_13780; ({ const Value t20317[] = {element(p_13778, 0.0), element(p_13778, 1.0)}; invoke(t20316, NM(916), SITE(13132), t20317, uint32_t(2)); }); }), ({ const Value t20318 = b_13781; ({ const Value t20319[] = {element(q2_13779, 0.0), element(q2_13779, 1.0)}; invoke(t20318, NM(916), SITE(13133), t20319, uint32_t(2)); }); })}; invoke(t20314, NM(270), SITE(13134), t20315, uint32_t(2)); }); })});
(void)({ const Value t20320 = element(p_13778, 2.0); set(a2_13780, NM(114), t20320, SITE(13135)); t20320; });
(void)({ const Value t20321 = element(q2_13779, 2.0); set(b_13781, NM(114), t20321, SITE(13136)); t20321; });
(void)({ const Value t20325 = ({ const Value t20324 = ({ const Value t20323 = ({ const Value t20322 = TX(1166); set(b_13781, NM(113), t20322, SITE(13137)); t20322; }); set(b_13781, NM(458), t20323, SITE(13138)); t20323; }); set(a2_13780, NM(113), t20324, SITE(13139)); t20324; }); set(a2_13780, NM(458), t20325, SITE(13140)); t20325; });
Value f3_13782 = ({ const Value t20326 = S37_13774; ({ const Value t20327[] = {TX(321), get(T4_13775, NM(7), SITE(13141)), Value((G.TZ_1082 - 0.06)), made(SHAPE(205), {Value(0.77), TX(1167)})}; invoke(t20326, NM(925), SITE(13142), t20327, uint32_t(4)); }); });
(void)(co_await Each{({ const Value t20328 = S37_13774; ({ const Value t20329[] = {({ const Value t20330 = a2_13780; ({ const Value t20331[] = {TX(1166), Value(9.0), made(SHAPE(107), {TX(676), TX(1167)})}; invoke(t20330, NM(920), SITE(13143), t20331, uint32_t(3)); }); }), ({ const Value t20332 = b_13781; ({ const Value t20333[] = {TX(1010), Value(9.0)}; invoke(t20332, NM(920), SITE(13144), t20333, uint32_t(2)); }); })}; invoke(t20328, NM(270), SITE(13145), t20329, uint32_t(2)); }); })});
Value d_13783 = ({ const Value t20334 = S37_13774; ({ const Value t20335[] = {k_13777, null, made(SHAPE(197), {Value(Jmin(40.0, num(add(element(get(S37_13774, NM(322), SITE(13146)), 1.0), Value(2.0))))), get(G.Z_1125, NM(533), SITE(13147))})}; invoke(t20334, NM(919), SITE(13148), t20335, uint32_t(3)); }); });
(void)({ const double t20336 = (-1.0); set(d_13783, NM(114), Value(t20336), SITE(13149)); t20336; });
(void)(co_await Each{({ const Value t20337 = d_13783; ({ const Value t20338[] = {add(get(T4_13775, NM(7), SITE(13150)), Value(3.0)), get(G.Z_1125, NM(533), SITE(13151)), made(SHAPE(181), {Value(1.2)})}; invoke(t20337, NM(916), SITE(13152), t20338, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20339 = S37_13774; ({ const Value t20340[] = {Value(1.6)}; invoke(t20339, NM(854), SITE(13153), t20340, uint32_t(1)); }); })});
(void)(co_await Each{({ const Value t20341 = d_13783; ({ const Value t20342[] = {add(get(T4_13775, NM(7), SITE(13154)), Value(0.5)), Value((G.TZ_1082 + 0.35)), made(SHAPE(181), {Value(3.4)})}; invoke(t20341, NM(916), SITE(13155), t20342, uint32_t(3)); }); })});
(void)({ const bool t20343 = true; set(f3_13782, NM(926), Value(t20343), SITE(13156)); t20343; });
(void)({ const double t20344 = 0.4; set(d_13783, NM(758), Value(t20344), SITE(13157)); t20344; });
(void)({ const Value t20345 = S37_13774; ({ const Value t20346[] = {TX(986), Value((-18.0)), b_13781}; invoke(t20345, NM(900), SITE(13158), t20346, uint32_t(3)); }); });
(void)({ const double t20347 = 0.0; set(a2_13780, NM(458), Value(t20347), SITE(13159)); t20347; });
(void)({ const Value t20348 = TX(866); set(b_13781, NM(458), t20348, SITE(13160)); t20348; });
(void)({ const Value t20349 = S37_13774; ({ const Value t20350[] = {({ const Value t20351 = b_13781; ({ const Value t20352[] = {TX(1010), Value(3.0)}; invoke(t20351, NM(920), SITE(13161), t20352, uint32_t(2)); }); })}; invoke(t20349, NM(317), SITE(13162), t20350, uint32_t(1)); }); });
(void)({ const Value t20353 = S37_13774; ({ const Value t20354[] = {({ const Value t20355 = d_13783; ({ const Value t20356[] = {Value(1.0), made(SHAPE(181), {Value(5.0)})}; invoke(t20355, NM(922), SITE(13163), t20356, uint32_t(2)); }); })}; invoke(t20353, NM(317), SITE(13164), t20354, uint32_t(1)); }); });
(void)({ const Value t20357 = a2_13780; ({ const Value t20358[] = {TX(1053), Value((-16.0))}; invoke(t20357, NM(965), SITE(13165), t20358, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t20359 = a2_13780; ({ const Value t20360[] = {add(get(T4_13775, NM(7), SITE(13166)), Value(4.0)), Value(24.4), made(SHAPE(191), {Value(true)})}; invoke(t20359, NM(916), SITE(13167), t20360, uint32_t(3)); }); })});
(void)(co_await Each{({ const Value t20361 = a2_13780; ({ const Value t20362[] = {TX(923), Value(2.0)}; invoke(t20361, NM(920), SITE(13168), t20362, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20363 = a2_13780; ({ const Value t20364[] = {TX(762), Value(2.0)}; invoke(t20363, NM(920), SITE(13169), t20364, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20365 = a2_13780; ({ const Value t20366[] = {Value((num(get(T4_13775, NM(7), SITE(13170))) - 1.4)), Value(24.3)}; invoke(t20365, NM(916), SITE(13171), t20366, uint32_t(2)); }); })});
(void)({ const Value t20367 = S37_13774; ({ const Value t20368[] = {TX(1034), Value((-20.0)), b_13781}; invoke(t20367, NM(900), SITE(13172), t20368, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20369 = S37_13774; ({ const Value t20370[] = {({ const Value t20371 = b_13781; ({ const Value t20372[] = {TX(1010), Value(3.0)}; invoke(t20371, NM(920), SITE(13173), t20372, uint32_t(2)); }); }), ({ const Value t20373 = a2_13780; ({ const Value t20374[] = {TX(792), Value(3.0)}; invoke(t20373, NM(920), SITE(13174), t20374, uint32_t(2)); }); })}; invoke(t20369, NM(270), SITE(13175), t20370, uint32_t(2)); }); })});
(void)({ const double t20375 = 0.0; set(b_13781, NM(458), Value(t20375), SITE(13176)); t20375; });
(void)({ const Value t20376 = TX(61); set(b_13781, NM(113), t20376, SITE(13177)); t20376; });
(void)(co_await Each{({ const Value t20377 = S37_13774; ({ const Value t20378[] = {({ const Value t20379 = a2_13780; ({ const Value t20380[] = {Value((-1.0))}; invoke(t20379, NM(922), SITE(13178), t20380, uint32_t(1)); }); }), ({ const Value t20381 = b_13781; ({ const Value t20382[] = {Value((-1.0))}; invoke(t20381, NM(922), SITE(13179), t20382, uint32_t(1)); }); })}; invoke(t20377, NM(270), SITE(13180), t20378, uint32_t(2)); }); })});
co_return undefined;
}
Value w1306(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1306(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 34859
Value w1356(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13932 = c.fn->held_()[0]; const Value at14_13938 = c.fn->held_()[1];  Value a2_13939 = c[0]; Value i_13940 = c[1]; 
return ({ const Value t21332[] = {S37_13932, a2_13939, add(at14_13938, Value(((num(i_13940) - 1.0) * 0.9))), ({ const Value t21333 = S37_13932; ({ const Value t21334[] = {Value(0.3), Value(0.6)}; invoke(t21333, NM(115), SITE(13768), t21334, uint32_t(2)); }); })}; call(G.leap_6065, undefined, t21332, uint32_t(4)); });
}
// function 36407
Value w1397(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_14107 = c.fn->held_()[0];  Value a2_14110 = c[0]; Value i_14111 = c[1]; 
return ({ const Value t22376 = a2_14110; ({ const Value t22377[] = {Value(({ Value t22378 = get(S37_14107, NM(7), SITE(14446)); (num(t22378) - (truthy(i_14111) ? ((-0.4) - (num(i_14111) * 0.8)) : 1.6)); })), get(S37_14107, NM(108), SITE(14447)), G.slow3_1135}; invoke(t22376, NM(916), SITE(14448), t22377, uint32_t(3)); }); });
}
// T4 36815
Value f1468(Value x2_14287, Value z2_14288) { Globals& G = *now_; 
return ((less(z2_14288, Value(24.8), 1) && less(z2_14288, Value(26.0), 0)) ? ({ const Value t23236 = G.TABLES_1080; ({ const Value t23237[] = {Value(function(w1469, "", 1, {x2_14287}, 2))}; invoke(t23236, NM(355), SITE(15026), t23237, uint32_t(1)); }); }) : ({ 0.0; undefined; }));
}
// draw 38049
Value f1487(Value K_14416, Value a2_14417, Value x_14418, Value y_14419, double m3_14420) { Globals& G = *now_; 
double roof4_14421 = (equal(({ Value t23463; t23463 = ({ const Value t23465 = ({ const Value t23464 = get(K_14416, NM(871), SITE(15189)); if (t23464.none()) goto L23462; get(t23464, NM(927), SITE(15190)); }); if (t23465.none()) goto L23462; get(t23465, NM(56), SITE(15191)); }); L23462: t23463; }), TX(40)) ? ({ double t23452 = ({ Value t23450 = ({ const Value t23447[] = {Value(((17.0 - num(({ const Value t23448[] = {get(a2_14417, NM(7), SITE(15181))}; call(G.abs7_1162, undefined, t23448, uint32_t(1)); }))) / 4.0))}; call(G.clamp6_1166, undefined, t23447, uint32_t(1)); }); (num(t23450) * num(({ const Value t23449[] = {Value(((25.0 - num(get(a2_14417, NM(108), SITE(15182)))) / 2.0))}; call(G.clamp6_1166, undefined, t23449, uint32_t(1)); }))); }); (t23452 * num(({ const Value t23451[] = {Value(((num(get(a2_14417, NM(108), SITE(15183))) - 12.4) / 2.0))}; call(G.clamp6_1166, undefined, t23451, uint32_t(1)); }))); }) : (equal(({ Value t23459; t23459 = ({ const Value t23461 = ({ const Value t23460 = get(K_14416, NM(871), SITE(15186)); if (t23460.none()) goto L23458; get(t23460, NM(927), SITE(15187)); }); if (t23461.none()) goto L23458; get(t23461, NM(56), SITE(15188)); }); L23458: t23459; }), TX(41)) ? (0.15 + ({ double t23457 = (0.65 * num(({ const Value t23453[] = {Value(((num(get(a2_14417, NM(108), SITE(15184))) - 20.0) / 3.0))}; call(G.clamp6_1166, undefined, t23453, uint32_t(1)); }))); (t23457 * num(({ Arr* t23454 = array(1); spread(t23454, ({ const Value t23455 = G.LAMPS3_1084; ({ const Value t23456[] = {Value(function(w1488, "", 1, {a2_14417}, 2))}; invoke(t23455, NM(16), SITE(15185), t23456, uint32_t(1)); }); })); const Value t23454r = call(G.max8_1161, undefined, t23454->a, uint32_t(t23454->n)); keep(t23454); t23454r; }))); })) : 0.25)); Value tint4_14422 = ({ const Value t23466[] = {K_14416, Value(roof4_14421)}; call(G.toner_1180, undefined, t23466, uint32_t(2)); }); Value line8_14423 = (truthy(get(K_14416, NM(870), SITE(15194))) ? TX(1339) : ({ const Value t23467 = K_14416; ({ const Value t23468[] = {get(K_14416, NM(48), SITE(15192)), Value(0.7)}; invoke(t23467, NM(233), SITE(15193), t23468, uint32_t(2)); }); }));
if (truthy(get(a2_14417, NM(982), SITE(15195)))) {
{
(void)({ const Value t23469 = get(K_14416, NM(128), SITE(15196)); invoke(t23469, NM(31), SITE(15197), nullptr, uint32_t(0)); });
(void)({ const Value t23470 = get(K_14416, NM(128), SITE(15198)); const Value t23472 = get(t23470, NM(45), SITE(15199)); const double t23473 = (num(t23472) * num(({ const Value t23474[] = {get(a2_14417, NM(982), SITE(15200))}; call(G.clamp6_1166, undefined, t23474, uint32_t(1)); }))); set(t23470, NM(45), Value(t23473), SITE(15201)); t23473; });
}
}
if (truthy(get(a2_14417, NM(934), SITE(15202)))) {
{
(void)({ const Value t23481 = ({ const Value t23480 = ({ Value t23479 = G.THINGS_1187; element(t23479, ({ const Value t23478 = ({ const Value t23477 = ({ const Value t23475[] = {K_14416, a2_14417}; call(G.outside_1181, undefined, t23475, uint32_t(2)); }); !truthy(t23477) ? t23477 : ({ Value t23476 = G.PACKS2_1186; element(t23476, get(a2_14417, NM(934), SITE(15203))); }); }); truthy(t23478) ? t23478 : get(a2_14417, NM(934), SITE(15204)); })); }); truthy(t23480) ? t23480 : Value(function(w1489, "", 0, {}, 2)); }); ({ const Value t23482[] = {K_14416, a2_14417, x_14418, y_14419, Value(m3_14420), tint4_14422, line8_14423}; call(t23481, undefined, t23482, uint32_t(7)); }); });
}
} else {
if (truthy(get(a2_14417, NM(944), SITE(15205)))) {
{
Value B12_14425 = ({ Value t23483 = G.BEASTS_950; element(t23483, get(a2_14417, NM(944), SITE(15206))); }); Value lying5_14426 = get(a2_14417, NM(761), SITE(15207)); Value cloth4_14427 = ({ const bool t23485 = !truthy(get(K_14416, NM(870), SITE(15208))); !t23485 ? Value(t23485) : ({ const Value t23484[] = {K_14416, a2_14417}; call(G.clothes_1182, undefined, t23484, uint32_t(2)); }); });
if (truthy(B12_14425)) {
{
if ((!truthy(get(a2_14417, NM(632), SITE(15209))) && !truthy(get(a2_14417, NM(321), SITE(15210))))) {
(void)({ Value t23490 = x_14418; Value t23491 = y_14419; f1485(K_14416, t23490, t23491, (({ Value t23489 = ({ const Value t23487 = get(B12_14425, NM(299), SITE(15211)); truthy(t23487) ? t23487 : ({ const Value t23486[] = {Value(0.2), Value((num(get(B12_14425, NM(428), SITE(15212))) * 0.7))}; call(G.max8_1161, undefined, t23486, uint32_t(2)); }); }); (num(t23489) * num(({ const Value t23488 = get(a2_14417, NM(135), SITE(15213)); truthy(t23488) ? t23488 : Value(1.0); }))); }) * m3_14420)); });
}
Value o_14428 = made(SHAPE(279), {get(a2_14417, NM(114), SITE(15214)), (({ Value t23498 = get(a2_14417, NM(111), SITE(15223)); equal(t23498, ({ 0.0; undefined; })); }) ? ({ 0.0; undefined; }) : (truthy(get(B12_14425, NM(307), SITE(15222))) ? get(a2_14417, NM(111), SITE(15215)) : Value(({ double t23497 = ({ Value t23496 = get(a2_14417, NM(111), SITE(15216)); (num(t23496) / num(({ const Value t23495 = ({ const Value t23494 = ({ const Value t23492[] = {get(a2_14417, NM(944), SITE(15217)), get(a2_14417, NM(336), SITE(15218)), get(a2_14417, NM(135), SITE(15219))}; call(G.STRIDE_903, undefined, t23492, uint32_t(3)); }); truthy(t23494) ? t23494 : ({ Value t23493 = G.PACE_1141; element(t23493, get(a2_14417, NM(944), SITE(15220))); }); }); truthy(t23495) ? t23495 : Value((num(get(B12_14425, NM(428), SITE(15221))) * 0.85)); }))); }); (t23497 * G.TAU19_1165); })))), get(a2_14417, NM(49), SITE(15224)), tint4_14422, get(a2_14417, NM(91), SITE(15225)), get(a2_14417, NM(380), SITE(15226)), get(a2_14417, NM(490), SITE(15227)), get(a2_14417, NM(169), SITE(15228)), get(a2_14417, NM(753), SITE(15229)), get(a2_14417, NM(336), SITE(15230)), get(a2_14417, NM(578), SITE(15231)), get(a2_14417, NM(818), SITE(15232)), get(a2_14417, NM(474), SITE(15233)), get(a2_14417, NM(812), SITE(15234)), get(a2_14417, NM(131), SITE(15235)), get(a2_14417, NM(631), SITE(15236)), get(a2_14417, NM(813), SITE(15237)), ({ const Value t23499 = get(a2_14417, NM(758), SITE(15238)); truthy(t23499) ? t23499 : Value(0.0); }), ({ double t23502 = ({ Value t23501 = get(K_14416, NM(123), SITE(15239)); (num(t23501) * num(({ const Value t23500 = get(a2_14417, NM(751), SITE(15240)); truthy(t23500) ? t23500 : Value(5.0); }))); }); add(Value(t23502), get(a2_14417, NM(49), SITE(15241))); }), get(a2_14417, NM(969), SITE(15242)), get(a2_14417, NM(759), SITE(15243)), lying5_14426, get(a2_14417, NM(135), SITE(15244)), get(K_14416, NM(123), SITE(15245)), Value(0.8), line8_14423});
if (truthy(get(a2_14417, NM(983), SITE(15246)))) {
{
(void)({ const Value t23503 = get(K_14416, NM(128), SITE(15247)); invoke(t23503, NM(31), SITE(15248), nullptr, uint32_t(0)); });
(void)({ const Value t23504 = get(K_14416, NM(128), SITE(15249)); ({ const Value t23505[] = {x_14418, y_14419}; invoke(t23504, NM(180), SITE(15250), t23505, uint32_t(2)); }); });
(void)({ const Value t23506 = get(K_14416, NM(128), SITE(15251)); ({ const Value t23507[] = {get(a2_14417, NM(983), SITE(15252))}; invoke(t23506, NM(553), SITE(15253), t23507, uint32_t(1)); }); });
(void)(x_14418 = (y_14419 = Value(0.0)));
}
}
if (truthy(({ const Value t23508 = get(B12_14425, NM(307), SITE(15254)); !truthy(t23508) ? t23508 : Value(!less(get(a2_14417, NM(578), SITE(15255)), Value(0.01), 1)); }))) {
(void)({ const Value t23509 = B12_14425; ({ const Value t23510[] = {get(K_14416, NM(128), SITE(15256)), x_14418, y_14419, Value(m3_14420), ({ Obj* t23511 = object(2); copyInto(t23511, o_14428); t23511->put(NM(284), Value(function(w1490, "tone", 1, {tint4_14422}, 2))); Value{t23511}; })}; invoke(t23509, NM(307), SITE(15257), t23510, uint32_t(5)); }); });
} else {
(void)({ Value t23527 = get(K_14416, NM(128), SITE(15258)); Value t23528 = get(a2_14417, NM(944), SITE(15259)); Value t23529 = x_14418; Value t23530 = y_14419; f737(t23527, t23528, t23529, t23530, Value(m3_14420), ({ Obj* t23512 = object(8); copyInto(t23512, o_14428); copyInto(t23512, (truthy(cloth4_14427) ? made(SHAPE(280), {made(SHAPE(281), {({ const Value t23513[] = {get(cloth4_14427, NM(773), SITE(15260))}; call(tint4_14422, undefined, t23513, uint32_t(1)); }), ({ const Value t23514[] = {get(cloth4_14427, NM(147), SITE(15261))}; call(tint4_14422, undefined, t23514, uint32_t(1)); }), ({ const Value t23516 = get(cloth4_14427, NM(577), SITE(15262)); !truthy(t23516) ? t23516 : ({ const Value t23515[] = {get(cloth4_14427, NM(577), SITE(15263))}; call(tint4_14422, undefined, t23515, uint32_t(1)); }); })})}) : Value(0.0))); t23512->put(NM(161), ({ const Value t23517[] = {(truthy(cloth4_14427) ? get(cloth4_14427, NM(173), SITE(15264)) : get(a2_14417, NM(173), SITE(15265)))}; call(tint4_14422, undefined, t23517, uint32_t(1)); })); t23512->put(NM(315), ({ const Value t23518[] = {({ const Value t23519[] = {(truthy(cloth4_14427) ? get(cloth4_14427, NM(173), SITE(15266)) : get(a2_14417, NM(173), SITE(15267)))}; call(G.dark_1183, undefined, t23519, uint32_t(1)); })}; call(tint4_14422, undefined, t23518, uint32_t(1)); })); t23512->put(NM(754), ({ const Value t23521 = get(a2_14417, NM(754), SITE(15268)); !truthy(t23521) ? t23521 : ({ const Value t23520[] = {get(a2_14417, NM(754), SITE(15269))}; call(tint4_14422, undefined, t23520, uint32_t(1)); }); })); t23512->put(NM(541), (truthy(get(a2_14417, NM(541), SITE(15272))) ? ({ const Value t23522[] = {get(a2_14417, NM(541), SITE(15270))}; call(tint4_14422, undefined, t23522, uint32_t(1)); }) : (truthy(cloth4_14427) ? ({ const Value t23523[] = {get(a2_14417, NM(173), SITE(15271))}; call(tint4_14422, undefined, t23523, uint32_t(1)); }) : ({ 0.0; undefined; })))); t23512->put(NM(784), ({ const Value t23524[] = {TX(473)}; call(tint4_14422, undefined, t23524, uint32_t(1)); })); t23512->put(NM(782), ({ const Value t23526 = get(a2_14417, NM(782), SITE(15273)); !truthy(t23526) ? t23526 : ({ const Value t23525[] = {TX(1340)}; call(tint4_14422, undefined, t23525, uint32_t(1)); }); })); Value{t23512}; })); });
}
if (truthy(get(a2_14417, NM(983), SITE(15274)))) {
(void)({ const Value t23531 = get(K_14416, NM(128), SITE(15275)); invoke(t23531, NM(38), SITE(15276), nullptr, uint32_t(0)); });
}
}
}
}
} else {
{
if (!truthy(get(a2_14417, NM(632), SITE(15277)))) {
(void)({ Value t23533 = x_14418; Value t23534 = y_14419; f1485(K_14416, t23533, t23534, ((0.35 * m3_14420) * num(({ const Value t23532 = get(a2_14417, NM(135), SITE(15278)); truthy(t23532) ? t23532 : Value(1.0); })))); });
}
Value out10_14431 = ({ const Value t23535[] = {K_14416, a2_14417}; call(G.outside_1181, undefined, t23535, uint32_t(2)); });
(void)({ Value t23539 = get(K_14416, NM(128), SITE(15279)); Value t23540 = x_14418; Value t23541 = y_14419; f523(t23539, t23540, t23541, Value(m3_14420), ({ Obj* t23536 = object(6); copyInto(t23536, a2_14417); copyInto(t23536, ({ const Value t23537[] = {K_14416, a2_14417}; call(G.clothes_1182, undefined, t23537, uint32_t(2)); })); t23536->put(NM(291), tint4_14422); t23536->put(NM(48), line8_14423); t23536->put(NM(123), ({ Value t23538 = get(K_14416, NM(123), SITE(15280)); add(t23538, get(a2_14417, NM(49), SITE(15281))); })); t23536->put(NM(122), get(a2_14417, NM(122), SITE(15282))); Value{t23536}; })); });
if (truthy(({ const Value t23542 = get(a2_14417, NM(101), SITE(15283)); !truthy(t23542) ? t23542 : Value(!truthy(out10_14431)); }))) {
{
const Value t23543 = listOf(get(a2_14417, NM(101), SITE(15284))); Value k_14432 = element(t23543, 0.0); Value dx_14433 = element(t23543, 1.0); Value dy_14434 = element(t23543, 2.0); Value col_14435 = element(t23543, 3.0); double h4_14436 = (num(({ const Value t23544 = get(a2_14417, NM(135), SITE(15285)); truthy(t23544) ? t23544 : Value(1.0); })) * m3_14420);
(void)({ Value t23550 = get(K_14416, NM(128), SITE(15286)); Value t23551 = ({ Value t23545 = x_14418; add(t23545, Value(((num(get(a2_14417, NM(114), SITE(15287))) * num(dx_14433)) * h4_14436))); }); double t23552 = ({ Value t23546 = y_14419; (num(t23546) - (num(dy_14434) * h4_14436)); }); f737(t23550, k_14432, t23551, Value(t23552), Value(m3_14420), made(SHAPE(282), {get(a2_14417, NM(114), SITE(15288)), ({ const Value t23547[] = {({ const Value t23548 = col_14435; truthy(t23548) ? t23548 : TX(382); })}; call(tint4_14422, undefined, t23547, uint32_t(1)); }), ({ const Value t23549[] = {TX(83)}; call(tint4_14422, undefined, t23549, uint32_t(1)); }), line8_14423, Value((num(get(K_14416, NM(123), SITE(15289))) * 4.0)), get(K_14416, NM(123), SITE(15290)), get(a2_14417, NM(49), SITE(15291))})); });
}
}
}
}
}
if (truthy(get(a2_14417, NM(982), SITE(15292)))) {
(void)({ const Value t23553 = get(K_14416, NM(128), SITE(15293)); invoke(t23553, NM(38), SITE(15294), nullptr, uint32_t(0)); });
}
return undefined;
}
// horn3 39422
Value f1505(Value c2_14488, Value q2_14494, double turn5_14513) { 
(void)({ const Value t23894 = c2_14488; invoke(t23894, NM(31), SITE(15611), nullptr, uint32_t(0)); });
if (truthy(({ const Value t23895 = get(q2_14494, NM(1002), SITE(15612)); !truthy(t23895) ? t23895 : Value((turn5_14513 < (-0.8))); }))) {
{
(void)({ const Value t23896 = c2_14488; ({ Arr* t23897 = array(1); spread(t23897, get(q2_14494, NM(1002), SITE(15613))); const Value t23897r = invoke(t23896, NM(180), SITE(15614), t23897->a, uint32_t(t23897->n)); keep(t23897); t23897r; }); });
(void)({ const Value t23898 = c2_14488; ({ const Value t23899[] = {Value((0.62 * ((-turn5_14513) - 0.8)))}; invoke(t23898, NM(553), SITE(15615), t23899, uint32_t(1)); }); });
(void)({ const Value t23900 = c2_14488; ({ const Value t23901[] = {Value((-num(element(get(q2_14494, NM(1002), SITE(15616)), 0.0)))), Value((-num(element(get(q2_14494, NM(1002), SITE(15617)), 1.0))))}; invoke(t23900, NM(180), SITE(15618), t23901, uint32_t(2)); }); });
}
}
(void)({ const Value t23902 = c2_14488; ({ const Value t23903[] = {get(q2_14494, NM(784), SITE(15619))}; invoke(t23902, NM(163), SITE(15620), t23903, uint32_t(1)); }); });
(void)({ const Value t23904 = c2_14488; invoke(t23904, NM(38), SITE(15621), nullptr, uint32_t(0)); });
return undefined;
}
// function 41705
Value w1558(const Call& c) { (void)c;     Value q2_15084 = c[0]; 
return element(q2_15084, 1.0);
}
// function 44547
Value w1607(const Call& c) { (void)c;     Value t_15461 = c[0]; 
return ({ const Value t25711 = t_15461; invoke(t25711, NM(1054), SITE(16826), nullptr, uint32_t(0)); });
}
// ring6 45213
Value f1666(double r0_15771, double r12_15772, Value f3_15773, Value ctx_15556) { Globals& G = *now_; 
(void)({ const Value t26717 = ctx_15556; invoke(t26717, NM(159), SITE(17695), nullptr, uint32_t(0)); });
(void)({ const Value t26718 = ctx_15556; ({ const Value t26719[] = {Value(0.0), Value(0.0), Value(r12_15772), Value(0.0), Value(G.TAU22_1284)}; invoke(t26718, NM(175), SITE(17696), t26719, uint32_t(5)); }); });
if (truthy(r0_15771)) {
{
(void)({ const Value t26720 = ctx_15556; ({ const Value t26721[] = {Value(r0_15771), Value(0.0)}; invoke(t26720, NM(166), SITE(17697), t26721, uint32_t(2)); }); });
(void)({ const Value t26722 = ctx_15556; ({ const Value t26723[] = {Value(0.0), Value(0.0), Value(r0_15771), Value(0.0), Value(G.TAU22_1284), Value(true)}; invoke(t26722, NM(175), SITE(17698), t26723, uint32_t(6)); }); });
}
}
(void)({ const Value t26724 = f3_15773; set(ctx_15556, NM(25), t26724, SITE(17699)); t26724; });
(void)({ const Value t26725 = ctx_15556; ({ const Value t26726[] = {TX(207)}; invoke(t26725, NM(161), SITE(17700), t26726, uint32_t(1)); }); });
return undefined;
}
// small11 47815
double f1724(double a2_16596, double b_16597, Value seed2_16583, Value r_16584, double i_16585, Box* n3_16589) { 
return (a2_16596 / (1.0 - (f1723(0.0, 1.0, seed2_16583, r_16584, i_16585, n3_16589) * (1.0 - (a2_16596 / b_16597)))));
}
// h4 48320
Value f1734(double q2_16753, Value H6_16622, Value r_16716, double I2_16732) { Globals& G = *now_; 
return ({ const Value t28838[] = {get(H6_16622, NM(106), SITE(18827)), Value(((3200.0 + (num(get(r_16716, NM(1184), SITE(18828))) * 16.0)) + q2_16753)), Value(I2_16732)}; call(G.hash_224, undefined, t28838, uint32_t(3)); });
}
// pt 52343
Value f1799(Value X_17181, Value v_17182, Value PX_17129, Value z_17135, Value m3_17136, Value PY_17130, Value world_17131) { 
return listed({({ const Value t29923[] = {X_17181, z_17135}; call(PX_17129, undefined, t29923, uint32_t(2)); }), Value(({ Value t29924 = f1790(X_17181, PY_17130, world_17131, z_17135); (num(t29924) - (num(v_17182) * num(m3_17136))); }))});
}
// heap5 52558
double f1819(Value X_17349, Value sd_17146) { Globals& G = *now_; 
return ({ double t30046 = (0.16 + (0.55 * Jmax(0.0, num(({ const Value t30044[] = {sd_17146, Value(1080.0), Value((num(X_17349) / 4.3))}; call(G.noise_225, undefined, t30044, uint32_t(3)); }))))); (t30046 + (0.16 * Jmax(0.0, num(({ const Value t30045[] = {sd_17146, Value(1081.0), Value((num(X_17349) / 1.3))}; call(G.noise_225, undefined, t30045, uint32_t(3)); }))))); });
}
// wallY 58043
Value f2154(Value X_20183, Value world_18568) { 
return ({ const Value t37166 = world_18568; ({ const Value t37167[] = {X_20183}; invoke(t37166, NM(40), SITE(23768), t37167, uint32_t(1)); }); });
}
// function 58387
Value w2173(const Call& c) { (void)c;     Value a2_20364 = c[0]; Value q2_20365 = c[1]; 
return Value(Jmax(num(a2_20364), num(element(q2_20365, 1.0))));
}
// big3 55020
Value f2237(Value v2_20740, Value m3_20741, Value real3_20742, Value st4_18569, Box* f3_18587) { 
return ({ const Value t38544 = ({ const Value t38543 = get(st4_18569, NM(1340), SITE(24582)); !truthy(t38543) ? t38543 : real3_20742; }); truthy(t38544) ? t38544 : Value(Jmax(1.0, (num(v2_20740) / num((truthy(get(st4_18569, NM(1340), SITE(24583))) ? Value(((900.0 * num(m3_20741)) / num(f3_18587->v))) : m3_20741))))); });
}
Value w2237(const Call& c) { (void)c; const Value st4_18569 = c.fn->held_()[0]; Box* f3_18587 = reinterpret_cast<Box*>(c.fn->held_()[1].b); return Value(f2237(c[0], c[1], c[2], st4_18569, f3_18587)); }
// coastOf 55095
Value f2255(double X_20802, Box* s2_18589, Box* coasts_18679) { 
if (less(Value(X_20802), s2_18589->v, 1)) {
{
{ Value i_20803 = lengthOf(get(coasts_18679->v, NM(183), SITE(24612)), SITE(24613));
for (; truthy(({ const double t38616 = num(i_20803); i_20803 = Value((t38616 - 1.0)); t38616; })); ) {
if (less(({ Value t38617 = get(coasts_18679->v, NM(183), SITE(24614)); element(t38617, i_20803); }), Value(X_20802), 0)) {
return (less(({ Value t38619 = get(coasts_18679->v, NM(183), SITE(24616)); element(t38619, i_20803); }), s2_18589->v, 1) ? ({ Value t38618 = get(coasts_18679->v, NM(183), SITE(24615)); element(t38618, i_20803); }) : null);
}
} }
}
} else {
for (Walk t38620(get(coasts_18679->v, NM(183), SITE(24617))); t38620.next();) { Value q2_20804 = t38620.now();
if (less(q2_20804, Value(X_20802), 1)) {
return (less(q2_20804, s2_18589->v, 0) ? q2_20804 : null);
}
}
}
return null;
}
// drawAhead 59065
Value f2333(Value c2_21219, Value box10_21220, Value world_21221, Value st4_21222) { Globals& G = *now_; 
const Value t39073 = box10_21220; needObject(t39073); Value x_21223 = get(t39073, NM(7), SITE(24944)); Value y_21224 = get(t39073, NM(8), SITE(24945)); Value w_21225 = get(t39073, NM(4), SITE(24946)); Value h4_21226 = get(t39073, NM(182), SITE(24947)); Value km_21227 = ({ const Value t39074 = get(st4_21222, NM(1498), SITE(24948)); truthy(t39074) ? t39074 : Value(20.0); }); double a2_21228 = ({ Value t39075 = get(st4_21222, NM(77), SITE(24949)); (num(t39075) - (num(km_21227) * 60.0)); }); Value b_21229 = ({ Value t39076 = get(st4_21222, NM(77), SITE(24950)); add(t39076, Value((num(km_21227) * 940.0))); }); double D9_21230 = Jround(({ double t39077 = (num(km_21227) * 1000.0); (t39077 / Jround((num(w_21225) / 3.0))); })); double R3_21231 = (std::ceil((G.CLIMB_1757 / D9_21230)) + 1.0); double i0_21232 = std::floor((a2_21228 / D9_21230)); double i1_21233 = std::ceil((num(b_21229) / D9_21230)); double N8_21234 = ((i1_21233 - i0_21232) + (2.0 * R3_21231)); Value H6_21235 = ({ const Value t39078 = world_21221; ({ const Value t39079[] = {Value(((i0_21232 - R3_21231) * D9_21230)), Value(((i1_21233 + R3_21231) * D9_21230)), Value(N8_21234)}; invoke(t39078, NM(399), SITE(24951), t39079, uint32_t(3)); }); });
Value l_21238 = listed({listed({Value(a2_21228), f2335(Value(a2_21228), D9_21230, H6_21235, i0_21232, R3_21231)})});
{ double i_21275 = (i0_21232 + 1.0);
for (; (i_21275 < i1_21233); (i_21275 = (i_21275 + 1.0))) {
(void)({ const Value t39081 = l_21238; ({ const Value t39082[] = {listed({Value((i_21275 * D9_21230)), f2334(i_21275, H6_21235, i0_21232, R3_21231)})}; invoke(t39081, NM(2), SITE(24952), t39082, uint32_t(1)); }); });
} }
(void)({ const Value t39083 = l_21238; ({ const Value t39084[] = {listed({b_21229, f2335(b_21229, D9_21230, H6_21235, i0_21232, R3_21231)})}; invoke(t39083, NM(2), SITE(24953), t39084, uint32_t(1)); }); });
Box* lo_21239 = box(Value(INFINITY)); Value hi_21240 = Value((-INFINITY));
for (Walk t39085(l_21238); t39085.next();) { Value q2_21276 = t39085.now();
{
if (({ Value t39086 = element(q2_21276, 1.0); less(t39086, lo_21239->v, 0); })) {
(void)(lo_21239->v = element(q2_21276, 1.0));
}
if (({ Value t39087 = element(q2_21276, 1.0); less(t39087, hi_21240, 1); })) {
(void)(hi_21240 = element(q2_21276, 1.0));
}
}
}
Value air_21241 = get(st4_21222, NM(490), SITE(24954)); Value soft9_21242 = (truthy(air_21241) ? call(G.pastel_74, undefined, nullptr, uint32_t(0)) : get(G.C_30, NM(855), SITE(24955))); double span7_21243 = Jmax(120.0, ({ Value t39088 = hi_21240; (num(t39088) - num(lo_21239->v)); })); double base10_21244 = (num(add(y_21224, h4_21226)) - 15.0);

(void)({ const Value t39089 = c2_21219; invoke(t39089, NM(31), SITE(24956), nullptr, uint32_t(0)); });
(void)({ const Value t39090 = c2_21219; invoke(t39090, NM(159), SITE(24957), nullptr, uint32_t(0)); });
(void)f2339(l_21238, c2_21219, x_21223, a2_21228, b_21229, w_21225, base10_21244, lo_21239, span7_21243, h4_21226, air_21241);
(void)({ const Value t39091 = c2_21219; ({ const Value t39092[] = {add(x_21223, w_21225), Value(base10_21244)}; invoke(t39091, NM(165), SITE(24958), t39092, uint32_t(2)); }); });
(void)({ const Value t39093 = c2_21219; ({ const Value t39094[] = {x_21223, Value(base10_21244)}; invoke(t39093, NM(165), SITE(24959), t39094, uint32_t(2)); }); });
(void)({ const Value t39095 = c2_21219; invoke(t39095, NM(164), SITE(24960), nullptr, uint32_t(0)); });
if (truthy(air_21241)) {
{
Value q2_21282 = ({ const Value t39096 = c2_21219; ({ const Value t39097[] = {x_21223, Value(0.0), add(x_21223, w_21225), Value(0.0)}; invoke(t39096, NM(265), SITE(24961), t39097, uint32_t(4)); }); });
for (Walk t39098(listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.08), Value(0.42)}), listed({Value(0.92), Value(0.42)}), listed({Value(1.0), Value(0.0)})})); t39098.next();) { const Value t39099 = listOf(t39098.now()); Value p_21283 = element(t39099, 0.0); Value a3_21284 = element(t39099, 1.0);
(void)({ const Value t39100 = q2_21282; ({ const Value t39101[] = {p_21283, glue({TX(20), a3_21284, TX(21)})}; invoke(t39100, NM(43), SITE(24962), t39101, uint32_t(2)); }); });
}
(void)({ const Value t39102 = q2_21282; set(c2_21219, NM(25), t39102, SITE(24963)); t39102; });
}
} else {
(void)({ const Value t39103 = TX(1870); set(c2_21219, NM(25), t39103, SITE(24964)); t39103; });
}
(void)({ const Value t39104 = c2_21219; invoke(t39104, NM(161), SITE(24965), nullptr, uint32_t(0)); });
if (truthy(air_21241)) {
{
(void)({ const Value t39105 = TX(1871); set(c2_21219, NM(33), t39105, SITE(24966)); t39105; });
(void)({ const double t39106 = 4.0; set(c2_21219, NM(34), Value(t39106), SITE(24967)); t39106; });
}
}
(void)({ const Value t39107 = c2_21219; invoke(t39107, NM(159), SITE(24968), nullptr, uint32_t(0)); });
(void)f2339(l_21238, c2_21219, x_21223, a2_21228, b_21229, w_21225, base10_21244, lo_21239, span7_21243, h4_21226, air_21241);
(void)({ const Value t39108 = (truthy(air_21241) ? soft9_21242 : get(G.C_30, NM(250), SITE(24969))); set(c2_21219, NM(158), t39108, SITE(24970)); t39108; });
(void)({ const double t39109 = 1.2; set(c2_21219, NM(162), Value(t39109), SITE(24971)); t39109; });
(void)({ const Value t39110 = c2_21219; invoke(t39110, NM(163), SITE(24972), nullptr, uint32_t(0)); });
(void)({ const Value t39111 = get(G.C_30, NM(1499), SITE(24973)); set(c2_21219, NM(25), t39111, SITE(24974)); t39111; });
(void)({ const Value t39112 = c2_21219; ({ const Value t39113[] = {x_21223, Value(base10_21244), w_21225, Value(1.0)}; invoke(t39112, NM(44), SITE(24975), t39113, uint32_t(4)); }); });
double per_21249 = ((num(b_21229) - a2_21228) / num(w_21225)); Value all6_21250 = ({ const Value t39114 = world_21221; ({ const Value t39115[] = {Value((a2_21228 - 9000.0)), add(b_21229, Value(6000.0))}; invoke(t39114, NM(74), SITE(24976), t39115, uint32_t(2)); }); }); Value lofty_21251 = ({ const Value t39117 = get(get(world_21221, NM(78), SITE(24977)), NM(607), SITE(24978)); !truthy(t39117) ? t39117 : ({ const Value t39116[] = {world_21221}; call(G.landOf_1735, undefined, t39116, uint32_t(1)); }); }); Value eye4_21252 = ({ const Value t39121 = ({ Value t39119; t39119 = ({ const Value t39120 = get(get(world_21221, NM(78), SITE(24979)), NM(1341), SITE(24980)); if (t39120.none()) goto L39118; get(t39120, NM(802), SITE(24981)); }); L39118: t39119; }); truthy(t39121) ? t39121 : get(G.CAM_1690, NM(802), SITE(24982)); }); Value marks5_21254 = Value(array());
for (Walk t39122(all6_21250); t39122.next();) { Value i_21286 = t39122.now();
{
Value K_21287 = get(i_21286, NM(56), SITE(24983)); Value S_2_21288 = (equal(K_21287, TX(172)) ? ({ const Value t39123[] = {get(get(world_21221, NM(78), SITE(24984)), NM(49), SITE(24985)), get((truthy(lofty_21251) ? ({ const Value t39124 = lofty_21251; ({ const Value t39125[] = {i_21286, eye4_21252}; invoke(t39124, NM(1490), SITE(24986), t39125, uint32_t(2)); }); }) : i_21286), NM(85), SITE(24987))}; call(G.sightOf_349, undefined, t39123, uint32_t(2)); }) : null); double id_21289 = (std::fabs(Jmod((num(get(i_21286, NM(77), SITE(24988))) * 7.919), 1000.0)) / 1000.0); double long5_21290 = (truthy(get(i_21286, NM(75), SITE(24991))) ? ({ Value t39126 = get(i_21286, NM(75), SITE(24989)); (num(t39126) - num(get(i_21286, NM(77), SITE(24990)))); }) : 0.0); Value at__21291 = (equal(K_21287, TX(47)) ? add(get(i_21286, NM(77), SITE(24992)), Value((long5_21290 / 2.0))) : get(i_21286, NM(77), SITE(24993)));
Value m3_21292 = (equal(K_21287, TX(40)) ? listed({TX(40), Value(5.0), TX(2), Value(0.0)}) : (equal(K_21287, TX(41)) ? listed({TX(41), Value(4.0), TX(2), Value(0.0)}) : (equal(K_21287, TX(47)) ? listed({TX(47), Value(3.0), ((long5_21290 > 500.0) ? ({ const Value t39127 = get(i_21286, NM(64), SITE(24994)); truthy(t39127) ? t39127 : TX(2); }) : TX(2)), Value(2.0)}) : (equal(K_21287, TX(176)) ? listed({TX(176), Value(2.0), TX(1872), Value(1.0)}) : (equal(K_21287, TX(175)) ? listed({TX(2), Value(0.0), ({ Value t39128 = add(get(i_21286, NM(64), SITE(24995)), TX(197)); add(t39128, f2341(get(i_21286, NM(40), SITE(24996)), st4_21222)); }), Value(9.0)}) : (equal(K_21287, TX(52)) ? listed({TX(2), Value(0.0), get(i_21286, NM(64), SITE(24997)), Value(7.0)}) : (truthy(({ const Value t39129 = S_2_21288; !truthy(t39129) ? t39129 : Value(!truthy(get(S_2_21288, NM(1501), SITE(25001)))); })) ? listed({get(S_2_21288, NM(1500), SITE(24998)), Value(1.0), (equal(get(S_2_21288, NM(64), SITE(25000)), TX(87)) ? TX(2) : get(S_2_21288, NM(64), SITE(24999))), Value(3.0)}) : null)))))));
if (truthy(m3_21292)) {
(void)({ const Value t39130 = marks5_21254; ({ const Value t39131[] = {made(SHAPE(413), {at__21291, Value(long5_21290), element(m3_21292, 0.0), add(element(m3_21292, 1.0), Value(id_21289)), element(m3_21292, 2.0), add(element(m3_21292, 3.0), Value(id_21289)), Value(0.0)})}; invoke(t39130, NM(2), SITE(25002), t39131, uint32_t(1)); }); });
}
}
}
(void)({ const Value t39133 = ({ const Value t39132[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t39132, uint32_t(2)); }); set(c2_21219, NM(24), t39133, SITE(25003)); t39133; });
for (Walk t39134(marks5_21254); t39134.next();) { Value q2_21293 = t39134.now();
if (truthy(get(q2_21293, NM(64), SITE(25004)))) {
(void)({ const double t39137 = (num(get(({ const Value t39135 = c2_21219; ({ const Value t39136[] = {get(q2_21293, NM(64), SITE(25005))}; invoke(t39135, NM(26), SITE(25006), t39136, uint32_t(1)); }); }), NM(27), SITE(25007))) / 2.0); set(q2_21293, NM(767), Value(t39137), SITE(25008)); t39137; });
}
}
(void)({ const Value t39138 = marks5_21254; ({ const Value t39139[] = {Value(function(w2342, "", 2, {}, 2))}; invoke(t39138, NM(67), SITE(25009), t39139, uint32_t(1)); }); });
Value ax2_21255 = f2336(get(st4_21222, NM(77), SITE(25010)), x_21223, a2_21228, b_21229, w_21225); double ay2_21256 = f2337(({ const Value t39140 = world_21221; ({ const Value t39141[] = {get(st4_21222, NM(77), SITE(25011))}; invoke(t39140, NM(40), SITE(25012), t39141, uint32_t(1)); }); }), base10_21244, lo_21239, span7_21243, h4_21226, air_21241); Value below2_21257 = Value(array());
double own8_21260 = (num(f2336(get(st4_21222, NM(77), SITE(25013)), x_21223, a2_21228, b_21229, w_21225)) - num(x_21223)); double past_21261 = 300.0; Value told5_21262 = ((equal(get(G.NAMES4_1758, NM(119), SITE(25017)), world_21221) && (std::fabs(((num(get(G.NAMES4_1758, NM(1502), SITE(25018))) / per_21249) - 1.0)) < 0.01)) ? G.NAMES4_1758 : ({ const Value t39142 = global(NM(50), SITE(25014)); ({ const Value t39143[] = {G.NAMES4_1758, made(SHAPE(414), {world_21221, Value(per_21249), construct(global(NM(396), SITE(25015)), nullptr, uint32_t(0))})}; invoke(t39142, NM(427), SITE(25016), t39143, uint32_t(2)); }); })); Value T4_21263 = get(told5_21262, NM(235), SITE(25019));
if (less(get(T4_21263, NM(177), SITE(25020)), Value(400.0), 1)) {
{
for (Walk t39144(({ Arr* t39145 = array(1); spread(t39145, ({ const Value t39146 = T4_21263; invoke(t39146, NM(442), SITE(25021), nullptr, uint32_t(0)); })); Value{t39145}; })); t39144.next();) { Value k_21302 = t39144.now();
if (less(k_21302, Value(((a2_21228 - 20000.0) * 10.0)), 0)) {
(void)({ const Value t39147 = T4_21263; ({ const Value t39148[] = {k_21302}; invoke(t39147, NM(496), SITE(25022), t39148, uint32_t(1)); }); });
}
}
}
}
Value named_21265 = ({ const Value t39149 = marks5_21254; ({ const Value t39150[] = {Value(function(w2347, "", 1, {}, 2))}; invoke(t39149, NM(52), SITE(25023), t39150, uint32_t(1)); }); });
for (Walk t39151(named_21265); t39151.next();) { Value q2_21307 = t39151.now();
(void)({ const Value t39154 = ({ const Value t39152 = T4_21263; ({ const Value t39153[] = {Value(f2348(q2_21307))}; invoke(t39152, NM(176), SITE(25024), t39153, uint32_t(1)); }); }); set(q2_21307, NM(122), t39154, SITE(25025)); t39154; });
}
for (Walk t39155(named_21265); t39155.next();) { Value q2_21308 = t39155.now();
if (!truthy(get(q2_21308, NM(122), SITE(25026)))) {
(void)({ const Value t39156 = T4_21263; ({ const Value t39157[] = {Value(f2348(q2_21308)), ({ const Value t39160 = made(SHAPE(415), {({ const Value t39158 = named_21265; ({ const Value t39159[] = {Value(function(w2349, "", 1, {q2_21308, Value(own8_21260), Value(past_21261), Value(per_21249)}, 2))}; invoke(t39158, NM(304), SITE(25027), t39159, uint32_t(1)); }); }), Value((-1000000000.0))}); set(q2_21308, NM(122), t39160, SITE(25028)); t39160; })}; invoke(t39156, NM(179), SITE(25029), t39157, uint32_t(2)); }); });
}
}
for (Walk t39161(named_21265); t39161.next();) { Value q2_21310 = t39161.now();
if (truthy(({ const bool t39165 = (!truthy(get(get(q2_21310, NM(122), SITE(25030)), NM(101), SITE(25031))) && (({ Value t39162 = get(q2_21310, NM(77), SITE(25032)); (num(t39162) - num(get(st4_21222, NM(77), SITE(25033)))); }) > (past_21261 * 3.0))); !t39165 ? Value(t39165) : ({ const Value t39163 = named_21265; ({ const Value t39164[] = {Value(function(w2350, "", 1, {q2_21310, st4_21222, Value(past_21261), Value(own8_21260), Value(per_21249)}, 2))}; invoke(t39163, NM(304), SITE(25034), t39164, uint32_t(1)); }); }); }))) {
{
(void)({ const bool t39166 = true; set(get(q2_21310, NM(122), SITE(25035)), NM(101), Value(t39166), SITE(25036)); t39166; });
(void)({ Value t39168 = get(q2_21310, NM(122), SITE(25038)); ({ const Value t39167 = get(st4_21222, NM(77), SITE(25037)); set(t39168, NM(100), t39167, SITE(25039)); t39167; }); });
}
}
}
Value stops2_21267 = ({ const Value t39169 = marks5_21254; ({ const Value t39170[] = {Value(function(w2351, "", 1, {}, 2))}; invoke(t39169, NM(52), SITE(25040), t39170, uint32_t(1)); }); });
for (Walk t39171(marks5_21254); t39171.next();) { Value q2_21313 = t39171.now();
(void)({ const double t39172 = 0.0; set(q2_21313, NM(1503), Value(t39172), SITE(25041)); t39172; });
}
(void)({ const Value t39173 = stops2_21267; ({ const Value t39174[] = {Value(function(w2352, "", 2, {stops2_21267, Value(per_21249)}, 2))}; invoke(t39173, NM(21), SITE(25042), t39174, uint32_t(1)); }); });
for (Walk t39175(all6_21250); t39175.next();) { Value i_21318 = t39175.now();
{
if ((!equal(get(i_21318, NM(56), SITE(25043)), TX(47)) && !equal(get(i_21318, NM(56), SITE(25044)), TX(56)))) {
continue;
}
Value p_21319 = f2336(get(i_21318, NM(77), SITE(25045)), x_21223, a2_21228, b_21229, w_21225); Value e_21320 = f2336(get(i_21318, NM(75), SITE(25046)), x_21223, a2_21228, b_21229, w_21225);
if ((less(p_21319, add(x_21223, w_21225), 1) || less(e_21320, x_21223, 0))) {
continue;
}
bool t_21321 = equal(get(i_21318, NM(56), SITE(25047)), TX(47));
(void)({ const Value t39176 = (t_21321 ? get(G.C_30, NM(1504), SITE(25048)) : get(G.C_30, NM(37), SITE(25049))); set(c2_21219, NM(158), t39176, SITE(25050)); t39176; });
(void)({ const double t39177 = (t_21321 ? 2.4 : 1.4); set(c2_21219, NM(162), Value(t39177), SITE(25051)); t39177; });
double s0_21322 = Jmax(num(get(i_21318, NM(77), SITE(25052))), a2_21228); double s1_21323 = Jmin(num(get(i_21318, NM(75), SITE(25053))), num(b_21229));
(void)({ const Value t39178 = c2_21219; invoke(t39178, NM(159), SITE(25054), nullptr, uint32_t(0)); });
(void)({ const Value t39179 = c2_21219; ({ const Value t39180[] = {f2336(Value(s0_21322), x_21223, a2_21228, b_21229, w_21225), Value(f2337(f2335(Value(s0_21322), D9_21230, H6_21235, i0_21232, R3_21231), base10_21244, lo_21239, span7_21243, h4_21226, air_21241))}; invoke(t39179, NM(166), SITE(25055), t39180, uint32_t(2)); }); });
for (Walk t39181(l_21238); t39181.next();) { Value m3_21324 = t39181.now();
if ((less(element(m3_21324, 0.0), Value(s0_21322), 1) && less(element(m3_21324, 0.0), Value(s1_21323), 0))) {
(void)({ const Value t39182 = c2_21219; ({ const Value t39183[] = {f2336(element(m3_21324, 0.0), x_21223, a2_21228, b_21229, w_21225), Value(f2337(element(m3_21324, 1.0), base10_21244, lo_21239, span7_21243, h4_21226, air_21241))}; invoke(t39182, NM(165), SITE(25056), t39183, uint32_t(2)); }); });
}
}
(void)({ const Value t39184 = c2_21219; ({ const Value t39185[] = {Value(({ Value t39187 = add(x_21223, w_21225); Jmin(num(t39187), ({ Value t39186 = add(f2336(Value(s0_21322), x_21223, a2_21228, b_21229, w_21225), Value(2.0)); Jmax(num(t39186), num(f2336(Value(s1_21323), x_21223, a2_21228, b_21229, w_21225))); })); })), Value(f2337(f2335(Value(s1_21323), D9_21230, H6_21235, i0_21232, R3_21231), base10_21244, lo_21239, span7_21243, h4_21226, air_21241))}; invoke(t39184, NM(165), SITE(25057), t39185, uint32_t(2)); }); });
(void)({ const Value t39188 = c2_21219; invoke(t39188, NM(163), SITE(25058), nullptr, uint32_t(0)); });
}
}
Value signs_21268 = ({ const Value t39191 = ({ const Value t39189 = marks5_21254; ({ const Value t39190[] = {Value(function(w2353, "", 1, {marks5_21254, Value(per_21249)}, 2))}; invoke(t39189, NM(52), SITE(25059), t39190, uint32_t(1)); }); }); ({ const Value t39192[] = {Value(function(w2354, "", 1, {x_21223, Value(a2_21228), b_21229, w_21225}, 2))}; invoke(t39191, NM(16), SITE(25060), t39192, uint32_t(1)); }); });
(void)({ const Value t39193 = TX(11); set(c2_21219, NM(28), t39193, SITE(25061)); t39193; });
for (Walk t39194(marks5_21254); t39194.next();) { Value q2_21327 = t39194.now();
{
Value p_21328 = f2336(get(q2_21327, NM(77), SITE(25062)), x_21223, a2_21228, b_21229, w_21225);
if ((less(p_21328, Value((num(x_21223) - 8.0)), 0) || less(p_21328, add(add(x_21223, w_21225), Value(8.0)), 1))) {
continue;
}
double py2_21329 = f2337(({ const Value t39195 = world_21221; ({ const Value t39196[] = {get(q2_21327, NM(77), SITE(25063))}; invoke(t39195, NM(40), SITE(25064), t39196, uint32_t(1)); }); }), base10_21244, lo_21239, span7_21243, h4_21226, air_21241); double gone2_21330 = (({ Value t39198 = ({ Value t39197 = get(q2_21327, NM(77), SITE(25065)); add(t39197, Value((num(get(q2_21327, NM(151), SITE(25066))) / 2.0))); }); less(t39198, get(st4_21222, NM(77), SITE(25067)), 0); }) ? 0.4 : 1.0);
if (truthy(({ const Value t39199 = get(q2_21327, NM(1500), SITE(25068)); !truthy(t39199) ? t39199 : Value(f2343(q2_21327, marks5_21254, per_21249)); }))) {
{
(void)({ const Value t39200 = c2_21219; invoke(t39200, NM(31), SITE(25069), nullptr, uint32_t(0)); });
(void)({ const Value t39201 = c2_21219; ({ const Value t39202[] = {get(q2_21327, NM(1503), SITE(25070)), Value(0.0)}; invoke(t39201, NM(180), SITE(25071), t39202, uint32_t(2)); }); });
(void)({ const double t39205 = ({ double t39204 = (num(f2338(p_21328, x_21223, w_21225)) * gone2_21330); (t39204 * num(({ double t39203 = (num(add(p_21328, get(q2_21327, NM(1503), SITE(25072)))) - 6.0); f2345(t39203, (py2_21329 - 14.0), add(add(p_21328, get(q2_21327, NM(1503), SITE(25073))), Value(6.0)), (py2_21329 - 1.0), ax2_21255, ay2_21256); }))); }); set(c2_21219, NM(45), Value(t39205), SITE(25074)); t39205; });
if ((equal(get(q2_21327, NM(1500), SITE(25075)), TX(40)) || equal(get(q2_21327, NM(1500), SITE(25076)), TX(41)))) {
{
(void)({ const Value t39206 = get(G.C_30, NM(897), SITE(25077)); set(c2_21219, NM(25), t39206, SITE(25078)); t39206; });
(void)({ const Value t39207 = c2_21219; invoke(t39207, NM(159), SITE(25079), nullptr, uint32_t(0)); });
(void)({ const Value t39208 = c2_21219; ({ const Value t39209[] = {Value((num(p_21328) - 5.0)), Value((py2_21329 - 13.0)), Value(10.0), Value(11.0), Value(2.0)}; invoke(t39208, NM(1505), SITE(25080), t39209, uint32_t(5)); }); });
(void)({ const Value t39210 = c2_21219; invoke(t39210, NM(161), SITE(25081), nullptr, uint32_t(0)); });
if (equal(get(q2_21327, NM(1500), SITE(25082)), TX(41))) {
{
(void)({ const Value t39211 = TX(1357); set(c2_21219, NM(25), t39211, SITE(25083)); t39211; });
(void)({ const Value t39213 = ({ const Value t39212[] = {Value(9.5), Value(700.0)}; call(G.F_31, undefined, t39212, uint32_t(2)); }); set(c2_21219, NM(24), t39213, SITE(25084)); t39213; });
(void)({ const Value t39214 = c2_21219; ({ const Value t39215[] = {TX(1440), p_21328, Value((py2_21329 - 4.2))}; invoke(t39214, NM(29), SITE(25085), t39215, uint32_t(3)); }); });
}
} else {
{
(void)({ const Value t39216 = TX(1357); set(c2_21219, NM(25), t39216, SITE(25086)); t39216; });
(void)({ const Value t39217 = c2_21219; ({ const Value t39218[] = {Value((num(p_21328) - 2.8)), Value((py2_21329 - 11.0)), Value(4.0), Value(7.0)}; invoke(t39217, NM(44), SITE(25087), t39218, uint32_t(4)); }); });
(void)({ const Value t39219 = get(G.C_30, NM(897), SITE(25088)); set(c2_21219, NM(25), t39219, SITE(25089)); t39219; });
(void)({ const Value t39220 = c2_21219; ({ const Value t39221[] = {Value((num(p_21328) - 1.8)), Value((py2_21329 - 10.0)), Value(2.0), Value(2.0)}; invoke(t39220, NM(44), SITE(25090), t39221, uint32_t(4)); }); });
(void)({ const Value t39222 = TX(1357); set(c2_21219, NM(158), t39222, SITE(25091)); t39222; });
(void)({ const double t39223 = 1.0; set(c2_21219, NM(162), Value(t39223), SITE(25092)); t39223; });
(void)({ const Value t39224 = c2_21219; invoke(t39224, NM(159), SITE(25093), nullptr, uint32_t(0)); });
(void)({ const Value t39225 = c2_21219; ({ const Value t39226[] = {add(p_21328, Value(1.4)), Value((py2_21329 - 6.0))}; invoke(t39225, NM(166), SITE(25094), t39226, uint32_t(2)); }); });
(void)({ const Value t39227 = c2_21219; ({ const Value t39228[] = {add(p_21328, Value(3.2)), Value((py2_21329 - 6.0))}; invoke(t39227, NM(165), SITE(25095), t39228, uint32_t(2)); }); });
(void)({ const Value t39229 = c2_21219; ({ const Value t39230[] = {add(p_21328, Value(3.2)), Value((py2_21329 - 9.4))}; invoke(t39229, NM(165), SITE(25096), t39230, uint32_t(2)); }); });
(void)({ const Value t39231 = c2_21219; invoke(t39231, NM(163), SITE(25097), nullptr, uint32_t(0)); });
}
}
}
} else {
{
(void)({ const Value t39233 = ({ const Value t39232[] = {Value(12.0), Value(700.0)}; call(G.F_31, undefined, t39232, uint32_t(2)); }); set(c2_21219, NM(24), t39233, SITE(25098)); t39233; });
(void)({ Value t39234 = get(q2_21327, NM(1500), SITE(25099)); f68(c2_21219, t39234, p_21328, (py2_21329 - 2.5), (equal(get(q2_21327, NM(1500), SITE(25101)), TX(86)) ? get(G.C_30, NM(36), SITE(25100)) : soft9_21242), TX(1870)); });
}
}
(void)({ const Value t39235 = c2_21219; invoke(t39235, NM(38), SITE(25102), nullptr, uint32_t(0)); });
}
}
double seen2_21331 = (truthy(({ const Value t39244 = get(q2_21327, NM(64), SITE(25109)); !truthy(t39244) ? t39244 : get(get(q2_21327, NM(122), SITE(25110)), NM(101), SITE(25111)); })) ? ({ double t39243 = ({ Value t39240 = ({ const Value t39236[] = {Value((({ double t39237 = (num(add(x_21223, w_21225)) - num(p_21328)); (t39237 - num(get(q2_21327, NM(767), SITE(25103)))); }) / 5.0)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39236, uint32_t(3)); }); (num(t39240) * num(({ const Value t39238[] = {Value((1.0 - (({ Value t39239 = get(st4_21222, NM(77), SITE(25104)); (num(t39239) - num(get(q2_21327, NM(77), SITE(25105)))); }) / past_21261))), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39238, uint32_t(3)); }))); }); (t39243 * num(({ const Value t39241[] = {Value((({ Value t39242 = get(st4_21222, NM(77), SITE(25106)); (num(t39242) - num(get(get(q2_21327, NM(122), SITE(25107)), NM(100), SITE(25108)))); }) / past_21261)), Value(0.0), Value(1.0)}; call(G.clamp4_220, undefined, t39241, uint32_t(3)); }))); }) : 0.0);
if ((seen2_21331 > 0.01)) {
{
(void)({ const double t39245 = seen2_21331; set(c2_21219, NM(45), Value(t39245), SITE(25112)); t39245; });
(void)({ const Value t39246 = (less(get(q2_21327, NM(115), SITE(25114)), Value(7.0), 1) ? get(G.C_30, NM(37), SITE(25113)) : soft9_21242); set(c2_21219, NM(25), t39246, SITE(25115)); t39246; });
(void)({ const Value t39248 = ({ const Value t39247[] = {Value(11.0), Value(600.0)}; call(G.F_31, undefined, t39247, uint32_t(2)); }); set(c2_21219, NM(24), t39248, SITE(25116)); t39248; });
double mid5_21332 = Jmax(num(p_21328), num(add(x_21223, get(q2_21327, NM(767), SITE(25117)))));
if (truthy(air_21241)) {
(void)({ const Value t39249 = below2_21257; ({ const Value t39250[] = {listed({Value(mid5_21332), get(q2_21327, NM(767), SITE(25118))})}; invoke(t39249, NM(2), SITE(25119), t39250, uint32_t(1)); }); });
}
(void)({ const Value t39251 = c2_21219; ({ const Value t39252[] = {get(q2_21327, NM(64), SITE(25120)), Value(mid5_21332), (truthy(air_21241) ? Value((base10_21244 + 14.0)) : add(y_21224, Value(10.0)))}; invoke(t39251, NM(29), SITE(25121), t39252, uint32_t(3)); }); });
if (((!truthy(air_21241) && !truthy(get(q2_21327, NM(1500), SITE(25122)))) && ((py2_21329 - num(y_21224)) > 20.0))) {
{
(void)({ const Value t39253 = get(G.C_30, NM(1499), SITE(25123)); set(c2_21219, NM(25), t39253, SITE(25124)); t39253; });
(void)({ const Value t39254 = c2_21219; ({ const Value t39255[] = {p_21328, add(y_21224, Value(14.0)), Value(1.0), Value(((py2_21329 - num(y_21224)) - 17.0))}; invoke(t39254, NM(44), SITE(25125), t39255, uint32_t(4)); }); });
}
}
}
}
(void)({ const double t39256 = 1.0; set(c2_21219, NM(45), Value(t39256), SITE(25126)); t39256; });
}
}
double mile_21269 = (equal(get(st4_21222, NM(863), SITE(25127)), TX(659)) ? 1609.344 : 1000.0);
(void)({ const Value t39258 = ({ const Value t39257[] = {Value(11.0)}; call(G.F_31, undefined, t39257, uint32_t(1)); }); set(c2_21219, NM(24), t39258, SITE(25128)); t39258; });
(void)({ const Value t39259 = TX(11); set(c2_21219, NM(28), t39259, SITE(25129)); t39259; });
{ double q2_21333 = 0.0;
for (; ({ double t39261 = (q2_21333 * mile_21269); (t39261 < (num(b_21229) - num(get(st4_21222, NM(77), SITE(25130))))); }); (q2_21333 = (q2_21333 + 1.0))) {
{
Value p_21334 = f2336(({ Value t39262 = get(st4_21222, NM(77), SITE(25131)); add(t39262, Value((q2_21333 * mile_21269))); }), x_21223, a2_21228, b_21229, w_21225); bool big3_21335 = (Jmod(q2_21333, 5.0) == 0.0);
(void)({ const Value t39263 = (truthy(air_21241) ? soft9_21242 : (big3_21335 ? get(G.C_30, NM(250), SITE(25132)) : get(G.C_30, NM(1499), SITE(25133)))); set(c2_21219, NM(25), t39263, SITE(25134)); t39263; });
(void)({ const Value t39264 = c2_21219; ({ const Value t39265[] = {p_21334, Value(base10_21244), Value(1.0), Value((big3_21335 ? 5.0 : 3.0))}; invoke(t39264, NM(44), SITE(25135), t39265, uint32_t(4)); }); });
if (truthy(({ const Value t39267 = ({ const bool t39266 = big3_21335; !t39266 ? Value(t39266) : Value(q2_21333); }); !truthy(t39267) ? t39267 : Value(less(p_21334, Value((num(add(x_21223, w_21225)) - 14.0)), 0)); }))) {
{
Value say5_21336 = ({ double t39268 = q2_21333; add(Value(t39268), ((q2_21333 == 5.0) ? (equal(get(st4_21222, NM(863), SITE(25136)), TX(659)) ? TX(1833) : TX(1834)) : TX(2))); }); double half5_21337 = (num(get(({ const Value t39269 = c2_21219; ({ const Value t39270[] = {say5_21336}; invoke(t39269, NM(26), SITE(25137), t39270, uint32_t(1)); }); }), NM(27), SITE(25138))) / 2.0);
(void)({ const Value t39273 = ({ const Value t39271 = below2_21257; ({ const Value t39272[] = {Value(function(w2355, "", 2, {p_21334, Value(half5_21337)}, 2)), Value(1.0)}; invoke(t39271, NM(498), SITE(25139), t39272, uint32_t(2)); }); }); set(c2_21219, NM(45), t39273, SITE(25140)); t39273; });
if (less(get(c2_21219, NM(45), SITE(25141)), Value(0.01), 1)) {
(void)({ const Value t39274 = c2_21219; ({ const Value t39275[] = {say5_21336, p_21334, Value((base10_21244 + 14.0))}; invoke(t39274, NM(29), SITE(25142), t39275, uint32_t(3)); }); });
}
(void)({ const double t39276 = 1.0; set(c2_21219, NM(45), Value(t39276), SITE(25143)); t39276; });
}
}
}
} }
(void)({ const Value t39278 = ({ const Value t39277[] = {Value(11.0)}; call(G.F_31, undefined, t39277, uint32_t(1)); }); set(c2_21219, NM(24), t39278, SITE(25144)); t39278; });
(void)({ const Value t39279 = get(G.C_30, NM(36), SITE(25145)); set(c2_21219, NM(25), t39279, SITE(25146)); t39279; });

{ double i_21341 = i0_21232;
for (; (i_21341 <= i1_21233); (i_21341 = (i_21341 + 1.0))) {
{
double g_21342 = f2356(i_21341, D9_21230, H6_21235, i0_21232, R3_21231); Value p_21343 = f2336(Value((i_21341 * D9_21230)), x_21223, a2_21228, b_21229, w_21225);
if ((((g_21342 <= 0.035) || less(p_21343, x_21223, 0)) || less(p_21343, add(x_21223, w_21225), 1))) {
continue;
}
bool top2_21344 = true;
{ double k_21345 = 1.0;
for (; ((k_21345 < R3_21231) && top2_21344); (k_21345 = (k_21345 + 1.0))) {
(void)(top2_21344 = ((g_21342 > f2356(({ double t39282 = i_21341; (t39282 - k_21345); }), D9_21230, H6_21235, i0_21232, R3_21231)) && (g_21342 >= f2356(({ double t39283 = i_21341; (t39283 + k_21345); }), D9_21230, H6_21235, i0_21232, R3_21231))));
} }
if (top2_21344) {
{
Value say5_21346 = add(({ const Value t39284 = Value((g_21342 * 100.0)); ({ const Value t39285[] = {Value(0.0)}; invoke(t39284, NM(174), SITE(25147), t39285, uint32_t(1)); }); }), TX(1873)); double ly2_21347 = Jmin((base10_21244 - 4.0), (f2337(f2334(i_21341, H6_21235, i0_21232, R3_21231), base10_21244, lo_21239, span7_21243, h4_21226, air_21241) + 13.0)); double half5_21348 = (num(get(({ const Value t39286 = c2_21219; ({ const Value t39287[] = {say5_21346}; invoke(t39286, NM(26), SITE(25148), t39287, uint32_t(1)); }); }), NM(27), SITE(25149))) / 2.0); Value m3_21350 = (!truthy(f2357(add(p_21343, Value(12.0)), signs_21268, half5_21348)) ? add(p_21343, Value(12.0)) : Value((!truthy(f2357(Value((num(p_21343) - 12.0)), signs_21268, half5_21348)) ? (num(p_21343) - 12.0) : 0.0)));
if (((!truthy(m3_21350) || less(Value((num(m3_21350) - half5_21348)), x_21223, 0)) || ({ Value t39288 = add(m3_21350, Value(half5_21348)); less(t39288, add(x_21223, w_21225), 1); }))) {
continue;
}
(void)({ const double t39297 = ({ double t39296 = ({ double t39294 = ({ Value t39291 = f2338(p_21343, x_21223, w_21225); Value t39292 = ({ const Value t39289[] = {Value((((num(add(x_21223, w_21225)) - num(m3_21350)) - half5_21348) / 5.0))}; call(G.clamp4_220, undefined, t39289, uint32_t(1)); }); Jmin(Jmin(num(t39291), num(t39292)), num(({ const Value t39290[] = {Value((((num(m3_21350) - half5_21348) - num(x_21223)) / 5.0))}; call(G.clamp4_220, undefined, t39290, uint32_t(1)); }))); }); (t39294 * (({ double t39293 = (i_21341 * D9_21230); less(Value(t39293), get(st4_21222, NM(77), SITE(25150)), 0); }) ? 0.5 : 1.0)); }); (t39296 * num(({ double t39295 = (num(m3_21350) - half5_21348); f2345(t39295, (ly2_21347 - 9.0), add(m3_21350, Value(half5_21348)), (ly2_21347 + 1.0), ax2_21255, ay2_21256); }))); }); set(c2_21219, NM(45), Value(t39297), SITE(25151)); t39297; });
if (less(get(c2_21219, NM(45), SITE(25152)), Value(0.01), 1)) {
(void)({ const Value t39298 = c2_21219; ({ const Value t39299[] = {say5_21346, m3_21350, Value(ly2_21347)}; invoke(t39298, NM(29), SITE(25153), t39299, uint32_t(3)); }); });
}
}
}
}
} }
(void)({ const double t39300 = 1.0; set(c2_21219, NM(45), Value(t39300), SITE(25154)); t39300; });
(void)({ const Value t39301 = get(G.C_30, NM(1506), SITE(25155)); set(c2_21219, NM(25), t39301, SITE(25156)); t39301; });
(void)({ const Value t39302 = c2_21219; invoke(t39302, NM(159), SITE(25157), nullptr, uint32_t(0)); });
(void)({ const Value t39303 = c2_21219; ({ const Value t39304[] = {ax2_21255, Value((ay2_21256 - 1.0))}; invoke(t39303, NM(166), SITE(25158), t39304, uint32_t(2)); }); });
(void)({ const Value t39305 = c2_21219; ({ const Value t39306[] = {Value((num(ax2_21255) - 4.0)), Value((ay2_21256 - 8.0))}; invoke(t39305, NM(165), SITE(25159), t39306, uint32_t(2)); }); });
(void)({ const Value t39307 = c2_21219; ({ const Value t39308[] = {add(ax2_21255, Value(4.0)), Value((ay2_21256 - 8.0))}; invoke(t39307, NM(165), SITE(25160), t39308, uint32_t(2)); }); });
(void)({ const Value t39309 = c2_21219; invoke(t39309, NM(161), SITE(25161), nullptr, uint32_t(0)); });
(void)({ const Value t39310 = c2_21219; invoke(t39310, NM(38), SITE(25162), nullptr, uint32_t(0)); });
return undefined;
}
// at14 62501
Value f2416(Value x_21729, Value Y_21707, Value x02_21704, Value SP_21706, Value N8_21703) { Globals& G = *now_; 
return element(Y_21707, ({ const Value t40228[] = {Value(Jround(((num(x_21729) - num(x02_21704)) / num(SP_21706)))), Value(0.0), Value((num(N8_21703) - 1.0))}; call(G.clamp4_220, undefined, t40228, uint32_t(3)); }));
}
// ride3 68402
Value f2555(Value K_22683, Value q2_22684, double dx_22685, Value d_22686, double v_22687, Value T4_22688, double e_22689) { if (missing(e_22689)) e_22689 = 0.0; 
Value X_22690 = add(get(q2_22684, NM(77), SITE(26928)), Value(dx_22685)); const Value t42199 = listOf(({ const Value t42197 = T4_22688; ({ const Value t42198[] = {X_22690}; invoke(t42197, NM(53), SITE(26929), t42198, uint32_t(1)); }); })); Value x_22691 = element(t42199, 0.0); Value y_22692 = element(t42199, 1.0); Value P14_22693 = ({ Value t42201 = ({ Obj* t42200 = object(3); copyInto(t42200, T4_22688); t42200->put(NM(7), x_22691); t42200->put(NM(8), y_22692); Value{t42200}; }); f126(K_22683, t42201, made(SHAPE(183), {d_22686})); });
(void)({ const Value t42202 = K_22683; ({ const Value t42203[] = {TX(1942), X_22690, get(q2_22684, NM(108), SITE(26930)), made(SHAPE(428), {d_22686, Value(((num(get(K_22683, NM(123), SITE(26931))) * ((v_22687 > 3.0) ? 8.0 : 3.4)) + e_22689)), ({ Value t42204 = listed({TX(1943), TX(979), TX(1944)}); element(t42204, Jmod(double(i32(num(add(get(q2_22684, NM(110), SITE(26932)), Value(e_22689)))) & i32(3.0)), 3.0)); }), TX(1945)})}; invoke(t42202, NM(944), SITE(26933), t42203, uint32_t(4)); }); });
(void)({ const Value t42205 = P14_22693; ({ const Value t42206[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value(0.16), Value(1.2)}), listed({Value(0.1), Value(0.9)})})}), listed({Value(70.0), Value(86.0), Value(120.0)}), Value(Jmax(1.8, (0.16 * num(get(T4_22688, NM(235), SITE(26934))))))}; invoke(t42205, NM(246), SITE(26935), t42206, uint32_t(3)); }); });
(void)({ const Value t42207 = P14_22693; ({ const Value t42208[] = {listed({listed({listed({Value((-0.08)), Value(1.62)}), listed({Value((-0.02)), Value(2.2)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22689) & i32(1.0))), Value(Jmax(2.0, (0.26 * num(get(T4_22688, NM(235), SITE(26936))))))}; invoke(t42207, NM(246), SITE(26937), t42208, uint32_t(3)); }); });
(void)({ const Value t42209 = P14_22693; ({ const Value t42210[] = {listed({listed({listed({Value(0.0), Value(2.1)}), listed({Value(0.3), Value(1.8)})})}), element(listed({listed({Value(150.0), Value(70.0), Value(54.0)}), listed({Value(196.0), Value(178.0), Value(140.0)})}), double(i32(e_22689) & i32(1.0))), Value(Jmax(1.4, (0.1 * num(get(T4_22688, NM(235), SITE(26938))))))}; invoke(t42209, NM(246), SITE(26939), t42210, uint32_t(3)); }); });
(void)({ const Value t42211 = P14_22693; ({ const Value t42212[] = {Value(0.02), Value(2.4), Value(0.13), listed({Value(184.0), Value(140.0), Value(110.0)}), Value(false)}; invoke(t42211, NM(231), SITE(26940), t42212, uint32_t(5)); }); });
(void)({ const Value t42213 = P14_22693; ({ const Value t42214[] = {listed({listed({Value((-0.3)), Value(2.47)}), listed({Value(0.36), Value(2.47)}), listed({Value(0.16), Value(2.68)}), listed({Value((-0.12)), Value(2.68)})}), element(listed({listed({Value(96.0), Value(76.0), Value(56.0)}), listed({Value(206.0), Value(186.0), Value(140.0)})}), double(i32(e_22689) & i32(1.0)))}; invoke(t42213, NM(245), SITE(26941), t42214, uint32_t(2)); }); });
return undefined;
}
// function 69083
Value w2558(const Call& c) { (void)c;   const double a2_22696 = num(c.fn->held_()[0]); const double w_22697 = num(c.fn->held_()[1]); const double h4_22698 = num(c.fn->held_()[2]);  Value u_22715 = c[0]; 
return listed({Value((a2_22696 + (w_22697 * num(u_22715)))), Value(((h4_22698 - 3.0) + (2.6 * std::fabs(std::sin(((num(u_22715) * M_PI) * 3.0))))))});
}
// function 69107
Value w2562(const Call& c) { (void)c;     Value a2_22740 = c[0]; Value b_22741 = c[1]; 
return Value(({ Value t42424 = lengthOf(b_22741, SITE(27039)); (num(t42424) - num(lengthOf(a2_22740, SITE(27040)))); }));
}
// function 73191
Value w2715(const Call& c) { (void)c;   const Value c2_23785 = c.fn->held_()[0];  Value p_23808 = c[0]; Value i_23809 = c[1]; 
return ({ const Value t44618 = c2_23785; const Value t44619 = element(t44618, (truthy(i_23809) ? TX(102) : TX(103))); ({ const Value t44620[] = {element(p_23808, 0.0), element(p_23808, 1.0)}; call(t44619, t44618, t44620, uint32_t(2)); }); });
}
// function 73291
Value w2724(const Call& c) { (void)c;     Value q2_23898 = c[0]; 
return ({ const Value t44768 = get(q2_23898, NM(1553), SITE(28540)); truthy(t44768) ? t44768 : Value(0.0); });
}
// h4 75565
Value f2792(double X_24524, Value dx_24508, Value i0_24505, Value N8_24506, Value Y_24510) { Globals& G = *now_; 
Value u_24525 = ({ const Value t46237[] = {Value(((X_24524 / num(dx_24508)) - num(i0_24505))), Value(0.0), Value((num(N8_24506) - 1.001))}; call(G.clamp4_220, undefined, t46237, uint32_t(3)); }); double j_24526 = double(i32(num(u_24525)) | i32(0.0));
return ({ const Value t46238[] = {element(Y_24510, j_24526), element(Y_24510, (j_24526 + 1.0)), Value((num(u_24525) - j_24526))}; call(G.mix3_221, undefined, t46238, uint32_t(3)); });
}
// function 75808
Value w2810(const Call& c) { (void)c;   const double a2_24683 = num(c.fn->held_()[0]); const double w_24660 = num(c.fn->held_()[1]);  Value y_24685 = c[0]; 
return listed({listed({Value(a2_24683), y_24685}), listed({Value((a2_24683 + (w_24660 * 0.2))), y_24685})});
}
// cityblock 77554
Value f2862(Value K_25190, Value P14_25191, Value r_25192, Value mat5_25193, Value i_25194, Value W8_25195, Value X_25196) { Globals& G = *now_; 
const Value t47532 = K_25190; needObject(t47532); Value L3_25197 = get(t47532, NM(171), SITE(30061)); Value c2_25198 = get(t47532, NM(128), SITE(30062)); Value town2_25199 = ({ const Value t47533 = get(K_25190, NM(197), SITE(30063)); ({ const Value t47534[] = {Value(function(w2863, "", 1, {X_25196}, 2))}; invoke(t47533, NM(355), SITE(30064), t47534, uint32_t(1)); }); }); Value named_25200 = (truthy(town2_25199) ? ({ const Value t47536 = ({ const Value t47535[] = {get(K_25190, NM(119), SITE(30065)), town2_25199, W8_25195, Value(5.0), Value(6.0)}; call(G.once_366, undefined, t47535, uint32_t(5)); }); ({ const Value t47537[] = {i_25194}; invoke(t47536, NM(357), SITE(30066), t47537, uint32_t(1)); }); }) : Value((-1.0))); Value u_25201 = (equal(named_25200, Value(4.0)) ? Value(0.6) : (less(named_25200, Value(0.0), 3) ? Value(0.1) : ({ const Value t47538[] = {Value(function(w2864, "", 1, {K_25190}, 2)), i_25194}; call(G.lot_2369, undefined, t47538, uint32_t(2)); }))); double w_25202 = (num(W8_25195) - 2.4);

if (less(u_25201, Value(0.28), 0)) {
{
double fl_25227 = (9.0 + double(i32((num(({ const Value t47539[] = {Value(2.0)}; call(r_25192, undefined, t47539, uint32_t(1)); })) * 12.0)) | i32(0.0))); double h4_25228 = (3.4 + (fl_25227 * 3.3)); Value wall4_25229 = ({ const Value t47540[] = {({ Value t47542 = listed({listed({Value(196.0), Value(178.0), Value(150.0)}), listed({Value(168.0), Value(172.0), Value(172.0)}), listed({Value(206.0), Value(190.0), Value(168.0)}), listed({Value(178.0), Value(150.0), Value(126.0)})}); element(t47542, double(i32((num(({ const Value t47541[] = {Value(3.0)}; call(r_25192, undefined, t47541, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; call(mat5_25193, undefined, t47540, uint32_t(1)); });
(void)({ const Value t47543 = P14_25191; ({ const Value t47544[] = {Value(0.0), Value(0.0), Value(w_25202), Value(h4_25228), wall4_25229}; invoke(t47543, NM(82), SITE(30067), t47544, uint32_t(5)); }); });
(void)f2866(0.0, w_25202, 4.0, i_25194, P14_25191, K_25190, L3_25197, mat5_25193);
(void)f2865(0.4, 3.6, (w_25202 - 0.8), (h4_25228 - 4.0), 7.0, fl_25227, listed({Value(70.0), Value(88.0), Value(102.0)}), 3.0, i_25194, c2_25198, P14_25191, K_25190, L3_25197);
if (less(named_25200, Value(0.0), 3)) {
{
(void)({ const Value t47545 = P14_25191; ({ const Value t47546[] = {Value((w_25202 * 0.3)), Value(h4_25228), Value((w_25202 * 0.4)), Value(2.6), wall4_25229}; invoke(t47545, NM(82), SITE(30068), t47546, uint32_t(5)); }); });
(void)({ const Value t47547 = P14_25191; ({ const Value t47548[] = {Value((w_25202 * 0.1)), Value((h4_25228 + 2.6)), Value((w_25202 * 0.8)), Value(2.4), ({ const Value t47549[] = {({ Value t47551 = G.STRONG_2149; element(t47551, double(i32((num(({ const Value t47550[] = {Value(5.0)}; call(r_25192, undefined, t47550, uint32_t(1)); })) * 7.0)) | i32(0.0))); })}; call(mat5_25193, undefined, t47549, uint32_t(1)); })}; invoke(t47547, NM(82), SITE(30069), t47548, uint32_t(5)); }); });
(void)({ const Value t47552 = P14_25191; ({ const Value t47553[] = {element(listed({TX(2026), TX(2027), TX(2028), TX(2029)}), named_25200), Value((w_25202 / 2.0)), Value((h4_25228 + 3.1)), Value(1.5), ({ const Value t47554 = K_25190; ({ const Value t47555[] = {G.WHITE14_2342, Value(0.95)}; invoke(t47554, NM(233), SITE(30070), t47555, uint32_t(2)); }); })}; invoke(t47552, NM(37), SITE(30071), t47553, uint32_t(5)); }); });
if (less(get(L3_25197, NM(203), SITE(30072)), Value(0.01), 1)) {
(void)({ const Value t47556[] = {K_25190, ({ const Value t47557 = P14_25191; ({ const Value t47558[] = {Value((w_25202 / 2.0))}; invoke(t47557, NM(83), SITE(30073), t47558, uint32_t(1)); }); }), ({ const Value t47559 = P14_25191; ({ const Value t47560[] = {Value((h4_25228 + 3.8))}; invoke(t47559, NM(241), SITE(30074), t47560, uint32_t(1)); }); }), Value((9.0 * num(get(P14_25191, NM(235), SITE(30075))))), G.WARM14_2343, Value((0.3 * num(get(L3_25197, NM(203), SITE(30076)))))}; call(G.glow2_2239, undefined, t47556, uint32_t(6)); });
}
}
} else {
(void)({ const Value t47561 = P14_25191; ({ const Value t47562[] = {listed({listed({listed({Value((w_25202 / 2.0)), Value(h4_25228)}), listed({Value((w_25202 / 2.0)), Value((h4_25228 + 9.0))})})}), ({ const Value t47563[] = {listed({Value(150.0), Value(154.0), Value(156.0)})}; call(mat5_25193, undefined, t47563, uint32_t(1)); }), Value(1.2)}; invoke(t47561, NM(246), SITE(30077), t47562, uint32_t(3)); }); });
}
}
} else {
if (less(u_25201, Value(0.46), 0)) {
{
double h4_25230 = (46.0 + (40.0 * num(({ const Value t47564[] = {Value(2.0)}; call(r_25192, undefined, t47564, uint32_t(1)); })))); Value glass3_25231 = ({ const Value t47565[] = {({ Value t47567 = listed({listed({Value(104.0), Value(138.0), Value(156.0)}), listed({Value(118.0), Value(142.0), Value(138.0)}), listed({Value(146.0), Value(128.0), Value(104.0)})}); element(t47567, double(i32((num(({ const Value t47566[] = {Value(3.0)}; call(r_25192, undefined, t47566, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25193, undefined, t47565, uint32_t(1)); });
(void)({ const Value t47568 = P14_25191; ({ const Value t47569[] = {Value((-0.6)), Value(0.0), Value((w_25202 + 1.2)), Value(5.0), ({ const Value t47570[] = {listed({Value(176.0), Value(172.0), Value(162.0)})}; call(mat5_25193, undefined, t47570, uint32_t(1)); })}; invoke(t47568, NM(82), SITE(30078), t47569, uint32_t(5)); }); });
(void)f2866((-0.4), (w_25202 + 0.8), 3.0, i_25194, P14_25191, K_25190, L3_25197, mat5_25193);
(void)({ const Value t47571 = P14_25191; ({ const Value t47572[] = {(less(({ const Value t47573[] = {Value(4.0)}; call(r_25192, undefined, t47573, uint32_t(1)); }), Value(0.5), 0) ? listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25230)}), listed({Value((w_25202 * 0.55)), Value((h4_25230 + 5.0))}), listed({Value((w_25202 - 1.0)), Value(h4_25230)}), listed({Value((w_25202 - 1.0)), Value(5.0)})}) : listed({listed({Value(1.0), Value(5.0)}), listed({Value(1.0), Value(h4_25230)}), listed({Value((w_25202 - 1.0)), Value((h4_25230 + 7.0))}), listed({Value((w_25202 - 1.0)), Value(5.0)})})), glass3_25231}; invoke(t47571, NM(245), SITE(30079), t47572, uint32_t(2)); }); });
(void)f2865(1.4, 5.4, (w_25202 - 2.8), (h4_25230 - 7.0), 6.0, double(i32((h4_25230 / 3.8)) | i32(0.0)), listed({Value(74.0), Value(100.0), Value(116.0)}), 9.0, i_25194, c2_25198, P14_25191, K_25190, L3_25197);
(void)({ const Value t47574 = P14_25191; ({ const Value t47575[] = {({ const Value t47576 = global(NM(154), SITE(30080)); ({ const Value t47577[] = {made(SHAPE(11), {Value(5.0)}), Value(function(w2867, "", 2, {Value(w_25202), Value(h4_25230)}, 2))}; invoke(t47576, NM(100), SITE(30081), t47577, uint32_t(2)); }); }), ({ const Value t47578 = K_25190; ({ const Value t47579[] = {get(K_25190, NM(48), SITE(30082)), Value(0.22)}; invoke(t47578, NM(233), SITE(30083), t47579, uint32_t(2)); }); }), Value(0.7)}; invoke(t47574, NM(246), SITE(30084), t47575, uint32_t(3)); }); });
}
} else {
if (less(u_25201, Value(0.66), 0)) {
{
Value wall4_25234 = ({ const Value t47580[] = {({ Value t47582 = listed({listed({Value(226.0), Value(206.0), Value(168.0)}), listed({Value(206.0), Value(176.0), Value(150.0)}), listed({Value(188.0), Value(200.0), Value(190.0)})}); element(t47582, double(i32((num(({ const Value t47581[] = {Value(2.0)}; call(r_25192, undefined, t47581, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25193, undefined, t47580, uint32_t(1)); }); Value rim4_25235 = ({ const Value t47583[] = {listed({Value(238.0), Value(232.0), Value(214.0)})}; call(mat5_25193, undefined, t47583, uint32_t(1)); }); double h4_25236 = 13.4;
(void)({ const Value t47584 = P14_25191; ({ const Value t47585[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value(h4_25236)}), listed({Value((w_25202 - 3.0)), Value(h4_25236)}), listed({Value(w_25202), Value(h4_25236), Value(w_25202), Value((h4_25236 - 3.0))}), listed({Value(w_25202), Value(0.0)})}), wall4_25234}; invoke(t47584, NM(481), SITE(30085), t47585, uint32_t(2)); }); });
(void)f2866(0.0, w_25202, 4.0, i_25194, P14_25191, K_25190, L3_25197, mat5_25193);
{ double f3_25237 = 1.0;
for (; (f3_25237 < 4.0); (f3_25237 = (f3_25237 + 1.0))) {
{
(void)({ const Value t47587 = P14_25191; ({ const Value t47588[] = {Value((-0.3)), Value(((f3_25237 * 3.3) + 0.2)), Value((w_25202 + 0.5)), Value(0.4), rim4_25235, Value(false)}; invoke(t47587, NM(82), SITE(30086), t47588, uint32_t(6)); }); });
(void)({ double t47589 = ((f3_25237 * 3.3) + 0.8); Value t47590 = listed({Value(70.0), Value(80.0), Value(88.0)}); f2865(0.6, t47589, (w_25202 - 1.4), 2.5, 7.0, 1.0, t47590, (20.0 + f3_25237), i_25194, c2_25198, P14_25191, K_25190, L3_25197); });
}
} }
(void)({ const Value t47591 = P14_25191; ({ const Value t47592[] = {Value((w_25202 * 0.36)), Value(h4_25236), Value((w_25202 * 0.22)), Value(3.4), wall4_25234}; invoke(t47591, NM(82), SITE(30087), t47592, uint32_t(5)); }); });
(void)({ const Value t47593 = P14_25191; ({ const Value t47594[] = {listed({listed({listed({Value((w_25202 * 0.47)), Value((h4_25236 + 3.4))}), listed({Value((w_25202 * 0.47)), Value((h4_25236 + 7.0))})})}), ({ const Value t47595[] = {listed({Value(206.0), Value(202.0), Value(190.0)})}; call(mat5_25193, undefined, t47595, uint32_t(1)); }), Value(1.2)}; invoke(t47593, NM(246), SITE(30088), t47594, uint32_t(3)); }); });
if (equal(named_25200, Value(4.0))) {
(void)({ const Value t47596 = P14_25191; ({ const Value t47597[] = {TX(2030), Value((w_25202 * 0.47)), Value((h4_25236 + 1.0)), Value(1.0), ({ const Value t47598 = K_25190; ({ const Value t47599[] = {listed({Value(70.0), Value(56.0), Value(50.0)}), Value(0.8)}; invoke(t47598, NM(233), SITE(30089), t47599, uint32_t(2)); }); })}; invoke(t47596, NM(37), SITE(30090), t47597, uint32_t(5)); }); });
}
}
} else {
if (less(u_25201, Value(0.82), 0)) {
{
{ double e_25238 = 0.0;
for (; (e_25238 < 3.0); (e_25238 = (e_25238 + 1.0))) {
{
double a2_25239 = (e_25238 * 7.2); Value q2_25240 = ({ Value t47602 = G.STRONG_2149; element(t47602, double(i32((num(({ const Value t47601[] = {Value((10.0 + e_25238))}; call(r_25192, undefined, t47601, uint32_t(1)); })) * 9.0)) | i32(0.0))); });
(void)({ const Value t47603 = P14_25191; ({ const Value t47604[] = {Value(a2_25239), Value(0.1), Value(6.2), Value(2.6), ({ const Value t47605[] = {q2_25240}; call(mat5_25193, undefined, t47605, uint32_t(1)); })}; invoke(t47603, NM(82), SITE(30091), t47604, uint32_t(5)); }); });
if (less(get(P14_25191, NM(235), SITE(30092)), Value(4.0), 1)) {
(void)({ const Value t47606 = P14_25191; ({ const Value t47607[] = {({ const Value t47608 = global(NM(154), SITE(30093)); ({ const Value t47609[] = {made(SHAPE(11), {Value(15.0)}), Value(function(w2868, "", 2, {Value(a2_25239)}, 2))}; invoke(t47608, NM(100), SITE(30094), t47609, uint32_t(2)); }); }), ({ const Value t47610[] = {K_25190, Value(0.13)}; call(G.shade6_2349, undefined, t47610, uint32_t(2)); }), Value(0.6)}; invoke(t47606, NM(246), SITE(30095), t47607, uint32_t(3)); }); });
}
(void)({ const Value t47611 = P14_25191; ({ const Value t47612[] = {Value((a2_25239 + 0.6)), Value(0.9), Value(2.8), Value(1.3), ({ const Value t47613 = K_25190; ({ const Value t47614[] = {({ const Value t47615 = K_25190; ({ const Value t47616[] = {({ const Value t47617 = L3_25197; ({ const Value t47618[] = {listed({Value(54.0), Value(54.0), Value(58.0)})}; invoke(t47617, NM(267), SITE(30096), t47618, uint32_t(1)); }); }), G.WARM14_2343, Value((0.75 * num(get(L3_25197, NM(203), SITE(30097)))))}; invoke(t47615, NM(234), SITE(30098), t47616, uint32_t(3)); }); })}; invoke(t47613, NM(233), SITE(30099), t47614, uint32_t(1)); }); })}; invoke(t47611, NM(82), SITE(30100), t47612, uint32_t(5)); }); });
(void)({ const Value t47619 = P14_25191; ({ const Value t47620[] = {listed({listed({Value((a2_25239 + 0.3)), Value(2.2)}), listed({Value(a2_25239), Value(2.9)}), listed({Value((a2_25239 + 3.9)), Value(2.9)}), listed({Value((a2_25239 + 3.7)), Value(2.2)})}), ({ const Value t47621[] = {({ Value t47623 = G.STRONG_2149; element(t47623, double(i32((num(({ const Value t47622[] = {Value((20.0 + e_25238))}; call(r_25192, undefined, t47622, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25193, undefined, t47621, uint32_t(1)); })}; invoke(t47619, NM(245), SITE(30101), t47620, uint32_t(2)); }); });
(void)({ const Value t47624 = P14_25191; ({ const Value t47625[] = {Value((a2_25239 + 4.2)), Value(0.1), Value(1.0), Value(2.0), ({ const Value t47626[] = {listed({Value(92.0), Value(74.0), Value(62.0)})}; call(mat5_25193, undefined, t47626, uint32_t(1)); })}; invoke(t47624, NM(82), SITE(30102), t47625, uint32_t(5)); }); });
(void)({ const Value t47627 = P14_25191; ({ const Value t47628[] = {({ Value t47629 = listed({TX(2031), TX(2032), TX(2033), TX(2034), TX(2035), TX(2036)}); element(t47629, Jmod(double(i32(num(add(i_25194, Value(e_25238)))) & i32(255.0)), 6.0)); }), Value((a2_25239 + 3.1)), Value(2.82), Value(0.5), ({ const Value t47630 = K_25190; ({ const Value t47631[] = {listed({Value(44.0), Value(38.0), Value(38.0)}), Value(0.9)}; invoke(t47630, NM(233), SITE(30103), t47631, uint32_t(2)); }); })}; invoke(t47627, NM(37), SITE(30104), t47628, uint32_t(5)); }); });
if ((less(({ const Value t47632[] = {Value((30.0 + e_25238))}; call(r_25192, undefined, t47632, uint32_t(1)); }), Value(0.8), 0) && less(({ const Value t47633[] = {K_25190, add(i_25194, Value(e_25238))}; call(G.day10_2141, undefined, t47633, uint32_t(2)); }), Value(0.4), 1))) {
(void)({ const Value t47634 = K_25190; ({ const Value t47635[] = {add(add(X_25196, Value(a2_25239)), Value(1.8)), Value(60.0), ({ Obj* t47636 = object(2); copyInto(t47636, ({ const Value t47637 = K_25190; ({ const Value t47638[] = {add(i_25194, Value(e_25238))}; invoke(t47637, NM(353), SITE(30105), t47638, uint32_t(1)); }); })); t47636->put(NM(114), Value((truthy(double(i32(e_25238) & i32(1.0))) ? 1.0 : (-1.0)))); Value{t47636}; })}; invoke(t47634, NM(125), SITE(30106), t47635, uint32_t(3)); }); });
}
}
} }
(void)({ Value t47641 = add(add(X_25196, Value(w_25202)), Value(0.6)); Value t47642 = ({ 0.0; undefined; }); f2606(K_25190, TX(1978), t47641, Value(61.0), Value(8.0), i_25194, mat5_25193, t47642, ({ const Value t47639 = P14_25191; ({ const Value t47640[] = {Value(0.0)}; invoke(t47639, NM(241), SITE(30107), t47640, uint32_t(1)); }); })); });
}
} else {
if (less(u_25201, Value(0.93), 0)) {
{
double fl_25243 = (5.0 + double(i32((num(({ const Value t47643[] = {Value(2.0)}; call(r_25192, undefined, t47643, uint32_t(1)); })) * 5.0)) | i32(0.0))); Value wall4_25244 = ({ const Value t47644[] = {({ Value t47646 = listed({listed({Value(204.0), Value(150.0), Value(116.0)}), listed({Value(190.0), Value(184.0), Value(166.0)}), listed({Value(220.0), Value(200.0), Value(160.0)})}); element(t47646, double(i32((num(({ const Value t47645[] = {Value(3.0)}; call(r_25192, undefined, t47645, uint32_t(1)); })) * 3.0)) | i32(0.0))); })}; call(mat5_25193, undefined, t47644, uint32_t(1)); });
(void)({ const Value t47647 = P14_25191; ({ const Value t47648[] = {Value(0.0), Value(0.0), Value(w_25202), Value(((fl_25243 * 3.0) + 0.4)), wall4_25244}; invoke(t47647, NM(82), SITE(30108), t47648, uint32_t(5)); }); });
(void)f2865(0.5, 0.4, (w_25202 - 1.0), (fl_25243 * 3.0), 6.0, fl_25243, listed({Value(70.0), Value(78.0), Value(84.0)}), 31.0, i_25194, c2_25198, P14_25191, K_25190, L3_25197);
{ double f3_25245 = 0.0;
for (; (f3_25245 < fl_25243); (f3_25245 = (f3_25245 + 1.0))) {
{
(void)({ const Value t47650 = P14_25191; ({ const Value t47651[] = {Value(0.4), Value(((f3_25245 * 3.0) + 0.3)), Value((w_25202 * 0.4)), Value(0.9), ({ const Value t47652[] = {({ Value t47654 = G.STRONG_2149; element(t47654, double(i32((num(({ const Value t47653[] = {Value(4.0)}; call(r_25192, undefined, t47653, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25193, undefined, t47652, uint32_t(1)); }), Value(less(get(P14_25191, NM(235), SITE(30109)), Value(4.0), 1))}; invoke(t47650, NM(82), SITE(30110), t47651, uint32_t(6)); }); });
(void)({ const Value t47655 = P14_25191; ({ const Value t47656[] = {Value((w_25202 * 0.56)), Value(((f3_25245 * 3.0) + 0.3)), Value((w_25202 * 0.4)), Value(0.9), ({ const Value t47657[] = {({ Value t47659 = G.STRONG_2149; element(t47659, double(i32((num(({ const Value t47658[] = {Value(4.0)}; call(r_25192, undefined, t47658, uint32_t(1)); })) * 9.0)) | i32(0.0))); })}; call(mat5_25193, undefined, t47657, uint32_t(1)); }), Value(less(get(P14_25191, NM(235), SITE(30111)), Value(4.0), 1))}; invoke(t47655, NM(82), SITE(30112), t47656, uint32_t(6)); }); });
}
} }
{ double e_25246 = 0.0;
for (; (e_25246 < 4.0); (e_25246 = (e_25246 + 1.0))) {
(void)({ const Value t47661 = P14_25191; ({ const Value t47662[] = {listed({listed({listed({Value((w_25202 * (0.1 + (0.24 * e_25246)))), Value(((fl_25243 * 3.0) + 0.4))}), listed({Value((w_25202 * (0.1 + (0.24 * e_25246)))), Value(((fl_25243 * 3.0) + 1.6))})})}), ({ const Value t47663[] = {listed({Value(140.0), Value(142.0), Value(144.0)})}; call(mat5_25193, undefined, t47663, uint32_t(1)); }), Value(1.0)}; invoke(t47661, NM(246), SITE(30113), t47662, uint32_t(3)); }); });
} }
}
} else {
for (Walk t47664(listed({Value(4.0), Value(12.0), Value(19.0)})); t47664.next();) { Value a2_25247 = t47664.now();
(void)({ Value t47668 = (equal(a2_25247, Value(12.0)) ? TX(1978) : TX(1979)); Value t47669 = add(X_25196, a2_25247); double t47670 = (8.0 + (2.0 * num(({ const Value t47665[] = {a2_25247}; call(r_25192, undefined, t47665, uint32_t(1)); })))); Value t47671 = add(i_25194, a2_25247); Value t47672 = ({ 0.0; undefined; }); f2606(K_25190, t47668, t47669, Value(61.0), Value(t47670), t47671, mat5_25193, t47672, ({ const Value t47666 = P14_25191; ({ const Value t47667[] = {Value(0.0)}; invoke(t47666, NM(241), SITE(30114), t47667, uint32_t(1)); }); })); });
}
}
}
}
}
}
return undefined;
}
Value w2862(const Call& c) { (void)c;  return Value(f2862(c[0], c[1], c[2], c[3], c[4], c[5], c[6])); }
// oldbridge 81625
Value f2894(Value K_25474) { Globals& G = *now_; 
const Value t48179 = K_25474; needObject(t48179); Value c2_25475 = get(t48179, NM(128), SITE(30404)); Value css12_25476 = get(t48179, NM(233), SITE(30405)); Value mixc16_25477 = get(t48179, NM(234), SITE(30406)); Value L3_25478 = get(t48179, NM(171), SITE(30407)); Value PX_25479 = get(t48179, NM(296), SITE(30408)); Value PY_25480 = get(t48179, NM(297), SITE(30409)); Value f3_25481 = get(t48179, NM(181), SITE(30410)); Value dz_25482 = get(t48179, NM(285), SITE(30411)); Value box10_25483 = get(t48179, NM(82), SITE(30412)); Value right_25484 = get(t48179, NM(300), SITE(30413)); double z_25485 = 104.0; double m3_25486 = (num(f3_25481) / num(add(Value(z_25485), dz_25482))); double deck4_25487 = 4.6; double G16_25488 = 13.0; Value near__25489 = ({ const Value t48180 = get(K_25474, NM(197), SITE(30414)); ({ const Value t48181[] = {Value(function(w2895, "", 1, {}, 2))}; invoke(t48180, NM(52), SITE(30415), t48181, uint32_t(1)); }); });
if (!truthy(lengthOf(near__25489, SITE(30416)))) {
return undefined;
}
for (Walk t48182(near__25489); t48182.next();) { Value b_25491 = t48182.now();
{
double a0_25492 = ({ Value t48186 = add(get(b_25491, NM(77), SITE(30417)), Value(40.0)); Jmax(num(t48186), (num(({ Value t48185 = get(K_25474, NM(77), SITE(30418)); add(t48185, Value((({ Value t48184 = get(box10_25483, NM(7), SITE(30419)); (num(t48184) - num(({ const Value t48183[] = {get(K_25474, NM(77), SITE(30420)), Value(z_25485)}; call(PX_25479, undefined, t48183, uint32_t(2)); }))); }) / m3_25486))); })) - 20.0)); }); double b0_25493 = ({ double t48189 = (num(get(b_25491, NM(75), SITE(30421))) - 40.0); Jmin(t48189, num(add(({ Value t48188 = get(K_25474, NM(77), SITE(30422)); add(t48188, Value(((num(right_25484) - num(({ const Value t48187[] = {get(K_25474, NM(77), SITE(30423)), Value(z_25485)}; call(PX_25479, undefined, t48187, uint32_t(2)); }))) / m3_25486))); }), Value(20.0)))); });
if ((b0_25493 <= a0_25492)) {
continue;
}
Value gone2_25494 = ({ Value t48192 = get(b_25491, NM(77), SITE(30424)); add(t48192, Value(({ Value t48191 = get(b_25491, NM(58), SITE(30425)); (num(t48191) * (0.38 + (0.24 * num(({ const Value t48190[] = {Value(double(i32(num(get(b_25491, NM(77), SITE(30426)))) | i32(0.0))), Value(9.0)}; call(G.hash_224, undefined, t48190, uint32_t(2)); }))))); }))); }); Value col_25496 = ({ const Value t48193 = K_25474; ({ const Value t48194[] = {Value(z_25485), ({ const Value t48195 = L3_25478; ({ const Value t48196[] = {listed({Value(168.0), Value(156.0), Value(138.0)})}; invoke(t48195, NM(267), SITE(30427), t48196, uint32_t(1)); }); })}; invoke(t48193, NM(284), SITE(30428), t48194, uint32_t(2)); }); }); Value y_25497 = ({ const Value t48197[] = {Value(deck4_25487), Value(z_25485)}; call(PY_25480, undefined, t48197, uint32_t(2)); }); Value y02_25498 = ({ const Value t48198[] = {Value(0.0), Value(z_25485)}; call(PY_25480, undefined, t48198, uint32_t(2)); });
(void)({ const Value t48199 = c2_25475; invoke(t48199, NM(159), SITE(30429), nullptr, uint32_t(0)); });
{ double i_25500 = std::floor((a0_25492 / G16_25488));
for (; (i_25500 <= (b0_25493 / G16_25488)); (i_25500 = (i_25500 + 1.0))) {
{
double X_25501 = (i_25500 * G16_25488);
if ((less(Value(X_25501), add(get(b_25491, NM(77), SITE(30430)), Value(40.0)), 0) || (X_25501 > (num(get(b_25491, NM(75), SITE(30431))) - 40.0)))) {
continue;
}
Value x_25502 = ({ const Value t48201[] = {Value(X_25501), Value(z_25485)}; call(PX_25479, undefined, t48201, uint32_t(2)); }); double w_25503 = (1.5 * m3_25486);
if (!f2896(X_25501, gone2_25494, G16_25488)) {
(void)({ const Value t48202 = c2_25475; ({ const Value t48203[] = {Value((num(x_25502) - (w_25503 / 2.0))), add(y_25497, Value((0.9 * m3_25486))), Value(w_25503), Value(((num(y02_25498) - num(y_25497)) - (0.9 * m3_25486)))}; invoke(t48202, NM(214), SITE(30432), t48203, uint32_t(4)); }); });
} else {
(void)({ const Value t48204 = c2_25475; ({ const Value t48205[] = {Value((num(x_25502) - (w_25503 / 2.0))), add(y_25497, Value((2.6 * m3_25486))), Value(w_25503), Value(((num(y02_25498) - num(y_25497)) - (2.6 * m3_25486)))}; invoke(t48204, NM(214), SITE(30433), t48205, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t48208 = ({ const Value t48206[] = {({ const Value t48207[] = {col_25496, G.BLACK14_2467, Value(0.22)}; call(mixc16_25477, undefined, t48207, uint32_t(3)); })}; call(css12_25476, undefined, t48206, uint32_t(1)); }); set(c2_25475, NM(25), t48208, SITE(30434)); t48208; });
(void)({ const Value t48209 = c2_25475; invoke(t48209, NM(161), SITE(30435), nullptr, uint32_t(0)); });
(void)({ const Value t48211 = ({ const Value t48210[] = {get(K_25474, NM(48), SITE(30436)), Value(0.5)}; call(css12_25476, undefined, t48210, uint32_t(2)); }); set(c2_25475, NM(158), t48211, SITE(30437)); t48211; });
(void)({ const double t48212 = 0.8; set(c2_25475, NM(162), Value(t48212), SITE(30438)); t48212; });
(void)({ const Value t48213 = c2_25475; invoke(t48213, NM(163), SITE(30439), nullptr, uint32_t(0)); });
(void)({ const Value t48214 = c2_25475; invoke(t48214, NM(159), SITE(30440), nullptr, uint32_t(0)); });
for (Walk t48215(listed({listed({Value(a0_25492), Value(Jmin(b0_25493, (num(gone2_25494) - (G16_25488 * 1.5))))}), listed({Value(Jmax(a0_25492, num(add(gone2_25494, Value((G16_25488 * 1.5)))))), Value(b0_25493)})})); t48215.next();) { const Value t48216 = listOf(t48215.now()); Value p_25504 = element(t48216, 0.0); Value q2_25505 = element(t48216, 1.0);
if (less(q2_25505, p_25504, 1)) {
(void)({ const Value t48217 = c2_25475; ({ const Value t48218[] = {({ const Value t48219[] = {p_25504, Value(z_25485)}; call(PX_25479, undefined, t48219, uint32_t(2)); }), y_25497, Value(((num(q2_25505) - num(p_25504)) * m3_25486)), Value((1.0 * m3_25486))}; invoke(t48217, NM(214), SITE(30441), t48218, uint32_t(4)); }); });
}
}
(void)({ const Value t48221 = ({ const Value t48220[] = {col_25496}; call(css12_25476, undefined, t48220, uint32_t(1)); }); set(c2_25475, NM(25), t48221, SITE(30442)); t48221; });
(void)({ const Value t48222 = c2_25475; invoke(t48222, NM(161), SITE(30443), nullptr, uint32_t(0)); });
(void)({ const Value t48223 = c2_25475; invoke(t48223, NM(163), SITE(30444), nullptr, uint32_t(0)); });
(void)({ const Value t48224 = c2_25475; invoke(t48224, NM(159), SITE(30445), nullptr, uint32_t(0)); });
{ double i_25506 = std::floor((a0_25492 / 6.5));
for (; (i_25506 <= (b0_25493 / 6.5)); (i_25506 = (i_25506 + 1.0))) {
{
double X_25507 = (i_25506 * 6.5);
if ((((f2896(X_25507, gone2_25494, G16_25488) || f2896((X_25507 + 6.5), gone2_25494, G16_25488)) || less(Value(X_25507), add(get(b_25491, NM(77), SITE(30446)), Value(40.0)), 0)) || (X_25507 > (num(get(b_25491, NM(75), SITE(30447))) - 46.0)))) {
continue;
}
Value x_25508 = ({ const Value t48226[] = {Value(X_25507), Value(z_25485)}; call(PX_25479, undefined, t48226, uint32_t(2)); }); Value x2_25509 = ({ const Value t48227[] = {Value((X_25507 + 6.5)), Value(z_25485)}; call(PX_25479, undefined, t48227, uint32_t(2)); });
(void)({ const Value t48228 = c2_25475; ({ const Value t48229[] = {x_25508, y_25497}; invoke(t48228, NM(166), SITE(30448), t48229, uint32_t(2)); }); });
(void)({ const Value t48230 = c2_25475; ({ const Value t48231[] = {x_25508, Value((num(y_25497) - (1.1 * m3_25486)))}; invoke(t48230, NM(165), SITE(30449), t48231, uint32_t(2)); }); });
(void)({ const Value t48232 = c2_25475; ({ const Value t48233[] = {x_25508, Value((num(y_25497) - (1.0 * m3_25486)))}; invoke(t48232, NM(166), SITE(30450), t48233, uint32_t(2)); }); });
(void)({ const Value t48234 = c2_25475; ({ const Value t48235[] = {x2_25509, Value((num(y_25497) - (1.0 * m3_25486)))}; invoke(t48234, NM(165), SITE(30451), t48235, uint32_t(2)); }); });
(void)({ const Value t48236 = c2_25475; ({ const Value t48237[] = {x_25508, Value((num(y_25497) - (0.55 * m3_25486)))}; invoke(t48236, NM(166), SITE(30452), t48237, uint32_t(2)); }); });
(void)({ const Value t48238 = c2_25475; ({ const Value t48239[] = {x2_25509, Value((num(y_25497) - (0.55 * m3_25486)))}; invoke(t48238, NM(165), SITE(30453), t48239, uint32_t(2)); }); });
}
} }
(void)({ const Value t48244 = ({ const Value t48240[] = {({ const Value t48241[] = {({ const Value t48242 = L3_25478; ({ const Value t48243[] = {listed({Value(150.0), Value(116.0), Value(92.0)})}; invoke(t48242, NM(267), SITE(30454), t48243, uint32_t(1)); }); }), get(L3_25478, NM(48), SITE(30455)), Value(0.3)}; call(mixc16_25477, undefined, t48241, uint32_t(3)); }), Value(0.75)}; call(css12_25476, undefined, t48240, uint32_t(2)); }); set(c2_25475, NM(158), t48244, SITE(30456)); t48244; });
(void)({ const double t48245 = 0.9; set(c2_25475, NM(162), Value(t48245), SITE(30457)); t48245; });
(void)({ const Value t48246 = c2_25475; invoke(t48246, NM(163), SITE(30458), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// pussy 89211
Value f3073(Value K_27038, Value x_27039, double y_27040, double m3_27041, Value id_27042) { Globals& G = *now_; 
if (truthy(get(G.BEASTS_950, NM(1600), SITE(32555)))) {
(void)({ Value t51685 = get(K_27038, NM(128), SITE(32556)); f737(t51685, TX(910), x_27039, Value(y_27040), Value(m3_27041), made(SHAPE(472), {Value((truthy(Jmod(num(id_27042), 2.0)) ? 1.0 : (-1.0))), Value(0.7), ({ const Value t51681 = K_27038; ({ const Value t51682[] = {listed({Value(30.0), Value(32.0), Value(36.0)}), Value(0.6)}; invoke(t51681, NM(233), SITE(32557), t51682, uint32_t(2)); }); }), add(Value((num(get(K_27038, NM(123), SITE(32558))) * 2.0)), id_27042), get(K_27038, NM(123), SITE(32559)), ({ Value t51683 = listed({TX(2117), TX(2118), TX(1033), TX(2119)}); element(t51683, Jmod(num(id_27042), 4.0)); }), ({ Value t51684 = listed({TX(2120), TX(2121), TX(2122), TX(2123)}); element(t51684, Jmod(num(id_27042), 4.0)); })})); });
}
return undefined;
}
// function 89503
Value w3104(const Call& c) { Globals& G = *now_; (void)c;   const Value seen2_27113 = c.fn->held_()[0]; const double X_27191 = num(c.fn->held_()[1]); const Value thing2_27115 = c.fn->held_()[2]; const Value r_27190 = c.fn->held_()[3]; const Value busy3_27110 = c.fn->held_()[4]; const Value K_27103 = c.fn->held_()[5]; const Value i_27189 = c.fn->held_()[6]; const Value Q2_27104 = c.fn->held_()[7];   
if (!f3083(Value(X_27191), Value(43.0), undefined, K_27103, Q2_27104)) {
return undefined;
}
(void)f3086(TX(1814), Value(X_27191), Value(43.0), Value(2.0), Value(1.0), Value(0.0), G.BENCH_2763, seen2_27113, K_27103, Q2_27104);
if (less(({ const Value t52107[] = {Value(21.0)}; call(r_27190, undefined, t52107, uint32_t(1)); }), busy3_27110, 0)) {
(void)f3068(K_27103, Value((X_27191 - 0.4)), Value(42.9), ({ Obj* t52108 = object(4); copyInto(t52108, f3065(Value(std::floor((num(({ const Value t52109[] = {Value(22.0)}; call(r_27190, undefined, t52109, uint32_t(1)); })) * 1000000.0))))); t52108->put(NM(113), ({ Value t52111 = listed({TX(866), TX(1009), TX(1010), TX(866)}); element(t52111, double(i32((num(({ const Value t52110[] = {Value(23.0)}; call(r_27190, undefined, t52110, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); t52108->put(NM(114), Value(1.0)); t52108->put(NM(49), i_27189); Value{t52108}; }), MISSING);
}
if (({ Value t52113 = ({ const Value t52112[] = {Value(24.0)}; call(r_27190, undefined, t52112, uint32_t(1)); }); less(t52113, Value((num(busy3_27110) * 0.5)), 0); })) {
(void)f3068(K_27103, Value((X_27191 + 0.5)), Value(42.9), ({ Obj* t52114 = object(4); copyInto(t52114, f3065(Value(std::floor((num(({ const Value t52115[] = {Value(25.0)}; call(r_27190, undefined, t52115, uint32_t(1)); })) * 1000000.0))))); t52114->put(NM(113), TX(1010)); t52114->put(NM(114), Value((-1.0))); t52114->put(NM(49), add(i_27189, Value(4.0))); Value{t52114}; }), MISSING);
}
return undefined;
}
// mixc 90535
Value w3228(const Call& c) { (void)c;     Value p_27944 = c[0]; 
return p_27944;
}
// function 91380
Value w3271(const Call& c) { Globals& G = *now_; (void)c;   Box* i_28360 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value B12_28362 = c[0]; 
return ({ const Value t54721[] = {B12_28362, Value(12.0), Value(3.2), Value(Jmod((Jmod(num(i_28360->v), 6.0) + 6.0), 6.0))}; call(G.ROOF2_2830, undefined, t54721, uint32_t(4)); });
}
// slab 91565
Value f3287(Value K_28467, Value q2_28468, Value S37_28469, double k_28470) { Globals& G = *now_; 
Value X_28471 = element(get(q2_28468, NM(1582), SITE(34540)), k_28470); Value o_28472 = element(get(S37_28469, NM(112), SITE(34541)), k_28470); const Value t55026 = K_28467; needObject(t55026); Value c2_28473 = get(t55026, NM(128), SITE(34542)); const Value t55028 = ({ const Value t55027[] = {K_28467, X_28471}; call(G.quadOf_2831, undefined, t55027, uint32_t(2)); }); needObject(t55028); Value p_28474 = get(t55028, NM(221), SITE(34543)); Value quad2_28475 = get(t55028, NM(1623), SITE(34544)); double s2_28476 = (less(get(K_28467, NM(77), SITE(34545)), X_28471, 1) ? G.T2_2832 : (-G.T2_2832)); Value inner2_28477 = (truthy(get(q2_28468, NM(84), SITE(34547))) ? Value(equal(({ const Value t55029[] = {q2_28468, Value(Jmin((num(get(q2_28468, NM(1583), SITE(34546))) - 1.0), k_28470))}; call(G.role_2815, undefined, t55029, uint32_t(2)); }), Value(3.0))) : Value(0.0)); Value face4_28478 = (truthy(inner2_28477) ? listed({Value(214.0), Value(200.0), Value(172.0)}) : listed({Value(168.0), Value(176.0), Value(182.0)})); double up6_28479 = (G.HALF3_2806 * num(o_28472)); double z1_28480 = (num(G.Z1_2804) - 0.5);
(void)({ const Value t55030 = c2_28473; invoke(t55030, NM(31), SITE(34548), nullptr, uint32_t(0)); });
(void)({ const Value t55031 = c2_28473; invoke(t55031, NM(159), SITE(34549), nullptr, uint32_t(0)); });
(void)({ const Value t55032 = c2_28473; ({ Arr* t55033 = array(1); spread(t55033, ({ const Value t55034[] = {G.Z0_2803, Value(0.0), Value(s2_28476)}; call(p_28474, undefined, t55034, uint32_t(3)); })); const Value t55033r = invoke(t55032, NM(166), SITE(34550), t55033->a, uint32_t(t55033->n)); keep(t55033); t55033r; }); });
(void)({ const Value t55035 = c2_28473; ({ Arr* t55036 = array(1); spread(t55036, ({ const Value t55037[] = {Value(z1_28480), Value(0.0), Value(s2_28476)}; call(p_28474, undefined, t55037, uint32_t(3)); })); const Value t55036r = invoke(t55035, NM(165), SITE(34551), t55036->a, uint32_t(t55036->n)); keep(t55036); t55036r; }); });
(void)({ const Value t55038 = c2_28473; ({ Arr* t55039 = array(1); spread(t55039, ({ const Value t55040[] = {Value(z1_28480), Value(G.H3_2805), Value(s2_28476)}; call(p_28474, undefined, t55040, uint32_t(3)); })); const Value t55039r = invoke(t55038, NM(165), SITE(34552), t55039->a, uint32_t(t55039->n)); keep(t55039); t55039r; }); });
(void)({ const Value t55041 = c2_28473; ({ Arr* t55042 = array(1); spread(t55042, ({ const Value t55043[] = {G.Z0_2803, Value(G.H3_2805), Value(s2_28476)}; call(p_28474, undefined, t55043, uint32_t(3)); })); const Value t55042r = invoke(t55041, NM(165), SITE(34553), t55042->a, uint32_t(t55042->n)); keep(t55042); t55042r; }); });
(void)({ const Value t55044 = c2_28473; invoke(t55044, NM(164), SITE(34554), nullptr, uint32_t(0)); });
(void)({ const Value t55045 = c2_28473; invoke(t55045, NM(290), SITE(34555), nullptr, uint32_t(0)); });
for (Walk t55046(listed({listed({Value((-up6_28479)), Value(0.0)}), listed({Value((G.HALF3_2806 + up6_28479)), Value(1.0)})})); t55046.next();) { const Value t55047 = listOf(t55046.now()); Value y_28481 = element(t55047, 0.0); Value e_28482 = element(t55047, 1.0);
{
(void)({ const Value t55048[] = {G.Z0_2803, Value(z1_28480), y_28481, add(y_28481, Value(G.HALF3_2806)), ({ const Value t55049[] = {K_28467, face4_28478, Value((0.8 * num(({ const Value t55050[] = {K_28467}; call(G.soft5_2812, undefined, t55050, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t55049, uint32_t(3)); }), Value(s2_28476)}; call(quad2_28475, undefined, t55048, uint32_t(6)); });
(void)({ const Value t55051[] = {G.Z0_2803, Value(z1_28480), (truthy(e_28482) ? y_28481 : Value((num(add(y_28481, Value(G.HALF3_2806))) - 0.16))), (truthy(e_28482) ? add(y_28481, Value(0.16)) : add(y_28481, Value(G.HALF3_2806))), ({ const Value t55052[] = {K_28467, listed({Value(26.0), Value(28.0), Value(32.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t55052, uint32_t(3)); }), Value(s2_28476), Value(s2_28476), Value(0.0)}; call(quad2_28475, undefined, t55051, uint32_t(8)); });
Value h4_28483 = (truthy(e_28482) ? add(y_28481, Value(0.3)) : Value((num(add(y_28481, Value(G.HALF3_2806))) - 0.75)));
{ double i_28484 = 0.0;
for (; (i_28484 < 9.0); (i_28484 = (i_28484 + 1.0))) {
{
Value a2_28485 = ({ const Value t55054[] = {G.Z0_2803, Value(z1_28480), Value((i_28484 / 9.0))}; call(G.mix3_221, undefined, t55054, uint32_t(3)); }); Value b_28486 = ({ const Value t55055[] = {G.Z0_2803, Value(z1_28480), Value(((i_28484 + 0.5) / 9.0))}; call(G.mix3_221, undefined, t55055, uint32_t(3)); }); Value g_28487 = ({ const Value t55056[] = {G.Z0_2803, Value(z1_28480), Value(Jmin(1.0, ((i_28484 + 0.75) / 9.0)))}; call(G.mix3_221, undefined, t55056, uint32_t(3)); }); Value d_28488 = ({ const Value t55057[] = {G.Z0_2803, Value(z1_28480), Value(((i_28484 + 0.25) / 9.0))}; call(G.mix3_221, undefined, t55057, uint32_t(3)); });
(void)({ const Value t55058 = c2_28473; invoke(t55058, NM(159), SITE(34556), nullptr, uint32_t(0)); });
(void)({ const Value t55059 = c2_28473; ({ Arr* t55060 = array(1); spread(t55060, ({ const Value t55061[] = {a2_28485, h4_28483, Value(s2_28476)}; call(p_28474, undefined, t55061, uint32_t(3)); })); const Value t55060r = invoke(t55059, NM(166), SITE(34557), t55060->a, uint32_t(t55060->n)); keep(t55060); t55060r; }); });
(void)({ const Value t55062 = c2_28473; ({ Arr* t55063 = array(1); spread(t55063, ({ const Value t55064[] = {b_28486, h4_28483, Value(s2_28476)}; call(p_28474, undefined, t55064, uint32_t(3)); })); const Value t55063r = invoke(t55062, NM(165), SITE(34558), t55063->a, uint32_t(t55063->n)); keep(t55063); t55063r; }); });
(void)({ const Value t55065 = c2_28473; ({ Arr* t55066 = array(1); spread(t55066, ({ const Value t55067[] = {g_28487, add(h4_28483, Value(0.45)), Value(s2_28476)}; call(p_28474, undefined, t55067, uint32_t(3)); })); const Value t55066r = invoke(t55065, NM(165), SITE(34559), t55066->a, uint32_t(t55066->n)); keep(t55066); t55066r; }); });
(void)({ const Value t55068 = c2_28473; ({ Arr* t55069 = array(1); spread(t55069, ({ const Value t55070[] = {d_28488, add(h4_28483, Value(0.45)), Value(s2_28476)}; call(p_28474, undefined, t55070, uint32_t(3)); })); const Value t55069r = invoke(t55068, NM(165), SITE(34560), t55069->a, uint32_t(t55069->n)); keep(t55069); t55069r; }); });
(void)({ const Value t55071 = c2_28473; invoke(t55071, NM(164), SITE(34561), nullptr, uint32_t(0)); });
(void)({ const Value t55074 = ({ const Value t55072[] = {K_28467, listed({Value(222.0), Value(172.0), Value(56.0)}), Value((0.9 * num(({ const Value t55073[] = {K_28467}; call(G.soft5_2812, undefined, t55073, uint32_t(1)); }))))}; call(G.lit4_2813, undefined, t55072, uint32_t(3)); }); set(c2_28473, NM(25), t55074, SITE(34562)); t55074; });
(void)({ const Value t55075 = c2_28473; invoke(t55075, NM(161), SITE(34563), nullptr, uint32_t(0)); });
}
} }
for (Walk t55076(listed({Value(0.9), Value(1.5), Value(2.1)})); t55076.next();) { Value r_28489 = t55076.now();
{
Value hh_28490 = (truthy(e_28482) ? add(add(y_28481, r_28489), Value(0.2)) : Value(((num(add(y_28481, Value(G.HALF3_2806))) - num(r_28489)) - 0.4)));
(void)({ const Value t55077[] = {G.Z0_2803, Value(z1_28480), hh_28490, add(hh_28490, Value(0.14)), ({ const Value t55078[] = {K_28467, ({ const Value t55079 = face4_28478; ({ const Value t55080[] = {Value(function(w3288, "", 1, {}, 2))}; invoke(t55079, NM(16), SITE(34564), t55080, uint32_t(1)); }); }), Value(0.8)}; call(G.lit4_2813, undefined, t55078, uint32_t(3)); }), Value(s2_28476), Value(s2_28476), Value(0.3)}; call(quad2_28475, undefined, t55077, uint32_t(8)); });
}
}
}
}
(void)({ const Value t55082 = ({ const Value t55081[] = {K_28467, listed({Value(60.0), Value(64.0), Value(70.0)}), Value(1.0)}; call(G.lit4_2813, undefined, t55081, uint32_t(3)); }); set(c2_28473, NM(25), t55082, SITE(34565)); t55082; });
for (Walk t55083(listed({Value(((G.HALF3_2806 + up6_28479) + 0.5)), Value(((G.HALF3_2806 + up6_28479) + 2.2)), Value(((G.HALF3_2806 - up6_28479) - 0.6))})); t55083.next();) { Value y_28492 = t55083.now();
{
const Value t55085 = listOf(({ const Value t55084[] = {Value(z1_28480), y_28492, Value(s2_28476)}; call(p_28474, undefined, t55084, uint32_t(3)); })); Value x_28493 = element(t55085, 0.0); Value yy_28494 = element(t55085, 1.0);
(void)({ const Value t55086 = c2_28473; invoke(t55086, NM(159), SITE(34566), nullptr, uint32_t(0)); });
(void)({ const Value t55087 = c2_28473; ({ const Value t55088[] = {x_28493, yy_28494, Value(Jmax(1.0, ({ double t55089 = (0.16 * num(get(K_28467, NM(181), SITE(34567)))); (t55089 / num(add(Value(z1_28480), get(K_28467, NM(285), SITE(34568))))); }))), Value(0.0), Value(7.0)}; invoke(t55087, NM(175), SITE(34569), t55088, uint32_t(5)); }); });
(void)({ const Value t55090 = c2_28473; invoke(t55090, NM(161), SITE(34570), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t55091 = c2_28473; invoke(t55091, NM(38), SITE(34571), nullptr, uint32_t(0)); });
return undefined;
}
// trail2 92884
Value f3341(Value K_28881, Value o_28882, Value x_28883, Value y_28884, Value m3_28885) { Globals& G = *now_; 
double v_28886 = std::fabs(num(({ const Value t55920 = get(o_28882, NM(167), SITE(35112)); truthy(t55920) ? t55920 : Value(0.0); })));
if (truthy(({ const Value t55922 = ({ const bool t55921 = (v_28886 < 4.0); t55921 ? Value(t55921) : get(o_28882, NM(852), SITE(35113)); }); truthy(t55922) ? t55922 : get(K_28881, NM(124), SITE(35114)); }))) {
return undefined;
}
Value X_28887 = get(o_28882, NM(77), SITE(35115)); Value roof4_28888 = ({ const Value t55923[] = {get(K_28881, NM(119), SITE(35116)), X_28887}; call(G.roofOver_2665, undefined, t55923, uint32_t(2)); });
if (truthy(({ const Value t55933 = ({ const Value t55930 = ({ const Value t55926 = roof4_28888; truthy(t55926) ? t55926 : ({ const Value t55924 = G.FLOATS_2849; ({ const Value t55925[] = {get(o_28882, NM(135), SITE(35117))}; invoke(t55924, NM(57), SITE(35118), t55925, uint32_t(1)); }); }); }); truthy(t55930) ? t55930 : get(({ Value t55929 = get(K_28881, NM(372), SITE(35119)); element(t55929, get(({ const Value t55927 = get(K_28881, NM(119), SITE(35120)); ({ const Value t55928[] = {X_28887}; invoke(t55927, NM(87), SITE(35121), t55928, uint32_t(1)); }); }), NM(89), SITE(35122))); }), NM(99), SITE(35123)); }); truthy(t55933) ? t55933 : ({ const Value t55931 = get(K_28881, NM(197), SITE(35124)); ({ const Value t55932[] = {Value(function(w3342, "", 1, {X_28887}, 2))}; invoke(t55931, NM(55), SITE(35125), t55932, uint32_t(1)); }); }); }))) {
return undefined;
}
const Value t55934 = K_28881; needObject(t55934); Value c2_28889 = get(t55934, NM(128), SITE(35126)); Value L3_28890 = get(t55934, NM(171), SITE(35127)); Value css12_28891 = get(t55934, NM(233), SITE(35128)); Value mixc16_28892 = get(t55934, NM(234), SITE(35129)); Value time_28893 = get(t55934, NM(123), SITE(35130)); Value len2_28894 = ({ const Value t55935 = get(o_28882, NM(58), SITE(35131)); truthy(t55935) ? t55935 : Value(4.5); }); Value d_28895 = ({ const Value t55936 = get(o_28882, NM(114), SITE(35132)); truthy(t55936) ? t55936 : Value(1.0); }); double much2_28896 = ({ Value t55939 = ({ const Value t55937[] = {Value((v_28886 / 32.0))}; call(G.clamp4_220, undefined, t55937, uint32_t(1)); }); (num(t55939) * (0.55 + (0.45 * num(({ const Value t55938[] = {get(get(K_28881, NM(119), SITE(35133)), NM(106), SITE(35134)), Value(3600.0), Value((num(X_28887) / 90.0))}; call(G.noise_225, undefined, t55938, uint32_t(3)); }))))); }); Value col_28897 = listed({Value(188.0), Value(187.0), Value(182.0)});
double dir_28898 = (Jsign(num(({ const Value t55940 = get(o_28882, NM(167), SITE(35135)); truthy(t55940) ? t55940 : Value(1.0); }))) * num(d_28895)); Value H6_28899 = get(get(K_28881, NM(119), SITE(35136)), NM(40), SITE(35137)); bool own8_28900 = !!truthy(get(o_28882, NM(94), SITE(35138))); Value l_28901 = ({ const Value t55941[] = {get(K_28881, NM(119), SITE(35139)), (own8_28900 ? TX(1351) : ({ const Value t55942 = get(o_28882, NM(49), SITE(35140)); !t55942.none() ? t55942 : Value(5.0); })), Value((num(X_28887) - ((dir_28898 * num(len2_28894)) * 0.36))), Value((dir_28898 * v_28886)), time_28893, made(SHAPE(516), {Value((own8_28900 ? 90.0 : 36.0)), Value((own8_28900 ? 40.0 : 22.0)), Value(function(w3343, "much", 1, {Value(v_28886), K_28881}, 2)), Value(function(w3344, "r", 2, {o_28882}, 2))})}; call(G.fly2_6347, undefined, t55941, uint32_t(6)); }); Value y02_28902 = ({ const Value t55943[] = {X_28887}; call(H6_28899, undefined, t55943, uint32_t(1)); });
(void)({ const Value t55944 = c2_28889; invoke(t55944, NM(159), SITE(35141), nullptr, uint32_t(0)); });
for (Walk t55945(l_28901); t55945.next();) { Value g_28907 = t55945.now();
{
const Value t55947 = listOf(({ const Value t55946[] = {g_28907, time_28893}; call(G.place3_2635, undefined, t55946, uint32_t(2)); })); Value gx_28908 = element(t55947, 0.0); Value gh_28909 = element(t55947, 1.0); double e_28910 = Jmax(0.8, ((0.035 + (0.05 * num(get(g_28907, NM(216), SITE(35142))))) * num(m3_28885)));
(void)({ const Value t55948 = c2_28889; ({ const Value t55949[] = {Value((num(add(x_28883, Value(((num(gx_28908) - num(X_28887)) * num(m3_28885))))) - (e_28910 / 2.0))), Value(((num(y_28884) - ((num(add(({ const Value t55950[] = {gx_28908}; call(H6_28899, undefined, t55950, uint32_t(1)); }), gh_28909)) - num(y02_28902)) * num(m3_28885))) - (e_28910 / 2.0))), Value((e_28910 * 1.3)), Value(e_28910)}; invoke(t55948, NM(214), SITE(35143), t55949, uint32_t(4)); }); });
}
}
(void)({ const Value t55955 = ({ const Value t55951[] = {({ const Value t55952[] = {({ const Value t55953 = L3_28890; ({ const Value t55954[] = {col_28897}; invoke(t55953, NM(267), SITE(35144), t55954, uint32_t(1)); }); }), G.WHITE22_2887, Value(0.1)}; call(mixc16_28892, undefined, t55952, uint32_t(3)); }), Value(0.8)}; call(css12_28891, undefined, t55951, uint32_t(2)); }); set(c2_28889, NM(25), t55955, SITE(35145)); t55955; });
(void)({ const Value t55956 = c2_28889; invoke(t55956, NM(161), SITE(35146), nullptr, uint32_t(0)); });
return undefined;
}
Value w3341(const Call& c) { (void)c;  return Value(f3341(c[0], c[1], c[2], c[3], c[4])); }
// fuji 94385
Value f3375(Value K_29095) { Globals& G = *now_; 
const Value t56359 = K_29095; needObject(t56359); Value c2_29096 = get(t56359, NM(128), SITE(35381)); Value L3_29097 = get(t56359, NM(171), SITE(35382)); Value css12_29098 = get(t56359, NM(233), SITE(35383)); Value mixc16_29099 = get(t56359, NM(234), SITE(35384)); Value world_29100 = get(t56359, NM(119), SITE(35385)); Value here3_29101 = get(t56359, NM(120), SITE(35386)); Value here__29102 = ({ const Value t56360 = world_29100; ({ const Value t56361[] = {get(K_29095, NM(77), SITE(35387))}; invoke(t56360, NM(87), SITE(35388), t56361, uint32_t(1)); }); }); Value far7_29103 = get(get(here__29102, NM(90), SITE(35389)), NM(1630), SITE(35390)); double on13_29104 = std::fabs(((2.0 * num(({ const Value t56362 = world_29100; ({ const Value t56363[] = {get(K_29095, NM(77), SITE(35391)), Value(function(w3376, "", 1, {}, 2))}; invoke(t56362, NM(302), SITE(35392), t56363, uint32_t(2)); }); }))) - 1.0));
Value X_29105 = null;
if ((on13_29104 < 0.02)) {
return undefined;
}
if (truthy(far7_29103)) {
{
Value a2_29125 = get(here__29102, NM(98), SITE(35393)); Value b_29126 = get(here__29102, NM(75), SITE(35394));
{ Value q2_29127 = undefined;
for (; truthy(({ const Value t56368 = get(get((q2_29127 = ({ const Value t56365 = world_29100; ({ const Value t56366[] = {Value((num(a2_29125) - 1.0))}; invoke(t56365, NM(87), SITE(35395), t56366, uint32_t(1)); }); })), NM(90), SITE(35396)), NM(1630), SITE(35397)); !truthy(t56368) ? t56368 : Value((({ Value t56367 = get(here__29102, NM(98), SITE(35398)); (num(t56367) - num(a2_29125)); }) < 60000.0)); })); ) {
(void)(a2_29125 = get(q2_29127, NM(98), SITE(35399)));
} }
{ Value q2_29128 = undefined;
for (; truthy(({ const Value t56373 = get(get((q2_29128 = ({ const Value t56370 = world_29100; ({ const Value t56371[] = {add(b_29126, Value(1.0))}; invoke(t56370, NM(87), SITE(35400), t56371, uint32_t(1)); }); })), NM(90), SITE(35401)), NM(1630), SITE(35402)); !truthy(t56373) ? t56373 : Value((({ Value t56372 = b_29126; (num(t56372) - num(get(here__29102, NM(75), SITE(35403)))); }) < 60000.0)); })); ) {
(void)(b_29126 = get(q2_29128, NM(75), SITE(35404)));
} }
(void)(X_29105 = Value((num(({ Value t56374 = a2_29125; add(t56374, b_29126); })) / 2.0)));
}
} else {
(void)(X_29105 = ({ const Value t56375[] = {world_29100, get(K_29095, NM(77), SITE(35405))}; call(G.placeOf_3007, undefined, t56375, uint32_t(2)); }));
}
if (looseEqual(X_29105, null)) {
return undefined;
}
double D9_29106 = (truthy(far7_29103) ? 98000.0 : 14500.0); Value x_29107 = ({ const Value t56376 = K_29095; ({ const Value t56377[] = {X_29105, Value(D9_29106)}; invoke(t56376, NM(296), SITE(35406), t56377, uint32_t(2)); }); }); double u_29108 = ((num(get(K_29095, NM(181), SITE(35407))) / D9_29106) * 1000.0);
if ((less(x_29107, Value((num(get(get(K_29095, NM(82), SITE(35408)), NM(7), SITE(35409))) - (26.0 * u_29108))), 0) || less(x_29107, add(get(K_29095, NM(300), SITE(35410)), Value((26.0 * u_29108))), 1))) {
return undefined;
}
double clear2_29109 = ({ double t56383 = ({ double t56380 = (1.0 - num(({ const Value t56378[] = {get(here3_29101, NM(186), SITE(35411)), Value(0.62), Value(0.93)}; call(G.ease_223, undefined, t56378, uint32_t(3)); }))); (t56380 * (1.0 - num(({ const Value t56379[] = {get(here3_29101, NM(103), SITE(35412)), Value(0.02), Value(0.2)}; call(G.ease_223, undefined, t56379, uint32_t(3)); })))); }); (t56383 * (1.0 - num(({ const Value t56381[] = {({ const Value t56382 = get(here3_29101, NM(1145), SITE(35413)); truthy(t56382) ? t56382 : Value(0.0); }), Value(0.05), Value(0.4)}; call(G.ease_223, undefined, t56381, uint32_t(3)); })))); });
if ((clear2_29109 < 0.02)) {
return undefined;
}
Value d_29110 = ({ const Value t56384[] = {K_29095}; call(G.dayOf2_2950, undefined, t56384, uint32_t(1)); }); Value base10_29111 = ({ const Value t56385 = K_29095; ({ const Value t56386[] = {Value((truthy(far7_29103) ? 100.0 : 380.0)), Value(D9_29106)}; invoke(t56385, NM(297), SITE(35414), t56386, uint32_t(2)); }); }); double sun_29113 = ((std::sin(({ Value t56389 = get(get(get(K_29095, NM(321), SITE(35415)), NM(262), SITE(35416)), NM(327), SITE(35417)); (num(t56389) - (num(({ const Value t56387 = world_29100; ({ const Value t56388[] = {get(K_29095, NM(77), SITE(35418))}; invoke(t56387, NM(411), SITE(35419), t56388, uint32_t(1)); }); })) - (M_PI / 2.0))); })) >= 0.0) ? 1.0 : (-1.0)); Value summer3_29114 = ({ const Value t56390[] = {d_29110, Value(185.0), Value(200.0), Value(262.0), Value(276.0)}; call(G.span4_2954, undefined, t56390, uint32_t(5)); }); double al_29115 = ((clear2_29109 * on13_29104) * (truthy(far7_29103) ? 0.75 : 1.0));
Value air_29116 = (truthy(far7_29103) ? Value(0.74) : ({ const Value t56391[] = {Value(0.56), Value(0.42), ({ const Value t56392[] = {get(get(get(K_29095, NM(321), SITE(35420)), NM(262), SITE(35421)), NM(324), SITE(35422)), Value(0.05), Value(0.5)}; call(G.ease_223, undefined, t56392, uint32_t(3)); })}; call(G.mix3_221, undefined, t56391, uint32_t(3)); })); Value rock3_29117 = ({ const Value t56393[] = {({ const Value t56394[] = {({ const Value t56395 = L3_29097; ({ const Value t56396[] = {({ const Value t56397[] = {listed({Value(92.0), Value(98.0), Value(112.0)}), listed({Value(118.0), Value(92.0), Value(86.0)}), summer3_29114}; call(G.rgb7_2957, undefined, t56397, uint32_t(3)); })}; invoke(t56395, NM(204), SITE(35423), t56396, uint32_t(1)); }); }), get(L3_29097, NM(274), SITE(35424)), air_29116}; call(mixc16_29099, undefined, t56394, uint32_t(3)); }), get(L3_29097, NM(78), SITE(35425)), Value((0.25 * (1.0 - num(get(L3_29097, NM(263), SITE(35426))))))}; call(mixc16_29099, undefined, t56393, uint32_t(3)); }); Value snow2_29118 = ({ const Value t56398[] = {({ const Value t56399[] = {({ const Value t56400 = L3_29097; ({ const Value t56401[] = {listed({Value(236.0), Value(240.0), Value(244.0)})}; invoke(t56400, NM(204), SITE(35427), t56401, uint32_t(1)); }); }), get(L3_29097, NM(274), SITE(35428)), Value((num(air_29116) * 0.42))}; call(mixc16_29099, undefined, t56399, uint32_t(3)); }), get(L3_29097, NM(78), SITE(35429)), Value((0.5 * (1.0 - num(get(L3_29097, NM(263), SITE(35430))))))}; call(mixc16_29099, undefined, t56398, uint32_t(3)); });
Value flat10_29120 = ({ const Value t56402 = K_29095; ({ const Value t56403[] = {Value(0.0), Value(D9_29106)}; invoke(t56402, NM(297), SITE(35431), t56403, uint32_t(2)); }); });
if (!truthy(get(K_29095, NM(1469), SITE(35432)))) {
return f3379(c2_29096, al_29115, x_29107, u_29108, base10_29111, css12_29098, rock3_29117, mixc16_29099, L3_29097, d_29110, snow2_29118, far7_29103, sun_29113);
}
double w_29122 = ({ Value t56404 = get(K_29095, NM(300), SITE(35433)); (num(t56404) - num(get(get(K_29095, NM(82), SITE(35434)), NM(7), SITE(35435)))); });
(void)({ const Value t56405 = c2_29096; invoke(t56405, NM(31), SITE(35436), nullptr, uint32_t(0)); });
(void)({ const Value t56406 = c2_29096; invoke(t56406, NM(159), SITE(35437), nullptr, uint32_t(0)); });
(void)({ const Value t56407 = c2_29096; ({ const Value t56408[] = {get(get(K_29095, NM(82), SITE(35438)), NM(7), SITE(35439)), get(get(K_29095, NM(82), SITE(35440)), NM(8), SITE(35441)), Value(w_29122), Value((({ Value t56409 = get(K_29095, NM(609), SITE(35442)); (num(t56409) - num(get(get(K_29095, NM(82), SITE(35443)), NM(8), SITE(35444)))); }) + 0.5))}; invoke(t56407, NM(214), SITE(35445), t56408, uint32_t(4)); }); });
(void)({ const Value t56410 = c2_29096; invoke(t56410, NM(290), SITE(35446), nullptr, uint32_t(0)); });
(void)f3379(c2_29096, al_29115, x_29107, u_29108, base10_29111, css12_29098, rock3_29117, mixc16_29099, L3_29097, d_29110, snow2_29118, far7_29103, sun_29113);
(void)({ const Value t56411 = c2_29096; invoke(t56411, NM(38), SITE(35447), nullptr, uint32_t(0)); });
double calm2_29123 = (0.5 * (1.0 - (1.15 * num(({ const Value t56412[] = {K_29095}; call(G.roughOf_453, undefined, t56412, uint32_t(1)); })))));
if (truthy(({ const bool t56416 = ((calm2_29123 > 0.04) && !truthy(far7_29103)); !t56416 ? Value(t56416) : ({ const Value t56415 = get(({ Value t56413 = get(K_29095, NM(372), SITE(35448)); element(t56413, get(K_29095, NM(373), SITE(35449))); }), NM(421), SITE(35450)); truthy(t56415) ? t56415 : get(({ Value t56414 = get(K_29095, NM(372), SITE(35451)); element(t56414, get(K_29095, NM(375), SITE(35452))); }), NM(421), SITE(35453)); }); }))) {
{
(void)({ const Value t56417 = c2_29096; invoke(t56417, NM(31), SITE(35454), nullptr, uint32_t(0)); });
(void)({ const Value t56418 = c2_29096; invoke(t56418, NM(159), SITE(35455), nullptr, uint32_t(0)); });
(void)({ const Value t56419 = c2_29096; ({ const Value t56420[] = {get(get(K_29095, NM(82), SITE(35456)), NM(7), SITE(35457)), get(K_29095, NM(609), SITE(35458)), Value(w_29122), Value(({ Value t56421 = get(K_29095, NM(294), SITE(35459)); (num(t56421) - num(get(K_29095, NM(609), SITE(35460)))); }))}; invoke(t56419, NM(214), SITE(35461), t56420, uint32_t(4)); }); });
(void)({ const Value t56422 = c2_29096; invoke(t56422, NM(290), SITE(35462), nullptr, uint32_t(0)); });
(void)({ const Value t56423 = c2_29096; ({ const Value t56424[] = {Value(1.0), Value(0.0), Value(0.0), Value((-1.0)), Value(0.0), Value((2.0 * num(flat10_29120)))}; invoke(t56423, NM(1496), SITE(35463), t56424, uint32_t(6)); }); });
(void)({ const Value t56425 = c2_29096; const Value t56427 = get(t56425, NM(45), SITE(35464)); const double t56428 = (num(t56427) * calm2_29123); set(t56425, NM(45), Value(t56428), SITE(35465)); t56428; });
(void)f3379(c2_29096, al_29115, x_29107, u_29108, base10_29111, css12_29098, rock3_29117, mixc16_29099, L3_29097, d_29110, snow2_29118, far7_29103, sun_29113);
(void)({ const Value t56429 = c2_29096; invoke(t56429, NM(38), SITE(35466), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// function 98010
Value w3625(const Call& c) { Globals& G = *now_; (void)c;   const Value K_31007 = c.fn->held_()[0];  Value X_31021 = c[0]; 
return ({ const Value t61381[] = {K_31007, X_31021}; call(G.deckAt2_3100, undefined, t61381, uint32_t(2)); });
}
// banks 101012
Value f3677(Value sc_31430, Value L3_31431, Value out10_31432, double S03_31433, Value len2_31434, Value free4_31435) { Globals& G = *now_; 
if (!truthy(({ Value t62055 = G.PLOTS_3202; element(t62055, get(get(get(sc_31430, NM(4), SITE(38241)), NM(78), SITE(38242)), NM(49), SITE(38243))); }))) {
return undefined;
}
Value col_31436 = ({ const Value t62056 = sc_31430; ({ const Value t62057[] = {f742(listed({Value(112.0), Value(122.0), Value(66.0)}), undefined)}; invoke(t62056, NM(281), SITE(38244), t62057, uint32_t(1)); }); }); Value low9_31437 = f742(listed({Value(92.0), Value(100.0), Value(56.0)}), undefined);
for (Walk t62058(listed({Value((-1.0)), Value(1.0)})); t62058.next();) { Value side7_31438 = t62058.now();
{

{ double n3_31450 = 8.0;
for (; (n3_31450 <= 10.0); (n3_31450 = (n3_31450 + 1.0))) {
{
Value z0_31451 = ({ Value t62061 = ({ Value t62060 = G.Z4_3199; element(t62060, (n3_31450 + 1.0)); }); add(t62061, Value(((n3_31450 == 10.0) ? 4.0 : 0.0))); }); Value z1_31452 = ({ Value t62062 = G.Z4_3199; element(t62062, n3_31450); });
Value last4_31453 = null;
{ double X_31454 = (S03_31433 + 5.0);
for (; ({ double t62064 = X_31454; less(Value(t62064), add(Value(S03_31433), len2_31434), 0); }); (void)(X_31454 = (X_31454 + 10.0))) {
{
Value r_31455 = ({ double t62065 = X_31454; f3651(sc_31430, Value(t62065), Value(n3_31450), side7_31438); });
if ((!truthy(r_31455) || !truthy(({ const Value t62066[] = {Value(X_31454), Value(4.0)}; call(free4_31435, undefined, t62066, uint32_t(2)); })))) {
{
(void)(last4_31453 = null);
continue;
}
}
{
Value a2_31456 = f3678(Value((X_31454 - 5.0)), z1_31452, sc_31430, out10_31432, side7_31438); Value b_31457 = f3678(Value((X_31454 + 5.0)), z1_31452, sc_31430, out10_31432, side7_31438);
if (truthy(({ const Value t62069 = ({ const Value t62067 = a2_31456; !truthy(t62067) ? t62067 : b_31457; }); !truthy(t62069) ? t62069 : Value((std::fabs(({ Value t62068 = get(a2_31456, NM(182), SITE(38245)); (num(t62068) - num(get(b_31457, NM(182), SITE(38246)))); })) < 3.0)); }))) {
{
(void)({ const Value t62070 = L3_31431; ({ const Value t62071[] = {({ const Value t62072 = a2_31456; ({ const Value t62073[] = {Value((num(get(a2_31456, NM(182), SITE(38247))) - 0.1)), Value((-0.5))}; invoke(t62072, NM(216), SITE(38248), t62073, uint32_t(2)); }); }), ({ const Value t62074 = b_31457; ({ const Value t62075[] = {Value((num(get(b_31457, NM(182), SITE(38249))) - 0.1)), Value((-0.5))}; invoke(t62074, NM(216), SITE(38250), t62075, uint32_t(2)); }); }), ({ const Value t62076 = b_31457; ({ const Value t62077[] = {add(get(b_31457, NM(182), SITE(38251)), Value(0.34)), Value(0.0)}; invoke(t62076, NM(216), SITE(38252), t62077, uint32_t(2)); }); }), ({ const Value t62078 = a2_31456; ({ const Value t62079[] = {add(get(a2_31456, NM(182), SITE(38253)), Value(0.34)), Value(0.0)}; invoke(t62078, NM(216), SITE(38254), t62079, uint32_t(2)); }); }), col_31436, Value(0.0)}; invoke(t62070, NM(1623), SITE(38255), t62071, uint32_t(6)); }); });
(void)({ const Value t62080 = L3_31431; ({ const Value t62081[] = {({ const Value t62082 = a2_31456; ({ const Value t62083[] = {add(get(a2_31456, NM(182), SITE(38256)), Value(0.34)), Value(0.0)}; invoke(t62082, NM(216), SITE(38257), t62083, uint32_t(2)); }); }), ({ const Value t62084 = b_31457; ({ const Value t62085[] = {add(get(b_31457, NM(182), SITE(38258)), Value(0.34)), Value(0.0)}; invoke(t62084, NM(216), SITE(38259), t62085, uint32_t(2)); }); }), ({ const Value t62086 = b_31457; ({ const Value t62087[] = {Value((num(get(b_31457, NM(182), SITE(38260))) - 0.1)), Value(0.5)}; invoke(t62086, NM(216), SITE(38261), t62087, uint32_t(2)); }); }), ({ const Value t62088 = a2_31456; ({ const Value t62089[] = {Value((num(get(a2_31456, NM(182), SITE(38262))) - 0.1)), Value(0.5)}; invoke(t62088, NM(216), SITE(38263), t62089, uint32_t(2)); }); }), low9_31437, Value(0.0)}; invoke(t62080, NM(1623), SITE(38264), t62081, uint32_t(6)); }); });
}
}
}
if ((!equal(last4_31453, null) && ({ Value t62090 = last4_31453; !equal(t62090, element(r_31455, 2.0)); }))) {
{
Value G16_31458 = element(r_31455, 2.0); double M7_31459 = 3.0;
{ double j_31460 = 0.0;
for (; (j_31460 < M7_31459); (j_31460 = (j_31460 + 1.0))) {
{
Value za_31461 = ({ const Value t62092[] = {z0_31451, z1_31452, Value((j_31460 / M7_31459))}; call(G.mix3_221, undefined, t62092, uint32_t(3)); }); Value zb_31462 = ({ const Value t62093[] = {z0_31451, z1_31452, Value(((j_31460 + 1.0) / M7_31459))}; call(G.mix3_221, undefined, t62093, uint32_t(3)); }); Value a2_31463 = f3678(Value((num(G16_31458) - 0.5)), za_31461, sc_31430, out10_31432, side7_31438); Value a22_31464 = f3678(add(G16_31458, Value(0.5)), za_31461, sc_31430, out10_31432, side7_31438); Value b_31465 = f3678(Value((num(G16_31458) - 0.5)), zb_31462, sc_31430, out10_31432, side7_31438); Value b2_31466 = f3678(add(G16_31458, Value(0.5)), zb_31462, sc_31430, out10_31432, side7_31438);
if (((((!truthy(a2_31463) || !truthy(b_31465)) || !truthy(a22_31464)) || !truthy(b2_31466)) || (std::fabs(({ Value t62094 = get(a2_31463, NM(182), SITE(38265)); (num(t62094) - num(get(b_31465, NM(182), SITE(38266)))); })) > 4.0))) {
continue;
}
(void)({ const Value t62095 = L3_31431; ({ const Value t62096[] = {({ const Value t62097 = a2_31463; ({ const Value t62098[] = {add(get(a2_31463, NM(182), SITE(38267)), Value(0.3)), Value(0.0)}; invoke(t62097, NM(216), SITE(38268), t62098, uint32_t(2)); }); }), ({ const Value t62099 = a22_31464; ({ const Value t62100[] = {add(get(a2_31463, NM(182), SITE(38269)), Value(0.3)), Value(0.0)}; invoke(t62099, NM(216), SITE(38270), t62100, uint32_t(2)); }); }), ({ const Value t62101 = b2_31466; ({ const Value t62102[] = {add(get(b_31465, NM(182), SITE(38271)), Value(0.3)), Value(0.0)}; invoke(t62101, NM(216), SITE(38272), t62102, uint32_t(2)); }); }), ({ const Value t62103 = b_31465; ({ const Value t62104[] = {add(get(b_31465, NM(182), SITE(38273)), Value(0.3)), Value(0.0)}; invoke(t62103, NM(216), SITE(38274), t62104, uint32_t(2)); }); }), col_31436, Value(0.0)}; invoke(t62095, NM(1623), SITE(38275), t62096, uint32_t(6)); }); });
Value u_31467 = f3678(Value((num(G16_31458) - 0.5)), za_31461, sc_31430, out10_31432, side7_31438); Value v_31468 = f3678(Value((num(G16_31458) - 0.5)), zb_31462, sc_31430, out10_31432, side7_31438);
(void)({ const Value t62105 = L3_31431; ({ const Value t62106[] = {({ const Value t62107 = u_31467; ({ const Value t62108[] = {Value((num(get(a2_31463, NM(182), SITE(38276))) - 0.1)), Value(0.0)}; invoke(t62107, NM(216), SITE(38277), t62108, uint32_t(2)); }); }), ({ const Value t62109 = u_31467; ({ const Value t62110[] = {add(get(a2_31463, NM(182), SITE(38278)), Value(0.3)), Value(0.0)}; invoke(t62109, NM(216), SITE(38279), t62110, uint32_t(2)); }); }), ({ const Value t62111 = v_31468; ({ const Value t62112[] = {add(get(b_31465, NM(182), SITE(38280)), Value(0.3)), Value(0.0)}; invoke(t62111, NM(216), SITE(38281), t62112, uint32_t(2)); }); }), ({ const Value t62113 = v_31468; ({ const Value t62114[] = {Value((num(get(b_31465, NM(182), SITE(38282))) - 0.1)), Value(0.0)}; invoke(t62113, NM(216), SITE(38283), t62114, uint32_t(2)); }); }), low9_31437, Value(0.0)}; invoke(t62105, NM(1623), SITE(38284), t62106, uint32_t(6)); }); });
}
} }
}
}
(void)(last4_31453 = element(r_31455, 2.0));
}
} }
}
} }
}
}
return undefined;
}
// function 101342
Value w3701(const Call& c) { (void)c;   const Value ro_31639 = c.fn->held_()[0];  Value p2_31662 = c[0]; 
return add(f3698(p2_31662), Value(0.4));
}
// rag 104723
double f3837(Value k_32737, double j_32738, bool whole3_32728, Value h4_32726, double w_32724) { 
return (whole3_32728 ? 0.0 : ((0.34 * (num(({ const Value t64092[] = {Value((92.0 + j_32738)), k_32737}; call(h4_32726, undefined, t64092, uint32_t(2)); })) - 0.5)) * Jmin(1.0, (w_32724 / 1.4))));
}
// find 104922
Value f3864(Value w_32913, Value from3_32914, Value site_32915) { 

Value s2_32917 = from3_32914;
for (Walk t64285(({ const Value t64286 = get(site_32915, NM(376), SITE(39265)); truthy(t64286) ? t64286 : Value(array()); })); t64285.next();) { Value r_32921 = t64285.now();
{
if (!truthy(({ Value t64288; t64288 = ({ const Value t64289 = get(get(w_32913, NM(78), SITE(39266)), NM(392), SITE(39267)); if (t64289.none()) goto L64287; element(t64289, r_32921); }); L64287: t64288; }))) {
continue;
}
bool now4_32922 = (equal(get(({ const Value t64290 = w_32913; ({ const Value t64291[] = {from3_32914, Value(12.0)}; invoke(t64290, NM(53), SITE(39268), t64291, uint32_t(2)); }); }), NM(376), SITE(39269)), r_32921) && equal(get(({ const Value t64292 = w_32913; ({ const Value t64293[] = {add(from3_32914, Value(1500.0)), Value(12.0)}; invoke(t64292, NM(53), SITE(39270), t64293, uint32_t(2)); }); }), NM(376), SITE(39271)), r_32921)); Value q2_32923 = (now4_32922 ? from3_32914 : ({ Value t64295; t64295 = ({ const Value t64296 = w_32913; const Value t64297 = get(t64296, NM(402), SITE(39272)); if (t64297.none()) goto L64294; ({ const Value t64298[] = {r_32921, from3_32914}; call(t64297, t64296, t64298, uint32_t(2)); }); }); L64294: t64295; }));
if (((equal(q2_32923, null) || equal(q2_32923, ({ 0.0; undefined; }))) || ((num(q2_32923) - num(from3_32914)) > 2500000.0))) {
continue;
}
(void)(s2_32917 = (now4_32922 ? from3_32914 : add(q2_32923, Value(2700.0))));
break;
}
}
{ double i_32924 = 0.0;
for (; ((i_32924 < 60.0) && !f3865(s2_32917, w_32913)); (i_32924 = (i_32924 + 1.0))) {
(void)(s2_32917 = add(s2_32917, Value(250.0)));
} }
return s2_32917;
}
// solid3 107025
bool f3920(Value q2_33398) { 
return ((((!truthy(get(q2_33398, NM(849), SITE(39878))) && !truthy(get(q2_33398, NM(1272), SITE(39879)))) && less(get(q2_33398, NM(4), SITE(39880)), Value(1.7), 3)) && less(get(q2_33398, NM(161), SITE(39881)), Value(0.42), 1)) && (less(get(q2_33398, NM(182), SITE(39882)), Value(1.5), 3) || ((less(get(q2_33398, NM(182), SITE(39883)), Value(0.6), 1) && less(get(q2_33398, NM(4), SITE(39884)), Value(5.0), 1)) && ({ Value t65270 = get(q2_33398, NM(13), SITE(39885)); less(t65270, Value((1.03 * num(get(q2_33398, NM(450), SITE(39886))))), 1); }))));
}
// order 107357
Value f3947(Value l_33525) { Globals& G = *now_; 
Value g_33526 = ({ const Value t65615 = l_33525; ({ const Value t65616[] = {Value(function(w3948, "", 1, {}, 2))}; invoke(t65615, NM(52), SITE(40342), t65616, uint32_t(1)); }); });
{ double i_33530 = (num(lengthOf(g_33526, SITE(40343))) - 1.0);
for (; (i_33530 >= 0.0); (i_33530 = (i_33530 - 1.0))) {
{
Value s2_33531 = element(g_33526, i_33530);
double b_33532 = 0.0;
{ double e_33533 = (i_33530 + 1.0);
for (; ({ double t65619 = e_33533; less(Value(t65619), lengthOf(g_33526, SITE(40344)), 0); }); (e_33533 = (e_33533 + 1.0))) {
{
Value q2_33534 = element(g_33526, e_33533); Value c2_33535 = ({ const Value t65620[] = {get(s2_33531, NM(222), SITE(40345)), get(s2_33531, NM(223), SITE(40346)), get(q2_33534, NM(222), SITE(40347)), get(q2_33534, NM(223), SITE(40348))}; call(G.cross3_3410, undefined, t65620, uint32_t(4)); });
if (less(c2_33535, Value(0.2), 2)) {
continue;
}
if ((less(c2_33535, Value((0.8 * ({ Value t65621 = get(s2_33531, NM(4), SITE(40349)); Jmin(num(t65621), num(get(q2_33534, NM(4), SITE(40350)))); }))), 1) && (((equal(get(q2_33534, NM(56), SITE(40351)), TX(1857)) && ({ Value t65622 = get(s2_33531, NM(182), SITE(40352)); less(t65622, Value((0.5 * num(get(q2_33534, NM(182), SITE(40353))))), 0); })) && ({ Value t65623 = get(s2_33531, NM(4), SITE(40354)); less(t65623, Value((num(get(q2_33534, NM(4), SITE(40355))) * 0.7)), 1); })) || ((equal(get(s2_33531, NM(56), SITE(40356)), TX(1857)) && ({ Value t65624 = get(q2_33534, NM(182), SITE(40357)); less(t65624, Value((0.5 * num(get(s2_33531, NM(182), SITE(40358))))), 0); })) && ({ Value t65625 = get(q2_33534, NM(4), SITE(40359)); less(t65625, Value((num(get(s2_33531, NM(4), SITE(40360))) * 0.7)), 1); }))))) {
{
if (equal(get(q2_33534, NM(56), SITE(40361)), TX(1857))) {
{
(void)({ const double t65627 = ({ Value t65626 = get(s2_33531, NM(860), SITE(40362)); Jmax(num(t65626), (num(get(q2_33534, NM(860), SITE(40363))) * 0.8)); }); set(s2_33531, NM(860), Value(t65627), SITE(40364)); t65627; });
(void)(b_33532 = ({ double t65630 = b_33532; Jmax(t65630, num(({ Value t65629 = get(q2_33534, NM(96), SITE(40365)); add(t65629, Value((({ Value t65628 = get(q2_33534, NM(860), SITE(40366)); (num(t65628) - num(get(s2_33531, NM(860), SITE(40367)))); }) / 2.0))); }))); }));
}
} else {
{
(void)({ const double t65632 = ({ Value t65631 = get(q2_33534, NM(860), SITE(40368)); Jmax(num(t65631), (num(get(s2_33531, NM(860), SITE(40369))) * 0.8)); }); set(q2_33534, NM(860), Value(t65632), SITE(40370)); t65632; });
(void)(b_33532 = ({ double t65635 = b_33532; Jmax(t65635, num(({ Value t65634 = get(q2_33534, NM(96), SITE(40371)); add(t65634, Value((({ Value t65633 = get(q2_33534, NM(860), SITE(40372)); (num(t65633) - num(get(s2_33531, NM(860), SITE(40373)))); }) / 2.0))); }))); }));
}
}
continue;
}
}
if ((less(c2_33535, Value((0.45 * num(get(s2_33531, NM(4), SITE(40374))))), 1) && !(({ Value t65636 = get(q2_33534, NM(182), SITE(40375)); less(t65636, Value((0.55 * num(get(s2_33531, NM(182), SITE(40376))))), 0); }) && ({ Value t65637 = get(q2_33534, NM(4), SITE(40377)); less(t65637, Value((0.5 * num(get(s2_33531, NM(4), SITE(40378))))), 0); })))) {
(void)(b_33532 = ({ double t65639 = b_33532; Jmax(t65639, num(add(({ Value t65638 = get(q2_33534, NM(96), SITE(40379)); add(t65638, get(q2_33534, NM(860), SITE(40380))); }), Value(0.8)))); }));
} else {
if (((({ Value t65640 = get(q2_33534, NM(4), SITE(40381)); less(t65640, Value((0.6 * num(get(s2_33531, NM(4), SITE(40382))))), 0); }) && less(c2_33535, Value((0.8 * num(get(q2_33534, NM(4), SITE(40383))))), 1)) && ({ Value t65641 = get(q2_33534, NM(182), SITE(40384)); less(t65641, Value((0.8 * num(get(s2_33531, NM(182), SITE(40385))))), 0); }))) {
(void)({ const Value t65642 = s2_33531; set(q2_33534, NM(398), t65642, SITE(40386)); t65642; });
}
}
}
} }
(void)({ const double t65643 = b_33532; set(s2_33531, NM(96), Value(t65643), SITE(40387)); t65643; });
}
} }
for (Walk t65644(g_33526); t65644.next();) { Value q2_33536 = t65644.now();
if (truthy(({ const Value t65645 = get(q2_33536, NM(398), SITE(40388)); !truthy(t65645) ? t65645 : Value(equal(get(q2_33536, NM(96), SITE(40389)), Value(0.0))); }))) {
{
(void)({ const double t65647 = ({ Value t65646 = get(q2_33536, NM(860), SITE(40390)); Jmin(num(t65646), (less(get(q2_33536, NM(182), SITE(40392)), Value(14.0), 1) ? Jmax(1.8, num(get(q2_33536, NM(4), SITE(40391)))) : 1.8)); }); set(q2_33536, NM(860), Value(t65647), SITE(40393)); t65647; });
(void)({ const double t65649 = ({ Value t65648 = get(get(q2_33536, NM(398), SITE(40394)), NM(96), SITE(40395)); (num(t65648) - num(get(q2_33536, NM(860), SITE(40396)))); }); set(q2_33536, NM(96), Value(t65649), SITE(40397)); t65649; });
}
}
}
double base10_33527 = num(({ const Value t65650 = global(NM(14), SITE(40398)); ({ Arr* t65651 = array(2); t65651->push(Value(0.0)); spread(t65651, ({ const Value t65652 = g_33526; ({ const Value t65653[] = {Value(function(w3949, "", 1, {}, 2))}; invoke(t65652, NM(16), SITE(40399), t65653, uint32_t(1)); }); })); const Value t65651r = invoke(t65650, NM(287), SITE(40400), t65651->a, uint32_t(t65651->n)); keep(t65651); t65651r; }); }));
for (Walk t65654(g_33526); t65654.next();) { Value s2_33538 = t65654.now();
(void)({ const Value t65655 = s2_33538; const Value t65657 = get(t65655, NM(96), SITE(40401)); const double t65658 = (num(t65657) - base10_33527); set(t65655, NM(96), Value(t65658), SITE(40402)); t65658; });
}

for (Walk t65659(l_33525); t65659.next();) { Value s2_33542 = t65659.now();
if (equal(get(s2_33542, NM(1711), SITE(40403)), TX(2415))) {
(void)f3950(s2_33542);
}
}
for (Walk t65660(l_33525); t65660.next();) { Value s2_33543 = t65660.now();
if (equal(get(s2_33543, NM(1711), SITE(40404)), TX(2414))) {
{
Value u_33544 = ({ const Value t65661 = g_33526; ({ const Value t65662[] = {Value(function(w3951, "", 1, {s2_33543}, 2))}; invoke(t65661, NM(355), SITE(40405), t65662, uint32_t(1)); }); });
(void)({ const double t65663 = (truthy(u_33544) ? (num(get(u_33544, NM(96), SITE(40406))) - 0.5) : 0.0); set(s2_33543, NM(96), Value(t65663), SITE(40407)); t65663; });
}
}
}
return undefined;
}
// P32 107599
Value f3987(Value t_33728, Value w2_33729, Value y2_33730, double xs_33700, Value z_33701) { 
return listed({Value((xs_33700 + (num(w2_33729) * std::sin(num(t_33728))))), y2_33730, Value((num(z_33701) - (num(w2_33729) * std::cos(num(t_33728)))))});
}
// function 107618
Value w3990(const Call& c) { (void)c;   const double g_33752 = num(c.fn->held_()[0]);  Value q2_33753 = c[0]; 
return Value((num(q2_33753) / g_33752));
}
// dl 108117
double f4072(Value x_34218, Value b_34219, double sn_34185, Value sg_34175, double cs2_34184) { 
return ({ double t66681 = (num(x_34218) * sn_34185); (t66681 + (num((less(sg_34175, Value(0.0), 0) ? Value((-num(b_34219))) : b_34219)) * cs2_34184)); });
}
// at14 108173
Value f4085(Value x_34297, Value b_34298, Value off3_34277, Value sg_34281, Value cols_34283, Value sc_34273, Value M7_34282, Value out10_34275) { Globals& G = *now_; 
Value p_34299 = f4084(x_34297, cols_34283, sc_34273, M7_34282, sg_34281, out10_34275); Value o_34300 = ({ const Value t66735[] = {p_34299, ({ Value t66737 = ({ const Value t66736[] = {p_34299}; call(off3_34277, undefined, t66736, uint32_t(1)); }); add(t66737, Value((num(sg_34281) * num(b_34298)))); })}; call(G.bow2_3190, undefined, t66735, uint32_t(2)); });
return listed({({ Value t66738 = get(p_34299, NM(7), SITE(41271)); add(t66738, Value((num(get(p_34299, NM(128), SITE(41272))) * num(o_34300)))); }), ({ Value t66739 = get(p_34299, NM(108), SITE(41273)); add(t66739, Value((num(get(p_34299, NM(115), SITE(41274))) * num(o_34300)))); })});
}
Value w4085(const Call& c) { (void)c; const Value off3_34277 = c.fn->held_()[0]; const Value sg_34281 = c.fn->held_()[1]; const Value cols_34283 = c.fn->held_()[2]; const Value sc_34273 = c.fn->held_()[3]; const Value M7_34282 = c.fn->held_()[4]; const Value out10_34275 = c.fn->held_()[5]; return Value(f4085(c[0], c[1], off3_34277, sg_34281, cols_34283, sc_34273, M7_34282, out10_34275)); }
// gap 108442
Value f4117(Value x_34486, double X_34487, Value Y_34488, double W8_34489, Value pos_34490) { Globals& G = *now_; 
double a2_34492 = f4118(Value(0.0), X_34487, W8_34489); double b_34493 = f4118(Value(G.WIDE9_3446), X_34487, W8_34489); double p_34494 = f4118(pos_34490, X_34487, W8_34489); bool in__34495 = (less(pos_34490, Value((-G.EARLY_3447)), 3) && less(pos_34490, Value(G.WIDE9_3446), 0)); Value c2_34496 = (in__34495 ? TX(2425) : (less(pos_34490, Value(G.WIDE9_3446), 3) ? get(G.C_30, NM(1095), SITE(41511)) : get(G.C_30, NM(37), SITE(41512))));
(void)({ const Value t67014 = TX(2436); set(x_34486, NM(25), t67014, SITE(41513)); t67014; });
(void)({ const Value t67015 = x_34486; invoke(t67015, NM(159), SITE(41514), nullptr, uint32_t(0)); });
(void)({ const Value t67016 = x_34486; ({ const Value t67017[] = {Value(((X_34487 - W8_34489) - 8.0)), Value((num(Y_34488) - 25.0)), Value((W8_34489 + 16.0)), Value(41.0), Value(6.0)}; invoke(t67016, NM(1505), SITE(41515), t67017, uint32_t(5)); }); });
(void)({ const Value t67018 = x_34486; invoke(t67018, NM(161), SITE(41516), nullptr, uint32_t(0)); });
(void)({ const Value t67019 = TX(2423); set(x_34486, NM(25), t67019, SITE(41517)); t67019; });
(void)({ const Value t67020 = x_34486; ({ const Value t67021[] = {Value((X_34487 - W8_34489)), Y_34488, Value(W8_34489), Value(3.0)}; invoke(t67020, NM(44), SITE(41518), t67021, uint32_t(4)); }); });
(void)({ const Value t67022 = c2_34496; set(x_34486, NM(25), t67022, SITE(41519)); t67022; });
(void)({ const Value t67023 = x_34486; ({ const Value t67024[] = {Value((X_34487 - W8_34489)), Y_34488, Value(Jmax(0.0, ((p_34494 - X_34487) + W8_34489))), Value(3.0)}; invoke(t67023, NM(44), SITE(41520), t67024, uint32_t(4)); }); });
(void)({ const Value t67025 = (in__34495 ? TX(2425) : TX(2437)); set(x_34486, NM(25), t67025, SITE(41521)); t67025; });
(void)({ const Value t67026 = x_34486; ({ const Value t67027[] = {Value(a2_34492), Value((num(Y_34488) - 4.0)), Value((b_34493 - a2_34492)), Value(11.0)}; invoke(t67026, NM(44), SITE(41522), t67027, uint32_t(4)); }); });
(void)({ const Value t67028 = x_34486; invoke(t67028, NM(159), SITE(41523), nullptr, uint32_t(0)); });
(void)({ const Value t67029 = x_34486; ({ const Value t67030[] = {Value((p_34494 + 5.0)), add(Y_34488, Value(1.5))}; invoke(t67029, NM(166), SITE(41524), t67030, uint32_t(2)); }); });
(void)({ const Value t67031 = x_34486; ({ const Value t67032[] = {Value((p_34494 - 6.0)), Value((num(Y_34488) - 5.0))}; invoke(t67031, NM(165), SITE(41525), t67032, uint32_t(2)); }); });
(void)({ const Value t67033 = x_34486; ({ const Value t67034[] = {Value((p_34494 - 6.0)), add(Y_34488, Value(8.0))}; invoke(t67033, NM(165), SITE(41526), t67034, uint32_t(2)); }); });
(void)({ const Value t67035 = x_34486; invoke(t67035, NM(164), SITE(41527), nullptr, uint32_t(0)); });
(void)({ const Value t67036 = TX(1357); set(x_34486, NM(25), t67036, SITE(41528)); t67036; });
(void)({ const Value t67037 = x_34486; invoke(t67037, NM(161), SITE(41529), nullptr, uint32_t(0)); });
(void)({ const Value t67038 = TX(2438); set(x_34486, NM(158), t67038, SITE(41530)); t67038; });
(void)({ const double t67039 = 1.0; set(x_34486, NM(162), Value(t67039), SITE(41531)); t67039; });
(void)({ const Value t67040 = x_34486; invoke(t67040, NM(163), SITE(41532), nullptr, uint32_t(0)); });
(void)({ const Value t67042 = ({ const Value t67041[] = {Value(14.0), Value(600.0)}; call(G.F_31, undefined, t67041, uint32_t(2)); }); set(x_34486, NM(24), t67042, SITE(41533)); t67042; });
(void)({ const Value t67043 = c2_34496; set(x_34486, NM(25), t67043, SITE(41534)); t67043; });
(void)({ const Value t67044 = x_34486; ({ const Value t67045[] = {(in__34495 ? TX(2439) : (less(pos_34490, Value(0.0), 1) ? glue({({ const Value t67046 = G.U_21; ({ const Value t67047[] = {TX(2440), pos_34490, Value(1.0)}; invoke(t67046, NM(77), SITE(41535), t67047, uint32_t(3)); }); }), TX(2441)}) : glue({({ const Value t67048 = G.U_21; ({ const Value t67049[] = {TX(2440), Value((-num(pos_34490))), Value(1.0)}; invoke(t67048, NM(77), SITE(41536), t67049, uint32_t(3)); }); }), TX(2442)}))), Value((X_34487 - W8_34489)), Value((num(Y_34488) - 9.0))}; invoke(t67044, NM(29), SITE(41537), t67045, uint32_t(3)); }); });
return undefined;
}
// barrier 109645
Value f4197(Value A3_34985, Value st4_34986) { Globals& G = *now_; 
Value m3_34987 = get(get(A3_34985, NM(4), SITE(42117)), NM(92), SITE(42118)); Value E2_34988 = get(m3_34987, NM(75), SITE(42119)); Value H6_34989 = ({ const Value t68112 = A3_34985; Value t68111 = get(t68112, NM(1747), SITE(42120)); if (!truthy(t68111)) { t68111 = ({ const Value t68113[] = {Value(900.0)}; construct(G.Heap_3585, t68113, uint32_t(1)); }); set(t68112, NM(1747), t68111, SITE(42121)); } t68111; }); Value W8_34990 = get(st4_34986, NM(1437), SITE(42122)); Value c2_34991 = ({ Value t68115; t68115 = ({ const Value t68116 = W8_34990; if (t68116.none()) goto L68114; get(t68116, NM(1078), SITE(42123)); }); L68114: t68115; }); Value was_34992 = ({ const Value t68117 = get(A3_34985, NM(1748), SITE(42124)); truthy(t68117) ? t68117 : TX(2); }); Value key7_34993 = (truthy(c2_34991) ? ({ const Value t68118 = get(W8_34990, NM(122), SITE(42125)); ({ const Value t68119[] = {Value(3.0)}; invoke(t68118, NM(174), SITE(42126), t68119, uint32_t(1)); }); }) : TX(2489));
if ((({ Value t68120 = add(get(m3_34987, NM(77), SITE(42127)), E2_34988); (num(t68120) - num(get(st4_34986, NM(77), SITE(42128)))); }) > 1500.0)) {
{
(void)({ const Value t68121 = null; set(A3_34985, NM(1749), t68121, SITE(42129)); t68121; });
return undefined;
}
}
Value p_34994 = ({ const Value t68122 = get(A3_34985, NM(1430), SITE(42130)); ({ const Value t68123[] = {add(get(m3_34987, NM(77), SITE(42131)), E2_34988), Value(object())}; invoke(t68122, NM(53), SITE(42132), t68123, uint32_t(2)); }); }); Value e_34995 = get(A3_34985, NM(802), SITE(42133)); double ca_34996 = std::cos(num(get(p_34994, NM(95), SITE(42134)))); double sa_34997 = std::sin(num(get(p_34994, NM(95), SITE(42135))));
if (!equal(was_34992, key7_34993)) {
{
(void)({ const Value t68124 = key7_34993; set(A3_34985, NM(1748), t68124, SITE(42136)); t68124; });
(void)({ const double t68125 = 0.0; set(H6_34989, NM(115), Value(t68125), SITE(42137)); t68125; });
Value mid5_34998 = ({ const Value t68129 = ({ Value t68127; t68127 = get(({ const Value t68128 = W8_34990; if (t68128.none()) goto L68126; get(t68128, NM(221), SITE(42138)); }), NM(84), SITE(42139)); L68126: t68127; }); truthy(t68129) ? t68129 : Value(0.0); }); Value give_34999 = (truthy(c2_34991) ? ({ const Value t68130[] = {c2_34991, get(W8_34990, NM(122), SITE(42140))}; call(G.wallAt_3479, undefined, t68130, uint32_t(2)); }) : Value(0.0)); double soft9_35000 = (truthy(c2_34991) ? Jmax(num(give_34999), (({ Value t68131 = get(c2_34991, NM(270), SITE(42141)); Jmin(num(t68131), num(get(c2_34991, NM(237), SITE(42142)))); }) + 0.1)) : 0.0);

{ double i_35022 = 0.0;
for (; (i_35022 < 44.0); (i_35022 = (i_35022 + 1.0))) {
{
double o_35023 = ({ double t68133 = G.EL2_3501; (t68133 + (i_35022 * 0.235)); }); Value q2_35024 = (truthy(double(i32(double(i32(i_35022) >> (u32(2.0) & 31))) & i32(1.0))) ? G.RED16_3522 : G.WHITE27_3523);
(void)f4201(0.0, 0.0, Value(o_35023), Value((o_35023 + 0.235)), 0.0, 1.15, q2_35024, give_34999, undefined, H6_34989, mid5_34998, ca_34996, sa_34997);
(void)({ Value t68135 = f4199(G.WHITE27_3523, 0.8); f4201(0.0, 0.8, Value(o_35023), Value((o_35023 + 0.235)), 1.15, 1.15, t68135, give_34999, Value(({ double t68134 = (num(give_34999) * 0.6); Jmax(t68134, (num(give_34999) - 0.55)); })), H6_34989, mid5_34998, ca_34996, sa_34997); });
}
} }
{ double r_35025 = 0.0;
for (; (r_35025 < 3.0); (r_35025 = (r_35025 + 1.0))) {
{ double i_35026 = 0.0;
for (; (i_35026 < 17.0); (i_35026 = (i_35026 + 1.0))) {
{
double o_35027 = ({ double t68138 = (G.EL2_3501 + 0.05); (t68138 + (i_35026 * 0.605)); }); double lean5_35028 = (truthy(c2_34991) ? ((0.05 * std::sin(({ double t68139 = (i_35026 * 3.1); (t68139 + (r_35025 * 2.3)); }))) * Jmin(1.0, soft9_35000)) : 0.0); double d_35029 = Jmin((soft9_35000 + 0.45), num(add(give_34999, Value(0.55))));
for (Walk t68140(listed({listed({Value(0.0), Value(0.13), Value(0.7)}), listed({Value(0.13), Value(0.41), Value(1.0)}), listed({Value(0.41), Value(0.54), Value(0.7)})})); t68140.next();) { const Value t68141 = listOf(t68140.now()); Value a2_35030 = element(t68141, 0.0); Value b_35031 = element(t68141, 1.0); Value k_35032 = element(t68141, 2.0);
(void)({ Value t68144 = add(Value(o_35027), a2_35030); Value t68145 = add(Value(o_35027), b_35031); double t68146 = ((r_35025 * 0.27) + 0.01); double t68147 = ((r_35025 * 0.27) + 0.25); Value t68148 = ({ Value t68143 = G.DARK8_3521; f4199(t68143, (num(k_35032) * (1.0 + (0.12 * double(i32(({ double t68142 = i_35026; (t68142 + r_35025); })) & i32(1.0)))))); }); f4201((-0.7), (-0.7), t68144, t68145, t68146, t68147, t68148, Value((truthy(c2_34991) ? (d_35029 + lean5_35028) : 0.0)), undefined, H6_34989, mid5_34998, ca_34996, sa_34997); });
}
}
} }
} }
{ double i_35033 = 0.0;
for (; (i_35033 < 17.0); (i_35033 = (i_35033 + 1.0))) {
(void)({ double t68152 = ({ double t68150 = (G.EL2_3501 + 0.05); (t68150 + (i_35033 * 0.605)); }); double t68153 = ({ double t68151 = (G.EL2_3501 + 0.59); (t68151 + (i_35033 * 0.605)); }); Value t68154 = f4199(G.DARK8_3521, 1.3); f4201((-0.7), 0.0, Value(t68152), Value(t68153), 0.8, 0.8, t68154, Value((truthy(c2_34991) ? Jmin((soft9_35000 + 0.45), num(add(give_34999, Value(0.55)))) : 0.0)), give_34999, H6_34989, mid5_34998, ca_34996, sa_34997); });
} }
}
}
(void)({ const Value t68155 = get(A3_34985, NM(312), SITE(42143)); ({ const Value t68156[] = {TX(1763)}; invoke(t68155, NM(596), SITE(42144), t68156, uint32_t(1)); }); });
(void)({ const Value t68157 = p_34994; set(A3_34985, NM(1749), t68157, SITE(42145)); t68157; });
(void)({ const Value t68158 = get(A3_34985, NM(312), SITE(42146)); ({ const Value t68159[] = {TX(2490), Value(1.0)}; invoke(t68158, NM(179), SITE(42147), t68159, uint32_t(2)); }); });
(void)f4203(A3_34985);
return undefined;
}
Value w4197(const Call& c) { (void)c;  return Value(f4197(c[0], c[1])); }
// on13 109709
Value f4206(Value e_35067, double i_35068, Value c2_35069, Value A3_35050, double X_35055) { 
Value p_35070 = f4205(e_35067, i_35068, A3_35050, X_35055);
(void)({ const Value t68233 = A3_35050; ({ const Value t68234[] = {p_35070, Value(0.38), c2_35069, Value(0.95)}; invoke(t68233, NM(824), SITE(42211), t68234, uint32_t(4)); }); });
(void)({ const Value t68235 = A3_35050; ({ const Value t68236[] = {p_35070, Value(0.14), listed({Value(1.0), Value(1.0), Value(0.92)}), Value(0.8)}; invoke(t68235, NM(824), SITE(42212), t68236, uint32_t(4)); }); });
return undefined;
}
// l 112804
Value f4341(double least_35863, Value y02_35854, Value y12_35855, Value z_35859, double d_35860, Value trim__35789, Value two7_35774, Value body__35788, Value D9_35783, Value A3_35767, Value high4_35766, Value S37_35765) { 
Value o2_35864 = Value(array());
{ Box* y_35865 = box(y02_35854);
for (bool t69476 = false;; t69476 = true) { if (t69476) { y_35865 = box(y_35865->v); (void)(y_35865->v = add(y_35865->v, Value(0.5)));
 } if (!less(y_35865->v, y12_35855, 0)) break;
(void)({ const Value t69477 = o2_35864; ({ const Value t69478[] = {({ Value t69481 = ({ const Value t69479 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0)}); ({ const Value t69480[] = {Value(function(w4342, "", 1, {z_35859, Value(d_35860), Value(reinterpret_cast<uint64_t>(y_35865), 0), A3_35767, high4_35766, S37_35765}, 2))}; invoke(t69479, NM(16), SITE(43004), t69480, uint32_t(1)); }); }); f4334(t69481, f4331(y_35865->v, trim__35789, two7_35774, body__35788), Value(least_35863), D9_35783); })}; invoke(t69477, NM(2), SITE(43005), t69478, uint32_t(1)); }); });
} }
return o2_35864;
}
// out10 113028
Value f4382(Value q2_36080, Value sec7_36076) { 
return add(add(TX(1643), ({ const Value t69630 = ({ const Value t69628 = ({ Arr* t69621 = array(2); spread(t69621, ({ const Value t69622 = sec7_36076; ({ const Value t69623[] = {Value(function(w4383, "", 1, {}, 2))}; invoke(t69622, NM(16), SITE(43123), t69623, uint32_t(1)); }); })); spread(t69621, ({ const Value t69626 = ({ const Value t69625 = ({ const Value t69624 = sec7_36076; invoke(t69624, NM(211), SITE(43124), nullptr, uint32_t(0)); }); invoke(t69625, NM(201), SITE(43125), nullptr, uint32_t(0)); }); ({ const Value t69627[] = {Value(function(w4384, "", 1, {}, 2))}; invoke(t69626, NM(16), SITE(43126), t69627, uint32_t(1)); }); })); Value{t69621}; }); ({ const Value t69629[] = {Value(function(w4385, "", 1, {}, 2))}; invoke(t69628, NM(16), SITE(43127), t69629, uint32_t(1)); }); }); ({ const Value t69631[] = {TX(2495)}; invoke(t69630, NM(17), SITE(43128), t69631, uint32_t(1)); }); })), TX(2496));
}
// function 113306
Value w4425(const Call& c) { (void)c;   const Value O2_36331 = c.fn->held_()[0]; const Value len2_36101 = c.fn->held_()[1];  Value __36372 = c[0]; Value i_36373 = c[1]; 
return element(({ const Value t70639 = O2_36331; ({ const Value t70640[] = {Value((num(len2_36101) * (0.36 + (num(i_36373) * 0.012))))}; invoke(t70639, NM(53), SITE(43697), t70640, uint32_t(1)); }); }), 1.0);
}
// N8 113559
Value f4493(double t_36661) { 
return listed({Value(0.0), Value(std::sin(t_36661)), Value(std::cos(t_36661))});
}
// o 131204
Value f4626(double R3_37450, Value c2_37451, Value P14_37435) { 
return ({ const Value t72435 = P14_37435; ({ const Value t72436[] = {glue({TX(1643), Value((30.0 - R3_37450)), TX(2587), Value(R3_37450), TX(1), Value(R3_37450), TX(2588), Value((30.0 + R3_37450)), TX(2587), Value(R3_37450), TX(1), Value(R3_37450), TX(2588), Value((30.0 - R3_37450)), TX(2589)}), c2_37451}; invoke(t72435, NM(181), SITE(44476), t72436, uint32_t(2)); }); });
}
// inset 135075
Value f4681(Value a2_37781, Value e_37782) { 
if (!truthy(e_37782)) {
return a2_37781;
}
Value n3_37783 = lengthOf(a2_37781, SITE(44942));
return ({ const Value t73021 = a2_37781; ({ const Value t73022[] = {Value(function(w4682, "", 2, {a2_37781, n3_37783, e_37782}, 2))}; invoke(t73021, NM(16), SITE(44943), t73022, uint32_t(1)); }); });
}
// much2 145912
Value f4788(Value k_38478, Value said_38457) { 
return lengthOf(({ const Value t74412 = said_38457; ({ const Value t74413[] = {Value(function(w4789, "", 1, {k_38478}, 2))}; invoke(t74412, NM(52), SITE(45780), t74413, uint32_t(1)); }); }), SITE(45781));
}
// standings 153023
Value f4995(Value s2_39238, Value cls_39239) { 
Value l_39240 = ({ const Value t76175 = ({ const Value t76173 = global(NM(50), SITE(47515)); ({ const Value t76174[] = {element(get(s2_39238, NM(2026), SITE(47516)), cls_39239)}; invoke(t76173, NM(51), SITE(47517), t76174, uint32_t(1)); }); }); ({ const Value t76176[] = {Value(function(w4996, "", 1, {s2_39238}, 2))}; invoke(t76175, NM(16), SITE(47518), t76176, uint32_t(1)); }); });
return ({ const Value t76177 = l_39240; ({ const Value t76178[] = {Value(function(w4997, "", 2, {}, 2))}; invoke(t76177, NM(67), SITE(47519), t76178, uint32_t(1)); }); });
}
// function 153619
Value w5071(const Call& c) { (void)c;     Value x_39494 = c[0]; 
return Value(!equal(get(x_39494, NM(181), SITE(48264)), TX(2750)));
}
// run7 154459
Value w5073(const Call& c) { Globals& G = *now_; (void)c;     Value s2_39499 = c[0]; Value name_39500 = c[1]; Value x_39501 = restArgs(c, 2); 
if (!truthy(element(G.A2_4790, name_39500))) {
(void)({ const Value t77042[] = {add(TX(3213), name_39500)}; call(G.stop_4785, undefined, t77042, uint32_t(1)); });
}
(void)({ const Value t77043 = Value(array()); set(s2_39499, NM(2042), t77043, SITE(48266)); t77043; });
(void)eraseName(s2_39499, NM(1032));
(void)({ const Value t77044 = G.A2_4790; const Value t77045 = element(t77044, name_39500); ({ Arr* t77046 = array(2); t77046->push(s2_39499); spread(t77046, x_39501); const Value t77046r = call(t77045, t77044, t77046->a, uint32_t(t77046->n)); keep(t77046); t77046r; }); });
return s2_39499;
}
// skyFor 154468
Value f5074(Value s2_39502, Value q2_39503) { Globals& G = *now_; 
Value a2_39505 = ({ const Value t77049 = ({ Value t77047 = G.AWAY2_4804; element(t77047, get(q2_39503, NM(1743), SITE(48267))); }); truthy(t77049) ? t77049 : ({ Value t77048 = G.AWAY2_4804; element(t77048, get(q2_39503, NM(1445), SITE(48268))); }); }); const Value t77053 = listOf(({ const Value t77052 = ({ const Value t77051 = a2_39505; truthy(t77051) ? t77051 : ({ Value t77050 = G.HOURS4_4803; element(t77050, get(q2_39503, NM(56), SITE(48269))); }); }); truthy(t77052) ? t77052 : listed({Value(13.0), Value(1.0)}); })); Value h4_39506 = element(t77053, 0.0); Value step4_39507 = element(t77053, 1.0); Value x_39508 = f5075(1.0, s2_39502, q2_39503); Value lots_39509 = listed({listed({TX(3214), Value(0.36)}), listed({TX(3215), Value(0.28)}), listed({TX(3216), Value(0.14)}), listed({TX(3217), Value(0.12)}), listed({TX(3218), Value(0.1)})});
double k_39510 = 0.0; Value y_39511 = f5075(2.0, s2_39502, q2_39503);
while (((k_39510 < 4.0) && less((y_39511 = Value(({ Value t77054 = y_39511; (num(t77054) - num(element(element(lots_39509, k_39510), 1.0))); }))), Value(0.0), 1))) {
(k_39510 = (k_39510 + 1.0));
}
Value sky2_39512 = made(SHAPE(781), {({ const Value t77058 = ({ Value t77056; t77056 = ({ const Value t77057 = a2_39505; if (t77057.none()) goto L77055; element(t77057, 2.0); }); L77055: t77056; }); truthy(t77058) ? t77058 : element(element(lots_39509, k_39510), 0.0); }), ({ const Value t77059[] = {add(h4_39506, Value((0.8 * num(f5075(3.0, s2_39502, q2_39503)))))}; call(G.r2_4596, undefined, t77059, uint32_t(1)); }), step4_39507, TX(2)});
if ((equal(get(q2_39503, NM(56), SITE(48270)), TX(3219)) && equal(get(sky2_39512, NM(4), SITE(48271)), TX(3217)))) {
(void)({ const Value t77060 = TX(3214); set(sky2_39512, NM(4), t77060, SITE(48272)); t77060; });
}
if (truthy(({ const Value t77067 = ({ const Value t77064 = ({ const bool t77061 = equal(get(q2_39503, NM(193), SITE(48273)), TX(3220)); t77061 ? Value(t77061) : get(q2_39503, NM(1743), SITE(48274)); }); truthy(t77064) ? t77064 : ({ const Value t77062 = listed({TX(3219), TX(3221)}); ({ const Value t77063[] = {get(q2_39503, NM(56), SITE(48275))}; invoke(t77062, NM(277), SITE(48276), t77063, uint32_t(1)); }); }); }); truthy(t77067) ? t77067 : ({ const Value t77065 = listed({TX(34), TX(53)}); ({ const Value t77066[] = {get(q2_39503, NM(1445), SITE(48277))}; invoke(t77065, NM(277), SITE(48278), t77066, uint32_t(1)); }); }); }))) {
return sky2_39512;
}
if (equal(get(q2_39503, NM(56), SITE(48279)), TX(3222))) {
{
if (less(x_39508, Value(0.2), 0)) {
(void)({ const Value t77068 = TX(3223); set(sky2_39512, NM(103), t77068, SITE(48280)); t77068; });
}
return sky2_39512;
}
}
if (less(x_39508, Value(0.12), 0)) {
return ({ Obj* t77069 = object(5); copyInto(t77069, sky2_39512); t77069->put(NM(4), TX(3215)); t77069->put(NM(182), ({ const Value t77070[] = {Value((Jmax(num(h4_39506), 17.6) + (0.4 * num(f5075(4.0, s2_39502, q2_39503)))))}; call(G.r2_4596, undefined, t77070, uint32_t(1)); })); t77069->put(NM(397), Value(Jmin(num(step4_39507), 0.8))); t77069->put(NM(103), TX(3224)); Value{t77069}; });
}
if ((less(x_39508, Value(0.16), 0) && equal(get(q2_39503, NM(263), SITE(48281)), TX(2954)))) {
return ({ Obj* t77071 = object(3); copyInto(t77071, sky2_39512); t77071->put(NM(4), TX(3216)); t77071->put(NM(103), TX(3225)); Value{t77071}; });
}
return sky2_39512;
}
// function 154650
Value w5090(const Call& c) { (void)c;     Value x_39564 = c[0]; 
return get(x_39564, NM(115), SITE(48638));
}
// k 154736
double f5108(Value i_39610, Value e_39606, Value s2_39605) { Globals& G = *now_; 
return ({ Value t77516 = ({ Value t77514 = get(element(G.T3_4615, i_39610), NM(1855), SITE(48718)); element(t77514, get(e_39606, NM(1335), SITE(48719))); }); (num(t77516) * num(({ const Value t77515[] = {s2_39605, e_39606, i_39610, get(e_39606, NM(1335), SITE(48720))}; call(G.flatK_4705, undefined, t77515, uint32_t(4)); }))); });
}
// outBelow 157536
Value f5348(Value c2_40464, Value what_40465, Value ACTS3_40466) { Globals& G = *now_; 
const Value t80185 = c2_40464; needObject(t80185); Value G16_40467 = get(t80185, NM(425), SITE(51062)); Value i1_40468 = ({ const Value t80186 = get(c2_40464, NM(2192), SITE(51063)); !t80186.none() ? t80186 : get(G16_40467, NM(110), SITE(51064)); }); Value i2_40469 = ({ const Value t80187 = get(c2_40464, NM(2193), SITE(51065)); !t80187.none() ? t80187 : get(G16_40467, NM(110), SITE(51066)); }); bool swap3_40470 = equal(what_40465, TX(2735)); double H6_40471 = ({ Value t80190 = element(({ const Value t80188[] = {i1_40468}; call(G.engineSize_1513, undefined, t80188, uint32_t(1)); }), 1.0); Jmax(num(t80190), num((swap3_40470 ? element(({ const Value t80189[] = {i2_40469}; call(G.engineSize_1513, undefined, t80189, uint32_t(1)); }), 1.0) : Value(0.0)))); }); Value up6_40472 = ({ const Value t80191[] = {G16_40467, Value(H6_40471)}; call(G.highFor_4939, undefined, t80191, uint32_t(2)); }); Value X_40473 = get(G16_40467, NM(1910), SITE(51067)); Value y02_40474 = add(up6_40472, Value(0.2)); double y12_40475 = 0.18; double end_40476 = (num(get(G16_40467, NM(534), SITE(51068))) - 0.62); double mx_40477 = ((num(get(G16_40467, NM(534), SITE(51069))) - 0.62) - 0.86); Value a2_40478 = (swap3_40470 ? ({ const Value t80192 = ACTS3_40466; ({ const Value t80193[] = {({ Obj* t80194 = object(2); copyInto(t80194, c2_40464); t80194->put(NM(907), TX(2873)); Value{t80194}; })}; invoke(t80192, NM(1829), SITE(51070), t80193, uint32_t(1)); }); }) : null); double T1_40479 = (swap3_40470 ? 3.75 : 9.0);
Value at14_40480 = Value(function(w5349, "at14", 1, {Value(T1_40479), y02_40474, Value(y12_40475), Value(swap3_40470), X_40473, Value(end_40476), c2_40464, Value(mx_40477), up6_40472, i1_40468, i2_40469}, 2));
if (!swap3_40470) {
return made(SHAPE(848), {TX(1110), listed({add(get(G16_40467, NM(534), SITE(51071)), Value(0.35)), Value(0.85), Value(1.45)}), Value(5.0), listed({Value(0.95), Value(3.8)}), listed({Value(0.87)}), listed({listed({Value(1.0), ({ const Value t80195 = get(c2_40464, NM(1355), SITE(51072)); truthy(t80195) ? t80195 : get(c2_40464, NM(907), SITE(51073)); }), TX(1110)})}), listed({listed({Value(0.02), TX(3925)}), listed({Value(0.96), TX(3926), Value(0.0), Value(0.5), Value(2.05)}), listed({Value(2.4), TX(3932), Value(0.0), Value(0.5), Value(4.4)})}), at14_40480});
}
return ({ Obj* t80196 = object(6); copyInto(t80196, a2_40478); t80196->put(NM(2186), listed({Value(0.87), Value(3.75), Value(6.7), Value(8.7)})); t80196->put(NM(246), ({ const Value t80197 = get(a2_40478, NM(246), SITE(51074)); ({ const Value t80198[] = {Value(function(w5353, "", 1, {c2_40464}, 2))}; invoke(t80197, NM(16), SITE(51075), t80198, uint32_t(1)); }); })); t80196->put(NM(322), Value(function(w5354, "view", 1, {G16_40467, a2_40478}, 2))); t80196->put(NM(2184), ({ const Value t80199 = get(a2_40478, NM(2184), SITE(51076)); ({ const Value t80200[] = {Value(function(w5355, "", 1, {}, 2))}; invoke(t80199, NM(52), SITE(51077), t80200, uint32_t(1)); }); })); t80196->put(NM(53), Value(function(w5356, "at", 1, {at14_40480, a2_40478, c2_40464, Value(T1_40479), y02_40474, Value(y12_40475), Value(swap3_40470), X_40473, Value(end_40476), Value(mx_40477), up6_40472, i1_40468, i2_40469}, 2))); Value{t80196}; });
}
// x 161067
Value f5669(Value t_41494, double hit2_41488) { Globals& G = *now_; 
return (less(t_41494, Value(hit2_41488), 0) ? Value(((8.5 * Jpow((1.0 - (num(t_41494) / hit2_41488)), 1.35)) + 0.5)) : ({ const Value t82930[] = {Value(0.5), Value(0.0), ({ const Value t82931[] = {t_41494, Value(hit2_41488), Value((hit2_41488 + 0.35))}; call(G.S19_5083, undefined, t82931, uint32_t(3)); })}; call(G.mix25_5078, undefined, t82930, uint32_t(3)); }));
}
// function 161138
Value w5700(const Call& c) { Globals& G = *now_; (void)c;     Value p2_41568 = c[0]; 
return ({ const Value t83070[] = {p2_41568, Value(0.36)}; call(G.packed_1579, undefined, t83070, uint32_t(2)); });
}
// at 161281
Value w5735(const Call& c) { Globals& G = *now_; (void)c;   const double b_41667 = num(c.fn->held_()[0]); const double a2_41666 = num(c.fn->held_()[1]); const Value from3_41677 = c.fn->held_()[2]; const double go4_41672 = num(c.fn->held_()[3]); const double top2_41673 = num(c.fn->held_()[4]); const Value G16_41665 = c.fn->held_()[5]; const Value x02_41670 = c.fn->held_()[6]; const Value x12_41671 = c.fn->held_()[7]; const Value tall2_41676 = c.fn->held_()[8]; const double m3_41675 = num(c.fn->held_()[9]); const double c2_41668 = num(c.fn->held_()[10]); const double d_41669 = num(c.fn->held_()[11]); const double back5_41678 = num(c.fn->held_()[12]); const double low9_41674 = num(c.fn->held_()[13]);  Value t_41679 = c[0]; 
if (less(t_41679, Value(b_41667), 0)) {
{
Value u2_41682 = ({ const Value t83322[] = {Value(((num(t_41679) - a2_41666) / (b_41667 - a2_41666)))}; call(G.clamp39_5126, undefined, t83322, uint32_t(1)); }); Value x2_41683 = add(from3_41677, Value((go4_41672 * num(u2_41682))));
return made(SHAPE(936), {x2_41683, Value(top2_41673), Value(1.0), (less(t_41679, Value(a2_41666), 0) ? (less(get(G16_41665, NM(428), SITE(52832)), Value(2.1), 1) ? listed({listed({Value((num(x02_41670) - 0.3)), add(x12_41671, Value(0.3)), tall2_41676, add(get(G16_41665, NM(428), SITE(52831)), Value(0.3))})}) : Value(array())) : ({ Arr* t83323 = array(2); spread(t83323, (less(get(G16_41665, NM(428), SITE(52834)), Value(2.1), 1) ? listed({listed({Value((num(x02_41670) - 0.3)), add(x12_41671, Value(0.3)), tall2_41676, add(get(G16_41665, NM(428), SITE(52833)), Value(0.3))})}) : Value(array()))); t83323->push(listed({Value((num(x02_41670) - 0.3)), x2_41683, Value((m3_41675 - 0.08)), tall2_41676})); Value{t83323}; }))});
}
}
Value u_41680 = ({ const Value t83324[] = {Value(((num(t_41679) - c2_41668) / (d_41669 - c2_41668)))}; call(G.clamp39_5126, undefined, t83324, uint32_t(1)); }); double x_41681 = (back5_41678 + (go4_41672 * num(u_41680)));
return made(SHAPE(936), {Value(x_41681), Value(low9_41674), Value(0.0), (less(t_41679, Value(d_41669), 0) ? listed({listed({Value((num(x02_41670) - 0.3)), add(x12_41671, Value(0.3)), Value((m3_41675 - 0.08)), add(get(G16_41665, NM(428), SITE(52835)), Value(0.3))}), listed({Value((num(x02_41670) - 0.3)), Value(x_41681), Value((-0.2)), Value((m3_41675 + 0.06))})}) : null)});
}
// at 161666
Value w5810(const Call& c) { Globals& G = *now_; (void)c;   const Value G16_42006 = c.fn->held_()[0]; const Value c2_42005 = c.fn->held_()[1]; const Value mx_42008 = c.fn->held_()[2]; const Value d_42007 = c.fn->held_()[3]; const double gx_42009 = num(c.fn->held_()[4]);  Value t_42010 = c[0]; 
Value out10_42011 = ({ const Value t83882[] = {t_42010, Value(0.75), Value(1.2)}; call(G.S21_5141, undefined, t83882, uint32_t(3)); }); Value away3_42012 = ({ const Value t83883[] = {t_42010, Value(2.0), Value(2.35)}; call(G.S21_5141, undefined, t83883, uint32_t(3)); }); Value put6_42013 = ({ const Value t83884[] = {t_42010, Value(2.75), Value(3.15)}; call(G.S21_5141, undefined, t83884, uint32_t(3)); }); Value y_42014 = get(G16_42006, NM(2176), SITE(53164)); Value m3_42015 = ({ Value t83885 = get(c2_42005, NM(907), SITE(53165)); Value t83886 = listed({listed({Value(0.0), mx_42008, TX(1110)}), listed({Value(0.7), mx_42008, TX(4075)}), listed({Value(2.35), mx_42008, TX(4075)}), listed({Value(3.15), mx_42008, TX(1110)}), listed({Value(4.0), mx_42008, TX(4357)})}); f5320(t_42010, t83885, t83886, made(SHAPE(183), {Value((-num(d_42007)))})); }); Value hy2_42016 = (less(t_42010, Value(2.35), 0) ? ({ const Value t83887[] = {Value((num(y_42014) - 0.1)), Value(1.36), out10_42011}; call(G.mix27_5137, undefined, t83887, uint32_t(3)); }) : ({ const Value t83888[] = {Value(1.36), Value((num(y_42014) - 0.1)), put6_42013}; call(G.mix27_5137, undefined, t83888, uint32_t(3)); })); Value hx7_42017 = ({ const Value t83889[] = {Value((gx_42009 - (num(d_42007) * 0.06))), Value((num(mx_42008) - (num(d_42007) * 0.44))), (less(t_42010, Value(2.35), 0) ? out10_42011 : Value((1.0 - num(put6_42013))))}; call(G.mix27_5137, undefined, t83889, uint32_t(3)); });
if ((less(t_42010, Value(0.7), 1) && less(t_42010, Value(3.15), 0))) {
(void)({ Value t83890 = add(hx7_42017, Value((num(d_42007) * 0.03))); Value t83891 = add(hy2_42016, Value(0.02)); f5321(m3_42015, t83890, t83891, made(SHAPE(852), {Value(1.0)})); });
} else {
{
(void)({ const Value t83892 = made(SHAPE(975), {Value(0.6)}); set(m3_42015, NM(630), t83892, SITE(53166)); t83892; });
(void)f5321(m3_42015, Value(gx_42009), add(y_42014, Value((less(t_42010, Value(4.0), 0) ? (0.035 * num(({ const Value t83893[] = {t_42010, Value((less(t_42010, Value(1.0), 0) ? 0.38 : 3.25))}; call(G.swing2_4918, undefined, t83893, uint32_t(2)); }))) : 0.0))), undefined);
(void)({ const Value t83894 = TX(3925); set(m3_42015, NM(57), t83894, SITE(53167)); t83894; });
}
}
return made(SHAPE(965), {made(SHAPE(966), {Value(({ Value t83897 = ({ const Value t83895[] = {t_42010, Value(0.08), Value(0.38)}; call(G.S21_5141, undefined, t83895, uint32_t(3)); }); (num(t83897) * (less(t_42010, Value(4.1), 1) ? (1.0 - num(({ const Value t83896[] = {t_42010, Value(4.1), Value(4.45)}; call(G.S21_5141, undefined, t83896, uint32_t(3)); }))) : 1.0)); }))}), listed({m3_42015}), listed({Value(function(w5811, "", 1, {t_42010, hx7_42017, hy2_42016}, 2))})});
}
// function 162152
Value w5862(const Call& c) { (void)c;   const Value mem_42190 = c.fn->held_()[0];  Value a2_42200 = c[0]; Value b_42201 = c[1]; 
return Value(({ Value t84214 = ({ const Value t84212 = element(mem_42190, a2_42200); !t84212.none() ? t84212 : Value((-99.0)); }); (num(t84214) - num(({ const Value t84213 = element(mem_42190, b_42201); !t84213.none() ? t84213 : Value((-99.0)); }))); }));
}
// at 164537
Value w5955(const Call& c) { Globals& G = *now_; (void)c;   const double B12_42616 = num(c.fn->held_()[0]); const Value G16_42611 = c.fn->held_()[1]; const double tall2_42613 = num(c.fn->held_()[2]); const Value a2_42612 = c.fn->held_()[3]; const double A3_42615 = num(c.fn->held_()[4]); const Value table10_42617 = c.fn->held_()[5]; const Value P14_42610 = c.fn->held_()[6]; const Value d_42609 = c.fn->held_()[7];  Value t_42620 = c[0]; 
Value pour_42621 = ({ const Value t84909[] = {t_42620, Value((B12_42616 + 0.4)), Value((B12_42616 + 3.4))}; call(G.on11_5254, undefined, t84909, uint32_t(3)); }); bool late3_42622 = less(t_42620, Value((B12_42616 + 3.6)), 1); Value m3_42623 = made(SHAPE(107), {TX(623), TX(3849)});
Value men_42624 = listed({made(SHAPE(1007), {TX(4332), Value((num(get(G16_42611, NM(128), SITE(53890))) - 0.3)), Value(1.0), ((Jmod(num(t_42620), 6.0) < 3.0) ? TX(974) : TX(61)), t_42620, Value(tall2_42613)}), ({ Obj* t84910 = object(7); t84910->put(NM(907), TX(2879)); t84910->put(NM(7), add(get(G16_42611, NM(128), SITE(53891)), Value(0.6))); t84910->put(NM(114), Value(1.0)); t84910->put(NM(113), ((less(t_42620, Value(2.1), 1) && less(t_42620, Value(4.6), 0)) ? TX(58) : (late3_42622 ? TX(674) : TX(941)))); t84910->put(NM(122), t_42620); t84910->put(NM(108), Value(tall2_42613)); copyInto(t84910, (late3_42622 ? m3_42623 : Value(0.0))); Value{t84910}; }), ({ Obj* t84911 = object(6); t84911->put(NM(907), TX(2873)); t84911->put(NM(7), Value((num(a2_42612) - 0.02))); t84911->put(NM(114), Value(1.0)); t84911->put(NM(113), (late3_42622 ? TX(674) : (less(t_42620, Value(A3_42615), 0) ? TX(791) : TX(762)))); t84911->put(NM(122), t_42620); copyInto(t84911, (late3_42622 ? m3_42623 : Value(0.0))); Value{t84911}; }), ({ Obj* t84912 = object(7); t84912->put(NM(907), TX(2877)); t84912->put(NM(7), add(a2_42612, Value(0.5))); t84912->put(NM(114), Value(1.0)); t84912->put(NM(113), (less(t_42620, Value(2.0), 0) ? TX(58) : (late3_42622 ? TX(674) : TX(941)))); t84912->put(NM(122), t_42620); t84912->put(NM(108), Value(1.0)); copyInto(t84912, (late3_42622 ? m3_42623 : Value(0.0))); Value{t84912}; }), made(SHAPE(917), {TX(2878), add(a2_42612, Value(1.55)), Value((-1.0)), TX(61), t_42620})});
Value o_42625 = ({ const Value t84913 = men_42624; ({ const Value t84914[] = {Value((-1.0))}; invoke(t84913, NM(53), SITE(53892), t84914, uint32_t(1)); }); });
if (truthy(pour_42621)) {
(void)f5321(o_42625, add(table10_42617, Value(0.2)), Value(1.36), undefined);
} else {
if (!late3_42622) {
(void)f5321(o_42625, add(table10_42617, Value(0.3)), Value(1.02), undefined);
}
}
return ({ Obj* t84915 = object(4); t84915->put(NM(928), made(SHAPE(827), {Value(true)})); copyInto(t84915, (truthy(({ const Value t84916[] = {t_42620, Value(A3_42615), Value(B12_42616)}; call(G.on11_5254, undefined, t84916, uint32_t(3)); })) ? made(SHAPE(1023), {Value(1.0), Value(array())}) : made(SHAPE(1024), {men_42624}))); t84915->put(NM(179), made(SHAPE(1025), {Value(1.0), Value(1.0)})); t84915->put(NM(359), (truthy(({ const Value t84917[] = {t_42620, Value(A3_42615), Value(B12_42616)}; call(G.on11_5254, undefined, t84917, uint32_t(3)); })) ? listed({Value(function(w5956, "", 1, {P14_42610, d_42609, t_42620, Value(A3_42615)}, 2))}) : listed({Value(function(w5957, "", 1, {P14_42610, t_42620}, 2)), Value(function(w5959, "", 1, {table10_42617, t_42620, Value(B12_42616), d_42609, pour_42621, Value(late3_42622)}, 2))}))); Value{t84915}; });
}
// people8 175356
Value f6085(Value t_43124, double dt_43125) { Globals& G = *now_; 
Value sc_43126 = (equal(get(G.S36_5579, NM(1017), SITE(56037)), TX(38)) ? get(G.strip4_5571, NM(1983), SITE(56036)) : null); Value out10_43127 = ({ const Value t86971 = ({ Value t86969; t86969 = ({ const Value t86970 = sc_43126; if (t86970.none()) goto L86968; get(t86970, NM(2399), SITE(56038)); }); L86968: t86969; }); truthy(t86971) ? t86971 : Value(0.0); }); Value jet_43128 = ({ const Value t86975 = ({ Value t86973; t86973 = ({ const Value t86974 = sc_43126; if (t86974.none()) goto L86972; get(t86974, NM(2236), SITE(56039)); }); L86972: t86973; }); truthy(t86975) ? t86975 : Value(0.0); });
if (!equal(jet_43128, G.wasJet_5873)) {
(void)({ const Value t86976 = G.host3_5560; ({ const Value t86977[] = {TX(2725), made(SHAPE(1048), {Value(77.0), (G.wasJet_5873 = jet_43128)})}; invoke(t86976, NM(2313), SITE(56040), t86977, uint32_t(2)); }); });
}
if ((!equal(out10_43127, G.wasOut_5872) && (((std::fabs((num(out10_43127) - num(G.wasOut_5872))) > 0.02) || equal(out10_43127, Value(1.0))) || equal(out10_43127, Value(0.0))))) {
{
(void)({ const Value t86978 = G.host3_5560; ({ const Value t86979[] = {TX(2725), made(SHAPE(1048), {Value(74.0), out10_43127})}; invoke(t86978, NM(2313), SITE(56041), t86979, uint32_t(2)); }); });
if (equal(out10_43127, Value(1.0))) {
(void)({ const Value t86980 = G.stand7_5562; ({ const Value t86981[] = {TX(5004)}; invoke(t86980, NM(101), SITE(56042), t86981, uint32_t(1)); }); });
}
(void)(G.wasOut_5872 = out10_43127);
}
}
Value m3_43129 = (equal(get(G.S36_5579, NM(1017), SITE(56045)), TX(38)) ? get(get(G.strip4_5571, NM(1983), SITE(56043)), NM(1656), SITE(56044)) : null);
if (!equal(m3_43129, G.man3_5870)) {
{
(void)(G.man3_5870 = m3_43129);
(void)(G.gone_5871 = false);
if (truthy(m3_43129)) {
(void)({ const Value t86982 = G.stand7_5562; ({ const Value t86983[] = {TX(2736)}; invoke(t86982, NM(101), SITE(56046), t86983, uint32_t(1)); }); });
}
}
}
if (truthy(({ const Value t86991 = ({ const Value t86987 = ({ const Value t86985 = ({ const Value t86984 = G.man3_5870; !truthy(t86984) ? t86984 : Value(!G.gone_5871); }); !truthy(t86985) ? t86985 : get(G.man3_5870, NM(551), SITE(56047)); }); !truthy(t86987) ? t86987 : Value(({ Value t86986 = get(G.man3_5870, NM(135), SITE(56048)); less(t86986, Value((num(lengthOf(get(G.man3_5870, NM(551), SITE(56049)), SITE(56050))) - 2.0)), 3); })); }); !truthy(t86991) ? t86991 : Value(equal(({ Value t86989; t86989 = ({ const Value t86990 = get(G.man3_5870, NM(221), SITE(56051)); if (t86990.none()) goto L86988; get(t86990, NM(916), SITE(56052)); }); L86988: t86989; }), TX(62))); }))) {
{
(void)(G.gone_5871 = true);
(void)({ const Value t86992 = G.stand7_5562; ({ const Value t86993[] = {TX(62)}; invoke(t86992, NM(101), SITE(56053), t86993, uint32_t(1)); }); });
}
}
if (truthy(({ const Value t86995 = ({ const bool t86994 = equal(get(G.S36_5579, NM(1017), SITE(56054)), TX(2780)); !t86994 ? Value(t86994) : get(G.S36_5579, NM(2333), SITE(56055)); }); !truthy(t86995) ? t86995 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }))) {
{
if (!truthy(get(G.tour_5823, NM(119), SITE(56056)))) {
(void)({ const Value t86996 = G.tour_5823; invoke(t86996, NM(371), SITE(56057), nullptr, uint32_t(0)); });
}
Value w_43130 = get(G.tour_5823, NM(119), SITE(56058)); double o_43131 = ({ Value t86998 = G.station4_5563; ({ const double t86997 = (double(i32(num(get(G.station4_5563, NM(115), SITE(56059)))) | i32(0.0)) + 1.0); set(t86998, NM(115), Value(t86997), SITE(56060)); t86997; }); });
if (((Jmod(o_43131, 15.0) == 1.0) || !truthy(get(G.station4_5563, NM(490), SITE(56061))))) {
(void)({ Value t87002 = G.station4_5563; ({ const Value t87001 = ({ const Value t86999 = w_43130; ({ const Value t87000[] = {get(G.tour_5823, NM(1752), SITE(56062)), get(G.tour_5823, NM(102), SITE(56063))}; invoke(t86999, NM(53), SITE(56064), t87000, uint32_t(2)); }); }); set(t87002, NM(490), t87001, SITE(56065)); t87001; }); });
}
Value a2_43132 = get(G.station4_5563, NM(490), SITE(56066));
{
double f3_43133 = (truthy(({ Value t87004; t87004 = ({ const Value t87005 = get(G.tour_5823, NM(1472), SITE(56068)); if (t87005.none()) goto L87003; get(t87005, NM(2401), SITE(56069)); }); L87003: t87004; })) ? (truthy(get(G.tour_5823, NM(2400), SITE(56067))) ? (-1.0) : 1.0) : 0.0);
if ((!equal(Value(f3_43133), get(G.station4_5563, NM(359), SITE(56070))) || (Jmod(o_43131, 90.0) == 2.0))) {
{
(void)({ const double t87006 = f3_43133; set(G.station4_5563, NM(359), Value(t87006), SITE(56071)); t87006; });
(void)({ const Value t87007 = G.host3_5560; ({ const Value t87008[] = {TX(2725), made(SHAPE(1048), {Value(83.0), Value(f3_43133)})}; invoke(t87007, NM(2313), SITE(56072), t87008, uint32_t(2)); }); });
}
}
}
(void)({ Value t87013 = G.station4_5563; ({ const bool t87012 = equal(({ Value t87010; t87010 = ({ const Value t87011 = get(get(G.tour_5823, NM(441), SITE(56073)), NM(522), SITE(56074)); if (t87011.none()) goto L87009; get(t87011, NM(56), SITE(56075)); }); L87009: t87010; }), TX(41)); set(t87013, NM(2402), Value(t87012), SITE(56076)); t87012; }); });
(void)({ const Value t87014 = G.station4_5563; ({ const Value t87015[] = {({ Obj* t87016 = object(18); copyInto(t87016, get(G.tour_5823, NM(441), SITE(56077))); t87016->put(NM(197), (equal(({ Value t87023; t87023 = ({ const Value t87024 = get(get(G.tour_5823, NM(441), SITE(56084)), NM(522), SITE(56085)); if (t87024.none()) goto L87022; get(t87024, NM(56), SITE(56086)); }); L87022: t87023; }), TX(41)) ? Value(({ Value t87021 = ({ const Value t87017 = get(get(G.tour_5823, NM(441), SITE(56078)), NM(197), SITE(56079)); truthy(t87017) ? t87017 : Value(0.0); }); (num(t87021) * (truthy(({ Value t87019; t87019 = ({ const Value t87020 = get(G.tour_5823, NM(922), SITE(56080)); if (t87020.none()) goto L87018; get(t87020, NM(958), SITE(56081)); }); L87018: t87019; })) ? 0.5 : 0.36)); })) : get(get(G.tour_5823, NM(441), SITE(56082)), NM(197), SITE(56083)))); t87016->put(NM(78), ({ Value t87026; t87026 = ({ const Value t87027 = get(w_43130, NM(78), SITE(56087)); if (t87027.none()) goto L87025; get(t87027, NM(49), SITE(56088)); }); L87025: t87026; })); t87016->put(NM(1824), get(t_43124, NM(1824), SITE(56089))); t87016->put(NM(103), (truthy(get(a2_43132, NM(243), SITE(56091))) ? Value(0.0) : get(a2_43132, NM(103), SITE(56090)))); t87016->put(NM(104), get(a2_43132, NM(104), SITE(56092))); t87016->put(NM(453), Value(!!truthy(get(a2_43132, NM(453), SITE(56093))))); t87016->put(NM(203), Value((truthy(get(G.tour_5823, NM(203), SITE(56094))) ? 1.0 : 0.0))); t87016->put(NM(459), ({ const Value t87028 = regex(TX(5005), ""); ({ const Value t87029[] = {get(a2_43132, NM(376), SITE(56095))}; invoke(t87028, NM(210), SITE(56096), t87029, uint32_t(1)); }); })); t87016->put(NM(1397), get(G.tour_5823, NM(1397), SITE(56097))); t87016->put(NM(119), w_43130); t87016->put(NM(1752), get(G.tour_5823, NM(1752), SITE(56098))); t87016->put(NM(102), get(G.tour_5823, NM(102), SITE(56099))); t87016->put(NM(263), get(w_43130, NM(351), SITE(56100))); t87016->put(NM(490), a2_43132); t87016->put(NM(123), get(G.tour_5823, NM(123), SITE(56101))); t87016->put(NM(784), get(G.tour_5823, NM(2403), SITE(56102))); t87016->put(NM(2404), get(G.tour_5823, NM(197), SITE(56103))); Value{t87016}; })}; invoke(t87014, NM(1983), SITE(56104), t87015, uint32_t(1)); }); });
(void)(G.nearN_5692 = Jmod((G.nearN_5692 + 1.0), 6.0));
if (!truthy(G.nearN_5692)) {
for (Walk t87030(({ const Value t87031 = get(G.tour_5823, NM(197), SITE(56105)); truthy(t87031) ? t87031 : Value(array()); })); t87030.next();) { Value n3_43134 = t87030.now();
(void)({ const Value t87032 = G.host3_5560; ({ const Value t87033[] = {TX(678), n3_43134}; invoke(t87032, NM(2313), SITE(56106), t87033, uint32_t(2)); }); });
}
}
for (Walk t87034(({ const Value t87039 = ({ Value t87036; t87036 = ({ const Value t87037 = get(G.tour_5823, NM(1334), SITE(56107)); if (t87037.none()) goto L87035; ({ const Value t87038[] = {Value(0.0)}; invoke(t87037, NM(318), SITE(56108), t87038, uint32_t(1)); }); }); L87035: t87036; }); truthy(t87039) ? t87039 : Value(array()); })); t87034.next();) { Value n3_43135 = t87034.now();
{
if ((!G.airless_5592 && ((equal(get(n3_43135, NM(85), SITE(56109)), TX(306)) || equal(get(n3_43135, NM(85), SITE(56110)), TX(175))) || equal(get(n3_43135, NM(85), SITE(56111)), TX(1760))))) {
(void)({ const Value t87040 = G.host3_5560; ({ const Value t87041[] = {get(n3_43135, NM(85), SITE(56112)), n3_43135}; invoke(t87040, NM(2313), SITE(56113), t87041, uint32_t(2)); }); });
}
if ((!equal(get(n3_43135, NM(85), SITE(56114)), TX(306)) && !equal(get(n3_43135, NM(85), SITE(56115)), TX(175)))) {
(void)({ const Value t87042 = G.station4_5563; ({ const Value t87043[] = {n3_43135}; invoke(t87042, NM(1299), SITE(56116), t87043, uint32_t(1)); }); });
}
}
}
if (truthy(get(G.tour_5823, NM(871), SITE(56117)))) {
(void)({ const Value t87044 = G.station4_5563; ({ const Value t87045[] = {get(G.tour_5823, NM(871), SITE(56118)), get(G.tour_5823, NM(91), SITE(56119))}; invoke(t87044, NM(871), SITE(56120), t87045, uint32_t(2)); }); });
}
}
} else {
{
if (truthy(get(G.station4_5563, NM(359), SITE(56121)))) {
{
(void)({ const double t87046 = 0.0; set(G.station4_5563, NM(359), Value(t87046), SITE(56122)); t87046; });
(void)({ const Value t87047 = G.host3_5560; ({ const Value t87048[] = {TX(2725), made(SHAPE(1048), {Value(83.0), Value(0.0)})}; invoke(t87047, NM(2313), SITE(56123), t87048, uint32_t(2)); }); });
}
}
(void)({ const Value t87049 = G.station4_5563; ({ const Value t87050[] = {made(SHAPE(783), {Value(true)})}; invoke(t87049, NM(1983), SITE(56124), t87050, uint32_t(1)); }); });
}
}
{
bool road6_43136 = equal(get(G.S36_5579, NM(1017), SITE(56125)), TX(2780)); double off3_43137 = (road6_43136 ? (Jround((20.0 * Jmax(0.0, Jmin(1.0, ({ Value t87055 = ({ const Value t87054 = ({ Value t87052; t87052 = ({ const Value t87053 = get(G.tour_5823, NM(881), SITE(56126)); if (t87053.none()) goto L87051; get(t87053, NM(852), SITE(56127)); }); L87051: t87052; }); truthy(t87054) ? t87054 : Value(0.0); }); (num(t87055) / num(get(G.STOP_672, NM(852), SITE(56128)))); }))))) / 20.0) : 0.0); bool foot8_43138 = ((road6_43136 && !!truthy(get(G.tour_5823, NM(922), SITE(56129)))) || ((equal(get(G.S36_5579, NM(1017), SITE(56130)), TX(38)) && !!truthy(({ Value t87057; t87057 = ({ const Value t87058 = get(G.strip4_5571, NM(1983), SITE(56131)); if (t87058.none()) goto L87056; get(t87058, NM(1656), SITE(56132)); }); L87056: t87057; }))) && !truthy(get(get(G.strip4_5571, NM(1983), SITE(56133)), NM(870), SITE(56134)))));
if ((!(off3_43137 == G.aside5_5590) || !(foot8_43138 == G.afoot_5591))) {
{
(void)(G.aside5_5590 = off3_43137);
(void)(G.afoot_5591 = foot8_43138);
(void)f6023();
}
}
}
{
Value a2_43139 = (equal(get(G.S36_5579, NM(1017), SITE(56136)), TX(2780)) ? ({ const Value t87059 = get(G.station4_5563, NM(344), SITE(56135)); !t87059.none() ? t87059 : Value(1.0); }) : Value(1.0)); bool q2_43140 = ({ bool t87060 = G.airless_5592; !(t87060 == (equal(get(G.S36_5579, NM(1017), SITE(56137)), TX(2780)) && !!truthy(get(G.station4_5563, NM(915), SITE(56138))))); });
if ((q2_43140 || (!equal(a2_43139, G.thin_5593) && ((std::fabs((num(a2_43139) - num(G.thin_5593))) > 0.07) || equal(a2_43139, Value(1.0)))))) {
{
if (q2_43140) {
(void)(G.airless_5592 = !G.airless_5592);
}
(void)(G.thin_5593 = ({ const Value t87061 = a2_43139; truthy(t87061) ? t87061 : Value(1.0); }));
(void)f6023();
}
}
}
if (((equal(get(G.S36_5579, NM(1017), SITE(56139)), TX(38)) && equal(get(t_43124, NM(1753), SITE(56140)), Value(2.0))) && less(({ const Value t87066 = ({ Value t87063; t87063 = ({ const Value t87065 = ({ const Value t87064 = get(G.strip4_5571, NM(1983), SITE(56141)); if (t87064.none()) goto L87062; get(t87064, NM(2405), SITE(56142)); }); if (t87065.none()) goto L87062; get(t87065, NM(1085), SITE(56143)); }); L87062: t87063; }); truthy(t87066) ? t87066 : Value(0.0); }), Value(0.06), 1))) {
(void)({ const Value t87067 = G.stand7_5562; ({ const Value t87068[] = {TX(5006)}; invoke(t87067, NM(101), SITE(56144), t87068, uint32_t(1)); }); });
}
if (truthy(({ const Value t87069 = call(G.racing_5602, undefined, nullptr, uint32_t(0)); !truthy(t87069) ? t87069 : get(G.venue_5824, NM(120), SITE(56145)); }))) {
(void)({ const Value t87070 = G.pa_5561; ({ const Value t87071[] = {get(G.venue_5824, NM(49), SITE(56146))}; invoke(t87070, NM(53), SITE(56147), t87071, uint32_t(1)); }); });
}
(void)({ const Value t87072 = G.pa_5561; ({ const Value t87073[] = {({ const Value t87074 = call(G.racing_5602, undefined, nullptr, uint32_t(0)); !truthy(t87074) ? t87074 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }), G.welcome_5604}; invoke(t87072, NM(2406), SITE(56148), t87073, uint32_t(2)); }); });
if (truthy(({ const Value t87078 = ({ const Value t87077 = ({ const Value t87076 = ({ const Value t87075 = get(G.pa_5561, NM(548), SITE(56149)); !truthy(t87075) ? t87075 : get(G.pa_5561, NM(1873), SITE(56150)); }); !truthy(t87076) ? t87076 : call(G.racing_5602, undefined, nullptr, uint32_t(0)); }); !truthy(t87077) ? t87077 : Value(!truthy(call(G.away2_5822, undefined, nullptr, uint32_t(0)))); }); !truthy(t87078) ? t87078 : Value(less(get(G.S36_5579, NM(1447), SITE(56151)), Value(0.0), 1)); }))) {
{
(void)({ const bool t87079 = false; set(G.pa_5561, NM(548), Value(t87079), SITE(56152)); t87079; });
(void)call(G.welcome_5604, undefined, nullptr, uint32_t(0));
}
}
(void)({ const Value t87080 = G.stand7_5562; ({ const Value t87081[] = {made(SHAPE(1065), {(truthy(({ const Value t87083 = ({ const Value t87082 = call(G.away2_5822, undefined, nullptr, uint32_t(0)); truthy(t87082) ? t87082 : Value(!truthy(get(G.S36_5579, NM(2333), SITE(56153)))); }); truthy(t87083) ? t87083 : Value(!truthy(call(G.racing_5602, undefined, nullptr, uint32_t(0)))); })) ? TX(2448) : TX(38))})}; invoke(t87080, NM(1983), SITE(56154), t87081, uint32_t(1)); }); });
(void)({ const Value t87084 = G.stand7_5562; ({ const Value t87085[] = {t_43124, Value(dt_43125), (truthy(({ const Value t87087 = get(G.S36_5579, NM(2339), SITE(56157)); !truthy(t87087) ? t87087 : Value(equal(get(t_43124, NM(1753), SITE(56158)), Value(2.0))); })) ? Value(({ Value t87086 = get(t_43124, NM(1752), SITE(56155)); (num(t87086) - num(get(f6033(t_43124), NM(1752), SITE(56156)))); })) : null)}; invoke(t87084, NM(2407), SITE(56159), t87085, uint32_t(3)); }); });
return undefined;
}
// function 175558
Value w6093(const Call& c) { Globals& G = *now_; (void)c;   Box* t_43152 = reinterpret_cast<Box*>(c.fn->held_()[0].b);   
return ({ const Value t87343 = G.stage_5572; ({ const Value t87344[] = {t_43152->v}; invoke(t87343, NM(307), SITE(56447), t87344, uint32_t(1)); }); });
}
// evened 425
Value w6153(const Call& c) { (void)c;     Box* l_43270 = box(c[0]); 
{ double n3_43271 = 0.0;
for (; (n3_43271 < 2.0); (n3_43271 = (n3_43271 + 1.0))) {
{
Value a2_43272 = l_43270->v;
(void)(l_43270->v = Value(array()));
(void)({ const Value t87741 = a2_43272; ({ const Value t87742[] = {Value(function(w6154, "", 2, {a2_43272, Value(reinterpret_cast<uint64_t>(l_43270), 0)}, 2))}; invoke(t87741, NM(21), SITE(56874), t87742, uint32_t(1)); }); });
}
} }
return l_43270->v;
}
// function 496
Value w6161(const Call& c) { Globals& G = *now_; (void)c;   const Value car3_43302 = c.fn->held_()[0];  Value c2_43303 = c[0]; 
return Value(!truthy(({ const Value t87821 = ({ const bool t87817 = equal(element(c2_43303, 0.0), TX(5065)); !t87817 ? Value(t87817) : ({ const Value t87815 = G.DRY_5; ({ const Value t87816[] = {get(car3_43302, NM(110), SITE(56945))}; invoke(t87815, NM(57), SITE(56946), t87816, uint32_t(1)); }); }); }); truthy(t87821) ? t87821 : ({ const bool t87820 = equal(element(c2_43303, 0.0), TX(5067)); !t87820 ? Value(t87820) : ({ const Value t87818 = G.AIR_4; ({ const Value t87819[] = {get(car3_43302, NM(110), SITE(56947))}; invoke(t87818, NM(57), SITE(56948), t87819, uint32_t(1)); }); }); }); })));
}
// function 868
Value w6223(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[7];  const double lh_43539 = num(c.fn->held_()[0]); const Value x_43536 = c.fn->held_()[1]; const double cnt_43543 = num(c.fn->held_()[2]); const double W8_43542 = num(c.fn->held_()[3]); const double dx_43544 = num(c.fn->held_()[4]); const Value t_43535 = c.fn->held_()[5]; const Value w_43537 = c.fn->held_()[6];  const Value t88301 = listOf(c[0]); Value k_43549 = element(t88301, 0.0); Value top2_43550 = element(t88301, 2.0); Value col_43551 = element(t88301, 3.0); Value low9_43552 = element(t88301, 4.0); Value mul_43553 = element(t88301, 5.0); Value unit3_43554 = element(t88301, 6.0); Value t88302 = element(t88301, 7.0); if (t88302.undef()) t88302 = Value(0.0); Value plus2_43555 = t88302; Value dec_43556 = element(t88301, 8.0); Value q2_43557 = c[1]; 
double y02_43558 = ((num(add(q2_43557, Value(1.0))) * lh_43539) - 4.0); double H6_43559 = (lh_43539 - 9.0); Value B12_43560 = element(get(self, NM(2472), SITE(57394)), k_43549);
(void)({ const Value t88303 = col_43551; set(x_43536, NM(158), t88303, SITE(57395)); t88303; });
(void)({ const double t88304 = 1.5; set(x_43536, NM(162), Value(t88304), SITE(57396)); t88304; });
(void)({ const Value t88305 = TX(82); set(x_43536, NM(156), t88305, SITE(57397)); t88305; });
(void)({ const Value t88306 = x_43536; invoke(t88306, NM(159), SITE(57398), nullptr, uint32_t(0)); });
{ double j_43563 = 0.0;
for (; (j_43563 < cnt_43543); (j_43563 = (j_43563 + 1.0))) {
{
Value v2_43564 = element(B12_43560, ({ double t88309 = ({ double t88308 = (num(get(self, NM(110), SITE(57399))) - cnt_43543); (t88308 + j_43563); }); Jmod(t88309, num(get(self, NM(115), SITE(57400)))); })); double px3_43565 = (W8_43542 - (((cnt_43543 - 1.0) - j_43563) * dx_43544)); double py2_43566 = (y02_43558 - (num(({ const Value t88310[] = {Value(({ double t88311 = (num(v2_43564) - num(low9_43552)); (t88311 / (num(top2_43550) - num(low9_43552))); }))}; call(G.clamp_34, undefined, t88310, uint32_t(1)); })) * H6_43559));
if (truthy(j_43563)) { (void)({ const Value t88312 = x_43536; ({ const Value t88313[] = {Value(px3_43565), Value(py2_43566)}; invoke(t88312, NM(165), SITE(57401), t88313, uint32_t(2)); }); });
 } else { (void)({ const Value t88314 = x_43536; ({ const Value t88315[] = {Value(px3_43565), Value(py2_43566)}; invoke(t88314, NM(166), SITE(57402), t88315, uint32_t(2)); }); });
 }
}
} }
(void)({ const Value t88316 = x_43536; invoke(t88316, NM(163), SITE(57403), nullptr, uint32_t(0)); });
Value v_43561 = ({ const Value t88317 = element(t_43535, k_43549); !t88317.none() ? t88317 : Value(0.0); });
(void)({ const Value t88318 = col_43551; set(x_43536, NM(25), t88318, SITE(57404)); t88318; });
(void)({ const Value t88319 = x_43536; invoke(t88319, NM(159), SITE(57405), nullptr, uint32_t(0)); });
(void)({ const Value t88320 = x_43536; ({ const Value t88321[] = {Value(W8_43542), Value((y02_43558 - (num(({ const Value t88322[] = {Value(({ double t88323 = (num(v_43561) - num(low9_43552)); (t88323 / (num(top2_43550) - num(low9_43552))); }))}; call(G.clamp_34, undefined, t88322, uint32_t(1)); })) * H6_43559))), Value(2.6), Value(0.0), Value(G.TAU_33)}; invoke(t88320, NM(175), SITE(57406), t88321, uint32_t(5)); }); });
(void)({ const Value t88324 = x_43536; invoke(t88324, NM(161), SITE(57407), nullptr, uint32_t(0)); });
Value D9_43562 = ({ const Value t88325 = dec_43556; !t88325.none() ? t88325 : Value((equal(k_43549, TX(1356)) ? 2.0 : 0.0)); });
(void)({ Value t88330 = ({ const Value t88326[] = {({ const Value t88327 = get(self, NM(757), SITE(57408)); ({ const Value t88328[] = {k_43549, add(Value((num(v_43561) * num(mul_43553))), plus2_43555), Value(((num(top2_43550) - num(low9_43552)) * num(mul_43553))), D9_43562}; invoke(t88327, NM(53), SITE(57409), t88328, uint32_t(4)); }); }), D9_43562}; call(G.fix_32, undefined, t88326, uint32_t(2)); }); double t88331 = (num(w_43537) - 2.0); double t88332 = ((num(q2_43557) * lh_43539) + Jmin((lh_43539 - 4.0), 32.0)); Value t88333 = ({ const Value t88329[] = {Value(16.0), Value(600.0)}; call(G.F_31, undefined, t88329, uint32_t(2)); }); f4(x_43536, t88330, Value(t88331), Value(t88332), t88333, get(G.C_30, NM(37), SITE(57410)), undefined); });
if ((lh_43539 > 52.0)) {
(void)({ const Value t88334[] = {x_43536, unit3_43554, Value((num(w_43537) - 2.0)), Value(((num(q2_43557) * lh_43539) + 45.0)), Value(11.0), get(G.C_30, NM(250), SITE(57411)), TX(9)}; call(G.label_52, undefined, t88334, uint32_t(7)); });
}
return undefined;
}
// kmh 1035
double f6249(Value r_43671, Value k_43672) { Globals& G = *now_; 
return ({ double t88570 = ((((num(r_43671) * M_PI) / 30.0) / num(k_43672)) * 3.6); (t88570 * num(get(G.U_21, NM(135), SITE(57612)))); });
}
// speedo 1140
Value f6266(Value p_43787, double x_43788, double y_43789, double r_43790, Value max12_43791, Value o_43792, Value figured_43712, Value LEAN0_43702, Value U2_43693) { if (missing(o_43792)) o_43792 = Value(object()); 
Value top2_43793 = f6258(max12_43791, U2_43693); Value a0_43794 = ({ const Value t88668 = get(o_43792, NM(2500), SITE(57676)); !t88668.none() ? t88668 : Value((-130.0)); }); Value a1_43795 = ({ const Value t88669 = get(o_43792, NM(2501), SITE(57677)); !t88669.none() ? t88669 : Value(130.0); }); double q2_43796 = 0.6; double h4_43797 = Jmax((r_43790 * 0.15), (7.0 / num(get(p_43787, NM(135), SITE(57678))))); double room8_43798 = (((((num(a1_43795) - num(a0_43794)) / 180.0) * M_PI) * r_43790) * q2_43796); Value every_43799 = ({ const Value t88672 = ({ const Value t88670 = listed({Value(20.0), Value(40.0), Value(60.0), Value(80.0)}); ({ const Value t88671[] = {Value(function(w6267, "", 1, {Value(room8_43798), top2_43793, Value(h4_43797)}, 2))}; invoke(t88670, NM(355), SITE(57679), t88671, uint32_t(1)); }); }); truthy(t88672) ? t88672 : Value(100.0); });
(void)({ const Value t88673[] = {p_43787, Value(x_43788), Value(y_43789), Value((r_43790 * 0.92)), max12_43791, made(SHAPE(1106), {a0_43794, a1_43795, every_43799, Value(h4_43797), ({ const Value t88674 = get(o_43792, NM(239), SITE(57680)); truthy(t88674) ? t88674 : TX(5155); }), LEAN0_43702, Value((q2_43796 / 0.92)), get(o_43792, NM(1635), SITE(57681)), get(o_43792, NM(88), SITE(57682)), listed({Value(0.14), Value(0.08)}), listed({Value((r_43790 * 0.042)), Value((r_43790 * 0.024))}), Value(0.38)})}; call(figured_43712, undefined, t88673, uint32_t(6)); });
return undefined;
}
// back 1411
Value w6291(const Call& c) { (void)c;   const Value SOFT8_43700 = c.fn->held_()[0]; const Value clk2_43682 = c.fn->held_()[1];  Value p_43907 = c[0]; Value S37_43908 = c[1]; 
(void)({ const Value t89082 = p_43907; ({ const Value t89083[] = {Value((-142.0)), Value(40.0), Value(284.0), Value(46.0), Value(12.0), ({ const Value t89084 = p_43907; ({ const Value t89085[] = {Value(0.0), Value(40.0), Value(0.0), Value(86.0), TX(5290), TX(5291), TX(5292)}; invoke(t89084, NM(1060), SITE(57921), t89085, uint32_t(7)); }); }), TX(5293), Value(1.2)}; invoke(t89082, NM(82), SITE(57922), t89083, uint32_t(8)); }); });
(void)({ const Value t89086 = p_43907; ({ const Value t89087[] = {Value((-136.0)), Value(46.0), Value(272.0), Value(8.0), Value(4.0), TX(4050)}; invoke(t89086, NM(82), SITE(57923), t89087, uint32_t(6)); }); });
{ double i_43909 = 0.0;
for (; (i_43909 < 16.0); (i_43909 = (i_43909 + 1.0))) {
(void)({ const Value t89089 = p_43907; ({ const Value t89090[] = {Value((66.0 + (i_43909 * 4.4))), Value(62.0), Value(1.8), Value(15.0), Value(0.9), TX(5293)}; invoke(t89089, NM(82), SITE(57924), t89090, uint32_t(6)); }); });
} }
(void)({ const Value t89091 = p_43907; ({ const Value t89092[] = {row({-124.0, -78.0, -106.0, -96.0, 38.0, -96.0, 56.0, -78.0, 56.0, 60.0, -124.0, 60.0}), listed({Value(16.0), Value(16.0), Value(16.0), Value(16.0), Value(7.0), Value(7.0)}), ({ const Value t89093 = p_43907; ({ const Value t89094[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(60.0), TX(5294), TX(5295), TX(5296)}; invoke(t89093, NM(1060), SITE(57925), t89094, uint32_t(7)); }); }), TX(5297), Value(1.4)}; invoke(t89091, NM(278), SITE(57926), t89092, uint32_t(5)); }); });
(void)({ const Value t89095 = p_43907; ({ const Value t89096[] = {Value((-34.0)), Value((-14.0)), Value(74.0), TX(5298)}; invoke(t89095, NM(231), SITE(57927), t89096, uint32_t(4)); }); });
(void)({ const Value t89097 = p_43907; ({ const Value t89098[] = {Value((-34.0)), Value((-14.0)), Value(72.0), TX(5299), TX(5300)}; invoke(t89097, NM(680), SITE(57928), t89098, uint32_t(5)); }); });
(void)({ const Value t89099 = p_43907; ({ const Value t89100[] = {S37_43908, Value(68.0), made(SHAPE(1107), {listed({Value(11.0), Value(7.0), Value(0.0)}), listed({Value(2.6), Value(1.4), Value(0.0)}), listed({TX(5301), TX(5301), TX(5302)}), TX(5303)})}; invoke(t89099, NM(2504), SITE(57929), t89100, uint32_t(3)); }); });
(void)({ const Value t89101 = p_43907; ({ const Value t89102[] = {S37_43908, get(S37_43908, NM(1095), SITE(57930)), get(S37_43908, NM(288), SITE(57931)), Value(69.0), Value(2.6), TX(5303)}; invoke(t89101, NM(899), SITE(57932), t89102, uint32_t(6)); }); });
(void)({ const Value t89103 = p_43907; ({ const Value t89104[] = {S37_43908, Value(49.0), Value(14.0), TX(5301), made(SHAPE(1108), {SOFT8_43700, TX(5303)})}; invoke(t89103, NM(2505), SITE(57933), t89104, uint32_t(5)); }); });
(void)({ const Value t89105 = p_43907; ({ const Value t89106[] = {add(TX(5261), get(S37_43908, NM(2506), SITE(57934))), Value((-34.0)), Value((-36.0)), Value(7.6), TX(5304)}; invoke(t89105, NM(593), SITE(57935), t89106, uint32_t(5)); }); });
(void)({ const Value t89107 = p_43907; ({ const Value t89108[] = {Value(70.0), Value((-76.0)), Value(62.0), Value(104.0), Value(8.0), ({ const Value t89109 = p_43907; ({ const Value t89110[] = {Value(0.0), Value((-76.0)), Value(0.0), Value(28.0), TX(5294), TX(5305)}; invoke(t89109, NM(1060), SITE(57936), t89110, uint32_t(6)); }); }), TX(5297), Value(1.2)}; invoke(t89107, NM(82), SITE(57937), t89108, uint32_t(8)); }); });
(void)({ const Value t89111 = p_43907; ({ const Value t89112[] = {Value(80.0), Value((-68.0)), Value(14.0), Value(84.0), Value(2.0), TX(5299), TX(5297)}; invoke(t89111, NM(82), SITE(57938), t89112, uint32_t(7)); }); });
{ double i_43910 = 0.0;
for (; (i_43910 <= 4.0); (i_43910 = (i_43910 + 1.0))) {
(void)({ const Value t89114 = p_43907; ({ const Value t89115[] = {((i_43910 == 4.0) ? TX(5303) : TX(5301)), Value(1.4), Value(80.0), Value(((-64.0) + (i_43910 * 19.0))), Value(87.0), Value(((-64.0) + (i_43910 * 19.0)))}; invoke(t89114, NM(48), SITE(57939), t89115, uint32_t(6)); }); });
} }
(void)({ const Value t89116 = p_43907; ({ const Value t89117[] = {TX(5266), Value(87.0), Value(22.0), Value(7.0), TX(5306), made(SHAPE(1119), {Value(5.6), Value(28.0)})}; invoke(t89116, NM(593), SITE(57940), t89117, uint32_t(6)); }); });
(void)({ const Value t89118 = p_43907; ({ const Value t89119[] = {Value(103.0), Value((-68.0)), Value(22.0), Value(40.0), Value(2.0), TX(5299), TX(5297)}; invoke(t89118, NM(82), SITE(57941), t89119, uint32_t(7)); }); });
(void)({ const Value t89120 = p_43907; ({ const Value t89121[] = {TX(5243), Value(114.0), Value((-21.0)), Value(7.0), TX(5306), made(SHAPE(1119), {Value(5.6), Value(24.0)})}; invoke(t89120, NM(593), SITE(57942), t89121, uint32_t(6)); }); });
{ double i_43911 = 0.0;
for (; (i_43911 < 3.0); (i_43911 = (i_43911 + 1.0))) {
{
Value a2_43912 = ({ const Value t89123[] = {Value(((-38.0) + (i_43911 * 38.0)))}; call(clk2_43682, undefined, t89123, uint32_t(1)); });
(void)({ const Value t89124 = p_43907; ({ const Value t89125[] = {TX(5301), Value(1.4), Value((114.0 + (std::cos(num(a2_43912)) * 15.0))), Value(((-38.0) + (std::sin(num(a2_43912)) * 26.0))), Value((114.0 + (std::cos(num(a2_43912)) * 11.0))), Value(((-38.0) + (std::sin(num(a2_43912)) * 20.0)))}; invoke(t89124, NM(48), SITE(57943), t89125, uint32_t(6)); }); });
}
} }
return undefined;
}
// live 1709
Value w6307(const Call& c) { (void)c;   const Value clk2_43682 = c.fn->held_()[0]; const Value clamp52_43684 = c.fn->held_()[1]; const Value water5_43687 = c.fn->held_()[2]; const Value fuel2_43688 = c.fn->held_()[3]; const Value LEAN4_43698 = c.fn->held_()[4]; const Value SOFT8_43700 = c.fn->held_()[5]; const Value TOP13_43704 = c.fn->held_()[6]; const Value bodyOf3_43694 = c.fn->held_()[7]; const Value U2_43693 = c.fn->held_()[8];  Value p_44049 = c[0]; Value S37_44050 = c[1]; Value D9_44051 = c[2]; Value v_44052 = c[3]; 
Value t_44053 = get(v_44052, NM(122), SITE(58161)); Value R3_44054 = TX(5400);
(void)({ const Value t89516 = p_44049; ({ const Value t89517[] = {Value(120.0), Value((-17.0)), ({ const Value t89518[] = {Value(((-52.0) + (104.0 * num(({ const Value t89519[] = {({ const Value t89520[] = {t_44053}; call(water5_43687, undefined, t89520, uint32_t(1)); })}; call(clamp52_43684, undefined, t89519, uint32_t(1)); })))))}; call(clk2_43682, undefined, t89518, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44054, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t89516, NM(549), SITE(58162), t89517, uint32_t(9)); }); });
(void)({ const Value t89521 = p_44049; ({ const Value t89522[] = {Value(120.0), Value((-17.0)), Value(4.6), TX(5387)}; invoke(t89521, NM(231), SITE(58163), t89522, uint32_t(4)); }); });
(void)({ const Value t89523 = p_44049; ({ const Value t89524[] = {Value(120.0), Value(36.0), ({ const Value t89525[] = {Value(((-52.0) + (104.0 * num(({ const Value t89526[] = {t_44053, D9_44051}; call(fuel2_43688, undefined, t89526, uint32_t(2)); })))))}; call(clk2_43682, undefined, t89525, uint32_t(1)); }), TX(934), Value(25.0), Value(2.0), R3_44054, Value(0.0), made(SHAPE(1120), {Value(1.0)})}; invoke(t89523, NM(549), SITE(58164), t89524, uint32_t(9)); }); });
(void)({ const Value t89527 = p_44049; ({ const Value t89528[] = {Value(120.0), Value(36.0), Value(4.6), TX(5387)}; invoke(t89527, NM(231), SITE(58165), t89528, uint32_t(4)); }); });
if (truthy(get(v_44052, NM(101), SITE(58166)))) {
{
(void)({ const Value t89529 = p_44049; ({ const Value t89530[] = {Value((-125.5)), Value(75.0), Value(15.0), Value(11.0), TX(5401)}; invoke(t89529, NM(214), SITE(58167), t89530, uint32_t(5)); }); });
(void)({ const Value t89531 = get(p_44049, NM(7), SITE(58168)); invoke(t89531, NM(31), SITE(58169), nullptr, uint32_t(0)); });
(void)({ const Value t89532 = get(p_44049, NM(7), SITE(58170)); ({ const Value t89533[] = {Value((-118.0)), Value(80.5)}; invoke(t89532, NM(180), SITE(58171), t89533, uint32_t(2)); }); });
(void)({ const Value t89534 = get(p_44049, NM(7), SITE(58172)); ({ const Value t89535[] = {Value((-0.16))}; invoke(t89534, NM(553), SITE(58173), t89535, uint32_t(1)); }); });
(void)({ const Value t89536 = p_44049; ({ const Value t89537[] = {Value((-11.0)), Value((-4.6)), Value(22.0), Value(9.2), TX(5402)}; invoke(t89536, NM(214), SITE(58174), t89537, uint32_t(5)); }); });
(void)({ const Value t89538 = get(p_44049, NM(7), SITE(58175)); invoke(t89538, NM(38), SITE(58176), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t89539 = p_44049; ({ const Value t89540[] = {Value((-138.0)), Value(80.5), Value(3.4), TX(5222), ({ const Value t89541 = get(v_44052, NM(101), SITE(58177)); !truthy(t89541) ? t89541 : Value(!truthy(get(t_44053, NM(2317), SITE(58178)))); }), TX(5223)}; invoke(t89539, NM(257), SITE(58179), t89540, uint32_t(6)); }); });
(void)f6254(p_44049, get(v_44052, NM(897), SITE(58180)), Value(28.0), Value(30.0), 14.0, 3.0, TX(5149), TX(5156), SOFT8_43700);
(void)({ const Value t89542 = p_44049; ({ const Value t89543[] = {get(v_44052, NM(35), SITE(58181)), Value((-89.0)), Value(30.0), Value(16.0), ({ const Value t89544 = v_44052; ({ const Value t89545[] = {TX(5387), TX(5403)}; invoke(t89544, NM(239), SITE(58182), t89545, uint32_t(2)); }); }), ({ Obj* t89546 = object(2); copyInto(t89546, LEAN4_43698); t89546->put(NM(2458), Value(20.0)); Value{t89546}; })}; invoke(t89542, NM(2503), SITE(58183), t89543, uint32_t(6)); }); });
for (Walk t89547(listed({listed({Value(28.0), Value((-2.0)), ({ const Value t89549[] = {Value(((-126.0) + (252.0 * num(f6259(v_44052, f6255(D9_44051, TOP13_43704, bodyOf3_43694), clamp52_43684, U2_43693)))))}; call(clk2_43682, undefined, t89549, uint32_t(1)); })}), listed({Value((-89.0)), Value((-4.0)), ({ const Value t89550 = p_44049; ({ const Value t89551[] = {S37_44050, get(v_44052, NM(0), SITE(58184))}; invoke(t89550, NM(1383), SITE(58185), t89551, uint32_t(2)); }); })})})); t89547.next();) { const Value t89548 = listOf(t89547.now()); Value x_44055 = element(t89548, 0.0); Value y_44056 = element(t89548, 1.0); Value w_44057 = element(t89548, 2.0);
{
(void)({ const Value t89552 = p_44049; ({ const Value t89553[] = {x_44055, y_44056, w_44057, TX(5171), Value(51.0), Value(4.0), R3_44054, Value(0.0)}; invoke(t89552, NM(549), SITE(58186), t89553, uint32_t(8)); }); });
(void)({ const Value t89554 = p_44049; ({ const Value t89555[] = {x_44055, y_44056, Value(9.5), TX(1538)}; invoke(t89554, NM(231), SITE(58187), t89555, uint32_t(4)); }); });
(void)({ const Value t89556 = p_44049; ({ const Value t89557[] = {x_44055, y_44056, Value(9.5), Value(1.0), TX(5404)}; invoke(t89556, NM(47), SITE(58188), t89557, uint32_t(5)); }); });
}
}
return undefined;
}
// max 2397
Value w6362(const Call& c) { (void)c;     Value r_44457 = c[0]; 
return Value((std::ceil(((num(r_44457) * 1.1) / 1000.0)) * 1000.0));
}
// function 3080
Value w6428(const Call& c) { (void)c;   const Value p_44904 = c.fn->held_()[0];  const Value t91616 = listOf(c[0]); Value c2_44920 = element(t91616, 0.0); Value on13_44921 = element(t91616, 1.0); Value i_44922 = c[1]; 
return ({ const Value t91617 = p_44904; ({ const Value t91618[] = {Value((-3.4)), Value(((-52.0) + (num(i_44922) * 26.0))), Value(6.8), Value(9.0), Value(1.2), (truthy(on13_44921) ? c2_44920 : TX(5278))}; invoke(t91617, NM(82), SITE(59386), t91618, uint32_t(6)); }); });
}
// hear 3892
Value w6456(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_45063 = c[0]; Value px3_45064 = c[1]; Value py2_45065 = c[2]; 
Value q2_45066 = get(self, NM(517), SITE(59533));
if (truthy(({ const Value t91875 = ({ const Value t91872 = q2_45066; !truthy(t91872) ? t91872 : Value(!equal(s2_45063, TX(2))); }); !truthy(t91875) ? t91875 : Value(({ double t91874 = ({ double t91873 = (num(px3_45064) - num(get(q2_45066, NM(7), SITE(59534)))); Jhypot(t91873, (num(py2_45065) - num(get(q2_45066, NM(8), SITE(59535))))); }); less(Value(t91874), get(q2_45066, NM(126), SITE(59536)), 0); })); }))) {
{
if (({ Value t91876 = Value(toStr(s2_45063)); equal(t91876, get(q2_45066, NM(897), SITE(59537))); })) {
(void)({ const double t91877 = 1.0; set(q2_45066, NM(2524), Value(t91877), SITE(59538)); t91877; });
}
if (({ Value t91878 = Value(toStr(s2_45063)); equal(t91878, get(q2_45066, NM(35), SITE(59539))); })) {
(void)({ const double t91879 = 1.0; set(q2_45066, NM(2525), Value(t91879), SITE(59540)); t91879; });
}
}
}
return undefined;
}
// disc 4456
Value w6525(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;  const Value HOMECLASS = homeOf(c); Value px3_45514 = c[0]; Value py2_45515 = c[1]; Value r_45516 = c[2]; Value c2_45517 = c[3]; 
if (truthy(({ const Value t92649 = c2_45517; !truthy(t92649) ? t92649 : Value(equal(get(self, NM(697), SITE(60063)), c2_45517)); }))) {
{
(void)({ const Value t92650 = self; ({ const Value t92651[] = {px3_45514, py2_45515, r_45516, TX(5398), TX(5399)}; invoke(t92650, NM(680), SITE(60064), t92651, uint32_t(5)); }); });
return undefined;
}
}
if (truthy(({ const Value t92659 = ({ const Value t92655 = get(self, NM(2533), SITE(60065)); truthy(t92655) ? t92655 : ({ const Value t92654 = get(self, NM(32), SITE(60066)); !truthy(t92654) ? t92654 : ({ const Value t92652 = self; ({ const Value t92653[] = {px3_45514, py2_45515}; invoke(t92652, NM(479), SITE(60067), t92653, uint32_t(2)); }); }); }); }); truthy(t92659) ? t92659 : Value(((equal(Value(kindOf(c2_45517)), TX(100)) && less(r_45516, Value(4.0), 0)) && (less(get(({ const Value t92656[] = {c2_45517}; call(G.hue_109, undefined, t92656, uint32_t(1)); }), NM(183), SITE(60068)), Value(0.88), 1) || (less(get(({ const Value t92657[] = {c2_45517}; call(G.hue_109, undefined, t92657, uint32_t(1)); }), NM(77), SITE(60069)), Value(0.5), 1) && less(get(({ const Value t92658[] = {c2_45517}; call(G.hue_109, undefined, t92658, uint32_t(1)); }), NM(183), SITE(60070)), Value(0.3), 1))))); }))) {
(void)({ const Value t92660[] = {px3_45514, py2_45515, r_45516, (equal(Value(kindOf(c2_45517)), TX(100)) ? ({ const Value t92661 = self; ({ const Value t92662[] = {c2_45517}; invoke(t92661, NM(128), SITE(60071), t92662, uint32_t(1)); }); }) : c2_45517)}; call(superGet(HOMECLASS, NM(231), false, self), self, t92660, uint32_t(4)); });
}
return undefined;
}
// function 5933
Value w6656(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value p_46142 = c.fn->held_()[0]; const Value S37_46143 = c.fn->held_()[1];  Value i_46148 = c[0]; Value f3_46149 = c[1]; 
(void)({ const Value t94865 = self; ({ const Value t94866[] = {p_46142, Value((-1.0)), f3_46149, (({ double t94867 = (num(f3_46149) * num(get(S37_46143, NM(288), SITE(61462)))); less(Value(t94867), get(S37_46143, NM(1095), SITE(61463)), 3); }) ? TX(6200) : TX(6201))}; invoke(t94865, NM(1599), SITE(61464), t94866, uint32_t(4)); }); });
return undefined;
}
// clock 7521
Value w6840(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
double h4_46948 = Jmod((Jmod(num(get(self, NM(102), SITE(63110))), 24.0) + 24.0), 24.0); double m3_46949 = std::floor(Jmod((h4_46948 * 60.0), 60.0));
return glue({Value(std::floor(h4_46948)), ({ const Value t96700 = Value(toStr(Value(m3_46949))); ({ const Value t96701[] = {Value(2.0), TX(10)}; invoke(t96700, NM(985), SITE(63111), t96701, uint32_t(2)); }); })});
}
// constructor 8321
Value w6939(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t97929 = self; invoke(t97929, NM(852), SITE(64300), nullptr, uint32_t(0)); });
(void)({ const Value t97930 = TX(2); set(self, NM(2634), t97930, SITE(64301)); t97930; });
(void)({ const double t97931 = 0.0; set(self, NM(12), Value(t97931), SITE(64302)); t97931; });
return self;
}
// soften 8640
Value w6981(const Call& c) { Globals& G = *now_; (void)c;     Value c2_47503 = c[0]; Value css12_47504 = c[1]; Value poly2_47505 = c[2]; Value l_47506 = c[3]; Value soft9_47507 = c[4]; Value paint4_47508 = c[5]; Value name_47509 = c[6]; 
if (!truthy(({ const Value t98183 = G.POINTED_279; ({ const Value t98184[] = {name_47509}; invoke(t98183, NM(210), SITE(64467), t98184, uint32_t(1)); }); }))) {
{
for (Walk t98185((less(soft9_47507, Value(9.0), 1) ? G.MANY_278 : G.FEW2_277)); t98185.next();) { const Value t98186 = listOf(t98185.now()); Value e_47511 = element(t98186, 0.0); Value a2_47512 = element(t98186, 1.0);
{
(void)({ const Value t98187 = c2_47503; invoke(t98187, NM(159), SITE(64468), nullptr, uint32_t(0)); });
{ double i_47513 = 0.0;
for (; ({ double t98189 = i_47513; less(Value(t98189), lengthOf(l_47506, SITE(64469)), 0); }); (void)(i_47513 = (i_47513 + 5.0))) {
(void)({ const Value t98190[] = {c2_47503, element(l_47506, i_47513), element(l_47506, (i_47513 + 1.0)), element(l_47506, (i_47513 + 2.0)), element(l_47506, (i_47513 + 3.0)), Value(Jmax(0.35, (1.0 + ({ double t98191 = (num(e_47511) * num(soft9_47507)); (t98191 / ((num(element(l_47506, (i_47513 + 3.0))) * 0.5) + 4.0)); }))))}; call(poly2_47505, undefined, t98190, uint32_t(6)); });
} }
(void)({ const Value t98193 = ({ const Value t98192[] = {paint4_47508, a2_47512}; call(css12_47504, undefined, t98192, uint32_t(2)); }); set(c2_47503, NM(25), t98193, SITE(64470)); t98193; });
(void)({ const Value t98194 = c2_47503; invoke(t98194, NM(161), SITE(64471), nullptr, uint32_t(0)); });
}
}
return undefined;
}
}
Value n3_47510 = ({ const Value t98195[] = {Value((std::ceil((num(soft9_47507) / 1.3)) + 2.0)), Value(4.0), Value(11.0)}; call(G.clamp4_220, undefined, t98195, uint32_t(3)); });
{ double k_47514 = 0.0;
for (; less(Value(k_47514), n3_47510, 0); (k_47514 = (k_47514 + 1.0))) {
{
double e_47515 = ({ double t98197 = (truthy(double(i32(k_47514) & i32(1.0))) ? 1.0 : (-1.0)); (t98197 * (0.5 - (((k_47514 + 0.5) / 2.0) / num(n3_47510)))); });
(void)({ const Value t98198 = c2_47503; invoke(t98198, NM(159), SITE(64472), nullptr, uint32_t(0)); });
{ double i_47516 = 0.0;
for (; ({ double t98200 = i_47516; less(Value(t98200), lengthOf(l_47506, SITE(64473)), 0); }); (void)(i_47516 = (i_47516 + 5.0))) {
(void)({ const Value t98201[] = {c2_47503, element(l_47506, i_47516), ({ Value t98202 = element(l_47506, (i_47516 + 1.0)); add(t98202, Value(((e_47515 * num(soft9_47507)) * 1.25))); }), element(l_47506, (i_47516 + 2.0)), element(l_47506, (i_47516 + 3.0))}; call(poly2_47505, undefined, t98201, uint32_t(5)); });
} }
(void)({ const Value t98205 = ({ const Value t98203[] = {paint4_47508, ({ const Value t98204[] = {Value((((1.15 - (2.0 * std::fabs(e_47515))) * 3.6) / num(n3_47510))), Value(0.08), Value(0.8)}; call(G.clamp4_220, undefined, t98204, uint32_t(3)); })}; call(css12_47504, undefined, t98203, uint32_t(2)); }); set(c2_47503, NM(25), t98205, SITE(64474)); t98205; });
(void)({ const Value t98206 = c2_47503; invoke(t98206, NM(161), SITE(64475), nullptr, uint32_t(0)); });
}
} }
return undefined;
}
// constructor 8667
Value w6983(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t98210 = null; set(self, NM(135), t98210, SITE(64476)); t98210; });
(void)({ const Value t98211 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(630), t98211, SITE(64477)); t98211; });
(void)({ const Value t98212 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(796), t98212, SITE(64478)); t98212; });
(void)({ const Value t98213 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(171), t98213, SITE(64479)); t98213; });
(void)({ const Value t98214 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(172), t98214, SITE(64480)); t98214; });
(void)({ const Value t98215 = made(SHAPE(57), {Value(0.0), Value(0.0)}); set(self, NM(598), t98215, SITE(64481)); t98215; });
(void)({ const Value t98216 = Value(array()); set(self, NM(183), t98216, SITE(64482)); t98216; });
(void)({ const Value t98217 = self; invoke(t98217, NM(2639), SITE(64483), nullptr, uint32_t(0)); });
return self;
}
// smear 8815
Value w6992(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_47576 = c[0]; 
return Value((truthy(({ const Value t98442 = get(self, NM(101), SITE(64682)); !truthy(t98442) ? t98442 : ({ const Value t98441[] = {TX(6449)}; call(G.lively_269, undefined, t98441, uint32_t(1)); }); })) ? ((std::fabs(num(get(self, NM(167), SITE(64681)))) * 0.02) * num(k_47576)) : 0.0));
}
// span2 9972
Value w7068(const Call& c) { (void)c;     Value L3_48072 = c[0]; Value v_48073 = c[1]; Value way3_48074 = c[2]; 
double a2_48075 = 9.0; double b_48076 = (-9.0);
for (Walk t99177(L3_48072); t99177.next();) { Value l_48077 = t99177.now();
{ double i_48078 = 0.0; double j_48079 = (num(lengthOf(l_48077, SITE(65274))) - 1.0);
for (; ({ double t99180 = i_48078; less(Value(t99180), lengthOf(l_48077, SITE(65275)), 0); }); (void)(j_48079 = ({ const double t99178 = i_48078; i_48078 = (t99178 + 1.0); t99178; }))) {
{
Value p_48080 = element(l_48077, j_48079); Value q2_48081 = element(l_48077, i_48078);
if (({ bool t99181 = less(element(p_48080, way3_48074), v_48073, 1); !(t99181 == less(element(q2_48081, way3_48074), v_48073, 1)); })) {
{
Value x_48082 = ({ Value t99186 = element(p_48080, (1.0 - num(way3_48074))); add(t99186, Value(({ double t99185 = ({ double t99183 = ({ Value t99182 = element(q2_48081, (1.0 - num(way3_48074))); (num(t99182) - num(element(p_48080, (1.0 - num(way3_48074))))); }); (t99183 * (num(v_48073) - num(element(p_48080, way3_48074)))); }); (t99185 / ({ Value t99184 = element(q2_48081, way3_48074); (num(t99184) - num(element(p_48080, way3_48074))); })); }))); });
(void)(a2_48075 = Jmin(a2_48075, num(x_48082)));
(void)(b_48076 = Jmax(b_48076, num(x_48082)));
}
}
}
} }
}
return (({ double t99187 = b_48076; (t99187 > a2_48075); }) ? listed({Value(a2_48075), Value(b_48076)}) : null);
}
// function 13779
Value w7334(const Call& c) { Globals& G = *now_; (void)c;   const Value i_49523 = c.fn->held_()[0]; const Value K_49522 = c.fn->held_()[1]; const double w_49533 = num(c.fn->held_()[2]); const double h4_49532 = num(c.fn->held_()[3]);  Value a2_49554 = c[0]; 
return Value(({ double t102764 = f7331(a2_49554, K_49522, i_49523, w_49533); Jmax(t102764, ({ double t102763 = f7330(a2_49554, h4_49532, i_49523); (t102763 + ({ double t102762 = (11.0 + (7.0 * std::fabs(num(({ const Value t102761[] = {get(i_49523, NM(106), SITE(67701)), Value(9.0), Value((num(a2_49554) * 9.0))}; call(G.noise_225, undefined, t102761, uint32_t(3)); }))))); (t102762 * (1.0 - (num(a2_49554) * num(a2_49554)))); })); })); }));
}
// cows 14106
Value w7348(const Call& c) { (void)c;     Value K_49650 = c[0]; Value q2_49651 = c[1]; 
(void)({ const Value t102946 = K_49650; ({ const Value t102947[] = {q2_49651, TX(6518), made(SHAPE(1247), {Value(true), listed({listed({TX(6519), null}), listed({TX(6520), null}), listed({TX(6521), null}), listed({TX(6522), TX(6523)}), listed({TX(6524), TX(6523)}), listed({TX(6525), null})})})}; invoke(t102946, NM(1444), SITE(67829), t102947, uint32_t(3)); }); });
return undefined;
}
// function 16227
Value w7465(const Call& c) { Globals& G = *now_; (void)c;     Value K_50667 = c[0]; Value i_50668 = c[1]; Value T4_50669 = c[2]; 
if (less(({ const Value t106280 = get(K_50667, NM(78), SITE(70079)); ({ const Value t106281[] = {get(i_50668, NM(77), SITE(70080)), get(i_50668, NM(108), SITE(70081))}; invoke(t106280, NM(53), SITE(70082), t106281, uint32_t(2)); }); }), Value(20.0), 0)) {
return undefined;
}
Value P14_50670 = f126(K_50667, T4_50669, made(SHAPE(803), {({ const Value t106282 = K_50667; ({ const Value t106283[] = {Value(0.8), get(T4_50669, NM(235), SITE(70083))}; invoke(t106282, NM(30), SITE(70084), t106283, uint32_t(2)); }); })})); Value w_50671 = listed({Value(150.0), Value(74.0), Value(58.0)}); Value on13_50672 = ({ const Value t106284 = get(K_50667, NM(171), SITE(70085)); ({ const Value t106285[] = {Value(0.5), Value(0.0), Value((-3.0)), Value(1.4)}; invoke(t106284, NM(101), SITE(70086), t106285, uint32_t(4)); }); });
(void)({ const Value t106286 = P14_50670; ({ const Value t106287[] = {Value((-13.0)), Value((-1.0)), Value(8.0), Value(15.0), listed({Value(206.0), Value(188.0), Value(160.0)})}; invoke(t106286, NM(82), SITE(70087), t106287, uint32_t(5)); }); });
(void)({ const Value t106288 = P14_50670; ({ const Value t106289[] = {Value((-14.0)), Value(14.0), Value(10.0), Value(1.2), listed({Value(120.0), Value(124.0), Value(124.0)})}; invoke(t106288, NM(82), SITE(70088), t106289, uint32_t(5)); }); });
(void)({ const Value t106290 = P14_50670; ({ const Value t106291[] = {Value((-11.0)), Value(15.0), Value(4.0), Value(3.4), listed({Value(70.0), Value(84.0), Value(90.0)})}; invoke(t106290, NM(82), SITE(70089), t106291, uint32_t(5)); }); });
(void)({ const Value t106292 = P14_50670; ({ const Value t106293[] = {Value(4.0), Value((-1.0)), Value(7.4), Value(28.0), w_50671, Value(5.4)}; invoke(t106292, NM(255), SITE(70090), t106293, uint32_t(6)); }); });
(void)({ const Value t106294 = P14_50670; ({ const Value t106295[] = {Value(4.0), Value(26.6), Value(7.4), Value(1.0), listed({Value(214.0), Value(210.0), Value(198.0)})}; invoke(t106294, NM(82), SITE(70091), t106295, uint32_t(5)); }); });
(void)({ const Value t106296 = P14_50670; ({ const Value t106297[] = {Value(5.6), Value(27.6), Value(4.2), Value(3.6), ({ const Value t106298 = K_50667; ({ const Value t106299[] = {({ const Value t106300 = K_50667; ({ const Value t106301[] = {({ const Value t106302 = get(K_50667, NM(171), SITE(70092)); ({ const Value t106303[] = {listed({Value(90.0), Value(110.0), Value(116.0)})}; invoke(t106302, NM(267), SITE(70093), t106303, uint32_t(1)); }); }), G.WARM4_392, on13_50672}; invoke(t106300, NM(234), SITE(70094), t106301, uint32_t(3)); }); })}; invoke(t106298, NM(233), SITE(70095), t106299, uint32_t(1)); }); })}; invoke(t106296, NM(82), SITE(70096), t106297, uint32_t(5)); }); });
(void)({ const Value t106304 = P14_50670; ({ const Value t106305[] = {listed({listed({Value(5.0), Value(31.2)}), listed({Value(7.7), Value(34.0)}), listed({Value(10.4), Value(31.2)})}), listed({Value(80.0), Value(90.0), Value(92.0)})}; invoke(t106304, NM(245), SITE(70097), t106305, uint32_t(2)); }); });
(void)({ const Value t106306 = P14_50670; ({ const Value t106307[] = {Value(14.0), Value((-1.0)), Value(14.0), Value(5.0), Value(4.0), listed({Value(222.0), Value(218.0), Value(206.0)}), G.TILE_396, Value(1.0)}; invoke(t106306, NM(151), SITE(70098), t106307, uint32_t(8)); }); });
(void)({ const Value t106308 = P14_50670; ({ const Value t106309[] = {Value(16.0), Value(1.0), Value(4.0), Value(1.0), Value(3.0), Value(0.0), Value(1.2), Value(1.6), get(i_50668, NM(106), SITE(70099))}; invoke(t106308, NM(254), SITE(70100), t106309, uint32_t(9)); }); });
if (less(on13_50672, Value(0.02), 1)) {
{
Value a2_50673 = ({ double t106311 = (({ Value t106310 = get(K_50667, NM(123), SITE(70101)); (num(t106310) * G.TAU7_390); }) / 12.0); add(Value(t106311), get(i_50668, NM(106), SITE(70102))); });
for (Walk t106312(listed({Value(0.0), Value(M_PI)})); t106312.next();) { Value q2_50674 = t106312.now();
{
double u_50675 = std::cos(num(add(a2_50673, q2_50674))); double len2_50676 = ((150.0 * std::fabs(u_50675)) + 6.0); Value x_50677 = ({ const Value t106313 = P14_50670; ({ const Value t106314[] = {Value(7.7)}; invoke(t106313, NM(83), SITE(70103), t106314, uint32_t(1)); }); }); Value y_50678 = ({ const Value t106315 = P14_50670; ({ const Value t106316[] = {Value(29.4)}; invoke(t106315, NM(241), SITE(70104), t106316, uint32_t(1)); }); }); Value g_50679 = ({ const Value t106317 = get(K_50667, NM(128), SITE(70105)); ({ const Value t106318[] = {x_50677, Value(0.0), add(x_50677, Value((Jsign(u_50675) * len2_50676))), Value(0.0)}; invoke(t106317, NM(265), SITE(70106), t106318, uint32_t(4)); }); });
(void)({ const Value t106319 = g_50679; ({ const Value t106320[] = {Value(0.0), ({ const Value t106321 = K_50667; ({ const Value t106322[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value((0.5 * num(on13_50672)))}; invoke(t106321, NM(233), SITE(70107), t106322, uint32_t(2)); }); })}; invoke(t106319, NM(43), SITE(70108), t106320, uint32_t(2)); }); });
(void)({ const Value t106323 = g_50679; ({ const Value t106324[] = {Value(1.0), ({ const Value t106325 = K_50667; ({ const Value t106326[] = {listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.0)}; invoke(t106325, NM(233), SITE(70109), t106326, uint32_t(2)); }); })}; invoke(t106323, NM(43), SITE(70110), t106324, uint32_t(2)); }); });
(void)({ const Value t106327 = g_50679; set(get(K_50667, NM(128), SITE(70111)), NM(25), t106327, SITE(70112)); t106327; });
(void)({ const Value t106328 = get(K_50667, NM(128), SITE(70113)); invoke(t106328, NM(159), SITE(70114), nullptr, uint32_t(0)); });
(void)({ const Value t106329 = get(K_50667, NM(128), SITE(70115)); ({ const Value t106330[] = {x_50677, y_50678}; invoke(t106329, NM(166), SITE(70116), t106330, uint32_t(2)); }); });
(void)({ const Value t106331 = get(K_50667, NM(128), SITE(70117)); ({ const Value t106332[] = {add(x_50677, Value((Jsign(u_50675) * len2_50676))), Value((num(y_50678) - 5.0))}; invoke(t106331, NM(165), SITE(70118), t106332, uint32_t(2)); }); });
(void)({ const Value t106333 = get(K_50667, NM(128), SITE(70119)); ({ const Value t106334[] = {add(x_50677, Value((Jsign(u_50675) * len2_50676))), add(y_50678, Value(5.0))}; invoke(t106333, NM(165), SITE(70120), t106334, uint32_t(2)); }); });
(void)({ const Value t106335 = get(K_50667, NM(128), SITE(70121)); invoke(t106335, NM(161), SITE(70122), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t106336 = P14_50670; ({ const Value t106337[] = {Value(7.7), Value(29.4), Value(9.0), listed({Value(255.0), Value(240.0), Value(200.0)}), Value(0.7), Value(0.5)}; invoke(t106336, NM(259), SITE(70123), t106337, uint32_t(6)); }); });
}
}
return undefined;
}
// lakes 16451
Value w7491(const Call& c) { Globals& G = *now_; (void)c;     Value X_50816 = c[0]; Value z_50817 = c[1]; Value base10_50818 = c[2]; Value k_50819 = c[3]; Value sd_50820 = c[4]; Value w_50821 = c[5]; 
Value V3_50822 = get(G.LEVEL2_584, NM(1572), SITE(70355)); Value B12_50823 = ({ const Value t106764[] = {w_50821, X_50816}; call(G.far2_475, undefined, t106764, uint32_t(2)); }); Value q2_50824 = ({ const Value t106765[] = {sd_50820, add(Value(1440.0), k_50819), Value((num(X_50816) / ((num(z_50817) * 0.22) + 90.0)))}; call(G.noise_225, undefined, t106765, uint32_t(3)); }); Value R3_50825 = ({ const Value t106766[] = {sd_50820, add(Value(1430.0), k_50819), Value((num(X_50816) / ((num(z_50817) * 0.9) + 300.0)))}; call(G.noise_225, undefined, t106766, uint32_t(3)); });
if (less(z_50817, Value(62.0), 0)) {
return Value(({ Value t106768 = add(V3_50822, Value(1.4)); Jmax(num(t106768), ({ double t106767 = (num(base10_50818) - 1.5); (t106767 + (0.4 * num(q2_50824))); })); }));
}
if (less(z_50817, Value(78.0), 0)) {
return (less(B12_50823, Value(90.0), 0) ? Value(({ Value t106770 = add(V3_50822, Value(1.2)); Jmax(num(t106770), ({ double t106769 = (num(base10_50818) - 2.6); (t106769 + (0.5 * num(q2_50824))); })); })) : ({ const Value t106771[] = {Value((num(base10_50818) - 2.4)), add(V3_50822, Value(0.9)), ({ const Value t106772[] = {B12_50823, Value(80.0), Value(160.0)}; call(G.ease_223, undefined, t106772, uint32_t(3)); })}; call(G.mix3_221, undefined, t106771, uint32_t(3)); }));
}
Value up6_50826 = ({ Value t106778 = ({ Value t106777 = ({ Value t106776 = ({ const Value t106773[] = {Value((num(base10_50818) - 2.2)), add(V3_50822, Value(1.8)), ({ const Value t106774[] = {B12_50823, Value(80.0), Value(150.0)}; call(G.ease_223, undefined, t106774, uint32_t(3)); })}; call(G.mix3_221, undefined, t106773, uint32_t(3)); }); add(t106776, Value(({ double t106775 = (1.0 - std::exp(((-Jmax(0.0, (num(z_50817) - Jmax(70.0, num(B12_50823))))) / 900.0))); (t106775 * (16.0 + (20.0 * num(R3_50825)))); }))); }); add(t106777, Value((1.4 * num(q2_50824)))); }); add(t106778, Value((less(z_50817, Value(6000.0), 1) ? 12.0 : 0.0))); });
return ({ const Value t106779[] = {Value((num(V3_50822) - 3.0)), up6_50826, ({ const Value t106780[] = {Value((num(z_50817) - num(B12_50823))), Value(((-14.0) - (num(z_50817) * 0.06))), Value((6.0 + (num(z_50817) * 0.06)))}; call(G.ease_223, undefined, t106780, uint32_t(3)); })}; call(G.mix3_221, undefined, t106779, uint32_t(3)); });
}
// slab 16681
Value w7508(const Call& c) { Globals& G = *now_; (void)c;     Value P14_50987 = c[0]; Value r_50988 = c[1]; Value s2_50989 = c[2]; 
{ double e_50990 = 0.0;
for (; ({ double t107139 = e_50990; (t107139 < (1.0 + double(i32((num(({ const Value t107138[] = {Value(2.0)}; call(r_50988, undefined, t107138, uint32_t(1)); })) * 2.4)) | i32(0.0)))); }); (e_50990 = (e_50990 + 1.0))) {
{
double a2_50991 = ((-22.0) + (e_50990 * 24.0)); double f3_50992 = (6.0 + double(i32((num(({ const Value t107140[] = {s2_50989, Value(e_50990)}; call(G.hash_224, undefined, t107140, uint32_t(2)); })) * 6.0)) | i32(0.0))); double w_50993 = (16.0 + (5.0 * num(({ const Value t107141[] = {s2_50989, Value(e_50990), Value(1.0)}; call(G.hash_224, undefined, t107141, uint32_t(3)); }))));
(void)({ const Value t107142 = P14_50987; ({ const Value t107143[] = {Value(a2_50991), Value((-1.0)), Value(w_50993), Value(((f3_50992 * 2.9) + 2.0)), ({ Value t107145 = listed({listed({Value(206.0), Value(200.0), Value(186.0)}), listed({Value(190.0), Value(184.0), Value(172.0)}), listed({Value(200.0), Value(180.0), Value(158.0)}), listed({Value(178.0), Value(190.0), Value(194.0)})}); element(t107145, double(i32((num(({ const Value t107144[] = {s2_50989, Value(e_50990), Value(2.0)}; call(G.hash_224, undefined, t107144, uint32_t(3)); })) * 4.0)) | i32(0.0))); })}; invoke(t107142, NM(82), SITE(70587), t107143, uint32_t(5)); }); });
(void)({ const Value t107146 = P14_50987; ({ const Value t107147[] = {Value((a2_50991 + 1.2)), Value(1.0), Value(Jmax(4.0, double(i32((w_50993 / 3.4)) | i32(0.0)))), Value(f3_50992), Value(3.3), Value(2.9), Value(1.8), Value(1.5), add(s2_50989, Value((e_50990 * 3.0)))}; invoke(t107146, NM(254), SITE(70588), t107147, uint32_t(9)); }); });
(void)({ const Value t107148 = P14_50987; ({ const Value t107149[] = {Value((a2_50991 + (w_50993 * 0.4))), Value(((f3_50992 * 2.9) + 1.0)), Value(4.0), Value(2.4), listed({Value(150.0), Value(148.0), Value(142.0)})}; invoke(t107148, NM(82), SITE(70589), t107149, uint32_t(5)); }); });
}
} }
return undefined;
}
// species 17549
Value w7581(const Call& c) { (void)c;     Value r_51268 = c[0]; 
return (less(r_51268, Value(0.62), 0) ? listed({TX(105), Value(11.0), Value(21.0)}) : (less(r_51268, Value(0.82), 0) ? listed({TX(107), Value(10.0), Value(17.0)}) : (less(r_51268, Value(0.94), 0) ? listed({TX(82), Value(8.0), Value(14.0)}) : listed({TX(88), Value(1.5), Value(3.0)}))));
}
// function 18392
Value w7648(const Call& c) { (void)c;     Value a2_51672 = c[0]; 
return listed({listed({a2_51672, Value(0.0)}), listed({a2_51672, Value(1.1)})});
}
// function 18490
Value w7654(const Call& c) { (void)c;     Value h4_51724 = c[0]; 
return ({ const Value t108922[] = {h4_51724, Value(16.0)}; call(global(NM(1104), SITE(71738)), undefined, t108922, uint32_t(2)); });
}
// sledge 20252
Value w7725(const Call& c) { (void)c;     Value c2_51932 = c[0]; Value a2_51933 = c[1]; Value b_51934 = c[2]; Value y_51935 = c[3]; 
double m3_51936 = (num(add(a2_51933, b_51934)) / 2.0);
(void)({ const Value t109272 = c2_51932; ({ const Value t109273[] = {Value((m3_51936 - 0.6)), add(y_51935, Value(0.08))}; invoke(t109272, NM(166), SITE(71897), t109273, uint32_t(2)); }); });
(void)({ const Value t109274 = c2_51932; ({ const Value t109275[] = {Value((m3_51936 + 0.4)), add(y_51935, Value(0.08))}; invoke(t109274, NM(165), SITE(71898), t109275, uint32_t(2)); }); });
(void)({ const Value t109276 = c2_51932; ({ const Value t109277[] = {Value((m3_51936 + 0.65)), add(y_51935, Value(0.1)), Value((m3_51936 + 0.6)), add(y_51935, Value(0.36))}; invoke(t109276, NM(212), SITE(71899), t109277, uint32_t(4)); }); });
(void)({ const Value t109278 = c2_51932; ({ const Value t109279[] = {Value((m3_51936 - 0.55)), add(y_51935, Value(0.3))}; invoke(t109278, NM(166), SITE(71900), t109279, uint32_t(2)); }); });
(void)({ const Value t109280 = c2_51932; ({ const Value t109281[] = {Value((m3_51936 + 0.5)), add(y_51935, Value(0.3))}; invoke(t109280, NM(165), SITE(71901), t109281, uint32_t(2)); }); });
(void)({ const Value t109282 = c2_51932; ({ const Value t109283[] = {Value((m3_51936 - 0.4)), add(y_51935, Value(0.08))}; invoke(t109282, NM(166), SITE(71902), t109283, uint32_t(2)); }); });
(void)({ const Value t109284 = c2_51932; ({ const Value t109285[] = {Value((m3_51936 - 0.4)), add(y_51935, Value(0.3))}; invoke(t109284, NM(165), SITE(71903), t109285, uint32_t(2)); }); });
(void)({ const Value t109286 = c2_51932; ({ const Value t109287[] = {Value((m3_51936 + 0.2)), add(y_51935, Value(0.08))}; invoke(t109286, NM(166), SITE(71904), t109287, uint32_t(2)); }); });
(void)({ const Value t109288 = c2_51932; ({ const Value t109289[] = {Value((m3_51936 + 0.2)), add(y_51935, Value(0.3))}; invoke(t109288, NM(165), SITE(71905), t109289, uint32_t(2)); }); });
return undefined;
}
// warm4 21085
Value w7762(const Call& c) { (void)c;     Value n3_52056 = c[0]; 
return Value(!truthy(get(n3_52056, NM(332), SITE(72273))));
}
// function 21323
Value w7783(const Call& c) { (void)c; const Value self = c.fn->held_()[10];  const Value k0_52116 = c.fn->held_()[0]; const Value e_52115 = c.fn->held_()[1]; const Value S37_52114 = c.fn->held_()[2]; const Value name_52118 = c.fn->held_()[3]; Box* over21_52122 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* free4_52123 = reinterpret_cast<Box*>(c.fn->held_()[5].b); const double cap4_52117 = num(c.fn->held_()[6]); const double wild3_52124 = num(c.fn->held_()[7]); const Value moto2_52121 = c.fn->held_()[8]; const bool law_52119 = truthy(c.fn->held_()[9]);  Value o2_52131 = c[0]; 
(void)({ const Value t109840 = self; ({ const Value t109841[] = {o2_52131, k0_52116, e_52115, S37_52114}; invoke(t109840, NM(1440), SITE(72476), t109841, uint32_t(4)); }); });
(void)({ const Value t109842 = name_52118; set(o2_52131, NM(1192), t109842, SITE(72477)); t109842; });
(void)({ const Value t109843 = over21_52122->v; set(o2_52131, NM(479), t109843, SITE(72478)); t109843; });
(void)({ const Value t109844 = free4_52123->v; set(o2_52131, NM(470), t109844, SITE(72479)); t109844; });
(void)({ const double t109845 = cap4_52117; set(o2_52131, NM(593), Value(t109845), SITE(72480)); t109845; });
(void)({ const double t109846 = wild3_52124; set(o2_52131, NM(1039), Value(t109846), SITE(72481)); t109846; });
(void)({ const bool t109847 = (!truthy(moto2_52121) && !law_52119); set(o2_52131, NM(2716), Value(t109847), SITE(72482)); t109847; });
return undefined;
}
// fresh 21620
Value w7819(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t110325 = null; set(self, NM(1144), t110325, SITE(72976)); t110325; });
(void)({ const Value t110326 = null; set(self, NM(2723), t110326, SITE(72977)); t110326; });
(void)({ const Value t110327 = null; set(self, NM(1698), t110327, SITE(72978)); t110327; });
(void)({ const double t110328 = 0.0; set(self, NM(1289), Value(t110328), SITE(72979)); t110328; });
(void)({ const Value t110329 = construct(global(NM(396), SITE(72980)), nullptr, uint32_t(0)); set(self, NM(2337), t110329, SITE(72981)); t110329; });
return undefined;
}
// where 22194
Value w7868(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52541 = c[0]; Value b_52542 = c[1]; Value n3_52543 = c[2]; Value t_52544 = c[3]; Value rear2_52545 = c[4]; 
Value T4_52546 = get(self, NM(828), SITE(73712)); double cab3_52547 = (-(num(({ const Value t110974 = get(T4_52546, NM(4), SITE(73713)); ({ const Value t110975[] = {get(o_52541, NM(77), SITE(73714)), get(o_52541, NM(53), SITE(73715)), get(o_52541, NM(114), SITE(73716))}; invoke(t110974, NM(108), SITE(73717), t110975, uint32_t(3)); }); })) - 30.0)); double to_52548 = (({ Value t110978 = get(o_52541, NM(504), SITE(73723)); equal(t110978, ({ 0.0; undefined; })); }) ? cab3_52547 : (-(num(({ const Value t110976 = get(T4_52546, NM(4), SITE(73718)); ({ const Value t110977[] = {get(o_52541, NM(77), SITE(73719)), get(o_52541, NM(504), SITE(73720)), get(o_52541, NM(114), SITE(73721))}; invoke(t110976, NM(108), SITE(73722), t110977, uint32_t(3)); }); })) - 30.0))); double rate_52549 = ({ double t110984 = G.LANE2_790; (t110984 * ((({ Value t110982 = get(o_52541, NM(1988), SITE(73728)); !equal(t110982, ({ 0.0; undefined; })); }) || ({ Value t110983 = get(o_52541, NM(2726), SITE(73729)); !equal(t110983, ({ 0.0; undefined; })); })) ? Jmax(0.3, num(({ const Value t110979 = get(get(T4_52546, NM(549), SITE(73724)), NM(598), SITE(73725)); ({ const Value t110980[] = {o_52541}; invoke(t110979, NM(1587), SITE(73726), t110980, uint32_t(1)); }); }))) : Jmax(0.2, std::fabs(num(({ const Value t110981 = get(o_52541, NM(2747), SITE(73727)); truthy(t110981) ? t110981 : Value(0.0); })))))); }); double way3_52550 = (truthy(n3_52543) ? (num(get(b_52542, NM(182), SITE(73730))) * 1.5) : (num(get(b_52542, NM(182), SITE(73731))) * 0.8)); double off3_52551 = ({ double t110987 = (num(get(b_52542, NM(8), SITE(73732))) - cab3_52547); (t110987 - (truthy(rear2_52545) ? ({ double t110986 = ({ double t110985 = std::tan(num(get(b_52542, NM(95), SITE(73733)))); (t110985 * num(get(b_52542, NM(182), SITE(73734)))); }); (t110986 * num(get(o_52541, NM(114), SITE(73735)))); }) : 0.0)); });
return ({ Value t110989 = add(Value(cab3_52547), ({ const Value t110988[] = {Value((to_52548 - cab3_52547)), Value(((-rate_52549) * num(t_52544))), Value((rate_52549 * num(t_52544)))}; call(G.clamp4_220, undefined, t110988, uint32_t(3)); })); add(t110989, Value((off3_52551 * std::exp((((-num(get(o_52541, NM(167), SITE(73736)))) * num(t_52544)) / Jmax(1.0, way3_52550)))))); });
}
// hits 22985
Value w7949(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_53025 = c[0]; Value me_53026 = c[1]; Value t112082 = c[2]; if (t112082.undef()) t112082 = ({ const Value t112083 = get(get(self, NM(828), SITE(74807)), NM(4), SITE(74808)); ({ const Value t112084[] = {get(o_53025, NM(77), SITE(74809)), get(o_53025, NM(53), SITE(74810)), get(o_53025, NM(114), SITE(74811))}; invoke(t112083, NM(108), SITE(74812), t112084, uint32_t(3)); }); }); Value z_53027 = t112082; Value t112085 = c[3]; if (t112085.undef()) t112085 = Value(0.1); Value air_53028 = t112085; 
Value h4_53029 = add(({ const Value t112086[] = {o_53025}; call(G.halfOf_798, undefined, t112086, uint32_t(1)); }), air_53028);
return Value((({ Value t112087 = add(z_53027, h4_53029); less(t112087, get(me_53026, NM(95), SITE(74813)), 1); }) && ({ double t112088 = (num(z_53027) - num(h4_53029)); less(Value(t112088), get(me_53026, NM(96), SITE(74814)), 0); })));
}
// at 24516
Value w8029(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value i_53656 = c[0]; 
double q2_53657 = double(i32(num(i_53656)) & i32(1023.0));
if (equal(element(get(self, NM(110), SITE(77610)), q2_53657), i_53656)) {
return element(get(self, NM(182), SITE(77611)), q2_53657);
}
const Value t114445 = self; needObject(t114445); Value R3_53658 = get(t114445, NM(90), SITE(77612)); Value dx_53659 = get(t114445, NM(237), SITE(77613)); Value sd_53660 = get(t114445, NM(1596), SITE(77614)); Value n3_53661 = get(t114445, NM(115), SITE(77615)); double X_53662 = (num(i_53656) * num(dx_53659)); double c2_53663 = std::floor((X_53662 / num(get(R3_53658, NM(303), SITE(77616)))));
double h4_53664 = (-1000000000.0);
{ double e_53669 = (c2_53663 - 2.0);
for (; (e_53669 <= (c2_53663 + 2.0)); (e_53669 = (e_53669 + 1.0))) {
{
Value p_53670 = ({ const Value t114447 = self; ({ const Value t114448[] = {Value(e_53669)}; invoke(t114447, NM(420), SITE(77617), t114448, uint32_t(1)); }); }); double d_53671 = (X_53662 - num(get(p_53670, NM(83), SITE(77618)))); Value w_53672 = ((d_53671 < 0.0) ? get(p_53670, NM(183), SITE(77619)) : get(p_53670, NM(126), SITE(77620)));
double u_53673 = (std::fabs(d_53671) / num(w_53672)); double y_53674 = ({ Value t114451 = get(p_53670, NM(182), SITE(77621)); (num(t114451) - ({ double t114450 = ({ Value t114449 = get(p_53670, NM(182), SITE(77622)); (num(t114449) - num(get(R3_53658, NM(188), SITE(77623)))); }); (t114450 * Jpow(Jmin(1.6, u_53673), num(get(p_53670, NM(221), SITE(77624))))); })); });
if ((equal(get(p_53670, NM(56), SITE(77625)), TX(314)) && (std::fabs(d_53671) < (num(get(R3_53658, NM(303), SITE(77626))) * 0.3)))) {
{
double t_53675 = std::floor((((d_53671 / num(get(R3_53658, NM(303), SITE(77627)))) + 0.3) / 0.12)); double f3_53676 = Jmod((((d_53671 / num(get(R3_53658, NM(303), SITE(77628)))) + 0.3) / 0.12), 1.0);
(void)(y_53674 = ({ double t114454 = y_53674; Jmax(t114454, (({ double t114453 = (num(get(p_53670, NM(182), SITE(77629))) - 90.0); (t114453 - (260.0 * num(({ const Value t114452[] = {sd_53660, add(Value(1290.0), get(p_53670, NM(110), SITE(77630))), Value(t_53675)}; call(G.hash_224, undefined, t114452, uint32_t(3)); })))); }) - ((f3_53676 > 0.74) ? 420.0 : ((f3_53676 < 0.1) ? 200.0 : (60.0 * std::fabs((f3_53676 - 0.4))))))); }));
}
}
(void)(h4_53664 = ({ double t114455 = h4_53664; Jmax(t114455, y_53674); }));
}
} }
double s2_53665 = (num(get(R3_53658, NM(303), SITE(77631))) / 9.0); double r12_53666 = (1.0 - std::fabs(num(({ const Value t114456[] = {sd_53660, add(Value(1240.0), n3_53661), Value((X_53662 / s2_53665))}; call(G.noise_225, undefined, t114456, uint32_t(3)); })))); double r22_53667 = (1.0 - std::fabs(num(({ const Value t114457[] = {sd_53660, add(Value(1260.0), n3_53661), Value((X_53662 / (s2_53665 * 0.36)))}; call(G.noise_225, undefined, t114457, uint32_t(3)); })))); double k_53668 = ({ double t114459 = ({ Value t114458 = get(R3_53658, NM(428), SITE(77632)); (num(t114458) - num(get(R3_53658, NM(188), SITE(77633)))); }); (t114459 * (truthy(get(R3_53658, NM(15), SITE(77634))) ? 0.05 : 0.1)); });
(void)(h4_53664 = (h4_53664 + ((k_53668 * ((r12_53666 * r12_53666) - 0.5)) + ((k_53668 * 0.55) * (r22_53667 - 0.6)))));
(void)({ const Value t114460 = i_53656; put(get(self, NM(110), SITE(77635)), Value(q2_53657), t114460); t114460; });
(void)({ Value t114462 = get(self, NM(182), SITE(77636)); ({ const double t114461 = h4_53664; put(t114462, Value(q2_53657), Value(t114461)); t114461; }); });
return Value(h4_53664);
}
// isMassif 24537
Value w8030(const Call& c) { (void)c;     Value land_53677 = c[0]; Value z_53678 = c[1]; 
return ({ Value t114464; t114464 = element(({ const Value t114465 = get(land_53677, NM(607), SITE(77637)); if (t114465.none()) goto L114463; get(t114465, NM(608), SITE(77638)); }), z_53678); L114463: t114464; });
}
// talk 24831
Value w8043(const Call& c) { Globals& G = *now_; (void)c;     Value t_53704 = c[0]; 
return made(SHAPE(1363), {listed({Value((0.3 + (0.08 * num(({ const Value t114495[] = {Value((num(t_53704) * 2.3))}; call(G.sin2_844, undefined, t114495, uint32_t(1)); }))))), Value(((-0.2) + (0.12 * num(({ const Value t114496[] = {Value((num(t_53704) * 3.1))}; call(G.sin2_844, undefined, t114496, uint32_t(1)); })))))}), listed({Value((0.18 + (0.08 * num(({ const Value t114497[] = {Value((num(t_53704) * 1.7))}; call(G.sin2_844, undefined, t114497, uint32_t(1)); }))))), Value(((-0.36) + (0.1 * num(({ const Value t114498[] = {Value(0.0), ({ const Value t114499[] = {Value((num(t_53704) * 1.9))}; call(G.sin2_844, undefined, t114499, uint32_t(1)); })}; call(G.max2_847, undefined, t114498, uint32_t(2)); })))))}), Value((0.06 * num(({ const Value t114500[] = {Value((num(t_53704) * 2.0))}; call(G.sin2_844, undefined, t114500, uint32_t(1)); }))))});
}
// jump 25015
Value w8145(const Call& c) { Globals& G = *now_; (void)c;     Value t_53829 = c[0]; 
Value u_53830 = ({ const Value t114718[] = {({ const Value t114719[] = {Value((num(t_53829) * 5.0))}; call(G.sin2_844, undefined, t114719, uint32_t(1)); })}; call(G.abs_846, undefined, t114718, uint32_t(1)); });
return made(SHAPE(1398), {Value((0.22 * num(u_53830))), Value((0.9 - (0.08 * (1.0 - num(u_53830))))), listed({Value(0.2), Value(((-0.1) + (0.3 * num(u_53830))))}), listed({Value((-0.1)), Value(((-0.1) + (0.3 * num(u_53830))))})});
}
// step 28991
Value w8223(const Call& c) { Globals& G = *now_; (void)c;     Value x_54128 = c[0]; Value a2_54129 = c[1]; Value b_54130 = c[2]; 
Value u_54131 = ({ const Value t115213[] = {Value(({ double t115214 = (num(x_54128) - num(a2_54129)); (t115214 / (num(b_54130) - num(a2_54129))); }))}; call(G.clamp4_220, undefined, t115213, uint32_t(1)); });
return Value(({ double t115215 = (num(u_54131) * num(u_54131)); (t115215 * (3.0 - (2.0 * num(u_54131)))); }));
}
// DRESS 29534
Value w8297(const Call& c) { (void)c;     Value q__54423 = c[0]; 
return Value(!!truthy(({ const Value t115792 = ({ const Value t115791 = ({ const Value t115790 = q__54423; !truthy(t115790) ? t115790 : get(q__54423, NM(182), SITE(78304)); }); !truthy(t115791) ? t115791 : get(q__54423, NM(221), SITE(78305)); }); !truthy(t115792) ? t115792 : Value(less(get(q__54423, NM(428), SITE(78306)), Value(1.1), 0)); })));
}
// shop 30424
Value w8355(const Call& c) { Globals& G = *now_; (void)c;     Value K_54598 = c[0]; Value i_54599 = c[1]; Value B12_54600 = c[2]; Value T4_54601 = c[3]; 
(void)({ const Value t116478 = B12_54600; ({ const Value t116479[] = {Value((-6.0)), Value(0.0), Value(9.0), Value(3.6), ({ const Value t116480 = T4_54601; ({ const Value t116481[] = {listed({Value(196.0), Value(188.0), Value(170.0)})}; invoke(t116480, NM(630), SITE(78824), t116481, uint32_t(1)); }); })}; invoke(t116478, NM(214), SITE(78825), t116479, uint32_t(5)); }); });
(void)({ const Value t116482 = B12_54600; ({ const Value t116483[] = {listed({listed({Value((-6.4)), Value(3.5)}), listed({Value((-1.5)), Value(6.0)}), listed({Value(3.4), Value(3.5)})}), ({ const Value t116484 = T4_54601; ({ const Value t116485[] = {listed({Value(134.0), Value(78.0), Value(62.0)})}; invoke(t116484, NM(630), SITE(78826), t116485, uint32_t(1)); }); })}; invoke(t116482, NM(278), SITE(78827), t116483, uint32_t(2)); }); });
(void)({ const Value t116486 = B12_54600; ({ const Value t116487[] = {Value((-5.2)), Value(0.0), Value(3.4), Value(2.7), ({ const Value t116488 = T4_54601; ({ const Value t116489[] = {listed({Value(92.0), Value(104.0), Value(112.0)})}; invoke(t116488, NM(630), SITE(78828), t116489, uint32_t(1)); }); })}; invoke(t116486, NM(214), SITE(78829), t116487, uint32_t(5)); }); });
(void)({ const Value t116490 = B12_54600; ({ const Value t116491[] = {({ const Value t116492 = listed({Value(0.55), Value(1.1), Value(1.65), Value(2.2)}); ({ const Value t116493[] = {Value(function(w8356, "", 1, {}, 2))}; invoke(t116492, NM(16), SITE(78830), t116493, uint32_t(1)); }); })}; invoke(t116490, NM(246), SITE(78831), t116491, uint32_t(1)); }); });
(void)({ const Value t116494 = B12_54600; ({ const Value t116495[] = {Value(3.0), Value(0.0), Value(8.0), Value(2.9), ({ const Value t116496 = T4_54601; ({ const Value t116497[] = {listed({Value(160.0), Value(150.0), Value(134.0)})}; invoke(t116496, NM(630), SITE(78832), t116497, uint32_t(1)); }); })}; invoke(t116494, NM(214), SITE(78833), t116495, uint32_t(5)); }); });
(void)({ const Value t116498 = B12_54600; ({ const Value t116499[] = {Value(2.8), Value(2.9), Value(8.4), Value(0.35), ({ const Value t116500 = T4_54601; ({ const Value t116501[] = {listed({Value(84.0), Value(86.0), Value(88.0)})}; invoke(t116500, NM(630), SITE(78834), t116501, uint32_t(1)); }); })}; invoke(t116498, NM(214), SITE(78835), t116499, uint32_t(5)); }); });
(void)({ const Value t116502 = T4_54601; ({ const Value t116503[] = {B12_54600}; invoke(t116502, NM(419), SITE(78836), t116503, uint32_t(1)); }); });
(void)({ const Value t116504 = B12_54600; ({ const Value t116505[] = {TX(6713), Value((-4.9)), Value(2.95), Value(0.55), ({ const Value t116506 = K_54598; ({ const Value t116507[] = {listed({Value(233.0), Value(237.0), Value(239.0)}), Value(0.9)}; invoke(t116506, NM(233), SITE(78837), t116507, uint32_t(2)); }); })}; invoke(t116504, NM(37), SITE(78838), t116505, uint32_t(5)); }); });
{ double q2_54603 = 0.0;
for (; (q2_54603 < 4.0); (q2_54603 = (q2_54603 + 1.0))) {
(void)({ const Value t116509 = B12_54600; ({ const Value t116510[] = {Value(11.6), Value((q2_54603 * 0.24)), Value(0.8), Value(0.24), ({ const Value t116511 = T4_54601; ({ const Value t116512[] = {listed({Value(36.0), Value(38.0), Value(40.0)})}; invoke(t116511, NM(630), SITE(78839), t116512, uint32_t(1)); }); })}; invoke(t116509, NM(214), SITE(78840), t116510, uint32_t(5)); }); });
} }
(void)({ const Value t116513[] = {B12_54600, T4_54601, listed({listed({TX(6710), Value((-7.4))}), listed({TX(6709), Value(2.3)}), listed({TX(930), Value(5.0)})})}; call(G.front_1061, undefined, t116513, uint32_t(3)); });
return undefined;
}
// door 32568
Value w8451(const Call& c) { (void)c;     Value S37_54947 = c[0]; 
return ({ const Value t117878 = get(get(S37_54947, NM(927), SITE(80102)), NM(859), SITE(80103)); !t117878.none() ? t117878 : get(S37_54947, NM(7), SITE(80104)); });
}
// function 33891
Value w8460(const Call& c) { (void)c;   const Value Q2_54967 = c.fn->held_()[0];  Value a2_54975 = c[0]; Value i_54976 = c[1]; 
return ({ const Value t118015 = Value(function(w8461, "", 0, {a2_54975, Q2_54967, i_54976}, 0)); call(t118015, undefined, nullptr, uint32_t(0)); });
}
// function 35549
static Sleeper g8496(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55075 = c[0]; 
Value o_55076 = ({ const Value t118541 = S37_55075; ({ const Value t118542[] = {TX(684)}; invoke(t118541, NM(918), SITE(80596), t118542, uint32_t(1)); }); }); Value d_55077 = ({ const Value t118543 = S37_55075; ({ const Value t118544[] = {({ const Value t118545[] = {S37_55075}; call(G.breed_1128, undefined, t118545, uint32_t(1)); }), o_55076}; invoke(t118543, NM(919), SITE(80597), t118544, uint32_t(2)); }); });
(void)(co_await Each{({ const Value t118546 = o_55076; ({ const Value t118547[] = {get(S37_55075, NM(7), SITE(80598)), get(S37_55075, NM(108), SITE(80599))}; invoke(t118546, NM(916), SITE(80600), t118547, uint32_t(2)); }); })});
Value b_55078 = ({ const Value t118548 = S37_55075; ({ const Value t118549[] = {TX(832), add(get(S37_55075, NM(7), SITE(80601)), Value(0.8)), Value((num(get(S37_55075, NM(108), SITE(80602))) - 0.05))}; invoke(t118548, NM(925), SITE(80603), t118549, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118550 = o_55076; ({ const Value t118551[] = {TX(789), Value(1.6), made(SHAPE(210), {TX(814), Value(1.0)})}; invoke(t118550, NM(920), SITE(80604), t118551, uint32_t(3)); }); })});
(void)({ const bool t118552 = true; set(d_55077, NM(921), Value(t118552), SITE(80605)); t118552; });
(void)(co_await Each{({ const Value t118553 = d_55077; ({ const Value t118554[] = {add(get(S37_55075, NM(7), SITE(80606)), Value(0.35)), Value((num(get(S37_55075, NM(108), SITE(80607))) - 0.06))}; invoke(t118553, NM(916), SITE(80608), t118554, uint32_t(2)); }); })});
(void)({ const double t118555 = 1.0; set(d_55077, NM(114), Value(t118555), SITE(80609)); t118555; });
(void)({ const double t118556 = 0.9; set(d_55077, NM(758), Value(t118556), SITE(80610)); t118556; });
(void)({ const Value t118557 = S37_55075; ({ const Value t118558[] = {TX(913), Value((-24.0)), d_55077}; invoke(t118557, NM(900), SITE(80611), t118558, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t118559 = o_55076; ({ const Value t118560[] = {TX(762), ({ const Value t118561 = S37_55075; ({ const Value t118562[] = {Value(5.0), Value(9.0)}; invoke(t118561, NM(115), SITE(80612), t118562, uint32_t(2)); }); })}; invoke(t118559, NM(920), SITE(80613), t118560, uint32_t(2)); }); })});
(void)({ const double t118563 = 0.0; set(d_55077, NM(758), Value(t118563), SITE(80614)); t118563; });
(void)(co_await Each{({ const Value t118564 = o_55076; ({ const Value t118565[] = {TX(788), Value(1.4)}; invoke(t118564, NM(920), SITE(80615), t118565, uint32_t(2)); }); })});
(void)({ const bool t118566 = true; set(b_55078, NM(926), Value(t118566), SITE(80616)); t118566; });
(void)({ const bool t118567 = false; set(d_55077, NM(921), Value(t118567), SITE(80617)); t118567; });
(void)(co_await Each{({ const Value t118568 = o_55076; invoke(t118568, NM(922), SITE(80618), nullptr, uint32_t(0)); })});
co_return undefined;
}
Value w8496(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8496(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35733
static Sleeper g8508(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_55115 = c[0]; 
Value m3_55116 = ({ const Value t118899 = S37_55115; ({ const Value t118900[] = {({ const Value t118901 = S37_55115; ({ const Value t118902[] = {TX(886), TX(672), TX(39), TX(671)}; invoke(t118901, NM(917), SITE(80852), t118902, uint32_t(4)); }); }), TX(687)}; invoke(t118899, NM(918), SITE(80853), t118900, uint32_t(2)); }); }); Value a2_55117 = ({ const Value t118903 = S37_55115; ({ const Value t118904[] = {({ const Value t118905 = S37_55115; ({ const Value t118906[] = {TX(944), TX(721)}; invoke(t118905, NM(917), SITE(80854), t118906, uint32_t(2)); }); }), TX(687)}; invoke(t118903, NM(918), SITE(80855), t118904, uint32_t(2)); }); });
(void)({ const Value t118907 = TX(546); set(a2_55117, NM(57), t118907, SITE(80856)); t118907; });
(void)({ const Value t118910 = ({ const Value t118908 = S37_55115; ({ const Value t118909[] = {TX(351), TX(952), TX(953), TX(954)}; invoke(t118908, NM(917), SITE(80857), t118909, uint32_t(4)); }); }); set(a2_55117, NM(149), t118910, SITE(80858)); t118910; });
(void)(co_await Each{({ const Value t118911 = S37_55115; ({ const Value t118912[] = {({ const Value t118913 = m3_55116; ({ const Value t118914[] = {add(get(S37_55115, NM(7), SITE(80859)), Value(0.8)), get(S37_55115, NM(108), SITE(80860))}; invoke(t118913, NM(916), SITE(80861), t118914, uint32_t(2)); }); }), ({ const Value t118915 = a2_55117; ({ const Value t118916[] = {get(S37_55115, NM(7), SITE(80862)), get(S37_55115, NM(108), SITE(80863))}; invoke(t118915, NM(916), SITE(80864), t118916, uint32_t(2)); }); })}; invoke(t118911, NM(270), SITE(80865), t118912, uint32_t(2)); }); })});
(void)({ const Value t118917 = TX(59); set(m3_55116, NM(113), t118917, SITE(80866)); t118917; });
(void)({ const Value t118918 = TX(59); set(m3_55116, NM(57), t118918, SITE(80867)); t118918; });
(void)(co_await Each{({ const Value t118919 = a2_55117; ({ const Value t118920[] = {TX(955), ({ const Value t118921 = S37_55115; ({ const Value t118922[] = {Value(8.0), Value(16.0)}; invoke(t118921, NM(115), SITE(80868), t118922, uint32_t(2)); }); })}; invoke(t118919, NM(920), SITE(80869), t118920, uint32_t(2)); }); })});
if (truthy(({ const Value t118923 = S37_55115; ({ const Value t118924[] = {Value(0.4)}; invoke(t118923, NM(221), SITE(80870), t118924, uint32_t(1)); }); }))) {
{
(void)({ const Value t118925 = ({ 0.0; undefined; }); set(a2_55117, NM(57), t118925, SITE(80871)); t118925; });
Value b_55118 = ({ const Value t118926 = S37_55115; ({ const Value t118927[] = {TX(995), add(get(a2_55117, NM(7), SITE(80872)), Value(0.3)), get(S37_55115, NM(108), SITE(80873)), Value(100.0), made(SHAPE(196), {Value(0.12)})}; invoke(t118926, NM(931), SITE(80874), t118927, uint32_t(5)); }); });
(void)({ b_55118; undefined; });
(void)({ const Value t118928 = S37_55115; ({ const Value t118929[] = {TX(1222), Value((-18.0)), a2_55117}; invoke(t118928, NM(900), SITE(80875), t118929, uint32_t(3)); }); });
(void)({ const Value t118930 = TX(1117); set(a2_55117, NM(113), t118930, SITE(80876)); t118930; });
(void)({ const Value t118931 = TX(61); set(m3_55116, NM(113), t118931, SITE(80877)); t118931; });
(void)({ const Value t118932 = ({ 0.0; undefined; }); set(m3_55116, NM(57), t118932, SITE(80878)); t118932; });
(void)({ const Value t118933 = m3_55116; ({ const Value t118934[] = {a2_55117}; invoke(t118933, NM(91), SITE(80879), t118934, uint32_t(1)); }); });
(void)(co_await Each{({ const Value t118935 = m3_55116; ({ const Value t118936[] = {TX(792), Value(3.0)}; invoke(t118935, NM(920), SITE(80880), t118936, uint32_t(2)); }); })});
Value d_55119 = ({ const Value t118942 = ({ const Value t118937 = S37_55115; ({ const Value t118938[] = {Value(0.4)}; invoke(t118937, NM(221), SITE(80881), t118938, uint32_t(1)); }); }); !truthy(t118942) ? t118942 : ({ const Value t118939 = S37_55115; ({ const Value t118940[] = {({ const Value t118941[] = {S37_55115}; call(G.breed_1128, undefined, t118941, uint32_t(1)); }), null, made(SHAPE(197), {Value((num(element(get(S37_55115, NM(322), SITE(80882)), 0.0)) - 1.0)), get(S37_55115, NM(108), SITE(80883))})}; invoke(t118939, NM(919), SITE(80884), t118940, uint32_t(3)); }); }); });
if (truthy(d_55119)) {
{
(void)(co_await Each{({ const Value t118943 = d_55119; ({ const Value t118944[] = {add(get(S37_55115, NM(7), SITE(80885)), Value(0.1)), get(S37_55115, NM(108), SITE(80886)), made(SHAPE(181), {Value(2.0)})}; invoke(t118943, NM(916), SITE(80887), t118944, uint32_t(3)); }); })});
(void)({ const double t118945 = 1.0; set(d_55119, NM(758), Value(t118945), SITE(80888)); t118945; });
(void)(co_await Each{({ const Value t118946 = S37_55115; ({ const Value t118947[] = {Value(3.0)}; invoke(t118946, NM(854), SITE(80889), t118947, uint32_t(1)); }); })});
(void)({ const double t118948 = 0.0; set(d_55119, NM(758), Value(t118948), SITE(80890)); t118948; });
(void)({ const Value t118949 = S37_55115; ({ const Value t118950[] = {({ const Value t118951 = Value(function(w8509, "", 0, {d_55119, S37_55115}, 0)); call(t118951, undefined, nullptr, uint32_t(0)); })}; invoke(t118949, NM(317), SITE(80891), t118950, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t118952 = m3_55116; ({ const Value t118953[] = {TX(1116), Value(2.5)}; invoke(t118952, NM(920), SITE(80892), t118953, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t118954 = m3_55116; ({ const Value t118955[] = {Value(9.0)}; invoke(t118954, NM(360), SITE(80893), t118955, uint32_t(1)); }); })});
(void)({ const Value t118956 = TX(791); set(a2_55117, NM(113), t118956, SITE(80894)); t118956; });
(void)({ const Value t118957 = TX(546); set(m3_55116, NM(57), t118957, SITE(80895)); t118957; });
(void)(co_await Each{({ const Value t118958 = m3_55116; ({ const Value t118959[] = {add(get(a2_55117, NM(7), SITE(80896)), Value(0.8)), get(S37_55115, NM(108), SITE(80897))}; invoke(t118958, NM(916), SITE(80898), t118959, uint32_t(2)); }); })});
(void)({ const Value t118960 = ({ 0.0; undefined; }); set(m3_55116, NM(57), t118960, SITE(80899)); t118960; });
(void)({ const Value t118961 = TX(546); set(a2_55117, NM(57), t118961, SITE(80900)); t118961; });
(void)(co_await Each{({ const Value t118962 = a2_55117; ({ const Value t118963[] = {TX(955), Value(6.0)}; invoke(t118962, NM(920), SITE(80901), t118963, uint32_t(2)); }); })});
}
}
(void)(co_await Each{({ const Value t118964 = S37_55115; ({ const Value t118965[] = {({ const Value t118966 = m3_55116; invoke(t118966, NM(922), SITE(80902), nullptr, uint32_t(0)); }), ({ const Value t118967 = a2_55117; invoke(t118967, NM(922), SITE(80903), nullptr, uint32_t(0)); })}; invoke(t118964, NM(270), SITE(80904), t118965, uint32_t(2)); }); })});
co_return undefined;
}
Value w8508(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g8508(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 35802
Value w8514(const Call& c) { (void)c;     Value a2_55129 = c[0]; 
return ({ const Value t119044 = a2_55129; ({ const Value t119045[] = {Value(1.0)}; invoke(t119044, NM(922), SITE(80953), t119045, uint32_t(1)); }); });
}
// step 37503
Value w8643(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_55516 = c[0]; 
(void)({ const Value t120840 = self; const Value t120842 = get(t120840, NM(122), SITE(82308)); const Value t120843 = add(t120842, dt_55516); set(t120840, NM(122), t120843, SITE(82309)); t120843; });
for (Walk t120844(({ Arr* t120845 = array(1); spread(t120845, get(self, NM(1492), SITE(82310))); Value{t120845}; })); t120844.next();) { Value q2_55517 = t120844.now();
if (truthy(({ const bool t120848 = !truthy(get(q2_55517, NM(858), SITE(82311))); !t120848 ? Value(t120848) : get(({ const Value t120846 = get(q2_55517, NM(940), SITE(82312)); ({ const Value t120847[] = {dt_55516}; invoke(t120846, NM(494), SITE(82313), t120847, uint32_t(1)); }); }), NM(858), SITE(82314)); }))) {
(void)({ const bool t120849 = true; set(q2_55517, NM(858), Value(t120849), SITE(82315)); t120849; });
}
}
(void)({ const Value t120852 = ({ const Value t120850 = get(self, NM(1492), SITE(82316)); ({ const Value t120851[] = {Value(function(w8644, "", 1, {}, 2))}; invoke(t120850, NM(52), SITE(82317), t120851, uint32_t(1)); }); }); set(self, NM(1492), t120852, SITE(82318)); t120852; });
for (Walk t120853(get(self, NM(183), SITE(82319))); t120853.next();) { Value a2_55519 = t120853.now();
{
if (less(get(a2_55519, NM(632), SITE(82320)), Value(0.0), 0)) {
(void)({ const double t120854 = 0.0; set(a2_55519, NM(632), Value(t120854), SITE(82321)); t120854; });
}
(void)({ const Value t120855 = a2_55519; const Value t120857 = get(t120855, NM(122), SITE(82322)); const Value t120858 = add(t120857, dt_55516); set(t120855, NM(122), t120858, SITE(82323)); t120858; });
if (truthy(({ const Value t120861 = ({ const Value t120859 = get(a2_55519, NM(944), SITE(82324)); !truthy(t120859) ? t120859 : Value(!truthy(get(a2_55519, NM(2831), SITE(82325)))); }); !truthy(t120861) ? t120861 : ({ Value t120860 = G.FOWL_915; element(t120860, get(a2_55519, NM(944), SITE(82326))); }); }))) {
{
double v_55520 = (less(dt_55516, Value(0.0), 1) ? (num(({ const Value t120862[] = {Value(({ Value t120866 = ({ const Value t120863 = get(a2_55519, NM(632), SITE(82327)); truthy(t120863) ? t120863 : Value(0.0); }); (num(t120866) - num(({ const Value t120865 = ({ const Value t120864 = get(a2_55519, NM(2842), SITE(82328)); !t120864.none() ? t120864 : get(a2_55519, NM(632), SITE(82329)); }); !t120865.none() ? t120865 : Value(0.0); }))); }))}; call(G.abs7_1162, undefined, t120862, uint32_t(1)); })) / num(dt_55516)) : 0.0);
(void)({ const Value t120870 = ({ const Value t120867[] = {({ Value t120869 = ({ const Value t120868 = get(a2_55519, NM(578), SITE(82330)); truthy(t120868) ? t120868 : Value(0.0); }); add(t120869, Value(((v_55520 > 0.4) ? (num(dt_55516) / 0.15) : ((-num(dt_55516)) / 0.4)))); })}; call(G.clamp6_1166, undefined, t120867, uint32_t(1)); }); set(a2_55519, NM(578), t120870, SITE(82331)); t120870; });
if (truthy(get(a2_55519, NM(578), SITE(82332)))) {
{
(void)({ const Value t120875 = ({ Value t120874 = ({ const Value t120871 = get(a2_55519, NM(818), SITE(82333)); truthy(t120871) ? t120871 : Value(0.0); }); add(t120874, Value(({ double t120873 = (num(dt_55516) * G.TAU19_1165); (t120873 * num(get(({ Value t120872 = G.FOWL_915; element(t120872, get(a2_55519, NM(944), SITE(82334))); }), NM(2463), SITE(82335)))); }))); }); set(a2_55519, NM(818), t120875, SITE(82336)); t120875; });
(void)({ const double t120876 = ((v_55520 > 0.4) ? 1.0 : 0.0); set(a2_55519, NM(131), Value(t120876), SITE(82337)); t120876; });
}
}
}
}
(void)({ const Value t120878 = ({ const Value t120877 = get(a2_55519, NM(632), SITE(82338)); truthy(t120877) ? t120877 : Value(0.0); }); set(a2_55519, NM(2842), t120878, SITE(82339)); t120878; });
if (truthy(({ const Value t120879 = get(a2_55519, NM(955), SITE(82340)); !truthy(t120879) ? t120879 : Value(!truthy(get(a2_55519, NM(470), SITE(82341)))); }))) {
(void)({ const Value t120880 = self; ({ const Value t120881[] = {a2_55519, dt_55516}; invoke(t120880, NM(2464), SITE(82342), t120881, uint32_t(2)); }); });
}
}
}
(void)({ const Value t120884 = ({ const Value t120882 = get(self, NM(183), SITE(82343)); ({ const Value t120883[] = {Value(function(w8645, "", 1, {}, 2))}; invoke(t120882, NM(52), SITE(82344), t120883, uint32_t(1)); }); }); set(self, NM(183), t120884, SITE(82345)); t120884; });
if (((less(get(self, NM(122), SITE(82346)), Value(420.0), 1) && !truthy(get(get(self, NM(888), SITE(82347)), NM(419), SITE(82348)))) && !truthy(get(get(self, NM(888), SITE(82349)), NM(94), SITE(82350))))) {
(void)({ const Value t120885 = Value(array()); set(self, NM(1492), t120885, SITE(82351)); t120885; });
}
return Value(less(lengthOf(get(self, NM(1492), SITE(82352)), SITE(82353)), Value(0.0), 1));
}
// function 37891
Value w8704(const Call& c) { Globals& G = *now_; (void)c;   const Value x_55713 = c.fn->held_()[0]; const Value h4_55717 = c.fn->held_()[1]; const Value z_55714 = c.fn->held_()[2];  Value s2_55718 = c[0]; 
return Value(((!equal(get(s2_55718, NM(64), SITE(82996)), TX(1332)) && ({ Value t121524 = ({ const Value t121523[] = {Value((num(get(s2_55718, NM(7), SITE(82997))) - num(x_55713)))}; call(G.abs7_1162, undefined, t121523, uint32_t(1)); }); less(t121524, add(get(s2_55718, NM(4), SITE(82998)), h4_55717), 0); })) && ({ Value t121526 = ({ const Value t121525[] = {Value((num(get(s2_55718, NM(108), SITE(82999))) - num(z_55714)))}; call(G.abs7_1162, undefined, t121525, uint32_t(1)); }); less(t121526, add(get(s2_55718, NM(217), SITE(83000)), Value(0.22)), 0); })));
}
// covered 37894
Value w8706(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_55720 = c[0]; Value z_55721 = c[1]; Value half5_55722 = c[2]; 
Value E2_55723 = get(self, NM(802), SITE(83009));
if ((!truthy(E2_55723) || equal(get(get(self, NM(927), SITE(83010)), NM(56), SITE(83011)), TX(41)))) {
return Value((truthy(({ const Value t121535 = ({ const Value t121534 = get(self, NM(844), SITE(83019)); !truthy(t121534) ? t121534 : E2_55723; }); !truthy(t121535) ? t121535 : Value(less(z_55721, get(get(self, NM(844), SITE(83020)), NM(108), SITE(83021)), 1)); })) ? (num(({ const Value t121532 = self; ({ const Value t121533[] = {x_55720, z_55721, half5_55722, get(get(self, NM(844), SITE(83012)), NM(7), SITE(83013)), get(get(self, NM(844), SITE(83014)), NM(108), SITE(83015)), Value((num(get(get(self, NM(844), SITE(83016)), NM(58), SITE(83017))) / 2.0))}; invoke(t121532, NM(542), SITE(83018), t121533, uint32_t(6)); }); })) * 0.6) : 0.0));
}
Value c2_55724 = Value(0.0);
if (less(z_55721, Value(18.2), 1)) {
{ double q2_55725 = (-2.0);
for (; (q2_55725 < 3.0); (q2_55725 = (q2_55725 + 1.0))) {
(void)(c2_55724 = ({ const Value t121537[] = {c2_55724, ({ const Value t121538 = self; ({ const Value t121539[] = {x_55720, z_55721, half5_55722, Value((q2_55725 * 6.6)), Value(18.2), Value(0.5)}; invoke(t121538, NM(542), SITE(83022), t121539, uint32_t(6)); }); })}; call(G.max8_1161, undefined, t121537, uint32_t(2)); }));
} }
}
if (truthy(({ const Value t121540 = get(self, NM(844), SITE(83023)); !truthy(t121540) ? t121540 : Value(less(z_55721, get(get(self, NM(844), SITE(83024)), NM(108), SITE(83025)), 1)); }))) {
(void)(c2_55724 = ({ const Value t121541[] = {c2_55724, Value((0.6 * num(({ const Value t121542 = self; ({ const Value t121543[] = {x_55720, z_55721, half5_55722, get(get(self, NM(844), SITE(83026)), NM(7), SITE(83027)), get(get(self, NM(844), SITE(83028)), NM(108), SITE(83029)), Value(((num(get(get(self, NM(844), SITE(83030)), NM(58), SITE(83031))) / 2.0) - 0.3))}; invoke(t121542, NM(542), SITE(83032), t121543, uint32_t(6)); }); }))))}; call(G.max8_1161, undefined, t121541, uint32_t(2)); }));
}
return c2_55724;
}
// ease4 40778
Value w8888(const Call& c) { (void)c;     Value v_56764 = c[0]; 
(void)(v_56764 = (less(v_56764, Value(0.0), 0) ? Value(0.0) : (less(v_56764, Value(1.0), 1) ? Value(1.0) : v_56764)));
return Value(({ double t123673 = ({ Value t123672 = v_56764; (num(t123672) * num(v_56764)); }); (t123673 * (3.0 - (2.0 * num(v_56764)))); }));
}
// function 44742
Value w8983(const Call& c) { (void)c;     Value a2_57144 = c[0]; Value b2_57145 = c[1]; 
return add(a2_57144, element(b2_57145, 1.0));
}
// vivid 44755
Value w8993(const Call& c) { Globals& G = *now_; (void)c;     Value h4_57157 = c[0]; 
return ({ const Value t124464 = G.VIV_1325; const Value t124465 = h4_57157; Value t124463 = element(t124464, t124465); if (t124463.none()) { t124463 = ({ const Value t124466 = Value(function(w8994, "", 0, {h4_57157}, 2)); call(t124466, undefined, nullptr, uint32_t(0)); }); put(t124464, t124465, t124463); } t124463; });
}
// function 44755
Value w8994(const Call& c) { Globals& G = *now_; (void)c;   const Value h4_57157 = c.fn->held_()[0];   
Value v_57158 = ({ const Value t124469 = ({ const Value t124467 = h4_57157; ({ const Value t124468[] = {regex(TX(1444), "gi")}; invoke(t124467, NM(1043), SITE(84974), t124468, uint32_t(1)); }); }); ({ const Value t124470[] = {Value(function(w8995, "", 1, {}, 2))}; invoke(t124469, NM(16), SITE(84975), t124470, uint32_t(1)); }); }); double t_57159 = num(({ const Value t124473 = ({ const Value t124471 = global(NM(14), SITE(84976)); ({ Arr* t124472 = array(1); spread(t124472, v_57158); const Value t124472r = invoke(t124471, NM(288), SITE(84977), t124472->a, uint32_t(t124472->n)); keep(t124472); t124472r; }); }); truthy(t124473) ? t124473 : Value(1.0); })); double sat_57160 = (1.0 - (num(({ const Value t124474 = global(NM(14), SITE(84978)); ({ Arr* t124475 = array(1); spread(t124475, v_57158); const Value t124475r = invoke(t124474, NM(287), SITE(84979), t124475->a, uint32_t(t124475->n)); keep(t124475); t124475r; }); })) / t_57159));
return ({ const Value t124476[] = {add(TX(1341), ({ const Value t124479 = ({ const Value t124477 = v_57158; ({ const Value t124478[] = {Value(function(w8996, "", 1, {Value(t_57159)}, 2))}; invoke(t124477, NM(16), SITE(84980), t124478, uint32_t(1)); }); }); ({ const Value t124480[] = {TX(2)}; invoke(t124479, NM(17), SITE(84981), t124480, uint32_t(1)); }); })), TX(265), Value((1.0 - (0.52 * sat_57160)))}; call(G.mix5_1316, undefined, t124476, uint32_t(3)); });
}
// SIZE 46126
Value w9031(const Call& c) { Globals& G = *now_; (void)c;      
return G.SIZE_1490;
}
// sc 47061
Value w9216(const Call& c) { Globals& G = *now_; (void)c;     Value W8_57903 = c[0]; Value seed2_57904 = c[1]; Value ph_57905 = c[2]; 
Value r_57906 = ({ const Value t125777[] = {seed2_57904, Value(14.0)}; call(G.dice3_1382, undefined, t125777, uint32_t(2)); }); Value l_57907 = Value(array()); double n3_57908 = std::ceil((num(W8_57903) * 1.8)); Value slope2_57909 = ({ const Value t125778[] = {Value((-0.05)), Value(0.05)}; call(r_57906, undefined, t125778, uint32_t(2)); }); Value gap3_57910 = ({ const Value t125779[] = {Value(0.2), Value(0.9)}; call(r_57906, undefined, t125779, uint32_t(2)); });
{ double i_57911 = 0.0;
for (; (i_57911 < n3_57908); (i_57911 = (i_57911 + 1.0))) {
{
double u_57912 = (num(({ double t125782 = i_57911; add(Value(t125782), ({ const Value t125781[] = {Value(0.05), Value(0.95)}; call(r_57906, undefined, t125781, uint32_t(2)); })); })) / n3_57908); double e_57913 = Jpow(std::sin((M_PI * u_57912)), 0.7);
if (((std::fabs((u_57912 - num(gap3_57910))) < 0.05) && less(call(r_57906, undefined, nullptr, uint32_t(0)), Value(0.7), 0))) {
continue;
}
Value y_57914 = ({ double t125784 = (0.3 + ((num(slope2_57909) * (u_57912 - 0.5)) * num(W8_57903))); add(Value(t125784), ({ const Value t125783[] = {Value((-0.07)), Value(0.1)}; call(r_57906, undefined, t125783, uint32_t(2)); })); });
(void)({ const Value t125785 = l_57907; ({ const Value t125786[] = {listed({Value((num(W8_57903) * (0.09 + (0.82 * u_57912)))), y_57914, Value((num(({ const Value t125787[] = {Value(0.3), Value(0.9)}; call(r_57906, undefined, t125787, uint32_t(2)); })) * (0.3 + (0.7 * e_57913)))), ({ const Value t125788[] = {Value(0.0), Value(0.1)}; call(r_57906, undefined, t125788, uint32_t(2)); })})}; invoke(t125785, NM(2), SITE(85417), t125786, uint32_t(1)); }); });
if (less(call(r_57906, undefined, nullptr, uint32_t(0)), Value(0.7), 0)) {
(void)({ const Value t125789 = l_57907; ({ const Value t125790[] = {listed({Value((num(W8_57903) * (0.12 + (0.76 * u_57912)))), add(y_57914, ({ const Value t125791[] = {Value(0.04), Value(0.2)}; call(r_57906, undefined, t125791, uint32_t(2)); })), Value((num(({ const Value t125792[] = {Value(0.2), Value(0.5)}; call(r_57906, undefined, t125792, uint32_t(2)); })) * e_57913)), ({ const Value t125793[] = {Value(0.02), Value(0.12)}; call(r_57906, undefined, t125793, uint32_t(2)); })})}; invoke(t125789, NM(2), SITE(85418), t125790, uint32_t(1)); }); });
}
}
} }
return ({ const Value t125794[] = {W8_57903, l_57907, seed2_57904, ph_57905, made(SHAPE(1525), {Value(0.1), Value(2.3), Value(0.95), Value(0.8), Value(0.8), Value(0.85), Value(0.66), Value(1.0), Value(0.5), Value(0.26)})}; call(G.heaps_6120, undefined, t125794, uint32_t(5)); });
}
// function 47183
Value w9230(const Call& c) { Globals& G = *now_; (void)c;   const Value lean5_58088 = c.fn->held_()[0]; const Value s2_58086 = c.fn->held_()[1]; const Value ph_58084 = c.fn->held_()[2]; const Value s22_58087 = c.fn->held_()[3]; const Value W8_58082 = c.fn->held_()[4];  Value x_58089 = c[0]; Value y_58090 = c[1]; 
double X_58091 = (num(x_58089) - (num(lean5_58088) * (num(y_58090) - 0.5))); Value m3_58092 = ({ const Value t125995[] = {add(Value((X_58091 * 0.55)), s2_58086), Value(({ double t125996 = (num(y_58090) * 0.8); (t125996 + (num(ph_58084) * 0.05)); }))}; call(G.fb_1376, undefined, t125995, uint32_t(2)); }); Value f3_58093 = ({ const Value t125997[] = {add(Value((X_58091 * 1.6)), s22_58087), Value(({ double t125998 = (num(y_58090) * 2.6); (t125998 + (num(ph_58084) * 0.08)); }))}; call(G.fb_1376, undefined, t125997, uint32_t(2)); }); Value g_58094 = ({ const Value t125999[] = {add(Value((X_58091 * 4.2)), s2_58086), Value((num(y_58090) * 5.5))}; call(G.fb_1376, undefined, t125999, uint32_t(2)); }); double u_58095 = (((num(x_58089) / num(W8_58082)) - 0.5) * 2.0); double v_58096 = ((num(y_58090) - 0.48) * 2.0);
(void)(G.A_1378 = ({ const Value t126000[] = {Value(({ double t126002 = ({ double t126001 = (((0.62 - ((0.62 * u_58095) * u_58095)) - ((0.95 * v_58096) * v_58096)) + (1.05 * num(m3_58092))); (t126001 + (0.55 * num(f3_58093))); }); (t126002 + (0.22 * num(g_58094))); })), Value(0.16), Value(0.95)}; call(G.ease_223, undefined, t126000, uint32_t(3)); }));
(void)(G.H2_1379 = Value(({ double t126003 = (0.1 * num(m3_58092)); (t126003 + (0.05 * num(f3_58093))); })));
(void)(G.O_1380 = Value(((0.42 - (0.25 * v_58096)) + (0.3 * num(f3_58093)))));
return undefined;
}
// mam 47233
Value w9239(const Call& c) { Globals& G = *now_; (void)c;     Value s2_58163 = c[0]; Value ph_58164 = c[1]; Value r_58165 = c[2]; 
Value a2_58166 = ({ const Value t126070[] = {Value((-0.8)), Value(0.8)}; call(r_58165, undefined, t126070, uint32_t(2)); }); double ca_58167 = std::cos(num(a2_58166)); double sa_58168 = std::sin(num(a2_58166)); Value k_58169 = ({ const Value t126071[] = {Value(1.15), Value(1.6)}; call(r_58165, undefined, t126071, uint32_t(2)); }); Value s0_58170 = ({ const Value t126072[] = {s2_58163, Value(7.0)}; call(G.hash_224, undefined, t126072, uint32_t(2)); }); Value s1_58171 = ({ const Value t126073[] = {s2_58163, Value(8.0)}; call(G.hash_224, undefined, t126073, uint32_t(2)); });
return Value(function(w9240, "", 3, {s0_58170, s1_58171, ph_58164, Value(ca_58167), Value(sa_58168), k_58169, s2_58163}, 2));
}
// function 47279
Value w9246(const Call& c) { Globals& G = *now_; (void)c;   const Value s0_58233 = c.fn->held_()[0]; const double ca_58231 = num(c.fn->held_()[1]); const double sa_58232 = num(c.fn->held_()[2]); const Value s1_58234 = c.fn->held_()[3]; const Value ph_58228 = c.fn->held_()[4];  Value U2_58235 = c[0]; Value Z6_58236 = c[1]; Value lod_58237 = c[2]; 
double b_58238 = (0.5 * num(({ const Value t126153[] = {add(Value((num(U2_58235) * 0.05)), s0_58233), Value((num(Z6_58236) * 0.05))}; call(G.fb_1376, undefined, t126153, uint32_t(2)); }))); double x_58239 = ({ double t126154 = (num(U2_58235) * ca_58231); (t126154 + (num(Z6_58236) * sa_58232)); }); double y_58240 = (({ double t126155 = ((-num(U2_58235)) * sa_58232); (t126155 + (num(Z6_58236) * ca_58231)); }) + b_58238); Value m3_58241 = ({ const Value t126156[] = {add(Value((x_58239 * 0.05)), s0_58233), ({ Value t126157 = add(Value((y_58240 * 0.15)), s1_58234); add(t126157, Value((num(ph_58228) * 0.003))); })}; call(G.fb_1376, undefined, t126156, uint32_t(2)); }); Value n3_58242 = ({ const Value t126158[] = {add(Value((x_58239 * 0.07)), s1_58234), Value((y_58240 * 0.62))}; call(G.fb_1376, undefined, t126158, uint32_t(2)); }); Value f3_58243 = ({ const Value t126159[] = {Value((x_58239 * 0.16)), add(Value((y_58240 * 1.9)), s0_58233)}; call(G.fb_1376, undefined, t126159, uint32_t(2)); });
(void)(G.A_1378 = ({ const Value t126160[] = {Value(({ double t126162 = (0.46 + (0.75 * num(m3_58241))); (t126162 + (({ double t126161 = (0.42 * num(n3_58242)); (t126161 + (0.26 * num(f3_58243))); }) * num(lod_58237))); }))}; call(G.clamp4_220, undefined, t126160, uint32_t(1)); }));
(void)(G.H2_1379 = Value(0.0));
(void)(G.O_1380 = Value((0.25 * (1.0 - num(G.A_1378)))));
return undefined;
}
// tell 49051
Value w9324(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value send2_58665 = c[0]; Value t127581 = c[1]; if (t127581.undef()) t127581 = Value(object()); const Value t127582 = t127581; needObject(t127582); Value t127583 = get(t127582, NM(249), SITE(86793)); if (t127583.undef()) t127583 = Value(0.0); Value roof4_58666 = t127583; Value t127584 = get(t127582, NM(2774), SITE(86794)); if (t127584.undef()) t127584 = Value(false); Value easy2_58667 = t127584; Value volume_58668 = get(t127582, NM(2325), SITE(86795)); Value t127585 = get(t127582, NM(2163), SITE(86796)); if (t127585.undef()) t127585 = null; Value as_58669 = t127585; 
Value o_58670 = ({ const Value t127586 = as_58669; truthy(t127586) ? t127586 : get(self, NM(1269), SITE(86797)); });
if (!truthy(o_58670)) {
return undefined;
}
Value g_58671 = (truthy(as_58669) ? Value(0.0) : ({ const Value t127587 = self; invoke(t127587, NM(2910), SITE(86798), nullptr, uint32_t(0)); })); Value L3_58672 = listed({listed({Value(90.0), Value(({ Value t127589 = ({ const Value t127588 = get(o_58670, NM(2902), SITE(86799)); truthy(t127588) ? t127588 : Value(0.0); }); (num(t127589) * (1.0 - (0.45 * num(g_58671)))); })), Value(0.01)}), listed({Value(91.0), Value(({ Value t127591 = ({ const Value t127590 = get(o_58670, NM(2875), SITE(86800)); truthy(t127590) ? t127590 : Value(0.0); }); (num(t127591) * (1.0 - (0.8 * num(g_58671)))); })), Value(0.01)}), listed({Value(92.0), ({ const Value t127592 = (truthy(as_58669) ? get(as_58669, NM(1851), SITE(86801)) : get(self, NM(2905), SITE(86802))); truthy(t127592) ? t127592 : Value(0.0); }), Value(0.04)}), listed({Value(93.0), Value(({ Value t127595 = ({ const Value t127593 = get(o_58670, NM(103), SITE(86803)); truthy(t127593) ? t127593 : Value(0.0); }); (num(t127595) * (1.0 - num(({ const Value t127594 = get(o_58670, NM(887), SITE(86804)); truthy(t127594) ? t127594 : Value(0.0); })))); })), Value(0.01)}), listed({Value(94.0), ({ const Value t127596 = get(o_58670, NM(1253), SITE(86805)); truthy(t127596) ? t127596 : Value(0.0); }), Value(0.01)}), listed({Value(95.0), ({ const Value t127597 = get(o_58670, NM(189), SITE(86806)); truthy(t127597) ? t127597 : Value(0.0); }), Value(0.01)}), listed({Value(96.0), ({ const Value t127598 = get(o_58670, NM(84), SITE(86807)); truthy(t127598) ? t127598 : Value(0.0); }), Value(0.3)}), listed({Value(97.0), ({ const Value t127599[] = {Value(({ Value t127603 = ({ const Value t127600 = get(o_58670, NM(1254), SITE(86808)); truthy(t127600) ? t127600 : Value(0.0); }); (num(t127603) * num(({ const Value t127601[] = {Value((num(({ const Value t127602 = get(o_58670, NM(319), SITE(86809)); truthy(t127602) ? t127602 : Value(0.0); })) / 12.0)), Value(0.0), Value(1.6)}; call(G.clamp4_220, undefined, t127601, uint32_t(3)); }))); }))}; call(G.clamp4_220, undefined, t127599, uint32_t(1)); }), Value(0.02)}), listed({Value(99.0), (truthy(get(o_58670, NM(453), SITE(86810))) ? Value(1.0) : roof4_58666), Value(0.02)}), listed({Value(100.0), Value((truthy(easy2_58667) ? 0.5 : 1.0)), Value(0.01)}), listed({Value(101.0), (truthy(as_58669) ? Value(0.0) : ({ const Value t127604 = self; invoke(t127604, NM(2909), SITE(86811), nullptr, uint32_t(0)); })), Value(0.01)}), listed({Value(104.0), Value(({ Value t127607 = ({ const Value t127605 = get(o_58670, NM(103), SITE(86812)); truthy(t127605) ? t127605 : Value(0.0); }); (num(t127607) * num(({ const Value t127606 = get(o_58670, NM(887), SITE(86813)); truthy(t127606) ? t127606 : Value(0.0); }))); })), Value(0.01)}), listed({Value(105.0), (truthy(get(self, NM(276), SITE(86815))) ? Value(0.0) : ({ const Value t127608 = get(o_58670, NM(319), SITE(86814)); truthy(t127608) ? t127608 : Value(0.0); })), Value(0.3)}), listed({Value(106.0), (truthy(as_58669) ? Value(0.0) : ({ const Value t127609 = get(self, NM(2311), SITE(86816)); truthy(t127609) ? t127609 : Value(0.0); })), Value(0.01)}), listed({Value(107.0), (truthy(as_58669) ? Value(0.0) : ({ const Value t127610 = get(self, NM(2908), SITE(86817)); truthy(t127610) ? t127610 : Value(0.0); })), Value(0.04)})});
if (truthy(as_58669)) {
(void)({ const Value t127611 = L3_58672; ({ const Value t127612[] = {listed({Value(102.0), ({ const Value t127613 = get(as_58669, NM(541), SITE(86818)); truthy(t127613) ? t127613 : Value(0.0); }), Value(0.3)}), listed({Value(103.0), ({ const Value t127614 = get(as_58669, NM(490), SITE(86819)); !t127614.none() ? t127614 : Value(20.0); }), Value(0.5)})}; invoke(t127611, NM(2), SITE(86820), t127612, uint32_t(2)); }); });
}
if (!equal(volume_58668, ({ 0.0; undefined; }))) {
(void)({ const Value t127615 = L3_58672; ({ const Value t127616[] = {listed({Value(98.0), volume_58668, Value(0.01)})}; invoke(t127615, NM(2), SITE(86821), t127616, uint32_t(1)); }); });
}
for (Walk t127617(L3_58672); t127617.next();) { const Value t127618 = listOf(t127617.now()); Value k_58673 = element(t127618, 0.0); Value v_58674 = element(t127618, 1.0); Value e_58675 = element(t127618, 2.0);
if (((({ Value t127619 = element(G.TOLD2_1461, k_58673); equal(t127619, ({ 0.0; undefined; })); }) || less(Value(std::fabs((num(element(G.TOLD2_1461, k_58673)) - num(v_58674)))), e_58675, 3)) || (equal(v_58674, Value(0.0)) && !equal(element(G.TOLD2_1461, k_58673), Value(0.0))))) {
{
(void)({ const Value t127620 = v_58674; put(G.TOLD2_1461, k_58673, t127620); t127620; });
(void)({ const Value t127621[] = {k_58673, Value(num(({ const Value t127622 = v_58674; ({ const Value t127623[] = {Value(3.0)}; invoke(t127622, NM(174), SITE(86822), t127623, uint32_t(1)); }); })))}; call(send2_58665, undefined, t127621, uint32_t(2)); });
}
}
}
return undefined;
}
// constructor 49171
Value w9341(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value view10_58696 = c[0]; 
(void)({ const Value t127659 = view10_58696; set(self, NM(167), t127659, SITE(86855)); t127659; });
(void)({ const Value t127660 = get(view10_58696, NM(4), SITE(86856)); set(self, NM(4), t127660, SITE(86857)); t127660; });
(void)({ const Value t127661 = get(global(NM(14), SITE(86858)), NM(1268), SITE(86859)); set(self, NM(1267), t127661, SITE(86860)); t127661; });
(void)({ const Value t127662 = Value(array()); set(self, NM(183), t127662, SITE(86861)); t127662; });
(void)({ const Value t127663 = Value(object()); set(self, NM(2706), t127663, SITE(86862)); t127663; });
(void)({ const Value t127664 = construct(global(NM(396), SITE(86863)), nullptr, uint32_t(0)); set(self, NM(1992), t127664, SITE(86864)); t127664; });
(void)({ const Value t127665 = construct(global(NM(396), SITE(86865)), nullptr, uint32_t(0)); set(self, NM(2912), t127665, SITE(86866)); t127665; });
(void)({ const Value t127666 = Value(array()); set(self, NM(1447), t127666, SITE(86867)); t127666; });
(void)({ const Value t127667 = Value(array()); set(self, NM(1334), t127667, SITE(86868)); t127667; });
(void)({ const double t127668 = 0.0; set(self, NM(115), Value(t127668), SITE(86869)); t127668; });
return self;
}
// seat 49312
Value w9353(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_58770 = c[0]; Value col_58771 = c[1]; Value y_58772 = c[2]; 
(void)({ const Value t127891 = col_58771; set(c2_58770, NM(158), t127891, SITE(87077)); t127891; });
Value w_58773 = get(c2_58770, NM(162), SITE(87078));
(void)({ const double t127892 = Jmax(0.07, (num(w_58773) * 1.3)); set(c2_58770, NM(162), Value(t127892), SITE(87079)); t127892; });
(void)({ const Value t127893 = c2_58770; invoke(t127893, NM(159), SITE(87080), nullptr, uint32_t(0)); });
(void)({ const Value t127894 = c2_58770; ({ const Value t127895[] = {Value((-0.22)), y_58772}; invoke(t127894, NM(166), SITE(87081), t127895, uint32_t(2)); }); });
(void)({ const Value t127896 = c2_58770; ({ const Value t127897[] = {Value((-0.18)), add(y_58772, Value(0.45))}; invoke(t127896, NM(165), SITE(87082), t127897, uint32_t(2)); }); });
(void)({ const Value t127898 = c2_58770; ({ const Value t127899[] = {Value((-0.3)), add(y_58772, Value(0.95))}; invoke(t127898, NM(165), SITE(87083), t127899, uint32_t(2)); }); });
(void)({ const Value t127900 = c2_58770; ({ const Value t127901[] = {Value(0.24), y_58772}; invoke(t127900, NM(166), SITE(87084), t127901, uint32_t(2)); }); });
(void)({ const Value t127902 = c2_58770; ({ const Value t127903[] = {Value(0.2), add(y_58772, Value(0.45))}; invoke(t127902, NM(165), SITE(87085), t127903, uint32_t(2)); }); });
(void)({ const Value t127904 = c2_58770; ({ const Value t127905[] = {Value((-0.18)), add(y_58772, Value(0.45))}; invoke(t127904, NM(165), SITE(87086), t127905, uint32_t(2)); }); });
(void)({ const Value t127906 = c2_58770; ({ const Value t127907[] = {Value(0.2), add(y_58772, Value(0.45))}; invoke(t127906, NM(166), SITE(87087), t127907, uint32_t(2)); }); });
(void)({ const Value t127908 = c2_58770; ({ const Value t127909[] = {Value(0.2), add(y_58772, Value(0.66))}; invoke(t127908, NM(165), SITE(87088), t127909, uint32_t(2)); }); });
(void)({ const Value t127910 = c2_58770; ({ const Value t127911[] = {Value((-0.23)), add(y_58772, Value(0.66))}; invoke(t127910, NM(165), SITE(87089), t127911, uint32_t(2)); }); });
(void)({ const Value t127912 = c2_58770; invoke(t127912, NM(163), SITE(87090), nullptr, uint32_t(0)); });
(void)({ const Value t127913 = w_58773; set(c2_58770, NM(162), t127913, SITE(87091)); t127913; });
return undefined;
}
// wide4 50032
double f9408(Value h4_59082, Value q2_59049, double slim4_59064, double H6_59060, Value time_59055, double tip2_59063) { Globals& G = *now_; 
return ({ double t129074 = ({ double t129072 = ({ double t129069 = ({ double t129068 = ({ double t129067 = (num(get(q2_59049, NM(126), SITE(87966))) * slim4_59064); (t129067 * (0.55 + (0.45 * num(get(q2_59049, NM(851), SITE(87967)))))); }); (t129068 + (95.0 * Jpow((num(h4_59082) / H6_59060), 3.1))); }); (t129069 + (26.0 * Jpow((num(h4_59082) / H6_59060), 1.2))); }); (t129072 * (1.0 + (0.07 * num(({ const Value t129070[] = {Value(8.0), Value(2.0), Value(({ double t129071 = (num(h4_59082) / 24.0); (t129071 - (num(time_59055) * 1.8)); }))}; call(G.noise_225, undefined, t129070, uint32_t(3)); }))))); }); (t129074 * num(({ const Value t129073[] = {Value((num(h4_59082) - tip2_59063)), Value((-6.0)), Value(((60.0 * (1.0 - num(get(q2_59049, NM(851), SITE(87968))))) + 8.0))}; call(G.ease_223, undefined, t129073, uint32_t(3)); }))); });
}
// pass 50123
Value w9416(const Call& c) { (void)c;     Value a2_59137 = c[0]; Value G16_59138 = c[1]; Value run9_59139 = c[2]; 
double p_59140 = (num(a2_59137) - (num(run9_59139) / num(G16_59138))); double j_59141 = std::floor(p_59140);
return listed({Value(((p_59140 - j_59141) * num(G16_59138))), Value(j_59141)});
}
// r 51103
Value w9490(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_60017 = c[0]; Value b_60018 = c[1]; Value w_60019 = c[2]; Value h4_60020 = c[3]; Value f3_60021 = c[4]; Value t130656 = c[5]; if (t130656.undef()) t130656 = Value(1.0); Value s2_60022 = t130656; Value t130657 = c[6]; if (t130657.undef()) t130657 = Value(0.0); Value r_60023 = t130657; Value lw_60024 = c[7]; 
Value x_60025 = get(self, NM(7), SITE(89313));
(void)({ const Value t130658 = x_60025; invoke(t130658, NM(159), SITE(89314), nullptr, uint32_t(0)); });
if (truthy(r_60023)) {
(void)({ const Value t130659 = x_60025; ({ const Value t130660[] = {a2_60017, b_60018, w_60019, h4_60020, r_60023}; invoke(t130659, NM(1505), SITE(89315), t130660, uint32_t(5)); }); });
} else {
(void)({ const Value t130661 = x_60025; ({ const Value t130662[] = {a2_60017, b_60018, w_60019, h4_60020}; invoke(t130661, NM(214), SITE(89316), t130662, uint32_t(4)); }); });
}
if (truthy(f3_60021)) {
{
(void)({ const Value t130663 = f3_60021; set(x_60025, NM(25), t130663, SITE(89317)); t130663; });
(void)({ const Value t130664 = x_60025; invoke(t130664, NM(161), SITE(89318), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t130665 = self; ({ const Value t130666[] = {s2_60022, lw_60024}; invoke(t130665, NM(239), SITE(89319), t130666, uint32_t(2)); }); });
return undefined;
}
// aero 52072
Value w9609(const Call& c) { (void)c;     Value p_60427 = c[0]; Value G16_60428 = c[1]; Value t131756 = c[2]; if (t131756.undef()) t131756 = Value(0.0); Value pitch_60429 = t131756; Value t131757 = c[3]; if (t131757.undef()) t131757 = Value(0.0); Value j_60430 = t131757; Value t131758 = c[4]; if (t131758.undef()) t131758 = Value(object()); Value o_60431 = t131758; 
return ({ const Value t131759 = p_60427; ({ const Value t131760[] = {Value(0.0), get(G16_60428, NM(126), SITE(89927)), Value(function(w9610, "", 1, {G16_60428, j_60430, o_60431}, 2)), pitch_60429}; invoke(t131759, NM(431), SITE(89928), t131760, uint32_t(4)); }); });
}
// clamp10 52712
Value w9653(const Call& c) { (void)c;     Value x_60549 = c[0]; Value t132018 = c[1]; if (t132018.undef()) t132018 = Value(0.0); Value a2_60550 = t132018; Value t132019 = c[2]; if (t132019.undef()) t132019 = Value(1.0); Value b_60551 = t132019; 
return (less(x_60549, a2_60550, 0) ? a2_60550 : (less(x_60549, b_60551, 1) ? b_60551 : x_60549));
}
// function 53600
Value w9701(const Call& c) { (void)c;     Value r_60862 = c[0]; 
return element(r_60862, 0.0);
}
// speck 54023
Value w9714(const Call& c) { Globals& G = *now_; (void)c;     Value c2_60899 = c[0]; 
Value p_60900 = ({ const Value t132609 = G.specks_1671; ({ const Value t132610[] = {c2_60899}; invoke(t132609, NM(176), SITE(90442), t132610, uint32_t(1)); }); });
if (({ Value t132611 = p_60900; equal(t132611, ({ 0.0; undefined; })); })) {
{
const Value t132612 = f1715(Value(128.0), Value(128.0), undefined, undefined); needObject(t132612); Value can5_60901 = get(t132612, NM(672), SITE(90443)); Value g_60902 = get(t132612, NM(236), SITE(90444)); Value d_60903 = ({ Value t132614; t132614 = ({ const Value t132615 = g_60902; const Value t132616 = get(t132615, NM(625), SITE(90445)); if (t132616.none()) goto L132613; ({ const Value t132617[] = {Value(128.0), Value(128.0)}; call(t132616, t132615, t132617, uint32_t(2)); }); }); L132613: t132614; });
if (truthy(d_60903)) {
{
{ double i_60904 = 0.0;
for (; (i_60904 < 16384.0); (i_60904 = (i_60904 + 1.0))) {
{
double v_60905 = ({ double t132622 = (num(({ Value t132619 = G.GRAIN_226; element(t132619, double(i32((i_60904 * 5.0)) & i32(8191.0))); })) * 128.0); (t132622 + (num(({ Value t132621 = G.GRAIN_226; element(t132621, double(i32(({ double t132620 = (i_60904 * 3.0); (t132620 + (double(i32(i_60904) >> (u32(7.0) & 31)) * 37.0)); })) & i32(8191.0))); })) * 127.0)); }); double o_60906 = (i_60904 * 4.0);
(void)({ const double t132623 = v_60905; put(get(d_60903, NM(626), SITE(90446)), Value(o_60906), Value(t132623)); t132623; });
(void)({ const double t132624 = v_60905; put(get(d_60903, NM(626), SITE(90447)), Value((o_60906 + 1.0)), Value(t132624)); t132624; });
(void)({ const double t132625 = v_60905; put(get(d_60903, NM(626), SITE(90448)), Value((o_60906 + 2.0)), Value(t132625)); t132625; });
(void)({ const double t132626 = 255.0; put(get(d_60903, NM(626), SITE(90449)), Value((o_60906 + 3.0)), Value(t132626)); t132626; });
}
} }
(void)({ const Value t132627 = g_60902; ({ const Value t132628[] = {d_60903, Value(0.0), Value(0.0)}; invoke(t132627, NM(627), SITE(90450), t132628, uint32_t(3)); }); });
}
}
(void)(p_60900 = ({ const Value t132635 = ({ const Value t132634 = d_60903; !truthy(t132634) ? t132634 : ({ Value t132630; t132630 = ({ const Value t132631 = c2_60899; const Value t132632 = get(t132631, NM(2950), SITE(90451)); if (t132632.none()) goto L132629; ({ const Value t132633[] = {can5_60901, TX(7221)}; call(t132632, t132631, t132633, uint32_t(2)); }); }); L132629: t132630; }); }); truthy(t132635) ? t132635 : null; }));
(void)({ const Value t132636 = G.specks_1671; ({ const Value t132637[] = {c2_60899, p_60900}; invoke(t132636, NM(179), SITE(90452), t132637, uint32_t(2)); }); });
}
}
return p_60900;
}
// swing 54082
Value w9718(const Call& c) { Globals& G = *now_; (void)c;     Value sky2_60916 = c[0]; Value view10_60917 = c[1]; 
return ({ Obj* t132681 = object(4); copyInto(t132681, sky2_60916); t132681->put(NM(262), ({ Obj* t132682 = object(3); copyInto(t132682, get(sky2_60916, NM(262), SITE(90480))); t132682->put(NM(1620), get(get(sky2_60916, NM(262), SITE(90481)), NM(327), SITE(90482))); t132682->put(NM(327), add(view10_60917, ({ const Value t132683[] = {Value((num(get(get(sky2_60916, NM(262), SITE(90483)), NM(327), SITE(90484))) - num(view10_60917)))}; call(G.squeeze_1675, undefined, t132683, uint32_t(1)); }))); Value{t132682}; })); t132681->put(NM(325), ({ Obj* t132684 = object(2); copyInto(t132684, get(sky2_60916, NM(325), SITE(90485))); t132684->put(NM(327), add(view10_60917, ({ const Value t132685[] = {Value((num(get(get(sky2_60916, NM(325), SITE(90486)), NM(327), SITE(90487))) - num(view10_60917)))}; call(G.squeeze_1675, undefined, t132685, uint32_t(1)); }))); Value{t132684}; })); t132681->put(NM(513), ({ Value t132687; t132687 = ({ const Value t132688 = get(sky2_60916, NM(513), SITE(90488)); if (t132688.none()) goto L132686; ({ const Value t132689[] = {Value(function(w9719, "", 1, {view10_60917}, 2))}; invoke(t132688, NM(16), SITE(90489), t132689, uint32_t(1)); }); }); L132686: t132687; })); Value{t132681}; });
}
// function 54653
Value w9756(const Call& c) { (void)c;   const double X_61127 = num(c.fn->held_()[0]); const double half5_61131 = num(c.fn->held_()[1]);  Value b2_61133 = c[0]; 
return Value((less(get(b2_61133, NM(197), SITE(90930)), Value(1300.0), 0) && ({ double t133201 = std::fabs((num(get(b2_61133, NM(77), SITE(90931))) - X_61127)); less(Value(t133201), add(get(b2_61133, NM(345), SITE(90932)), Value(half5_61131)), 0); })));
}
// function 60320
Value w9899(const Call& c) { (void)c;     Value e_62058 = c[0]; 
return listed({listed({Value(((-20.0) + (num(e_62058) * 5.2))), Value((0.4 + (num(e_62058) * 0.42)))}), listed({Value(((-20.0) + (num(e_62058) * 5.2))), Value((1.4 + (num(e_62058) * 0.42)))})});
}
// outside3 60457
Value w9915(const Call& c) { Globals& G = *now_; (void)c;     Value K_62139 = c[0]; Value P14_62140 = c[1]; Value w_62141 = c[2]; Value r_62142 = c[3]; 
double lit6_62143 = ({ Value t135752 = ({ const Value t135747 = get(K_62139, NM(171), SITE(92431)); ({ const Value t135748[] = {({ const Value t135749[] = {Value(14.0)}; call(r_62142, undefined, t135749, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t135747, NM(101), SITE(92432), t135748, uint32_t(4)); }); }); (num(t135752) * ((({ Value t135751 = get(K_62139, NM(102), SITE(92433)); less(t135751, add(Value(21.5), ({ const Value t135750[] = {Value(15.0)}; call(r_62142, undefined, t135750, uint32_t(1)); })), 1); }) || less(get(K_62139, NM(102), SITE(92434)), Value(6.0), 0)) ? 0.2 : 1.0)); });
(void)({ const Value t135753 = P14_62140; ({ const Value t135754[] = {Value((num(w_62141) * 0.08)), Value(0.35), Value((num(w_62141) * 0.52)), Value(1.95), ({ const Value t135755 = K_62139; ({ const Value t135756[] = {({ const Value t135757 = K_62139; ({ const Value t135758[] = {({ const Value t135759 = get(K_62139, NM(171), SITE(92435)); ({ const Value t135760[] = {listed({Value(84.0), Value(98.0), Value(104.0)})}; invoke(t135759, NM(267), SITE(92436), t135760, uint32_t(1)); }); }), listed({Value(255.0), Value(218.0), Value(166.0)}), Value((0.85 * lit6_62143))}; invoke(t135757, NM(234), SITE(92437), t135758, uint32_t(3)); }); })}; invoke(t135755, NM(233), SITE(92438), t135756, uint32_t(1)); }); })}; invoke(t135753, NM(82), SITE(92439), t135754, uint32_t(5)); }); });
(void)({ const Value t135761 = P14_62140; ({ const Value t135762[] = {listed({listed({listed({Value((num(w_62141) * 0.34)), Value(0.35)}), listed({Value((num(w_62141) * 0.34)), Value(2.3)})})}), listed({Value(112.0), Value(80.0), Value(56.0)}), Value(1.4)}; invoke(t135761, NM(246), SITE(92440), t135762, uint32_t(3)); }); });
{ double e_62144 = 0.0;
for (; (e_62144 < 3.0); (e_62144 = (e_62144 + 1.0))) {
(void)({ const Value t135764 = P14_62140; ({ const Value t135765[] = {Value((num(w_62141) * (0.14 + (0.15 * e_62144)))), Value(1.0), Value(0.2), Value(0.55), ({ Value t135768 = G.SUITS__1797; element(t135768, Jmod(double(i32(({ double t135767 = e_62144; (t135767 + (num(({ const Value t135766[] = {Value(34.0)}; call(r_62142, undefined, t135766, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(false)}; invoke(t135764, NM(248), SITE(92441), t135765, uint32_t(6)); }); });
} }
(void)({ const Value t135769 = P14_62140; ({ const Value t135770[] = {Value((num(w_62141) * 0.34)), Value(1.3), Value((num(w_62141) * 0.5)), G.WARM4_392, Value((0.26 * lit6_62143))}; invoke(t135769, NM(259), SITE(92442), t135770, uint32_t(5)); }); });
if (less(get(get(K_62139, NM(171), SITE(92443)), NM(352), SITE(92444)), Value((-12.0)), 0)) {
return undefined;
}
if (truthy(({ const Value t135771[] = {K_62139}; call(G.snowy_1785, undefined, t135771, uint32_t(1)); }))) {
{
double a2_62145 = (num(w_62141) * 0.12);
(void)({ const Value t135772 = P14_62140; ({ const Value t135773[] = {listed({listed({listed({Value(a2_62145), Value(0.95)}), listed({Value((a2_62145 + 2.8)), Value(0.95)})}), listed({listed({Value(a2_62145), Value(0.0)}), listed({Value(a2_62145), Value(0.95)})}), listed({listed({Value((a2_62145 + 2.8)), Value(0.0)}), listed({Value((a2_62145 + 2.8)), Value(0.95)})})}), listed({Value(120.0), Value(84.0), Value(56.0)}), Value(1.3)}; invoke(t135772, NM(246), SITE(92445), t135773, uint32_t(3)); }); });
(void)({ const Value t135774 = P14_62140; ({ const Value t135775[] = {({ const Value t135776 = global(NM(154), SITE(92446)); ({ const Value t135777[] = {made(SHAPE(11), {Value(8.0)}), Value(function(w9916, "", 2, {Value(a2_62145)}, 2))}; invoke(t135776, NM(100), SITE(92447), t135777, uint32_t(2)); }); }), ({ Value t135779 = listed({listed({Value(200.0), Value(66.0), Value(52.0)}), listed({Value(60.0), Value(120.0), Value(170.0)}), listed({Value(214.0), Value(178.0), Value(66.0)})}); element(t135779, double(i32((num(({ const Value t135778[] = {Value(30.0)}; call(r_62142, undefined, t135778, uint32_t(1)); })) * 3.0)) | i32(0.0))); }), Value(1.2)}; invoke(t135774, NM(246), SITE(92448), t135775, uint32_t(3)); }); });
for (Walk t135780(listed({listed({Value(3.4), ({ Value t135783 = G.SUITS__1797; element(t135783, double(i32((num(({ const Value t135782[] = {Value(31.0)}; call(r_62142, undefined, t135782, uint32_t(1)); })) * 6.0)) | i32(0.0))); })}), listed({Value(4.0), ({ Value t135785 = G.SUITS__1797; element(t135785, double(i32((num(({ const Value t135784[] = {Value(32.0)}; call(r_62142, undefined, t135784, uint32_t(1)); })) * 6.0)) | i32(0.0))); })})})); t135780.next();) { const Value t135781 = listOf(t135780.now()); Value e_62148 = element(t135781, 0.0); Value q2_62149 = element(t135781, 1.0);
{
(void)({ const Value t135786 = P14_62140; ({ const Value t135787[] = {add(Value(a2_62145), e_62148), Value(0.82), Value(0.17), Value(0.82), q2_62149}; invoke(t135786, NM(248), SITE(92449), t135787, uint32_t(5)); }); });
}
}
}
} else {
{ double e_62150 = 0.0;
for (; (e_62150 < 3.0); (e_62150 = (e_62150 + 1.0))) {
{
double a2_62151 = ({ double t135789 = (num(w_62141) * 0.12); (t135789 + (e_62150 * 1.5)); });
for (Walk t135790(listed({Value(0.0), Value(1.02)})); t135790.next();) { Value b_62152 = t135790.now();
(void)({ const Value t135791 = P14_62140; ({ const Value t135792[] = {add(Value(a2_62151), b_62152), Value(0.35), Value(0.34), null}; invoke(t135791, NM(231), SITE(92450), t135792, uint32_t(4)); }); });
}
(void)({ const Value t135793 = P14_62140; ({ const Value t135794[] = {listed({listed({listed({Value(a2_62151), Value(0.35)}), listed({Value((a2_62151 + 0.36)), Value(0.84)}), listed({Value((a2_62151 + 0.84)), Value(0.88)}), listed({Value((a2_62151 + 0.46)), Value(0.36)}), listed({Value(a2_62151), Value(0.35)})}), listed({listed({Value((a2_62151 + 1.02)), Value(0.35)}), listed({Value((a2_62151 + 0.84)), Value(0.88)}), listed({Value((a2_62151 + 0.8)), Value(1.04)}), listed({Value((a2_62151 + 1.0)), Value(1.06)})}), listed({listed({Value((a2_62151 + 0.46)), Value(0.36)}), listed({Value((a2_62151 + 0.3)), Value(1.0)})})}), ({ Value t135797 = G.SUITS__1797; element(t135797, Jmod(double(i32(({ double t135796 = e_62150; (t135796 + (num(({ const Value t135795[] = {Value(33.0)}; call(r_62142, undefined, t135795, uint32_t(1)); })) * 6.0)); })) | i32(0.0)), 6.0)); }), Value(1.3)}; invoke(t135793, NM(246), SITE(92451), t135794, uint32_t(3)); }); });
}
} }
}
return undefined;
}
// r 60738
Value f9960(Value n3_62361, Value o_62350) { Globals& G = *now_; 
return ({ const Value t136162[] = {get(o_62350, NM(106), SITE(92671)), n3_62361}; call(G.hash_224, undefined, t136162, uint32_t(2)); });
}
Value w9960(const Call& c) { (void)c; const Value o_62350 = c.fn->held_()[0]; return Value(f9960(c[0], o_62350)); }
// vintage 61292
Value w10018(const Call& c) { Globals& G = *now_; (void)c;     Value K_62553 = c[0]; Value q2_62554 = c[1]; Value T4_62555 = c[2]; 
Value P14_62556 = f126(K_62553, T4_62555, undefined);
(void)({ const Value t136457 = P14_62556; ({ const Value t136458[] = {listed({listed({listed({Value((-9.0)), Value(0.1)}), listed({Value((-6.0)), Value(3.0)}), listed({Value((-3.0)), Value(4.4)})}), listed({listed({Value((-9.0)), Value(0.3)}), listed({Value((-6.0)), Value(3.2)}), listed({Value((-3.0)), Value(4.6)})})}), listed({Value(130.0), Value(126.0), Value(120.0)}), Value(1.1)}; invoke(t136457, NM(246), SITE(92881), t136458, uint32_t(3)); }); });
double u_62557 = ((std::sin(num(({ double t136459 = (num(get(K_62553, NM(123), SITE(92882))) * 0.12); add(Value(t136459), get(q2_62554, NM(110), SITE(92883))); }))) + 1.0) / 2.0); double a2_62558 = ((-9.0) + (5.6 * u_62557)); double b_62559 = ((u_62557 < 0.53) ? (0.3 + ((2.9 * u_62557) / 0.53)) : (3.2 + ((1.2 * (u_62557 - 0.53)) / 0.47)));
(void)({ const Value t136460 = P14_62556; ({ const Value t136461[] = {Value((a2_62558 - 0.7)), Value((b_62559 + 0.1)), Value(1.4), Value(0.7), listed({Value(188.0), Value(70.0), Value(54.0)})}; invoke(t136460, NM(82), SITE(92884), t136461, uint32_t(5)); }); });
(void)({ const Value t136462 = P14_62556; ({ const Value t136463[] = {Value((a2_62558 - 0.6)), Value((b_62559 + 0.8)), Value(1.2), Value(0.3), listed({Value(84.0), Value(54.0), Value(96.0)}), Value(false)}; invoke(t136462, NM(82), SITE(92885), t136463, uint32_t(6)); }); });
(void)({ const Value t136464 = P14_62556; ({ const Value t136465[] = {Value(0.0), Value(0.5), Value(3.2), Value(0.16), listed({Value(120.0), Value(92.0), Value(66.0)})}; invoke(t136464, NM(82), SITE(92886), t136465, uint32_t(5)); }); });
for (Walk t136466(listed({Value(0.7), Value(2.5)})); t136466.next();) { Value e_62560 = t136466.now();
(void)({ const Value t136467 = P14_62556; ({ const Value t136468[] = {e_62560, Value(0.32), Value(0.32), listed({Value(50.0), Value(50.0), Value(52.0)})}; invoke(t136467, NM(231), SITE(92887), t136468, uint32_t(4)); }); });
}
{ double e_62561 = 0.0;
for (; (e_62561 < 3.0); (e_62561 = (e_62561 + 1.0))) {
{
(void)({ const Value t136470 = P14_62556; ({ const Value t136471[] = {Value((0.1 + (e_62561 * 1.05))), Value(0.66), Value(0.95), Value(0.8), listed({Value(214.0), Value(178.0), Value(84.0)})}; invoke(t136470, NM(255), SITE(92888), t136471, uint32_t(5)); }); });
(void)({ const Value t136472 = P14_62556; ({ const Value t136473[] = {Value((0.57 + (e_62561 * 1.05))), Value(1.48), Value(0.44), Value(0.14), (truthy(double(i32(e_62561) & i32(1.0))) ? listed({Value(84.0), Value(54.0), Value(96.0)}) : listed({Value(160.0), Value(170.0), Value(84.0)})), Value(false)}; invoke(t136472, NM(248), SITE(92889), t136473, uint32_t(6)); }); });
}
} }
if (!truthy(({ const Value t136474[] = {K_62553}; call(G.out4_1853, undefined, t136474, uint32_t(1)); }))) {
return undefined;
}
(void)({ const Value t136475[] = {K_62553, q2_62554, Value(4.0), made(SHAPE(1597), {TX(625), Value((-1.0)), TX(72), TX(7358)})}; call(G.one3_1856, undefined, t136475, uint32_t(4)); });
(void)({ const Value t136476[] = {K_62553, q2_62554, Value(5.4), made(SHAPE(1598), {Value((-1.0)), TX(72), TX(7359), Value(2.0), TX(6601)}), Value(1.0)}; call(G.one3_1856, undefined, t136476, uint32_t(5)); });
(void)({ const Value t136477[] = {K_62553, q2_62554, Value((-1.4)), made(SHAPE(4), {TX(959), Value(1.0)}), Value(2.0)}; call(G.one3_1856, undefined, t136477, uint32_t(5)); });
return undefined;
}
// lines 62070
Value w10094(const Call& c) { (void)c;   const Value c2_62850 = c.fn->held_()[0]; const Value X_62851 = c.fn->held_()[1]; const Value Y_62852 = c.fn->held_()[2]; const Value ink_62848 = c.fn->held_()[3]; const Value x_62845 = c.fn->held_()[4]; const Value m3_62847 = c.fn->held_()[5]; const Value dir_62849 = c.fn->held_()[6]; const Value y_62846 = c.fn->held_()[7];  Value l_62859 = c[0]; Value col_62860 = c[1]; Value w_62861 = c[2]; 
(void)({ const Value t137167 = c2_62850; invoke(t137167, NM(159), SITE(93314), nullptr, uint32_t(0)); });
for (Walk t137168(l_62859); t137168.next();) { Value q2_62863 = t137168.now();
{ double i_62864 = 0.0;
for (; ({ double t137170 = i_62864; less(Value(t137170), lengthOf(q2_62863, SITE(93315)), 0); }); (i_62864 = (i_62864 + 1.0))) {
(void)({ const Value t137171 = c2_62850; const Value t137172 = element(t137171, (truthy(i_62864) ? TX(102) : TX(103))); ({ const Value t137173[] = {f10091(element(element(q2_62863, i_62864), 0.0), x_62845, m3_62847, dir_62849), Value(f10092(element(element(q2_62863, i_62864), 1.0), y_62846, m3_62847))}; call(t137172, t137171, t137173, uint32_t(2)); }); });
} }
}
(void)({ const Value t137175 = ({ const Value t137174 = col_62860; truthy(t137174) ? t137174 : ink_62848; }); set(c2_62850, NM(158), t137175, SITE(93316)); t137175; });
Value o_62862 = get(c2_62850, NM(162), SITE(93317));
(void)({ const Value t137177 = ({ const Value t137176 = w_62861; truthy(t137176) ? t137176 : o_62862; }); set(c2_62850, NM(162), t137177, SITE(93318)); t137177; });
(void)({ const Value t137178 = c2_62850; invoke(t137178, NM(163), SITE(93319), nullptr, uint32_t(0)); });
(void)({ const Value t137179 = o_62862; set(c2_62850, NM(162), t137179, SITE(93320)); t137179; });
return undefined;
}
// low3 62141
Value w10105(const Call& c) { (void)c;     Value g_62920 = c[0]; Value w_62921 = c[1]; 
(void)({ const Value t137284 = listed({listed({Value(((-0.1) * num(w_62921))), Value(0.0)}), listed({Value(((-0.7) * num(w_62921))), Value(0.34)}), listed({Value(((-0.62) * num(w_62921))), Value(0.68)}), listed({Value(((-0.2) * num(w_62921))), Value(0.95)}), listed({Value((0.24 * num(w_62921))), Value(1.0)}), listed({Value((0.66 * num(w_62921))), Value(0.7)}), listed({Value((0.72 * num(w_62921))), Value(0.36)}), listed({Value((0.1 * num(w_62921))), Value(0.0)})}); set(g_62920, NM(337), t137284, SITE(93391)); t137284; });
return g_62920;
}
// crater 62830
Value w10148(const Call& c) { Globals& G = *now_; (void)c;     Value K_63140 = c[0]; Value i_63141 = c[1]; Value T4_63142 = c[2]; 
const Value t137807 = T4_63142; needObject(t137807); Value r_63143 = get(t137807, NM(126), SITE(93646)); const Value t137808 = K_63140; needObject(t137808); Value c2_63144 = get(t137808, NM(128), SITE(93647)); Value css12_63145 = get(t137808, NM(233), SITE(93648)); Value mixc16_63146 = get(t137808, NM(234), SITE(93649)); Value L3_63147 = get(t137808, NM(171), SITE(93650)); double m3_63148 = (num(get(T4_63142, NM(235), SITE(93651))) * 1.7); Value P14_63149 = ({ const Value t137809[] = {K_63140, get(T4_63142, NM(83), SITE(93652)), add(get(T4_63142, NM(8), SITE(93653)), Value(2.0)), Value(m3_63148), get(T4_63142, NM(48), SITE(93654))}; call(G.pen4_1889, undefined, t137809, uint32_t(5)); }); double w_63150 = 230.0; double h4_63151 = 78.0; Value col_63152 = ({ const Value t137810[] = {({ const Value t137811[] = {({ const Value t137812 = K_63140; ({ const Value t137813[] = {get(i_63141, NM(108), SITE(93655)), ({ const Value t137814 = L3_63147; ({ const Value t137815[] = {listed({Value(92.0), Value(70.0), Value(64.0)})}; invoke(t137814, NM(267), SITE(93656), t137815, uint32_t(1)); }); })}; invoke(t137812, NM(284), SITE(93657), t137813, uint32_t(2)); }); }), get(L3_63147, NM(78), SITE(93658)), Value(0.2)}; call(mixc16_63146, undefined, t137811, uint32_t(3)); })}; call(css12_63145, undefined, t137810, uint32_t(1)); });
(void)({ const Value t137816 = P14_63149; ({ const Value t137817[] = {listed({listed({Value((-520.0)), Value((-4.0))}), listed({Value((-400.0)), Value(5.0)}), listed({Value((-250.0)), Value(9.0)}), listed({Value(240.0), Value(10.0)}), listed({Value(430.0), Value(4.0)}), listed({Value(560.0), Value((-4.0))})}), ({ const Value t137818[] = {({ const Value t137819[] = {({ const Value t137820 = K_63140; ({ const Value t137821[] = {get(i_63141, NM(108), SITE(93659)), ({ const Value t137822 = L3_63147; ({ const Value t137823[] = {listed({Value(80.0), Value(68.0), Value(62.0)})}; invoke(t137822, NM(267), SITE(93660), t137823, uint32_t(1)); }); })}; invoke(t137820, NM(284), SITE(93661), t137821, uint32_t(2)); }); }), get(L3_63147, NM(78), SITE(93662)), Value(0.2)}; call(mixc16_63146, undefined, t137819, uint32_t(3)); })}; call(css12_63145, undefined, t137818, uint32_t(1)); }), Value(false)}; invoke(t137816, NM(245), SITE(93663), t137817, uint32_t(3)); }); });
(void)({ const Value t137824 = P14_63149; ({ const Value t137825[] = {listed({listed({Value((-w_63150)), Value(4.0)}), listed({Value((-150.0)), Value(26.0)}), listed({Value((-84.0)), Value((h4_63151 - 6.0))}), listed({Value((-70.0)), Value(h4_63151)}), listed({Value((-30.0)), Value((h4_63151 - 9.0))}), listed({Value(24.0), Value((h4_63151 - 12.0))}), listed({Value(66.0), Value((h4_63151 - 3.0))}), listed({Value(80.0), Value((h4_63151 - 7.0))}), listed({Value(146.0), Value(28.0)}), listed({Value(w_63150), Value(4.0)})}), col_63152}; invoke(t137824, NM(245), SITE(93664), t137825, uint32_t(2)); }); });
(void)({ const Value t137826 = P14_63149; ({ const Value t137827[] = {listed({listed({Value((-70.0)), Value(h4_63151)}), listed({Value((-30.0)), Value((h4_63151 - 9.0))}), listed({Value(24.0), Value((h4_63151 - 12.0))}), listed({Value(66.0), Value((h4_63151 - 3.0))}), listed({Value(30.0), Value((h4_63151 - 20.0))}), listed({Value((-34.0)), Value((h4_63151 - 17.0))})}), ({ const Value t137828[] = {G.BLACK8_1884, Value(0.35)}; call(css12_63145, undefined, t137828, uint32_t(2)); }), Value(false)}; invoke(t137826, NM(245), SITE(93665), t137827, uint32_t(3)); }); });
Value d_63153 = ({ const Value t137829[] = {K_63140}; call(G.sunSide_1915, undefined, t137829, uint32_t(1)); }); Value l_63154 = Value(array());
{ double e_63155 = 0.0;
for (; (e_63155 < 9.0); (e_63155 = (e_63155 + 1.0))) {
{
double a2_63156 = ((-1.0) + (e_63155 / 4.0));
(void)({ const Value t137831 = l_63154; ({ const Value t137832[] = {listed({listed({Value((a2_63156 * 66.0)), Value((h4_63151 - 12.0))}), listed({Value((a2_63156 * (120.0 + (20.0 * num(({ const Value t137833[] = {Value(e_63155)}; call(r_63143, undefined, t137833, uint32_t(1)); })))))), Value(30.0)}), listed({Value((a2_63156 * (170.0 + (30.0 * num(({ const Value t137834[] = {Value((e_63155 + 9.0))}; call(r_63143, undefined, t137834, uint32_t(1)); })))))), Value(6.0)})})}; invoke(t137831, NM(2), SITE(93666), t137832, uint32_t(1)); }); });
}
} }
(void)({ const Value t137835 = P14_63149; ({ const Value t137836[] = {l_63154, ({ const Value t137837[] = {G.BLACK8_1884, Value(0.22)}; call(css12_63145, undefined, t137837, uint32_t(2)); }), Value(0.8)}; invoke(t137835, NM(246), SITE(93667), t137836, uint32_t(3)); }); });
(void)({ const Value t137838 = P14_63149; ({ const Value t137839[] = {listed({listed({Value((num(d_63153) * (-6.0))), Value((h4_63151 - 13.0))}), listed({Value((num(d_63153) * (-70.0))), Value((h4_63151 - 4.0))}), listed({Value((num(d_63153) * (-84.0))), Value((h4_63151 - 6.0))}), listed({Value((num(d_63153) * (-150.0))), Value(26.0)}), listed({Value((num(d_63153) * (-w_63150))), Value(4.0)}), listed({Value((num(d_63153) * (-40.0))), Value(6.0)}), listed({Value((num(d_63153) * (-30.0))), Value(40.0)})}), ({ const Value t137840[] = {G.BLACK8_1884, Value((0.26 * num(add(Value(0.3), get(L3_63147, NM(262), SITE(93668))))))}; call(css12_63145, undefined, t137840, uint32_t(2)); }), Value(false)}; invoke(t137838, NM(245), SITE(93669), t137839, uint32_t(3)); }); });
return undefined;
}
// function 63564
Value w10229(const Call& c) { (void)c;   const Value a2_63675 = c.fn->held_()[0];  Value e_63676 = c[0]; 
return listed({listed({Value((num(a2_63675) - (std::cos((num(e_63676) * 0.785)) * 0.6))), Value((0.6 - (std::sin((num(e_63676) * 0.785)) * 0.6)))}), listed({add(a2_63675, Value((std::cos((num(e_63676) * 0.785)) * 0.6))), Value((0.6 + (std::sin((num(e_63676) * 0.785)) * 0.6)))})});
}
// runs 63958
Value w10282(const Call& c) { (void)c;     Value N8_63893 = c[0]; Value on13_63894 = c[1]; Value f3_63895 = c[2]; 
double a2_63896 = (-1.0);
{ double i_63897 = 0.0;
for (; less(Value(i_63897), N8_63893, 2); (i_63897 = (i_63897 + 1.0))) {
{
Value q2_63898 = ({ const bool t139918 = less(Value(i_63897), N8_63893, 0); !t139918 ? Value(t139918) : ({ const Value t139917[] = {Value(i_63897)}; call(on13_63894, undefined, t139917, uint32_t(1)); }); });
if (truthy(({ const Value t139919 = q2_63898; !truthy(t139919) ? t139919 : Value((a2_63896 < 0.0)); }))) {
(void)(a2_63896 = i_63897);
}
if (truthy(({ const Value t139920 = q2_63898; truthy(t139920) ? t139920 : Value((a2_63896 < 0.0)); }))) {
continue;
}
if ((({ double t139921 = i_63897; (t139921 - a2_63896); }) > 2.0)) {
(void)({ const Value t139922[] = {Value(a2_63896), Value((i_63897 - 1.0))}; call(f3_63895, undefined, t139922, uint32_t(2)); });
}
(void)(a2_63896 = (-1.0));
}
} }
return undefined;
}
// species 64984
Value w10337(const Call& c) { (void)c;     Value r_64068 = c[0]; Value d_64069 = c[1]; Value H6_64070 = c[2]; 
return (less(r_64068, Value(0.66), 0) ? listed({TX(7714), Value(9.0), Value(19.0)}) : (less(r_64068, Value(0.84), 0) ? listed({TX(105), Value(9.0), Value(20.0)}) : (less(r_64068, Value(0.92), 0) ? listed({TX(1829), Value(0.4), Value(1.0)}) : listed({TX(110), Value(0.7), Value(2.6)}))));
}
// guardpost 68017
Value w10625(const Call& c) { Globals& G = *now_; (void)c;     Value K_65672 = c[0]; Value q2_65673 = c[1]; Value T4_65674 = c[2]; 
Value P14_65675 = f126(K_65672, T4_65674, undefined);
(void)({ const Value t144280 = P14_65675; ({ const Value t144281[] = {Value((-1.2)), Value(0.0), Value(2.4), Value(2.7), listed({Value(206.0), Value(196.0), Value(172.0)})}; invoke(t144280, NM(82), SITE(97659), t144281, uint32_t(5)); }); });
(void)({ const Value t144282 = P14_65675; ({ const Value t144283[] = {Value((-1.6)), Value(2.7), Value(3.2), Value(0.3), listed({Value(120.0), Value(112.0), Value(100.0)})}; invoke(t144282, NM(82), SITE(97660), t144283, uint32_t(5)); }); });
(void)({ const Value t144284 = P14_65675; ({ const Value t144285[] = {Value((-0.9)), Value(1.1), Value(2.0), Value(1.0), Value(0.95), Value(0.0), Value(0.8), Value(1.1), get(q2_65673, NM(110), SITE(97661)), made(SHAPE(427), {Value(1.0)})}; invoke(t144284, NM(254), SITE(97662), t144285, uint32_t(10)); }); });
(void)({ const Value t144286 = P14_65675; ({ const Value t144287[] = {listed({listed({listed({Value(2.0), Value(0.0)}), listed({Value(2.0), Value(1.0)})})}), get(P14_65675, NM(239), SITE(97663)), Value(2.0)}; invoke(t144286, NM(246), SITE(97664), t144287, uint32_t(3)); }); });
{ double e_65677 = 0.0;
for (; (e_65677 < 7.0); (e_65677 = (e_65677 + 1.0))) {
(void)({ const Value t144289 = P14_65675; ({ const Value t144290[] = {Value((2.0 + (e_65677 * 0.8))), Value(0.95), Value(0.8), Value(0.16), (truthy(double(i32(e_65677) & i32(1.0))) ? listed({Value(230.0), Value(228.0), Value(220.0)}) : listed({Value(196.0), Value(56.0), Value(46.0)})), Value(false)}; invoke(t144289, NM(82), SITE(97665), t144290, uint32_t(6)); }); });
} }
Value l_65676 = listed({listed({listed({Value((-9.0)), Value(1.9)}), listed({Value((-2.0)), Value(1.9)})}), listed({listed({Value((-9.0)), Value(1.2)}), listed({Value((-2.0)), Value(1.2)})}), listed({listed({Value((-9.0)), Value(0.5)}), listed({Value((-2.0)), Value(0.5)})})});
{ double a2_65678 = (-9.0);
for (; (a2_65678 <= (-2.0)); (void)(a2_65678 = (a2_65678 + 1.75))) {
(void)({ const Value t144292 = l_65676; ({ const Value t144293[] = {listed({listed({Value(a2_65678), Value(0.0)}), listed({Value(a2_65678), Value(2.2)}), listed({Value((a2_65678 - 0.3)), Value(2.5)})})}; invoke(t144292, NM(2), SITE(97666), t144293, uint32_t(1)); }); });
} }
(void)({ const Value t144294 = P14_65675; ({ const Value t144295[] = {l_65676, get(P14_65675, NM(239), SITE(97667)), Value(0.9)}; invoke(t144294, NM(246), SITE(97668), t144295, uint32_t(3)); }); });
(void)({ const Value t144296 = P14_65675; ({ const Value t144297[] = {Value(0.0), Value(3.0), Value(2.0), listed({Value(255.0), Value(236.0), Value(200.0)})}; invoke(t144296, NM(257), SITE(97669), t144297, uint32_t(4)); }); });
(void)({ const Value t144298[] = {K_65672, q2_65673, Value(1.7), made(SHAPE(1663), {Value(1.0), TX(7847), TX(7847), Value(1.0), TX(7848)})}; call(G.one4_2065, undefined, t144298, uint32_t(4)); });
return undefined;
}
// people4 68416
Value w10672(const Call& c) { (void)c;     Value K_65934 = c[0]; Value i_65935 = c[1]; Value z_65936 = c[2]; Value l_65937 = c[3]; 
if (((less(get(get(K_65934, NM(120), SITE(98091)), NM(103), SITE(98092)), Value(0.3), 1) && !truthy(get(({ Value t144948 = get(K_65934, NM(372), SITE(98093)); element(t144948, get(K_65934, NM(373), SITE(98094))); }), NM(99), SITE(98095)))) || (less(get(get(K_65934, NM(171), SITE(98096)), NM(352), SITE(98097)), Value((-6.0)), 0) && !truthy(get(({ Value t144949 = get(K_65934, NM(372), SITE(98098)); element(t144949, get(K_65934, NM(373), SITE(98099))); }), NM(99), SITE(98100)))))) {
return undefined;
}
(void)({ const Value t144950 = l_65937; ({ const Value t144951[] = {Value(function(w10673, "", 2, {K_65934, i_65935, z_65936}, 2))}; invoke(t144950, NM(21), SITE(98101), t144951, uint32_t(1)); }); });
return undefined;
}
// at14 68743
Value f10701(double a2_66156, double b_66157, Value u_66158, double vx_66148, double vy_66149) { Globals& G = *now_; 
return listed({({ const Value t145686[] = {Value(a2_66156), Value(vx_66148), u_66158}; call(G.mix3_221, undefined, t145686, uint32_t(3)); }), ({ const Value t145687[] = {Value(b_66157), Value(vy_66149), u_66158}; call(G.mix3_221, undefined, t145687, uint32_t(3)); })});
}
// function 68921
Value w10716(const Call& c) { (void)c;     Value __66268 = c[0]; Value j_66269 = c[1]; 
return listed({listed({Value((-5.0)), Value((num(j_66269) * 0.52))}), listed({Value(5.0), Value((num(j_66269) * 0.52))})});
}
// cushion 69734
Value w10758(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66443 = c[0]; Value x_66444 = c[1]; Value y_66445 = c[2]; Value rx_66446 = c[3]; Value ry_66447 = c[4]; Value t146212 = c[5]; if (t146212.undef()) t146212 = Value(9.0); Value n3_66448 = t146212; 
Value l_66449 = listed({listed({Value((num(x_66444) - num(rx_66446))), y_66445})});
{ double e_66450 = 0.0;
for (; less(Value(e_66450), n3_66448, 2); (e_66450 = (e_66450 + 1.0))) {
{
double u_66451 = (e_66450 / num(n3_66448)); double a2_66452 = (M_PI * (1.0 - u_66451));
(void)({ const Value t146214 = l_66449; ({ const Value t146215[] = {listed({add(x_66444, Value(({ double t146217 = (std::cos(a2_66452) * num(rx_66446)); (t146217 * (0.94 + (0.1 * num(({ const Value t146216[] = {s2_66443, Value(e_66450)}; call(G.hash_224, undefined, t146216, uint32_t(2)); }))))); }))), add(y_66445, Value(({ double t146219 = (Jpow(std::sin(a2_66452), 0.7) * num(ry_66447)); (t146219 * (0.8 + (0.34 * num(({ const Value t146218[] = {s2_66443, Value(e_66450), Value(2.0)}; call(G.hash_224, undefined, t146218, uint32_t(3)); }))))); })))})}; invoke(t146214, NM(2), SITE(98857), t146215, uint32_t(1)); }); });
}
} }
(void)({ const Value t146220 = l_66449; ({ const Value t146221[] = {listed({add(x_66444, rx_66446), y_66445})}; invoke(t146220, NM(2), SITE(98858), t146221, uint32_t(1)); }); });
{ double e_66453 = 1.0;
for (; (e_66453 < 6.0); (e_66453 = (e_66453 + 1.0))) {
(void)({ const Value t146223 = l_66449; ({ const Value t146224[] = {listed({Value(({ Value t146226 = add(x_66444, rx_66446); (num(t146226) - (({ double t146225 = (2.0 * num(rx_66446)); (t146225 * e_66453); }) / 6.0)); })), Value((num(y_66445) - ({ double t146228 = (num(ry_66447) * 0.22); (t146228 * num(({ const Value t146227[] = {s2_66443, Value(e_66453), Value(3.0)}; call(G.hash_224, undefined, t146227, uint32_t(3)); }))); })))})}; invoke(t146223, NM(2), SITE(98859), t146224, uint32_t(1)); }); });
} }
return l_66449;
}
// fever 69811
Value w10769(const Call& c) { Globals& G = *now_; (void)c;     Value s2_66535 = c[0]; 
Value L3_66537 = Value(array()); Value W8_66538 = listed({({ const Value t146331[] = {Value(0.0), Value(0.0), Value(0.02), Value(0.36), Value(0.026), Value(0.02)}; call(G.stick2_2116, undefined, t146331, uint32_t(6)); })}); double n3_66539 = 6.0;
{ double i_66541 = 0.0;
for (; (i_66541 < n3_66539); (i_66541 = (i_66541 + 1.0))) {
{
double u_66542 = (((i_66541 / (n3_66539 - 1.0)) * 2.0) - 1.0); double x_66543 = (u_66542 * 0.36); double y_66544 = ((0.62 + (0.28 * num(({ const Value t146333[] = {s2_66535, Value(i_66541), Value(5.0)}; call(G.hash_224, undefined, t146333, uint32_t(3)); })))) - (0.1 * std::fabs(u_66542)));
(void)({ const Value t146334 = W8_66538; ({ const Value t146335[] = {({ const Value t146336[] = {Value(0.02), Value(0.34), Value((x_66543 * 0.6)), Value((y_66544 - 0.12)), Value(0.016), Value(0.01)}; call(G.stick2_2116, undefined, t146336, uint32_t(6)); }), ({ const Value t146337[] = {Value((x_66543 * 0.6)), Value((y_66544 - 0.12)), Value(x_66543), Value(y_66544), Value(0.01), Value(0.005)}; call(G.stick2_2116, undefined, t146337, uint32_t(6)); })}; invoke(t146334, NM(2), SITE(98885), t146335, uint32_t(2)); }); });
(void)({ const Value t146338 = L3_66537; ({ const Value t146339[] = {({ const Value t146340[] = {Value(({ double t146341 = (num(s2_66535) * 9.0); (t146341 + i_66541); })), Value(x_66543), Value(y_66544), Value((0.17 + (0.08 * num(f10770((20.0 + i_66541), s2_66535))))), Value((0.1 + (0.05 * num(f10770((30.0 + i_66541), s2_66535))))), Value(7.0)}; call(G.cushion_2118, undefined, t146340, uint32_t(6)); })}; invoke(t146338, NM(2), SITE(98886), t146339, uint32_t(1)); }); });
}
} }
return ({ const Value t146342[] = {({ const Value t146343[] = {L3_66537, W8_66538}; call(G.many2_2115, undefined, t146343, uint32_t(2)); }), G.ball2_2121}; call(G.far3_2119, undefined, t146342, uint32_t(2)); });
}
// window2 69962
Value w10817(const Call& c) { Globals& G = *now_; (void)c;     Value K_66670 = c[0]; Value P14_66671 = c[1]; Value x_66672 = c[2]; Value y_66673 = c[3]; Value w_66674 = c[4]; Value h4_66675 = c[5]; Value col_66676 = c[6]; Value s2_66677 = c[7]; Value lit6_66678 = c[8]; Value line8_66679 = c[9]; 
(void)({ const Value t146510 = P14_66671; ({ const Value t146511[] = {x_66672, y_66673, w_66674, h4_66675, col_66676, line8_66679}; invoke(t146510, NM(82), SITE(98919), t146511, uint32_t(6)); }); });
double a2_66680 = (less(lit6_66678, Value(0.0), 1) ? (num(lit6_66678) * num(({ const Value t146512 = get(K_66670, NM(171), SITE(98920)); ({ const Value t146513[] = {({ const Value t146514[] = {s2_66677, Value(773.0)}; call(G.hash_224, undefined, t146514, uint32_t(2)); }), ({ const Value t146515[] = {s2_66677, Value(774.0)}; call(G.hash_224, undefined, t146515, uint32_t(2)); })}; invoke(t146512, NM(269), SITE(98921), t146513, uint32_t(2)); }); }))) : 0.0);
if ((a2_66680 > 0.01)) {
(void)({ const Value t146516 = P14_66671; ({ const Value t146517[] = {x_66672, y_66673, w_66674, h4_66675, ({ const Value t146518 = K_66670; ({ const Value t146519[] = {G.WARM10_2147, Value((0.92 * a2_66680))}; invoke(t146518, NM(233), SITE(98922), t146519, uint32_t(2)); }); }), Value(false)}; invoke(t146516, NM(82), SITE(98923), t146517, uint32_t(6)); }); });
}
return undefined;
}
// function 70286
Value w10845(const Call& c) { (void)c;     Value __66820 = c[0]; Value j_66821 = c[1]; 
return ((equal(j_66821, Value(1.0)) || equal(j_66821, Value(4.0))) ? TX(1151) : TX(1041));
}
// nguni 70535
Value w10900(const Call& c) { Globals& G = *now_; (void)c;     Value K_67052 = c[0]; Value q2_67053 = c[1]; Value T4_67054 = c[2]; 
(void)({ Value t147251 = ({ const Value t147250[] = {T4_67054, Value(1.0), Value(3.0), Value(8.0)}; call(G.some_2159, undefined, t147250, uint32_t(4)); }); f2607(K_67052, q2_67053, T4_67054, TX(1156), t147251, 22.0, made(SHAPE(1709), {Value(function(w10901, "each", 2, {}, 2))})); });
if (less(({ const Value t147252 = T4_67054; ({ const Value t147253[] = {Value(5.0)}; invoke(t147252, NM(126), SITE(99362), t147253, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t147254[] = {K_67052, ({ const Value t147255[] = {K_67052, get(q2_67053, NM(110), SITE(99363)), Value((-0.6))}; call(G.day10_2141, undefined, t147255, uint32_t(3)); }), Value(function(w10902, "", 0, {K_67052, q2_67053}, 2))}; call(G.show_2143, undefined, t147254, uint32_t(3)); });
}
return undefined;
}
// domes 71145
Value w10975(const Call& c) { Globals& G = *now_; (void)c;     Value K_67455 = c[0]; Value i_67456 = c[1]; Value T4_67457 = c[2]; 
Value P14_67458 = ({ const Value t148531[] = {K_67455, i_67456, T4_67457}; call(G.at5_2178, undefined, t148531, uint32_t(3)); }); double n3_67459 = (3.0 + double(i32((num(({ const Value t148532 = T4_67457; ({ const Value t148533[] = {Value(1.0)}; invoke(t148532, NM(126), SITE(100211), t148533, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_67460 = 1.5;
{ double e_67461 = 0.0;
for (; (e_67461 < n3_67459); (e_67461 = (e_67461 + 1.0))) {
{
double x_67462 = ({ double t148537 = ((e_67461 - (n3_67459 / 2.0)) * 34.0); (t148537 + (10.0 * num(({ const Value t148535 = T4_67457; ({ const Value t148536[] = {Value((e_67461 + 4.0))}; invoke(t148535, NM(126), SITE(100212), t148536, uint32_t(1)); }); })))); }); double R3_67463 = ((6.0 + (5.0 * num(({ const Value t148538 = T4_67457; ({ const Value t148539[] = {Value((e_67461 + 9.0))}; invoke(t148538, NM(126), SITE(100213), t148539, uint32_t(1)); }); })))) * k_67460); Value l_67464 = Value(array());
{ double q2_67465 = 0.0;
for (; (q2_67465 <= 10.0); (q2_67465 = (q2_67465 + 1.0))) {
{
double a2_67466 = (M_PI * (1.0 - (q2_67465 / 10.0)));
(void)({ const Value t148541 = l_67464; ({ const Value t148542[] = {listed({Value((x_67462 + (std::cos(a2_67466) * R3_67463))), Value(((R3_67463 * 0.7) + (std::sin(a2_67466) * R3_67463)))})}; invoke(t148541, NM(2), SITE(100214), t148542, uint32_t(1)); }); });
}
} }
(void)({ const Value t148543 = P14_67458; ({ const Value t148544[] = {Value((x_67462 - (R3_67463 * 0.96))), Value((-4.0)), Value((R3_67463 * 1.92)), Value(((R3_67463 * 0.7) + 4.0)), ({ const Value t148545 = T4_67457; ({ const Value t148546[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t148545, NM(240), SITE(100215), t148546, uint32_t(1)); }); }), Value(false)}; invoke(t148543, NM(82), SITE(100216), t148544, uint32_t(6)); }); });
(void)({ const Value t148547 = P14_67458; ({ const Value t148548[] = {l_67464, ({ const Value t148549 = T4_67457; ({ const Value t148550[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t148549, NM(240), SITE(100217), t148550, uint32_t(1)); }); }), Value(false)}; invoke(t148547, NM(245), SITE(100218), t148548, uint32_t(3)); }); });
(void)({ const Value t148551 = P14_67458; ({ const Value t148552[] = {({ Arr* t148553 = array(4); t148553->push(listed({Value((x_67462 + (R3_67463 * 0.3))), Value((-4.0))})); t148553->push(listed({Value((x_67462 + (R3_67463 * 0.3))), Value((R3_67463 * 0.7))})); spread(t148553, ({ const Value t148554 = l_67464; ({ const Value t148555[] = {Value(function(w10976, "", 1, {Value(x_67462), Value(R3_67463)}, 2))}; invoke(t148554, NM(52), SITE(100219), t148555, uint32_t(1)); }); })); t148553->push(listed({Value((x_67462 + (R3_67463 * 0.96))), Value((-4.0))})); Value{t148553}; }), ({ const Value t148556[] = {K_67455}; call(G.SKIRT_2175, undefined, t148556, uint32_t(1)); }), Value(false)}; invoke(t148551, NM(245), SITE(100220), t148552, uint32_t(3)); }); });
(void)({ const Value t148557 = P14_67458; ({ const Value t148558[] = {listed({listed({listed({Value(x_67462), Value((R3_67463 * 0.75))}), listed({Value(x_67462), Value((R3_67463 * 1.7))})})}), ({ const Value t148559[] = {K_67455}; call(G.SKIRT_2175, undefined, t148559, uint32_t(1)); }), Value(0.8)}; invoke(t148557, NM(246), SITE(100221), t148558, uint32_t(3)); }); });
(void)({ const Value t148560[] = {K_67455, ({ const Value t148561 = get(K_67455, NM(171), SITE(100222)); ({ const Value t148562[] = {({ const Value t148563 = T4_67457; ({ const Value t148564[] = {Value((e_67461 + 30.0))}; invoke(t148563, NM(126), SITE(100223), t148564, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t148561, NM(101), SITE(100224), t148562, uint32_t(4)); }); }), Value(function(w10977, "", 0, {P14_67458, Value(x_67462), Value(R3_67463), K_67455}, 2))}; call(G.show_2143, undefined, t148560, uint32_t(3)); });
}
} }
return undefined;
}
// top2 71371
double f10999(double a2_67617, double h4_67609, Value i_67600) { Globals& G = *now_; 
return ((h4_67609 * (1.0 - (0.28 * Jpow(std::fabs(a2_67617), 1.6)))) + (6.0 * num(({ const Value t149121[] = {get(i_67600, NM(106), SITE(100655)), Value(3.0), Value((a2_67617 * 5.0))}; call(G.noise_225, undefined, t149121, uint32_t(3)); }))));
}
// up6 72107
Value f11041(Value X_67856, Value z_67857, Value go4_67858, Value c2_67846, Value K_67840, Value i_67841) { 
(void)({ const Value t149820 = c2_67846; invoke(t149820, NM(31), SITE(101097), nullptr, uint32_t(0)); });
(void)({ const Value t149821 = c2_67846; ({ const Value t149822[] = {Value(0.0), Value(f11040(X_67856, z_67857, K_67840, i_67841))}; invoke(t149821, NM(180), SITE(101098), t149822, uint32_t(2)); }); });
(void)call(go4_67858, undefined, nullptr, uint32_t(0));
(void)({ const Value t149823 = c2_67846; invoke(t149823, NM(38), SITE(101099), nullptr, uint32_t(0)); });
return undefined;
}
// rice 72900
Value w11151(const Call& c) { Globals& G = *now_; (void)c;     Value d_68213 = c[0]; Value t150813 = c[1]; if (t150813.undef()) t150813 = Value(0.0); Value shift_68214 = t150813; Value t150814 = c[2]; if (t150814.undef()) t150814 = Value(0.0); Value high4_68215 = t150814; 
Value a2_68216 = ({ Value t150815 = G.RICE_2244; element(t150815, element(f2700(Value(((num(d_68213) - 9.0) - num(shift_68214))), high4_68215), 0.0)); }); Value b_68217 = ({ Value t150816 = G.RICE_2244; element(t150816, element(f2700(Value((num(add(d_68213, Value(9.0))) - num(shift_68214))), high4_68215), 0.0)); }); Value m3_68218 = ({ const Value t150817 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t150818[] = {Value(function(w11152, "", 1, {a2_68216, b_68217}, 2))}; invoke(t150817, NM(16), SITE(101695), t150818, uint32_t(1)); }); });
return listed({({ const Value t150819[] = {element(m3_68218, 0.0), Value(98.0), Value(0.6)}; call(G.mix3_221, undefined, t150819, uint32_t(3)); }), ({ const Value t150820[] = {element(m3_68218, 1.0), Value(124.0), Value(0.6)}; call(G.mix3_221, undefined, t150820, uint32_t(3)); }), ({ const Value t150821[] = {element(m3_68218, 2.0), Value(62.0), Value(0.6)}; call(G.mix3_221, undefined, t150821, uint32_t(3)); })});
}
// basketboats 74927
Value w11280(const Call& c) { Globals& G = *now_; (void)c;     Value K_69291 = c[0]; Value q2_69292 = c[1]; Value T4_69293 = c[2]; 
Value P14_69294 = ({ const Value t153807[] = {K_69291, get(T4_69293, NM(7), SITE(103630)), get(T4_69293, NM(8), SITE(103631)), get(T4_69293, NM(235), SITE(103632)), get(T4_69293, NM(239), SITE(103633))}; call(G.pen5_2238, undefined, t153807, uint32_t(5)); }); Value f3_69295 = get(T4_69293, NM(161), SITE(103634)); double n3_69296 = (3.0 + double(i32((num(({ const Value t153808 = T4_69293; ({ const Value t153809[] = {Value(1.0)}; invoke(t153808, NM(126), SITE(103635), t153809, uint32_t(1)); }); })) * 3.0)) | i32(0.0)));
(void)({ const double t153810 = 0.9; set(get(K_69291, NM(128), SITE(103636)), NM(162), Value(t153810), SITE(103637)); t153810; });
{ double j_69297 = 0.0;
for (; (j_69297 < n3_69296); (j_69297 = (j_69297 + 1.0))) {
{
double a2_69298 = ((j_69297 - (n3_69296 / 2.0)) * 2.6);
(void)({ const Value t153812 = P14_69294; ({ const Value t153813[] = {listed({listed({Value((a2_69298 - 1.05)), Value(0.0)}), listed({Value((a2_69298 - 1.0)), Value(0.82), Value(a2_69298), Value(0.85)}), listed({Value((a2_69298 + 1.0)), Value(0.82), Value((a2_69298 + 1.05)), Value(0.0)})}), ({ const Value t153814[] = {listed({Value(172.0), Value(136.0), Value(92.0)})}; call(f3_69295, undefined, t153814, uint32_t(1)); })}; invoke(t153812, NM(481), SITE(103638), t153813, uint32_t(2)); }); });
if (less(get(T4_69293, NM(235), SITE(103639)), Value(3.4), 1)) {
for (Walk t153815(listed({Value((-0.6)), Value((-0.2)), Value(0.2), Value(0.6)})); t153815.next();) { Value u_69299 = t153815.now();
(void)({ const Value t153816 = P14_69294; ({ const Value t153817[] = {listed({listed({add(Value(a2_69298), u_69299), Value(0.02)}), listed({Value((a2_69298 + (num(u_69299) * 0.7))), Value(0.5), Value((a2_69298 + (num(u_69299) * 0.3))), Value(0.82)})}), null, ({ const Value t153818 = K_69291; ({ const Value t153819[] = {G.BLACK11_2230, Value(0.2)}; invoke(t153818, NM(233), SITE(103640), t153819, uint32_t(2)); }); })}; invoke(t153816, NM(481), SITE(103641), t153817, uint32_t(3)); }); });
}
}
}
} }
{
Value X_69300 = ({ Value t153820 = add(get(q2_69292, NM(77), SITE(103642)), Value(7.0)); add(t153820, Value((3.0 * std::sin((num(get(K_69291, NM(123), SITE(103643))) * 0.1))))); }); const Value t153822 = listOf(({ const Value t153821[] = {K_69291, X_69300, get(q2_69292, NM(108), SITE(103644))}; call(G.foot4_2280, undefined, t153821, uint32_t(3)); })); Value x_69301 = element(t153822, 0.0); Value y_69302 = element(t153822, 1.0); Value m3_69303 = element(t153822, 2.0); Value Q2_69304 = ({ const Value t153823[] = {K_69291, x_69301, y_69302, m3_69303, get(T4_69293, NM(239), SITE(103645))}; call(G.pen5_2238, undefined, t153823, uint32_t(5)); });
(void)({ const Value t153824 = K_69291; ({ const Value t153825[] = {X_69300, get(q2_69292, NM(108), SITE(103646)), ({ Obj* t153826 = object(3); copyInto(t153826, ({ const Value t153827 = K_69291; ({ const Value t153828[] = {get(q2_69292, NM(110), SITE(103647))}; invoke(t153827, NM(353), SITE(103648), t153828, uint32_t(1)); }); })); t153826->put(NM(111), Value((num(get(K_69291, NM(123), SITE(103649))) * 2.4))); t153826->put(NM(114), Value(((std::cos((num(get(K_69291, NM(123), SITE(103650))) * 0.1)) > 0.0) ? 1.0 : (-1.0)))); Value{t153826}; })}; invoke(t153824, NM(125), SITE(103651), t153825, uint32_t(3)); }); });
(void)({ const Value t153829 = Q2_69304; ({ const Value t153830[] = {listed({listed({Value((-1.05)), Value(1.3)}), listed({Value((-1.0)), Value(2.2), Value(0.0), Value(2.2)}), listed({Value(1.0), Value(2.2), Value(1.05), Value(1.3)})}), ({ const Value t153831[] = {listed({Value(180.0), Value(144.0), Value(98.0)})}; call(f3_69295, undefined, t153831, uint32_t(1)); })}; invoke(t153829, NM(481), SITE(103652), t153830, uint32_t(2)); }); });
}
return undefined;
}
// walkers 74971
Value w11284(const Call& c) { Globals& G = *now_; (void)c;     Value K_69327 = c[0]; Value q2_69328 = c[1]; Value T4_69329 = c[2]; 
const Value t153864 = T4_69329; needObject(t153864); Value r_69330 = get(t153864, NM(126), SITE(103681)); double dir_69331 = (less(({ const Value t153865[] = {Value(1.0)}; call(r_69330, undefined, t153865, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)); double u_69332 = (Jmod(({ double t153867 = (num(get(K_69327, NM(123), SITE(103682))) * 1.1); (t153867 + (num(({ const Value t153866[] = {Value(2.0)}; call(r_69330, undefined, t153866, uint32_t(1)); })) * 60.0)); }), 70.0) - 35.0); Value X_69333 = add(get(q2_69328, NM(77), SITE(103683)), Value((dir_69331 * u_69332))); const Value t153869 = listOf(({ const Value t153868[] = {K_69327, X_69333, get(q2_69328, NM(108), SITE(103684))}; call(G.foot4_2280, undefined, t153868, uint32_t(3)); })); Value x_69334 = element(t153869, 0.0); Value y_69335 = element(t153869, 1.0); Value m3_69336 = element(t153869, 2.0); Value P14_69337 = ({ const Value t153870[] = {K_69327, x_69334, y_69335, m3_69336, get(T4_69329, NM(239), SITE(103685)), Value(dir_69331)}; call(G.pen5_2238, undefined, t153870, uint32_t(6)); }); Value f3_69338 = get(T4_69329, NM(161), SITE(103686)); double k_69339 = double(i32((num(({ const Value t153871[] = {Value(6.0)}; call(r_69330, undefined, t153871, uint32_t(1)); })) * 5.0)) | i32(0.0));
if (less(({ const Value t153872[] = {Value(3.0)}; call(r_69330, undefined, t153872, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t153873[] = {K_69327, X_69333, get(q2_69328, NM(108), SITE(103687)), get(q2_69328, NM(110), SITE(103688)), made(SHAPE(1253), {Value((u_69332 * 4.2)), Value(dir_69331)})}; call(G.farmer_2282, undefined, t153873, uint32_t(5)); });
if (less(m3_69336, Value(3.0), 1)) {
{
double b_69340 = (0.05 * std::sin((u_69332 * 8.4)));
(void)({ const Value t153874 = P14_69337; ({ const Value t153875[] = {listed({listed({Value((-1.1)), Value((1.34 + b_69340))}), listed({Value(0.0), Value(1.5), Value(1.1), Value((1.34 + b_69340))})}), null, ({ const Value t153876[] = {listed({Value(150.0), Value(120.0), Value(82.0)})}; call(f3_69338, undefined, t153876, uint32_t(1)); })}; invoke(t153874, NM(481), SITE(103689), t153875, uint32_t(3)); }); });
for (Walk t153877(listed({Value((-1.1)), Value(1.1)})); t153877.next();) { Value a2_69341 = t153877.now();
{
(void)({ const Value t153878 = P14_69337; ({ const Value t153879[] = {listed({listed({listed({a2_69341, Value((1.34 + b_69340))}), listed({Value((num(a2_69341) - 0.26)), Value((0.5 + b_69340))})}), listed({listed({a2_69341, Value((1.34 + b_69340))}), listed({add(a2_69341, Value(0.26)), Value((0.5 + b_69340))})})}), get(T4_69329, NM(239), SITE(103690)), Value(0.7)}; invoke(t153878, NM(246), SITE(103691), t153879, uint32_t(3)); }); });
(void)({ const Value t153880 = P14_69337; ({ const Value t153881[] = {listed({listed({Value((num(a2_69341) - 0.34)), Value((0.5 + b_69340))}), listed({a2_69341, Value((0.2 + b_69340)), add(a2_69341, Value(0.34)), Value((0.5 + b_69340))})}), ({ const Value t153882[] = {listed({Value(180.0), Value(144.0), Value(96.0)})}; call(f3_69338, undefined, t153882, uint32_t(1)); })}; invoke(t153880, NM(481), SITE(103692), t153881, uint32_t(2)); }); });
(void)({ const Value t153883 = P14_69337; ({ const Value t153884[] = {({ const Value t153885[] = {Value(k_69339), a2_69341, Value((0.56 + b_69340)), Value(0.3), Value(0.14), Value(9.0), Value(0.3)}; call(G.blob2_2252, undefined, t153885, uint32_t(7)); }), ({ const Value t153886[] = {({ Value t153887 = G.FRUIT3_2291; element(t153887, Jmod((k_69339 + (less(a2_69341, Value(0.0), 1) ? 1.0 : 0.0)), 5.0)); })}; call(f3_69338, undefined, t153886, uint32_t(1)); })}; invoke(t153883, NM(245), SITE(103693), t153884, uint32_t(2)); }); });
}
}
}
}
}
} else {
{
(void)({ const Value t153888 = K_69327; ({ const Value t153889[] = {X_69333, get(q2_69328, NM(108), SITE(103694)), ({ Obj* t153890 = object(4); copyInto(t153890, ({ const Value t153891 = K_69327; ({ const Value t153892[] = {get(q2_69328, NM(110), SITE(103695))}; invoke(t153891, NM(353), SITE(103696), t153892, uint32_t(1)); }); })); t153890->put(NM(111), Value((u_69332 * 4.2))); t153890->put(NM(114), Value(dir_69331)); t153890->put(NM(57), (less(({ const Value t153893[] = {Value(4.0)}; call(r_69330, undefined, t153893, uint32_t(1)); }), Value(0.3), 0) ? TX(72) : ({ 0.0; undefined; }))); Value{t153890}; })}; invoke(t153888, NM(125), SITE(103697), t153889, uint32_t(3)); }); });
if (less(({ const Value t153894[] = {Value(5.0)}; call(r_69330, undefined, t153894, uint32_t(1)); }), Value(0.5), 0)) {
(void)({ const Value t153895 = K_69327; ({ const Value t153896[] = {Value((num(X_69333) - (dir_69331 * 0.7))), get(q2_69328, NM(108), SITE(103698)), ({ Obj* t153897 = object(4); copyInto(t153897, ({ const Value t153898 = K_69327; ({ const Value t153899[] = {add(get(q2_69328, NM(110), SITE(103699)), Value(3.0))}; invoke(t153898, NM(353), SITE(103700), t153899, uint32_t(1)); }); })); t153897->put(NM(111), Value((u_69332 * 6.0))); t153897->put(NM(114), Value(dir_69331)); t153897->put(NM(135), Value(0.62)); Value{t153897}; })}; invoke(t153895, NM(125), SITE(103701), t153896, uint32_t(3)); }); });
}
if (less(get(get(K_69327, NM(120), SITE(103702)), NM(103), SITE(103703)), Value(0.15), 1)) {
{
(void)({ const Value t153900 = P14_69337; ({ const Value t153901[] = {listed({listed({Value((-0.75)), Value(1.95)}), listed({Value((-0.6)), Value(2.5), Value(0.0), Value(2.5)}), listed({Value(0.6), Value(2.5), Value(0.75), Value(1.95)})}), ({ const Value t153902[] = {element(G.FRUIT3_2291, k_69339)}; call(f3_69338, undefined, t153902, uint32_t(1)); })}; invoke(t153900, NM(481), SITE(103704), t153901, uint32_t(2)); }); });
(void)({ const Value t153903 = P14_69337; ({ const Value t153904[] = {listed({listed({listed({Value(0.0), Value(2.5)}), listed({Value(0.0), Value(1.2)})})})}; invoke(t153903, NM(246), SITE(103705), t153904, uint32_t(1)); }); });
}
}
}
}
return undefined;
}
// H6 76316
Value f11347(Value X_69723, Value K_69716, Value i_69717) { 
return ({ const Value t155045 = get(K_69716, NM(78), SITE(104391)); ({ const Value t155046[] = {X_69723, get(i_69717, NM(108), SITE(104392))}; invoke(t155045, NM(53), SITE(104393), t155046, uint32_t(2)); }); });
}
Value w11347(const Call& c) { (void)c; const Value K_69716 = c.fn->held_()[0]; const Value i_69717 = c.fn->held_()[1]; return Value(f11347(c[0], K_69716, i_69717)); }
// nightmarket 76711
Value w11382(const Call& c) { Globals& G = *now_; (void)c;     Value K_70022 = c[0]; Value i_70023 = c[1]; Value T4_70024 = c[2]; 
const Value t155931 = T4_70024; needObject(t155931); Value r_70025 = get(t155931, NM(126), SITE(104892)); Value P14_70026 = ({ const Value t155932[] = {K_70022, i_70023, T4_70024}; call(G.PT_2311, undefined, t155932, uint32_t(3)); }); const Value t155933 = K_70022; needObject(t155933); Value L3_70027 = get(t155933, NM(171), SITE(104893)); Value c2_70028 = get(t155933, NM(128), SITE(104894)); Value time_70029 = get(t155933, NM(123), SITE(104895)); double t_70030 = Jmod((Jmod(num(get(get(K_70022, NM(121), SITE(104896)), NM(122), SITE(104897))), 24.0) + 24.0), 24.0); Value open11_70031 = ({ Value t155936 = ({ const Value t155934[] = {Value(t_70030), Value(16.2), Value(17.6)}; call(G.ease_223, undefined, t155934, uint32_t(3)); }); add(t155936, Value(((1.0 - num(({ const Value t155935[] = {Value(t_70030), Value(1.0), Value(2.4)}; call(G.ease_223, undefined, t155935, uint32_t(3)); }))) * ((t_70030 < 12.0) ? 1.0 : 0.0)))); }); Value q2_70032 = listed({listed({Value(206.0), Value(70.0), Value(58.0)}), listed({Value(70.0), Value(122.0), Value(176.0)}), listed({Value(226.0), Value(180.0), Value(76.0)}), listed({Value(92.0), Value(150.0), Value(104.0)}), listed({Value(222.0), Value(214.0), Value(198.0)})});
{ double y_70033 = 2.0;
for (; (y_70033 >= 0.0); (y_70033 = (y_70033 - 1.0))) {
{ double e_70034 = 0.0;
for (; (e_70034 < 11.0); (e_70034 = (e_70034 + 1.0))) {
{
double a2_70035 = ({ double t155939 = ((-24.0) + (e_70034 * 4.4)); (t155939 + (double(i32(y_70033) & i32(1.0)) * 2.2)); }); double b_70036 = (y_70033 * 0.5);
(void)({ const Value t155940 = P14_70026; ({ const Value t155941[] = {listed({listed({Value(a2_70035), Value((b_70036 + 2.1))}), listed({Value((a2_70035 + 2.0)), Value((b_70036 + 3.3))}), listed({Value((a2_70035 + 4.0)), Value((b_70036 + 2.1))})}), ({ const Value t155942 = T4_70024; ({ const Value t155943[] = {element(q2_70032, Jmod(num(({ double t155945 = ({ double t155944 = (e_70034 * 3.0); (t155944 + y_70033); }); add(Value(t155945), get(i_70023, NM(106), SITE(104898))); })), 5.0))}; invoke(t155942, NM(240), SITE(104899), t155943, uint32_t(1)); }); })}; invoke(t155940, NM(245), SITE(104900), t155941, uint32_t(2)); }); });
(void)({ const Value t155946 = P14_70026; ({ const Value t155947[] = {listed({listed({listed({Value((a2_70035 + 0.1)), Value(b_70036)}), listed({Value((a2_70035 + 0.1)), Value((b_70036 + 2.1))})}), listed({listed({Value((a2_70035 + 3.9)), Value(b_70036)}), listed({Value((a2_70035 + 3.9)), Value((b_70036 + 2.1))})})}), ({ const Value t155948 = T4_70024; ({ const Value t155949[] = {listed({Value(190.0), Value(188.0), Value(180.0)})}; invoke(t155948, NM(240), SITE(104901), t155949, uint32_t(1)); }); }), Value(Jmax(1.0, (0.09 * num(get(T4_70024, NM(235), SITE(104902))))))}; invoke(t155946, NM(246), SITE(104903), t155947, uint32_t(3)); }); });
if ((y_70033 == 0.0)) {
{
(void)({ const Value t155950 = P14_70026; ({ const Value t155951[] = {Value((a2_70035 + 0.4)), Value(0.0), Value(3.2), Value(0.95), ({ const Value t155952 = T4_70024; ({ const Value t155953[] = {listed({Value(176.0), Value(150.0), Value(116.0)})}; invoke(t155952, NM(240), SITE(104904), t155953, uint32_t(1)); }); })}; invoke(t155950, NM(82), SITE(104905), t155951, uint32_t(5)); }); });
if (less(open11_70031, Value(0.5), 1)) {
{ double k_70037 = 0.0;
for (; (k_70037 < 6.0); (k_70037 = (k_70037 + 1.0))) {
(void)({ const Value t155955 = P14_70026; ({ const Value t155956[] = {Value(((a2_70035 + 0.7) + (k_70037 * 0.5))), Value(1.05), Value(0.18), ({ const Value t155957 = T4_70024; ({ const Value t155958[] = {({ Value t155960 = G.FRUIT3_2291; element(t155960, Jmod(({ double t155959 = e_70034; (t155959 + k_70037); }), 5.0)); })}; invoke(t155957, NM(240), SITE(104906), t155958, uint32_t(1)); }); }), Value(false)}; invoke(t155955, NM(231), SITE(104907), t155956, uint32_t(5)); }); });
} }
}
}
}
if ((less(open11_70031, Value(0.02), 1) && less(get(L3_70027, NM(203), SITE(104908)), Value(0.01), 1))) {
{
(void)({ const Value t155964 = ({ const Value t155961 = K_70022; ({ const Value t155962[] = {G.WARM13_2306, Value(({ double t155963 = (0.34 * num(open11_70031)); (t155963 * num(get(L3_70027, NM(203), SITE(104909)))); }))}; invoke(t155961, NM(233), SITE(104910), t155962, uint32_t(2)); }); }); set(c2_70028, NM(25), t155964, SITE(104911)); t155964; });
(void)({ const Value t155965 = c2_70028; invoke(t155965, NM(159), SITE(104912), nullptr, uint32_t(0)); });
(void)({ const Value t155966 = c2_70028; ({ const Value t155967[] = {({ const Value t155968 = P14_70026; ({ const Value t155969[] = {Value(a2_70035)}; invoke(t155968, NM(83), SITE(104913), t155969, uint32_t(1)); }); }), ({ const Value t155970 = P14_70026; ({ const Value t155971[] = {Value((b_70036 + 2.1))}; invoke(t155970, NM(241), SITE(104914), t155971, uint32_t(1)); }); })}; invoke(t155966, NM(166), SITE(104915), t155967, uint32_t(2)); }); });
(void)({ const Value t155972 = c2_70028; ({ const Value t155973[] = {({ const Value t155974 = P14_70026; ({ const Value t155975[] = {Value((a2_70035 + 4.0))}; invoke(t155974, NM(83), SITE(104916), t155975, uint32_t(1)); }); }), ({ const Value t155976 = P14_70026; ({ const Value t155977[] = {Value((b_70036 + 2.1))}; invoke(t155976, NM(241), SITE(104917), t155977, uint32_t(1)); }); })}; invoke(t155972, NM(165), SITE(104918), t155973, uint32_t(2)); }); });
(void)({ const Value t155978 = c2_70028; ({ const Value t155979[] = {({ const Value t155980 = P14_70026; ({ const Value t155981[] = {Value((a2_70035 + 4.0))}; invoke(t155980, NM(83), SITE(104919), t155981, uint32_t(1)); }); }), ({ const Value t155982 = P14_70026; ({ const Value t155983[] = {Value(b_70036)}; invoke(t155982, NM(241), SITE(104920), t155983, uint32_t(1)); }); })}; invoke(t155978, NM(165), SITE(104921), t155979, uint32_t(2)); }); });
(void)({ const Value t155984 = c2_70028; ({ const Value t155985[] = {({ const Value t155986 = P14_70026; ({ const Value t155987[] = {Value(a2_70035)}; invoke(t155986, NM(83), SITE(104922), t155987, uint32_t(1)); }); }), ({ const Value t155988 = P14_70026; ({ const Value t155989[] = {Value(b_70036)}; invoke(t155988, NM(241), SITE(104923), t155989, uint32_t(1)); }); })}; invoke(t155984, NM(165), SITE(104924), t155985, uint32_t(2)); }); });
(void)({ const Value t155990 = c2_70028; invoke(t155990, NM(161), SITE(104925), nullptr, uint32_t(0)); });
}
}
}
} }
} }
if (less(open11_70031, Value(0.3), 1)) {
{
{ double e_70038 = 0.0;
for (; (e_70038 < 9.0); (e_70038 = (e_70038 + 1.0))) {
(void)({ const Value t155992 = K_70022; ({ const Value t155993[] = {Value(({ double t155996 = ({ double t155994 = (num(get(i_70023, NM(77), SITE(104926))) - 22.0); (t155994 + (e_70038 * 5.2)); }); (t155996 + (2.0 * std::sin(({ double t155995 = (num(time_70029) * 0.15); (t155995 + (e_70038 * 2.0)); })))); })), Value((num(get(i_70023, NM(108), SITE(104927))) - 1.8)), ({ Obj* t155997 = object(5); copyInto(t155997, ({ const Value t155998 = K_70022; ({ const Value t155999[] = {Value(({ double t156000 = Jmod(num(get(i_70023, NM(106), SITE(104928))), 60.0); (t156000 + e_70038); }))}; invoke(t155998, NM(353), SITE(104929), t155999, uint32_t(1)); }); })); t155997->put(NM(114), Value(((std::cos(({ double t156001 = (num(time_70029) * 0.15); (t156001 + (e_70038 * 2.0)); })) > 0.0) ? 1.0 : (-1.0)))); t155997->put(NM(111), (truthy(Jmod(e_70038, 3.0)) ? Value(({ double t156002 = (num(time_70029) * 2.4); (t156002 + e_70038); })) : ({ 0.0; undefined; }))); t155997->put(NM(57), ((Jmod(e_70038, 4.0) == 0.0) ? TX(623) : ({ 0.0; undefined; }))); t155997->put(NM(135), Value(((Jmod(e_70038, 5.0) == 4.0) ? 0.66 : 1.0))); Value{t155997}; })}; invoke(t155992, NM(125), SITE(104930), t155993, uint32_t(3)); }); });
} }
{ double j_70039 = 0.0;
for (; (j_70039 < 3.0); (j_70039 = (j_70039 + 1.0))) {
{ double e_70040 = 0.0;
for (; (e_70040 < 4.0); (e_70040 = (e_70040 + 1.0))) {
{
Value u_70041 = ({ double t156005 = e_70040; f58(time_70029, 0.2, t156005, Value(4.0), Value((j_70039 * 0.1))); });
(void)({ Value t156014 = ({ const Value t156006 = P14_70026; ({ const Value t156007[] = {add(Value(((-15.0) + (j_70039 * 14.0))), u_70041)}; invoke(t156006, NM(83), SITE(104931), t156007, uint32_t(1)); }); }); Value t156015 = ({ const Value t156008 = P14_70026; ({ const Value t156009[] = {Value((1.4 + (4.4 * num(u_70041))))}; invoke(t156008, NM(241), SITE(104932), t156009, uint32_t(1)); }); }); double t156016 = ({ double t156010 = (0.3 + (1.2 * num(u_70041))); (t156010 * num(get(T4_70024, NM(235), SITE(104933)))); }); Value t156017 = ({ const Value t156011 = K_70022; ({ const Value t156012[] = {get(L3_70027, NM(274), SITE(104934)), G.WARM13_2306, Value((0.3 * num(get(L3_70027, NM(203), SITE(104935)))))}; invoke(t156011, NM(234), SITE(104936), t156012, uint32_t(3)); }); }); double t156018 = ({ double t156013 = (0.34 * num(open11_70031)); (t156013 * (1.0 - num(u_70041))); }); f66(c2_70028, t156014, t156015, t156016, t156017, Value(t156018), Value(e_70040)); });
}
} }
} }
if (less(get(L3_70027, NM(203), SITE(104937)), Value(0.01), 1)) {
{
(void)({ const Value t156019[] = {K_70022, P14_70026, ({ const Value t156020 = global(NM(154), SITE(104938)); ({ const Value t156021[] = {made(SHAPE(11), {Value(11.0)}), Value(function(w11383, "", 2, {}, 2))}; invoke(t156020, NM(100), SITE(104939), t156021, uint32_t(2)); }); }), G.WARM13_2306, open11_70031, Value(2.2)}; call(G.lampRow_2289, undefined, t156019, uint32_t(6)); });
(void)({ const Value t156022[] = {K_70022, ({ const Value t156023 = P14_70026; ({ const Value t156024[] = {Value(0.0)}; invoke(t156023, NM(83), SITE(104940), t156024, uint32_t(1)); }); }), ({ const Value t156025 = P14_70026; ({ const Value t156026[] = {Value(3.0)}; invoke(t156025, NM(241), SITE(104941), t156026, uint32_t(1)); }); }), Value((27.0 * num(get(T4_70024, NM(235), SITE(104942))))), G.WARM13_2306, Value(((0.3 * num(get(L3_70027, NM(203), SITE(104943)))) * num(open11_70031)))}; call(G.glow2_2239, undefined, t156022, uint32_t(6)); });
}
}
}
}
(void)({ r_70025; undefined; });
return undefined;
}
// function 77547
Value w11440(const Call& c) { (void)c;   const Value raw_70448 = c.fn->held_()[0]; const Value j_70454 = c.fn->held_()[1];  Value q2_70455 = c[0]; 
return Value(less(({ const Value t156981[] = {j_70454}; call(raw_70448, undefined, t156981, uint32_t(1)); }), q2_70455, 0));
}
// grill 80049
Value w11625(const Call& c) { Globals& G = *now_; (void)c;     Value S37_71385 = c[0]; 
const Value t159515 = S37_71385; needObject(t159515); Value P14_71386 = get(t159515, NM(630), SITE(107018)); Value mat5_71387 = get(t159515, NM(240), SITE(107019)); Value K_71388 = get(t159515, NM(986), SITE(107020));
(void)({ const Value t159516[] = {S37_71385, Value(0.2), ({ const Value t159517 = S37_71385; ({ const Value t159518[] = {listed({listed({Value(206.0), Value(62.0), Value(54.0)}), listed({Value(226.0), Value(180.0), Value(70.0)}), listed({Value(62.0), Value(120.0), Value(90.0)})}), Value(2.0)}; invoke(t159517, NM(917), SITE(107021), t159518, uint32_t(2)); }); }), made(SHAPE(1759), {G.WHITE11_2198})}; call(G.sunshade_6258, undefined, t159516, uint32_t(4)); });
(void)({ const Value t159519[] = {S37_71385, Value(0.0), Value(2.0), listed({Value(176.0), Value(62.0), Value(50.0)})}; call(G.cart_2418, undefined, t159519, uint32_t(4)); });
(void)({ const Value t159520 = P14_71386; ({ const Value t159521[] = {Value((-0.85)), Value(1.12), Value(1.7), Value(0.16), ({ const Value t159522[] = {listed({Value(60.0), Value(58.0), Value(60.0)})}; call(mat5_71387, undefined, t159522, uint32_t(1)); })}; invoke(t159520, NM(82), SITE(107022), t159521, uint32_t(5)); }); });
(void)({ const Value t159523 = S37_71385; ({ const Value t159524[] = {Value(function(w11626, "", 0, {P14_71386, K_71388, S37_71385, mat5_71387}, 2))}; invoke(t159523, NM(1032), SITE(107023), t159524, uint32_t(1)); }); });
(void)f2677(S37_71385, 0.0, 1.4, 5.0, 0.26);
if (less(get(S37_71385, NM(204), SITE(107024)), Value(0.03), 1)) {
(void)({ const Value t159525[] = {K_71388, ({ const Value t159526 = P14_71386; ({ const Value t159527[] = {Value(0.0)}; invoke(t159526, NM(83), SITE(107025), t159527, uint32_t(1)); }); }), ({ const Value t159528 = P14_71386; ({ const Value t159529[] = {Value(1.3)}; invoke(t159528, NM(241), SITE(107026), t159529, uint32_t(1)); }); }), Value((3.4 * num(get(S37_71385, NM(235), SITE(107027))))), listed({Value(255.0), Value(150.0), Value(74.0)}), Value(({ double t159530 = (0.3 * num(get(S37_71385, NM(204), SITE(107028)))); (t159530 * num(get(S37_71385, NM(922), SITE(107029)))); }))}; call(G.glow2_2239, undefined, t159525, uint32_t(6)); });
}
(void)({ const Value t159531[] = {S37_71385, listed({Value((-1.0)), Value(2.6)})}; call(G.buyers2_2416, undefined, t159531, uint32_t(2)); });
(void)({ const Value t159532 = S37_71385; ({ const Value t159533[] = {Value(0.2), Value(2.0)}; invoke(t159532, NM(1545), SITE(107030), t159533, uint32_t(2)); }); });
return undefined;
}
// function 80091
Value w11632(const Call& c) { (void)c;   const Value P14_71399 = c.fn->held_()[0]; const Value mat5_71400 = c.fn->held_()[1]; const Value S37_71398 = c.fn->held_()[2];   
{ double e_71403 = 0.0;
for (; (e_71403 < 8.0); (e_71403 = (e_71403 + 1.0))) {
(void)({ const Value t159605 = P14_71399; ({ const Value t159606[] = {Value(((-0.62) + (Jmod(e_71403, 4.0) * 0.4))), Value((1.24 + (double(i32(e_71403) >> (u32(2.0) & 31)) * 0.2))), Value(0.13), ({ const Value t159607[] = {listed({Value(214.0), Value(158.0), Value(88.0)})}; call(mat5_71400, undefined, t159607, uint32_t(1)); }), Value(false)}; invoke(t159605, NM(231), SITE(107075), t159606, uint32_t(5)); }); });
} }
(void)({ const Value t159608 = S37_71398; ({ const Value t159609[] = {Value((-1.3)), made(SHAPE(1757), {Value((-0.1)), Value(1.0), TX(625)})}; invoke(t159608, NM(125), SITE(107076), t159609, uint32_t(2)); }); });
return undefined;
}
// begin 81313
Value w11730(const Call& c) { Globals& G = *now_; (void)c;     Value K_71722 = c[0]; Value i_71723 = c[1]; Value T4_71724 = c[2]; 
(void)({ const double t160278 = 0.9; set(get(K_71722, NM(128), SITE(107449)), NM(162), Value(t160278), SITE(107450)); t160278; });
return ({ const Value t160279[] = {K_71722, get(T4_71724, NM(83), SITE(107451)), add(get(T4_71724, NM(8), SITE(107452)), Value(1.0)), get(T4_71724, NM(235), SITE(107453)), get(T4_71724, NM(48), SITE(107454))}; call(G.pen5_2238, undefined, t160279, uint32_t(5)); });
}
// conchbar 82674
Value w11833(const Call& c) { Globals& G = *now_; (void)c;     Value K_72466 = c[0]; Value i_72467 = c[1]; Value T4_72468 = c[2]; 
Value P14_72469 = ({ const Value t162534[] = {K_72466, i_72467, T4_72468}; call(G.begin_2476, undefined, t162534, uint32_t(3)); }); Value mat5_72470 = ({ const Value t162535[] = {K_72466}; call(G.near6_2235, undefined, t162535, uint32_t(1)); }); const Value t162536 = T4_72468; needObject(t162536); Value r_72471 = get(t162536, NM(126), SITE(108737)); const Value t162537 = K_72466; needObject(t162537); Value L3_72472 = get(t162537, NM(171), SITE(108738)); Value col_72473 = ({ Value t162539 = G.NEON3_2233; element(t162539, ({ Value t162538 = G.TUBES_2471; element(t162538, Jmod(num(get(i_72467, NM(106), SITE(108739))), 7.0)); })); });
(void)({ const Value t162540 = P14_72469; ({ const Value t162541[] = {Value((-10.0)), Value(0.4), Value(20.0), Value(6.6), ({ const Value t162542[] = {({ Value t162543 = G.CONCH_2475; element(t162543, Jmod(num(get(i_72467, NM(106), SITE(108740))), 6.0)); })}; call(mat5_72470, undefined, t162542, uint32_t(1)); })}; invoke(t162540, NM(82), SITE(108741), t162541, uint32_t(5)); }); });
(void)({ const Value t162544 = P14_72469; ({ const Value t162545[] = {listed({listed({Value((-11.0)), Value(6.9)}), listed({Value((-7.0)), Value(10.4)}), listed({Value(7.0), Value(10.4)}), listed({Value(11.0), Value(6.9)})}), ({ const Value t162546[] = {element(G.TIN3_2474, 0.0)}; call(mat5_72470, undefined, t162546, uint32_t(1)); })}; invoke(t162544, NM(245), SITE(108742), t162545, uint32_t(2)); }); });
(void)({ const Value t162547 = P14_72469; ({ const Value t162548[] = {Value((-9.0)), Value(0.5), Value(18.0), Value(2.8), ({ const Value t162549 = K_72466; ({ const Value t162550[] = {({ const Value t162551 = K_72466; ({ const Value t162552[] = {({ const Value t162553 = L3_72472; ({ const Value t162554[] = {listed({Value(84.0), Value(62.0), Value(48.0)})}; invoke(t162553, NM(267), SITE(108743), t162554, uint32_t(1)); }); }), listed({Value(255.0), Value(190.0), Value(110.0)}), Value((0.85 * num(get(L3_72472, NM(203), SITE(108744)))))}; invoke(t162551, NM(234), SITE(108745), t162552, uint32_t(3)); }); })}; invoke(t162549, NM(233), SITE(108746), t162550, uint32_t(1)); }); })}; invoke(t162547, NM(82), SITE(108747), t162548, uint32_t(5)); }); });
(void)({ const Value t162555 = P14_72469; ({ const Value t162556[] = {({ const Value t162557 = listed({Value((-9.0)), Value((-4.5)), Value(0.0), Value(4.5), Value(9.0)}); ({ const Value t162558[] = {Value(function(w11834, "", 1, {}, 2))}; invoke(t162557, NM(16), SITE(108748), t162558, uint32_t(1)); }); }), ({ const Value t162559[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72470, undefined, t162559, uint32_t(1)); }), Value(Jmax(1.4, (0.2 * num(get(P14_72469, NM(235), SITE(108749))))))}; invoke(t162555, NM(246), SITE(108750), t162556, uint32_t(3)); }); });
(void)({ const Value t162560 = P14_72469; ({ const Value t162561[] = {Value((-10.4)), Value(3.4), Value(20.8), Value(0.4), ({ const Value t162562[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72470, undefined, t162562, uint32_t(1)); })}; invoke(t162560, NM(82), SITE(108751), t162561, uint32_t(5)); }); });
(void)({ const Value t162563 = P14_72469; ({ const Value t162564[] = {({ Arr* t162565 = array(2); t162565->push(listed({listed({Value((-10.0)), Value(4.7)}), listed({Value(10.0), Value(4.7)})})); spread(t162565, ({ const Value t162566 = global(NM(154), SITE(108752)); ({ const Value t162567[] = {made(SHAPE(11), {Value(21.0)}), Value(function(w11835, "", 2, {}, 2))}; invoke(t162566, NM(100), SITE(108753), t162567, uint32_t(2)); }); })); Value{t162565}; }), ({ const Value t162568[] = {listed({Value(238.0), Value(234.0), Value(222.0)})}; call(mat5_72470, undefined, t162568, uint32_t(1)); }), Value(0.9)}; invoke(t162563, NM(246), SITE(108754), t162564, uint32_t(3)); }); });
{ double e_72477 = 0.0;
for (; (e_72477 < 4.0); (e_72477 = (e_72477 + 1.0))) {
(void)({ const Value t162570 = P14_72469; ({ const Value t162571[] = {Value(((-8.0) + (e_72477 * 4.6))), Value(4.2), Value(1.8), Value(2.3), ({ const Value t162572[] = {K_72466, ({ const Value t162573[] = {Value(e_72477)}; call(r_72471, undefined, t162573, uint32_t(1)); })}; call(G.pane3_2237, undefined, t162572, uint32_t(2)); })}; invoke(t162570, NM(82), SITE(108755), t162571, uint32_t(5)); }); });
} }
(void)({ const Value t162574 = P14_72469; ({ const Value t162575[] = {Value((-5.6)), Value(7.4), Value(11.2), Value(1.7), ({ const Value t162576[] = {listed({Value(64.0), Value(52.0), Value(60.0)})}; call(mat5_72470, undefined, t162576, uint32_t(1)); })}; invoke(t162574, NM(82), SITE(108756), t162575, uint32_t(5)); }); });
(void)({ const Value t162577[] = {K_72466, P14_72469, ({ Value t162578 = listed({TX(8270), TX(8271), TX(8272)}); element(t162578, Jmod(num(get(i_72467, NM(106), SITE(108757))), 3.0)); }), Value(0.0), Value(7.85), Value(1.0), col_72473}; call(G.neonText2_2241, undefined, t162577, uint32_t(7)); });
(void)({ const Value t162579[] = {K_72466, P14_72469, listed({listed({listed({Value((-5.6)), Value(7.4)}), listed({Value(5.6), Value(7.4)}), listed({Value(5.6), Value(9.1)}), listed({Value((-5.6)), Value(9.1)}), listed({Value((-5.6)), Value(7.4)})})}), get(G.NEON3_2233, NM(894), SITE(108758)), Value(1.2)}; call(G.tube4_2240, undefined, t162579, uint32_t(5)); });
{ double e_72478 = 0.0;
for (; (e_72478 < 5.0); (e_72478 = (e_72478 + 1.0))) {
if (less(({ const Value t162581[] = {Value((20.0 + e_72478))}; call(r_72471, undefined, t162581, uint32_t(1)); }), Value(0.8), 0)) {
(void)({ const Value t162582 = K_72466; ({ const Value t162583[] = {Value(({ double t162584 = (num(get(i_72467, NM(77), SITE(108759))) - 7.0); (t162584 + (e_72478 * 3.2)); })), Value((num(get(i_72467, NM(108), SITE(108760))) - 1.4)), ({ Obj* t162585 = object(4); copyInto(t162585, ({ const Value t162586 = K_72466; ({ const Value t162587[] = {Value(({ double t162588 = Jmod(num(get(i_72467, NM(106), SITE(108761))), 90.0); (t162588 + e_72478); }))}; invoke(t162586, NM(353), SITE(108762), t162587, uint32_t(1)); }); })); t162585->put(NM(113), (truthy(double(i32(e_72478) & i32(1.0))) ? TX(866) : TX(61))); t162585->put(NM(57), TX(623)); t162585->put(NM(114), Value((less(({ const Value t162589[] = {Value((30.0 + e_72478))}; call(r_72471, undefined, t162589, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))); Value{t162585}; })}; invoke(t162582, NM(125), SITE(108763), t162583, uint32_t(3)); }); });
}
} }
(void)({ const Value t162590[] = {K_72466, P14_72469, ({ const Value t162591 = global(NM(154), SITE(108764)); ({ const Value t162592[] = {made(SHAPE(11), {Value(13.0)}), Value(function(w11836, "", 2, {}, 2))}; invoke(t162591, NM(100), SITE(108765), t162592, uint32_t(2)); }); }), G.WARM15_2466, Value(1.0), Value(0.6)}; call(G.lampRow_2289, undefined, t162590, uint32_t(6)); });
{ double e_72481 = 0.0;
for (; (e_72481 < 3.0); (e_72481 = (e_72481 + 1.0))) {
(void)({ const Value t162594[] = {K_72466, made(SHAPE(434), {TX(1288), ({ Value t162595 = add(get(i_72467, NM(77), SITE(108766)), Value(12.4)); add(t162595, Value((e_72481 * 2.7))); }), Value(1.0), Value(0.0), Value(2.2), ({ Value t162597 = G.COATS4_2481; element(t162597, Jmod(num(({ Value t162596 = get(i_72467, NM(106), SITE(108767)); add(t162596, Value(e_72481)); })), 8.0)); }), Value(0.0), Value(1.0), Value(true)}), Value((num(get(i_72467, NM(108), SITE(108768))) - 3.0)), Value(function(w11837, "", 1, {K_72466, i_72467}, 2))}; call(G.park_2480, undefined, t162594, uint32_t(4)); });
} }
return undefined;
}
// bikesrow 83298
Value w11906(const Call& c) { Globals& G = *now_; (void)c;     Value K_72963 = c[0]; Value q2_72964 = c[1]; Value T4_72965 = c[2]; 
Value P14_72966 = ({ const Value t163928[] = {K_72963, T4_72965}; call(G.small6_2477, undefined, t163928, uint32_t(2)); });
{ double e_72967 = 0.0;
for (; (e_72967 < 6.0); (e_72967 = (e_72967 + 1.0))) {
(void)({ const Value t163930[] = {({ const Value t163931[] = {K_72963, ({ const Value t163932 = P14_72966; ({ const Value t163933[] = {Value(((-0.9) + (e_72967 * 0.92)))}; invoke(t163932, NM(83), SITE(109682), t163933, uint32_t(1)); }); }), ({ const Value t163934 = P14_72966; ({ const Value t163935[] = {Value(0.0)}; invoke(t163934, NM(241), SITE(109683), t163935, uint32_t(1)); }); }), get(P14_72966, NM(235), SITE(109684)), get(P14_72966, NM(239), SITE(109685))}; call(G.pen5_2238, undefined, t163931, uint32_t(5)); }), Value(std::fabs(num(({ Value t163936 = get(q2_72964, NM(110), SITE(109686)); add(t163936, Value((e_72967 * 2.0))); })))), get(T4_72965, NM(161), SITE(109687))}; call(G.rear_2295, undefined, t163930, uint32_t(3)); });
} }
(void)({ const Value t163937 = P14_72966; ({ const Value t163938[] = {Value((-2.6)), Value(0.0), Value(0.9), Value(1.4), ({ const Value t163939 = T4_72965; ({ const Value t163940[] = {listed({Value(236.0), Value(214.0), Value(96.0)})}; invoke(t163939, NM(161), SITE(109688), t163940, uint32_t(1)); }); })}; invoke(t163937, NM(82), SITE(109689), t163938, uint32_t(5)); }); });
(void)({ const Value t163941 = P14_72966; ({ const Value t163942[] = {TX(8322), Value((-2.15)), Value(0.8), Value(0.3), ({ const Value t163943 = K_72963; ({ const Value t163944[] = {listed({Value(40.0), Value(52.0), Value(60.0)})}; invoke(t163943, NM(233), SITE(109690), t163944, uint32_t(1)); }); })}; invoke(t163941, NM(37), SITE(109691), t163942, uint32_t(5)); }); });
return undefined;
}
// share4 83825
Value w11949(const Call& c) { (void)c;     Value K_73170 = c[0]; Value X_73171 = c[1]; Value k_73172 = c[2]; 
return ({ const Value t164393 = get(K_73170, NM(119), SITE(109959)); ({ const Value t164394[] = {X_73171, Value(function(w11950, "", 1, {k_73172}, 2))}; invoke(t164393, NM(302), SITE(109960), t164394, uint32_t(2)); }); });
}
// function 86740
Value w12178(const Call& c) { (void)c;     Value e_74456 = c[0]; 
return Value((less(get(e_74456, NM(333), SITE(112054)), Value(110.0), 1) && less(get(e_74456, NM(333), SITE(112055)), Value(300.0), 0)));
}
// r 87829
Value f12277(double i_74821, Value sd_74816) { Globals& G = *now_; 
return ({ const Value t168834[] = {sd_74816, Value(5.0), Value(i_74821)}; call(G.hash_224, undefined, t168834, uint32_t(3)); });
}
// stall 88584
Value w12370(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75310 = c[0]; 
(void)({ const Value t169935 = E2_75310; ({ const Value t169936[] = {TX(7565), Value(0.0), Value(0.0), Value(4.4), Value(3.2), Value(Jmod(std::fabs(num(get(E2_75310, NM(110), SITE(112987)))), 5.0))}; invoke(t169935, NM(448), SITE(112988), t169936, uint32_t(6)); }); });
if (less(get(E2_75310, NM(921), SITE(112989)), Value(0.2), 1)) {
{
(void)({ const Value t169937 = E2_75310; ({ const Value t169938[] = {Value(1.0), Value(0.5), made(SHAPE(1847), {({ Value t169939 = listed({TX(3927), TX(58), TX(919)}); element(t169939, Jmod(std::fabs(num(get(E2_75310, NM(110), SITE(112990)))), 3.0)); }), Value((-1.0)), TX(431), Value(0.0)}), Value(0.0), Value(0.5)}; invoke(t169937, NM(907), SITE(112991), t169938, uint32_t(5)); }); });
if (less(({ const Value t169940 = E2_75310; ({ const Value t169941[] = {Value(4.0)}; invoke(t169940, NM(126), SITE(112992), t169941, uint32_t(1)); }); }), Value(0.9), 0)) {
(void)({ const Value t169942 = E2_75310; ({ const Value t169943[] = {Value(2.0), Value((-1.4)), made(SHAPE(1836), {TX(60), Value(1.0), Value(1.0)}), Value(0.0), Value((-0.5))}; invoke(t169942, NM(907), SITE(112993), t169943, uint32_t(5)); }); });
}
if (less(({ const Value t169944 = E2_75310; ({ const Value t169945[] = {Value(5.0)}; invoke(t169944, NM(126), SITE(112994), t169945, uint32_t(1)); }); }), Value(0.6), 0)) {
(void)({ const Value t169946 = E2_75310; ({ const Value t169947[] = {Value(3.0), Value(1.5), made(SHAPE(4), {TX(470), Value((-1.0))}), Value(0.0), Value((-0.5))}; invoke(t169946, NM(907), SITE(112995), t169947, uint32_t(5)); }); });
}
}
}
(void)({ const Value t169948[] = {E2_75310, Value(0.0), Value(2.1), Value(3.0)}; call(G.lamp5_2723, undefined, t169948, uint32_t(4)); });
return undefined;
}
// sketch 88732
Value w12385(const Call& c) { Globals& G = *now_; (void)c;     Value E2_75375 = c[0]; 
(void)({ const Value t170124 = E2_75375; ({ const Value t170125[] = {TX(8480), Value(0.0), Value(0.0), Value(2.0), Value(2.0)}; invoke(t170124, NM(448), SITE(113126), t170125, uint32_t(5)); }); });
if (less(get(E2_75375, NM(921), SITE(113127)), Value(0.3), 1)) {
{
(void)({ const Value t170126 = get(E2_75375, NM(630), SITE(113128)); ({ const Value t170127[] = {Value((-1.3)), Value(0.0), Value(0.45), Value(0.45), ({ const Value t170128 = E2_75375; ({ const Value t170129[] = {G.POST_2720}; invoke(t170128, NM(173), SITE(113129), t170129, uint32_t(1)); }); }), Value(true)}; invoke(t170126, NM(82), SITE(113130), t170127, uint32_t(6)); }); });
(void)({ const Value t170130 = E2_75375; ({ const Value t170131[] = {Value(1.0), Value((-1.05)), made(SHAPE(1836), {TX(920), Value(1.0), Value(0.0)})}; invoke(t170130, NM(907), SITE(113131), t170131, uint32_t(3)); }); });
}
}
return undefined;
}
// tramsAt 88871
Value w12398(const Call& c) { Globals& G = *now_; (void)c;     Value Q2_75406 = c[0]; Value z_75407 = c[1]; Value time_75408 = c[2]; 
Value a2_75409 = ({ const Value t170166 = Q2_75406; ({ const Value t170167[] = {z_75407}; invoke(t170166, NM(95), SITE(113153), t170167, uint32_t(1)); }); }); Value b_75410 = ({ const Value t170168 = Q2_75406; ({ const Value t170169[] = {z_75407}; invoke(t170168, NM(96), SITE(113154), t170169, uint32_t(1)); }); }); double T4_75411 = Jmax(900.0, ((num(b_75410) - num(a2_75409)) + 80.0)); double n3_75412 = Jmax(1.0, Jround((T4_75411 / 700.0))); Value l_75413 = Value(array());
{ double j_75414 = 0.0;
for (; (j_75414 < 2.0); (j_75414 = (j_75414 + 1.0))) {
{ double i_75415 = 0.0;
for (; (i_75415 < n3_75412); (i_75415 = (i_75415 + 1.0))) {
{
double u_75416 = (num(({ const Value t170172[] = {({ Value t170174 = ({ Value t170173 = add(time_75408, Value(((j_75414 * T4_75411) / 21.0))); add(t170173, Value(Jmod(num(get(Q2_75406, NM(106), SITE(113155))), 60.0))); }); add(t170174, Value((((i_75415 * T4_75411) / n3_75412) / 10.5))); }), Value(10.5), Value(T4_75411)}; call(G.flow_2739, undefined, t170172, uint32_t(3)); })) - 40.0);
(void)({ const Value t170175 = l_75413; ({ const Value t170176[] = {made(SHAPE(1861), {(truthy(j_75414) ? Value((num(b_75410) - u_75416)) : add(a2_75409, Value(u_75416))), Value((truthy(j_75414) ? (-1.0) : 1.0)), Value(j_75414)})}; invoke(t170175, NM(2), SITE(113156), t170176, uint32_t(1)); }); });
}
} }
} }
return l_75413;
}
// port 91101
Value w12489(const Call& c) { Globals& G = *now_; (void)c;     Value B12_75660 = c[0]; Value w_75661 = c[1]; Value h4_75662 = c[2]; Value sd_75663 = c[3]; 
Value col_75664 = G.HULL2_2820;
(void)({ const Value t170607 = B12_75660; ({ const Value t170608[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), G.DADO_2821, Value(0.3)}; invoke(t170607, NM(82), SITE(113459), t170608, uint32_t(6)); }); });
for (Walk t170609(listed({listed({Value((-6.0)), Value(1.2), Value(0.9), Value((G.H3_2805 - 1.2))}), listed({Value((-0.5)), Value(1.2), Value(1.0), Value((G.H3_2805 - 1.2))}), listed({Value(5.1), Value(1.2), Value(0.9), Value((G.H3_2805 - 1.2))}), listed({Value((-5.1)), Value(1.2), Value(4.6), Value(0.55)}), listed({Value(0.5), Value(1.2), Value(4.6), Value(0.55)}), listed({Value((-5.1)), Value(4.75), Value(4.6), Value((G.H3_2805 - 4.75))}), listed({Value(0.5), Value(4.75), Value(4.6), Value((G.H3_2805 - 4.75))})})); t170609.next();) { const Value t170610 = listOf(t170609.now()); Value x_75665 = element(t170610, 0.0); Value y_75666 = element(t170610, 1.0); Value W8_75667 = element(t170610, 2.0); Value h__75668 = element(t170610, 3.0);
(void)({ const Value t170611 = B12_75660; ({ const Value t170612[] = {x_75665, y_75666, W8_75667, h__75668, col_75664, Value(0.0)}; invoke(t170611, NM(82), SITE(113460), t170612, uint32_t(6)); }); });
}
for (Walk t170613(listed({Value((-5.1)), Value(0.5)})); t170613.next();) { Value x_75669 = t170613.now();
{
for (Walk t170614(listed({listed({x_75669, Value(1.75), Value(1.0), Value(1.0)}), listed({add(x_75669, Value(4.6)), Value(1.75), Value((-1.0)), Value(1.0)}), listed({x_75669, Value(4.75), Value(1.0), Value((-1.0))}), listed({add(x_75669, Value(4.6)), Value(4.75), Value((-1.0)), Value((-1.0))})})); t170614.next();) { const Value t170615 = listOf(t170614.now()); Value px3_75670 = element(t170615, 0.0); Value py2_75671 = element(t170615, 1.0); Value sx_75672 = element(t170615, 2.0); Value sy_75673 = element(t170615, 3.0);
(void)({ const Value t170616 = B12_75660; ({ const Value t170617[] = {listed({listed({px3_75670, py2_75671}), listed({add(px3_75670, Value((num(sx_75672) * 0.7))), py2_75671}), listed({px3_75670, py2_75671, px3_75670, add(py2_75671, Value((num(sy_75673) * 0.7)))})}), col_75664, Value(0.0)}; invoke(t170616, NM(245), SITE(113461), t170617, uint32_t(3)); }); });
}
(void)({ const Value t170618 = B12_75660; ({ const Value t170619[] = {listed({listed({add(x_75669, Value(0.7)), Value(1.75)}), listed({add(x_75669, Value(3.9)), Value(1.75)}), listed({add(x_75669, Value(4.6)), Value(1.75), add(x_75669, Value(4.6)), Value(2.45)}), listed({add(x_75669, Value(4.6)), Value(4.05)}), listed({add(x_75669, Value(4.6)), Value(4.75), add(x_75669, Value(3.9)), Value(4.75)}), listed({add(x_75669, Value(0.7)), Value(4.75)}), listed({x_75669, Value(4.75), x_75669, Value(4.05)}), listed({x_75669, Value(2.45)}), listed({x_75669, Value(1.75), add(x_75669, Value(0.7)), Value(1.75)})}), TX(8506), Value(0.75)}; invoke(t170618, NM(245), SITE(113462), t170619, uint32_t(3)); }); });
(void)({ const Value t170620 = B12_75660; ({ const Value t170621[] = {listed({listed({add(x_75669, Value(0.5)), Value(2.2)}), listed({add(x_75669, Value(2.1)), Value(4.5)})}), G.WHITE19_2807, Value(0.1), Value(0.16)}; invoke(t170620, NM(48), SITE(113463), t170621, uint32_t(4)); }); });
(void)({ const Value t170622 = B12_75660; ({ const Value t170623[] = {listed({listed({add(x_75669, Value(1.0)), Value(2.1)}), listed({add(x_75669, Value(2.7)), Value(4.6)})}), G.WHITE19_2807, Value(0.22), Value(0.1)}; invoke(t170622, NM(48), SITE(113464), t170623, uint32_t(4)); }); });
{ double e_75674 = 0.0;
for (; (e_75674 < 9.0); (e_75674 = (e_75674 + 1.0))) {
{
(void)({ const Value t170625 = B12_75660; ({ const Value t170626[] = {({ Value t170627 = add(x_75669, Value(0.25)); add(t170627, Value((e_75674 * 0.51))); }), Value(1.52), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170625, NM(231), SITE(113465), t170626, uint32_t(4)); }); });
(void)({ const Value t170628 = B12_75660; ({ const Value t170629[] = {({ Value t170630 = add(x_75669, Value(0.25)); add(t170630, Value((e_75674 * 0.51))); }), Value(4.98), Value(0.06), listed({Value(84.0), Value(90.0), Value(96.0)})}; invoke(t170628, NM(231), SITE(113466), t170629, uint32_t(4)); }); });
}
} }
}
}
(void)({ const Value t170631[] = {B12_75660, Value(5.65), listed({Value(150.0), Value(158.0), Value(164.0)}), Value(0.22)}; call(G.pipe_2822, undefined, t170631, uint32_t(4)); });
(void)({ const Value t170632[] = {B12_75660, listed({Value(142.0), Value(148.0), Value(154.0)})}; call(G.ribs_2818, undefined, t170632, uint32_t(2)); });
(void)({ sd_75663; undefined; });
return undefined;
}
// highland 93675
Value w12666(const Call& c) { Globals& G = *now_; (void)c;     Value X_76693 = c[0]; Value z_76694 = c[1]; Value base10_76695 = c[2]; Value k_76696 = c[3]; Value sd_76697 = c[4]; 
double u_76698 = ({ double t173440 = ({ double t173438 = (num(({ const Value t173436[] = {sd_76697, k_76696, Value((num(X_76693) / ((num(z_76694) * 0.5) + 260.0)))}; call(G.noise_225, undefined, t173436, uint32_t(3)); })) * 0.74); (t173438 + (num(({ const Value t173437[] = {sd_76697, add(k_76696, Value(40.0)), Value((num(X_76693) / ((num(z_76694) * 0.19) + 90.0)))}; call(G.noise_225, undefined, t173437, uint32_t(3)); })) * 0.24)); }); (t173440 + (0.03 * num(({ const Value t173439[] = {sd_76697, add(k_76696, Value(80.0)), Value((num(X_76693) / ((num(z_76694) * 0.05) + 30.0)))}; call(G.noise_225, undefined, t173439, uint32_t(3)); })))); });
return Value(({ double t173449 = ({ double t173444 = (num(base10_76695) - 0.5); (t173444 - ({ double t173443 = (5.0 * num(({ const Value t173441[] = {z_76694, Value(62.0), Value(180.0)}; call(G.ease_223, undefined, t173441, uint32_t(3)); }))); (t173443 * (1.0 - num(({ const Value t173442[] = {z_76694, Value(300.0), Value(900.0)}; call(G.ease_223, undefined, t173442, uint32_t(3)); })))); })); }); (t173449 + (({ Value t173448 = ({ const Value t173445[] = {z_76694}; call(G.upTo_2930, undefined, t173445, uint32_t(1)); }); (num(t173448) * num(({ const Value t173446[] = {({ const Value t173447[] = {Value(u_76698), Value((-0.42)), Value(0.62)}; call(G.ease_223, undefined, t173447, uint32_t(3)); })}; call(G.S12_2927, undefined, t173446, uint32_t(1)); }))); }) * 0.95)); }));
}
// face2 96396
Value w12841(const Call& c) { Globals& G = *now_; (void)c;     Value K_77577 = c[0]; Value P14_77578 = c[1]; Value a2_77579 = c[2]; Value b_77580 = c[3]; Value w_77581 = c[4]; Value h4_77582 = c[5]; Value k_77583 = c[6]; Value seed2_77584 = c[7]; 
const Value t174869 = K_77577; needObject(t174869); Value c2_77585 = get(t174869, NM(128), SITE(115762)); Value L3_77586 = get(t174869, NM(171), SITE(115763)); Value t_77587 = add(Value((num(get(K_77577, NM(123), SITE(115764))) * 0.35)), seed2_77584); double n3_77588 = std::floor(num(t_77587)); double u_77589 = (num(t_77587) - n3_77588); double on13_77590 = (0.4 + (0.6 * num(({ const Value t174870[] = {K_77577}; call(G.eve3_2962, undefined, t174870, uint32_t(1)); }))));
(void)({ const Value t174871 = P14_77578; ({ const Value t174872[] = {a2_77579, b_77580, w_77581, h4_77582, ({ const Value t174873 = K_77577; ({ const Value t174874[] = {({ const Value t174875 = K_77577; ({ const Value t174876[] = {({ const Value t174877 = L3_77586; ({ const Value t174878[] = {listed({Value(40.0), Value(44.0), Value(60.0)})}; invoke(t174877, NM(267), SITE(115765), t174878, uint32_t(1)); }); }), f12842(n3_77588, seed2_77584), Value(((0.55 * on13_77590) + 0.1))}; invoke(t174875, NM(234), SITE(115766), t174876, uint32_t(3)); }); })}; invoke(t174873, NM(233), SITE(115767), t174874, uint32_t(1)); }); })}; invoke(t174871, NM(82), SITE(115768), t174872, uint32_t(5)); }); });
(void)({ const Value t174879 = c2_77585; invoke(t174879, NM(31), SITE(115769), nullptr, uint32_t(0)); });
(void)({ const Value t174880 = c2_77585; invoke(t174880, NM(159), SITE(115770), nullptr, uint32_t(0)); });
(void)({ const Value t174881 = c2_77585; ({ const Value t174882[] = {({ const Value t174883 = P14_77578; ({ const Value t174884[] = {a2_77579}; invoke(t174883, NM(83), SITE(115771), t174884, uint32_t(1)); }); }), ({ const Value t174885 = P14_77578; ({ const Value t174886[] = {add(b_77580, h4_77582)}; invoke(t174885, NM(241), SITE(115772), t174886, uint32_t(1)); }); }), Value((num(w_77581) * num(get(P14_77578, NM(235), SITE(115773))))), Value((num(h4_77582) * num(get(P14_77578, NM(235), SITE(115774)))))}; invoke(t174881, NM(214), SITE(115775), t174882, uint32_t(4)); }); });
(void)({ const Value t174887 = c2_77585; invoke(t174887, NM(290), SITE(115776), nullptr, uint32_t(0)); });
Value A3_77592 = ({ const Value t174888[] = {add(add(Value(n3_77588), seed2_77584), k_77583), Value(4.0)}; call(G.mod2_3016, undefined, t174888, uint32_t(2)); }); Value B12_77593 = f12842((n3_77588 + 3.0), seed2_77584); Value col_77594 = ({ const Value t174889 = K_77577; ({ const Value t174890[] = {B12_77593, Value(0.9)}; invoke(t174889, NM(233), SITE(115777), t174890, uint32_t(2)); }); }); double up6_77595 = ({ Value t174893 = ({ const Value t174891[] = {Value(u_77589), Value(0.0), Value(0.16)}; call(G.ease_223, undefined, t174891, uint32_t(3)); }); (num(t174893) * (1.0 - num(({ const Value t174892[] = {Value(u_77589), Value(0.9), Value(1.0)}; call(G.ease_223, undefined, t174892, uint32_t(3)); })))); });
if (equal(A3_77592, Value(0.0))) {
{
(void)({ const Value t174894 = P14_77578; ({ const Value t174895[] = {add(a2_77579, Value((num(w_77581) * (0.3 + (0.4 * u_77589))))), add(b_77580, Value((num(h4_77582) * 0.5))), Value((num(h4_77582) * 0.34)), col_77594, Value(false)}; invoke(t174894, NM(231), SITE(115778), t174895, uint32_t(5)); }); });
(void)({ const Value t174896 = P14_77578; ({ const Value t174897[] = {({ Value t174899 = listed({TX(2249), TX(8557), TX(8558), TX(8559)}); element(t174899, ({ const Value t174898[] = {Value(n3_77588), Value(4.0)}; call(G.mod2_3016, undefined, t174898, uint32_t(2)); })); }), add(a2_77579, Value((num(w_77581) / 2.0))), add(b_77580, Value((num(h4_77582) * 0.38))), Value((num(h4_77582) * 0.26)), ({ const Value t174900 = K_77577; ({ const Value t174901[] = {G.WHITE23_2942, Value((0.96 * up6_77595))}; invoke(t174900, NM(233), SITE(115779), t174901, uint32_t(2)); }); })}; invoke(t174896, NM(37), SITE(115780), t174897, uint32_t(5)); }); });
}
} else {
if (equal(A3_77592, Value(1.0))) {
{
{ double e_77597 = 0.0;
for (; (e_77597 < 5.0); (e_77597 = (e_77597 + 1.0))) {
{
double x_77598 = ({ Value t174903 = add(a2_77579, Value(((Jmod(((e_77597 / 5.0) + (u_77589 * 0.3)), 1.0) * num(w_77581)) * 1.3))); (num(t174903) - (num(w_77581) * 0.15)); });
(void)({ const Value t174904 = P14_77578; ({ const Value t174905[] = {listed({listed({Value(x_77598), b_77580}), listed({Value((x_77598 + (num(w_77581) * 0.12))), b_77580}), listed({Value((x_77598 + (num(w_77581) * 0.26))), add(b_77580, h4_77582)}), listed({Value((x_77598 + (num(w_77581) * 0.14))), add(b_77580, h4_77582)})}), ({ const Value t174906 = K_77577; ({ const Value t174907[] = {f12842((n3_77588 + e_77597), seed2_77584), Value(0.6)}; invoke(t174906, NM(233), SITE(115781), t174907, uint32_t(2)); }); }), Value(false)}; invoke(t174904, NM(245), SITE(115782), t174905, uint32_t(3)); }); });
}
} }
(void)({ const Value t174908 = P14_77578; ({ const Value t174909[] = {({ Value t174911 = listed({TX(8560), TX(8561), TX(8562), TX(2233)}); element(t174911, ({ const Value t174910[] = {Value(n3_77588), Value(4.0)}; call(G.mod2_3016, undefined, t174910, uint32_t(2)); })); }), add(a2_77579, Value((num(w_77581) / 2.0))), add(b_77580, Value((num(h4_77582) * 0.34))), Value((num(h4_77582) * 0.36)), ({ const Value t174912 = K_77577; ({ const Value t174913[] = {G.WHITE23_2942, Value((0.96 * up6_77595))}; invoke(t174912, NM(233), SITE(115783), t174913, uint32_t(2)); }); })}; invoke(t174908, NM(37), SITE(115784), t174909, uint32_t(5)); }); });
}
} else {
if (equal(A3_77592, Value(2.0))) {
{
(void)({ const Value t174914 = P14_77578; ({ const Value t174915[] = {listed({listed({a2_77579, b_77580}), listed({add(a2_77579, Value((num(w_77581) * 0.3))), add(b_77580, Value((num(h4_77582) * 0.62)))}), listed({add(a2_77579, Value((num(w_77581) * 0.46))), add(b_77580, Value((num(h4_77582) * 0.4)))}), listed({add(a2_77579, Value((num(w_77581) * 0.7))), add(b_77580, Value((num(h4_77582) * 0.8)))}), listed({add(a2_77579, w_77581), add(b_77580, Value((num(h4_77582) * 0.3)))}), listed({add(a2_77579, w_77581), b_77580})}), col_77594, Value(false)}; invoke(t174914, NM(245), SITE(115785), t174915, uint32_t(3)); }); });
(void)({ const Value t174916 = P14_77578; ({ const Value t174917[] = {add(a2_77579, Value((num(w_77581) * 0.8))), add(b_77580, Value((num(h4_77582) * 0.74))), Value((num(h4_77582) * 0.1)), ({ const Value t174918 = K_77577; ({ const Value t174919[] = {listed({Value(255.0), Value(236.0), Value(190.0)}), Value(0.9)}; invoke(t174918, NM(233), SITE(115786), t174919, uint32_t(2)); }); }), Value(false)}; invoke(t174916, NM(231), SITE(115787), t174917, uint32_t(5)); }); });
(void)({ const Value t174920 = P14_77578; ({ const Value t174921[] = {TX(8563), add(a2_77579, Value((num(w_77581) * 0.4))), add(b_77580, Value((num(h4_77582) * 0.12))), Value((num(h4_77582) * 0.2)), ({ const Value t174922 = K_77577; ({ const Value t174923[] = {G.WHITE23_2942, Value((0.96 * up6_77595))}; invoke(t174922, NM(233), SITE(115788), t174923, uint32_t(2)); }); })}; invoke(t174920, NM(37), SITE(115789), t174921, uint32_t(5)); }); });
}
} else {
{
(void)({ const Value t174924 = P14_77578; ({ const Value t174925[] = {add(a2_77579, Value((num(w_77581) * 0.3))), add(b_77580, Value((num(h4_77582) * 0.46))), Value((num(h4_77582) * 0.22)), ({ const Value t174926 = K_77577; ({ const Value t174927[] = {listed({Value(236.0), Value(196.0), Value(160.0)}), Value(0.95)}; invoke(t174926, NM(233), SITE(115790), t174927, uint32_t(2)); }); }), Value(false)}; invoke(t174924, NM(231), SITE(115791), t174925, uint32_t(5)); }); });
(void)({ const Value t174928 = P14_77578; ({ const Value t174929[] = {listed({listed({add(a2_77579, Value((num(w_77581) * 0.16))), b_77580}), listed({add(a2_77579, Value((num(w_77581) * 0.18))), add(b_77580, Value((num(h4_77582) * 0.3))), add(a2_77579, Value((num(w_77581) * 0.3))), add(b_77580, Value((num(h4_77582) * 0.3)))}), listed({add(a2_77579, Value((num(w_77581) * 0.44))), add(b_77580, Value((num(h4_77582) * 0.3))), add(a2_77579, Value((num(w_77581) * 0.46))), b_77580})}), col_77594, Value(false)}; invoke(t174928, NM(481), SITE(115792), t174929, uint32_t(3)); }); });
{
Value x_77599 = add(a2_77579, Value((num(w_77581) * 0.3))); Value y_77600 = add(b_77580, Value((num(h4_77582) * 0.46))); double R3_77601 = (num(h4_77582) * 0.22); Value hair_77602 = ({ const Value t174930 = K_77577; ({ const Value t174931[] = {listed({Value(44.0), Value(36.0), Value(40.0)}), Value(0.95)}; invoke(t174930, NM(233), SITE(115793), t174931, uint32_t(2)); }); });
(void)({ const Value t174932 = P14_77578; ({ const Value t174933[] = {listed({listed({Value((num(x_77599) - (R3_77601 * 1.08))), Value((num(y_77600) - (R3_77601 * 0.5)))}), listed({Value((num(x_77599) - (R3_77601 * 1.3))), add(y_77600, Value((R3_77601 * 1.2))), x_77599, add(y_77600, Value((R3_77601 * 1.2)))}), listed({add(x_77599, Value((R3_77601 * 1.3))), add(y_77600, Value((R3_77601 * 1.2))), add(x_77599, Value((R3_77601 * 1.08))), Value((num(y_77600) - (R3_77601 * 0.5)))}), listed({add(x_77599, Value((R3_77601 * 0.9))), add(y_77600, Value((R3_77601 * 0.5))), Value((num(x_77599) - (R3_77601 * 0.1))), add(y_77600, Value((R3_77601 * 0.42)))}), listed({Value((num(x_77599) - (R3_77601 * 0.8))), add(y_77600, Value((R3_77601 * 0.46))), Value((num(x_77599) - (R3_77601 * 1.08))), Value((num(y_77600) - (R3_77601 * 0.5)))})}), hair_77602, Value(false)}; invoke(t174932, NM(481), SITE(115794), t174933, uint32_t(3)); }); });
for (Walk t174934(listed({Value((-1.0)), Value(1.0)})); t174934.next();) { Value d_77603 = t174934.now();
(void)({ const Value t174935 = P14_77578; ({ const Value t174936[] = {add(x_77599, Value(((num(d_77603) * R3_77601) * 0.42))), Value((num(y_77600) - (R3_77601 * 0.02))), Value((R3_77601 * 0.09)), hair_77602, Value(false)}; invoke(t174935, NM(231), SITE(115795), t174936, uint32_t(5)); }); });
}
(void)({ const Value t174937 = P14_77578; ({ const Value t174938[] = {listed({listed({listed({Value((num(x_77599) - (R3_77601 * 0.2))), Value((num(y_77600) - (R3_77601 * 0.5)))}), listed({x_77599, Value((num(y_77600) - (R3_77601 * 0.56)))}), listed({add(x_77599, Value((R3_77601 * 0.2))), Value((num(y_77600) - (R3_77601 * 0.5)))})})}), ({ const Value t174939 = K_77577; ({ const Value t174940[] = {listed({Value(176.0), Value(66.0), Value(66.0)}), Value(0.95)}; invoke(t174939, NM(233), SITE(115796), t174940, uint32_t(2)); }); }), Value(Jmax(1.0, ((0.08 * R3_77601) * num(get(P14_77578, NM(235), SITE(115797))))))}; invoke(t174937, NM(246), SITE(115798), t174938, uint32_t(3)); }); });
}
(void)({ const Value t174941[] = {K_77577, P14_77578, ({ Value t174943 = listed({TX(8564), TX(8565), TX(8566)}); element(t174943, ({ const Value t174942[] = {Value(n3_77588), Value(3.0)}; call(G.mod2_3016, undefined, t174942, uint32_t(2)); })); }), add(a2_77579, Value((num(w_77581) * 0.74))), add(b_77580, Value((num(h4_77582) * 0.94))), Value((num(h4_77582) * 0.26)), ({ const Value t174944 = K_77577; ({ const Value t174945[] = {G.WHITE23_2942, Value((0.96 * up6_77595))}; invoke(t174944, NM(233), SITE(115799), t174945, uint32_t(2)); }); })}; call(G.down2_2961, undefined, t174941, uint32_t(7)); });
}
}
}
}
(void)({ const Value t174946 = c2_77585; invoke(t174946, NM(38), SITE(115800), nullptr, uint32_t(0)); });
(void)({ const Value t174947[] = {K_77577, P14_77578, a2_77579, b_77580, w_77581, h4_77582, f12842(n3_77588, seed2_77584), Value(0.7)}; call(G.halo4_2967, undefined, t174947, uint32_t(8)); });
(void)({ const Value t174948 = P14_77578; ({ const Value t174949[] = {a2_77579, b_77580, w_77581, h4_77582, null}; invoke(t174948, NM(82), SITE(115801), t174949, uint32_t(5)); }); });
return undefined;
}
// function 97468
Value w12886(const Call& c) { (void)c;   const Value d_77952 = c.fn->held_()[0];  Value q2_77956 = c[0]; 
return Value((less(d_77952, element(q2_77956, 0.0), 3) && less(d_77952, element(q2_77956, 1.0), 0)));
}
// lavender 99081
Value w13052(const Call& c) { Globals& G = *now_; (void)c;     Value K_79052 = c[0]; Value q2_79053 = c[1]; Value T4_79054 = c[2]; 
(void)({ const Value t179184[] = {K_79052, q2_79053, T4_79054, listed({Value(142.0), Value(112.0), Value(196.0)}), Value(({ Value t179189 = ({ const Value t179185[] = {({ const Value t179186[] = {K_79052}; call(G.dayOf2_2950, undefined, t179186, uint32_t(1)); }), Value(166.0), Value(174.0)}; call(G.ease_223, undefined, t179185, uint32_t(3)); }); (num(t179189) * (1.0 - num(({ const Value t179187[] = {({ const Value t179188[] = {K_79052}; call(G.dayOf2_2950, undefined, t179188, uint32_t(1)); }), Value(198.0), Value(206.0)}; call(G.ease_223, undefined, t179187, uint32_t(3)); })))); })), Value(0.6)}; call(G.bloom2_3129, undefined, t179184, uint32_t(6)); });
return undefined;
}
// breathe 100511
Value w13159(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_79484 = c[0]; 
(void)({ const Value t180032 = self; ({ const Value t180033[] = {s2_79484, Value(function(w13160, "", 1, {self}, 2))}; invoke(t180032, NM(1773), SITE(118596), t180033, uint32_t(2)); }); });
return undefined;
}
// function 100604
Value w13177(const Call& c) { (void)c;   Box* text2_79524 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const bool left_79579 = truthy(c.fn->held_()[1]); const Value own8_79578 = c.fn->held_()[2]; const Value n3_79581 = c.fn->held_()[3]; const Value out10_79520 = c.fn->held_()[4];  Value t3_79582 = c[0]; Value x_79583 = c[1]; Value y_79584 = c[2]; Value a2_79585 = restArgs(c, 3); 
(void)(text2_79524->v = Value(true));
if (!left_79579) {
{
(void)({ const Value t180170 = element(own8_79578, n3_79581); ({ Arr* t180171 = array(5); t180171->push(out10_79520); t180171->push(t3_79582); t180171->push(x_79583); t180171->push(y_79584); spread(t180171, a2_79585); const Value t180171r = invoke(t180170, NM(226), SITE(118713), t180171->a, uint32_t(t180171->n)); keep(t180171); t180171r; }); });
return undefined;
}
}
Value M7_79586 = ({ const Value t180172 = out10_79520; invoke(t180172, NM(215), SITE(118714), nullptr, uint32_t(0)); }); double wide4_79587 = ({ Value t180176 = get(({ const Value t180173 = out10_79520; ({ const Value t180174[] = {t3_79582}; invoke(t180173, NM(26), SITE(118715), t180174, uint32_t(1)); }); }), NM(27), SITE(118716)); Jmin(num(t180176), num(({ const Value t180175 = element(a2_79585, 0.0); !t180175.none() ? t180175 : Value(1000000000.0); }))); }); Value al_79588 = get(out10_79520, NM(28), SITE(118717)); Value cx_79589 = add(x_79583, Value((equal(al_79588, TX(11)) ? 0.0 : ((equal(al_79588, TX(9)) || equal(al_79588, TX(8707))) ? ((-wide4_79587) / 2.0) : (wide4_79587 / 2.0))))); Value X_79590 = ({ double t180178 = ({ double t180177 = (num(get(M7_79586, NM(95), SITE(118718))) * num(cx_79589)); (t180177 + (num(get(M7_79586, NM(128), SITE(118719))) * num(y_79584))); }); add(Value(t180178), get(M7_79586, NM(216), SITE(118720))); });
(void)({ const Value t180179 = out10_79520; ({ const Value t180180[] = {Value((-num(get(M7_79586, NM(95), SITE(118721))))), get(M7_79586, NM(96), SITE(118722)), Value((-num(get(M7_79586, NM(128), SITE(118723))))), get(M7_79586, NM(217), SITE(118724)), Value(({ double t180181 = (2.0 * num(X_79590)); (t180181 - num(get(M7_79586, NM(216), SITE(118725)))); })), get(M7_79586, NM(181), SITE(118726))}; invoke(t180179, NM(1037), SITE(118727), t180180, uint32_t(6)); }); });
(void)({ const Value t180182 = element(own8_79578, n3_79581); ({ Arr* t180183 = array(5); t180183->push(out10_79520); t180183->push(t3_79582); t180183->push(x_79583); t180183->push(y_79584); spread(t180183, a2_79585); const Value t180183r = invoke(t180182, NM(226), SITE(118728), t180183->a, uint32_t(t180183->n)); keep(t180183); t180183r; }); });
(void)({ const Value t180184 = out10_79520; ({ const Value t180185[] = {M7_79586}; invoke(t180184, NM(1037), SITE(118729), t180185, uint32_t(1)); }); });
return undefined;
}
// r 101565
Value f13245(Value n3_79907, Value i_79908, Value l_79899) { Globals& G = *now_; if (missing(i_79908)) i_79908 = Value(0.0); 
return ({ const Value t180713[] = {get(l_79899, NM(106), SITE(119152)), n3_79907, i_79908}; call(G.hash_224, undefined, t180713, uint32_t(3)); });
}
Value w13245(const Call& c) { (void)c; const Value l_79899 = c.fn->held_()[0]; return Value(f13245(c[0], c[1], l_79899)); }
// sh3 101603
Value f13254(Value c3_79980, double k_79981) { 
return ({ const Value t180826 = c3_79980; ({ const Value t180827[] = {Value(function(w13255, "", 1, {Value(k_79981)}, 2))}; invoke(t180826, NM(16), SITE(119200), t180827, uint32_t(1)); }); });
}
// sock 103010
Value w13316(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value X_80326 = c[0]; Value d_80327 = c[1]; 
(void)({ const Value t181318 = self; ({ const Value t181319[] = {X_80326, d_80327}; invoke(t181318, NM(53), SITE(119482), t181319, uint32_t(2)); }); });
(void)({ const Value t181320 = self; ({ const Value t181321[] = {X_80326, d_80327, Value(0.0), Value(6.0), Value(0.1), get(G.C2_3305, NM(332), SITE(119483))}; invoke(t181320, NM(460), SITE(119484), t181321, uint32_t(6)); }); });
{ double i_80328 = 0.0;
for (; (i_80328 < 5.0); (i_80328 = (i_80328 + 1.0))) {
{
Value a2_80329 = add(X_80326, Value((i_80328 * 0.62))); Value b_80330 = add(a2_80329, Value(0.62)); double r0_80331 = (0.42 - (i_80328 * 0.05)); double r12_80332 = (r0_80331 - 0.05); double y_80333 = (5.75 - (i_80328 * 0.1));
(void)({ const Value t181323 = self; ({ const Value t181324[] = {listed({listed({a2_80329, Value((y_80333 - r0_80331)), d_80327}), listed({b_80330, Value(((y_80333 - 0.1) - r12_80332)), d_80327}), listed({b_80330, Value(((y_80333 - 0.1) + r12_80332)), d_80327}), listed({a2_80329, Value((y_80333 + r0_80331)), d_80327})}), (truthy(double(i32(i_80328) & i32(1.0))) ? get(G.C2_3305, NM(332), SITE(119485)) : listed({Value(196.0), Value(104.0), Value(52.0)}))}; invoke(t181323, NM(641), SITE(119486), t181324, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 103606
Value w13382(const Call& c) { Globals& G = *now_; (void)c;   const Value K_80748 = c.fn->held_()[0];  Value X_80822 = c[0]; Value i_80823 = c[1]; Value h4_80824 = c[2]; 
double n3_80825 = (3.0 + double(less(({ const Value t182257[] = {Value(8.0)}; call(h4_80824, undefined, t182257, uint32_t(1)); }), Value(0.45), 0)));
{ double e_80826 = 0.0;
for (; (e_80826 < n3_80825); (e_80826 = (e_80826 + 1.0))) {
{
Value c2_80827 = ({ const Value t182259[] = {(less(({ const Value t182260[] = {Value(e_80826)}; call(h4_80824, undefined, t182260, uint32_t(1)); }), Value(0.25), 0) ? listed({Value(122.0), Value(128.0), Value(104.0)}) : listed({Value(176.0), Value(160.0), Value(128.0)})), Value((0.84 + (0.26 * num(({ const Value t182261[] = {Value(e_80826), Value(1.0)}; call(h4_80824, undefined, t182261, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182259, uint32_t(2)); }); double q2_80828 = (double(i32(e_80826) & i32(1.0)) * 0.33); double k_80829 = (0.1 * num(({ const Value t182262[] = {Value(e_80826), Value(2.0)}; call(h4_80824, undefined, t182262, uint32_t(2)); }))); double y_80830 = (e_80826 * 0.2);
if (!truthy(get(K_80748, NM(1698), SITE(119889)))) {
{
(void)({ const Value t182263 = K_80748; ({ const Value t182264[] = {listed({listed({add(add(X_80822, Value(q2_80828)), Value(0.04)), Value(y_80830), Value((0.03 + k_80829))}), listed({add(add(X_80822, Value(q2_80828)), Value(0.62)), Value(y_80830), Value((0.03 + k_80829))}), listed({add(add(X_80822, Value(q2_80828)), Value(0.6)), Value((y_80830 + 0.19)), Value((0.03 + k_80829))}), listed({add(add(X_80822, Value(q2_80828)), Value(0.06)), Value((y_80830 + 0.19)), Value((0.03 + k_80829))})}), ({ const Value t182265[] = {c2_80827, Value((0.8 + (0.16 * num(({ const Value t182266[] = {Value(e_80826), Value(3.0)}; call(h4_80824, undefined, t182266, uint32_t(2)); })))))}; call(G.dim6_3304, undefined, t182265, uint32_t(2)); })}; invoke(t182263, NM(641), SITE(119890), t182264, uint32_t(2)); }); });
continue;
}
}
(void)({ const Value t182267 = K_80748; ({ const Value t182268[] = {listed({listed({add(add(X_80822, Value(q2_80828)), Value(0.05)), Value(y_80830), Value((0.04 + k_80829))}), listed({add(add(X_80822, Value(q2_80828)), Value(0.6)), Value(y_80830), Value((0.04 + k_80829))}), listed({add(add(X_80822, Value(q2_80828)), Value(0.66)), Value((y_80830 + 0.12)), Value((0.02 + k_80829))}), listed({add(X_80822, Value(q2_80828)), Value((y_80830 + 0.12)), Value((0.02 + k_80829))})}), ({ const Value t182269[] = {c2_80827, Value(0.8)}; call(G.dim6_3304, undefined, t182269, uint32_t(2)); })}; invoke(t182267, NM(641), SITE(119891), t182268, uint32_t(2)); }); });
(void)({ const Value t182270 = K_80748; ({ const Value t182271[] = {listed({listed({add(X_80822, Value(q2_80828)), Value((y_80830 + 0.12)), Value((0.02 + k_80829))}), listed({add(add(X_80822, Value(q2_80828)), Value(0.66)), Value((y_80830 + 0.12)), Value((0.02 + k_80829))}), listed({add(add(X_80822, Value(q2_80828)), Value(0.58)), Value((y_80830 + 0.21)), Value((0.16 + k_80829))}), listed({add(add(X_80822, Value(q2_80828)), Value(0.08)), Value((y_80830 + 0.21)), Value((0.16 + k_80829))})}), c2_80827}; invoke(t182270, NM(641), SITE(119892), t182271, uint32_t(2)); }); });
(void)({ const Value t182272 = K_80748; ({ const Value t182273[] = {add(X_80822, Value(q2_80828)), Value((0.03 + k_80829)), Value((0.5 + k_80829)), Value(y_80830), Value((y_80830 + 0.2)), ({ const Value t182274[] = {c2_80827, Value(0.7)}; call(G.dim6_3304, undefined, t182274, uint32_t(2)); })}; invoke(t182272, NM(84), SITE(119893), t182273, uint32_t(6)); }); });
if ((e_80826 == (n3_80825 - 1.0))) {
(void)({ const Value t182275 = K_80748; ({ const Value t182276[] = {add(add(X_80822, Value(q2_80828)), Value(0.06)), add(add(X_80822, Value(q2_80828)), Value(0.6)), Value((0.14 + k_80829)), Value((0.5 + k_80829)), Value((y_80830 + 0.21)), Value((y_80830 + 0.19)), ({ const Value t182277[] = {c2_80827, Value(1.08)}; call(G.dim6_3304, undefined, t182277, uint32_t(2)); })}; invoke(t182275, NM(418), SITE(119894), t182276, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// up 103940
Value w13409(const Call& c) { (void)c;      
return TX(8734);
}
// U2 106324
Value f13646(Value v_82225) { 
return listed({element(v_82225, 0.0), add(element(v_82225, 1.0), Value(1.4)), element(v_82225, 2.0)});
}
// function 106366
Value w13655(const Call& c) { (void)c;   Box* s2_82280 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value e_82282 = c[0]; 
return Value((({ Value t185363 = s2_82280->v; less(t185363, Value((num(get(e_82282, NM(95), SITE(121663))) - 2.0)), 1); }) && ({ Value t185364 = s2_82280->v; less(t185364, add(get(e_82282, NM(96), SITE(121664)), Value(2.0)), 0); })));
}
// chute 108346
Value w13845(const Call& c) { Globals& G = *now_; (void)c;      
return G.chute_6645;
}
// helper 108350
Value w13849(const Call& c) { Globals& G = *now_; (void)c;      
return G.helper_6644;
}
// clamp13 108610
Value w13869(const Call& c) { (void)c;     Value x_83113 = c[0]; Value t186593 = c[1]; if (t186593.undef()) t186593 = Value(0.0); Value a2_83114 = t186593; Value t186594 = c[2]; if (t186594.undef()) t186594 = Value(1.0); Value b_83115 = t186594; 
return (less(x_83113, a2_83114, 0) ? a2_83114 : (less(x_83113, b_83115, 1) ? b_83115 : x_83113));
}
// list 109184
Value w13897(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value l_83260 = Value(array()); Value t_83261 = get(self, NM(122), SITE(122999)); Value A3_83262 = get(self, NM(1971), SITE(123000)); Value stands5_83263 = Value(function(w13898, "stands5", 2, {self}, 2));
if (!truthy(get(self, NM(1755), SITE(123001)))) {
return l_83260;
}
if (truthy(A3_83262)) {
(void)({ const Value t187047 = get(A3_83262, NM(907), SITE(123002)); ({ const Value t187048[] = {Value(function(w13899, "", 2, {A3_83262, l_83260, self}, 2))}; invoke(t187047, NM(21), SITE(123003), t187048, uint32_t(1)); }); });
}
for (Walk t187049(get(self, NM(1755), SITE(123004))); t187049.next();) { Value B12_83274 = t187049.now();
if ((!equal(B12_83274, A3_83262) && ({ Value t187053 = get(B12_83274, NM(64), SITE(123005)); !equal(t187053, ({ Value t187051; t187051 = ({ const Value t187052 = A3_83262; if (t187052.none()) goto L187050; get(t187052, NM(64), SITE(123006)); }); L187050: t187051; })); }))) {
(void)({ const Value t187054 = get(B12_83274, NM(907), SITE(123007)); ({ const Value t187055[] = {Value(function(w13900, "", 2, {l_83260, stands5_83263, B12_83274, t_83261, self}, 2))}; invoke(t187054, NM(21), SITE(123008), t187055, uint32_t(1)); }); });
}
}
if (equal(get(self, NM(927), SITE(123009)), TX(182))) {
{
(void)({ const Value t187056 = l_83260; ({ const Value t187057[] = {made(SHAPE(1988), {TX(1038), Value(31.0), Value(9.4), Value((G.EL_3487 - 0.5)), Value(0.92), Value((-1.0)), Value(1.0)}), made(SHAPE(1989), {TX(513), Value(4.0), Value(24.0), Value((G.ER_3488 + 1.1)), Value(1.0), Value((-1.0))})}; invoke(t187056, NM(2), SITE(123010), t187057, uint32_t(2)); }); });
(void)({ const Value t187058 = l_83260; ({ const Value t187059[] = {made(SHAPE(1990), {TX(2480), Value(2.0), Value(1.5), Value((G.EL_3487 - 0.95)), Value(0.34), Value(1.0), TX(941), Value(1.0)})}; invoke(t187058, NM(2), SITE(123011), t187059, uint32_t(1)); }); });
{ double i_83277 = 0.0;
for (; (i_83277 < 3.0); (i_83277 = (i_83277 + 1.0))) {
(void)({ const Value t187061 = l_83260; ({ const Value t187062[] = {made(SHAPE(1991), {TX(1028), Value((20.0 + i_83277)), ({ Value t187065 = ({ Value t187063 = add(get(self, NM(53), SITE(123012)), Value(2.6)); add(t187063, Value((i_83277 * 0.8))); }); add(t187065, Value((0.3 * std::sin(({ double t187064 = (num(t_83261) * 0.3); (t187064 + i_83277); }))))); }), Value(({ double t187066 = (G.EL_3487 - 0.75); (t187066 - (0.3 * i_83277)); })), Value((truthy(double(i32(i_83277) & i32(1.0))) ? 1.0 : (-1.0))), ({ const Value t187067[] = {Value(std::sin(({ double t187068 = (num(t_83261) * 1.3); (t187068 + (i_83277 * 2.0)); }))), Value(0.1), Value(0.5)}; call(G.ease_223, undefined, t187067, uint32_t(3)); })})}; invoke(t187061, NM(2), SITE(123013), t187062, uint32_t(1)); }); });
} }
}
}
return l_83260;
}
// japan 110164
Value w13922(const Call& c) { (void)c;     Value c2_83339 = c[0]; 
double mid5_83340 = (num(({ Value t187190 = get(c2_83339, NM(98), SITE(123116)); add(t187190, get(c2_83339, NM(75), SITE(123117))); })) / 2.0); Value l_83341 = Value(array());
if (truthy(get(get(c2_83339, NM(90), SITE(123118)), NM(1637), SITE(123119)))) {
(void)({ const Value t187191 = l_83341; ({ const Value t187192[] = {listed({Value(mid5_83340), Value(800.0), listed({Value(150.0), Value(350.0), Value(1.4)}), Value(function(w13923, "", 1, {Value(mid5_83340)}, 2))})}; invoke(t187191, NM(2), SITE(123120), t187192, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83339, NM(90), SITE(123121)), NM(1647), SITE(123122)))) {
(void)({ const Value t187193 = l_83341; ({ const Value t187194[] = {listed({Value(mid5_83340), Value(1700.0), listed({Value(120.0), Value(660.0), Value(0.8)}), Value(function(w13924, "", 1, {Value(mid5_83340)}, 2))})}; invoke(t187193, NM(2), SITE(123123), t187194, uint32_t(1)); }); });
}
if (truthy(get(get(c2_83339, NM(90), SITE(123124)), NM(1648), SITE(123125)))) {
{
Value X_83344 = ({ Value t187196 = get(c2_83339, NM(98), SITE(123126)); add(t187196, Value((({ Value t187195 = get(c2_83339, NM(75), SITE(123127)); (num(t187195) - num(get(c2_83339, NM(98), SITE(123128)))); }) * 0.46))); });
(void)({ const Value t187197 = l_83341; ({ const Value t187198[] = {listed({X_83344, Value(880.0), listed({Value(1540.0), Value(140.0), Value(0.75)}), Value(function(w13925, "", 1, {X_83344}, 2)), Value(0.0)})}; invoke(t187197, NM(2), SITE(123129), t187198, uint32_t(1)); }); });
}
}
return l_83341;
}
// function 110862
Value w14011(const Call& c) { Globals& G = *now_; (void)c;   const Value w_83622 = c.fn->held_()[0]; Box* j_83721 = reinterpret_cast<Box*>(c.fn->held_()[1].b); const Value side7_83685 = c.fn->held_()[2];  Value v_83785 = c[0]; 
return Value((num(v_83785) * (0.93 + (0.13 * num(({ const Value t188289[] = {get(w_83622, NM(106), SITE(124153)), Value(84.0), j_83721->v, add(side7_83685, Value(1.0))}; call(G.hash_224, undefined, t188289, uint32_t(4)); }))))));
}
// function 110898
Value w14025(const Call& c) { (void)c;     Value v_83820 = c[0]; Value i2_83821 = c[1]; 
return add(v_83820, Value((num(i2_83821) * 7.0)));
}
// function 110959
Value w14043(const Call& c) { (void)c;     Value i_83867 = c[0]; 
return Value((equal(get(i_83867, NM(56), SITE(124218)), TX(40)) || (equal(get(i_83867, NM(56), SITE(124219)), TX(41)) && ({ Value t188337 = get(i_83867, NM(106), SITE(124220)); !equal(t188337, ({ 0.0; undefined; })); }))));
}
// lat2 111961
Value f14204(Value e_84935, Value i_84922, Value off3_84929) { 
return (less(get(i_84922, NM(84), SITE(126374)), Value(0.0), 0) ? Value(((-num(get(e_84935, NM(1662), SITE(126372)))) - num(off3_84929))) : add(get(e_84935, NM(1663), SITE(126373)), off3_84929));
}
// paint 112150
Value w14228(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_85056 = c[0]; 
Value m3_85057 = ({ const Value t190707 = self; ({ const Value t190708[] = {q2_85056}; invoke(t190707, NM(3205), SITE(126637), t190708, uint32_t(1)); }); });
Value r_85058 = undefined;
do {
(void)(r_85058 = ({ const Value t190709 = m3_85057; invoke(t190709, NM(494), SITE(126638), nullptr, uint32_t(0)); }));
} while (!truthy(get(r_85058, NM(858), SITE(126639))));
return get(r_85058, NM(495), SITE(126640));
}
// ov 113887
Value w14311(const Call& c) { Globals& G = *now_; (void)c;     Value x_85423 = c[0]; Value y_85424 = c[1]; Value a2_85425 = c[2]; Value t191603 = c[3]; if (t191603.undef()) t191603 = a2_85425; Value b_85426 = t191603; 
return glue({TX(1643), ({ const Value t191604[] = {Value((num(x_85423) - num(a2_85425)))}; call(G.N4_3622, undefined, t191604, uint32_t(1)); }), TX(1), ({ const Value t191605[] = {y_85424}; call(G.N4_3622, undefined, t191605, uint32_t(1)); }), TX(8815), ({ const Value t191606[] = {a2_85425}; call(G.N4_3622, undefined, t191606, uint32_t(1)); }), TX(1), ({ const Value t191607[] = {b_85426}; call(G.N4_3622, undefined, t191607, uint32_t(1)); }), TX(2588), ({ const Value t191608[] = {Value((2.0 * num(a2_85425)))}; call(G.N4_3622, undefined, t191608, uint32_t(1)); }), TX(8816), ({ const Value t191609[] = {a2_85425}; call(G.N4_3622, undefined, t191609, uint32_t(1)); }), TX(1), ({ const Value t191610[] = {b_85426}; call(G.N4_3622, undefined, t191610, uint32_t(1)); }), TX(2588), ({ const Value t191611[] = {Value(((-2.0) * num(a2_85425)))}; call(G.N4_3622, undefined, t191611, uint32_t(1)); }), TX(8817)});
}
// livery 114441
Value w14352(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85550 = c[0]; Value s2_85551 = c[1]; Value t192023 = c[2]; if (t192023.undef()) t192023 = get(get(P14_85550, NM(112), SITE(127575)), NM(561), SITE(127576)); Value k_85552 = t192023; 
return ({ const Value t192024[] = {P14_85550, ({ const Value t192025[] = {s2_85551}; call(G.shell2_3630, undefined, t192025, uint32_t(1)); }), Value(function(w14353, "", 0, {k_85552, P14_85550}, 2))}; call(G.inside9_3632, undefined, t192024, uint32_t(3)); });
}
// lid 115330
Value w14415(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85719 = c[0]; 
(void)({ const Value t193019 = P14_85719; ({ const Value t193020[] = {({ const Value t193021[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3625, undefined, t193021, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t193019, NM(181), SITE(127852), t193020, uint32_t(3)); }); });
(void)({ const Value t193022 = P14_85719; ({ const Value t193023[] = {({ const Value t193024[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3625, undefined, t193024, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t193022, NM(181), SITE(127853), t193023, uint32_t(3)); }); });
return undefined;
}
// face 115420
Value w14425(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85732 = c[0]; 
(void)({ const Value t193100 = P14_85732; ({ const Value t193101[] = {({ const Value t193102[] = {Value((-101.0)), Value(74.0), Value(101.0), Value(100.0)}; call(G.bx_3625, undefined, t193102, uint32_t(4)); }), TX(2555)}; invoke(t193100, NM(181), SITE(127872), t193101, uint32_t(2)); }); });
return undefined;
}
// back 115529
Value w14433(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85757 = c[0]; 
(void)({ const Value t193224 = P14_85757; ({ const Value t193225[] = {({ const Value t193226[] = {Value((-72.0)), Value(66.0), Value(72.0), Value(130.0), Value(3.0)}; call(G.bx_3625, undefined, t193226, uint32_t(5)); }), Value(0.8), TX(2498), Value(0.8)}; invoke(t193224, NM(183), SITE(127912), t193225, uint32_t(4)); }); });
(void)({ const Value t193227 = P14_85757; ({ const Value t193228[] = {({ const Value t193229[] = {Value(58.0), Value(70.0), Value(68.0), Value(75.0), Value(1.0)}; call(G.bx_3625, undefined, t193229, uint32_t(5)); }), TX(2503)}; invoke(t193227, NM(96), SITE(127913), t193228, uint32_t(2)); }); });
(void)({ const Value t193230[] = {P14_85757, Value(20.0), Value(104.0), Value(36.0), TX(2525)}; call(G.spare_3671, undefined, t193230, uint32_t(5)); });
(void)({ const Value t193231[] = {P14_85757, listed({listed({Value(76.0), Value(84.0)}), listed({Value(86.0), Value(84.0)}), listed({Value(86.0), Value(114.0)}), listed({Value(76.0), Value(114.0)})}), TX(8924), Value(true), Value(1.2), TX(2503)}; call(G.lam_6667, undefined, t193231, uint32_t(6)); });
(void)({ const Value t193232 = P14_85757; ({ const Value t193233[] = {({ const Value t193234[] = {Value((-84.0)), Value(50.0), Value(84.0), Value(62.0), Value(2.0)}; call(G.bx_3625, undefined, t193234, uint32_t(5)); }), TX(2503)}; invoke(t193232, NM(181), SITE(127914), t193233, uint32_t(2)); }); });
(void)({ const Value t193235[] = {P14_85757, Value(92.0), TX(1830), Value((-46.0))}; call(G.plate4_6671, undefined, t193235, uint32_t(4)); });
(void)({ const Value t193236 = P14_85757; ({ const Value t193237[] = {({ const Value t193238[] = {Value((-14.0)), Value(40.0), Value((-2.0)), Value(52.0), Value(1.0)}; call(G.bx_3625, undefined, t193238, uint32_t(5)); }), TX(2524), Value(0.8)}; invoke(t193236, NM(181), SITE(127915), t193237, uint32_t(3)); }); });
(void)({ const Value t193239 = P14_85757; ({ const Value t193240[] = {TX(8933), Value(2.6), TX(2503), Value(1.0)}; invoke(t193239, NM(183), SITE(127916), t193240, uint32_t(4)); }); });
(void)({ const Value t193241[] = {P14_85757, Value(56.0), Value(48.0), Value(3.0)}; call(G.pipe2_3640, undefined, t193241, uint32_t(4)); });
return undefined;
}
// nose 116122
Value w14483(const Call& c) { (void)c;   const Value q2_85850 = c.fn->held_()[0];  Value P14_85851 = c[0]; 
(void)({ Value t193895 = get(q2_85850, NM(77), SITE(128089)); f4588(P14_85851, t193895, get(q2_85850, NM(2512), SITE(128090))); });
return undefined;
}
// nose 116534
Value w14511(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85913 = c[0]; 
(void)({ const Value t194201 = P14_85913; ({ const Value t194202[] = {({ const Value t194203[] = {Value((-110.0)), Value(92.0), Value(110.0), Value(246.0)}; call(G.bx_3625, undefined, t194203, uint32_t(4)); }), TX(1424), Value(0.3)}; invoke(t194201, NM(181), SITE(128182), t194202, uint32_t(3)); }); });
(void)({ const Value t194204[] = {P14_85913, Value(100.0), Value(312.0), TX(1426)}; call(G.tops_3704, undefined, t194204, uint32_t(4)); });
(void)f4599(P14_85913, made(SHAPE(2056), {Value(98.0), Value(40.0), Value(244.0), listed({Value(152.0), Value(88.0), Value(222.0), Value(83.0), Value(9.0), Value((-1.4)), Value(1.6)}), Value(188.0), Value(1.0), listed({Value(98.0), Value(126.0), Value(50.0), Value(56.0), Value(3.0)}), listed({Value(40.0), Value(82.0)}), Value(function(w14512, "lamps", 1, {}, 0))}));
(void)({ const Value t194205 = P14_85913; ({ const Value t194206[] = {({ const Value t194207[] = {Value(132.0), Value(74.0), Value(146.0), Value(82.0), Value(4.0)}; call(G.pan2_3627, undefined, t194207, uint32_t(5)); }), Value(0.5), TX(2498), Value(0.5)}; invoke(t194205, NM(183), SITE(128183), t194206, uint32_t(4)); }); });
(void)({ const Value t194208 = P14_85913; ({ const Value t194209[] = {({ const Value t194210[] = {Value((-14.0)), Value(233.0), Value(14.0), Value(238.0), Value(1.0)}; call(G.bx_3625, undefined, t194210, uint32_t(5)); }), TX(1426), Value(0.9)}; invoke(t194208, NM(181), SITE(128184), t194209, uint32_t(3)); }); });
return undefined;
}
// strip2 118031
Value w14616(const Call& c) { Globals& G = *now_; (void)c;     Value P14_86227 = c[0]; Value kind3_86228 = c[1]; Value d_86229 = c[2]; 
(void)({ const Value t196087 = P14_86227; ({ const Value t196088[] = {d_86229, TX(1424)}; invoke(t196087, NM(96), SITE(128810), t196088, uint32_t(2)); }); });
(void)({ const Value t196089 = P14_86227; ({ const Value t196090[] = {d_86229, Value(1.8), TX(1424), Value(1.0)}; invoke(t196089, NM(1799), SITE(128811), t196090, uint32_t(4)); }); });
(void)({ const Value t196091 = P14_86227; ({ const Value t196092[] = {kind3_86228, d_86229}; invoke(t196091, NM(257), SITE(128812), t196092, uint32_t(2)); }); });
if (truthy(({ const Value t196093[] = {P14_86227}; call(G.dim9_3634, undefined, t196093, uint32_t(1)); }))) {
{
Value n3_86230 = ({ const Value t196098 = ({ const Value t196096 = ({ const Value t196094 = d_86229; ({ const Value t196095[] = {regex(TX(6693), "g")}; invoke(t196094, NM(1043), SITE(128813), t196095, uint32_t(1)); }); }); ({ const Value t196097[] = {global(NM(1041), SITE(128814))}; invoke(t196096, NM(16), SITE(128815), t196097, uint32_t(1)); }); }); ({ const Value t196099[] = {Value(function(w14617, "", 2, {}, 2))}; invoke(t196098, NM(52), SITE(128816), t196099, uint32_t(1)); }); }); double a2_86231 = num(({ const Value t196100 = global(NM(14), SITE(128817)); ({ Arr* t196101 = array(1); spread(t196101, n3_86230); const Value t196101r = invoke(t196100, NM(287), SITE(128818), t196101->a, uint32_t(t196101->n)); keep(t196101); t196101r; }); })); double b_86232 = num(({ const Value t196102 = global(NM(14), SITE(128819)); ({ Arr* t196103 = array(1); spread(t196103, n3_86230); const Value t196103r = invoke(t196102, NM(288), SITE(128820), t196103->a, uint32_t(t196103->n)); keep(t196103); t196103r; }); }));
(void)({ const Value t196104 = P14_86227; ({ const Value t196105[] = {d_86229, Value(a2_86231), Value(b_86232), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), TX(1424), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.26)})})}; invoke(t196104, NM(1800), SITE(128821), t196105, uint32_t(4)); }); });
}
}
return undefined;
}
// D9 121086
double f14777(Value p_86951, Value q2_86952) { 
return ({ const double t201442 = ({ double t201441 = ({ Value t201439 = element(p_86951, 0.0); (num(t201439) - num(element(q2_86952, 0.0))); }); Jhypot(t201441, ({ Value t201440 = element(p_86951, 1.0); (num(t201440) - num(element(q2_86952, 1.0))); })); }); truthy(t201442) ? t201442 : 0.000001; });
}
// dash 122979
Value w14867(const Call& c) { Globals& G = *now_; (void)c;     Value P14_87406 = c[0]; 
(void)({ const Value t205360 = P14_87406; ({ const Value t205361[] = {({ const Value t205362[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3784, undefined, t205362, uint32_t(5)); }), TX(1423)}; invoke(t205360, NM(96), SITE(131921), t205361, uint32_t(2)); }); });
(void)({ const Value t205363 = P14_87406; ({ const Value t205364[] = {({ const Value t205365[] = {Value(9.6), Value((-34.0)), Value(6.4), Value(9.0), Value(1.6)}; call(G.box6_3784, undefined, t205365, uint32_t(5)); }), Value((-34.0)), Value((-25.0)), listed({listed({Value(0.0), listed({Value(58.0), Value(64.0), Value(68.0)})}), listed({Value(1.0), TX(1575), Value(0.5)})})}; invoke(t205363, NM(1800), SITE(131922), t205364, uint32_t(4)); }); });
Value t_87407 = ({ const Value t205366[] = {TX(10773)}; call(G.half2_3779, undefined, t205366, uint32_t(1)); });
(void)({ const Value t205367 = P14_87406; ({ const Value t205368[] = {t_87407}; invoke(t205367, NM(181), SITE(131923), t205368, uint32_t(1)); }); });
(void)({ const Value t205369 = P14_87406; ({ const Value t205370[] = {t_87407, Value((-66.0)), Value((-28.0)), listed({listed({Value(0.0), TX(1766), Value(0.8)}), listed({Value(0.5), TX(1766), Value(0.1)}), listed({Value(0.85), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.9)})})}; invoke(t205369, NM(236), SITE(131924), t205370, uint32_t(4)); }); });
(void)({ const Value t205371 = P14_87406; ({ const Value t205372[] = {t_87407, Value((-36.0)), Value(36.0), listed({listed({Value(0.0), TX(1766), Value(0.9)}), listed({Value(0.24), TX(1766), Value(0.0)}), listed({Value(0.33), TX(1355), Value(0.35)}), listed({Value(0.42), TX(1766), Value(0.0)}), listed({Value(0.58), TX(1766), Value(0.0)}), listed({Value(0.67), TX(1355), Value(0.35)}), listed({Value(0.76), TX(1766), Value(0.0)}), listed({Value(1.0), TX(1766), Value(0.9)})})}; invoke(t205371, NM(1798), SITE(131925), t205372, uint32_t(4)); }); });
(void)({ const Value t205373 = P14_87406; ({ const Value t205374[] = {t_87407, Value(0.5), TX(2498), Value(0.8)}; invoke(t205373, NM(183), SITE(131926), t205374, uint32_t(4)); }); });
Value c2_87408 = ({ const Value t205375[] = {TX(10774)}; call(G.half2_3779, undefined, t205375, uint32_t(1)); });
(void)({ const Value t205376 = P14_87406; ({ const Value t205377[] = {c2_87408, TX(1423)}; invoke(t205376, NM(181), SITE(131927), t205377, uint32_t(2)); }); });
(void)({ const Value t205378 = P14_87406; ({ const Value t205379[] = {c2_87408, Value((-66.0)), Value((-24.6)), listed({listed({Value(0.0), listed({Value(80.0), Value(88.0), Value(93.0)})}), listed({Value(0.4), TX(1423)}), listed({Value(0.55), listed({Value(96.0), Value(106.0), Value(112.0)})}), listed({Value(0.8), TX(1423)}), listed({Value(1.0), TX(1575)})})}; invoke(t205378, NM(236), SITE(131928), t205379, uint32_t(4)); }); });
(void)({ const Value t205380 = P14_87406; ({ const Value t205381[] = {c2_87408, Value(0.45), TX(1424), Value(0.6)}; invoke(t205380, NM(183), SITE(131929), t205381, uint32_t(4)); }); });
(void)({ const Value t205382 = P14_87406; ({ const Value t205383[] = {({ const Value t205384[] = {Value(0.0), Value((-35.2)), Value(9.5)}; call(G.ov2_3783, undefined, t205384, uint32_t(3)); }), listed({Value(70.0), Value(77.0), Value(82.0)})}; invoke(t205382, NM(181), SITE(131930), t205383, uint32_t(2)); }); });
(void)({ const Value t205385 = P14_87406; ({ const Value t205386[] = {({ const Value t205387[] = {Value(0.0), Value((-35.2)), Value(8.9)}; call(G.ov2_3783, undefined, t205387, uint32_t(3)); }), TX(1424)}; invoke(t205385, NM(181), SITE(131931), t205386, uint32_t(2)); }); });
for (Walk t205388(listed({listed({Value((-8.9)), Value((-28.8)), TX(45)}), listed({Value(8.9), Value((-28.8)), listed({Value(52.0), Value(104.0), Value(66.0)})}), listed({Value(10.5), Value((-39.0)), TX(1426)})})); t205388.next();) { const Value t205389 = listOf(t205388.now()); Value x_87409 = element(t205389, 0.0); Value y_87410 = element(t205389, 1.0); Value q2_87411 = element(t205389, 2.0);
(void)({ const Value t205390 = P14_87406; ({ const Value t205391[] = {({ const Value t205392[] = {x_87409, y_87410, Value(0.9)}; call(G.ov2_3783, undefined, t205392, uint32_t(3)); }), q2_87411}; invoke(t205390, NM(181), SITE(131932), t205391, uint32_t(2)); }); });
}
return undefined;
}
// el 125057
Value w14961(const Call& c) { (void)c;     Value x_87927 = c[0]; Value y_87928 = c[1]; Value a2_87929 = c[2]; Value t208887 = c[3]; if (t208887.undef()) t208887 = a2_87929; Value b_87930 = t208887; 
return glue({TX(1643), Value((num(x_87927) - num(a2_87929))), TX(1), y_87928, TX(8815), a2_87929, TX(1), b_87930, TX(2588), Value((2.0 * num(a2_87929))), TX(8816), a2_87929, TX(1), b_87930, TX(2588), Value(((-2.0) * num(a2_87929))), TX(8817)});
}
// draw 125889
Value w15003(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88137 = c[0]; 
Value c2_88138 = listed({Value(52.0), Value(56.0), Value(60.0)}); Value d_88139 = TX(11796);
(void)({ const Value t210395 = P14_88137; ({ const Value t210396[] = {d_88139, c2_88138}; invoke(t210395, NM(181), SITE(133850), t210396, uint32_t(2)); }); });
(void)({ const Value t210397 = P14_88137; ({ const Value t210398[] = {d_88139, Value((-18.0)), Value(7.0), listed({listed({Value(0.0), TX(1424), Value(0.35)}), listed({Value(1.0), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)})})}; invoke(t210397, NM(236), SITE(133851), t210398, uint32_t(4)); }); });
(void)({ const Value t210399 = P14_88137; ({ const Value t210400[] = {d_88139, Value(0.4), TX(1424), Value(0.8)}; invoke(t210399, NM(183), SITE(133852), t210400, uint32_t(4)); }); });
(void)({ const Value t210401 = P14_88137; ({ const Value t210402[] = {({ const Value t210403[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3865, undefined, t210403, uint32_t(3)); }), TX(1424)}; invoke(t210401, NM(181), SITE(133853), t210402, uint32_t(2)); }); });
(void)({ const Value t210404 = P14_88137; ({ const Value t210405[] = {({ const Value t210406[] = {Value(12.4), Value(1.6), Value(2.6)}; call(G.el_3865, undefined, t210406, uint32_t(3)); }), Value(0.4), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.6)}; invoke(t210404, NM(183), SITE(133854), t210405, uint32_t(4)); }); });
(void)({ const Value t210407[] = {P14_88137, Value(18.7), Value(3.0), listed({Value(46.0), Value(50.0), Value(54.0)}), listed({Value(112.0), Value(118.0), Value(122.0)})}; call(G.rim3_3875, undefined, t210407, uint32_t(5)); });
(void)({ const Value t210408 = P14_88137; ({ const Value t210409[] = {({ const Value t210410[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210410, uint32_t(5)); }), listed({Value(168.0), Value(34.0), Value(30.0)})}; invoke(t210408, NM(181), SITE(133855), t210409, uint32_t(2)); }); });
(void)({ const Value t210411 = P14_88137; ({ const Value t210412[] = {({ const Value t210413[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210413, uint32_t(5)); }), Value(0.4), Value(5.8), listed({listed({Value(0.0), TX(1424), Value(0.25)}), listed({Value(1.0), TX(1575), Value(0.18)})})}; invoke(t210411, NM(236), SITE(133856), t210412, uint32_t(4)); }); });
(void)({ const Value t210414 = P14_88137; ({ const Value t210415[] = {({ const Value t210416[] = {Value((-6.8)), Value(0.4), Value(12.0), Value(5.4), Value(2.4)}; call(G.rr_3864, undefined, t210416, uint32_t(5)); }), Value(0.35), TX(1424), Value(0.8)}; invoke(t210414, NM(183), SITE(133857), t210415, uint32_t(4)); }); });
return undefined;
}
// rear 128497
Value w15098(const Call& c) { Globals& G = *now_; (void)c;     Value P14_88854 = c[0]; 
(void)({ const Value t214774 = P14_88854; ({ const Value t214775[] = {({ const Value t214776[] = {Value((-60.0)), Value(15.0), Value(120.0), Value(18.0)}; call(G.box6_3784, undefined, t214776, uint32_t(4)); }), TX(1424)}; invoke(t214774, NM(181), SITE(135577), t214775, uint32_t(2)); }); });
(void)({ const Value t214777 = P14_88854; ({ const Value t214778[] = {Value(73.4), Value(30.0), Value(22.5)}; invoke(t214777, NM(539), SITE(135578), t214778, uint32_t(3)); }); });
(void)({ const Value t214779[] = {P14_88854, ({ const Value t214780[] = {G.E45r_3921}; call(G.half2_3779, undefined, t214780, uint32_t(1)); }), Value(172.0), Value(15.0), Value(113.0), Value(79.0)}; call(G.paint2_3786, undefined, t214779, uint32_t(6)); });
Value T4_88855 = ({ const Value t214781[] = {TX(12660)}; call(G.half2_3779, undefined, t214781, uint32_t(1)); });
(void)({ const Value t214782 = P14_88854; ({ const Value t214783[] = {T4_88855, listed({Value(28.0), Value(30.0), Value(32.0)})}; invoke(t214782, NM(181), SITE(135579), t214783, uint32_t(2)); }); });
(void)({ const Value t214784 = P14_88854; ({ const Value t214785[] = {T4_88855, Value(102.0), Value(113.0), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.5), listed({Value(56.0), Value(60.0), Value(63.0)}), Value(0.6)}), listed({Value(1.0), listed({Value(88.0), Value(93.0), Value(97.0)}), Value(0.9)})})}; invoke(t214784, NM(236), SITE(135580), t214785, uint32_t(4)); }); });
(void)({ const Value t214786 = P14_88854; ({ const Value t214787[] = {({ const Value t214788[] = {TX(12661)}; call(G.shut_3781, undefined, t214788, uint32_t(1)); }), Value(87.0), Value(105.0), listed({listed({Value(0.0), TX(1416), Value(0.2)}), listed({Value(0.6), TX(1355), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.5)})})}; invoke(t214786, NM(1800), SITE(135581), t214787, uint32_t(4)); }); });
(void)({ const Value t214789 = P14_88854; ({ const Value t214790[] = {({ const Value t214791[] = {TX(12662)}; call(G.shut_3781, undefined, t214791, uint32_t(1)); }), Value(87.0), Value(104.0), listed({listed({Value(0.0), TX(1355), Value(0.3)}), listed({Value(1.0), TX(1355), Value(0.1)})})}; invoke(t214789, NM(1800), SITE(135582), t214790, uint32_t(4)); }); });
(void)({ const Value t214792 = P14_88854; ({ const Value t214793[] = {({ const Value t214794[] = {TX(12663)}; call(G.run4_3782, undefined, t214794, uint32_t(1)); }), Value(0.45), TX(2498), Value(0.6)}; invoke(t214792, NM(1799), SITE(135583), t214793, uint32_t(4)); }); });
(void)({ const Value t214795 = P14_88854; ({ const Value t214796[] = {({ const Value t214797[] = {TX(12664)}; call(G.half2_3779, undefined, t214797, uint32_t(1)); }), listed({Value(15.0), Value(17.0), Value(19.0)})}; invoke(t214795, NM(181), SITE(135584), t214796, uint32_t(2)); }); });
(void)({ const Value t214798 = P14_88854; ({ const Value t214799[] = {({ const Value t214800[] = {TX(12665)}; call(G.half2_3779, undefined, t214800, uint32_t(1)); }), Value(93.0), Value(104.0), listed({listed({Value(0.0), listed({Value(24.0), Value(30.0), Value(35.0)})}), listed({Value(0.5), TX(1410)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t214798, NM(236), SITE(135585), t214799, uint32_t(4)); }); });
(void)({ const Value t214801 = P14_88854; ({ const Value t214802[] = {({ const Value t214803[] = {TX(12666)}; call(G.shut_3781, undefined, t214803, uint32_t(1)); }), listed({Value(13.0), Value(15.0), Value(17.0)}), Value(0.75)}; invoke(t214801, NM(96), SITE(135586), t214802, uint32_t(3)); }); });
(void)({ const Value t214804 = P14_88854; ({ const Value t214805[] = {({ const Value t214806[] = {Value((-9.6)), Value(98.6), Value(19.2), Value(4.2), Value(1.8)}; call(G.box6_3784, undefined, t214806, uint32_t(5)); }), TX(1424), Value(0.8)}; invoke(t214804, NM(181), SITE(135587), t214805, uint32_t(3)); }); });
Value l_88856 = ({ const Value t214807[] = {TX(12667)}; call(G.half2_3779, undefined, t214807, uint32_t(1)); });
(void)({ const Value t214808 = P14_88854; ({ const Value t214809[] = {l_88856, Value(79.0), Value(92.4), listed({listed({Value(0.0), TX(1416), Value(0.1)}), listed({Value(1.0), TX(1355), Value(0.3)})})}; invoke(t214808, NM(236), SITE(135588), t214809, uint32_t(4)); }); });
(void)({ const Value t214810 = P14_88854; ({ const Value t214811[] = {({ const Value t214812[] = {TX(12668)}; call(G.run4_3782, undefined, t214812, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.55)}; invoke(t214810, NM(183), SITE(135589), t214811, uint32_t(4)); }); });
(void)({ const Value t214813 = P14_88854; ({ const Value t214814[] = {({ const Value t214815[] = {TX(12669)}; call(G.shut_3781, undefined, t214815, uint32_t(1)); }), listed({Value(14.0), Value(16.0), Value(17.0)})}; invoke(t214813, NM(96), SITE(135590), t214814, uint32_t(2)); }); });
for (Walk t214816(listed({Value(87.4), Value(88.3), Value(89.2), Value(90.1)})); t214816.next();) { Value y_88861 = t214816.now();
(void)({ const Value t214817 = P14_88854; ({ const Value t214818[] = {glue({TX(12670), y_88861, TX(12671)}), Value(0.35), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.75)}; invoke(t214817, NM(1799), SITE(135591), t214818, uint32_t(4)); }); });
}
Value lip_88857 = ({ const Value t214819[] = {TX(12672)}; call(G.half2_3779, undefined, t214819, uint32_t(1)); });
(void)({ const Value t214820 = P14_88854; ({ const Value t214821[] = {lip_88857}; invoke(t214820, NM(181), SITE(135592), t214821, uint32_t(1)); }); });
(void)({ const Value t214822 = P14_88854; ({ const Value t214823[] = {lip_88857, Value(67.0), Value(83.6), listed({listed({Value(0.0), TX(1416), Value(0.3)}), listed({Value(0.5), TX(1355), Value(0.06)}), listed({Value(1.0), TX(1355), Value(0.55)})})}; invoke(t214822, NM(236), SITE(135593), t214823, uint32_t(4)); }); });
(void)({ const Value t214824 = P14_88854; ({ const Value t214825[] = {({ const Value t214826[] = {TX(12673)}; call(G.arch2_3780, undefined, t214826, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.8)}; invoke(t214824, NM(183), SITE(135594), t214825, uint32_t(4)); }); });
(void)({ const Value t214827 = P14_88854; ({ const Value t214828[] = {({ const Value t214829[] = {Value(0.0), Value(80.4), Value(9.0), Value(1.7), Value(0.8)}; call(G.box6_3784, undefined, t214829, uint32_t(5)); }), TX(1424), Value(0.7)}; invoke(t214827, NM(96), SITE(135595), t214828, uint32_t(3)); }); });
(void)({ const Value t214830 = P14_88854; ({ const Value t214831[] = {TX(1421), ({ const Value t214832[] = {Value((-8.4)), Value(80.6), Value(16.8), Value(1.3), Value(0.6)}; call(G.box6_3784, undefined, t214832, uint32_t(5)); }), TX(8806)}; invoke(t214830, NM(257), SITE(135596), t214831, uint32_t(3)); }); });
Value h4_88858 = ({ const Value t214833[] = {TX(12674)}; call(G.half2_3779, undefined, t214833, uint32_t(1)); });
(void)({ const Value t214834 = P14_88854; ({ const Value t214835[] = {h4_88858, Value(65.0), Value(79.5), listed({listed({Value(0.0), TX(1355), Value(0.14)}), listed({Value(0.5), TX(1416), Value(0.06)}), listed({Value(1.0), TX(1766), Value(0.6)})})}; invoke(t214834, NM(236), SITE(135597), t214835, uint32_t(4)); }); });
(void)({ const Value t214836 = P14_88854; ({ const Value t214837[] = {({ const Value t214838[] = {TX(12675)}; call(G.arch2_3780, undefined, t214838, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.5)}; invoke(t214836, NM(183), SITE(135598), t214837, uint32_t(4)); }); });
for (Walk t214839(listed({listed({Value(55.6), Value(71.6), TX(46)}), listed({Value(40.0), Value(72.6), TX(1857)})})); t214839.next();) { const Value t214840 = listOf(t214839.now()); Value x_88862 = element(t214840, 0.0); Value y_88863 = element(t214840, 1.0); Value k_88864 = element(t214840, 2.0);
{
(void)({ const Value t214841 = P14_88854; ({ const Value t214842[] = {({ const Value t214843[] = {x_88862, y_88863, Value(7.0)}; call(G.ov2_3783, undefined, t214843, uint32_t(3)); }), listed({Value(12.0), Value(12.0), Value(13.0)})}; invoke(t214841, NM(96), SITE(135599), t214842, uint32_t(2)); }); });
(void)({ const Value t214844 = P14_88854; ({ const Value t214845[] = {TX(160), ({ const Value t214846[] = {x_88862, y_88863, Value(5.9)}; call(G.ov2_3783, undefined, t214846, uint32_t(3)); }), listed({Value(122.0), Value(8.0), Value(12.0)})}; invoke(t214844, NM(257), SITE(135600), t214845, uint32_t(3)); }); });
if (equal(k_88864, TX(46))) {
(void)({ const Value t214847 = P14_88854; ({ const Value t214848[] = {TX(4885), ({ const Value t214849[] = {x_88862, y_88863, Value(3.5)}; call(G.ov2_3783, undefined, t214849, uint32_t(3)); }), listed({Value(158.0), Value(14.0), Value(18.0)})}; invoke(t214847, NM(257), SITE(135601), t214848, uint32_t(3)); }); });
} else {
(void)({ const Value t214850 = P14_88854; ({ const Value t214851[] = {TX(1857), ({ const Value t214852[] = {x_88862, y_88863, Value(3.2)}; call(G.ov2_3783, undefined, t214852, uint32_t(3)); }), listed({Value(150.0), Value(34.0), Value(26.0)})}; invoke(t214850, NM(257), SITE(135602), t214851, uint32_t(3)); }); });
}
(void)({ const Value t214853 = P14_88854; ({ const Value t214854[] = {({ const Value t214855[] = {x_88862, y_88863, Value(4.2)}; call(G.ov2_3783, undefined, t214855, uint32_t(3)); }), Value(0.7), listed({Value(54.0), Value(4.0), Value(8.0)}), Value(0.9)}; invoke(t214853, NM(1799), SITE(135603), t214854, uint32_t(4)); }); });
(void)({ const Value t214856 = P14_88854; ({ const Value t214857[] = {({ const Value t214858[] = {x_88862, y_88863, Value(5.9)}; call(G.ov2_3783, undefined, t214858, uint32_t(3)); }), Value((num(y_88863) - 6.0)), add(y_88863, Value(6.0)), listed({listed({Value(0.0), TX(1424), Value(0.3)}), listed({Value(0.55), TX(1575), Value(0.0)}), listed({Value(1.0), TX(1575), Value(0.12)})})}; invoke(t214856, NM(1800), SITE(135604), t214857, uint32_t(4)); }); });
(void)({ const Value t214859 = P14_88854; ({ const Value t214860[] = {({ const Value t214861[] = {Value((num(x_88862) - 1.8)), add(y_88863, Value(2.8)), Value(1.5), Value(0.8)}; call(G.ov2_3783, undefined, t214861, uint32_t(4)); }), TX(1575), Value(0.4)}; invoke(t214859, NM(96), SITE(135605), t214860, uint32_t(3)); }); });
}
}
(void)({ const Value t214862 = P14_88854; ({ const Value t214863[] = {({ const Value t214864[] = {TX(12676)}; call(G.run4_3782, undefined, t214864, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t214862, NM(183), SITE(135606), t214863, uint32_t(4)); }); });
(void)({ const Value t214865 = P14_88854; ({ const Value t214866[] = {({ const Value t214867[] = {TX(12677)}; call(G.run4_3782, undefined, t214867, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.6)}; invoke(t214865, NM(183), SITE(135607), t214866, uint32_t(4)); }); });
Value M7_88859 = ({ const Value t214868[] = {TX(12678)}; call(G.half2_3779, undefined, t214868, uint32_t(1)); });
(void)({ const Value t214869 = P14_88854; ({ const Value t214870[] = {M7_88859, TX(1424)}; invoke(t214869, NM(181), SITE(135608), t214870, uint32_t(2)); }); });
(void)({ const Value t214871 = P14_88854; ({ const Value t214872[] = {M7_88859, Value(15.0), Value(54.0), listed({listed({Value(0.0), listed({Value(12.0), Value(13.0), Value(14.0)})}), listed({Value(1.0), listed({Value(32.0), Value(35.0), Value(37.0)})})})}; invoke(t214871, NM(236), SITE(135609), t214872, uint32_t(4)); }); });
(void)({ const Value t214873 = P14_88854; ({ const Value t214874[] = {({ const Value t214875[] = {TX(12679)}; call(G.arch2_3780, undefined, t214875, uint32_t(1)); }), Value(0.8), TX(1355), Value(0.3)}; invoke(t214873, NM(183), SITE(135610), t214874, uint32_t(4)); }); });
(void)({ const Value t214876 = P14_88854; ({ const Value t214877[] = {({ const Value t214878[] = {TX(12680)}; call(G.arch2_3780, undefined, t214878, uint32_t(1)); }), Value(0.5), TX(2498), Value(0.9)}; invoke(t214876, NM(183), SITE(135611), t214877, uint32_t(4)); }); });
{ double y_88865 = 31.0;
for (; (y_88865 < 53.0); (void)(y_88865 = (y_88865 + 1.7))) {
{
double w_88866 = ((y_88865 < 42.0) ? (60.0 - ((y_88865 - 31.0) * 0.42)) : (55.0 - ((y_88865 - 42.0) * 2.1)));
if ((w_88866 > 27.0)) {
(void)({ const Value t214880 = P14_88854; ({ const Value t214881[] = {glue({TX(12681), Value(y_88865), TX(9234), Value(Jround(w_88866))}), Value(0.35), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.55)}; invoke(t214880, NM(1799), SITE(135612), t214881, uint32_t(4)); }); });
}
}
} }
{ double x_88867 = 29.0;
for (; (x_88867 < 58.0); (void)(x_88867 = (x_88867 + 2.2))) {
(void)({ const Value t214883 = P14_88854; ({ const Value t214884[] = {glue({TX(1643), Value(x_88867), TX(12682), Value(Jround(((x_88867 < 44.0) ? 51.0 : (50.0 - ((x_88867 - 44.0) * 1.1)))))}), Value(0.3), listed({Value(66.0), Value(71.0), Value(75.0)}), Value(0.4)}; invoke(t214883, NM(1799), SITE(135613), t214884, uint32_t(4)); }); });
} }
(void)({ const Value t214885 = P14_88854; ({ const Value t214886[] = {TX(12683), ({ const Value t214887[] = {Value(51.0), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3784, undefined, t214887, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214885, NM(257), SITE(135614), t214886, uint32_t(3)); }); });
(void)({ const Value t214888 = P14_88854; ({ const Value t214889[] = {TX(12683), ({ const Value t214890[] = {Value((-55.0)), Value(38.0), Value(4.0), Value(2.4), Value(0.6)}; call(G.box6_3784, undefined, t214890, uint32_t(5)); }), listed({Value(126.0), Value(18.0), Value(20.0)})}; invoke(t214888, NM(257), SITE(135615), t214889, uint32_t(3)); }); });
(void)({ const Value t214891 = P14_88854; ({ const Value t214892[] = {Value(0.0), Value(41.0), Value(52.0), Value(11.4)}; invoke(t214891, NM(570), SITE(135616), t214892, uint32_t(4)); }); });
Value D9_88860 = ({ const Value t214893[] = {TX(12684)}; call(G.half2_3779, undefined, t214893, uint32_t(1)); });
(void)({ const Value t214894 = P14_88854; ({ const Value t214895[] = {D9_88860, Value(15.0), Value(31.0), listed({listed({Value(0.0), listed({Value(92.0), Value(98.0), Value(102.0)})}), listed({Value(0.5), listed({Value(142.0), Value(149.0), Value(153.0)})}), listed({Value(1.0), listed({Value(186.0), Value(192.0), Value(195.0)})})})}; invoke(t214894, NM(236), SITE(135617), t214895, uint32_t(4)); }); });
(void)({ const Value t214896 = P14_88854; ({ const Value t214897[] = {({ const Value t214898[] = {TX(12684)}; call(G.half2_3779, undefined, t214898, uint32_t(1)); }), Value(0.4), TX(2498), Value(0.8)}; invoke(t214896, NM(183), SITE(135618), t214897, uint32_t(4)); }); });
for (Walk t214899(listed({Value(18.0), Value(32.0), Value(46.0)})); t214899.next();) { Value x_88868 = t214899.now();
(void)({ const Value t214900 = P14_88854; ({ const Value t214901[] = {glue({TX(1643), x_88868, TX(12685), Value((num(x_88868) - 0.6)), TX(1), Value((less(x_88868, Value(30.0), 1) ? 30.4 : 28.0))}), Value(0.7), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t214900, NM(1799), SITE(135619), t214901, uint32_t(4)); }); });
}
(void)({ const Value t214902 = P14_88854; ({ const Value t214903[] = {({ const Value t214904[] = {Value((-10.0)), Value(17.4), Value(20.0), Value(9.0), Value(3.4)}; call(G.box6_3784, undefined, t214904, uint32_t(5)); }), TX(1424)}; invoke(t214902, NM(181), SITE(135620), t214903, uint32_t(2)); }); });
(void)({ const Value t214905 = P14_88854; ({ const Value t214906[] = {Value((-4.1)), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214905, NM(740), SITE(135621), t214906, uint32_t(5)); }); });
(void)({ const Value t214907 = P14_88854; ({ const Value t214908[] = {Value(4.1), Value(24.4), Value(3.3), Value(3.3), Value(false)}; invoke(t214907, NM(740), SITE(135622), t214908, uint32_t(5)); }); });
(void)({ const Value t214909 = P14_88854; ({ const Value t214910[] = {({ const Value t214911[] = {TX(12686)}; call(G.half2_3779, undefined, t214911, uint32_t(1)); }), TX(1424), Value(0.85)}; invoke(t214909, NM(181), SITE(135623), t214910, uint32_t(3)); }); });
(void)({ const Value t214912 = P14_88854; ({ const Value t214913[] = {({ const Value t214914[] = {TX(12687)}; call(G.run4_3782, undefined, t214914, uint32_t(1)); }), Value(0.55), TX(2498), Value(0.7)}; invoke(t214912, NM(1799), SITE(135624), t214913, uint32_t(4)); }); });
return undefined;
}
// draw 130814
Value w15231(const Call& c) { Globals& G = *now_; (void)c;     Value P14_89631 = c[0]; Value L3_89632 = c[1]; Value X_89633 = c[2]; 
const Value t219242 = listOf(({ const Value t219241[] = {P14_89631, L3_89632, X_89633, made(SHAPE(2082), {Value(0.86), Value(0.9), Value(7.0), Value(12.0), Value(6.0)})}; call(G.gap2_3953, undefined, t219241, uint32_t(4)); })); Value x_89634 = element(t219242, 0.0); Value y_89635 = element(t219242, 1.0);
(void)({ const Value t219243[] = {P14_89631, ({ const Value t219244[] = {Value((num(x_89634) * 0.66)), Value(0.0), Value((num(x_89634) * 0.7)), Value((num(y_89635) - 3.0)), Value(3.0)}; call(G.between4_3964, undefined, t219244, uint32_t(5)); }), Value(0.0), y_89635, Value(0.08)}; call(G.raise_3956, undefined, t219243, uint32_t(5)); });
(void)({ const Value t219245[] = {P14_89631, ({ const Value t219246[] = {Value((num(x_89634) * 0.66)), Value(0.0), Value((num(x_89634) * 0.7)), Value((num(y_89635) - 3.0)), Value(3.0)}; call(G.two5_3962, undefined, t219246, uint32_t(5)); }), Value(0.3), Value(1.4)}; call(G.fold_3955, undefined, t219245, uint32_t(4)); });
(void)({ const Value t219247[] = {P14_89631, Value((num(({ const Value t219248[] = {Value(4.0)}; call(X_89633, undefined, t219248, uint32_t(1)); })) * 0.86)), Value((num(({ const Value t219249[] = {Value((num(L3_89632) - 30.0))}; call(X_89633, undefined, t219249, uint32_t(1)); })) * 0.84)), Value(0.0), add(L3_89632, Value(20.0)), Value(7.0), Value(24.0), made(SHAPE(2078), {Value(3.0)})}; call(G.wing2_3951, undefined, t219247, uint32_t(8)); });
(void)({ const Value t219250[] = {P14_89631, listed({listed({Value(25.4), Value((num(L3_89632) * 0.34))}), listed({Value(36.6), Value((num(L3_89632) * 0.34))}), listed({Value(33.4), Value((num(L3_89632) * 0.385))}), listed({Value(31.6), Value((num(L3_89632) * 0.46))}), listed({Value(30.4), Value((num(L3_89632) * 0.46))}), listed({Value(28.6), Value((num(L3_89632) * 0.385))})}), made(SHAPE(2105), {Value(0.75), Value(1.4)})}; call(G.hole3_3957, undefined, t219250, uint32_t(3)); });
Value q2_89636 = ({ const Value t219251[] = {Value((num(L3_89632) - 36.0))}; call(X_89633, undefined, t219251, uint32_t(1)); });
(void)({ const Value t219252[] = {P14_89631, Value((num(q2_89636) * 0.66)), Value((num(q2_89636) * 0.94)), Value((num(L3_89632) - 64.0)), Value((num(L3_89632) - 38.0))}; call(G.lid4_3960, undefined, t219252, uint32_t(5)); });
return undefined;
}
// function 132285
Value w15433(const Call& c) { Globals& G = *now_; (void)c;     Value e_90481 = c[0]; 
return ({ Value t221158 = G.BOARD2_2838; element(t221158, get(e_90481, NM(135), SITE(138510))); });
}
// pair 133364
Value w15509(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_91089 = c[0]; Value P14_91090 = c[1]; Value l_91091 = c[2]; Value z_91092 = c[3]; Value r_91093 = c[4]; Value c2_91094 = c[5]; Value a2_91095 = c[6]; Value run9_91096 = c[7]; 
for (Walk t222753(((std::fabs(num(get(l_91091, NM(7), SITE(139976)))) < 0.04) ? listed({Value(0.0)}) : listed({get(l_91091, NM(7), SITE(139974)), Value((-num(get(l_91091, NM(7), SITE(139975)))))}))); t222753.next();) { Value x_91097 = t222753.now();
{
Value p_91098 = ({ const Value t222754[] = {x_91097, get(l_91091, NM(8), SITE(139977)), z_91092}; call(P14_91090, undefined, t222754, uint32_t(3)); });
(void)({ const Value t222755 = A3_91089; ({ const Value t222756[] = {p_91098, r_91093, c2_91094, a2_91095}; invoke(t222755, NM(824), SITE(139978), t222756, uint32_t(4)); }); });
if (truthy(run9_91096)) {
(void)({ const Value t222757 = A3_91089; ({ const Value t222758[] = {p_91098, Value(Jmin(0.16, (num(r_91093) * 0.26))), c2_91094, Value((num(a2_91095) * 0.8)), run9_91096}; invoke(t222757, NM(1455), SITE(139979), t222758, uint32_t(5)); }); });
}
}
}
return undefined;
}
// side7 134977
Value w15682(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const double H6_92062 = num(c.fn->held_()[0]); const Value base10_92064 = c.fn->held_()[1]; const Value vf_92059 = c.fn->held_()[2];  Value k_92072 = c[0]; Value t225291 = c[1]; if (t225291.undef()) t225291 = Value(0.0); Value o_92073 = t225291; Value t225292 = c[2]; if (t225292.undef()) t225292 = Value(0.0); Value g_92074 = t225292; 
return ({ const Value t225293 = listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.4), Value(0.5)}), listed({Value(3.4), Value(0.18)}), listed({Value(7.0), Value(0.0)}), listed({Value((H6_92062 * 0.25)), Value(0.0)}), listed({Value((H6_92062 * 0.5)), Value(0.0)}), listed({Value((H6_92062 * 0.75)), Value(0.0)}), listed({Value(H6_92062), Value(0.0)}), listed({Value((H6_92062 * 1.35)), Value(0.0)})}); ({ const Value t225294[] = {Value(function(w15683, "", 1, {Value(H6_92062), k_92072, base10_92064, g_92074, vf_92059, o_92073, self}, 2))}; invoke(t225293, NM(16), SITE(142023), t225294, uint32_t(1)); }); });
}
// phone 137717
Value w15904(const Call& c) { Globals& G = *now_; (void)c;     Value o_92957 = c[0]; Value u_92958 = c[1]; 
return ({ const Value t228442[] = {o_92957, Value(G.STAND2_4225), Value((1.0 + (std::sin((num(u_92958) * 0.9)) * 1.2))), Value(6.0), ((Jmod(num(u_92958), 3.4) > 2.0) ? TX(2736) : TX(762)), TX(6819)}; call(G.pose2_4241, undefined, t228442, uint32_t(6)); });
}
// ease11 141141
Value w16147(const Call& c) { (void)c;     Value x_94574 = c[0]; 
return Value(({ double t233232 = (num(x_94574) * num(x_94574)); (t233232 * (3.0 - (2.0 * num(x_94574)))); }));
}
// row4 141865
Value w16206(const Call& c) { (void)c;     Value cars6_94868 = c[0]; Value by3_94869 = c[1]; 
return ({ const Value t234290 = f4742(cars6_94868, by3_94869); ({ const Value t234291[] = {Value(function(w16207, "", 1, {}, 2))}; invoke(t234290, NM(472), SITE(149205), t234291, uint32_t(1)); }); });
}
// function 141865
Value w16208(const Call& c) { (void)c;     Value c2_94871 = c[0]; 
return get(c2_94871, NM(110), SITE(149208));
}
// function 141899
Value w16222(const Call& c) { Globals& G = *now_; (void)c;     Value p_94888 = c[0]; 
return Value(({ Value t234341 = get(p_94888, NM(49), SITE(149236)); equal(t234341, get(G.D7_4335, NM(937), SITE(149237))); }));
}
// function 142256
Value w16274(const Call& c) { (void)c;   const Value k_95008 = c.fn->held_()[0];  Value b2_95013 = c[0]; 
return ({ const Value t234815 = get(b2_95013, NM(18), SITE(149719)); ({ const Value t234816[] = {TX(2415), Value(equal(get(get(b2_95013, NM(2359), SITE(149720)), NM(122), SITE(149721)), k_95008))}; invoke(t234815, NM(19), SITE(149722), t234816, uint32_t(2)); }); });
}
// function 142873
Value w16321(const Call& c) { (void)c;     Value q2_95135 = c[0]; 
return Value(equal(get(q2_95135, NM(3603), SITE(150179)), Value(0.0)));
}
// function 143697
Value w16453(const Call& c) { Globals& G = *now_; (void)c;     Value e_95481 = c[0]; 
return Value(({ double t236867 = ({ Value t236864 = ({ const Value t236861[] = {e_95481, TX(1907), TX(1908), TX(14003)}; call(G.at12_4388, undefined, t236861, uint32_t(4)); }); (num(t236864) * num(({ const Value t236862 = e_95481; ({ const Value t236863[] = {Value((-1.0)), Value(4.0)}; invoke(t236862, NM(377), SITE(151568), t236863, uint32_t(2)); }); }))); }); (t236867 * (0.5 + (0.5 * num(({ const Value t236865 = e_95481; ({ const Value t236866[] = {Value(20.0), Value(190.0)}; invoke(t236865, NM(395), SITE(151569), t236866, uint32_t(2)); }); }))))); }));
}
// function 143744
Value w16497(const Call& c) { Globals& G = *now_; (void)c;     Value e_95525 = c[0]; 
return Value((({ Value t237170 = ({ Value t237167 = ({ const Value t237165[] = {e_95525, TX(14015), TX(7985)}; call(G.at12_4388, undefined, t237165, uint32_t(3)); }); add(t237167, Value((0.4 * num(({ const Value t237166[] = {e_95525, TX(7981), TX(14022), TX(14016)}; call(G.at12_4388, undefined, t237166, uint32_t(4)); }))))); }); (num(t237170) * num(({ Value t237169 = ({ double t237168 = (0.6 * num(get(e_95525, NM(263), SITE(151710)))); add(Value(t237168), get(e_95525, NM(3658), SITE(151711))); }); add(t237169, Value((0.5 * num(get(e_95525, NM(326), SITE(151712)))))); }))); }) * 0.7));
}
// function 143793
Value w16541(const Call& c) { Globals& G = *now_; (void)c;     Value e_95569 = c[0]; 
return Value(({ double t237471 = (({ double t237470 = (truthy(({ const Value t237468 = ({ const Value t237465 = e_95569; ({ const Value t237466[] = {TX(1854)}; invoke(t237465, NM(53), SITE(151858), t237466, uint32_t(1)); }); }); truthy(t237468) ? t237468 : ({ const Value t237467[] = {e_95569, TX(1907), TX(1908)}; call(G.at12_4388, undefined, t237467, uint32_t(3)); }); })) ? 1.0 : 0.0); (t237470 * num(({ const Value t237469[] = {e_95569, Value(3.0), Value(6.0)}; call(G.airy_4393, undefined, t237469, uint32_t(3)); }))); }) * 0.6); (t237471 * double(less(get(e_95569, NM(182), SITE(151859)), Value(2000.0), 0))); }));
}
// function 143815
Value w16562(const Call& c) { Globals& G = *now_; (void)c;     Value e_95590 = c[0]; 
return Value((({ double t237683 = ({ double t237680 = ({ Value t237676 = ({ Value t237674 = ({ Value t237671 = ({ const Value t237667 = e_95590; ({ const Value t237668[] = {Value(1500.0)}; invoke(t237667, NM(197), SITE(151939), t237668, uint32_t(1)); }); }); add(t237671, Value((0.5 * num(({ const Value t237669 = e_95590; ({ const Value t237670[] = {TX(52)}; invoke(t237669, NM(53), SITE(151940), t237670, uint32_t(1)); }); }))))); }); add(t237674, ({ const Value t237672 = e_95590; ({ const Value t237673[] = {TX(2388), Value(1000.0)}; invoke(t237672, NM(2188), SITE(151941), t237673, uint32_t(2)); }); })); }); (num(t237676) * num(({ const Value t237675[] = {e_95590}; call(G.week_4390, undefined, t237675, uint32_t(1)); }))); }); (t237680 * num(({ Value t237679 = ({ const Value t237677[] = {e_95590, Value(9.4), Value(10.2), Value(0.1)}; call(G.hours_4389, undefined, t237677, uint32_t(4)); }); add(t237679, ({ const Value t237678[] = {e_95590, Value(11.7), Value(12.7), Value(0.1)}; call(G.hours_4389, undefined, t237678, uint32_t(4)); })); }))); }); (t237683 * ((equal(get(e_95590, NM(78), SITE(151943)), TX(35)) || equal(get(e_95590, NM(78), SITE(151944)), TX(42))) ? (1.0 - num(({ const Value t237681 = e_95590; ({ const Value t237682[] = {Value(205.0), Value(243.0), Value(1.0)}; invoke(t237681, NM(395), SITE(151942), t237682, uint32_t(3)); }); }))) : 1.0)); }) * 0.8));
}
// function 143822
Value w16569(const Call& c) { Globals& G = *now_; (void)c;     Value e_95597 = c[0]; 
return Value((({ double t237728 = ({ Value t237724 = ({ const Value t237721[] = {e_95597, TX(2038), TX(7981), TX(14016), TX(14049), TX(14017), TX(1903)}; call(G.at12_4388, undefined, t237721, uint32_t(7)); }); (num(t237724) * num(add(({ const Value t237722 = e_95597; ({ const Value t237723[] = {Value(1600.0)}; invoke(t237722, NM(197), SITE(151960), t237723, uint32_t(1)); }); }), Value(0.4)))); }); (t237728 * num(({ Value t237727 = ({ const Value t237725[] = {e_95597, Value(6.0), Value(9.0)}; call(G.hours_4389, undefined, t237725, uint32_t(3)); }); add(t237727, Value((0.8 * num(({ const Value t237726[] = {e_95597, Value(15.5), Value(18.4)}; call(G.hours_4389, undefined, t237726, uint32_t(3)); }))))); }))); }) * 0.8));
}
// function 143964
Value w16651(const Call& c) { (void)c;     Value e_95687 = c[0]; 
return Value((({ Value t238120 = ({ Value t238118 = ({ const Value t238114 = e_95687; ({ const Value t238115[] = {Value(272.0), Value(330.0), Value(12.0)}; invoke(t238114, NM(395), SITE(152148), t238115, uint32_t(3)); }); }); add(t238118, Value((0.8 * num(({ const Value t238116 = e_95687; ({ const Value t238117[] = {Value(45.0), Value(85.0), Value(10.0)}; invoke(t238116, NM(395), SITE(152149), t238117, uint32_t(3)); }); }))))); }); (num(t238120) * num(({ Value t238119 = get(e_95687, NM(263), SITE(152150)); add(t238119, Value((0.5 * num(get(e_95687, NM(326), SITE(152151)))))); }))); }) * 1.1));
}
// function 144034
Value w16717(const Call& c) { (void)c;     Value e_95753 = c[0]; 
return Value((({ Value t238568 = ({ const Value t238564 = e_95753; ({ const Value t238565[] = {TX(3327), TX(182), TX(52)}; invoke(t238564, NM(53), SITE(152401), t238565, uint32_t(3)); }); }); (num(t238568) * num(({ const Value t238566 = e_95753; ({ const Value t238567[] = {Value((-1.0)), Value(3.0)}; invoke(t238566, NM(377), SITE(152402), t238567, uint32_t(2)); }); }))); }) * 0.9));
}
// function 144046
Value w16727(const Call& c) { (void)c;     Value e_95763 = c[0]; 
return Value(({ double t238625 = ({ double t238624 = ({ Value t238621 = ({ const Value t238617 = e_95763; ({ const Value t238618[] = {TX(1854), TX(3327), TX(182), TX(57)}; invoke(t238617, NM(53), SITE(152436), t238618, uint32_t(4)); }); }); (num(t238621) * num(({ const Value t238619 = e_95763; ({ const Value t238620[] = {Value((-4.0)), Value(2.0)}; invoke(t238619, NM(377), SITE(152437), t238620, uint32_t(2)); }); }))); }); (t238624 * num(({ const Value t238622 = e_95763; ({ const Value t238623[] = {Value(52.0), Value(225.0)}; invoke(t238622, NM(395), SITE(152438), t238623, uint32_t(2)); }); }))); }); (t238625 * (truthy(get(e_95763, NM(3088), SITE(152439))) ? 1.0 : 2.0)); }));
}
// function 144058
Value w16739(const Call& c) { (void)c;     Value e_95775 = c[0]; 
return Value((({ double t238722 = ({ Value t238720 = ({ const Value t238718 = e_95775; ({ const Value t238719[] = {TX(52)}; invoke(t238718, NM(53), SITE(152488), t238719, uint32_t(1)); }); }); (num(t238720) * double(!equal(get(e_95775, NM(376), SITE(152489)), TX(14033)))); }); (t238722 * num(({ Value t238721 = get(e_95775, NM(263), SITE(152490)); add(t238721, get(e_95775, NM(3658), SITE(152491))); }))); }) * 0.8));
}
// trains 144679
Value w16858(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_96116 = c[0]; 
Value time_96117 = get(o_96116, NM(123), SITE(153702));
if ((looseEqual(time_96117, null) || !truthy(get(self, NM(455), SITE(153703))))) {
return undefined;
}
Value e_96118 = get(self, NM(216), SITE(153704)); Value now4_96119 = construct(global(NM(454), SITE(153705)), nullptr, uint32_t(0));
for (Walk t240154(get(self, NM(455), SITE(153706))); t240154.next();) { Value i_96120 = t240154.now();
{
if (truthy(({ const bool t240156 = equal(get(i_96120, NM(85), SITE(153707)), TX(14088)); !t240156 ? Value(t240156) : get(({ const Value t240155[] = {i_96120, time_96117}; call(G.gateAt_336, undefined, t240155, uint32_t(2)); }), NM(101), SITE(153708)); }))) {
{
Value id2_96133 = add(TX(1782), Value(double(i32(num(get(i_96120, NM(77), SITE(153709)))) | i32(0.0))));
(void)({ const Value t240159 = ({ const Value t240157 = now4_96119; ({ const Value t240158[] = {add(id2_96133, TX(13979))}; invoke(t240157, NM(232), SITE(153710), t240158, uint32_t(1)); }); }); ({ const Value t240160[] = {id2_96133}; invoke(t240159, NM(232), SITE(153711), t240160, uint32_t(1)); }); });
(void)({ const Value t240163 = ({ const Value t240161[] = {({ const Value t240162 = get(self, NM(3661), SITE(153712)); invoke(t240162, NM(442), SITE(153713), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153714)), t240161, uint32_t(1)); }); set(self, NM(1123), t240163, SITE(153715)); t240163; });
(void)({ const Value t240164 = self; ({ const Value t240165[] = {add(id2_96133, TX(13979)), TX(14089), get(i_96120, NM(77), SITE(153716)), Value((num(get(i_96120, NM(108), SITE(153717))) - 4.0)), Value(96.0), Value(1.0), made(SHAPE(215), {Value(3.0)})}; invoke(t240164, NM(3694), SITE(153718), t240165, uint32_t(7)); }); });
(void)({ const Value t240166 = self; ({ const Value t240167[] = {id2_96133, TX(14090), get(i_96120, NM(77), SITE(153719)), add(get(i_96120, NM(108), SITE(153720)), Value(7.0)), Value(100.0), ({ const Value t240168[] = {get(({ const Value t240169[] = {i_96120, time_96117}; call(G.gateAt_336, undefined, t240169, uint32_t(2)); }), NM(122), SITE(153721)), Value(13.0), Value(18.0)}; call(G.up4_4408, undefined, t240168, uint32_t(3)); }), made(SHAPE(2305), {Value(3.0), Value(70.0)})}; invoke(t240166, NM(3694), SITE(153722), t240167, uint32_t(7)); }); });
}
}
if (!truthy(({ const Value t240170 = listed({TX(1782), TX(7514), TX(7286), TX(8710), TX(8709), TX(2204)}); ({ const Value t240171[] = {get(i_96120, NM(85), SITE(153723))}; invoke(t240170, NM(277), SITE(153724), t240171, uint32_t(1)); }); }))) {
continue;
}
Value T4_96121 = f63(i_96120, time_96117);
if (!truthy(T4_96121)) {
continue;
}
Value way3_96122 = get(T4_96121, NM(114), SITE(153725)); double tail3_96123 = ({ Value t240172 = get(T4_96121, NM(7), SITE(153726)); (num(t240172) - (num(way3_96122) * num(get(T4_96121, NM(58), SITE(153727))))); }); double a2_96124 = Jmin(num(get(T4_96121, NM(7), SITE(153728))), tail3_96123); double b_96125 = Jmax(num(get(T4_96121, NM(7), SITE(153729))), tail3_96123); Value near13_96126 = ({ const Value t240173[] = {get(self, NM(1752), SITE(153730)), Value(a2_96124), Value(b_96125)}; call(G.lim4_4407, undefined, t240173, uint32_t(3)); }); double out10_96127 = (1.0 - num(({ const Value t240174[] = {Value(std::fabs((num(near13_96126) - num(get(i_96120, NM(77), SITE(153731)))))), Value(((num(get(T4_96121, NM(168), SITE(153732))) / 2.0) - 460.0)), Value(((num(get(T4_96121, NM(168), SITE(153733))) / 2.0) - 60.0))}; call(G.up4_4408, undefined, t240174, uint32_t(3)); })));
if ((out10_96127 <= 0.0)) {
continue;
}
Value id_96128 = ({ Value t240175 = get(i_96120, NM(85), SITE(153734)); add(t240175, Value(double(i32(num(get(i_96120, NM(77), SITE(153735)))) | i32(0.0)))); }); Value L3_96129 = ({ Value t240176 = made(SHAPE(2306), {Value(108.0), Value(103.0), Value(104.0), Value(101.0), Value(111.0), Value(102.0)}); element(t240176, get(i_96120, NM(85), SITE(153736))); });
(void)({ const Value t240177 = now4_96119; ({ const Value t240178[] = {id_96128}; invoke(t240177, NM(232), SITE(153737), t240178, uint32_t(1)); }); });
(void)({ const Value t240181 = ({ const Value t240179[] = {({ const Value t240180 = get(self, NM(3661), SITE(153738)); invoke(t240180, NM(442), SITE(153739), nullptr, uint32_t(0)); })}; construct(global(NM(454), SITE(153740)), t240179, uint32_t(1)); }); set(self, NM(1123), t240181, SITE(153741)); t240181; });
(void)({ const Value t240182 = self; ({ const Value t240183[] = {id_96128, ((equal(get(i_96120, NM(85), SITE(153742)), TX(7514)) || equal(get(i_96120, NM(85), SITE(153743)), TX(8710))) ? TX(7514) : TX(14090)), near13_96126, get(i_96120, NM(108), SITE(153744)), L3_96129, Value(out10_96127), made(SHAPE(2307), {(equal(near13_96126, get(T4_96121, NM(7), SITE(153746))) ? get(T4_96121, NM(167), SITE(153745)) : Value(0.0)), Value(Jmin(num(get(T4_96121, NM(58), SITE(153747))), 300.0)), Value(3.0)})}; invoke(t240182, NM(3694), SITE(153748), t240183, uint32_t(7)); }); });
if (equal(get(i_96120, NM(85), SITE(153749)), TX(7514))) {
(void)({ const Value t240184 = self; ({ const Value t240185[] = {add(id_96128, TX(14091)), TX(14091), Value(({ Value t240186 = get(T4_96121, NM(7), SITE(153750)); (num(t240186) - (num(way3_96122) * 25.0)); })), get(i_96120, NM(108), SITE(153751)), Value(107.0), Value(out10_96127), made(SHAPE(2307), {get(T4_96121, NM(167), SITE(153752)), Value(60.0), Value(4.0)})}; invoke(t240184, NM(3694), SITE(153753), t240185, uint32_t(7)); }); });
(void)({ const Value t240187 = now4_96119; ({ const Value t240188[] = {add(id_96128, TX(14091))}; invoke(t240187, NM(232), SITE(153754), t240188, uint32_t(1)); }); });
}
if (equal(get(i_96120, NM(85), SITE(153755)), TX(2204))) {
{
Value X_96134 = ({ const Value t240192 = ({ const Value t240189 = get(self, NM(455), SITE(153756)); ({ const Value t240190[] = {Value(function(w16859, "", 1, {i_96120, T4_96121}, 2))}; invoke(t240189, NM(355), SITE(153757), t240190, uint32_t(1)); }); }); truthy(t240192) ? t240192 : (less(({ const Value t240191[] = {get(i_96120, NM(106), SITE(153760)), Value(62.0)}; call(G.hash_224, undefined, t240191, uint32_t(2)); }), Value(0.6), 0) ? made(SHAPE(1649), {add(get(i_96120, NM(77), SITE(153758)), Value(60.0)), get(i_96120, NM(108), SITE(153759))}) : null); });
if (truthy(({ const Value t240194 = X_96134; !truthy(t240194) ? t240194 : Value((std::fabs(({ Value t240193 = get(T4_96121, NM(7), SITE(153761)); (num(t240193) - num(get(X_96134, NM(77), SITE(153762)))); })) < 420.0)); }))) {
(void)({ const Value t240195 = self; ({ const Value t240196[] = {add(id_96128, TX(13979)), TX(14089), get(X_96134, NM(77), SITE(153763)), get(X_96134, NM(108), SITE(153764)), Value(96.0), Value(out10_96127), made(SHAPE(215), {Value(3.0)})}; invoke(t240195, NM(3694), SITE(153765), t240196, uint32_t(7)); }); });
(void)({ const Value t240197 = now4_96119; ({ const Value t240198[] = {add(id_96128, TX(13979))}; invoke(t240197, NM(232), SITE(153766), t240198, uint32_t(1)); }); });
}
}
}
double gap3_96130 = (equal(get(i_96120, NM(85), SITE(153767)), TX(7514)) ? 1900.0 : 2900.0); double q2_96131 = std::floor((((num(get(T4_96121, NM(7), SITE(153768))) * num(way3_96122)) + 300.0) / gap3_96130)); Value key7_96132 = add(id_96128, TX(522));
if (({ Value t240199 = element(get(self, NM(1971), SITE(153769)), key7_96132); equal(t240199, ({ 0.0; undefined; })); })) {
(void)({ const double t240200 = q2_96131; put(get(self, NM(1971), SITE(153770)), key7_96132, Value(t240200)); t240200; });
} else {
if (!equal(Value(q2_96131), element(get(self, NM(1971), SITE(153771)), key7_96132))) {
{
(void)({ const double t240201 = q2_96131; put(get(self, NM(1971), SITE(153772)), key7_96132, Value(t240201)); t240201; });
Value name_96136 = (equal(get(i_96120, NM(85), SITE(153774)), TX(7514)) ? TX(14092) : (equal(get(i_96120, NM(85), SITE(153773)), TX(7286)) ? TX(14093) : null)); Value B12_96137 = (truthy(name_96136) ? ({ const Value t240202 = self; ({ const Value t240203[] = {name_96136}; invoke(t240202, NM(3686), SITE(153775), t240203, uint32_t(1)); }); }) : Value(array()));
if (truthy(({ const Value t240204 = lengthOf(B12_96137, SITE(153776)); !truthy(t240204) ? t240204 : Value((out10_96127 > 0.5)); }))) {
{
Value k_96138 = element(B12_96137, ({ double t240207 = double(i32(({ Value t240206 = ({ const Value t240205[] = {get(i_96120, NM(106), SITE(153777)), Value(60.0)}; call(G.hash_224, undefined, t240205, uint32_t(2)); }); (num(t240206) * num(lengthOf(B12_96137, SITE(153778)))); })) | i32(0.0)); Jmod(t240207, num(lengthOf(B12_96137, SITE(153779)))); }));
(void)({ const Value t240208 = get(self, NM(112), SITE(153780)); ({ const Value t240209[] = {made(SHAPE(2308), {k_96138, name_96136, get(T4_96121, NM(7), SITE(153781)), get(i_96120, NM(108), SITE(153782)), Value(4.0), get(T4_96121, NM(167), SITE(153783)), ({ const Value t240210 = self; ({ const Value t240211[] = {Value((equal(name_96136, TX(14092)) ? 134.0 : 122.0)), get(T4_96121, NM(7), SITE(153784)), get(i_96120, NM(108), SITE(153785)), Value(4.0)}; invoke(t240210, NM(3685), SITE(153786), t240211, uint32_t(4)); }); }), Value((0.97 + (0.06 * num(({ const Value t240212[] = {get(i_96120, NM(106), SITE(153787)), Value(61.0)}; call(G.hash_224, undefined, t240212, uint32_t(2)); }))))), Value(2.0)})}; invoke(t240208, NM(888), SITE(153788), t240209, uint32_t(1)); }); });
(void)({ Value t240214; t240214 = ({ const Value t240215 = self; const Value t240216 = get(t240215, NM(1907), SITE(153789)); if (t240216.none()) goto L240213; ({ const Value t240217[] = {made(SHAPE(2309), {get(self, NM(122), SITE(153790)), k_96138, name_96136, ({ const Value t240218 = self; ({ const Value t240219[] = {Value(134.0), get(T4_96121, NM(7), SITE(153791)), get(i_96120, NM(108), SITE(153792)), Value(4.0)}; invoke(t240218, NM(3685), SITE(153793), t240219, uint32_t(4)); }); }), Value(({ Value t240220 = get(T4_96121, NM(7), SITE(153794)); (num(t240220) - num(get(self, NM(1752), SITE(153795)))); })), get(i_96120, NM(108), SITE(153796)), get(e_96118, NM(1824), SITE(153797))})}; call(t240216, t240215, t240217, uint32_t(1)); }); }); L240213: t240214; });
}
}
}
}
}
}
}
for (Walk t240221(({ Arr* t240222 = array(1); spread(t240222, ({ const Value t240223 = get(self, NM(3661), SITE(153798)); invoke(t240223, NM(442), SITE(153799), nullptr, uint32_t(0)); })); Value{t240222}; })); t240221.next();) { Value id_96139 = t240221.now();
if (truthy(({ const Value t240228 = ({ const Value t240224 = regex(TX(14070), ""); ({ const Value t240225[] = {id_96139}; invoke(t240224, NM(210), SITE(153800), t240225, uint32_t(1)); }); }); !truthy(t240228) ? t240228 : Value(!truthy(({ const Value t240226 = now4_96119; ({ const Value t240227[] = {id_96139}; invoke(t240226, NM(57), SITE(153801), t240227, uint32_t(1)); }); }))); }))) {
(void)({ const Value t240229 = get(self, NM(3661), SITE(153802)); ({ const Value t240230[] = {id_96139}; invoke(t240229, NM(496), SITE(153803), t240230, uint32_t(1)); }); });
}
}
return undefined;
}
// turn 145938
Value w16983(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value t242020 = c[0]; if (t242020.undef()) t242020 = Value(0.25); Value s2_96644 = t242020; 
if (truthy(({ const Value t242022 = get(self, NM(922), SITE(155509)); !truthy(t242022) ? t242022 : Value(({ Value t242021 = get(self, NM(1986), SITE(155510)); equal(t242021, get(get(self, NM(182), SITE(155511)), NM(1986), SITE(155512))); })); }))) {
{ try {
(void)({ const Value t242024 = get(get(self, NM(922), SITE(155513)), NM(624), SITE(155514)); ({ const Value t242025[] = {({ const Value t242026 = self; invoke(t242026, NM(624), SITE(155515), nullptr, uint32_t(0)); }), get(get(self, NM(1986), SITE(155516)), NM(3619), SITE(155517)), s2_96644}; invoke(t242024, NM(3621), SITE(155518), t242025, uint32_t(3)); }); });
(void)({ const Value t242027 = get(get(self, NM(341), SITE(155519)), NM(3639), SITE(155520)); ({ const Value t242028[] = {element(({ Value t242029 = G.PLACE3_4439; element(t242029, get(self, NM(723), SITE(155521))); }), 1.0), get(get(self, NM(1986), SITE(155522)), NM(3619), SITE(155523)), Value((num(s2_96644) / 3.0))}; invoke(t242027, NM(3621), SITE(155524), t242028, uint32_t(3)); }); });
}
 catch (Thrown& t242023) { (void)t242023; 
} }
}
return undefined;
}
// function 146006
Value w16995(const Call& c) { (void)c;   const Value c2_96666 = c.fn->held_()[0]; const Value b_96669 = c.fn->held_()[1];  Value ok2_96677 = c[0]; Value no_96678 = c[1]; 
Value p_96679 = ({ const Value t242143 = c2_96666; ({ const Value t242144[] = {b_96669, ok2_96677, no_96678}; invoke(t242143, NM(3640), SITE(155647), t242144, uint32_t(3)); }); });
(void)({ Value t242146; t242146 = ({ const Value t242147 = p_96679; if (t242147.none()) goto L242145; const Value t242148 = get(t242147, NM(1217), SITE(155648)); if (t242148.none()) goto L242145; ({ const Value t242149[] = {ok2_96677, no_96678}; call(t242148, t242147, t242149, uint32_t(2)); }); }); L242145: t242146; });
return undefined;
}
// function 147416
Value w17172(const Call& c) { (void)c;   const Value x_97342 = c.fn->held_()[0]; const Value a3_97372 = c.fn->held_()[1]; const double y2_97373 = num(c.fn->held_()[2]); const Value k_97344 = c.fn->held_()[3]; const double shake_97351 = num(c.fn->held_()[4]);   
(void)({ const Value t244199 = x_97342; invoke(t244199, NM(159), SITE(157330), nullptr, uint32_t(0)); });
(void)({ const Value t244200 = x_97342; ({ const Value t244201[] = {a3_97372, Value((y2_97373 - (0.12 * num(k_97344))))}; invoke(t244200, NM(166), SITE(157331), t244201, uint32_t(2)); }); });
(void)({ const Value t244202 = x_97342; ({ const Value t244203[] = {add(a3_97372, Value(shake_97351)), Value((-9.0))}; invoke(t244202, NM(165), SITE(157332), t244203, uint32_t(2)); }); });
return undefined;
}
// height 147871
Value f17209(Value X_97543, Value s2_97539, Value H6_97540, Value w_97538) { Globals& G = *now_; 
Value u_97544 = ({ const Value t244866[] = {Value((less(X_97543, s2_97539, 0) ? ((num(s2_97539) - 500.0) - num(X_97543)) : ((num(X_97543) - num(s2_97539)) - 2400.0))), Value(0.0), Value(1600.0)}; call(G.ease_223, undefined, t244866, uint32_t(3)); });
return (less(u_97544, Value(0.0), 2) ? H6_97540 : ({ const Value t244867[] = {H6_97540, ({ const Value t244868 = w_97538; ({ const Value t244869[] = {X_97543}; invoke(t244868, NM(40), SITE(157879), t244869, uint32_t(1)); }); }), u_97544}; call(G.mix3_221, undefined, t244867, uint32_t(3)); }));
}
Value w17209(const Call& c) { (void)c; const Value s2_97539 = c.fn->held_()[0]; const Value H6_97540 = c.fn->held_()[1]; const Value w_97538 = c.fn->held_()[2]; return Value(f17209(c[0], s2_97539, H6_97540, w_97538)); }
// heading 147875
Value w17210(const Call& c) { (void)c;   const Value a2_97541 = c.fn->held_()[0];   
return a2_97541;
}
// tar 147998
Value w17231(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value K_97643 = c[0]; Value as_97644 = c[1]; Value need3_97645 = c[2]; Value snow2_97646 = c[3]; Value soil_97647 = c[4]; 
Value h4_97648 = get(self, NM(120), SITE(158126)); Value own8_97649 = ({ Value t245119; t245119 = ({ const Value t245120 = get(K_97643, NM(1743), SITE(158127)); if (t245120.none()) goto L245118; get(t245120, NM(1430), SITE(158128)); }); L245118: t245119; }); double gy_97650 = ({ double t245122 = ({ double t245121 = (num(element(as_97644, 0.0)) * 0.3); (t245121 + (num(element(as_97644, 1.0)) * 0.59)); }); (t245122 + (num(element(as_97644, 2.0)) * 0.11)); }); bool race_97651 = !equal(get(self, NM(1167), SITE(158129)), Value(false));
if (race_97651) {
{
(void)(as_97644 = ({ const Value t245123 = self; ({ const Value t245124[] = {({ const Value t245125 = own8_97649; truthy(t245125) ? t245125 : listed({Value(58.0), Value(61.0), Value(65.0)}); })}; invoke(t245123, NM(3771), SITE(158130), t245124, uint32_t(1)); }); }));
(void)({ const Value t245130 = ({ const Value t245126[] = {get(K_97643, NM(32), SITE(158131)), ({ const Value t245127 = self; ({ const Value t245128[] = {listed({Value(214.0), Value(218.0), Value(220.0)})}; invoke(t245127, NM(3771), SITE(158132), t245128, uint32_t(1)); }); }), ({ const Value t245129[] = {get(get(K_97643, NM(171), SITE(158133)), NM(203), SITE(158134)), Value(0.15), Value(0.7)}; call(G.ease_223, undefined, t245129, uint32_t(3)); })}; call(G.mixc2_1626, undefined, t245126, uint32_t(3)); }); set(K_97643, NM(32), t245130, SITE(158135)); t245130; });
}
}
if (((race_97651 && less(get(h4_97648, NM(2902), SITE(158136)), Value(0.0), 1)) && less(get(get(K_97643, NM(171), SITE(158137)), NM(203), SITE(158138)), Value(0.15), 1))) {
{
Value w_97652 = ({ const Value t245131 = self; ({ const Value t245132[] = {listed({Value(208.0), Value(226.0), Value(255.0)})}; invoke(t245131, NM(3771), SITE(158139), t245132, uint32_t(1)); }); });
(void)(snow2_97646 = ({ const Value t245133 = snow2_97646; ({ const Value t245134[] = {Value(function(w17232, "", 2, {w_97652}, 2))}; invoke(t245133, NM(16), SITE(158140), t245134, uint32_t(1)); }); }));
}
}
(void)({ const Value t245139 = ({ const Value t245135[] = {(race_97651 ? as_97644 : ({ const Value t245136[] = {({ const Value t245137[] = {as_97644, listed({Value(gy_97650), Value(gy_97650), Value((gy_97650 * 1.03))}), Value(0.6)}; call(G.mixc2_1626, undefined, t245137, uint32_t(3)); }), listed({Value(50.0), Value(54.0), Value(58.0)}), Value((0.55 * num(need3_97645)))}; call(G.mixc2_1626, undefined, t245136, uint32_t(3)); })), snow2_97646, Value((0.8 * num(({ const Value t245138[] = {get(h4_97648, NM(2902), SITE(158141)), Value(0.0), Value(0.8)}; call(G.ease_223, undefined, t245138, uint32_t(3)); }))))}; call(G.mixc2_1626, undefined, t245135, uint32_t(3)); }); set(self, NM(1303), t245139, SITE(158142)); t245139; });
(void)({ const Value t245142 = ({ const Value t245140[] = {({ const Value t245141[] = {get(self, NM(1303), SITE(158143)), G.WHITE30_4478, Value((0.1 + (0.06 * num(get(get(K_97643, NM(171), SITE(158144)), NM(263), SITE(158145))))))}; call(G.mixc2_1626, undefined, t245141, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t245140, uint32_t(2)); }); set(self, NM(953), t245142, SITE(158146)); t245142; });
(void)({ const Value t245145 = ({ const Value t245143[] = {({ const Value t245144[] = {soil_97647, G.WHITE30_4478, Value(0.08)}; call(G.mixc2_1626, undefined, t245144, uint32_t(3)); }), Value(0.8)}; call(G.css2_1625, undefined, t245143, uint32_t(2)); }); set(self, NM(3772), t245145, SITE(158147)); t245145; });
return undefined;
}
// function 148394
Value w17284(const Call& c) { (void)c;     Value v_98020 = c[0]; 
return Value((num(v_98020) * 40.0));
}
// function 148399
Value w17285(const Call& c) { (void)c;     Value p_98021 = c[0]; Value q2_98022 = c[1]; 
return Value(({ Value t245915 = get(p_98021, NM(108), SITE(158781)); (num(t245915) - num(get(q2_98022, NM(108), SITE(158782)))); }));
}
// constructor 149117
Value w17344(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t246790 = 0.0; set(self, NM(542), Value(t246790), SITE(159626)); t246790; });
return self;
}
// body3 150368
Value f17477(double a2_98878, double r_98879, Value x_98847, double pw_98855, double ph_98856) { 
(void)({ const Value t248700 = x_98847; invoke(t248700, NM(159), SITE(161864), nullptr, uint32_t(0)); });
(void)({ const Value t248701 = x_98847; ({ const Value t248702[] = {Value((((-pw_98855) / 2.0) - a2_98878)), Value((((-ph_98856) / 2.0) - a2_98878)), Value((pw_98855 + (2.0 * a2_98878))), Value((ph_98856 + (2.0 * a2_98878))), Value((r_98879 + a2_98878))}; invoke(t248701, NM(1505), SITE(161865), t248702, uint32_t(5)); }); });
return undefined;
}
// mid5 150381
Value f17478(Value v2_98880) { Globals& G = *now_; 
return ({ const Value t248703[] = {Value(4.0), Value((-8.0)), v2_98880}; call(G.mix16_4540, undefined, t248703, uint32_t(3)); });
}
// function 150564
Value w17500(const Call& c) { (void)c;     Value b_98931 = c[0]; 
return get(b_98931, NM(3811), SITE(162035));
}
// none 151915
Value w17692(const Call& c) { (void)c;      
return TX(14917);
}
// tease 152190
Value w17757(const Call& c) { (void)c;      
return TX(15217);
}
// function 152724
Value w17859(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99375 = c.fn->held_()[0];  Value f3_99376 = c[0]; 
return Value((((!equal(f3_99376, TX(3211)) && !truthy(({ const Value t249453 = ({ const Value t249452 = get(element(G.FAULTS_4632, f3_99376), NM(948), SITE(162674)); truthy(t249452) ? t249452 : Value(array()); }); ({ const Value t249454[] = {({ const Value t249455[] = {i_99375, f3_99376}; call(G.whose_4633, undefined, t249455, uint32_t(2)); })}; invoke(t249453, NM(277), SITE(162675), t249454, uint32_t(1)); }); }))) && !truthy(({ const Value t249459 = get(element(G.FAULTS_4632, f3_99376), NM(295), SITE(162676)); !truthy(t249459) ? t249459 : Value(!truthy(({ const Value t249456 = get(element(G.FAULTS_4632, f3_99376), NM(295), SITE(162677)); ({ const Value t249457[] = {({ const Value t249458[] = {i_99375, f3_99376}; call(G.whose_4633, undefined, t249458, uint32_t(2)); })}; invoke(t249456, NM(277), SITE(162678), t249457, uint32_t(1)); }); }))); }))) && !(equal(get(element(G.FAULTS_4632, f3_99376), NM(1783), SITE(162679)), TX(2745)) && !truthy(get(element(G.CARS4_4610, i_99375), NM(1912), SITE(162680))))));
}
// worded 152728
Value w17860(const Call& c) { Globals& G = *now_; (void)c;     Value x_99377 = c[0]; Value i_99378 = c[1]; 
return ({ const Value t249467 = x_99377; !truthy(t249467) ? t249467 : ({ Obj* t249460 = object(2); copyInto(t249460, x_99377); copyInto(t249460, ({ const Value t249466 = element(x_99377, ({ const Value t249461[] = {i_99378}; call(G.kindOf6_4623, undefined, t249461, uint32_t(1)); })); truthy(t249466) ? t249466 : (truthy(({ const Value t249465 = get(x_99377, NM(2789), SITE(162682)); !truthy(t249465) ? t249465 : ({ const Value t249462 = G.TWIN_4640; ({ const Value t249463[] = {({ const Value t249464[] = {i_99378}; call(G.bodyOf_87, undefined, t249464, uint32_t(1)); })}; invoke(t249462, NM(277), SITE(162683), t249463, uint32_t(1)); }); }); })) ? get(x_99377, NM(2789), SITE(162681)) : Value(object())); })); Value{t249460}; }); });
}
// function 152865
Value w17882(const Call& c) { Globals& G = *now_; (void)c;   const Value part_99412 = c.fn->held_()[0];  Value m3_99413 = c[0]; Value x_99414 = c[1]; 
return (equal(get(({ Value t249518 = G.FAULTS_4632; element(t249518, get(x_99414, NM(181), SITE(162719))); }), NM(1783), SITE(162720)), part_99412) ? Value((num(m3_99413) * ({ Value t249517 = get(({ Value t249515 = G.FAULTS_4632; element(t249515, get(x_99414, NM(181), SITE(162716))); }), NM(2012), SITE(162717)); Jpow(num(t249517), num(({ const Value t249516 = get(x_99414, NM(236), SITE(162718)); !t249516.none() ? t249516 : Value(1.0); }))); }))) : m3_99413);
}
// stamp2 152959
Value w17918(const Call& c) { Globals& G = *now_; (void)c;     Value s2_99496 = c[0]; 
return ({ double t249666 = ({ double t249665 = (num(get(s2_99496, NM(395), SITE(162831))) - 1.0); (t249665 * G.WEEKS_4593); }); add(Value(t249666), get(s2_99496, NM(1895), SITE(162832))); });
}
// function 153057
Value w17939(const Call& c) { Globals& G = *now_; (void)c;   const Value i_99536 = c.fn->held_()[0];  Value h4_99537 = c[0]; 
return ({ const bool t249732 = (!equal(get(h4_99537, NM(3870), SITE(162868)), Value(false)) && less(get(h4_99537, NM(477), SITE(162869)), Value(0.0), 1)); !t249732 ? Value(t249732) : ({ const Value t249728 = get(h4_99537, NM(2745), SITE(162870)); ({ const Value t249729[] = {({ const Value t249731 = ({ Value t249730 = made(SHAPE(770), {TX(15348), TX(1285)}); element(t249730, get(element(G.CARS4_4610, i_99536), NM(56), SITE(162871))); }); truthy(t249731) ? t249731 : TX(2518); })}; invoke(t249728, NM(277), SITE(162872), t249729, uint32_t(1)); }); }); });
}
// spare3 153072
Value w17945(const Call& c) { (void)c;     Value car3_99544 = c[0]; 
return Value((less(({ const Value t249758 = get(car3_99544, NM(1967), SITE(162887)); truthy(t249758) ? t249758 : Value(0.0); }), Value(90.0), 3) ? 0.85 : (less(({ const Value t249757 = get(car3_99544, NM(1967), SITE(162886)); truthy(t249757) ? t249757 : Value(0.0); }), Value(70.0), 3) ? 0.9 : 1.0)));
}
// tellsOf 153079
Value w17951(const Call& c) { (void)c;     Value car3_99552 = c[0]; 
return ({ const Value t249770 = ({ const Value t249768 = get(car3_99552, NM(1906), SITE(162891)); ({ const Value t249769[] = {Value(function(w17952, "", 1, {car3_99552}, 2))}; invoke(t249768, NM(52), SITE(162892), t249769, uint32_t(1)); }); }); ({ const Value t249771[] = {Value(function(w17953, "", 1, {car3_99552}, 2))}; invoke(t249770, NM(16), SITE(162893), t249771, uint32_t(1)); }); });
}
// function 153517
Value w18064(const Call& c) { (void)c;     Value x_99671 = c[0]; 
return Value(!truthy(get(x_99671, NM(1871), SITE(163085))));
}
// function 153710
Value w18107(const Call& c) { (void)c;   const Value id_99738 = c.fn->held_()[0];  Value x_99741 = c[0]; 
return Value(({ Value t250194 = get(x_99741, NM(49), SITE(163244)); equal(t250194, Value(num(id_99738))); }));
}
// function 154247
Value w18161(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_99891 = c.fn->held_()[0];  Value c3_99919 = c[0]; 
return ({ const Value t251054 = ({ const Value t251051[] = {s2_99891, c3_99919}; call(G.fit_4778, undefined, t251051, uint32_t(2)); }); !truthy(t251054) ? t251054 : ({ const Value t251052 = get(c3_99919, NM(1906), SITE(163847)); ({ const Value t251053[] = {Value(function(w18162, "", 1, {}, 2))}; invoke(t251052, NM(55), SITE(163848), t251053, uint32_t(1)); }); }); });
}
// shortly 155498
Value w18248(const Call& c) { Globals& G = *now_; (void)c;     Value q2_100107 = c[0]; Value s2_100108 = c[1]; 
return (equal(get(q2_100107, NM(56), SITE(164252)), TX(528)) ? glue({TX(15677), ({ const Value t251476[] = {({ const Value t251477[] = {s2_100108, element(get(q2_100107, NM(2014), SITE(164234)), 0.0)}; call(G.pays_4846, undefined, t251477, uint32_t(2)); })}; call(G.money_4599, undefined, t251476, uint32_t(1)); }), TX(15678)}) : (equal(get(q2_100107, NM(56), SITE(164251)), TX(3158)) ? glue({TX(15679), ({ const Value t251478[] = {({ const Value t251479[] = {s2_100108, element(get(q2_100107, NM(2014), SITE(164235)), 0.0)}; call(G.pays_4846, undefined, t251479, uint32_t(2)); })}; call(G.money_4599, undefined, t251478, uint32_t(1)); }), TX(15678)}) : (equal(get(q2_100107, NM(193), SITE(164250)), TX(3220)) ? glue({TX(15680), ({ const Value t251480[] = {({ const Value t251481[] = {s2_100108, element(get(q2_100107, NM(2014), SITE(164236)), 0.0)}; call(G.pays_4846, undefined, t251481, uint32_t(2)); })}; call(G.money_4599, undefined, t251480, uint32_t(1)); }), TX(15678)}) : (equal(get(q2_100107, NM(56), SITE(164249)), TX(3019)) ? glue({TX(15681), ({ const Value t251482[] = {({ const Value t251483[] = {s2_100108, element(get(q2_100107, NM(2014), SITE(164237)), 0.0)}; call(G.pays_4846, undefined, t251483, uint32_t(2)); })}; call(G.money_4599, undefined, t251482, uint32_t(1)); }), TX(15678)}) : (equal(get(q2_100107, NM(56), SITE(164248)), TX(3249)) ? glue({Value(Jpow(2.0, num(get(q2_100107, NM(960), SITE(164238))))), TX(15682), ({ const Value t251484[] = {({ const Value t251485[] = {s2_100108, element(get(q2_100107, NM(2014), SITE(164239)), 0.0)}; call(G.pays_4846, undefined, t251485, uint32_t(2)); })}; call(G.money_4599, undefined, t251484, uint32_t(1)); }), TX(15678)}) : (truthy(get(q2_100107, NM(236), SITE(164247))) ? (truthy(get(get(q2_100107, NM(236), SITE(164242)), NM(805), SITE(164243))) ? TX(15683) : glue({({ const Value t251486[] = {get(get(q2_100107, NM(236), SITE(164240)), NM(2062), SITE(164241))}; call(G.money_4599, undefined, t251486, uint32_t(1)); }), TX(15684)})) : (equal(get(q2_100107, NM(56), SITE(164246)), TX(3221)) ? (equal(get(q2_100107, NM(193), SITE(164244)), TX(3271)) ? TX(15685) : TX(15686)) : get(q2_100107, NM(37), SITE(164245)))))))));
}
// trap 155781
Value w18404(const Call& c) { Globals& G = *now_; (void)c;     Value i_100410 = c[0]; 
return element(get(element(G.T3_4615, i_100410), NM(1856), SITE(165704)), 2.0);
}
// function 156785
Value w18526(const Call& c) { Globals& G = *now_; (void)c;   const double L3_100679 = num(c.fn->held_()[0]); const Value c2_100677 = c.fn->held_()[1];  Value p2_100683 = c[0]; 
(void)({ const Value t253634 = p2_100683; ({ const Value t253635[] = {listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.0), Value((-L3_100679))})}), TX(3706), Value(0.014)}; invoke(t253634, NM(183), SITE(166645), t253635, uint32_t(3)); }); });
(void)({ const Value t253636 = p2_100683; ({ const Value t253637[] = {Value(0.0), Value(((-L3_100679) - 0.12)), G.lamp3_1553}; invoke(t253636, NM(431), SITE(166646), t253637, uint32_t(3)); }); });
if (!equal(get(get(c2_100677, NM(77), SITE(166647)), NM(1545), SITE(166648)), Value(false))) {
(void)({ const Value t253638 = p2_100683; ({ const Value t253639[] = {Value(0.0), Value(((-L3_100679) - 0.2)), Value(0.5), listed({Value(255.0), Value(224.0), Value(150.0)}), Value(0.35)}; invoke(t253638, NM(314), SITE(166649), t253639, uint32_t(5)); }); });
}
return undefined;
}
// constructor 156830
Value w18539(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t253665 = construct(G.Scene3_4278, nullptr, uint32_t(0)); set(self, NM(1144), t253665, SITE(166683)); t253665; });
(void)({ Value t253668 = get(self, NM(1144), SITE(166686)); ({ const bool t253667 = ({ const bool t253666 = true; set(get(self, NM(1144), SITE(166684)), NM(1197), Value(t253666), SITE(166685)); t253666; }); set(t253668, NM(870), Value(t253667), SITE(166687)); t253667; }); });
return self;
}
// draw 156843
Value w18541(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_100703 = c[0]; Value V3_100704 = c[1]; Value t253677 = c[2]; if (t253677.undef()) t253677 = Value(object()); Value s2_100705 = t253677; 
if (truthy(get(s2_100705, NM(2236), SITE(166696)))) {
return ({ const Value t253678 = self; ({ const Value t253679[] = {x_100703, V3_100704, s2_100705}; invoke(t253678, NM(3915), SITE(166697), t253679, uint32_t(3)); }); });
}
Value sc_100706 = get(self, NM(1144), SITE(166698)); Value v_100707 = ({ Obj* t253680 = object(2); copyInto(t253680, V3_100704); t253680->put(NM(8), Value(({ Value t253683 = get(V3_100704, NM(8), SITE(166699)); (num(t253683) - ({ Value t253682 = ({ const Value t253681 = get(s2_100705, NM(632), SITE(166700)); truthy(t253681) ? t253681 : Value(0.0); }); (num(t253682) * num(get(V3_100704, NM(135), SITE(166701)))); })); }))); Value{t253680}; }); Value k_100708 = get(V3_100704, NM(135), SITE(166702)); Value i_100709 = get(self, NM(110), SITE(166703)); Value L3_100710 = get(sc_100706, NM(849), SITE(166704));
(void)({ const Value t253684 = get(get(sc_100706, NM(3154), SITE(166705)), NM(532), SITE(166706)); set(sc_100706, NM(532), t253684, SITE(166707)); t253684; });
(void)({ const Value t253686 = ({ const Value t253685 = get(s2_100705, NM(237), SITE(166708)); truthy(t253685) ? t253685 : Value(0.0); }); set(sc_100706, NM(237), t253686, SITE(166709)); t253686; });
(void)({ const Value t253687 = null; set(sc_100706, NM(2090), t253687, SITE(166710)); t253687; });
(void)({ const Value t253689 = (truthy(get(s2_100705, NM(276), SITE(166712))) ? Value(0.0) : ({ const Value t253688 = get(s2_100705, NM(1277), SITE(166711)); truthy(t253688) ? t253688 : Value(0.0); })); set(sc_100706, NM(1277), t253689, SITE(166713)); t253689; });
(void)({ const Value t253691 = ({ const Value t253690 = get(s2_100705, NM(859), SITE(166714)); truthy(t253690) ? t253690 : Value(0.0); }); set(sc_100706, NM(3422), t253691, SITE(166715)); t253691; });
(void)({ Value t253693 = get(sc_100706, NM(2405), SITE(166717)); ({ const bool t253692 = !!truthy(get(s2_100705, NM(1100), SITE(166716))); set(t253693, NM(1100), Value(t253692), SITE(166718)); t253692; }); });
(void)({ const bool t253694 = equal(get(s2_100705, NM(1100), SITE(166719)), Value(2.0)); set(sc_100706, NM(547), Value(t253694), SITE(166720)); t253694; });
(void)({ Value t253697 = get(sc_100706, NM(2405), SITE(166722)); ({ const Value t253696 = ({ const Value t253695 = get(s2_100705, NM(169), SITE(166721)); truthy(t253695) ? t253695 : Value(0.0); }); set(t253697, NM(169), t253696, SITE(166723)); t253696; }); });
(void)({ Value t253700 = get(sc_100706, NM(2405), SITE(166725)); ({ const Value t253699 = ({ const Value t253698 = get(s2_100705, NM(3410), SITE(166724)); truthy(t253698) ? t253698 : Value(0.0); }); set(t253700, NM(3410), t253699, SITE(166726)); t253699; }); });
(void)({ Value t253703 = get(sc_100706, NM(2405), SITE(166728)); ({ const Value t253702 = ({ const Value t253701 = get(s2_100705, NM(470), SITE(166727)); truthy(t253701) ? t253701 : Value(0.0); }); set(t253703, NM(470), t253702, SITE(166729)); t253702; }); });
(void)({ Value t253706 = get(sc_100706, NM(2405), SITE(166731)); ({ const Value t253705 = ({ const Value t253704 = get(s2_100705, NM(2212), SITE(166730)); truthy(t253704) ? t253704 : Value(0.0); }); set(t253706, NM(2212), t253705, SITE(166732)); t253705; }); });
(void)({ Value t253709 = get(sc_100706, NM(2405), SITE(166734)); ({ const Value t253708 = ({ const Value t253707 = get(s2_100705, NM(543), SITE(166733)); truthy(t253707) ? t253707 : Value(0.0); }); set(t253709, NM(543), t253708, SITE(166735)); t253708; }); });
(void)({ const double t253710 = 1.0; set(sc_100706, NM(422), Value(t253710), SITE(166736)); t253710; });
(void)({ const bool t253711 = !!truthy(get(s2_100705, NM(276), SITE(166737))); set(sc_100706, NM(3478), Value(t253711), SITE(166738)); t253711; });
(void)({ const bool t253712 = !!truthy(get(s2_100705, NM(540), SITE(166739))); set(sc_100706, NM(540), Value(t253712), SITE(166740)); t253712; });
(void)({ const Value t253713 = sc_100706; ({ const Value t253714[] = {x_100703, v_100707, made(SHAPE(2563), {({ const Value t253715[] = {i_100709, get(self, NM(1019), SITE(166741))}; call(G.paintOf2_1261, undefined, t253715, uint32_t(2)); }), get(s2_100705, NM(852), SITE(166742)), get(s2_100705, NM(1114), SITE(166743)), Value(!!truthy(get(s2_100705, NM(72), SITE(166744)))), ({ const Value t253716 = get(s2_100705, NM(1125), SITE(166745)); truthy(t253716) ? t253716 : Value(0.0); }), ({ const Value t253718 = ({ const Value t253717 = get(s2_100705, NM(458), SITE(166746)); !t253717.none() ? t253717 : get(s2_100705, NM(543), SITE(166747)); }); !t253718.none() ? t253718 : Value(0.0); })})}; invoke(t253713, NM(928), SITE(166748), t253714, uint32_t(3)); }); });
(void)({ Value t253722 = get(sc_100706, NM(2301), SITE(166751)); ({ const Value t253721 = ({ Value t253720 = get(sc_100706, NM(2301), SITE(166749)); ({ const Value t253719 = ({ 0.0; undefined; }); set(t253720, NM(1114), t253719, SITE(166750)); t253719; }); }); set(t253722, NM(852), t253721, SITE(166752)); t253721; }); });
if (truthy(({ const Value t253723 = get(s2_100705, NM(276), SITE(166753)); !truthy(t253723) ? t253723 : L3_100710; }))) {
{
Value q2_100711 = (truthy(get(get(self, NM(236), SITE(166756)), NM(552), SITE(166757))) ? get(L3_100710, NM(773), SITE(166754)) : get(L3_100710, NM(1277), SITE(166755)));
if (less(({ Value t253725; t253725 = ({ const Value t253726 = q2_100711; if (t253726.none()) goto L253724; lengthOf(t253726, SITE(166758)); }); L253724: t253725; }), Value(2.0), 1)) {
{
(void)({ const Value t253727 = x_100703; invoke(t253727, NM(31), SITE(166759), nullptr, uint32_t(0)); });
(void)({ const Value t253729 = ({ const Value t253728 = TX(82); set(x_100703, NM(157), t253728, SITE(166760)); t253728; }); set(x_100703, NM(156), t253729, SITE(166761)); t253729; });
(void)({ const Value t253730 = TX(1534); set(x_100703, NM(158), t253730, SITE(166762)); t253730; });
(void)({ const double t253731 = Jmax(2.0, (0.06 * num(k_100708))); set(x_100703, NM(162), Value(t253731), SITE(166763)); t253731; });
(void)({ const Value t253732 = x_100703; invoke(t253732, NM(159), SITE(166764), nullptr, uint32_t(0)); });
(void)({ const Value t253733 = q2_100711; ({ const Value t253734[] = {Value(function(w18542, "", 2, {q2_100711, x_100703, v_100707, sc_100706, k_100708}, 2))}; invoke(t253733, NM(21), SITE(166765), t253734, uint32_t(1)); }); });
(void)({ const Value t253735 = x_100703; invoke(t253735, NM(163), SITE(166766), nullptr, uint32_t(0)); });
(void)({ const Value t253736 = x_100703; invoke(t253736, NM(38), SITE(166767), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(({ const bool t253737 = less(get(s2_100705, NM(314), SITE(166768)), Value(0.01), 1); t253737 ? Value(t253737) : get(s2_100705, NM(573), SITE(166769)); }))) {
(void)({ const Value t253738 = self; ({ const Value t253739[] = {x_100703, v_100707, k_100708, s2_100705}; invoke(t253738, NM(979), SITE(166770), t253739, uint32_t(4)); }); });
}
if (truthy(get(s2_100705, NM(852), SITE(166771)))) {
{
Value p_100714 = ({ const Value t253740[] = {x_100703, k_100708}; construct(G.Pen2_1493, t253740, uint32_t(2)); });
for (Walk t253741(get(s2_100705, NM(852), SITE(166772))); t253741.next();) { Value n3_100715 = t253741.now();
{
Value w_100716 = element(get(element(G.ART_1313, i_100709), NM(580), SITE(166773)), n3_100715);
(void)({ const Value t253742 = p_100714; ({ const Value t253743[] = {({ const Value t253744 = v_100707; ({ const Value t253745[] = {({ Value t253746 = get(w_100716, NM(7), SITE(166774)); add(t253746, get(sc_100706, NM(222), SITE(166775))); })}; invoke(t253744, NM(83), SITE(166776), t253745, uint32_t(1)); }); }), Value(({ Value t253747 = get(v_100707, NM(8), SITE(166777)); (num(t253747) - (num(get(w_100716, NM(8), SITE(166778))) * num(k_100708))); })), Value(function(w18543, "", 1, {w_100716, i_100709, s2_100705, n3_100715, self}, 2))}; invoke(t253742, NM(53), SITE(166779), t253743, uint32_t(3)); }); });
}
}
}
}
return undefined;
}
// function 156871
Value w18542(const Call& c) { (void)c;   const Value q2_100711 = c.fn->held_()[0]; const Value x_100703 = c.fn->held_()[1]; const Value v_100707 = c.fn->held_()[2]; const Value sc_100706 = c.fn->held_()[3]; const Value k_100708 = c.fn->held_()[4];  Value p_100712 = c[0]; Value n3_100713 = c[1]; 
return ({ const Value t253755 = ({ const Value t253748 = n3_100713; !truthy(t253748) ? t253748 : Value(less(n3_100713, Value((num(lengthOf(q2_100711, SITE(166780))) - 1.0)), 0)); }); !truthy(t253755) ? t253755 : ({ const Value t253749 = x_100703; ({ const Value t253750[] = {({ const Value t253751 = v_100707; ({ const Value t253752[] = {({ Value t253753 = element(p_100712, 0.0); add(t253753, get(sc_100706, NM(222), SITE(166781))); })}; invoke(t253751, NM(83), SITE(166782), t253752, uint32_t(1)); }); }), Value(({ Value t253754 = get(v_100707, NM(8), SITE(166783)); (num(t253754) - ((num(element(p_100712, 1.0)) - 0.035) * num(k_100708))); }))}; invoke(t253749, NM(165), SITE(166784), t253750, uint32_t(2)); }); }); });
}
// function 156983
Value w18551(const Call& c) { (void)c;   const Value tape2_100748 = c.fn->held_()[0];  Value p2_100778 = c[0]; 
return ({ const Value t253916 = p2_100778; ({ const Value t253917[] = {Value((-0.04)), Value((-0.015)), Value(0.08), Value(0.03), tape2_100748, Value(0.0)}; invoke(t253916, NM(126), SITE(166908), t253917, uint32_t(6)); }); });
}
// function 157221
Value w18569(const Call& c) { (void)c;     Value c2_100845 = c[0]; 
return ({ const Value t254075 = c2_100845; ({ const Value t254076[] = {TX(3775), Value(function(w18570, "", 1, {c2_100845}, 2))}; invoke(t254075, NM(2207), SITE(167048), t254076, uint32_t(2)); }); });
}
// at 158477
Value w18758(const Call& c) { Globals& G = *now_; (void)c;   const Value w_101279 = c.fn->held_()[0]; const Value t0_101281 = c.fn->held_()[1]; const Value x_101280 = c.fn->held_()[2];  Value t_101282 = c[0]; 
return made(SHAPE(2575), {({ const Value t255084 = w_101279; ({ const Value t255085[] = {t_101282}; invoke(t255084, NM(53), SITE(167814), t255085, uint32_t(1)); }); }), made(SHAPE(2576), {Value(less(t_101282, t0_101281, 0)), ({ const Value t255086[] = {t_101282, t0_101281, add(t0_101281, Value(2.4))}; call(G.on4_4947, undefined, t255086, uint32_t(3)); })}), (truthy(({ const Value t255087[] = {t_101282, t0_101281, add(t0_101281, Value(2.4))}; call(G.on4_4947, undefined, t255087, uint32_t(3)); })) ? listed({Value(function(w18759, "", 1, {x_101280, t_101282}, 2))}) : Value(array()))});
}
// host 158631
Value w18825(const Call& c) { Globals& G = *now_; (void)c;      
return G.host2_5038;
}
// light3 158708
Value w18857(const Call& c) { Globals& G = *now_; (void)c;     Value s2_101387 = c[0]; Value t255419 = c[1]; if (t255419.undef()) t255419 = Value(0.0); Value lamps3_101388 = t255419; 
Value d_101389 = ({ const Value t255420[] = {({ const Value t255421 = get(s2_101387, NM(102), SITE(168050)); !t255421.none() ? t255421 : Value(14.0); })}; call(G.dayOf4_4883, undefined, t255420, uint32_t(1)); }); Value dusk4_101390 = ({ const Value t255422[] = {Value((1.0 - (std::fabs((num(d_101389) - 0.45)) * 2.6)))}; call(G.clamp36_5010, undefined, t255422, uint32_t(1)); }); double grey_101391 = (truthy(get(s2_101387, NM(488), SITE(168051))) ? 0.7 : 0.0);
return made(SHAPE(2589), {d_101389, dusk4_101390, Value(function(w18858, "dim", 1, {lamps3_101388, d_101389, dusk4_101390}, 2)), ({ const Value t255423[] = {({ const Value t255424[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_101389}; call(G.mixc15_5018, undefined, t255424, uint32_t(3)); }), ({ const Value t255425 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t255426[] = {Value(function(w18860, "", 1, {d_101389}, 2))}; invoke(t255425, NM(16), SITE(168052), t255426, uint32_t(1)); }); }), Value(grey_101391)}; call(G.mixc15_5018, undefined, t255423, uint32_t(3)); }), ({ const Value t255427[] = {({ const Value t255428[] = {({ const Value t255429[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_101389}; call(G.mixc15_5018, undefined, t255429, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_101390) * (1.0 - grey_101391)))}; call(G.mixc15_5018, undefined, t255428, uint32_t(3)); }), ({ const Value t255430 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t255431[] = {Value(function(w18861, "", 1, {d_101389}, 2))}; invoke(t255430, NM(16), SITE(168053), t255431, uint32_t(1)); }); }), Value(grey_101391)}; call(G.mixc15_5018, undefined, t255427, uint32_t(3)); })});
}
// function 159819
Value w18951(const Call& c) { Globals& G = *now_; (void)c;   const Value c2_101645 = c.fn->held_()[0];  Value p_101646 = c[0]; 
return ({ const Value t256183[] = {p_101646, get(c2_101645, NM(122), SITE(168601)), made(SHAPE(1003), {get(get(c2_101645, NM(77), SITE(168602)), NM(3939), SITE(168603))})}; call(G.cold2_5050, undefined, t256183, uint32_t(3)); });
}
// at 159991
Value w18978(const Call& c) { (void)c;   const Value a2_101704 = c.fn->held_()[0];  Value t_101706 = c[0]; 
Value q2_101707 = ({ const Value t256344 = a2_101704; ({ const Value t256345[] = {t_101706}; invoke(t256344, NM(53), SITE(168770), t256345, uint32_t(1)); }); });
return ({ Obj* t256346 = object(2); copyInto(t256346, q2_101707); t256346->put(NM(533), ({ Arr* t256347 = array(1); spread(t256347, ({ const Value t256348 = get(q2_101707, NM(533), SITE(168771)); truthy(t256348) ? t256348 : Value(array()); })); Value{t256347}; })); Value{t256346}; });
}
// function 160113
Value w19013(const Call& c) { Globals& G = *now_; (void)c;     Value c2_101799 = c[0]; 
const Value t256650 = c2_101799; needObject(t256650); Value P14_101800 = get(t256650, NM(630), SITE(168971)); double x_101801 = (num(get(P14_101800, NM(447), SITE(168972))) - 0.82); Value g_101802 = ({ const Value t256651[] = {TX(4332), ({ const Value t256652[] = {P14_101800}; call(G.door3_5074, undefined, t256652, uint32_t(1)); })}; construct(G.Way2_4924, t256651, uint32_t(2)); }); Value h4_101803 = ({ const Value t256653[] = {TX(2873), get(P14_101800, NM(447), SITE(168973))}; construct(G.Way2_4924, t256653, uint32_t(2)); });
(void)({ const Value t256656 = ({ const Value t256654 = g_101802; ({ const Value t256655[] = {Value(x_101801), Value(0.8)}; invoke(t256654, NM(916), SITE(168974), t256655, uint32_t(2)); }); }); ({ const Value t256657[] = {Value(1.0)}; invoke(t256656, NM(641), SITE(168975), t256657, uint32_t(1)); }); });
Value t0_101804 = get(g_101802, NM(122), SITE(168976));
(void)({ const Value t256665 = ({ const Value t256662 = ({ const Value t256660 = ({ const Value t256658 = g_101802; ({ const Value t256659[] = {TX(941), Value(3.2)}; invoke(t256658, NM(920), SITE(168977), t256659, uint32_t(2)); }); }); ({ const Value t256661[] = {TX(58), Value(2.6)}; invoke(t256660, NM(920), SITE(168978), t256661, uint32_t(2)); }); }); ({ const Value t256663[] = {({ const Value t256664[] = {P14_101800}; call(G.door3_5074, undefined, t256664, uint32_t(1)); }), Value(0.9)}; invoke(t256662, NM(916), SITE(168979), t256663, uint32_t(2)); }); }); ({ const Value t256666[] = {Value(1.0)}; invoke(t256665, NM(75), SITE(168980), t256666, uint32_t(1)); }); });
(void)({ const Value t256677 = ({ const Value t256675 = ({ const Value t256673 = ({ const Value t256671 = ({ const Value t256669 = ({ const Value t256667 = h4_101803; ({ const Value t256668[] = {Value(1.0)}; invoke(t256667, NM(641), SITE(168981), t256668, uint32_t(1)); }); }); ({ const Value t256670[] = {TX(4357), add(t0_101804, Value(0.4))}; invoke(t256669, NM(920), SITE(168982), t256670, uint32_t(2)); }); }); ({ const Value t256672[] = {Value((-1.0))}; invoke(t256671, NM(641), SITE(168983), t256672, uint32_t(1)); }); }); ({ const Value t256674[] = {TX(926), Value(1.2)}; invoke(t256673, NM(920), SITE(168984), t256674, uint32_t(2)); }); }); ({ const Value t256676[] = {TX(61), Value(3.0)}; invoke(t256675, NM(920), SITE(168985), t256676, uint32_t(2)); }); }); invoke(t256677, NM(75), SITE(168986), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {({ const Value t256678[] = {g_101802, h4_101803}; call(G.longest_4925, undefined, t256678, uint32_t(2)); }), listed({listed({add(t0_101804, Value(1.0)), TX(4332), (truthy(Jmod(num(get(c2_101799, NM(115), SITE(168987))), 2.0)) ? TX(16532) : TX(16533))})}), Value(array()), Value(function(w19014, "at", 1, {h4_101803, g_101802}, 2))});
}
// state 160437
Value w19061(const Call& c) { (void)c;     Value shop2_101906 = c[0]; Value s2_101907 = c[1]; 
return made(SHAPE(2605), {Value(1.0)});
}
// function 160648
Value w19094(const Call& c) { Globals& G = *now_; (void)c;   const Value r_102026 = c.fn->held_()[0]; const Value t_102015 = c.fn->held_()[1];  Value p2_102027 = c[0]; 
(void)({ const Value t257330 = p2_102027; ({ const Value t257331[] = {Value(0.0), Value(0.0), r_102026, TX(1710)}; invoke(t257330, NM(112), SITE(169366), t257331, uint32_t(4)); }); });
(void)({ const Value t257332 = p2_102027; ({ const Value t257333[] = {Value(0.0), Value(0.0), Value((num(r_102026) * 0.55)), TX(3845)}; invoke(t257332, NM(112), SITE(169367), t257333, uint32_t(4)); }); });
(void)({ const Value t257334 = p2_102027; ({ const Value t257335[] = {Value(0.0), Value(0.0), Value((num(r_102026) * 0.16)), TX(1710), Value(0.0)}; invoke(t257334, NM(112), SITE(169368), t257335, uint32_t(5)); }); });
{ double n3_102028 = 0.0;
for (; (n3_102028 < 12.0); (n3_102028 = (n3_102028 + 1.0))) {
(void)({ const Value t257337 = p2_102027; ({ const Value t257338[] = {listed({listed({Value(((std::cos(({ double t257340 = (({ double t257339 = n3_102028; (t257339 * num(G.TAU74_5081)); }) / 12.0); (t257340 + (num(t_102015) * 0.5)); })) * num(r_102026)) * 0.78)), Value(((std::sin(({ double t257342 = (({ double t257341 = n3_102028; (t257341 * num(G.TAU74_5081)); }) / 12.0); (t257342 + (num(t_102015) * 0.5)); })) * num(r_102026)) * 0.78))}), listed({Value((std::cos((({ double t257344 = (({ double t257343 = n3_102028; (t257343 * num(G.TAU74_5081)); }) / 12.0); (t257344 + (num(t_102015) * 0.5)); }) + 0.12)) * num(r_102026))), Value((std::sin((({ double t257346 = (({ double t257345 = n3_102028; (t257345 * num(G.TAU74_5081)); }) / 12.0); (t257346 + (num(t_102015) * 0.5)); }) + 0.12)) * num(r_102026)))})}), TX(5353), Value(0.05)}; invoke(t257337, NM(183), SITE(169369), t257338, uint32_t(3)); }); });
} }
return undefined;
}
// at 162367
Value w19256(const Call& c) { (void)c;   const Value w_102443 = c.fn->held_()[0]; const Value k_102446 = c.fn->held_()[1]; const Value t0_102447 = c.fn->held_()[2]; const double a2_102444 = num(c.fn->held_()[3]); const Value P14_102442 = c.fn->held_()[4]; const Value h4_102445 = c.fn->held_()[5];  Value t_102449 = c[0]; 
Value m3_102450 = ({ const Value t258128 = w_102443; ({ const Value t258129[] = {t_102449}; invoke(t258128, NM(53), SITE(169935), t258129, uint32_t(1)); }); }); Value q2_102451 = ({ const Value t258130 = k_102446; ({ const Value t258131[] = {t_102449}; invoke(t258130, NM(53), SITE(169936), t258131, uint32_t(1)); }); }); Value front6_102452 = (truthy(m3_102450) ? (less(t_102449, t0_102447, 0) ? get(m3_102450, NM(7), SITE(169937)) : Value(a2_102444)) : Value(a2_102444)); Value gone2_102453 = (truthy(({ const Value t258133 = q2_102451; !truthy(t258133) ? t258133 : Value(less(t_102449, Value(({ Value t258132 = get(k_102446, NM(122), SITE(169940)); (num(t258132) - (((a2_102444 - num(get(P14_102442, NM(12), SITE(169941)))) + 0.5) / 1.3)); })), 0)); })) ? get(q2_102451, NM(7), SITE(169938)) : Value((less(t_102449, Value((num(get(k_102446, NM(122), SITE(169939))) - 3.0)), 1) ? 99.0 : (-99.0))));
return made(SHAPE(2632), {({ const Value t258134 = h4_102445; ({ const Value t258135[] = {t_102449}; invoke(t258134, NM(53), SITE(169942), t258135, uint32_t(1)); }); }), listed({({ const Value t258137 = m3_102450; !truthy(t258137) ? t258137 : ({ Obj* t258136 = object(4); copyInto(t258136, m3_102450); t258136->put(NM(57), TX(623)); t258136->put(NM(149), TX(3849)); t258136->put(NM(635), Value(1.0)); Value{t258136}; }); }), q2_102451}), ({ const Value t258140 = ({ const Value t258138 = global(NM(154), SITE(169943)); ({ const Value t258139[] = {made(SHAPE(11), {Value(9.0)}), Value(function(w19257, "", 2, {P14_102442}, 2))}; invoke(t258138, NM(100), SITE(169944), t258139, uint32_t(2)); }); }); ({ const Value t258141[] = {Value(function(w19258, "", 1, {front6_102452, gone2_102453}, 2))}; invoke(t258140, NM(52), SITE(169945), t258141, uint32_t(1)); }); })});
}
// function 162414
Value w19271(const Call& c) { (void)c;   const double a2_102488 = num(c.fn->held_()[0]); const Value f3_102494 = c.fn->held_()[1]; const double b_102495 = num(c.fn->held_()[2]);  Value p_102496 = c[0]; 
return ({ const Value t258253 = p_102496; ({ const Value t258254[] = {Value((a2_102488 + 0.32)), Value((Jmax(0.015, (0.95 * (1.0 - (num(f3_102494) * num(f3_102494))))) + b_102495)), Value(function(w19272, "", 1, {f3_102494}, 2))}; invoke(t258253, NM(431), SITE(170025), t258254, uint32_t(3)); }); });
}
// function 162488
Value w19292(const Call& c) { Globals& G = *now_; (void)c;     Value c2_102560 = c[0]; 
const Value t258436 = c2_102560; needObject(t258436); Value P14_102561 = get(t258436, NM(630), SITE(170172)); Value x_102562 = add(get(get(get(P14_102561, NM(53), SITE(170173)), NM(3125), SITE(170174)), NM(7), SITE(170175)), Value(0.62)); Value w_102563 = ({ const Value t258437[] = {TX(2879), get(P14_102561, NM(447), SITE(170176)), made(SHAPE(887), {made(SHAPE(474), {Value(1.0)})})}; construct(G.Way2_4924, t258437, uint32_t(3)); });
(void)({ const Value t258440 = ({ const Value t258438 = w_102563; ({ const Value t258439[] = {x_102562, Value(1.1)}; invoke(t258438, NM(916), SITE(170177), t258439, uint32_t(2)); }); }); ({ const Value t258441[] = {Value((-1.0))}; invoke(t258440, NM(641), SITE(170178), t258441, uint32_t(1)); }); });
Value t0_102564 = get(w_102563, NM(122), SITE(170179));
(void)({ const Value t258446 = ({ const Value t258444 = ({ const Value t258442 = w_102563; ({ const Value t258443[] = {TX(657), Value(3.2), made(SHAPE(879), {made(SHAPE(2580), {listed({Value(0.36), Value((-0.14))}), Value(0.12)})})}; invoke(t258442, NM(920), SITE(170180), t258443, uint32_t(3)); }); }); ({ const Value t258445[] = {get(P14_102561, NM(447), SITE(170181)), Value(1.1)}; invoke(t258444, NM(916), SITE(170182), t258445, uint32_t(2)); }); }); invoke(t258446, NM(75), SITE(170183), nullptr, uint32_t(0)); });
return made(SHAPE(2574), {get(w_102563, NM(122), SITE(170184)), listed({listed({add(t0_102564, Value(1.4)), TX(2879), TX(16700)})}), listed({listed({t0_102564, TX(1204), Value(0.0), Value(0.75), add(t0_102564, Value(3.2))})}), Value(function(w19293, "at", 1, {w_102563, t0_102564, x_102562}, 2))});
}
// function 162535
Value w19306(const Call& c) { Globals& G = *now_; (void)c;     Value k_102601 = c[0]; 
return Value(equal(element(element(G.STORIES3_5172, k_102601), 0.0), TX(2877)));
}
// HOST 163271
Value w19400(const Call& c) { Globals& G = *now_; (void)c;     Value room8_102833 = c[0]; 
return (truthy(element(G.OWN9_5122, room8_102833)) ? get(element(G.OWN9_5122, room8_102833), NM(2187), SITE(170942)) : room8_102833);
}
// w 163523
Value w19438(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return ({ const Value t259734 = ({ const Value t259733 = ({ Value t259728; t259728 = ({ const Value t259729 = get(self, NM(77), SITE(171409)); if (t259729.none()) goto L259727; get(t259729, NM(4), SITE(171410)); }); L259727: t259728; }); truthy(t259733) ? t259733 : ({ Value t259731; t259731 = ({ const Value t259732 = get(self, NM(177), SITE(171411)); if (t259732.none()) goto L259730; element(t259732, 0.0); }); L259730: t259731; }); }); truthy(t259734) ? t259734 : Value(0.0); });
}
// function 164004
Value w19537(const Call& c) { (void)c;     Value l_103223 = c[0]; 
return Value(equal(get(l_103223, NM(1017), SITE(172417)), TX(3018)));
}
// open 164744
Value w19656(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value f3_103520 = c[0]; Value done2_103521 = c[1]; 
Value F6_103522 = ({ Value t261391; t261391 = ({ const Value t261392 = G.FILMS4_5269; const Value t261393 = element(t261392, ({ Value t261395; t261395 = ({ const Value t261396 = f3_103520; if (t261396.none()) goto L261394; get(t261396, NM(49), SITE(172956)); }); L261394: t261395; })); if (t261393.none()) goto L261390; ({ const Value t261397[] = {get(f3_103520, NM(217), SITE(172957))}; call(t261393, t261392, t261397, uint32_t(1)); }); }); L261390: t261391; });
if ((!truthy(F6_103522) || !truthy(({ const Value t261402 = ({ Value t261399; t261399 = ({ const Value t261400 = get(self, NM(3520), SITE(172958)); const Value t261401 = get(t261400, NM(2364), SITE(172959)); if (t261401.none()) goto L261398; call(t261401, t261400, nullptr, uint32_t(0)); }); L261398: t261399; }); !t261402.none() ? t261402 : Value(2.0); })))) {
{
(void)({ Value t261404; t261404 = ({ const Value t261405 = done2_103521; if (t261405.none()) goto L261403; call(t261405, undefined, nullptr, uint32_t(0)); }); L261403: t261404; });
return Value(false);
}
}
(void)({ const Value t261406 = done2_103521; set(self, NM(1326), t261406, SITE(172960)); t261406; });
(void)({ Value t261408; t261408 = ({ const Value t261409 = get(self, NM(900), SITE(172961)); if (t261409.none()) goto L261407; invoke(t261409, NM(3960), SITE(172962), nullptr, uint32_t(0)); }); L261407: t261408; });
(void)({ const Value t261411 = ({ const Value t261410 = get(F6_103522, NM(3946), SITE(172963)); invoke(t261410, NM(211), SITE(172964), nullptr, uint32_t(0)); }); set(self, NM(3946), t261411, SITE(172965)); t261411; });
(void)({ const Value t261414 = ({ const Value t261412 = get(self, NM(3946), SITE(172966)); ({ const Value t261413[] = {Value(function(w19657, "", 1, {self}, 2))}; invoke(t261412, NM(16), SITE(172967), t261413, uint32_t(1)); }); }); set(self, NM(1369), t261414, SITE(172968)); t261414; });
(void)({ const double t261415 = (-1.0); set(self, NM(1958), Value(t261415), SITE(172969)); t261415; });
(void)({ const Value t261416 = f3_103520; set(self, NM(181), t261416, SITE(172970)); t261416; });
(void)({ const bool t261417 = true; set(self, NM(101), Value(t261417), SITE(172971)); t261417; });
(void)({ Value t261421 = ({ const Value t261418 = get(self, NM(82), SITE(172973)); ({ const Value t261419[] = {TX(13424)}; invoke(t261418, NM(2366), SITE(172974), t261419, uint32_t(1)); }); }); ({ const Value t261420 = get(F6_103522, NM(1933), SITE(172972)); set(t261421, NM(2312), t261420, SITE(172975)); t261420; }); });
(void)({ const Value t261422 = get(self, NM(82), SITE(172976)); ({ const Value t261423[] = {TX(4815), get(F6_103522, NM(1933), SITE(172977))}; invoke(t261422, NM(2353), SITE(172978), t261423, uint32_t(2)); }); });
(void)({ Value t261426 = get(self, NM(2083), SITE(172980)); ({ const Value t261425 = ({ const Value t261424 = get(F6_103522, NM(37), SITE(172979)); truthy(t261424) ? t261424 : TX(2); }); set(t261426, NM(2312), t261425, SITE(172981)); t261425; }); });
(void)({ const Value t261427 = get(get(self, NM(324), SITE(172982)), NM(18), SITE(172983)); ({ const Value t261428[] = {TX(4613)}; invoke(t261427, NM(232), SITE(172984), t261428, uint32_t(1)); }); });
(void)({ const Value t261429 = get(self, NM(324), SITE(172985)); ({ const Value t261430[] = {get(self, NM(82), SITE(172986))}; invoke(t261429, NM(2343), SITE(172987), t261430, uint32_t(1)); }); });
(void)({ const Value t261433 = ({ const Value t261431 = get(self, NM(82), SITE(172988)); ({ const Value t261432[] = {TX(13830)}; invoke(t261431, NM(2366), SITE(172989), t261432, uint32_t(1)); }); }); ({ const Value t261434[] = {made(SHAPE(2691), {Value(true)})}; invoke(t261433, NM(3409), SITE(172990), t261434, uint32_t(1)); }); });
(void)({ const Value t261435 = self; invoke(t261435, NM(494), SITE(172991), nullptr, uint32_t(0)); });
return Value(true);
}
// box 164929
Value w19690(const Call& c) { (void)c;     Value v_103629 = c[0]; 
return listed({Value((((-num(v_103629)) / 2.0) - 0.4)), Value(((num(v_103629) / 2.0) + 0.4))});
}
// skip 165731
Value w19794(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if ((!truthy(get(self, NM(101), SITE(173835))) || ({ Value t262813 = get(self, NM(122), SITE(173836)); less(t262813, ({ Value t262812 = G.END_5345; element(t262812, get(self, NM(101), SITE(173837))); }), 3); }))) {
return undefined;
}
(void)({ Value t262815; t262815 = ({ const Value t262816 = get(get(self, NM(3520), SITE(173838)), NM(900), SITE(173839)); if (t262816.none()) goto L262814; invoke(t262816, NM(3960), SITE(173840), nullptr, uint32_t(0)); }); L262814: t262815; });
(void)({ const Value t262818 = ({ Value t262817 = G.END_5345; element(t262817, get(self, NM(101), SITE(173841))); }); set(self, NM(122), t262818, SITE(173842)); t262818; });
(void)({ const double t262819 = 99.0; set(self, NM(3616), Value(t262819), SITE(173843)); t262819; });
if ((equal(get(self, NM(101), SITE(173844)), TX(3007)) && !truthy(get(self, NM(336), SITE(173845))))) {
{
(void)({ const bool t262820 = true; set(self, NM(336), Value(t262820), SITE(173846)); t262820; });
(void)({ const double t262821 = (G.START4_5307 + 0.4); set(self, NM(3993), Value(t262821), SITE(173847)); t262821; });
(void)({ const double t262822 = 6.0; set(self, NM(2131), Value(t262822), SITE(173848)); t262822; });
}
}
(void)({ const bool t262823 = true; set(self, NM(1271), Value(t262823), SITE(173849)); t262823; });
(void)({ const Value t262824 = self; invoke(t262824, NM(1948), SITE(173850), nullptr, uint32_t(0)); });
return undefined;
}
// stacks 166908
Value w19940(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_104705 = c[0]; Value q2_104706 = c[1]; 
double many4_104707 = Jmin(3.0, std::floor((num(get(q2_104706, NM(2278), SITE(175291))) / 10.0))); double few_104708 = Jmod(num(get(q2_104706, NM(2278), SITE(175292))), 10.0);
{ double i_104709 = 0.0;
for (; (i_104709 < many4_104707); (i_104709 = (i_104709 + 1.0))) {
{
if (!truthy(i_104709)) {
(void)({ const Value t264536 = p_104705; ({ const Value t264537[] = {Value(0.295), Value(0.0), Value(function(w19941, "", 1, {}, 2))}; invoke(t264536, NM(431), SITE(175293), t264537, uint32_t(3)); }); });
}
(void)({ const Value t264538 = self; ({ const Value t264539[] = {p_104705, Value((0.295 + ((num(({ const Value t264540[] = {Value(4.0), Value(i_104709)}; call(G.hash_224, undefined, t264540, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104709 * 0.07))}; invoke(t264538, NM(939), SITE(175294), t264539, uint32_t(3)); }); });
}
} }
for (Walk t264541(listed({listed({Value(0.6), Value(5.0), Value(Jmax(0.0, (few_104708 - 5.0)))}), listed({Value((0.53 - ((few_104708 > 5.0) ? 0.085 : 0.0))), Value(0.0), Value(Jmin(5.0, few_104708))})})); t264541.next();) { const Value t264542 = listOf(t264541.now()); Value a2_104711 = element(t264542, 0.0); Value f3_104712 = element(t264542, 1.0); Value n3_104713 = element(t264542, 2.0);
{
if (truthy(n3_104713)) {
(void)({ const Value t264543 = p_104705; ({ const Value t264544[] = {a2_104711, Value(0.0), Value(function(w19942, "", 1, {}, 2))}; invoke(t264543, NM(431), SITE(175295), t264544, uint32_t(3)); }); });
}
{ double i_104715 = 0.0;
for (; less(Value(i_104715), n3_104713, 0); (i_104715 = (i_104715 + 1.0))) {
(void)({ const Value t264546 = self; ({ const Value t264547[] = {p_104705, add(a2_104711, Value(((num(({ const Value t264548[] = {Value(3.0), add(Value(i_104715), f3_104712)}; call(G.hash_224, undefined, t264548, uint32_t(2)); })) - 0.5) * 0.012))), Value((i_104715 * 0.021)), add(Value(i_104715), f3_104712)}; invoke(t264546, NM(147), SITE(175296), t264547, uint32_t(4)); }); });
} }
}
}
return undefined;
}
// function 167699
Value w20043(const Call& c) { Globals& G = *now_; (void)c;   const bool dead2_105190 = truthy(c.fn->held_()[0]); const double hit2_105192 = num(c.fn->held_()[1]); const Value on13_105191 = c.fn->held_()[2];  Value p3_105195 = c[0]; 
(void)({ const Value t265686 = p3_105195; ({ const Value t265687[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.11), TX(17337), G.INK20_5408, Value(0.01)}; invoke(t265686, NM(126), SITE(175904), t265687, uint32_t(7)); }); });
(void)({ const Value t265688 = p3_105195; ({ const Value t265689[] = {Value(0.34), Value(0.035), Value(0.17), Value(0.02), TX(17298), Value(0.0)}; invoke(t265688, NM(126), SITE(175905), t265689, uint32_t(6)); }); });
(void)({ const Value t265690 = p3_105195; ({ const Value t265691[] = {Value(0.05), Value(0.05), Value(0.012), (dead2_105190 ? TX(17338) : TX(17330)), Value(0.0)}; invoke(t265690, NM(112), SITE(175906), t265691, uint32_t(5)); }); });
(void)({ const Value t265692 = p3_105195; ({ const Value t265693[] = {Value(0.0), Value((hit2_105192 * (-0.008))), Value(function(w20044, "", 1, {Value(dead2_105190), on13_105191}, 2))}; invoke(t265692, NM(431), SITE(175907), t265693, uint32_t(3)); }); });
return undefined;
}
// live 167849
Value w20072(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_105243 = c.fn->held_()[0];  Value p_105247 = c[0]; Value t_105248 = c[1]; 
Value how_105249 = ({ const Value t265825 = ({ Value t265824 = G.PUMP2_5432; element(t265824, get(q2_105243, NM(1093), SITE(175966))); }); truthy(t265825) ? t265825 : Value(array()); }); Value like_105250 = made(SHAPE(1039), {({ const Value t265826 = get(q2_105243, NM(1598), SITE(175967)); !t265826.none() ? t265826 : Value(11.0); }), Value(1.0)}); Value L3_105251 = ({ const Value t265827[] = {like_105250}; call(G.long3_5420, undefined, t265827, uint32_t(1)); });
if (equal(element(how_105249, 0.0), TX(17360))) {
{
double X_105254 = (4.75 + (num(L3_105251) / 2.0)); double a2_105255 = (less(element(how_105249, 1.0), Value(0.0), 0) ? 4.35 : (X_105254 + ({ double t265828 = (num(L3_105251) * 0.5); (t265828 * num(element(how_105249, 1.0))); })));
(void)({ const Value t265829[] = {p_105247, get(q2_105243, NM(844), SITE(175968)), Value((2.0 - (num(({ const Value t265830[] = {get(q2_105243, NM(844), SITE(175969))}; call(G.long3_5420, undefined, t265830, uint32_t(1)); })) / 2.0))), Value((-1.0))}; call(G.auto_5422, undefined, t265829, uint32_t(4)); });
(void)({ const Value t265831 = p_105247; ({ const Value t265832[] = {listed({listed({Value(2.7), Value(0.9)}), listed({Value(2.5), Value(0.5)}), listed({Value(2.2), Value(0.52)}), listed({Value(2.0), Value(0.86)})}), TX(5173), Value(0.03)}; invoke(t265831, NM(255), SITE(175970), t265832, uint32_t(3)); }); });
(void)({ const Value t265833[] = {p_105247, Value(2.42), TX(2873), made(SHAPE(2737), {t_105248, Value((-1.0)), TX(657), made(SHAPE(2738), {Value((0.1 * num(({ const Value t265834[] = {Value((num(t_105248) * 0.8))}; call(G.sin9_5413, undefined, t265834, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5418, undefined, t265833, uint32_t(4)); });
if (less(element(how_105249, 1.0), Value(0.0), 3)) {
(void)({ const Value t265835 = p_105247; ({ const Value t265836[] = {Value(0.0), Value(0.16), Value(function(w20073, "", 1, {Value(a2_105255), how_105249, t_105248}, 2))}; invoke(t265835, NM(431), SITE(175971), t265836, uint32_t(3)); }); });
}
(void)({ const Value t265837[] = {p_105247, like_105250, Value(X_105254), Value(1.0)}; call(G.auto_5422, undefined, t265837, uint32_t(4)); });
if (less(element(how_105249, 1.0), Value(0.0), 0)) {
(void)({ const Value t265838[] = {p_105247, Value(a2_105255), element(how_105249, 2.0), made(SHAPE(2734), {t_105248, element(how_105249, 3.0), (less(t_105248, Value(3.0), 0) ? TX(61) : ({ const Value t265839 = element(how_105249, 4.0); truthy(t265839) ? t265839 : TX(58); }))})}; call(G.man2_5418, undefined, t265838, uint32_t(4)); });
}
return undefined;
}
}
bool slow5_105252 = equal(get(q2_105243, NM(1093), SITE(175972)), TX(1159)); double u_105253 = (slow5_105252 ? (num(t_105248) / 7.4) : ((num(t_105248) - 1.4) / 4.0));
if (((!truthy(element(how_105249, 0.0)) && (u_105253 > 0.0)) && (u_105253 < 1.0))) {
{
Value x_105257 = (slow5_105252 ? ({ const Value t265840[] = {Value(3.0), Value(9.0), Value(u_105253)}; call(G.mix38_5410, undefined, t265840, uint32_t(3)); }) : ({ const Value t265841[] = {Value(5.0), Value(14.0), Value((u_105253 * u_105253))}; call(G.mix38_5410, undefined, t265841, uint32_t(3)); }));
(void)({ const Value t265842 = p_105247; ({ const Value t265843[] = {get(like_105250, NM(110), SITE(175973)), x_105257, Value(0.22), Value(0.94), made(SHAPE(1563), {Value(1.0), Value(1.0), Value((num(x_105257) * 3.0))})}; invoke(t265842, NM(928), SITE(175974), t265843, uint32_t(5)); }); });
if ((equal(get(q2_105243, NM(1093), SITE(175975)), TX(17361)) && (u_105253 > 0.4))) {
(void)({ const Value t265844[] = {p_105247, t_105248, Value((num(x_105257) - 2.0)), Value(0.3), Value(9.0), Value(1.0), Value(0.4), listed({Value(214.0), Value(214.0), Value(212.0)}), Value(0.4), Value((-0.8)), Value(0.5)}; call(G.smoke5_5425, undefined, t265844, uint32_t(11)); });
}
}
}
if (truthy(get(q2_105243, NM(3162), SITE(175976)))) {
(void)({ const Value t265845[] = {p_105247, Value(9.3), t_105248, Value((u_105253 > 1.0))}; call(G.boy_5433, undefined, t265845, uint32_t(4)); });
}
if (equal(element(how_105249, 0.0), TX(638))) {
(void)({ const Value t265846 = p_105247; ({ const Value t265847[] = {Value(0.0), Value(0.1), Value(function(w20074, "", 1, {t_105248}, 2))}; invoke(t265846, NM(431), SITE(175977), t265847, uint32_t(3)); }); });
}
if (equal(element(how_105249, 0.0), TX(17362))) {
(void)({ const Value t265848[] = {p_105247, t_105248, element(how_105249, 1.0), (less(element(how_105249, 2.0), Value(0.0), 0) ? listed({listed({Value(0.0), Value(1.2)}), listed({Value(2.0), Value(2.75)}), listed({Value(9.0), Value(2.75)})}) : listed({listed({Value(0.0), Value(10.4)}), listed({Value(2.4), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t265849[] = {get(q2_105243, NM(844), SITE(175978))}; call(G.long3_5420, undefined, t265849, uint32_t(1)); })))))}), listed({Value(9.0), Value(Jmin(9.9, num(add(Value(4.2), ({ const Value t265850[] = {get(q2_105243, NM(844), SITE(175979))}; call(G.long3_5420, undefined, t265850, uint32_t(1)); })))))})})), made(SHAPE(4), {(less(t_105248, Value(3.6), 0) ? TX(4357) : TX(58)), Value((less(element(how_105249, 2.0), Value(0.0), 0) ? 1.0 : (-1.0)))})}; call(G.walk3_5419, undefined, t265848, uint32_t(5)); });
}
(void)({ const Value t265851[] = {p_105247, get(q2_105243, NM(844), SITE(175980)), Value(((3.9 + (num(({ const Value t265852[] = {get(q2_105243, NM(844), SITE(175981))}; call(G.long3_5420, undefined, t265852, uint32_t(1)); })) / 2.0)) - 0.2)), Value(1.0)}; call(G.auto_5422, undefined, t265851, uint32_t(4)); });
(void)({ const Value t265853 = p_105247; ({ const Value t265854[] = {listed({listed({Value(3.1), Value(0.9)}), listed({Value(3.3), Value(0.5)}), listed({Value(3.6), Value(0.52)}), listed({Value(3.86), Value(0.86)})}), TX(5173), Value(0.03)}; invoke(t265853, NM(255), SITE(175982), t265854, uint32_t(3)); }); });
(void)({ const Value t265855[] = {p_105247, Value(3.45), TX(2873), made(SHAPE(2739), {t_105248, TX(657), made(SHAPE(2738), {Value((0.14 * num(({ const Value t265856[] = {Value((num(t_105248) * 0.8))}; call(G.sin9_5413, undefined, t265856, uint32_t(1)); })))), listed({Value(0.4), Value((-0.52))})})})}; call(G.man2_5418, undefined, t265855, uint32_t(4)); });
return undefined;
}
// back 168426
Value w20169(const Call& c) { Globals& G = *now_; (void)c;     Value p_105503 = c[0]; Value w_105504 = c[1]; Value h4_105505 = c[2]; 
(void)({ const Value t266544 = p_105503; ({ const Value t266545[] = {Value((-0.1)), Value(0.0), add(w_105504, Value(0.2)), add(h4_105505, Value(0.1)), TX(17041), Value(0.0)}; invoke(t266544, NM(126), SITE(176235), t266545, uint32_t(6)); }); });
{ double a2_105506 = 0.0;
for (; less(Value(a2_105506), w_105504, 0); (void)(a2_105506 = (a2_105506 + 0.3))) {
(void)({ const Value t266547 = p_105503; ({ const Value t266548[] = {Value(a2_105506), Value(0.0), Value(0.14), h4_105505, TX(17153), Value(0.0)}; invoke(t266547, NM(126), SITE(176236), t266548, uint32_t(6)); }); });
} }
(void)({ const Value t266549 = p_105503; ({ const Value t266550[] = {Value((-0.1)), Value(0.0), add(w_105504, Value(0.2)), Value(0.7), TX(17452), Value(0.0)}; invoke(t266549, NM(126), SITE(176237), t266550, uint32_t(6)); }); });
(void)({ const Value t266551 = p_105503; ({ const Value t266552[] = {Value((-0.1)), Value(0.7), add(w_105504, Value(0.2)), Value(0.03), TX(17453), Value(0.0)}; invoke(t266551, NM(126), SITE(176238), t266552, uint32_t(6)); }); });
(void)({ const Value t266553 = p_105503; ({ const Value t266554[] = {Value(1.95), Value(1.0), Value(1.5), Value(0.95), TX(17049)}; invoke(t266553, NM(126), SITE(176239), t266554, uint32_t(5)); }); });
(void)({ const Value t266555 = p_105503; ({ const Value t266556[] = {Value(2.02), Value(1.07), Value(1.36), Value(0.9), ({ const Value t266557 = p_105503; ({ const Value t266558[] = {Value(0.0), Value(1.07), Value(0.0), Value(1.9), listed({Value(0.0), TX(17454)}), listed({Value(1.0), TX(17455)})}; invoke(t266557, NM(236), SITE(176240), t266558, uint32_t(6)); }); }), G.INK20_5408}; invoke(t266555, NM(126), SITE(176241), t266556, uint32_t(6)); }); });
for (Walk t266559(listed({listed({Value(2.05), Value(0.28)}), listed({Value(2.55), Value(0.22)}), listed({Value(2.95), Value(0.3)})})); t266559.next();) { const Value t266560 = listOf(t266559.now()); Value a2_105507 = element(t266560, 0.0); Value z_105508 = element(t266560, 1.0);
{
(void)({ const Value t266561 = p_105503; ({ const Value t266562[] = {a2_105507, Value(1.07), Value(0.4), Value((num(z_105508) * 0.6)), TX(17456), Value(0.0)}; invoke(t266561, NM(126), SITE(176242), t266562, uint32_t(6)); }); });
(void)({ const Value t266563 = p_105503; ({ const Value t266564[] = {listed({listed({Value((num(a2_105507) - 0.04)), Value((1.07 + (num(z_105508) * 0.6)))}), listed({add(a2_105507, Value(0.2)), add(Value(1.07), z_105508)}), listed({add(a2_105507, Value(0.44)), Value((1.07 + (num(z_105508) * 0.6)))})}), TX(17457), Value(0.0)}; invoke(t266563, NM(221), SITE(176243), t266564, uint32_t(3)); }); });
(void)({ const Value t266565 = p_105503; ({ const Value t266566[] = {add(a2_105507, Value(0.14)), Value(1.1), Value(0.07), Value(0.07), TX(4102), Value(0.0)}; invoke(t266565, NM(126), SITE(176244), t266566, uint32_t(6)); }); });
}
}
(void)({ const Value t266567 = p_105503; ({ const Value t266568[] = {Value(2.67), Value(1.07), Value(0.06), Value(0.9), TX(17049), G.INK20_5408}; invoke(t266567, NM(126), SITE(176245), t266568, uint32_t(6)); }); });
(void)({ const Value t266569 = p_105503; ({ const Value t266570[] = {TX(17458), TX(4066), G.INK20_5408, Value(0.008)}; invoke(t266569, NM(217), SITE(176246), t266570, uint32_t(4)); }); });
(void)({ const Value t266571 = p_105503; ({ const Value t266572[] = {TX(17459), TX(4066), G.INK20_5408, Value(0.008)}; invoke(t266571, NM(217), SITE(176247), t266572, uint32_t(4)); }); });
(void)({ const Value t266573 = p_105503; ({ const Value t266574[] = {Value(4.3), Value(1.42), Value(0.95), Value(0.03), TX(17283)}; invoke(t266573, NM(126), SITE(176248), t266574, uint32_t(5)); }); });
for (Walk t266575(listed({listed({Value(4.4), TX(4066)}), listed({Value(4.62), TX(3849)}), listed({Value(4.84), TX(3824)}), listed({Value(5.06), TX(4275)})})); t266575.next();) { const Value t266576 = listOf(t266575.now()); Value a2_105509 = element(t266576, 0.0); Value c2_105510 = element(t266576, 1.0);
(void)({ const Value t266577 = p_105503; ({ const Value t266578[] = {a2_105509, Value(1.45), Value(function(w20170, "", 1, {c2_105510}, 2))}; invoke(t266577, NM(431), SITE(176249), t266578, uint32_t(3)); }); });
}
(void)({ const Value t266579 = p_105503; ({ const Value t266580[] = {Value(0.35), Value(1.05), Value(function(w20171, "", 1, {}, 2))}; invoke(t266579, NM(431), SITE(176250), t266580, uint32_t(3)); }); });
return undefined;
}
// doomoffer 168480
Value w20178(const Call& c) { (void)c;     Value q2_105528 = c[0]; 
return made(SHAPE(2732), {Value(7.4), Value(0.24), Value(8.4), listed({Value(150.0), Value(146.0), Value(150.0)}), listed({listed({Value(2.4), Value(1.2), Value(1.9), Value(1.9), listed({Value(255.0), Value(220.0), Value(170.0)}), Value(0.75)}), listed({Value(6.2), Value(1.8), Value(2.4), Value(1.6), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.35)})}), listed({listed({Value(0.5), TX(4397), Value((-5.0)), Value(0.3)}), listed({Value(2.2), TX(4409), Value((-10.0)), Value(0.3)}), listed({Value(5.4), TX(6817), Value((-16.0)), Value(0.2), Value(0.8)})}), Value(function(w20179, "back", 3, {}, 2)), Value(function(w20182, "live", 2, {q2_105528}, 2))});
}
// back 168487
Value w20179(const Call& c) { Globals& G = *now_; (void)c;     Value p_105529 = c[0]; Value w_105530 = c[1]; Value h4_105531 = c[2]; 
(void)({ const Value t266640[] = {p_105529, Value((-0.1)), add(w_105530, Value(0.2)), h4_105531, TX(17464)}; call(G.block6_5430, undefined, t266640, uint32_t(5)); });
(void)({ const Value t266641 = p_105529; ({ const Value t266642[] = {Value(1.45), Value(0.02), Value(1.9), Value(2.1), ({ const Value t266643 = p_105529; ({ const Value t266644[] = {Value(0.0), Value(0.0), Value(0.0), Value(2.1), listed({Value(0.0), TX(17465)}), listed({Value(0.45), TX(17466)}), listed({Value(1.0), TX(1730)})}; invoke(t266643, NM(236), SITE(176271), t266644, uint32_t(7)); }); }), G.INK20_5408}; invoke(t266641, NM(126), SITE(176272), t266642, uint32_t(6)); }); });
(void)({ const Value t266645 = p_105529; ({ const Value t266646[] = {listed({listed({Value(1.45), Value(0.5)}), listed({Value(1.9), Value(0.82)}), listed({Value(2.3), Value(0.5)}), listed({Value(2.75), Value(0.9)}), listed({Value(3.35), Value(0.5)}), listed({Value(3.35), Value(0.3)}), listed({Value(1.45), Value(0.3)})}), TX(17467), Value(0.0)}; invoke(t266645, NM(221), SITE(176273), t266646, uint32_t(3)); }); });
(void)({ const Value t266647 = p_105529; ({ const Value t266648[] = {Value(1.45), Value(0.02), Value(1.9), Value(0.32), TX(17468), Value(0.0)}; invoke(t266647, NM(126), SITE(176274), t266648, uint32_t(6)); }); });
(void)({ const Value t266649 = p_105529; ({ const Value t266650[] = {Value(1.36), Value(0.0), Value(0.1), Value(2.2), TX(4122)}; invoke(t266649, NM(126), SITE(176275), t266650, uint32_t(5)); }); });
(void)({ const Value t266651 = p_105529; ({ const Value t266652[] = {Value(3.35), Value(0.0), Value(0.1), Value(2.2), TX(4122)}; invoke(t266651, NM(126), SITE(176276), t266652, uint32_t(5)); }); });
(void)({ const Value t266653[] = {p_105529, Value(0.2), Value(1.16), Value(2.05), TX(4611), Value(0.23), Value(0.02)}; call(G.planks3_5439, undefined, t266653, uint32_t(7)); });
(void)({ const Value t266654 = p_105529; ({ const Value t266655[] = {listed({listed({Value(0.3), Value(0.15)}), listed({Value(1.26), Value(1.9)})}), TX(17469), Value(0.1)}; invoke(t266654, NM(183), SITE(176277), t266655, uint32_t(3)); }); });
(void)({ const Value t266656[] = {p_105529, w_105530, TX(17406), Value(0.08)}; call(G.tarmac2_5429, undefined, t266656, uint32_t(4)); });
(void)({ const Value t266657 = p_105529; ({ const Value t266658[] = {Value(4.0), Value(1.08), Value(function(w20180, "", 1, {}, 2))}; invoke(t266657, NM(431), SITE(176278), t266658, uint32_t(3)); }); });
return undefined;
}
// doomtruth 168577
Value w20192(const Call& c) { (void)c;     Value q2_105567 = c[0]; 
return made(SHAPE(2726), {Value(8.4), Value(8.0), listed({TX(3328), Value(6.6), Value(17.0)}), listed({Value(246.0), Value(226.0), Value(206.0)}), listed({listed({Value(0.0), TX(14064), Value((-14.0)), Value(0.7), Value(0.7)}), listed({Value(0.2), TX(4409), Value((-9.0)), Value(0.2)}), listed({Value(3.4), TX(4401), Value((-1.0)), Value(0.4)}), listed({Value(3.55), TX(4401), Value((-4.0)), Value(0.4)})}), Value(function(w20193, "live", 2, {q2_105567}, 2))});
}
// palm4 169029
Value w20233(const Call& c) { Globals& G = *now_; (void)c;     Value p_105688 = c[0]; Value k_105689 = c[1]; 
return ({ const Value t267034 = p_105688; ({ const Value t267035[] = {TX(17532), k_105689, G.INK3_1489, Value(0.002)}; invoke(t267034, NM(217), SITE(176534), t267035, uint32_t(4)); }); });
}
// function 169274
Value w20277(const Call& c) { Globals& G = *now_; (void)c;     Value p2_105900 = c[0]; 
return ({ const Value t267467[] = {p2_105900}; call(G.pegboard_1528, undefined, t267467, uint32_t(1)); });
}
// live 169652
Value w20345(const Call& c) { (void)c;     Value p_106061 = c[0]; Value t_106062 = c[1]; Value q2_106063 = c[2]; 
(void)({ const Value t267984 = p_106061; ({ const Value t267985[] = {Value(3.5), Value(0.0), Value(function(w20346, "", 1, {q2_106063}, 2))}; invoke(t267984, NM(431), SITE(176972), t267985, uint32_t(3)); }); });
(void)({ const Value t267986 = q2_106063; ({ const Value t267987[] = {p_106061, t_106062, TX(2453), Value(4.95), made(SHAPE(2781), {Value(1.0), TX(866), Value(1.0), Value(0.0)}), Value(0.47)}; invoke(t267986, NM(1971), SITE(176973), t267987, uint32_t(6)); }); });
return undefined;
}
// function 170224
Value w20441(const Call& c) { (void)c;   const Value q3_106287 = c.fn->held_()[0];  Value b_106291 = c[0]; 
return ({ const Value t268779 = q3_106287; ({ const Value t268780[] = {b_106291}; invoke(t268779, NM(57), SITE(177300), t268780, uint32_t(1)); }); });
}
// function 170553
Value w20503(const Call& c) { Globals& G = *now_; (void)c;     Value p_106489 = c[0]; Value w_106490 = c[1]; Value h4_106491 = c[2]; Value q3_106492 = c[3]; 
bool out10_106493 = less(({ Value t269196; t269196 = ({ const Value t269197 = get(q3_106492, NM(217), SITE(177503)); if (t269197.none()) goto L269195; get(t269197, NM(115), SITE(177504)); }); L269195: t269196; }), Value(20.0), 1);
(void)({ const Value t269198 = p_106489; ({ const Value t269199[] = {Value((-0.1)), Value((-0.1)), add(w_106490, Value(0.2)), add(h4_106491, Value(0.2)), TX(17901), Value(0.0)}; invoke(t269198, NM(126), SITE(177505), t269199, uint32_t(6)); }); });
(void)({ const Value t269200 = p_106489; ({ const Value t269201[] = {Value((-0.1)), Value((-0.1)), add(w_106490, Value(0.2)), Value((num(h4_106491) * 0.2)), ({ const Value t269202 = p_106489; ({ const Value t269203[] = {Value(0.0), Value(0.0), Value(0.0), Value((num(h4_106491) * 0.14)), listed({Value(0.0), TX(17902)}), listed({Value(1.0), TX(17903)})}; invoke(t269202, NM(236), SITE(177506), t269203, uint32_t(6)); }); }), Value(0.0)}; invoke(t269200, NM(126), SITE(177507), t269201, uint32_t(6)); }); });
(void)({ const Value t269204 = p_106489; ({ const Value t269205[] = {listed({listed({Value(0.06), Value((num(h4_106491) * 0.14))}), listed({Value(0.98), Value((num(h4_106491) * 0.14))}), listed({Value(0.98), Value((num(h4_106491) * 0.92))}), listed({Value(0.3), Value((num(h4_106491) * 0.92))})}), ({ const Value t269206 = p_106489; ({ const Value t269207[] = {Value(0.0), Value((num(h4_106491) * 0.14)), Value(0.6), h4_106491, listed({Value(0.0), TX(17904)}), listed({Value(0.6), TX(17905)}), listed({Value(1.0), TX(17906)})}; invoke(t269206, NM(236), SITE(177508), t269207, uint32_t(7)); }); }), G.INK21_5463, Value(0.008)}; invoke(t269204, NM(221), SITE(177509), t269205, uint32_t(4)); }); });
(void)({ const Value t269208 = p_106489; ({ const Value t269209[] = {listed({listed({Value(0.4), Value((num(h4_106491) * 0.16))}), listed({Value(0.55), Value((num(h4_106491) * 0.16))}), listed({Value(0.72), Value((num(h4_106491) * 0.9))}), listed({Value(0.57), Value((num(h4_106491) * 0.9))})}), TX(17907), Value(0.0)}; invoke(t269208, NM(221), SITE(177510), t269209, uint32_t(3)); }); });
(void)({ const Value t269210 = p_106489; ({ const Value t269211[] = {listed({listed({Value(0.0), Value((num(h4_106491) * 0.13))}), listed({Value(1.1), Value((num(h4_106491) * 0.13))}), listed({Value(1.1), Value((num(h4_106491) * 0.16))}), listed({Value(0.0), Value((num(h4_106491) * 0.16))})}), TX(234), Value(0.0)}; invoke(t269210, NM(221), SITE(177511), t269211, uint32_t(3)); }); });
for (Walk t269212(listed({listed({Value(0.0), Value(0.92)}), listed({Value(0.004), Value(0.4)}), listed({Value((-0.003)), Value(0.3)})})); t269212.next();) { const Value t269213 = listOf(t269212.now()); Value d_106494 = element(t269213, 0.0); Value al_106495 = element(t269213, 1.0);
(void)({ const Value t269214 = p_106489; ({ const Value t269215[] = {TX(17609), add(Value(0.56), d_106494), add(Value(((num(h4_106491) * 0.5) - 0.06)), d_106494), Value(0.25), glue({TX(17908), al_106495, TX(21)}), TX(11), Value(500.0)}; invoke(t269214, NM(122), SITE(177512), t269215, uint32_t(7)); }); });
}
{ double i_106496 = 0.0;
for (; (i_106496 < 70.0); (i_106496 = (i_106496 + 1.0))) {
(void)({ const Value t269217 = p_106489; ({ const Value t269218[] = {Value((0.36 + (0.42 * num(({ const Value t269219[] = {Value(i_106496), Value(1.0)}; call(G.hash_224, undefined, t269219, uint32_t(2)); }))))), Value(({ double t269221 = ((num(h4_106491) * 0.5) - 0.08); (t269221 + (0.22 * num(({ const Value t269220[] = {Value(i_106496), Value(2.0)}; call(G.hash_224, undefined, t269220, uint32_t(2)); })))); })), Value(0.006), Value(0.004), TX(17909), Value(0.0)}; invoke(t269217, NM(126), SITE(177513), t269218, uint32_t(6)); }); });
} }
{ double i_106497 = 0.0;
for (; (i_106497 < 14.0); (i_106497 = (i_106497 + 1.0))) {
(void)({ const Value t269223 = p_106489; ({ const Value t269224[] = {Value((0.38 + (0.36 * num(({ const Value t269225[] = {Value(i_106497), Value(7.0)}; call(G.hash_224, undefined, t269225, uint32_t(2)); }))))), Value(({ double t269227 = ((num(h4_106491) * 0.5) - 0.08); (t269227 - (0.08 * num(({ const Value t269226[] = {Value(i_106497), Value(8.0)}; call(G.hash_224, undefined, t269226, uint32_t(2)); })))); })), Value(0.0022), TX(17910), Value(0.0)}; invoke(t269223, NM(112), SITE(177514), t269224, uint32_t(5)); }); });
} }
if (out10_106493) {
{
(void)({ const Value t269228 = p_106489; ({ const Value t269229[] = {Value(0.72), Value((num(h4_106491) * 0.02)), Value(0.16), Value(0.05), TX(1661), G.INK21_5463, Value(0.02)}; invoke(t269228, NM(126), SITE(177515), t269229, uint32_t(7)); }); });
(void)({ const Value t269230 = p_106489; ({ const Value t269231[] = {Value(0.8), Value(((num(h4_106491) * 0.02) + 0.025)), Value(0.014), TX(234)}; invoke(t269230, NM(112), SITE(177516), t269231, uint32_t(4)); }); });
}
}
return undefined;
}
// photo 170604
Value w20513(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106521 = c[0]; 
return ({ const Value t269294[] = {Value(0.62), Value(0.0), Value(function(w20514, "", 3, {}, 2)), made(SHAPE(2832), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w20516, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269294, uint32_t(4)); });
}
// wrist 170713
Value w20536(const Call& c) { Globals& G = *now_; (void)c;     Value q2_106599 = c[0]; 
return ({ const Value t269482[] = {Value(0.86), Value(0.0), Value(function(w20537, "", 3, {}, 2)), made(SHAPE(2819), {listed({Value(92.0), Value(98.0), Value(120.0)}), listed({listed({Value(0.44), Value(0.28), Value(0.42), Value(0.34), listed({Value(255.0), Value(240.0), Value(206.0)}), Value(0.85)})}), listed({listed({Value(1.0), TX(4710), Value((-18.0)), Value(0.1), Value(0.9)})}), Value(function(w20539, "live", 3, {}, 2))})}; call(G.FLAT2_5506, undefined, t269482, uint32_t(4)); });
}
// function 171155
Value w20635(const Call& c) { Globals& G = *now_; (void)c;     Value p2_106901 = c[0]; 
(void)({ const Value t270157 = p2_106901; ({ const Value t270158[] = {Value(0.0), Value((-0.02)), Value(0.02), Value(0.0), TX(1661), Value(0.005)}; invoke(t270157, NM(112), SITE(177959), t270158, uint32_t(6)); }); });
(void)({ const Value t270159 = p2_106901; ({ const Value t270160[] = {Value(0.0), Value((-0.04)), Value(function(w20636, "", 1, {}, 2)), Value(0.25)}; invoke(t270159, NM(431), SITE(177960), t270160, uint32_t(4)); }); });
(void)({ const Value t270161 = p2_106901; ({ const Value t270162[] = {listed({listed({Value((-0.004)), Value((-0.03))}), listed({Value((-0.03)), Value((-0.09))})}), TX(17293), Value(0.005)}; invoke(t270161, NM(183), SITE(177961), t270162, uint32_t(3)); }); });
(void)({ const Value t270163 = p2_106901; ({ const Value t270164[] = {Value((-0.056)), Value((-0.15)), Value(0.05), Value(0.062), TX(17901), G.INK21_5463, Value(0.006), Value(0.002)}; invoke(t270163, NM(126), SITE(177962), t270164, uint32_t(8)); }); });
(void)({ const Value t270165 = p2_106901; ({ const Value t270166[] = {TX(4593), Value((-0.031)), Value((-0.136)), Value(0.034), TX(17581)}; invoke(t270165, NM(122), SITE(177963), t270166, uint32_t(5)); }); });
return undefined;
}
// open 171451
Value w20674(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value id_107022 = c[0]; 
Value S37_107023 = ({ const Value t270579 = ({ const Value t270577 = get(self, NM(3520), SITE(178352)); ({ const Value t270578[] = {id_107022}; invoke(t270577, NM(1983), SITE(178353), t270578, uint32_t(1)); }); }); set(self, NM(598), t270579, SITE(178354)); t270579; });
(void)({ const Value t270580 = id_107022; set(self, NM(49), t270580, SITE(178355)); t270580; });
(void)({ const bool t270581 = true; set(self, NM(101), Value(t270581), SITE(178356)); t270581; });
(void)({ const bool t270582 = false; set(self, NM(2337), Value(t270582), SITE(178357)); t270582; });
(void)({ const Value t270583 = Value(array()); set(self, NM(1612), t270583, SITE(178358)); t270583; });
(void)({ const Value t270585 = ({ const Value t270584 = get(S37_107023, NM(246), SITE(178359)); invoke(t270584, NM(211), SITE(178360), nullptr, uint32_t(0)); }); set(self, NM(246), t270585, SITE(178361)); t270585; });
(void)({ const Value t270586 = get(S37_107023, NM(517), SITE(178362)); set(self, NM(517), t270586, SITE(178363)); t270586; });
(void)({ const Value t270587 = get(S37_107023, NM(179), SITE(178364)); set(self, NM(179), t270587, SITE(178365)); t270587; });
(void)({ Value t270589 = get(self, NM(1933), SITE(178367)); ({ const Value t270588 = get(S37_107023, NM(1933), SITE(178366)); set(t270589, NM(2312), t270588, SITE(178368)); t270588; }); });
(void)({ Value t270591; t270591 = ({ const Value t270592 = get(get(self, NM(3520), SITE(178369)), NM(2153), SITE(178370)); if (t270592.none()) goto L270590; ({ const Value t270593[] = {({ const Value t270594[] = {({ const Value t270597 = ({ const Value t270595 = get(S37_107023, NM(246), SITE(178371)); ({ const Value t270596[] = {Value(function(w20675, "", 1, {}, 2))}; invoke(t270595, NM(52), SITE(178372), t270596, uint32_t(1)); }); }); ({ const Value t270598[] = {Value(function(w20676, "", 1, {}, 2))}; invoke(t270597, NM(16), SITE(178373), t270598, uint32_t(1)); }); })}; construct(global(NM(454), SITE(178374)), t270594, uint32_t(1)); })}; invoke(t270592, NM(567), SITE(178375), t270593, uint32_t(1)); }); }); L270590: t270591; });
(void)({ const Value t270599 = TX(2); set(get(self, NM(2083), SITE(178376)), NM(2348), t270599, SITE(178377)); t270599; });
(void)({ const Value t270600 = TX(2); set(self, NM(1198), t270600, SITE(178378)); t270600; });
(void)({ const bool t270601 = false; set(get(self, NM(7), SITE(178379)), NM(950), Value(t270601), SITE(178380)); t270601; });
(void)({ const Value t270602 = get(self, NM(82), SITE(178381)); ({ const Value t270603[] = {TX(4815), get(S37_107023, NM(1933), SITE(178382))}; invoke(t270602, NM(2353), SITE(178383), t270603, uint32_t(2)); }); });
(void)({ const Value t270604 = get(get(self, NM(324), SITE(178384)), NM(18), SITE(178385)); ({ const Value t270605[] = {TX(18070)}; invoke(t270604, NM(232), SITE(178386), t270605, uint32_t(1)); }); });
(void)({ const Value t270606 = get(self, NM(324), SITE(178387)); ({ const Value t270607[] = {get(self, NM(82), SITE(178388))}; invoke(t270606, NM(2343), SITE(178389), t270607, uint32_t(1)); }); });
(void)({ Value t270609; t270609 = ({ const Value t270610 = get(get(self, NM(3520), SITE(178390)), NM(900), SITE(178391)); if (t270610.none()) goto L270608; invoke(t270610, NM(3960), SITE(178392), nullptr, uint32_t(0)); }); L270608: t270609; });
(void)({ const Value t270611 = self; ({ const Value t270612[] = {get(self, NM(1391), SITE(178393)), S37_107023}; invoke(t270611, NM(448), SITE(178394), t270612, uint32_t(2)); }); });
(void)({ const Value t270613 = self; invoke(t270613, NM(494), SITE(178395), nullptr, uint32_t(0)); });
(void)({ const Value t270614 = self; invoke(t270614, NM(2509), SITE(178396), nullptr, uint32_t(0)); });
return undefined;
}
// leave 171719
Value w20723(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t270939 = get(self, NM(4020), SITE(178736)); invoke(t270939, NM(931), SITE(178737), nullptr, uint32_t(0)); });
return undefined;
}
// click 171822
Value w20738(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value e_107111 = c[0]; 
Value b_107112 = ({ const Value t271078 = get(e_107111, NM(3542), SITE(178882)); ({ const Value t271079[] = {TX(13830)}; invoke(t271078, NM(3543), SITE(178883), t271079, uint32_t(1)); }); });
if (truthy(({ const Value t271083 = ({ const bool t271080 = !truthy(b_107112); t271080 ? Value(t271080) : get(b_107112, NM(2386), SITE(178884)); }); truthy(t271083) ? t271083 : Value(!truthy(({ const Value t271081 = get(self, NM(324), SITE(178885)); ({ const Value t271082[] = {b_107112}; invoke(t271081, NM(2342), SITE(178886), t271082, uint32_t(1)); }); }))); }))) {
return undefined;
}
Value d_107113 = get(b_107112, NM(2359), SITE(178887));
if (!looseEqual(get(d_107113, NM(784), SITE(178888)), null)) {
{
if (!truthy(get(e_107111, NM(1083), SITE(178889)))) {
{
(void)({ Value t271085; t271085 = ({ const Value t271086 = get(G.Runs_4876, NM(937), SITE(178890)); if (t271086.none()) goto L271084; ({ const Value t271087[] = {Value(num(get(d_107113, NM(784), SITE(178891))))}; invoke(t271086, NM(2679), SITE(178892), t271087, uint32_t(1)); }); }); L271084: t271085; });
(void)({ const Value t271088[] = {Value(function(w20739, "", 0, {}, 2)), Value(700.0)}; call(global(NM(1028), SITE(178893)), undefined, t271088, uint32_t(2)); });
}
}
return undefined;
}
}
if (!looseEqual(get(d_107113, NM(4023), SITE(178894)), null)) {
{
if (!truthy(get(e_107111, NM(1083), SITE(178895)))) {
{
(void)({ Value t271090; t271090 = ({ const Value t271091 = get(self, NM(3520), SITE(178896)); const Value t271092 = get(t271091, NM(4023), SITE(178897)); if (t271092.none()) goto L271089; ({ const Value t271093[] = {Value(true)}; call(t271092, t271091, t271093, uint32_t(1)); }); }); L271089: t271090; });
(void)({ const Value t271094[] = {Value(function(w20740, "", 0, {self}, 2)), Value(350.0)}; call(global(NM(1028), SITE(178898)), undefined, t271094, uint32_t(2)); });
}
}
return undefined;
}
}
if (equal(b_107112, get(get(self, NM(75), SITE(178899)), NM(82), SITE(178900)))) {
return ({ ({ const Value t271095 = get(self, NM(75), SITE(178901)); invoke(t271095, NM(1635), SITE(178902), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107112, get(get(self, NM(937), SITE(178903)), NM(82), SITE(178904)))) {
return ({ ({ const Value t271096 = get(self, NM(937), SITE(178905)); invoke(t271096, NM(1635), SITE(178906), nullptr, uint32_t(0)); }); undefined; });
}
if (equal(b_107112, get(get(self, NM(1739), SITE(178907)), NM(82), SITE(178908)))) {
{
if (truthy(({ const Value t271098 = ({ const Value t271097 = get(self, NM(1739), SITE(178909)); invoke(t271097, NM(1635), SITE(178910), nullptr, uint32_t(0)); }); truthy(t271098) ? t271098 : Value(!truthy(get(d_107113, NM(916), SITE(178911)))); }))) {
return undefined;
}
}
}
if (!looseEqual(get(d_107113, NM(419), SITE(178912)), null)) {
{
(void)({ const Value t271099 = get(self, NM(360), SITE(178913)); ({ const Value t271100[] = {get(d_107113, NM(419), SITE(178914))}; invoke(t271099, NM(929), SITE(178915), t271100, uint32_t(1)); }); });
return ({ const Value t271101 = self; ({ const Value t271102[] = {Value(true)}; invoke(t271101, NM(307), SITE(178916), t271102, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107113, NM(509), SITE(178917)), null)) {
{
(void)({ const Value t271103 = self; invoke(t271103, NM(2098), SITE(178918), nullptr, uint32_t(0)); });
Value f3_107114 = (equal(get(d_107113, NM(509), SITE(178923)), TX(82)) ? ({ const Value t271104[] = {get(self, NM(77), SITE(178919)), element(get(self, NM(53), SITE(178920)), 1.0)}; call(G.walkRound_5275, undefined, t271104, uint32_t(2)); }) : ({ Value t271105 = get(self, NM(4026), SITE(178921)); element(t271105, num(get(d_107113, NM(509), SITE(178922)))); }));
if (truthy(({ const bool t271106 = equal(get(d_107113, NM(509), SITE(178924)), TX(82)); !t271106 ? Value(t271106) : f3_107114; }))) {
{
Value l_107115 = ({ const Value t271107 = get(get(self, NM(77), SITE(178925)), NM(1727), SITE(178926)); ({ const Value t271108[] = {Value(function(w20741, "", 1, {self}, 2))}; invoke(t271107, NM(355), SITE(178927), t271108, uint32_t(1)); }); });
if (truthy(l_107115)) {
{
(void)({ const Value t271113 = ({ const Value t271111 = ({ const Value t271109 = global(NM(50), SITE(178928)); ({ const Value t271110[] = {get(get(f3_107114, NM(217), SITE(178929)), NM(235), SITE(178930))}; invoke(t271109, NM(442), SITE(178931), t271110, uint32_t(1)); }); }); ({ const Value t271112[] = {Value(function(w20742, "", 1, {f3_107114}, 2))}; invoke(t271111, NM(52), SITE(178932), t271112, uint32_t(1)); }); }); set(l_107115, NM(3557), t271113, SITE(178933)); t271113; });
(void)({ const Value t271114 = self; invoke(t271114, NM(31), SITE(178934), nullptr, uint32_t(0)); });
}
}
}
}
if (truthy(f3_107114)) {
(void)({ const Value t271115 = get(self, NM(509), SITE(178935)); ({ const Value t271116[] = {f3_107114, Value(function(w20743, "", 0, {self}, 2))}; invoke(t271115, NM(371), SITE(178936), t271116, uint32_t(2)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107113, NM(916), SITE(178937)), null)) {
{
(void)({ const Value t271117 = e_107111; invoke(t271117, NM(3566), SITE(178938), nullptr, uint32_t(0)); });
return ({ const Value t271118 = self; ({ Arr* t271119 = array(1); spread(t271119, ({ const Value t271120 = global(NM(2594), SITE(178939)); ({ const Value t271121[] = {get(d_107113, NM(916), SITE(178940))}; invoke(t271120, NM(3534), SITE(178941), t271121, uint32_t(1)); }); })); const Value t271119r = invoke(t271118, NM(4021), SITE(178942), t271119->a, uint32_t(t271119->n)); keep(t271119); t271119r; }); });
}
}
if (!looseEqual(get(d_107113, NM(1823), SITE(178943)), null)) {
{
bool on13_107118 = ({ Value t271124 = get(self, NM(1823), SITE(178946)); Value t271125 = get(d_107113, NM(1823), SITE(178947)); ({ const bool t271123 = !truthy(({ Value t271122 = get(self, NM(1823), SITE(178944)); element(t271122, get(d_107113, NM(1823), SITE(178945))); })); put(t271124, t271125, Value(t271123)); t271123; }); });
(void)({ const Value t271126 = self; ({ const Value t271127[] = {Value(true)}; invoke(t271126, NM(307), SITE(178948), t271127, uint32_t(1)); }); });
if (on13_107118) {
(void)({ const Value t271128 = self; ({ const Value t271129[] = {get(d_107113, NM(1823), SITE(178949))}; invoke(t271128, NM(4027), SITE(178950), t271129, uint32_t(1)); }); });
}
return undefined;
}
}
if (!looseEqual(get(d_107113, NM(2049), SITE(178951)), null)) {
{
(void)({ const double t271131 = (Jround((num(({ Value t271130 = get(self, NM(2049), SITE(178952)); add(t271130, Value(num(get(d_107113, NM(2049), SITE(178953))))); })) * 100.0)) / 100.0); set(self, NM(2049), Value(t271131), SITE(178954)); t271131; });
return ({ const Value t271132 = self; ({ const Value t271133[] = {Value(true)}; invoke(t271132, NM(307), SITE(178955), t271133, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107113, NM(179), SITE(178956)), null)) {
{
(void)({ const double t271134 = num(get(d_107113, NM(179), SITE(178957))); set(self, NM(2049), Value(t271134), SITE(178958)); t271134; });
return ({ const Value t271135 = self; ({ const Value t271136[] = {Value(true)}; invoke(t271135, NM(307), SITE(178959), t271136, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107113, NM(2107), SITE(178960)), null)) {
{
(void)({ const Value t271137 = self; invoke(t271137, NM(2098), SITE(178961), nullptr, uint32_t(0)); });
return ({ const Value t271138 = get(self, NM(2337), SITE(178962)); ({ const Value t271139[] = {get(d_107113, NM(2107), SITE(178963))}; invoke(t271138, NM(371), SITE(178964), t271139, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107113, NM(4028), SITE(178965)), null)) {
return ({ const Value t271140 = self; ({ const Value t271141[] = {listed({TX(18119), get(d_107113, NM(4028), SITE(178966))})}; invoke(t271140, NM(920), SITE(178967), t271141, uint32_t(1)); }); });
}
if (!looseEqual(get(d_107113, NM(1271), SITE(178968)), null)) {
{
if (!equal(get(self, NM(301), SITE(178969)), TX(4921))) {
{
(void)({ const Value t271142 = TX(4921); set(self, NM(301), t271142, SITE(178970)); t271142; });
return ({ const Value t271143 = self; ({ const Value t271144[] = {Value(true)}; invoke(t271143, NM(307), SITE(178971), t271144, uint32_t(1)); }); });
}
}
(void)({ Value t271146; t271146 = ({ const Value t271147 = get(self, NM(3520), SITE(178972)); const Value t271148 = get(t271147, NM(4029), SITE(178973)); if (t271148.none()) goto L271145; call(t271148, t271147, nullptr, uint32_t(0)); }); L271145: t271146; });
return ({ const Value t271149 = self; invoke(t271149, NM(371), SITE(178974), nullptr, uint32_t(0)); });
}
}
if (!looseEqual(get(d_107113, NM(1963), SITE(178975)), null)) {
{
(void)({ const double t271150 = num(get(d_107113, NM(1963), SITE(178976))); set(self, NM(101), Value(t271150), SITE(178977)); t271150; });
Value l_107119 = ({ const Value t271151 = get(get(self, NM(77), SITE(178978)), NM(1727), SITE(178979)); ({ const Value t271152[] = {Value(function(w20744, "", 1, {self}, 2))}; invoke(t271151, NM(355), SITE(178980), t271152, uint32_t(1)); }); });
if (truthy(l_107119)) {
{
(void)({ const Value t271154 = ({ const Value t271153[] = {get(self, NM(77), SITE(178981)), TX(16067), get(l_107119, NM(49), SITE(178982))}; call(G.act2_6789, undefined, t271153, uint32_t(3)); }); set(self, NM(77), t271154, SITE(178983)); t271154; });
(void)({ const Value t271155 = self; invoke(t271155, NM(31), SITE(178984), nullptr, uint32_t(0)); });
}
}
Value own8_107120 = (truthy(l_107119) ? null : ({ const Value t271156 = get(get(self, NM(77), SITE(178985)), NM(1389), SITE(178986)); ({ const Value t271157[] = {Value(function(w20745, "", 1, {self}, 2))}; invoke(t271156, NM(355), SITE(178987), t271157, uint32_t(1)); }); }));
(void)({ Value t271159; t271159 = ({ const Value t271160 = get(self, NM(3520), SITE(178988)); const Value t271161 = get(t271160, NM(1963), SITE(178989)); if (t271161.none()) goto L271158; ({ const Value t271162[] = {({ Value t271164 = get(self, NM(77), SITE(178990)); f5112(t271164, ({ const Value t271163 = own8_107120; truthy(t271163) ? t271163 : get(l_107119, NM(928), SITE(178991)); })); }), (truthy(({ Value t271166; t271166 = ({ const Value t271167 = own8_107120; if (t271167.none()) goto L271165; get(t271167, NM(1923), SITE(178992)); }); L271165: t271166; })) ? Value(function(w20746, "", 0, {own8_107120, self}, 2)) : null)}; call(t271161, t271160, t271162, uint32_t(2)); }); }); L271158: t271159; });
return ({ const Value t271168 = self; ({ const Value t271169[] = {Value(true)}; invoke(t271168, NM(307), SITE(178993), t271169, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107113, NM(242), SITE(178994)), null)) {
{
(void)({ Value t271171; t271171 = ({ const Value t271172 = get(self, NM(3520), SITE(178995)); const Value t271173 = get(t271172, NM(242), SITE(178996)); if (t271173.none()) goto L271170; ({ const Value t271174[] = {Value(num(get(d_107113, NM(242), SITE(178997))))}; call(t271173, t271172, t271174, uint32_t(1)); }); }); L271170: t271171; });
return ({ const Value t271175 = self; ({ const Value t271176[] = {Value(true)}; invoke(t271175, NM(307), SITE(178998), t271176, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107113, NM(1781), SITE(178999)), null)) {
return ({ const Value t271177 = self; invoke(t271177, NM(1781), SITE(179000), nullptr, uint32_t(0)); });
}
if (!looseEqual(get(d_107113, NM(1490), SITE(179001)), null)) {
{
Value a2_107123 = listed({TX(2168)});
if (truthy(get(self, NM(2049), SITE(179002)))) {
(void)({ const Value t271178 = a2_107123; ({ const Value t271179[] = {get(self, NM(2049), SITE(179003))}; invoke(t271178, NM(2), SITE(179004), t271179, uint32_t(1)); }); });
}
return ({ const Value t271180 = self; ({ const Value t271181[] = {a2_107123}; invoke(t271180, NM(920), SITE(179005), t271181, uint32_t(1)); }); });
}
}
if (!looseEqual(get(d_107113, NM(115), SITE(179006)), null)) {
{
Value c2_107124 = ({ Value t271182 = get(self, NM(74), SITE(179007)); element(t271182, num(get(d_107113, NM(115), SITE(179008)))); });
if (!truthy(c2_107124)) {
return undefined;
}
if (truthy(get(c2_107124, NM(504), SITE(179009)))) {
return ({ const Value t271183 = self; ({ Arr* t271184 = array(1); spread(t271184, get(c2_107124, NM(504), SITE(179010))); const Value t271184r = invoke(t271183, NM(4021), SITE(179011), t271184->a, uint32_t(t271184->n)); keep(t271184); t271184r; }); });
}
if (!looseEqual(get(c2_107124, NM(412), SITE(179012)), null)) {
return ({ const Value t271185 = self; ({ const Value t271186[] = {c2_107124}; invoke(t271185, NM(922), SITE(179013), t271186, uint32_t(1)); }); });
}
Value key7_107125 = ({ const Value t271187 = global(NM(2594), SITE(179014)); ({ const Value t271188[] = {get(c2_107124, NM(920), SITE(179015))}; invoke(t271187, NM(2595), SITE(179016), t271188, uint32_t(1)); }); });
if (truthy(({ const Value t271190 = ({ Value t271189 = G.SURE_5543; element(t271189, element(get(c2_107124, NM(920), SITE(179017)), 0.0)); }); !truthy(t271190) ? t271190 : Value(!equal(get(self, NM(301), SITE(179018)), key7_107125)); }))) {
{
(void)({ const Value t271191 = key7_107125; set(self, NM(301), t271191, SITE(179019)); t271191; });
return ({ const Value t271192 = self; ({ const Value t271193[] = {Value(true)}; invoke(t271192, NM(307), SITE(179020), t271193, uint32_t(1)); }); });
}
}
return ({ const Value t271194 = self; ({ const Value t271195[] = {get(c2_107124, NM(920), SITE(179021))}; invoke(t271194, NM(920), SITE(179022), t271195, uint32_t(1)); }); });
}
}
return undefined;
}
// function 172045
Value w20767(const Call& c) { (void)c;   const Value e_107157 = c.fn->held_()[0];  Value t_107173 = c[0]; 
return ({ const Value t271443 = get(e_107157, NM(1933), SITE(179345)); ({ const Value t271444[] = {t_107173}; invoke(t271443, NM(277), SITE(179346), t271444, uint32_t(1)); }); });
}
// function 172142
Value w20815(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value c2_107280 = c[0]; 
return ({ const Value t271795 = self; ({ const Value t271796[] = {c2_107280}; invoke(t271795, NM(1378), SITE(179685), t271796, uint32_t(1)); }); });
}
// mutedHere 172679
Value w20949(const Call& c) { Globals& G = *now_; (void)c;      
return Value((equal(get(G.S36_5579, NM(322), SITE(180543)), TX(192)) && !truthy(get(G.S36_5579, NM(2332), SITE(180544)))));
}
// function 173542
Value w21017(const Call& c) { (void)c;      
return Value(0.0);
}
// function 173790
Value w21074(const Call& c) { Globals& G = *now_; (void)c;      
return ({ const Value t273470 = get(G.body2_5553, NM(18), SITE(181311)); ({ const Value t273471[] = {TX(5010)}; invoke(t273470, NM(2372), SITE(181312), t273471, uint32_t(1)); }); });
}
// nextMuch 173870
Value w21091(const Call& c) { Globals& G = *now_; (void)c;      
Value k_107692 = call(G.muchKey_5753, undefined, nullptr, uint32_t(0));
if (truthy(({ const bool t273563 = !truthy(k_107692); t273563 ? Value(t273563) : call(G.away2_5822, undefined, nullptr, uint32_t(0)); }))) {
return undefined;
}
(void)({ Value t273565 = get(G.S36_5579, NM(1032), SITE(181405)); ({ const double t273564 = Jmod(num(add(element(get(G.S36_5579, NM(1032), SITE(181404)), k_107692), Value(1.0))), 4.0); put(t273565, k_107692, Value(t273564)); t273564; }); });
(void)({ const Value t273566 = G.store4_4336; ({ const Value t273567[] = {TX(3165), get(G.S36_5579, NM(1032), SITE(181406))}; invoke(t273566, NM(179), SITE(181407), t273567, uint32_t(2)); }); });
(void)f6051();
(void)({ const Value t273568[] = {({ Value t273569 = G.MUCH_5752; element(t273569, element(get(G.S36_5579, NM(1032), SITE(181408)), k_107692)); }), TX(18488)}; call(G.showEar_5748, undefined, t273568, uint32_t(2)); });
if ((equal(G.sheet9_5774, TX(18489)) || equal(G.sheet9_5774, TX(4783)))) {
(void)f6059(G.sheet9_5774, Value(true));
}
return undefined;
}
// function 174486
Value w21225(const Call& c) { (void)c;     Value e_107865 = c[0]; 
if (equal(get(get(e_107865, NM(3542), SITE(182182)), NM(49), SITE(182183)), TX(18892))) {
(void)({ const Value t274411 = TX(2); set(get(e_107865, NM(3542), SITE(182184)), NM(4059), t274411, SITE(182185)); t274411; });
}
return undefined;
}
// function 174513
Value w21233(const Call& c) { Globals& G = *now_; (void)c;      
Value b_107868 = ({ const Value t274421 = G.shEl_5777; ({ const Value t274422[] = {TX(18893)}; invoke(t274421, NM(2366), SITE(182206), t274422, uint32_t(1)); }); });
if (truthy(({ const Value t274424 = b_107868; !truthy(t274424) ? t274424 : ({ Value t274423 = G.isStd_5816; element(t274423, G.sheet9_5774); }); }))) {
(void)({ const Value t274427 = ({ const Value t274425 = G.isStd_5816; const Value t274426 = element(t274425, G.sheet9_5774); call(t274426, t274425, nullptr, uint32_t(0)); }); set(b_107868, NM(2386), t274427, SITE(182207)); t274427; });
}
return undefined;
}
// car 174617
Value w21238(const Call& c) { Globals& G = *now_; (void)c;      
return get(G.S36_5579, NM(110), SITE(182227));
}
// done 175620
Value w21362(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ const Value t274834[] = {Value(1.0)}; call(G.greeted_4337, undefined, t274834, uint32_t(1)); });
(void)({ const Value t274835[] = {null}; call(G.point_5839, undefined, t274835, uint32_t(1)); });
return undefined;
}
void endOf36() {}
extern const Place PLACES36[] = {{(const void*)f42, "townfolk.js:49 poolsIn"},
{(const void*)f48, "townfolk.js:57 h4"},
{(const void*)f85, "leafwork.js:16 make2"},
{(const void*)f104, "mould.js:18 at14"},
{(const void*)w117, "mould.js:25 ellipse"},
{(const void*)f275, "germanyland.js:84 X"}, {(const void*)w275, "germanyland.js:84 X"},
{(const void*)f317, "road.js:86 plain11"},
{(const void*)f339, "road.js:138 open_"},
{(const void*)w357, "road.js:157 function"},
{(const void*)f454, "edgelight.js:5 crest"},
{(const void*)f509, "massif.js:7 r"},
{(const void*)f512, "massif.js:22 y"},
{(const void*)w592, "figure.js:211 map"},
{(const void*)w818, "roadstop.js:38 disc"},
{(const void*)f841, "restplace.js:20 far7"}, {(const void*)w841, "restplace.js:20 far7"},
{(const void*)w937, "stationlocal.js:70 function"},
{(const void*)g945, "stationlocal.js:75 function"}, {(const void*)w945, "stationlocal.js:75 function"},
{(const void*)g1089, "stationlocal.js:167 function"}, {(const void*)w1089, "stationlocal.js:167 function"},
{(const void*)w1115, "stationwild.js:19 function"},
{(const void*)g1126, "stationwild.js:24 function"}, {(const void*)w1126, "stationwild.js:24 function"},
{(const void*)w1195, "stationwild.js:55 function"},
{(const void*)g1306, "stationrest.js:70 function"}, {(const void*)w1306, "stationrest.js:70 function"},
{(const void*)w1356, "stationmoonrest.js:38 function"},
{(const void*)w1397, "stationmoon.js:16 function"},
{(const void*)f1468, "stationway.js:28 T4"},
{(const void*)f1487, "stationlife.js:234 draw"},
{(const void*)f1505, "africabeasts.js:100 horn3"},
{(const void*)w1558, "carpipes.js:24 function"},
{(const void*)w1607, "carart.js:1276 function"},
{(const void*)f1666, "carart.js:1411 ring6"},
{(const void*)f1724, "clouds.js:100 small11"},
{(const void*)f1734, "clouds.js:212 h4"},
{(const void*)f1799, "roadcut.js:21 pt"},
{(const void*)f1819, "roadcut.js:50 heap5"},
{(const void*)f2154, "roadview.js:620 wallY"},
{(const void*)w2173, "roadview.js:662 function"},
{(const void*)f2237, "roadview.js:178 big3"}, {(const void*)w2237, "roadview.js:178 big3"},
{(const void*)f2255, "roadview.js:191 coastOf"},
{(const void*)f2333, "roadview.js:782 drawAhead"},
{(const void*)f2416, "nevadaview.js:112 at14"},
{(const void*)f2555, "nevadalittles.js:192 ride3"},
{(const void*)w2558, "nevadacity.js:127 function"},
{(const void*)w2562, "nevadacity.js:132 function"},
{(const void*)w2715, "asiaview.js:98 function"},
{(const void*)w2724, "asiaview.js:116 function"},
{(const void*)f2792, "asiaplaces.js:58 h4"},
{(const void*)w2810, "asiaplaces.js:94 function"},
{(const void*)f2862, "africaplaces.js:96 cityblock"}, {(const void*)w2862, "africaplaces.js:96 cityblock"},
{(const void*)f2894, "floridaview.js:84 oldbridge"},
{(const void*)f3073, "mooncity.js:68 pussy"},
{(const void*)w3104, "mooncity.js:109 function"},
{(const void*)w3228, "mooncity.js:247 mixc"},
{(const void*)w3271, "moonlockview.js:67 function"},
{(const void*)f3287, "moonlockview.js:99 slab"},
{(const void*)f3341, "dreamview.js:56 trail2"}, {(const void*)w3341, "dreamview.js:56 trail2"},
{(const void*)f3375, "japankit.js:123 fuji"},
{(const void*)w3625, "japanroad.js:16 function"},
{(const void*)f3677, "coarse.js:61 banks"},
{(const void*)w3701, "gallery.js:17 function"},
{(const void*)f3837, "sites.js:318 rag"},
{(const void*)f3864, "sites.js:360 find"},
{(const void*)f3920, "form3.js:19 solid3"},
{(const void*)f3947, "form3.js:81 order"},
{(const void*)f3987, "form3.js:152 P32"},
{(const void*)w3990, "form3.js:109 function"},
{(const void*)f4072, "houses.js:16 dl"},
{(const void*)f4085, "houses.js:32 at14"}, {(const void*)w4085, "houses.js:32 at14"},
{(const void*)f4117, "lineup.js:19 gap"},
{(const void*)f4197, "meet.js:80 barrier"}, {(const void*)w4197, "meet.js:80 barrier"},
{(const void*)f4206, "meet.js:93 on13"},
{(const void*)f4341, "skin.js:26 l"},
{(const void*)f4382, "solid.js:22 out10"},
{(const void*)w4425, "solid.js:60 function"},
{(const void*)f4493, "solid.js:92 N8"},
{(const void*)f4626, "out.js:76 o"},
{(const void*)f4681, "room.js:84 inset"},
{(const void*)f4788, "radio.js:24 much2"},
{(const void*)f4995, "career.js:288 standings"},
{(const void*)w5071, "career.js:539 function"},
{(const void*)w5073, "career.js:651 run7"},
{(const void*)f5074, "career.js:657 skyFor"},
{(const void*)w5090, "career.js:716 function"},
{(const void*)f5108, "career.js:738 k"},
{(const void*)f5348, "shopunder.js:44 outBelow"},
{(const void*)f5669, "shopshed.js:250 x"},
{(const void*)w5700, "shopshed.js:272 function"},
{(const void*)w5735, "shoppaint.js:12 at"},
{(const void*)w5810, "shopacts.js:82 at"},
{(const void*)w5862, "shoplines.js:39 function"},
{(const void*)w5955, "shopbig.js:52 at"},
{(const void*)f6085, "main.js:600 people8"},
{(const void*)w6093, "main.js:642 function"},
{(const void*)w6153, "draw.js:83 evened"},
{(const void*)w6161, "draw.js:105 function"},
{(const void*)w6223, "draw.js:220 function"},
{(const void*)f6249, "draw.js:274 kmh"},
{(const void*)f6266, "dials2.js:20 speedo"},
{(const void*)w6291, "dials2.js:75 back"},
{(const void*)w6307, "dials2.js:133 live"},
{(const void*)w6362, "dials2.js:280 max"},
{(const void*)w6428, "dials2.js:427 function"},
{(const void*)w6456, "dials.js:38 hear"},
{(const void*)w6525, "dials.js:146 disc"},
{(const void*)w6656, "dials.js:411 function"},
{(const void*)w6840, "clocks.js:234 clock"},
{(const void*)w6939, "ready.js:14 constructor"},
{(const void*)w6981, "motion.js:30 soften"},
{(const void*)w6983, "motion.js:37 constructor"},
{(const void*)w6992, "motion.js:76 smear"},
{(const void*)w7068, "leafwork.js:14 span2"},
{(const void*)w7334, "alpsview.js:79 function"},
{(const void*)w7348, "alpsview.js:123 cows"},
{(const void*)w7465, "germanysights.js:139 function"},
{(const void*)w7491, "germanyland.js:16 lakes"},
{(const void*)w7508, "germanyland.js:43 slab"},
{(const void*)w7581, "germanyregions.js:38 species"},
{(const void*)w7648, "germanylittles.js:103 function"},
{(const void*)w7654, "germanylittles.js:111 function"},
{(const void*)w7725, "roadcars.js:84 sledge"},
{(const void*)w7762, "roaddrivers.js:17 warm4"},
{(const void*)w7783, "roadfast.js:31 function"},
{(const void*)w7819, "roadclose.js:10 fresh"},
{(const void*)w7868, "roadsolid.js:41 where"},
{(const void*)w7949, "roadhand.js:94 hits"},
{(const void*)w8029, "massif.js:11 at"},
{(const void*)w8030, "massif.js:17 isMassif"},
{(const void*)w8043, "figure.js:18 talk"},
{(const void*)w8145, "figure.js:121 jump"},
{(const void*)w8223, "nature.js:6 step"},
{(const void*)w8297, "moonsuit.js:16 DRESS"},
{(const void*)w8355, "roadstop.js:98 shop"},
{(const void*)w8451, "stationwild.js:4 door"},
{(const void*)w8460, "stationrest.js:30 function"},
{(const void*)g8496, "stationplays.js:82 function"}, {(const void*)w8496, "stationplays.js:82 function"},
{(const void*)g8508, "stationplays.js:90 function"}, {(const void*)w8508, "stationplays.js:90 function"},
{(const void*)w8514, "stationplays.js:92 function"},
{(const void*)w8643, "stationlife.js:111 step"},
{(const void*)w8704, "stationlife.js:189 function"},
{(const void*)w8706, "stationlife.js:191 covered"},
{(const void*)w8888, "carforms.js:381 ease4"},
{(const void*)w8983, "carart.js:1331 function"},
{(const void*)w8993, "carart.js:1336 vivid"},
{(const void*)w8994, "carart.js:1336 function"},
{(const void*)w9031, "shopthings.js:1 SIZE"},
{(const void*)w9216, "cloudpaint.js:123 sc"},
{(const void*)w9230, "cloudpaint.js:155 function"},
{(const void*)w9239, "cloudpaint.js:169 mam"},
{(const void*)w9246, "cloudpaint.js:178 function"},
{(const void*)w9324, "weather.js:183 tell"},
{(const void*)w9341, "wild.js:27 constructor"},
{(const void*)w9353, "wild.js:57 seat"},
{(const void*)f9408, "wild.js:145 wide4"},
{(const void*)w9416, "weatherview.js:5 pass"},
{(const void*)w9490, "shopthings.js:25 r"},
{(const void*)w9609, "shopwrecks.js:77 aero"},
{(const void*)w9653, "roaddust.js:6 clamp10"},
{(const void*)w9701, "light.js:51 function"},
{(const void*)w9714, "light.js:183 speck"},
{(const void*)w9718, "light.js:194 swing"},
{(const void*)w9756, "roadview.js:95 function"},
{(const void*)w9899, "alpsvillage.js:53 function"},
{(const void*)w9915, "alpsvillage.js:82 outside3"},
{(const void*)f9960, "alpsland.js:65 r"}, {(const void*)w9960, "alpsland.js:65 r"},
{(const void*)w10018, "alpslittles.js:34 vintage"},
{(const void*)w10094, "nevadaview.js:13 lines"},
{(const void*)w10105, "nevadaview.js:26 low3"},
{(const void*)w10148, "nevadaview.js:188 crater"},
{(const void*)w10229, "nevadaview.js:297 function"},
{(const void*)w10282, "nevadaland.js:38 runs"},
{(const void*)w10337, "nevadaregions.js:40 species"},
{(const void*)w10625, "nevadalittles.js:135 guardpost"},
{(const void*)w10672, "nevadacity.js:7 people4"},
{(const void*)f10701, "nevadacity.js:65 at14"},
{(const void*)w10716, "nevadacity.js:95 function"},
{(const void*)w10758, "africaplants.js:7 cushion"},
{(const void*)w10769, "africaplants.js:18 fever"},
{(const void*)w10817, "africahouses.js:7 window2"},
{(const void*)w10845, "africalittles.js:33 function"},
{(const void*)w10900, "africalittles.js:68 nguni"},
{(const void*)w10975, "africaview.js:44 domes"},
{(const void*)f10999, "africaview.js:63 top2"},
{(const void*)f11041, "stalls.js:17 up6"},
{(const void*)w11151, "asiaview.js:30 rice"},
{(const void*)w11280, "asiaview.js:360 basketboats"},
{(const void*)w11284, "asiaview.js:365 walkers"},
{(const void*)f11347, "asiaplaces.js:174 H6"}, {(const void*)w11347, "asiaplaces.js:174 H6"},
{(const void*)w11382, "asiaplaces.js:212 nightmarket"},
{(const void*)w11440, "africaplaces.js:94 function"},
{(const void*)w11625, "asiabazaar.js:21 grill"},
{(const void*)w11632, "asiabazaar.js:25 function"},
{(const void*)w11730, "floridaview.js:12 begin"},
{(const void*)w11833, "floridaview.js:214 conchbar"},
{(const void*)w11906, "floridaview.js:294 bikesrow"},
{(const void*)w11949, "floridaplaces.js:45 share4"},
{(const void*)w12178, "florida.js:81 function"},
{(const void*)f12277, "moonstamp.js:62 r"},
{(const void*)w12370, "moontown.js:99 stall"},
{(const void*)w12385, "moontown.js:117 sketch"},
{(const void*)w12398, "mooncity.js:10 tramsAt"},
{(const void*)w12489, "moonlockview.js:23 port"},
{(const void*)w12666, "dream.js:12 highland"},
{(const void*)w12841, "japansights.js:26 face2"},
{(const void*)w12886, "japanplaces.js:55 function"},
{(const void*)w13052, "japanlittles.js:139 lavender"},
{(const void*)w13159, "stamps.js:15 breathe"},
{(const void*)w13177, "stamps.js:30 function"},
{(const void*)f13245, "rails.js:62 r"}, {(const void*)w13245, "rails.js:62 r"},
{(const void*)f13254, "rails.js:74 sh3"},
{(const void*)w13316, "sites.js:60 sock"},
{(const void*)w13382, "sites.js:143 function"},
{(const void*)w13409, "sites.js:194 up"},
{(const void*)f13646, "moon.js:135 U2"},
{(const void*)w13655, "moon.js:146 function"},
{(const void*)w13845, "meet.js:1 chute"},
{(const void*)w13849, "meet.js:1 helper"},
{(const void*)w13869, "loose.js:4 clamp13"},
{(const void*)w13897, "cast.js:32 list"},
{(const void*)w13922, "skyline.js:10 japan"},
{(const void*)w14011, "scene.js:116 function"},
{(const void*)w14025, "scene.js:118 function"},
{(const void*)w14043, "scene.js:134 function"},
{(const void*)f14204, "scene.js:324 lat2"},
{(const void*)w14228, "sky.js:11 paint"},
{(const void*)w14311, "traffic.js:10 ov"},
{(const void*)w14352, "traffic.js:113 livery"},
{(const void*)w14415, "traffic.js:248 lid"},
{(const void*)w14425, "traffic.js:258 face"},
{(const void*)w14433, "traffic.js:268 back"},
{(const void*)w14483, "traffic.js:345 nose"},
{(const void*)w14511, "traffic.js:406 nose"},
{(const void*)w14616, "traffic.js:588 strip2"},
{(const void*)f14777, "young.js:7 D9"},
{(const void*)w14867, "young.js:639 dash"},
{(const void*)w14961, "icons.js:7 el"},
{(const void*)w15003, "icons.js:370 draw"},
{(const void*)w15098, "cars2.js:16 rear"},
{(const void*)w15231, "hoods.js:93 draw"},
{(const void*)w15433, "moonview.js:75 function"},
{(const void*)w15509, "others.js:68 pair"},
{(const void*)w15682, "room.js:51 side7"},
{(const void*)w15904, "scene.js:139 phone"},
{(const void*)w16147, "strip.js:4 ease11"},
{(const void*)w16206, "order.js:15 row4"},
{(const void*)w16208, "order.js:15 function"},
{(const void*)w16222, "profile.js:12 function"},
{(const void*)w16274, "garage.js:66 function"},
{(const void*)w16321, "crowd.js:99 function"},
{(const void*)w16453, "surroundlife.js:50 function"},
{(const void*)w16497, "surroundlife.js:96 function"},
{(const void*)w16541, "surroundlife.js:143 function"},
{(const void*)w16562, "surroundlife.js:165 function"},
{(const void*)w16569, "surroundlife.js:172 function"},
{(const void*)w16651, "surround.js:48 function"},
{(const void*)w16717, "surround.js:117 function"},
{(const void*)w16727, "surround.js:128 function"},
{(const void*)w16739, "surround.js:140 function"},
{(const void*)w16858, "surround.js:290 trains"},
{(const void*)w16983, "radio.js:31 turn"},
{(const void*)w16995, "radio.js:49 function"},
{(const void*)w17172, "stage.js:147 function"},
{(const void*)f17209, "venue.js:53 height"}, {(const void*)w17209, "venue.js:53 height"},
{(const void*)w17210, "venue.js:54 heading"},
{(const void*)w17231, "venue.js:92 tar"},
{(const void*)w17284, "venue.js:157 function"},
{(const void*)w17285, "venue.js:158 function"},
{(const void*)w17344, "roadaid.js:81 constructor"},
{(const void*)f17477, "hello.js:27 body3"},
{(const void*)f17478, "hello.js:30 mid5"},
{(const void*)w17500, "pad.js:41 function"},
{(const void*)w17692, "story.js:296 none"},
{(const void*)w17757, "story.js:410 tease"},
{(const void*)w17859, "career.js:113 function"},
{(const void*)w17860, "career.js:118 worded"},
{(const void*)w17882, "career.js:202 function"},
{(const void*)w17918, "career.js:249 stamp2"},
{(const void*)w17939, "career.js:300 function"},
{(const void*)w17945, "career.js:313 spare3"},
{(const void*)w17951, "career.js:319 tellsOf"},
{(const void*)w18064, "career.js:501 function"},
{(const void*)w18107, "career.js:556 function"},
{(const void*)w18161, "career.js:613 function"},
{(const void*)w18248, "career.js:913 shortly"},
{(const void*)w18404, "career.js:1052 trap"},
{(const void*)w18526, "shoprudy.js:72 function"},
{(const void*)w18539, "shopcar.js:5 constructor"},
{(const void*)w18541, "shopcar.js:8 draw"},
{(const void*)w18542, "shopcar.js:11 function"},
{(const void*)w18551, "shopcar.js:34 function"},
{(const void*)w18569, "shopmarta.js:36 function"},
{(const void*)w18758, "shopollie.js:177 at"},
{(const void*)w18825, "shophome.js:1 host"},
{(const void*)w18857, "shopdrive.js:26 light3"},
{(const void*)w18951, "shophome.js:93 function"},
{(const void*)w18978, "shophome.js:123 at"},
{(const void*)w19013, "shophome.js:140 function"},
{(const void*)w19061, "shopshed.js:55 state"},
{(const void*)w19094, "shopshed.js:94 function"},
{(const void*)w19256, "shoplife.js:35 at"},
{(const void*)w19271, "shoplife.js:38 function"},
{(const void*)w19292, "shoplife.js:46 function"},
{(const void*)w19306, "shoplife.js:52 function"},
{(const void*)w19400, "shop.js:9 HOST"},
{(const void*)w19438, "shop.js:56 w"},
{(const void*)w19537, "shopview.js:35 function"},
{(const void*)w19656, "shopfilm.js:40 open"},
{(const void*)w19690, "firstplaces.js:29 box"},
{(const void*)w19794, "firstevening.js:52 skip"},
{(const void*)w19940, "tin.js:104 stacks"},
{(const void*)w20043, "weekcard.js:84 function"},
{(const void*)w20072, "weekcard.js:105 live"},
{(const void*)w20169, "weekcard.js:173 back"},
{(const void*)w20178, "weekcard.js:177 doomoffer"},
{(const void*)w20179, "weekcard.js:178 back"},
{(const void*)w20192, "weekcard.js:185 doomtruth"},
{(const void*)w20233, "storynear.js:100 palm4"},
{(const void*)w20277, "storyart.js:60 function"},
{(const void*)w20345, "storyart.js:101 live"},
{(const void*)w20441, "storyart.js:145 function"},
{(const void*)w20503, "storyart.js:187 function"},
{(const void*)w20513, "storyart.js:189 photo"},
{(const void*)w20536, "storyart.js:196 wrist"},
{(const void*)w20635, "storyart.js:230 function"},
{(const void*)w20674, "storyview.js:42 open"},
{(const void*)w20723, "careerview.js:76 leave"},
{(const void*)w20738, "careerview.js:102 click"},
{(const void*)w20767, "careerview.js:141 function"},
{(const void*)w20815, "careerview.js:193 function"},
{(const void*)w20949, "main.js:95 mutedHere"},
{(const void*)w21017, "main.js:268 function"},
{(const void*)w21074, "main.js:299 function"},
{(const void*)w21091, "main.js:312 nextMuch"},
{(const void*)w21225, "main.js:441 function"},
{(const void*)w21233, "main.js:447 function"},
{(const void*)w21238, "main.js:464 car"},
{(const void*)w21362, "main.js:654 done"},
{(const void*)endOf36, nullptr}};
extern const size_t PLACED36 = sizeof PLACES36 / sizeof(Place);
