#include "game.hpp"
// function 589
Value w14(const Call& c) { (void)c;     Value p_6734 = c[0]; Value q2_6735 = c[1]; 
return Value(({ Value t106 = get(p_6734, NM(0), SITE(63)); (num(t106) - num(get(q2_6735, NM(0), SITE(64)))); }));
}
// has8 10014
bool f169(double i_8078, Value N8_8063, Value land_8069, Value i0_8062, Value dx_8065, Value world_8070) { 
return ((less(Value(i_8078), N8_8063, 0) && less(({ const Value t2230 = land_8069; ({ const Value t2231[] = {Value((num(add(i0_8062, Value(i_8078))) * num(dx_8065)))}; invoke(t2230, NM(17), SITE(1497), t2231, uint32_t(1)); }); }), Value(0.5), 0)) && less(({ const Value t2232 = world_8070; ({ const Value t2233[] = {Value((num(add(i0_8062, Value(i_8078))) * num(dx_8065))), Value(function(w170, "", 1, {}, 2))}; invoke(t2232, NM(274), SITE(1498), t2233, uint32_t(2)); }); }), Value(0.85), 1));
}
// townhouse 14883
Value f246(Value K_8698, Value x_8699, Value y_8700, double m3_8701, Value o_8702) { Globals& G = *now_; 
Value T4_8703 = made(SHAPE(31), {x_8699, y_8700, Value(m3_8701), ({ const Value t3625 = get(o_8702, NM(206), SITE(2315)); truthy(t3625) ? t3625 : ({ const Value t3624[] = {K_8698}; call(G.near_346, undefined, t3624, uint32_t(1)); }); }), get(K_8698, NM(205), SITE(2316)), Value(function(w247, "r", 1, {o_8702}, 2))}); Value r_8704 = get(T4_8703, NM(108), SITE(2317)); Value P14_8705 = f92(K_8698, T4_8703, undefined); const Value t3626 = K_8698; needObject(t3626); Value c2_8706 = get(t3626, NM(110), SITE(2318)); Value css11_8707 = get(t3626, NM(198), SITE(2319)); Value mixc14_8708 = get(t3626, NM(199), SITE(2320)); Value L3_8709 = get(t3626, NM(154), SITE(2321)); Value k_8710 = get(o_8702, NM(70), SITE(2322)); Value w_8711 = get(o_8702, NM(30), SITE(2323)); Value fl_8712 = get(o_8702, NM(232), SITE(2324)); double g0_8713 = (truthy(get(o_8702, NM(337), SITE(2325))) ? 3.7 : (equal(k_8710, TX(144)) ? 3.9 : 3.2)); double f0_8714 = (equal(k_8710, TX(144)) ? 3.6 : (equal(k_8710, TX(145)) ? 3.3 : 2.95)); double H6_8715 = ({ double t3627 = (g0_8713 + ((num(fl_8712) - 1.0) * f0_8714)); (t3627 + (equal(k_8710, TX(144)) ? 1.0 : 0.5)); }); Value pal_8716 = ({ const Value t3628 = element(G.P__492, k_8710); truthy(t3628) ? t3628 : get(G.P__492, NM(358), SITE(2326)); }); Value wall4_8717 = element(pal_8716, (({ Value t3632 = get(o_8702, NM(359), SITE(2332)); !equal(t3632, ({ 0.0; undefined; })); }) ? ({ const Value t3629[] = {get(get(K_8698, NM(101), SITE(2327)), NM(86), SITE(2328)), get(o_8702, NM(359), SITE(2329)), lengthOf(pal_8716, SITE(2330))}; call(G.shade_498, undefined, t3629, uint32_t(3)); }) : Value(double(i32(({ Value t3631 = ({ const Value t3630[] = {Value(1.0)}; call(r_8704, undefined, t3630, uint32_t(1)); }); (num(t3631) * num(lengthOf(pal_8716, SITE(2331)))); })) | i32(0.0))))); bool brick2_8718 = (less(element(wall4_8717, 0.0), Value(180.0), 0) && less(element(wall4_8717, 2.0), Value(90.0), 0)); Value roof4_8719 = (truthy(({ const Value t3637 = element(G.ROOFS2_493, k_8710); !truthy(t3637) ? t3637 : ({ const bool t3636 = less(({ const Value t3635[] = {Value(2.0)}; call(r_8704, undefined, t3635, uint32_t(1)); }), Value(0.75), 0); t3636 ? Value(t3636) : get(o_8702, NM(360), SITE(2333)); }); })) ? element(G.ROOFS2_493, k_8710) : ({ Value t3634 = listed({listed({Value(142.0), Value(78.0), Value(58.0)}), listed({Value(126.0), Value(72.0), Value(56.0)}), listed({Value(150.0), Value(90.0), Value(68.0)}), listed({Value(104.0), Value(106.0), Value(108.0)})}); element(t3634, double(i32((num(({ const Value t3633[] = {Value(2.0)}; call(r_8704, undefined, t3633, uint32_t(1)); })) * 4.0)) | i32(0.0))); })); Value trim_8720 = (brick2_8718 ? listed({Value(226.0), Value(222.0), Value(210.0)}) : ({ const Value t3638 = wall4_8717; ({ const Value t3639[] = {Value(function(w248, "", 1, {}, 2))}; invoke(t3638, NM(41), SITE(2334), t3639, uint32_t(1)); }); })); Value form_8721 = get(o_8702, NM(361), SITE(2335));
(void)({ const Value t3640 = P14_8705; ({ const Value t3641[] = {Value(0.0), Value((-0.3)), w_8711, Value((H6_8715 + 0.3)), wall4_8717}; invoke(t3640, NM(212), SITE(2336), t3641, uint32_t(5)); }); });
if (!truthy(get(o_8702, NM(337), SITE(2337)))) {
(void)({ const Value t3642 = P14_8705; ({ const Value t3643[] = {Value(0.0), Value((-0.3)), w_8711, Value((brick2_8718 ? 0.9 : 1.1)), ({ const Value t3644 = wall4_8717; ({ const Value t3645[] = {Value(function(w249, "", 1, {}, 2))}; invoke(t3644, NM(41), SITE(2338), t3645, uint32_t(1)); }); }), Value(false)}; invoke(t3642, NM(212), SITE(2339), t3643, uint32_t(6)); }); });
}
bool behind6_8722 = ((equal(form_8721, TX(146)) || equal(form_8721, TX(147))) || equal(form_8721, TX(148)));
if (behind6_8722) {
(void)f250(form_8721, r_8704, P14_8705, w_8711, H6_8715, behind6_8722, o_8702);
}
if (equal(form_8721, TX(146))) {
{
double R3_8737 = (num(w_8711) * (0.42 + (0.16 * num(({ const Value t3646[] = {Value(3.0)}; call(r_8704, undefined, t3646, uint32_t(1)); })))));
(void)({ const Value t3647 = P14_8705; ({ const Value t3648[] = {listed({listed({Value(0.0), Value(H6_8715)}), listed({Value((num(w_8711) / 2.0)), Value((H6_8715 + R3_8737))}), listed({w_8711, Value(H6_8715)})}), wall4_8717}; invoke(t3647, NM(211), SITE(2340), t3648, uint32_t(2)); }); });
double q2_8738 = (R3_8737 / (num(w_8711) / 2.0));
(void)({ const Value t3649 = P14_8705; ({ const Value t3650[] = {listed({listed({Value((-0.4)), Value((H6_8715 - (0.4 * q2_8738)))}), listed({Value((num(w_8711) / 2.0)), Value((H6_8715 + R3_8737))}), listed({add(w_8711, Value(0.4)), Value((H6_8715 - (0.4 * q2_8738)))}), listed({add(w_8711, Value(0.4)), Value(((H6_8715 - (0.4 * q2_8738)) + 0.45))}), listed({Value((num(w_8711) / 2.0)), Value(((H6_8715 + R3_8737) + 0.6))}), listed({Value((-0.4)), Value(((H6_8715 - (0.4 * q2_8738)) + 0.45))})}), ({ const Value t3651 = P14_8705; ({ const Value t3652[] = {roof4_8719}; invoke(t3651, NM(217), SITE(2341), t3652, uint32_t(1)); }); })}; invoke(t3649, NM(211), SITE(2342), t3650, uint32_t(2)); }); });
(void)({ const Value t3653 = P14_8705; ({ const Value t3654[] = {Value(((num(w_8711) / 2.0) - 0.5)), Value((H6_8715 + (R3_8737 * 0.22))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.3), add(get(o_8702, NM(86), SITE(2343)), Value(9.0))}; invoke(t3653, NM(222), SITE(2344), t3654, uint32_t(9)); }); });
if (less(w_8711, Value(8.4), 1)) {
(void)({ const Value t3655 = P14_8705; ({ const Value t3656[] = {Value((num(w_8711) * 0.28)), Value((H6_8715 + 0.5)), Value(2.0), Value(1.0), Value((num(w_8711) * 0.38)), Value(0.0), Value(0.8), Value(1.0), add(get(o_8702, NM(86), SITE(2345)), Value(8.0))}; invoke(t3655, NM(222), SITE(2346), t3656, uint32_t(9)); }); });
}
}
} else {
if (equal(form_8721, TX(147))) {
{
Value l_8739 = listed({listed({Value(0.0), Value(H6_8715)})}); double n3_8740 = (4.0 + double(i32((num(({ const Value t3657[] = {Value(3.0)}; call(r_8704, undefined, t3657, uint32_t(1)); })) * 2.0)) | i32(0.0))); double R3_8741 = (num(w_8711) * 0.62);
{ double e_8743 = 0.0;
for (; (e_8743 < n3_8740); (e_8743 = (e_8743 + 1.0))) {
{
double a2_8744 = (({ double t3659 = (num(w_8711) / 2.0); (t3659 * e_8743); }) / n3_8740); double b_8745 = (H6_8715 + ((R3_8741 * (e_8743 + 1.0)) / n3_8740));
(void)({ const Value t3660 = l_8739; ({ const Value t3661[] = {listed({Value(a2_8744), Value(b_8745)}), listed({Value((({ double t3662 = (num(w_8711) / 2.0); (t3662 * (e_8743 + 1.0)); }) / n3_8740)), Value(b_8745)})}; invoke(t3660, NM(5), SITE(2347), t3661, uint32_t(2)); }); });
}
} }
Value m22_8742 = ({ const Value t3665 = ({ const Value t3663 = l_8739; ({ const Value t3664[] = {Value(function(w251, "", 1, {w_8711}, 2))}; invoke(t3663, NM(41), SITE(2348), t3664, uint32_t(1)); }); }); invoke(t3665, NM(187), SITE(2349), nullptr, uint32_t(0)); });
(void)({ const Value t3666 = P14_8705; ({ const Value t3667[] = {({ Arr* t3668 = array(2); spread(t3668, l_8739); spread(t3668, m22_8742); Value{t3668}; }), wall4_8717}; invoke(t3666, NM(211), SITE(2350), t3667, uint32_t(2)); }); });
(void)({ const Value t3669 = P14_8705; ({ const Value t3670[] = {Value((num(w_8711) * 0.3)), Value((H6_8715 + 0.6)), Value(2.0), Value(1.0), Value((num(w_8711) * 0.28)), Value(0.0), Value(0.9), Value(1.5), add(get(o_8702, NM(86), SITE(2351)), Value(9.0)), made(SHAPE(27), {trim_8720})}; invoke(t3669, NM(222), SITE(2352), t3670, uint32_t(10)); }); });
(void)({ const Value t3671 = P14_8705; ({ const Value t3672[] = {Value(((num(w_8711) / 2.0) - 0.45)), Value((H6_8715 + (R3_8741 * 0.55))), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(1.3), add(get(o_8702, NM(86), SITE(2353)), Value(8.0)), made(SHAPE(27), {trim_8720})}; invoke(t3671, NM(222), SITE(2354), t3672, uint32_t(10)); }); });
}
} else {
if (equal(form_8721, TX(148))) {
{
double R3_8748 = (num(w_8711) * 0.56);
(void)({ const Value t3673 = P14_8705; ({ const Value t3674[] = {listed({listed({Value((-0.1)), Value(H6_8715)}), listed({Value(0.2), Value((H6_8715 + 0.9))}), listed({Value((num(w_8711) * 0.16)), Value((H6_8715 + 1.2))}), listed({Value((num(w_8711) * 0.2)), Value((H6_8715 + (R3_8748 * 0.5)))}), listed({Value((num(w_8711) * 0.3)), Value((H6_8715 + (R3_8748 * 0.62)))}), listed({Value((num(w_8711) * 0.36)), Value((H6_8715 + (R3_8748 * 0.9)))}), listed({Value((num(w_8711) / 2.0)), Value((H6_8715 + R3_8748))}), listed({Value((num(w_8711) * 0.64)), Value((H6_8715 + (R3_8748 * 0.9)))}), listed({Value((num(w_8711) * 0.7)), Value((H6_8715 + (R3_8748 * 0.62)))}), listed({Value((num(w_8711) * 0.8)), Value((H6_8715 + (R3_8748 * 0.5)))}), listed({Value((num(w_8711) * 0.84)), Value((H6_8715 + 1.2))}), listed({Value((num(w_8711) - 0.2)), Value((H6_8715 + 0.9))}), listed({add(w_8711, Value(0.1)), Value(H6_8715)})}), wall4_8717}; invoke(t3673, NM(211), SITE(2355), t3674, uint32_t(2)); }); });
(void)({ const Value t3675 = P14_8705; ({ const Value t3676[] = {listed({listed({listed({Value(0.2), Value((H6_8715 + 0.9))}), listed({Value((num(w_8711) - 0.2)), Value((H6_8715 + 0.9))})}), listed({listed({Value((num(w_8711) * 0.2)), Value((H6_8715 + (R3_8748 * 0.5)))}), listed({Value((num(w_8711) * 0.8)), Value((H6_8715 + (R3_8748 * 0.5)))})})}), trim_8720, Value(Jmax(1.0, (0.16 * m3_8701)))}; invoke(t3675, NM(213), SITE(2356), t3676, uint32_t(3)); }); });
(void)({ const Value t3677 = P14_8705; ({ const Value t3678[] = {Value((num(w_8711) * 0.3)), Value((H6_8715 + 1.4)), Value(2.0), Value(1.0), Value((num(w_8711) * 0.28)), Value(0.0), Value(0.9), Value(1.3), add(get(o_8702, NM(86), SITE(2357)), Value(9.0))}; invoke(t3677, NM(222), SITE(2358), t3678, uint32_t(9)); }); });
(void)({ const Value t3679 = P14_8705; ({ const Value t3680[] = {Value((num(w_8711) / 2.0)), Value((H6_8715 + (R3_8748 * 0.72))), Value(0.45), listed({Value(80.0), Value(92.0), Value(100.0)})}; invoke(t3679, NM(215), SITE(2359), t3680, uint32_t(4)); }); });
}
} else {
if (equal(form_8721, TX(149))) {
{
double R3_8749 = 3.6;
(void)({ const Value t3681 = P14_8705; ({ const Value t3682[] = {listed({listed({Value((-0.2)), Value(H6_8715)}), listed({Value(0.7), Value((H6_8715 + (R3_8749 * 0.72)))}), listed({Value(1.8), Value((H6_8715 + R3_8749))}), listed({Value((num(w_8711) - 1.8)), Value((H6_8715 + R3_8749))}), listed({Value((num(w_8711) - 0.7)), Value((H6_8715 + (R3_8749 * 0.72)))}), listed({add(w_8711, Value(0.2)), Value(H6_8715)})}), ({ const Value t3683 = P14_8705; ({ const Value t3684[] = {roof4_8719}; invoke(t3683, NM(217), SITE(2360), t3684, uint32_t(1)); }); })}; invoke(t3681, NM(211), SITE(2361), t3682, uint32_t(2)); }); });
{ double e_8750 = 0.0;
for (; ({ double t3686 = e_8750; (t3686 < Jmax(2.0, double(i32((num(w_8711) / 4.0)) | i32(0.0)))); }); (e_8750 = (e_8750 + 1.0))) {
{
double a2_8751 = (({ double t3687 = (num(w_8711) * (e_8750 + 0.5)); (t3687 / Jmax(2.0, double(i32((num(w_8711) / 4.0)) | i32(0.0)))); }) - 0.8);
(void)({ const Value t3688 = P14_8705; ({ const Value t3689[] = {Value(a2_8751), Value((H6_8715 + 0.5)), Value(1.6), Value(1.7), trim_8720}; invoke(t3688, NM(212), SITE(2362), t3689, uint32_t(5)); }); });
(void)({ const Value t3690 = P14_8705; ({ const Value t3691[] = {Value((a2_8751 + 0.3)), Value((H6_8715 + 0.7)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(1.2), ({ Value t3692 = add(get(o_8702, NM(86), SITE(2363)), Value(20.0)); add(t3692, Value(e_8750)); })}; invoke(t3690, NM(222), SITE(2364), t3691, uint32_t(9)); }); });
}
} }
}
} else {
if (equal(form_8721, TX(150))) {
{
(void)({ const Value t3693 = P14_8705; ({ const Value t3694[] = {Value((-0.15)), Value(H6_8715), add(w_8711, Value(0.3)), Value(0.55), trim_8720}; invoke(t3693, NM(212), SITE(2365), t3694, uint32_t(5)); }); });
}
} else {
{
Value R3_8752 = ({ const Value t3696 = get(o_8702, NM(360), SITE(2366)); truthy(t3696) ? t3696 : Value((2.6 + (2.0 * num(({ const Value t3695[] = {Value(3.0)}; call(r_8704, undefined, t3695, uint32_t(1)); }))))); }); double hip_8753 = (equal(form_8721, TX(151)) ? 2.2 : 0.3);
(void)({ const Value t3697 = P14_8705; ({ const Value t3698[] = {listed({listed({Value((-0.4)), Value((H6_8715 - 0.15))}), listed({Value(hip_8753), add(Value(H6_8715), R3_8752)}), listed({Value((num(w_8711) - hip_8753)), add(Value(H6_8715), R3_8752)}), listed({add(w_8711, Value(0.4)), Value((H6_8715 - 0.15))})}), ({ const Value t3699 = P14_8705; ({ const Value t3700[] = {roof4_8719}; invoke(t3699, NM(217), SITE(2367), t3700, uint32_t(1)); }); })}; invoke(t3697, NM(211), SITE(2368), t3698, uint32_t(2)); }); });
if ((less(({ const Value t3701[] = {Value(4.0)}; call(r_8704, undefined, t3701, uint32_t(1)); }), Value(0.6), 0) && less(R3_8752, Value(2.7), 1))) {
{ double e_8754 = 0.0;
for (; ({ double t3703 = e_8754; (t3703 < Jmax(1.0, double(i32((num(w_8711) / 5.0)) | i32(0.0)))); }); (e_8754 = (e_8754 + 1.0))) {
{
double n3_8755 = Jmax(1.0, double(i32((num(w_8711) / 5.0)) | i32(0.0))); double a2_8756 = (((num(w_8711) * (e_8754 + 0.5)) / n3_8755) - 0.8);
(void)({ const Value t3704 = P14_8705; ({ const Value t3705[] = {listed({listed({Value(a2_8756), Value((H6_8715 + 0.7))}), listed({Value(a2_8756), Value((H6_8715 + 1.9))}), listed({Value((a2_8756 + 0.8)), Value((H6_8715 + 2.6))}), listed({Value((a2_8756 + 1.6)), Value((H6_8715 + 1.9))}), listed({Value((a2_8756 + 1.6)), Value((H6_8715 + 0.7))})}), wall4_8717}; invoke(t3704, NM(211), SITE(2369), t3705, uint32_t(2)); }); });
(void)({ const Value t3706 = P14_8705; ({ const Value t3707[] = {Value((a2_8756 + 0.35)), Value((H6_8715 + 0.9)), Value(1.0), Value(1.0), Value(0.0), Value(0.0), Value(0.9), Value(0.9), ({ Value t3708 = add(get(o_8702, NM(86), SITE(2370)), Value(20.0)); add(t3708, Value(e_8754)); })}; invoke(t3706, NM(222), SITE(2371), t3707, uint32_t(9)); }); });
}
} }
}
}
}
}
}
}
}
if (!behind6_8722) {
(void)f250(form_8721, r_8704, P14_8705, w_8711, H6_8715, behind6_8722, o_8702);
}
double nx_8724 = Jmax(2.0, Jround((num(w_8711) / (equal(k_8710, TX(144)) ? 2.5 : 2.7)))); double d_8725 = (num(w_8711) / nx_8724); double ww_8726 = (equal(k_8710, TX(144)) ? 1.15 : 1.05); double wh_8727 = (equal(k_8710, TX(144)) ? 2.0 : (equal(k_8710, TX(16)) ? 1.6 : 1.45)); double a0_8728 = ((d_8725 - ww_8726) / 2.0); double b0_8729 = (truthy(get(o_8702, NM(337), SITE(2372))) ? (g0_8713 + 0.55) : 1.15); Value rows3_8730 = (truthy(get(o_8702, NM(337), SITE(2373))) ? Value((num(fl_8712) - 1.0)) : fl_8712); bool near__8731 = (m3_8701 > 4.0); double door4_8732 = (truthy(get(o_8702, NM(337), SITE(2374))) ? (-1.0) : double(i32(nx_8724) >> (u32(1.0) & 31))); Value frame5_8733 = made(SHAPE(27), {(near__8731 ? trim_8720 : Value(0.0))});
if (less(rows3_8730, Value(0.0), 1)) {
{
if ((door4_8732 < 0.0)) {
(void)({ const Value t3709 = P14_8705; ({ const Value t3710[] = {Value(a0_8728), Value(b0_8729), Value(nx_8724), rows3_8730, Value(d_8725), Value(f0_8714), Value(ww_8726), Value(wh_8727), get(o_8702, NM(86), SITE(2375)), frame5_8733}; invoke(t3709, NM(222), SITE(2376), t3710, uint32_t(10)); }); });
} else {
{
if (less(rows3_8730, Value(1.0), 1)) {
(void)({ const Value t3711 = P14_8705; ({ const Value t3712[] = {Value(a0_8728), Value((b0_8729 + f0_8714)), Value(nx_8724), Value((num(rows3_8730) - 1.0)), Value(d_8725), Value(f0_8714), Value(ww_8726), Value(wh_8727), get(o_8702, NM(86), SITE(2377)), frame5_8733}; invoke(t3711, NM(222), SITE(2378), t3712, uint32_t(10)); }); });
}
if (truthy(door4_8732)) {
(void)({ const Value t3713 = P14_8705; ({ const Value t3714[] = {Value(a0_8728), Value(b0_8729), Value(door4_8732), Value(1.0), Value(d_8725), Value(f0_8714), Value(ww_8726), Value(wh_8727), add(get(o_8702, NM(86), SITE(2379)), Value(3.0)), frame5_8733}; invoke(t3713, NM(222), SITE(2380), t3714, uint32_t(10)); }); });
}
if ((nx_8724 > (door4_8732 + 1.0))) {
(void)({ const Value t3715 = P14_8705; ({ const Value t3716[] = {Value((a0_8728 + (d_8725 * (door4_8732 + 1.0)))), Value(b0_8729), Value(((nx_8724 - door4_8732) - 1.0)), Value(1.0), Value(d_8725), Value(f0_8714), Value(ww_8726), Value(wh_8727), add(get(o_8702, NM(86), SITE(2381)), Value(5.0)), frame5_8733}; invoke(t3715, NM(222), SITE(2382), t3716, uint32_t(10)); }); });
}
}
}
if (near__8731) {
{
Value shut3_8757 = (({ Value t3722 = ({ const Value t3719[] = {Value(7.0)}; call(r_8704, undefined, t3719, uint32_t(1)); }); less(t3722, ({ const Value t3721 = ({ const Value t3720 = get(o_8702, NM(362), SITE(2383)); !t3720.none() ? t3720 : element(made(SHAPE(32), {Value(0.85), Value(0.6), Value(0.5), Value(0.35), Value(0.3)}), k_8710); }); !t3721.none() ? t3721 : Value(0.0); }), 0); }) ? ({ Value t3718 = listed({listed({Value(74.0), Value(110.0), Value(84.0)}), listed({Value(96.0), Value(72.0), Value(54.0)}), listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(84.0), Value(108.0), Value(128.0)})}); element(t3718, double(i32((num(({ const Value t3717[] = {Value(8.0)}; call(r_8704, undefined, t3717, uint32_t(1)); })) * 4.0)) | i32(0.0))); }) : Value(0.0));
{ double f3_8758 = 0.0;
for (; less(Value(f3_8758), rows3_8730, 0); (f3_8758 = (f3_8758 + 1.0))) {
{ double e_8759 = 0.0;
for (; (e_8759 < nx_8724); (e_8759 = (e_8759 + 1.0))) {
{
if ((!truthy(f3_8758) && (e_8759 == door4_8732))) {
continue;
}
double a2_8760 = (a0_8728 + (e_8759 * d_8725)); double b_8761 = (b0_8729 + (f3_8758 * f0_8714));
if (truthy(shut3_8757)) {
{
(void)({ const Value t3725 = P14_8705; ({ const Value t3726[] = {Value((a2_8760 - 0.52)), Value(b_8761), Value(0.44), Value(wh_8727), shut3_8757, Value(false)}; invoke(t3725, NM(212), SITE(2384), t3726, uint32_t(6)); }); });
(void)({ const Value t3727 = P14_8705; ({ const Value t3728[] = {Value(((a2_8760 + ww_8726) + 0.08)), Value(b_8761), Value(0.44), Value(wh_8727), shut3_8757, Value(false)}; invoke(t3727, NM(212), SITE(2385), t3728, uint32_t(6)); }); });
}
}
if ((equal(k_8710, TX(144)) && less(({ const Value t3729[] = {Value(9.0)}; call(r_8704, undefined, t3729, uint32_t(1)); }), Value(0.6), 0))) {
{
(void)({ const Value t3730 = P14_8705; ({ const Value t3731[] = {Value((a2_8760 - 0.2)), Value(((b_8761 + wh_8727) + 0.08)), Value((ww_8726 + 0.4)), Value(0.2), trim_8720, Value(false)}; invoke(t3730, NM(212), SITE(2386), t3731, uint32_t(6)); }); });
if ((f3_8758 == 0.0)) {
(void)({ const Value t3732 = P14_8705; ({ const Value t3733[] = {listed({listed({Value((a2_8760 - 0.25)), Value(((b_8761 + wh_8727) + 0.3))}), listed({Value((a2_8760 + (ww_8726 / 2.0))), Value(((b_8761 + wh_8727) + 0.75))}), listed({Value(((a2_8760 + ww_8726) + 0.25)), Value(((b_8761 + wh_8727) + 0.3))})}), trim_8720, Value(false)}; invoke(t3732, NM(211), SITE(2387), t3733, uint32_t(3)); }); });
}
}
}
if ((((less(get(K_8698, NM(307), SITE(2388)), Value(0.3), 0) && less(get(L3_8709, NM(231), SITE(2389)), Value(0.1), 1)) && less(get(K_8698, NM(248), SITE(2390)), Value(0.4), 0)) && ({ Value t3736 = ({ const Value t3734[] = {get(o_8702, NM(86), SITE(2391)), Value(e_8759), Value(f3_8758)}; call(G.hash_29, undefined, t3734, uint32_t(3)); }); less(t3736, ({ const Value t3735 = element(made(SHAPE(33), {Value(0.85), Value(0.5), Value(0.45), Value(0.5)}), k_8710); truthy(t3735) ? t3735 : Value(0.1); }), 0); }))) {
(void)({ const Value t3737 = P14_8705; ({ const Value t3738[] = {Value((a2_8760 - 0.12)), Value((b_8761 - 0.26)), Value((ww_8726 + 0.24)), Value(0.26), ({ Value t3740 = listed({listed({Value(196.0), Value(58.0), Value(60.0)}), listed({Value(214.0), Value(92.0), Value(122.0)}), listed({Value(226.0), Value(180.0), Value(80.0)})}); element(t3740, double(i32((num(({ const Value t3739[] = {get(o_8702, NM(86), SITE(2392)), Value(f3_8758)}; call(G.hash_29, undefined, t3739, uint32_t(2)); })) * 3.0)) | i32(0.0))); }), Value(false)}; invoke(t3737, NM(212), SITE(2393), t3738, uint32_t(6)); }); });
}
}
} }
} }
}
}
}
}
if (near__8731) {
{
if (((equal(k_8710, TX(144)) || (equal(k_8710, TX(16)) && less(({ const Value t3741[] = {Value(10.0)}; call(r_8704, undefined, t3741, uint32_t(1)); }), Value(0.5), 0))) || equal(k_8710, TX(145)))) {
(void)({ const Value t3742 = P14_8705; ({ const Value t3743[] = {listed({listed({listed({Value(0.0), Value(g0_8713)}), listed({w_8711, Value(g0_8713)})}), listed({listed({Value(0.0), Value((H6_8715 - 0.25))}), listed({w_8711, Value((H6_8715 - 0.25))})})}), trim_8720, Value(Jmax(1.2, (0.22 * m3_8701)))}; invoke(t3742, NM(213), SITE(2394), t3743, uint32_t(3)); }); });
}
if (((equal(k_8710, TX(144)) && less(({ const Value t3744[] = {Value(11.0)}; call(r_8704, undefined, t3744, uint32_t(1)); }), Value(0.55), 0)) && less(fl_8712, Value(3.0), 1))) {
{ Box* f3_8762 = box(Value(1.0));
for (bool t3745 = false;; t3745 = true) { if (t3745) { f3_8762 = box(f3_8762->v); (f3_8762->v = Value((num(f3_8762->v) + 1.0)));
 } if (!less(f3_8762->v, fl_8712, 0)) break;
{
double a2_8763 = ((num(w_8711) * 0.5) - 1.7);
(void)({ const Value t3746 = P14_8705; ({ const Value t3747[] = {Value(a2_8763), Value(((g0_8713 + ((num(f3_8762->v) - 1.0) * f0_8714)) + 0.1)), Value(3.4), Value(0.16), listed({Value(140.0), Value(138.0), Value(132.0)})}; invoke(t3746, NM(212), SITE(2395), t3747, uint32_t(5)); }); });
(void)({ const Value t3748 = P14_8705; ({ const Value t3749[] = {({ const Value t3752 = ({ const Value t3750 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0), Value(6.0), Value(7.0)}); ({ const Value t3751[] = {Value(function(w252, "", 1, {Value(a2_8763), Value(g0_8713), Value(reinterpret_cast<uint64_t>(f3_8762), 0), Value(f0_8714)}, 2))}; invoke(t3750, NM(41), SITE(2396), t3751, uint32_t(1)); }); }); ({ const Value t3753[] = {listed({listed({listed({Value(a2_8763), Value(((g0_8713 + ((num(f3_8762->v) - 1.0) * f0_8714)) + 1.15))}), listed({Value((a2_8763 + 3.4)), Value(((g0_8713 + ((num(f3_8762->v) - 1.0) * f0_8714)) + 1.15))})})})}; invoke(t3752, NM(366), SITE(2397), t3753, uint32_t(1)); }); }), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.8)}; invoke(t3748, NM(213), SITE(2398), t3749, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8710, TX(152)) && less(({ const Value t3754[] = {Value(11.0)}; call(r_8704, undefined, t3754, uint32_t(1)); }), Value(0.5), 0))) {
{
double b_8765 = (g0_8713 + 0.05);
(void)({ const Value t3755 = P14_8705; ({ const Value t3756[] = {Value((num(w_8711) * 0.12)), Value(b_8765), Value((num(w_8711) * 0.76)), Value(0.95), listed({Value(112.0), Value(80.0), Value(56.0)})}; invoke(t3755, NM(212), SITE(2399), t3756, uint32_t(5)); }); });
if ((less(get(K_8698, NM(307), SITE(2400)), Value(0.3), 0) && less(get(L3_8709, NM(231), SITE(2401)), Value(0.1), 1))) {
(void)({ const Value t3757 = P14_8705; ({ const Value t3758[] = {Value((num(w_8711) * 0.12)), Value((b_8765 + 0.9)), Value((num(w_8711) * 0.76)), Value(0.3), listed({Value(196.0), Value(58.0), Value(60.0)}), Value(false)}; invoke(t3757, NM(212), SITE(2402), t3758, uint32_t(6)); }); });
}
}
}
if (equal(k_8710, TX(145))) {
{ double f3_8766 = 0.0;
for (; less(Value(f3_8766), fl_8712, 0); (f3_8766 = (f3_8766 + 1.0))) {
{
double b_8767 = (truthy(f3_8766) ? (g0_8713 + ((f3_8766 - 1.0) * f0_8714)) : 0.4); double a2_8768 = (num(w_8711) * 0.28); Value l_8769 = Value(array());
(void)({ const Value t3760 = P14_8705; ({ const Value t3761[] = {listed({listed({listed({Value(a2_8768), Value(b_8767)}), listed({Value(a2_8768), Value((b_8767 + 2.6))})}), listed({listed({Value((a2_8768 + (num(w_8711) * 0.44))), Value(b_8767)}), listed({Value((a2_8768 + (num(w_8711) * 0.44))), Value((b_8767 + 2.6))})}), listed({listed({Value((a2_8768 + (num(w_8711) * 0.22))), Value(b_8767)}), listed({Value((a2_8768 + (num(w_8711) * 0.22))), Value((b_8767 + 2.6))})}), listed({listed({Value(a2_8768), Value((b_8767 + 0.95))}), listed({Value((a2_8768 + (num(w_8711) * 0.44))), Value((b_8767 + 0.95))})})}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(Jmax(1.0, (0.14 * m3_8701)))}; invoke(t3760, NM(213), SITE(2403), t3761, uint32_t(3)); }); });
{ double e_8770 = 0.0;
for (; (e_8770 <= 12.0); (e_8770 = (e_8770 + 1.0))) {
(void)({ const Value t3763 = l_8769; ({ const Value t3764[] = {listed({Value((a2_8768 + (({ double t3765 = (num(w_8711) * 0.44); (t3765 * e_8770); }) / 12.0))), Value(((b_8767 + 2.6) - (0.3 * std::fabs(std::sin((e_8770 * 1.05))))))})}; invoke(t3763, NM(5), SITE(2404), t3764, uint32_t(1)); }); });
} }
(void)({ const Value t3766 = P14_8705; ({ const Value t3767[] = {listed({l_8769}), listed({Value(240.0), Value(240.0), Value(236.0)}), Value(1.1)}; invoke(t3766, NM(213), SITE(2405), t3767, uint32_t(3)); }); });
}
} }
}
if ((equal(k_8710, TX(152)) && less(({ const Value t3768[] = {Value(12.0)}; call(r_8704, undefined, t3768, uint32_t(1)); }), Value(0.35), 0))) {
{
(void)({ const Value t3769 = P14_8705; ({ const Value t3770[] = {Value((num(w_8711) * 0.42)), Value((H6_8715 - 2.7)), Value(1.9), Value(2.0), null}; invoke(t3769, NM(212), SITE(2406), t3770, uint32_t(5)); }); });
(void)({ const Value t3771 = P14_8705; ({ const Value t3772[] = {Value(((num(w_8711) * 0.42) + 0.95)), Value((H6_8715 - 1.6)), Value(0.6), listed({Value(206.0), Value(168.0), Value(110.0)}), Value(false)}; invoke(t3771, NM(215), SITE(2407), t3772, uint32_t(5)); }); });
(void)({ const Value t3773 = P14_8705; ({ const Value t3774[] = {listed({listed({Value(((num(w_8711) * 0.42) + 0.3)), Value((H6_8715 - 2.6))}), listed({Value(((num(w_8711) * 0.42) + 0.95)), Value((H6_8715 - 1.7))}), listed({Value(((num(w_8711) * 0.42) + 1.6)), Value((H6_8715 - 2.6))})}), listed({Value(110.0), Value(130.0), Value(170.0)}), Value(false)}; invoke(t3773, NM(211), SITE(2408), t3774, uint32_t(3)); }); });
}
}
}
}
if (truthy(get(o_8702, NM(337), SITE(2409)))) {
{
Value names6_8771 = ({ const Value t3777 = ({ const Value t3776 = ({ const Value t3775 = get(o_8702, NM(367), SITE(2410)); truthy(t3775) ? t3775 : element(G.trades_497, k_8710); }); truthy(t3776) ? t3776 : element(G.SHOPS_494, k_8710); }); truthy(t3777) ? t3777 : get(G.SHOPS_494, NM(240), SITE(2411)); }); Value t0_8772 = element(names6_8771, (({ Value t3783 = get(o_8702, NM(359), SITE(2417)); !equal(t3783, ({ 0.0; undefined; })); }) ? ({ Value t3780 = ({ double t3779 = ({ Value t3778 = get(o_8702, NM(359), SITE(2412)); Jmod(num(t3778), num(lengthOf(names6_8771, SITE(2413)))); }); add(Value(t3779), lengthOf(names6_8771, SITE(2414))); }); Jmod(num(t3780), num(lengthOf(names6_8771, SITE(2415)))); }) : double(i32(({ Value t3782 = ({ const Value t3781[] = {Value(13.0)}; call(r_8704, undefined, t3781, uint32_t(1)); }); (num(t3782) * num(lengthOf(names6_8771, SITE(2416)))); })) | i32(0.0)))); Value t_8773 = (truthy(({ const Value t3788 = regex(TX(153), ""); ({ const Value t3789[] = {t0_8772}; invoke(t3788, NM(196), SITE(2422), t3789, uint32_t(1)); }); })) ? ({ Value t3787 = G.INNS_496; element(t3787, Jmod((Jmod(({ double t3786 = (std::floor(({ Value t3785 = ({ const Value t3784 = get(o_8702, NM(359), SITE(2418)); truthy(t3784) ? t3784 : Value(0.0); }); (num(t3785) / num(lengthOf(names6_8771, SITE(2419)))); })) * 3.0); (t3786 + double(i32(num(get(get(K_8698, NM(101), SITE(2420)), NM(86), SITE(2421)))) & i32(7.0))); }), 8.0) + 8.0), 8.0)); }) : t0_8772); double open__8774 = ({ double t3799 = ({ Value t3796 = ({ const Value t3790 = L3_8709; ({ const Value t3791[] = {({ const Value t3792[] = {Value(14.0)}; call(r_8704, undefined, t3792, uint32_t(1)); }), Value(3.0), Value((-2.0)), Value(0.5)}; invoke(t3790, NM(81), SITE(2423), t3791, uint32_t(4)); }); }); (num(t3796) * (1.0 - (0.8 * num(({ const Value t3793[] = {get(K_8698, NM(82), SITE(2424)), add(Value(22.0), ({ const Value t3794[] = {Value(15.0)}; call(r_8704, undefined, t3794, uint32_t(1)); })), add(Value(22.1), ({ const Value t3795[] = {Value(15.0)}; call(r_8704, undefined, t3795, uint32_t(1)); }))}; call(G.ease_28, undefined, t3793, uint32_t(3)); }))))); }); (t3799 * (({ Value t3798 = get(K_8698, NM(82), SITE(2425)); less(t3798, add(Value(5.0), ({ const Value t3797[] = {Value(15.0)}; call(r_8704, undefined, t3797, uint32_t(1)); })), 0); }) ? 0.2 : 1.0)); }); Value q2_8775 = ({ Value t3801 = listed({listed({Value(150.0), Value(60.0), Value(50.0)}), listed({Value(60.0), Value(104.0), Value(84.0)}), listed({Value(60.0), Value(84.0), Value(130.0)}), listed({Value(120.0), Value(90.0), Value(60.0)}), listed({Value(70.0), Value(72.0), Value(78.0)})}); element(t3801, double(i32((num(({ const Value t3800[] = {Value(16.0)}; call(r_8704, undefined, t3800, uint32_t(1)); })) * 5.0)) | i32(0.0))); });
(void)({ const Value t3802 = P14_8705; ({ const Value t3803[] = {Value(0.0), Value((-0.3)), w_8711, Value((g0_8713 + 0.1)), (brick2_8718 ? ({ const Value t3804 = wall4_8717; ({ const Value t3805[] = {Value(function(w253, "", 1, {}, 2))}; invoke(t3804, NM(41), SITE(2426), t3805, uint32_t(1)); }); }) : ({ const Value t3806 = wall4_8717; ({ const Value t3807[] = {Value(function(w254, "", 1, {}, 2))}; invoke(t3806, NM(41), SITE(2427), t3807, uint32_t(1)); }); }))}; invoke(t3802, NM(212), SITE(2428), t3803, uint32_t(5)); }); });
Value G15_8776 = ({ const Value t3808[] = {({ const Value t3809[] = {({ const Value t3810 = L3_8709; ({ const Value t3811[] = {listed({Value(84.0), Value(98.0), Value(106.0)})}; invoke(t3810, NM(237), SITE(2429), t3811, uint32_t(1)); }); }), G.WARM3_276, Value((0.62 * open__8774))}; call(mixc14_8708, undefined, t3809, uint32_t(3)); })}; call(css11_8707, undefined, t3808, uint32_t(1)); });
(void)({ const Value t3812 = P14_8705; ({ const Value t3813[] = {Value(0.6), Value(0.5), Value((num(w_8711) * 0.52)), Value(2.2), G15_8776}; invoke(t3812, NM(212), SITE(2430), t3813, uint32_t(5)); }); });
(void)({ const Value t3814 = P14_8705; ({ const Value t3815[] = {Value(((num(w_8711) * 0.52) + 1.0)), Value(0.0), Value(1.2), Value(2.5), G15_8776}; invoke(t3814, NM(212), SITE(2431), t3815, uint32_t(5)); }); });
if (less(w_8711, Value(9.0), 1)) {
(void)({ const Value t3816 = P14_8705; ({ const Value t3817[] = {Value(((num(w_8711) * 0.52) + 2.6)), Value(0.5), Value(((num(w_8711) * 0.48) - 3.2)), Value(2.2), G15_8776}; invoke(t3816, NM(212), SITE(2432), t3817, uint32_t(5)); }); });
}
if (near__8731) {
{
(void)({ const Value t3818[] = {K_8698, P14_8705, Value(0.6), Value(0.5), Value((num(w_8711) * 0.52)), Value(2.2), made(SHAPE(34), {t_8773, add(get(o_8702, NM(86), SITE(2433)), Value(1.0)), Value(open__8774)})}; call(G.goods_5637, undefined, t3818, uint32_t(7)); });
if (less(w_8711, Value(9.0), 1)) {
(void)({ const Value t3819[] = {K_8698, P14_8705, Value(((num(w_8711) * 0.52) + 2.6)), Value(0.5), Value(((num(w_8711) * 0.48) - 3.2)), Value(2.2), made(SHAPE(34), {t_8773, add(get(o_8702, NM(86), SITE(2434)), Value(2.0)), Value(open__8774)})}; call(G.goods_5637, undefined, t3819, uint32_t(7)); });
}
(void)({ const Value t3820 = P14_8705; ({ const Value t3821[] = {listed({listed({listed({Value((0.6 + (num(w_8711) * 0.26))), Value(0.5)}), listed({Value((0.6 + (num(w_8711) * 0.26))), Value(2.7)})})}), listed({Value(206.0), Value(204.0), Value(196.0)}), Value(1.1)}; invoke(t3820, NM(213), SITE(2435), t3821, uint32_t(3)); }); });
}
}
if (less(({ const Value t3822[] = {Value(17.0)}; call(r_8704, undefined, t3822, uint32_t(1)); }), Value(0.5), 0)) {
{
(void)({ const Value t3823 = P14_8705; ({ const Value t3824[] = {Value(0.3), Value(3.36), Value((num(w_8711) - 0.6)), Value(0.7), q2_8775}; invoke(t3823, NM(212), SITE(2436), t3824, uint32_t(5)); }); });
{ double e_8779 = 0.0;
for (; (e_8779 < 8.0); (e_8779 = (e_8779 + 1.0))) {
(void)({ const Value t3826 = P14_8705; ({ const Value t3827[] = {listed({listed({Value((0.4 + (({ double t3828 = (num(w_8711) - 0.8); (t3828 * e_8779); }) / 8.0))), Value(3.36)}), listed({Value((0.4 + (({ double t3829 = (num(w_8711) - 0.8); (t3829 * (e_8779 + 1.0)); }) / 8.0))), Value(3.36)}), listed({Value((0.1 + (({ double t3830 = (num(w_8711) - 0.2); (t3830 * (e_8779 + 1.0)); }) / 8.0))), Value(2.6)}), listed({Value((0.1 + (({ double t3831 = (num(w_8711) - 0.2); (t3831 * e_8779); }) / 8.0))), Value(2.6)})}), (truthy(double(i32(e_8779) & i32(1.0))) ? listed({Value(226.0), Value(222.0), Value(212.0)}) : q2_8775), Value(false)}; invoke(t3826, NM(211), SITE(2437), t3827, uint32_t(3)); }); });
} }
}
} else {
(void)({ const Value t3832 = P14_8705; ({ const Value t3833[] = {Value(0.3), Value(2.85), Value((num(w_8711) - 0.6)), Value(0.75), q2_8775}; invoke(t3832, NM(212), SITE(2438), t3833, uint32_t(5)); }); });
}
(void)({ const Value t3836 = ({ const Value t3834 = K_8698; ({ const Value t3835[] = {Value(Jmax(8.0, Jmin(12.5, ((0.62 * m3_8701) * 1.9)))), Value(700.0)}; invoke(t3834, NM(255), SITE(2439), t3835, uint32_t(2)); }); }); set(c2_8706, NM(48), t3836, SITE(2440)); t3836; });
if (({ Value t3839 = get(({ const Value t3837 = c2_8706; ({ const Value t3838[] = {t_8773}; invoke(t3837, NM(50), SITE(2441), t3838, uint32_t(1)); }); }), NM(51), SITE(2442)); less(t3839, Value(((num(w_8711) * m3_8701) - 8.0)), 0); })) {
{
(void)({ const Value t3840 = TX(34); set(c2_8706, NM(52), t3840, SITE(2443)); t3840; });
(void)({ const Value t3842 = ({ const Value t3841[] = {listed({Value(244.0), Value(238.0), Value(222.0)}), Value((0.6 + (0.4 * Jmax(num(get(L3_8709, NM(231), SITE(2444))), open__8774))))}; call(css11_8707, undefined, t3841, uint32_t(2)); }); set(c2_8706, NM(49), t3842, SITE(2445)); t3842; });
(void)({ const Value t3843 = c2_8706; ({ const Value t3844[] = {t_8773, ({ const Value t3845 = P14_8705; ({ const Value t3846[] = {Value((num(w_8711) / 2.0))}; invoke(t3845, NM(90), SITE(2446), t3846, uint32_t(1)); }); }), ({ const Value t3847 = P14_8705; ({ const Value t3848[] = {Value((less(({ const Value t3849[] = {Value(17.0)}; call(r_8704, undefined, t3849, uint32_t(1)); }), Value(0.5), 0) ? 3.48 : 2.98))}; invoke(t3847, NM(207), SITE(2447), t3848, uint32_t(1)); }); })}; invoke(t3843, NM(53), SITE(2448), t3844, uint32_t(3)); }); });
(void)({ const Value t3850 = TX(35); set(c2_8706, NM(52), t3850, SITE(2449)); t3850; });
}
}
}
} else {
{
double a2_8780 = ((d_8725 * double(i32(nx_8724) >> (u32(1.0) & 31))) + ((d_8725 - 1.2) / 2.0));
(void)({ const Value t3851 = P14_8705; ({ const Value t3852[] = {Value(a2_8780), Value(0.0), Value(1.2), Value(2.2), ({ Value t3854 = listed({listed({Value(92.0), Value(64.0), Value(46.0)}), listed({Value(70.0), Value(96.0), Value(78.0)}), listed({Value(120.0), Value(60.0), Value(50.0)}), listed({Value(70.0), Value(76.0), Value(88.0)})}); element(t3854, double(i32((num(({ const Value t3853[] = {Value(18.0)}; call(r_8704, undefined, t3853, uint32_t(1)); })) * 4.0)) | i32(0.0))); })}; invoke(t3851, NM(212), SITE(2450), t3852, uint32_t(5)); }); });
if (equal(k_8710, TX(144))) {
(void)({ const Value t3855 = P14_8705; ({ const Value t3856[] = {Value((a2_8780 - 0.3)), Value(0.0), Value(1.9), Value(2.9), listed({Value(84.0), Value(66.0), Value(52.0)})}; invoke(t3855, NM(212), SITE(2451), t3856, uint32_t(5)); }); });
}
}
}
return undefined;
}
// function 16976
Value w276(const Call& c) { Globals& G = *now_; (void)c;   const Value L3_8923 = c.fn->held_()[0]; const Value floor9_8935 = c.fn->held_()[1]; Box* trend_8934 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value R3_8920 = c.fn->held_()[3]; Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value id_8918 = c.fn->held_()[5];  Value x2_9004 = c[0]; Value i_9005 = c[1]; 
double w_9006 = ({ double t4500 = ({ Value t4499 = ({ const Value t4497[] = {x2_9004, Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4497, uint32_t(3)); }); (num(t4499) * num(({ const Value t4498[] = {Value((num(L3_8923) - num(x2_9004))), Value(0.0), Value(2500.0)}; call(G.ease_28, undefined, t4498, uint32_t(3)); }))); }); (t4500 * num(f274(x2_9004, seed2_8851, id_8918))); });
return Value(Jmax(num(floor9_8935), num(({ Value t4507 = ({ const Value t4501[] = {x2_9004}; call(trend_8934->v, undefined, t4501, uint32_t(1)); }); add(t4507, Value((w_9006 * ({ double t4506 = ({ Value t4503 = get(R3_8920, NM(454), SITE(2840)); (num(t4503) * num(({ const Value t4502[] = {seed2_8851->v, add(Value(300.0), id_8918), Value(((num(x2_9004) / num(get(R3_8920, NM(24), SITE(2841)))) * 2.0))}; call(G.noise_30, undefined, t4502, uint32_t(3)); }))); }); (t4506 + ({ Value t4505 = get(R3_8920, NM(455), SITE(2842)); (num(t4505) * ((num(({ const Value t4504[] = {seed2_8851->v, Value(52.0), id_8918, i_9005}; call(G.hash_29, undefined, t4504, uint32_t(4)); })) * 2.0) - 1.0)); })); })))); }))));
}
// list4 17482
Value f398(Value a2_9445, Value b_9446, Value kind4_9447, Box* land_8853, Box* find2_8891, Box* here3_8890, Box* journeys9_8861, Box* JOURNEYS_8855, Box* seed2_8851, Box* N8_8869, Box* chapters_8863, Box* build8_8887) { Globals& G = *now_; 
Value out9_9448 = Value(array());
(void)({ double t5019 = Jmax((num(a2_9445) - 3000.0), (-1000000000000.0)); Value t5020 = (truthy(get(land_8853->v, NM(72), SITE(3241))) ? add(b_9446, element(G.PAVED_209, 0.0)) : b_9446); f397(t5019, t5020, Value(function(w399, "", 1, {b_9446, a2_9445, kind4_9447, out9_9448}, 2)), find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887); });
return ({ const Value t5021 = out9_9448; ({ const Value t5022[] = {Value(function(w400, "", 2, {}, 2))}; invoke(t5021, NM(21), SITE(3242), t5022, uint32_t(1)); }); });
}
Value w398(const Call& c) { (void)c; Box* land_8853 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* find2_8891 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* here3_8890 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* journeys9_8861 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* JOURNEYS_8855 = reinterpret_cast<Box*>(c.fn->held_()[4].b); Box* seed2_8851 = reinterpret_cast<Box*>(c.fn->held_()[5].b); Box* N8_8869 = reinterpret_cast<Box*>(c.fn->held_()[6].b); Box* chapters_8863 = reinterpret_cast<Box*>(c.fn->held_()[7].b); Box* build8_8887 = reinterpret_cast<Box*>(c.fn->held_()[8].b); return Value(f398(c[0], c[1], c[2], land_8853, find2_8891, here3_8890, journeys9_8861, JOURNEYS_8855, seed2_8851, N8_8869, chapters_8863, build8_8887)); }
// pan 23166
Value w593(const Call& c) { (void)c;   const Value tint4_10392 = c.fn->held_()[0]; const Value area5_10395 = c.fn->held_()[1]; const Value line8_10393 = c.fn->held_()[2]; const Value c2_10389 = c.fn->held_()[3]; const Value w_10390 = c.fn->held_()[4];   
(void)({ Value t7689 = listed({listed({Value(0.2), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f516(t7689, 0.025, ({ const Value t7688[] = {TX(71)}; call(tint4_10392, undefined, t7688, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ Value t7691 = listed({listed({Value(0.5), Value(0.02)}), listed({Value(0.34), Value(0.56)})}); f516(t7691, 0.025, ({ const Value t7690[] = {TX(71)}; call(tint4_10392, undefined, t7690, uint32_t(1)); }), line8_10393, c2_10389, w_10390); });
(void)({ const Value t7692[] = {listed({listed({Value(0.1), Value(0.68)}), listed({Value(0.6), Value(0.68)}), listed({Value(0.52), Value(0.55)}), listed({Value(0.18), Value(0.55)})}), ({ const Value t7693[] = {TX(413)}; call(tint4_10392, undefined, t7693, uint32_t(1)); })}; call(area5_10395, undefined, t7692, uint32_t(2)); });
return undefined;
}
// function 27400
Value w759(const Call& c) { (void)c;   const Value far6_11754 = c.fn->held_()[0]; const Value i_11737 = c.fn->held_()[1];  Value X_11775 = c[0]; 
return Value((num(f755(X_11775, i_11737)) - 0.2));
}
// price 27579
Value f789(Value K_11931, Value i_11932, Value B12_11933, Value T4_11934, Value x_11935) { 
(void)({ const Value t12606 = B12_11933; ({ const Value t12607[] = {Value((num(x_11935) - 1.1)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12608 = T4_11934; ({ const Value t12609[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12608, NM(614), SITE(8077), t12609, uint32_t(1)); }); })}; invoke(t12606, NM(235), SITE(8078), t12607, uint32_t(5)); }); });
(void)({ const Value t12610 = B12_11933; ({ const Value t12611[] = {add(x_11935, Value(0.9)), Value(0.0), Value(0.22), Value(5.6), ({ const Value t12612 = T4_11934; ({ const Value t12613[] = {listed({Value(150.0), Value(152.0), Value(152.0)})}; invoke(t12612, NM(614), SITE(8079), t12613, uint32_t(1)); }); })}; invoke(t12610, NM(235), SITE(8080), t12611, uint32_t(5)); }); });
(void)({ const Value t12614 = B12_11933; ({ const Value t12615[] = {Value((num(x_11935) - 1.5)), Value(2.6), Value(3.0), Value(3.2), ({ const Value t12616 = T4_11934; ({ const Value t12617[] = {listed({Value(44.0), Value(50.0), Value(56.0)})}; invoke(t12616, NM(614), SITE(8081), t12617, uint32_t(1)); }); })}; invoke(t12614, NM(235), SITE(8082), t12615, uint32_t(5)); }); });
(void)({ const Value t12618 = B12_11933; ({ const Value t12619[] = {Value((num(x_11935) - 1.5)), Value(5.2), Value(3.0), Value(0.6), ({ const Value t12620 = K_11931; ({ const Value t12621[] = {({ const Value t12622 = T4_11934; ({ const Value t12623[] = {get(T4_11934, NM(848), SITE(8083))}; invoke(t12622, NM(614), SITE(8084), t12623, uint32_t(1)); }); })}; invoke(t12620, NM(198), SITE(8085), t12621, uint32_t(1)); }); }), Value(false)}; invoke(t12618, NM(235), SITE(8086), t12619, uint32_t(6)); }); });
bool m3_11936 = equal(get(get(K_11931, NM(103), SITE(8087)), NM(845), SITE(8088)), TX(650)); Value l_11937 = listed({get(i_11932, NM(457), SITE(8089)), add(get(i_11932, NM(457), SITE(8090)), Value(0.09)), Value((num(get(i_11932, NM(457), SITE(8091))) - 0.08))});
(void)({ const Value t12624 = l_11937; ({ const Value t12625[] = {Value(function(w790, "", 2, {B12_11933, K_11931, Value(m3_11936), x_11935}, 2))}; invoke(t12624, NM(12), SITE(8092), t12625, uint32_t(1)); }); });
return undefined;
}
Value w789(const Call& c) { (void)c;  return Value(f789(c[0], c[1], c[2], c[3], c[4])); }
// function 28361
Value w838(const Call& c) { (void)c;     Value v_12169 = c[0]; 
return Value((num(v_12169) * 0.82));
}
// shade2 28398
Value f842(Value B12_12186, Value look7_12187, Value P14_12188, Value x_12189, double front6_12190) { Globals& G = *now_; 
for (Walk t13173((truthy(front6_12190) ? listed({Value((-1.75)), Value(1.75)}) : listed({Value((-1.6)), Value(1.6)}))); t13173.next();) { Value q2_12191 = t13173.now();
(void)({ const Value t13174 = B12_12186; ({ const Value t13175[] = {Value((num(add(x_12189, q2_12191)) - 0.05)), Value(0.0), Value(0.1), Value(2.4), ({ const Value t13176[] = {({ const Value t13177 = get(look7_12187, NM(596), SITE(8465)); ({ const Value t13178[] = {Value(function(w843, "", 1, {}, 2))}; invoke(t13177, NM(41), SITE(8466), t13178, uint32_t(1)); }); })}; call(P14_12188, undefined, t13176, uint32_t(1)); })}; invoke(t13174, NM(235), SITE(8467), t13175, uint32_t(5)); }); });
}
if (!truthy(front6_12190)) {
return undefined;
}
(void)({ const Value t13179[] = {B12_12186, ({ Obj* t13180 = object(2); copyInto(t13180, look7_12187); t13180->put(NM(9), get(look7_12187, NM(289), SITE(8468))); Value{t13180}; }), P14_12188, Value((num(x_12189) - 1.8)), add(x_12189, Value(1.8)), Value(2.4), Value((equal(get(look7_12187, NM(289), SITE(8469)), TX(658)) ? 1.05 : 0.7))}; call(G.lid_959, undefined, t13179, uint32_t(7)); });
return undefined;
}
// function 28883
Value w882(const Call& c) { (void)c;   const Value S37_12310 = c.fn->held_()[0];   
return ({ const Value t13933 = get(S37_12310, NM(168), SITE(8843)); ({ const Value t13934[] = {Value(function(w883, "", 1, {}, 2))}; invoke(t13933, NM(276), SITE(8844), t13934, uint32_t(1)); }); });
}
// function 29056
Value w918(const Call& c) { (void)c;     Value a2_12384 = c[0]; 
return ({ const Value t14301 = a2_12384; ({ const Value t14302[] = {TX(722), Value(2.0)}; invoke(t14301, NM(904), SITE(9089), t14302, uint32_t(2)); }); });
}
// function 29312
static Sleeper g955(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_12460 = c[0]; 
const Value t14824 = listOf(({ const Value t14823[] = {S37_12460, TX(675), Value(2.0)}; call(G.group_969, undefined, t14823, uint32_t(3)); })); Value a2_12461 = element(t14824, 0.0); Value b_12462 = element(t14824, 1.0);
(void)(co_await Each{({ const Value t14825 = S37_12460; ({ const Value t14826[] = {({ const Value t14827 = a2_12461; ({ const Value t14828[] = {add(get(S37_12460, NM(0), SITE(9462)), Value(0.5)), get(S37_12460, NM(88), SITE(9463))}; invoke(t14827, NM(900), SITE(9464), t14828, uint32_t(2)); }); }), ({ const Value t14829 = b_12462; ({ const Value t14830[] = {Value((num(get(S37_12460, NM(0), SITE(9465))) - 0.5)), get(S37_12460, NM(88), SITE(9466))}; invoke(t14829, NM(900), SITE(9467), t14830, uint32_t(2)); }); })}; invoke(t14825, NM(240), SITE(9468), t14826, uint32_t(2)); }); })});
(void)({ const double t14831 = (-1.0); set(a2_12461, NM(96), Value(t14831), SITE(9469)); t14831; });
(void)({ const double t14832 = 1.0; set(b_12462, NM(96), Value(t14832), SITE(9470)); t14832; });
(void)(co_await Each{({ const Value t14833 = a2_12461; ({ const Value t14834[] = {TX(460), Value(2.0)}; invoke(t14833, NM(904), SITE(9471), t14834, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t14835[] = {S37_12460, a2_12461, b_12462, Value(14.0)}; call(G.chat_5743, undefined, t14835, uint32_t(4)); })});
(void)(co_await Each{({ const Value t14836 = S37_12460; ({ const Value t14837[] = {({ const Value t14838 = a2_12461; ({ const Value t14839[] = {Value(1.0)}; invoke(t14838, NM(906), SITE(9472), t14839, uint32_t(1)); }); }), ({ const Value t14840 = b_12462; ({ const Value t14841[] = {Value((-1.0))}; invoke(t14840, NM(906), SITE(9473), t14841, uint32_t(1)); }); })}; invoke(t14836, NM(240), SITE(9474), t14837, uint32_t(2)); }); })});
co_return undefined;
}
Value w955(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g955(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29413
static Sleeper g979(Call c, Value fn_, Arr* list_) { (void)c; (void)fn_; (void)list_;  const Value m3_12504 = c.fn->held_()[0]; const Value S37_12502 = c.fn->held_()[1];  
(void)(co_await Each{({ const Value t15068 = m3_12504; ({ const Value t15069[] = {add(element(get(S37_12502, NM(296), SITE(9626)), 1.0), Value(1.0)), get(m3_12504, NM(88), SITE(9627)), made(SHAPE(175), {Value(3.0)})}; invoke(t15068, NM(900), SITE(9628), t15069, uint32_t(3)); }); })});
(void)({ const bool t15070 = true; set(m3_12504, NM(910), Value(t15070), SITE(9629)); t15070; });
co_return undefined;
}
Value w979(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g979(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29635
static Sleeper g1019(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;  const Value a2_12585 = c.fn->held_()[0]; const Value v_12582 = c.fn->held_()[1]; Box* i_12584 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const Value S37_12581 = c.fn->held_()[3];  
(void)(co_await Each{({ const Value t15579 = a2_12585; ({ const Value t15580[] = {Value(({ double t15581 = (num(get(v_12582, NM(0), SITE(9983))) - 2.6); (t15581 + (num(i_12584->v) * 1.05)); })), Value((num(get(v_12582, NM(91), SITE(9984))) - 0.1))}; invoke(t15579, NM(900), SITE(9985), t15580, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t15582 = a2_12585; ({ const Value t15583[] = {({ const Value t15584 = S37_12581; ({ const Value t15585[] = {TX(721), TX(1045), TX(49), TX(48)}; invoke(t15584, NM(901), SITE(9986), t15585, uint32_t(4)); }); }), ({ const Value t15586 = S37_12581; ({ const Value t15587[] = {Value(6.0), Value(10.0)}; invoke(t15586, NM(97), SITE(9987), t15587, uint32_t(2)); }); }), made(SHAPE(98), {({ 0.0; undefined; })})}; invoke(t15582, NM(904), SITE(9988), t15583, uint32_t(3)); }); })});
if ((Jmod(num(i_12584->v), 3.0) == 1.0)) {
(void)(co_await Each{({ const Value t15588 = a2_12585; ({ const Value t15589[] = {({ const Value t15590 = S37_12581; ({ const Value t15591[] = {Value(6.0), Value(10.0)}; invoke(t15590, NM(97), SITE(9989), t15591, uint32_t(2)); }); })}; invoke(t15588, NM(337), SITE(9990), t15589, uint32_t(1)); }); })});
}
(void)(co_await Each{({ const Value t15592[] = {S37_12581, a2_12585, ({ const Value t15593 = S37_12581; ({ const Value t15594[] = {Value(4.0), Value(9.0)}; invoke(t15593, NM(97), SITE(9991), t15594, uint32_t(2)); }); })}; call(G.idle_5742, undefined, t15592, uint32_t(3)); })});
co_return undefined;
}
Value w1019(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1019(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 29968
Value w1071(const Call& c) { (void)c;     Value q2_12696 = c[0]; 
return Value(equal(get(q2_12696, NM(918), SITE(10455)), TX(1111)));
}
// function 30323
Value w1115(const Call& c) { (void)c;   const Value R3_12798 = c.fn->held_()[0];  Value a2_12810 = c[0]; Value i_12811 = c[1]; 
(void)({ const Value t17263 = (truthy(i_12811) ? Value((-num(get(get(R3_12798, NM(584), SITE(11085)), NM(64), SITE(11086))))) : get(get(R3_12798, NM(584), SITE(11087)), NM(64), SITE(11088))); set(a2_12810, NM(96), t17263, SITE(11089)); t17263; });
(void)({ const Value t17265 = ({ const Value t17264 = (truthy(i_12811) ? TX(460) : TX(1131)); set(a2_12810, NM(438), t17264, SITE(11090)); t17264; }); set(a2_12810, NM(95), t17265, SITE(11091)); t17265; });
return undefined;
}
// function 31537
Value w1252(const Call& c) { (void)c;     Value q2_13129 = c[0]; 
return Value(({ const bool t19572 = true; set(q2_13129, NM(910), Value(t19572), SITE(12634)); t19572; }));
}
// function 32022
static Sleeper g1296(Call c, Value fn_, Arr* list_) { Globals& G = *now_; (void)c; (void)fn_; (void)list_;   Value S37_13292 = c[0]; 
Value a2_13293 = ({ const Value t20596 = S37_13292; ({ const Value t20597[] = {({ const Value t20598 = S37_13292; ({ const Value t20599[] = {TX(663), TX(877), TX(670), TX(709)}; invoke(t20598, NM(901), SITE(13308), t20599, uint32_t(4)); }); }), ({ const Value t20600 = S37_13292; ({ const Value t20601[] = {TX(35), TX(32)}; invoke(t20600, NM(901), SITE(13309), t20601, uint32_t(2)); }); })}; invoke(t20596, NM(902), SITE(13310), t20597, uint32_t(2)); }); }); Value k_13294 = (truthy(({ const Value t20604 = S37_13292; ({ const Value t20605[] = {Value(0.4)}; invoke(t20604, NM(584), SITE(13312), t20605, uint32_t(1)); }); })) ? ({ const Value t20602 = S37_13292; ({ const Value t20603[] = {TX(935), TX(35)}; invoke(t20602, NM(902), SITE(13311), t20603, uint32_t(2)); }); }) : null);
(void)({ const Value t20606 = ({ 0.0; undefined; }); set(a2_13293, NM(10), t20606, SITE(13313)); t20606; });
if (truthy(k_13294)) {
{
(void)({ const Value t20607 = ({ 0.0; undefined; }); set(k_13294, NM(10), t20607, SITE(13314)); t20607; });
(void)({ const Value t20608 = S37_13292; ({ const Value t20609[] = {({ const Value t20610 = k_13294; ({ const Value t20611[] = {add(get(G.WC_945, NM(76), SITE(13315)), Value(2.2)), Value(23.9), G.slow_981}; invoke(t20610, NM(900), SITE(13316), t20611, uint32_t(3)); }); })}; invoke(t20608, NM(291), SITE(13317), t20609, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20612 = a2_13293; ({ const Value t20613[] = {add(get(G.WC_945, NM(76), SITE(13318)), Value(1.25)), Value(24.2), G.slow_981}; invoke(t20612, NM(900), SITE(13319), t20613, uint32_t(3)); }); })});
(void)({ const double t20614 = (-1.0); set(a2_13293, NM(96), Value(t20614), SITE(13320)); t20614; });
(void)(co_await Each{({ const Value t20615 = a2_13293; ({ const Value t20616[] = {TX(173), Value(2.0)}; invoke(t20615, NM(904), SITE(13321), t20616, uint32_t(2)); }); })});
(void)(co_await Each{({ const Value t20617 = a2_13293; ({ const Value t20618[] = {TX(910), ({ const Value t20619 = S37_13292; ({ const Value t20620[] = {Value(6.0), Value(10.0)}; invoke(t20619, NM(97), SITE(13322), t20620, uint32_t(2)); }); })}; invoke(t20617, NM(904), SITE(13323), t20618, uint32_t(2)); }); })});
(void)({ const Value t20621 = S37_13292; ({ const Value t20622[] = {TX(1121), Value((-22.0)), a2_13293}; invoke(t20621, NM(884), SITE(13324), t20622, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20623 = a2_13293; ({ const Value t20624[] = {TX(807), Value(1.4)}; invoke(t20623, NM(904), SITE(13325), t20624, uint32_t(2)); }); })});
if (truthy(k_13294)) {
{
(void)(co_await Each{({ const Value t20625 = k_13294; ({ const Value t20626[] = {add(get(G.WC_945, NM(76), SITE(13326)), Value(1.6)), Value(24.1), G.slow_981}; invoke(t20625, NM(900), SITE(13327), t20626, uint32_t(3)); }); })});
(void)({ const double t20627 = (-1.0); set(k_13294, NM(96), Value(t20627), SITE(13328)); t20627; });
(void)(co_await Each{({ const Value t20628 = S37_13292; ({ const Value t20629[] = {({ const Value t20630 = a2_13293; ({ const Value t20631[] = {TX(779), Value(5.0), made(SHAPE(177), {Value(1.0)})}; invoke(t20630, NM(904), SITE(13329), t20631, uint32_t(3)); }); }), ({ const Value t20632 = k_13294; ({ const Value t20633[] = {TX(50), Value(5.0)}; invoke(t20632, NM(904), SITE(13330), t20633, uint32_t(2)); }); })}; invoke(t20628, NM(240), SITE(13331), t20629, uint32_t(2)); }); })});
(void)({ const Value t20634 = S37_13292; ({ const Value t20635[] = {TX(1121), Value((-22.0)), k_13294}; invoke(t20634, NM(884), SITE(13332), t20635, uint32_t(3)); }); });
(void)(co_await Each{({ const Value t20636 = k_13294; ({ const Value t20637[] = {TX(941), Value(1.4)}; invoke(t20636, NM(904), SITE(13333), t20637, uint32_t(2)); }); })});
(void)({ const Value t20638 = S37_13292; ({ const Value t20639[] = {({ const Value t20640 = k_13294; ({ const Value t20641[] = {Value(1.0), G.slow_981}; invoke(t20640, NM(906), SITE(13334), t20641, uint32_t(2)); }); })}; invoke(t20638, NM(291), SITE(13335), t20639, uint32_t(1)); }); });
}
}
(void)(co_await Each{({ const Value t20642 = a2_13293; ({ const Value t20643[] = {Value(1.0), G.slow_981}; invoke(t20642, NM(906), SITE(13336), t20643, uint32_t(2)); }); })});
co_return undefined;
}
Value w1296(const Call& c) { Arr* l = array(c.a, c.n); const Value r = begin(g1296(Call{c.self, l->a, l->n, c.fn, c.fresh}, Value(c.fn), l)); keep(l); return r; }
// function 32133
Value w1313(const Call& c) { Globals& G = *now_; (void)c;   const Value S37_13330 = c.fn->held_()[0];  Value q2_13334 = c[0]; Value i_13335 = c[1]; 
return ({ const Value t20932[] = {S37_13330, q2_13334, Value(({ double t20933 = (num(get(q2_13334, NM(0), SITE(13504))) - 0.12); (t20933 - (num(i_13335) * 0.16)); })), Value(0.0), Value((0.02 + (num(i_13335) * 0.01)))}; call(G.lob_5734, undefined, t20932, uint32_t(5)); });
}
// neck 36598
Value f1456(double T4_13934, Value q2_13882, Value o_13881, Value c2_13876) { 
double L3_13935 = (({ Value t23379 = get(q2_13882, NM(983), SITE(15259)); (num(t23379) - num(element(get(q2_13882, NM(584), SITE(15260)), 1.0))); }) * 0.96); Value e_13936 = ({ const Value t23380 = get(o_13881, NM(740), SITE(15261)); truthy(t23380) ? t23380 : Value(0.0); }); Value a2_13937 = (truthy(get(q2_13882, NM(320), SITE(15262))) ? listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_13935 * 0.12))}), listed({Value(0.1), Value((L3_13935 * 0.55))}), listed({Value(0.14), Value((L3_13935 * 0.92))})}) : listed({listed({Value(0.0), Value(0.0)}), listed({Value(0.16), Value((L3_13935 * 0.22))}), listed({Value(0.1), Value((L3_13935 * 0.62))}), listed({Value(0.16), Value(L3_13935)})}));
(void)({ const Value t23381 = c2_13876; invoke(t23381, NM(141), SITE(15263), nullptr, uint32_t(0)); });
(void)({ const Value t23382 = c2_13876; ({ Arr* t23383 = array(1); spread(t23383, element(a2_13937, 0.0)); const Value t23383r = invoke(t23382, NM(148), SITE(15264), t23383->a, uint32_t(t23383->n)); keep(t23383); t23383r; }); });
if (truthy(({ const bool t23384 = less(e_13936, Value(0.5), 1); !t23384 ? Value(t23384) : get(q2_13882, NM(320), SITE(15265)); }))) {
{
(void)({ const Value t23385 = c2_13876; ({ const Value t23386[] = {Value(0.3), Value(0.1), Value(0.34), Value((-0.3)), Value(0.3), Value(((-num(element(get(q2_13882, NM(584), SITE(15266)), 1.0))) + 0.14))}; invoke(t23385, NM(340), SITE(15267), t23386, uint32_t(6)); }); });
}
} else {
{
(void)({ const Value t23387 = c2_13876; ({ const Value t23388[] = {element(element(a2_13937, 1.0), 0.0), element(element(a2_13937, 1.0), 1.0), element(element(a2_13937, 2.0), 0.0), element(element(a2_13937, 2.0), 1.0)}; invoke(t23387, NM(329), SITE(15268), t23388, uint32_t(4)); }); });
(void)({ const Value t23389 = c2_13876; ({ const Value t23390[] = {Value((num(element(element(a2_13937, 2.0), 0.0)) - 0.02)), Value((num(element(element(a2_13937, 3.0), 1.0)) * 0.86)), element(element(a2_13937, 3.0), 0.0), element(element(a2_13937, 3.0), 1.0)}; invoke(t23389, NM(329), SITE(15269), t23390, uint32_t(4)); }); });
}
}
(void)({ const double t23391 = T4_13934; set(c2_13876, NM(144), Value(t23391), SITE(15270)); t23391; });
(void)({ const Value t23392 = c2_13876; invoke(t23392, NM(145), SITE(15271), nullptr, uint32_t(0)); });
return (truthy(({ const bool t23393 = less(e_13936, Value(0.5), 1); !t23393 ? Value(t23393) : get(q2_13882, NM(320), SITE(15273)); })) ? listed({Value(0.32), Value(((-num(element(get(q2_13882, NM(584), SITE(15272)), 1.0))) + 0.1))}) : element(a2_13937, 3.0));
}
// function 36670
Value w1461(const Call& c) { (void)c;   const Value q2_13882 = c.fn->held_()[0]; const double W8_13962 = num(c.fn->held_()[1]); const Value o_13881 = c.fn->held_()[2]; const Value c2_13876 = c.fn->held_()[3];   
return f1456(((truthy(get(q2_13882, NM(320), SITE(15322))) ? 0.05 : 0.12) + W8_13962), q2_13882, o_13881, c2_13876);
}
// function 38915
Value w1512(const Call& c) { (void)c;     Value q2_14472 = c[0]; 
return element(q2_14472, 1.0);
}
// windows 41493
Value f1535(Value p_14645, Value q2_14646, Value spec_14647, Value bare6_14648) { Globals& G = *now_; 
const Value t24880 = listOf(({ const Value t24878 = spec_14647; ({ const Value t24879[] = {TX(478)}; invoke(t24878, NM(45), SITE(16349), t24879, uint32_t(1)); }); })); Value a2_14649 = element(t24880, 0.0); Value b_14650 = element(t24880, 1.0); const Value t24885 = listOf(({ const Value t24883 = ({ const Value t24881 = a2_14649; ({ const Value t24882[] = {TX(1378)}; invoke(t24881, NM(45), SITE(16350), t24882, uint32_t(1)); }); }); ({ const Value t24884[] = {Value(function(w1536, "", 1, {}, 2))}; invoke(t24883, NM(41), SITE(16351), t24884, uint32_t(1)); }); })); Value head6_14651 = element(t24885, 0.0); Value sp_14652 = tail(t24885, 1); const Value t24890 = listOf(({ const Value t24888 = ({ const Value t24886 = head6_14651; ({ const Value t24887[] = {regex(TX(1379), "")}; invoke(t24886, NM(45), SITE(16352), t24887, uint32_t(1)); }); }); ({ const Value t24889[] = {global(NM(1025), SITE(16353))}; invoke(t24888, NM(41), SITE(16354), t24889, uint32_t(1)); }); })); Value n3_14653 = element(t24890, 0.0); Value r0_14654 = element(t24890, 1.0); Value r12_14655 = element(t24890, 2.0); Value t24891 = element(t24890, 3.0); if (t24891.undef()) t24891 = Value(0.0); Value turn5_14656 = t24891; Value S37_14657 = ({ const Value t24892 = sp_14652; ({ const Value t24893[] = {Value(function(w1537, "", 1, {}, 2))}; invoke(t24892, NM(41), SITE(16355), t24893, uint32_t(1)); }); }); Value L3_14658 = Value(array());
{ double i_14674 = 0.0;
for (; less(Value(i_14674), n3_14653, 0); (i_14674 = (i_14674 + 1.0))) {
for (Walk t24895(S37_14657); t24895.next();) { Value s2_14675 = t24895.now();
(void)({ const Value t24896 = L3_14658; ({ const Value t24897[] = {({ Obj* t24898 = object(2); copyInto(t24898, s2_14675); t24898->put(NM(104), Value(({ double t24901 = (({ Value t24900 = ({ double t24899 = i_14674; add(Value(t24899), get(s2_14675, NM(6), SITE(16356))); }); (num(t24900) * G.TAU21_1140); }) / num(n3_14653)); (t24901 + ((num(turn5_14656) * G.TAU21_1140) / 360.0)); }))); Value{t24898}; })}; invoke(t24896, NM(5), SITE(16357), t24897, uint32_t(1)); }); });
}
} }


(void)({ const Value t24902 = L3_14658; ({ const Value t24903[] = {Value(function(w1542, "", 2, {L3_14658, r12_14655, p_14645, q2_14646, r0_14654}, 2))}; invoke(t24902, NM(12), SITE(16358), t24903, uint32_t(1)); }); });
if (truthy(bare6_14648)) {
return undefined;
}
(void)({ const Value t24904 = p_14645; ({ const Value t24905[] = {Value(0.11), Value(0.0)}; invoke(t24904, NM(148), SITE(16359), t24905, uint32_t(2)); }); });
(void)({ const Value t24906 = p_14645; ({ const Value t24907[] = {Value(0.0), Value(0.0), Value(0.11), Value(0.0), Value(G.TAU21_1140)}; invoke(t24906, NM(158), SITE(16360), t24907, uint32_t(5)); }); });
Value o_14663 = ({ const Value t24914 = ({ const Value t24912 = ({ const Value t24910 = ({ const Value t24909 = ({ const Value t24908 = b_14650; truthy(t24908) ? t24908 : TX(26); }); invoke(t24909, NM(1038), SITE(16361), nullptr, uint32_t(0)); }); ({ const Value t24911[] = {regex(TX(1379), "")}; invoke(t24910, NM(45), SITE(16362), t24911, uint32_t(1)); }); }); ({ const Value t24913[] = {global(NM(481), SITE(16363))}; invoke(t24912, NM(4), SITE(16364), t24913, uint32_t(1)); }); }); ({ const Value t24915[] = {global(NM(1025), SITE(16365))}; invoke(t24914, NM(41), SITE(16366), t24915, uint32_t(1)); }); });
{ double i_14726 = 0.0;
for (; ({ double t24917 = i_14726; less(Value(t24917), lengthOf(o_14663, SITE(16367)), 0); }); (void)(i_14726 = (i_14726 + 3.0))) {
{ double j_14727 = 0.0;
for (; ({ double t24919 = j_14727; less(Value(t24919), element(o_14663, i_14726), 0); }); (j_14727 = (j_14727 + 1.0))) {
{
double t_14728 = ({ double t24922 = ({ double t24921 = ({ double t24920 = (j_14727 + 0.5); (t24920 * G.TAU21_1140); }); (t24921 / num(element(o_14663, i_14726))); }); (t24922 + ((num(turn5_14656) * G.TAU21_1140) / 360.0)); }); double x_14729 = (num(element(o_14663, (i_14726 + 1.0))) * std::cos(t_14728)); double y_14730 = (num(element(o_14663, (i_14726 + 1.0))) * std::sin(t_14728));
(void)({ const Value t24923 = p_14645; ({ const Value t24924[] = {add(Value(x_14729), element(o_14663, (i_14726 + 2.0))), Value(y_14730)}; invoke(t24923, NM(148), SITE(16368), t24924, uint32_t(2)); }); });
(void)({ const Value t24925 = p_14645; ({ const Value t24926[] = {Value(x_14729), Value(y_14730), element(o_14663, (i_14726 + 2.0)), Value(0.0), Value(G.TAU21_1140)}; invoke(t24925, NM(158), SITE(16369), t24926, uint32_t(5)); }); });
}
} }
} }
return undefined;
}
// function 42756
Value w1633(const Call& c) { (void)c;   const Value g_15244 = c.fn->held_()[0]; const Value S37_15243 = c.fn->held_()[1]; const Value tone3_14962 = c.fn->held_()[2];  Value h4_15245 = c[0]; Value n3_15246 = c[1]; 
return ({ const Value t26664 = g_15244; ({ const Value t26665[] = {Value((num(n3_15246) / (num(lengthOf(S37_15243, SITE(17664))) - 1.0))), ({ const Value t26666[] = {h4_15245}; call(tone3_14962, undefined, t26666, uint32_t(1)); })}; invoke(t26664, NM(234), SITE(17665), t26665, uint32_t(2)); }); });
}
// high4 45414
double f1683(Value e_16074, Value plane2_16053, Value r_16040, Value f3_15975, double T1_16060) { 
return (truthy(plane2_16053) ? (({ Value t28312 = get(get(e_16074, NM(584), SITE(18468)), NM(1121), SITE(18469)); (num(t28312) - num(element(get(r_16040, NM(104), SITE(18470)), 0.0))); }) * num(f3_15975)) : T1_16060);
}
// valley2 45544
Value f1692(Value K_16218, Value H6_16219, Value a2_16220, Value was_16221, Value z_16222) { Globals& G = *now_; 
if ((less(z_16222, Value(480.0), 0) || less(was_16221, Value(16000.0), 1))) {
return undefined;
}
const Value t28456 = K_16218; needObject(t28456); Value c2_16223 = get(t28456, NM(110), SITE(18584)); Value css11_16224 = get(t28456, NM(198), SITE(18585)); Value mixc14_16225 = get(t28456, NM(199), SITE(18586)); Value L3_16226 = get(t28456, NM(154), SITE(18587)); Value box10_16227 = get(t28456, NM(212), SITE(18588)); Value right_16228 = get(t28456, NM(272), SITE(18589)); Value s2_16229 = get(t28456, NM(64), SITE(18590)); Value PX_16230 = get(t28456, NM(268), SITE(18591)); Value PY_16231 = get(t28456, NM(269), SITE(18592)); Value f3_16232 = get(t28456, NM(166), SITE(18593)); Value dz_16233 = get(t28456, NM(257), SITE(18594)); Value world_16234 = get(t28456, NM(101), SITE(18595)); Value land_16235 = get(t28456, NM(63), SITE(18596)); Value here3_16236 = get(t28456, NM(102), SITE(18597)); Value bot_16237 = get(t28456, NM(266), SITE(18598)); double zz_16238 = std::sqrt((num(was_16221) * num(z_16222))); double m3_16239 = (num(f3_16232) / num(add(Value(zz_16238), dz_16233))); double G15_16240 = 2600.0; Value eye4_16241 = ({ const Value t28457 = get(K_16218, NM(588), SITE(18599)); !t28457.none() ? t28457 : get(here3_16236, NM(344), SITE(18600)); }); Value x02_16242 = ({ const Value t28458[] = {s2_16229, Value(zz_16238)}; call(PX_16230, undefined, t28458, uint32_t(2)); });

Value P14_16245 = Value(array());
double y02_16246 = 1000000000.0; double y12_16247 = (-1000000000.0);
{ double x_16262 = (num(get(box10_16227, NM(0), SITE(18601))) - 20.0);
for (; ({ double t28460 = x_16262; less(Value(t28460), add(right_16228, Value(40.0)), 2); }); (void)(x_16262 = (x_16262 + 20.0))) {
{
Value X_16263 = add(s2_16229, Value(((x_16262 - num(x02_16242)) / m3_16239))); Value y_16264 = ({ const Value t28461[] = {Value(({ double t28463 = f1694(X_16263, G15_16240, zz_16238, H6_16219, z_16222, eye4_16241, land_16235); (t28463 + ((2.2 + (zz_16238 * 0.0006)) * num(({ const Value t28462[] = {get(H6_16219, NM(86), SITE(18602)), Value(3451.0), Value((num(X_16263) / 170.0)), z_16222}; call(G.noise_30, undefined, t28462, uint32_t(4)); })))); })), Value(zz_16238)}; call(PY_16231, undefined, t28461, uint32_t(2)); });
(void)({ const Value t28464 = P14_16245; ({ const Value t28465[] = {Value(x_16262), y_16264}; invoke(t28464, NM(5), SITE(18603), t28465, uint32_t(2)); }); });
(void)(y02_16246 = Jmin(y02_16246, num(y_16264)));
(void)(y12_16247 = Jmax(y12_16247, num(y_16264)));
}
} }
if (({ double t28467 = y02_16246; less(Value(t28467), ({ const Value t28466 = bot_16237; !t28466.none() ? t28466 : Value(1000000000.0); }), 1); })) {
return undefined;
}
Value col_16248 = ({ const Value t28468[] = {({ const Value t28469[] = {get(L3_16226, NM(246), SITE(18604)), get(L3_16226, NM(312), SITE(18605)), Value(0.3)}; call(mixc14_16225, undefined, t28469, uint32_t(3)); }), listed({Value(228.0), Value(233.0), Value(238.0)}), Value((0.1 + (0.42 * num(get(L3_16226, NM(231), SITE(18606))))))}; call(mixc14_16225, undefined, t28468, uint32_t(3)); }); double soft9_16249 = Jmax(3.0, (16.0 * m3_16239)); Value g_16250 = ({ const Value t28470 = c2_16223; ({ const Value t28471[] = {Value(0.0), Value(y02_16246), Value(0.0), Value((y12_16247 + soft9_16249))}; invoke(t28470, NM(233), SITE(18607), t28471, uint32_t(4)); }); }); double k_16251 = ({ double t28475 = (0.9 * num(({ const Value t28472[] = {a2_16220, Value(0.05), Value(0.6)}; call(G.ease_28, undefined, t28472, uint32_t(3)); }))); (t28475 * (1.0 - num(({ const Value t28473[] = {({ const Value t28474 = get(here3_16236, NM(1129), SITE(18608)); truthy(t28474) ? t28474 : Value(0.0); }), Value(0.3), Value(0.8)}; call(G.ease_28, undefined, t28473, uint32_t(3)); })))); });
(void)({ const Value t28476 = g_16250; ({ const Value t28477[] = {Value(0.0), ({ const Value t28478[] = {({ const Value t28479[] = {col_16248, element(({ const Value t28480 = L3_16226; ({ const Value t28481[] = {Value(0.0), Value(1.0), Value(0.0)}; invoke(t28480, NM(171), SITE(18609), t28481, uint32_t(3)); }); }), 1.0), Value(0.35)}; call(mixc14_16225, undefined, t28479, uint32_t(3)); }), Value((0.55 * k_16251))}; call(css11_16224, undefined, t28478, uint32_t(2)); })}; invoke(t28476, NM(234), SITE(18610), t28477, uint32_t(2)); }); });
(void)({ const Value t28482 = g_16250; ({ const Value t28483[] = {Value(1.0), ({ const Value t28484[] = {col_16248, Value(k_16251)}; call(css11_16224, undefined, t28484, uint32_t(2)); })}; invoke(t28482, NM(234), SITE(18611), t28483, uint32_t(2)); }); });
(void)({ const Value t28485 = g_16250; set(c2_16223, NM(49), t28485, SITE(18612)); t28485; });
(void)({ const Value t28486 = c2_16223; invoke(t28486, NM(141), SITE(18613), nullptr, uint32_t(0)); });
(void)({ const Value t28487 = c2_16223; ({ const Value t28488[] = {element(P14_16245, 0.0), element(P14_16245, 1.0)}; invoke(t28487, NM(148), SITE(18614), t28488, uint32_t(2)); }); });
{ double i_16265 = 2.0;
for (; ({ double t28490 = i_16265; less(Value(t28490), lengthOf(P14_16245, SITE(18615)), 0); }); (void)(i_16265 = (i_16265 + 2.0))) {
(void)({ const Value t28491 = c2_16223; ({ const Value t28492[] = {element(P14_16245, i_16265), element(P14_16245, (i_16265 + 1.0))}; invoke(t28491, NM(147), SITE(18616), t28492, uint32_t(2)); }); });
} }
double foot7_16252 = ({ Value t28494 = ({ const Value t28493 = bot_16237; !t28493.none() ? t28493 : Value(1000000000.0); }); Jmin(num(t28494), ((y12_16247 + (90.0 * m3_16239)) + 12.0)); });
(void)({ const Value t28495 = c2_16223; ({ const Value t28496[] = {add(right_16228, Value(40.0)), Value(foot7_16252)}; invoke(t28495, NM(147), SITE(18617), t28496, uint32_t(2)); }); });
(void)({ const Value t28497 = c2_16223; ({ const Value t28498[] = {Value((num(get(box10_16227, NM(0), SITE(18618))) - 20.0)), Value(foot7_16252)}; invoke(t28497, NM(147), SITE(18619), t28498, uint32_t(2)); }); });
(void)({ const Value t28499 = c2_16223; invoke(t28499, NM(146), SITE(18620), nullptr, uint32_t(0)); });
(void)({ const Value t28500 = c2_16223; invoke(t28500, NM(143), SITE(18621), nullptr, uint32_t(0)); });
return undefined;
}
// function 49510
Value w1765(const Call& c) { Globals& G = *now_; (void)c;   const Value sd_16507 = c.fn->held_()[0]; const Value c2_16486 = c.fn->held_()[1]; const Value m3_16497 = c.fn->held_()[2]; const Value PX_16490 = c.fn->held_()[3]; const Value z_16496 = c.fn->held_()[4]; const Value PY_16491 = c.fn->held_()[5]; const Value world_16492 = c.fn->held_()[6];  Value X_16676 = c[0]; Value t_16677 = c[1]; Value i_16678 = c[2]; 
double l_16679 = (0.25 + (0.9 * Jpow(num(({ const Value t29484[] = {sd_16507, Value(1052.0), i_16678}; call(G.hash_29, undefined, t29484, uint32_t(3)); })), 2.0))); double g_16680 = (num(({ const Value t29485[] = {sd_16507, Value(1053.0), i_16678}; call(G.hash_29, undefined, t29485, uint32_t(3)); })) - 0.5); const Value t29486 = listOf(f1758(X_16676, Value((num(t_16677) - 0.2)), PX_16490, z_16496, m3_16497, PY_16491, world_16492)); Value x_16681 = element(t29486, 0.0); Value y_16682 = element(t29486, 1.0);
(void)({ const Value t29487 = c2_16486; ({ const Value t29488[] = {x_16681, y_16682}; invoke(t29487, NM(148), SITE(19094), t29488, uint32_t(2)); }); });
(void)({ const Value t29489 = c2_16486; ({ const Value t29490[] = {add(x_16681, Value(((g_16680 * 0.9) * num(m3_16497)))), add(y_16682, Value(((l_16679 * 0.4) * num(m3_16497)))), add(x_16681, Value((((g_16680 * 0.6) * l_16679) * num(m3_16497)))), add(y_16682, Value((l_16679 * num(m3_16497))))}; invoke(t29489, NM(329), SITE(19095), t29490, uint32_t(4)); }); });
if (truthy(double(i32(num(i_16678)) & i32(1.0)))) {
{
(void)({ const Value t29491 = c2_16486; ({ const Value t29492[] = {add(x_16681, Value(((g_16680 * 0.5) * num(m3_16497)))), add(y_16682, Value(((l_16679 * 0.35) * num(m3_16497))))}; invoke(t29491, NM(148), SITE(19096), t29492, uint32_t(2)); }); });
(void)({ const Value t29493 = c2_16486; ({ const Value t29494[] = {add(x_16681, Value((((g_16680 * 0.5) - 0.22) * num(m3_16497)))), add(y_16682, Value(((l_16679 * 0.75) * num(m3_16497))))}; invoke(t29493, NM(147), SITE(19097), t29494, uint32_t(2)); }); });
}
}
return undefined;
}
// function 50067
Value w1809(const Call& c) { (void)c;   const Value R3_16986 = c.fn->held_()[0]; const Value a2_16987 = c.fn->held_()[1]; const Value b_16988 = c.fn->held_()[2];  Value i_17001 = c[0]; 
Value X_17002 = ({ Value t29964 = get(R3_16986, NM(99), SITE(19479)); add(t29964, Value((num(i_17001) * num(get(R3_16986, NM(1281), SITE(19480)))))); });
return Value((less(X_17002, a2_16987, 3) && less(X_17002, b_16988, 2)));
}
// e1 50087
Value f1812(Value X_17040, Value world_17015, Value noise3_17024, Value sd_17028, Value calm2_17034) { Globals& G = *now_; 
return ({ Value t30080 = ({ Value t30078 = add(({ const Value t30074[] = {({ const Value t30075 = world_17015; ({ const Value t30076[] = {X_17040}; invoke(t30075, NM(98), SITE(19543), t30076, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t30074, uint32_t(1)); }), Value(0.3)); add(t30078, Value((0.6 * num(({ const Value t30077[] = {sd_17028, Value(1743.0), Value((num(X_17040) / 8.0))}; call(noise3_17024, undefined, t30077, uint32_t(3)); }))))); }); add(t30080, Value(((0.3 * num(({ const Value t30079[] = {sd_17028, Value(1744.0), Value((num(X_17040) / 2.1))}; call(noise3_17024, undefined, t30079, uint32_t(3)); }))) * num(calm2_17034)))); });
}
Value w1812(const Call& c) { (void)c; const Value world_17015 = c.fn->held_()[0]; const Value noise3_17024 = c.fn->held_()[1]; const Value sd_17028 = c.fn->held_()[2]; const Value calm2_17034 = c.fn->held_()[3]; return Value(f1812(c[0], world_17015, noise3_17024, sd_17028, calm2_17034)); }
// run9 50253
Value f1860(Value f3_17226, Value z0_17227, Value z1_17228, double a2_17229, double b_17230, Value c2_17075, Value Q_17087, Value PX_17076, Value X02_17089, Value dX_17091, Value PY_17077, Value P14_17092, Value M7_17088) { 
(void)({ const Value t30288 = c2_17075; invoke(t30288, NM(141), SITE(19684), nullptr, uint32_t(0)); });
Box* l_17231 = box(Value(array()));

{ double i_17238 = 0.0;
for (; less(Value(i_17238), M7_17088, 2); (i_17238 = (i_17238 + 1.0))) {
if (truthy(({ const Value t30290[] = {element(Q_17087, i_17238)}; call(f3_17226, undefined, t30290, uint32_t(1)); }))) {
(void)({ const Value t30291 = l_17231->v; ({ const Value t30292[] = {Value(i_17238)}; invoke(t30291, NM(5), SITE(19685), t30292, uint32_t(1)); }); });
} else {
(void)f1861(l_17231, z0_17227, Q_17087, c2_17075, PX_17076, X02_17089, dX_17091, PY_17077, P14_17092, a2_17229, z1_17228, b_17230);
}
} }
(void)f1861(l_17231, z0_17227, Q_17087, c2_17075, PX_17076, X02_17089, dX_17091, PY_17077, P14_17092, a2_17229, z1_17228, b_17230);
return undefined;
}
// function 50875
Value w1902(const Call& c) { Globals& G = *now_; (void)c;   const Value one8_17463 = c.fn->held_()[0]; const Value own__17461 = c.fn->held_()[1]; const Value sun9_17425 = c.fn->held_()[2]; const Value sun2_17424 = c.fn->held_()[3]; const Value L3_17433 = c.fn->held_()[4]; const Value az_17401 = c.fn->held_()[5]; const Value angle_17395 = c.fn->held_()[6]; const Value el2_17397 = c.fn->held_()[7]; const double fog_17413 = num(c.fn->held_()[8]); const Value deck4_17435 = c.fn->held_()[9]; const Value rain2_17403 = c.fn->held_()[10]; const double low9_17414 = num(c.fn->held_()[11]); const double cw_17466 = num(c.fn->held_()[12]); const Value mood_17442 = c.fn->held_()[13]; const Value half5_17398 = c.fn->held_()[14]; const double D9_17394 = num(c.fn->held_()[15]);  Value x_17627 = c[0]; Value ve_17628 = c[1]; Value lay2_17629 = c[2]; 
(void)f1888(x_17627, one8_17463, 0.0, own__17461, az_17401, angle_17395, D9_17394);
Value s2_17630 = f1889(0.0, ({ const Value t31103[] = {ve_17628, Value(0.5), Value(45.0)}; call(G.clamp_25, undefined, t31103, uint32_t(3)); }), one8_17463); Value src_17631 = (truthy(lay2_17629) ? sun9_17425 : sun2_17424); Value F6_17632 = element(get(L3_17433, NM(1188), SITE(20002)), lay2_17629);
double da_17633 = ({ double t31105 = std::fabs((num(az_17401) - num(({ const Value t31104[] = {x_17627}; call(angle_17395, undefined, t31104, uint32_t(1)); })))); Jmod(t31105, G.TAU30_1470); });
if ((da_17633 > M_PI)) {
(void)(da_17633 = ({ double t31106 = G.TAU30_1470; (t31106 - da_17633); }));
}
double c2_17634 = (0.5 + (0.5 * std::cos(da_17633))); double k_17635 = (num(F6_17632) * (0.24 + ((0.76 * c2_17634) * c2_17634))); Value day_2_17636 = ({ const Value t31107[] = {el2_17397, Value(1.0), Value(12.0)}; call(G.ease_28, undefined, t31107, uint32_t(3)); }); Value a1_17637 = ({ const Value t31108[] = {element(src_17631, 1.0), Value((-0.02)), Value(0.12)}; call(G.clamp_25, undefined, t31108, uint32_t(3)); }); Value b1_17638 = ({ const Value t31109[] = {element(src_17631, 2.0), Value(0.0), Value(0.11)}; call(G.clamp_25, undefined, t31109, uint32_t(3)); }); double fl_17639 = (1.0 - fog_17413);
double dusk4_17640 = (1.0 - num(day_2_17636)); Value under10_17641 = listed({Value(({ Value t31114 = ({ Value t31113 = element(s2_17630, 0.0); add(t31113, Value(((({ double t31112 = ({ double t31110 = (0.045 * num(day_2_17636)); (t31110 * (1.0 - (0.9 * num(deck4_17435)))); }); (t31112 - (((0.055 * dusk4_17640) * (1.0 - k_17635)) * num(({ const Value t31111[] = {el2_17397, Value((-7.0)), Value((-2.0))}; call(G.ease_28, undefined, t31111, uint32_t(3)); })))); }) + (0.075 * k_17635)) * fl_17639))); }); (num(t31114) - (0.05 * num(rain2_17403))); })), ({ const Value t31115[] = {Value((num(element(s2_17630, 1.0)) * 0.5)), Value((num(a1_17637) * 0.6)), Value(((0.72 * k_17635) * fl_17639))}; call(G.mix_26, undefined, t31115, uint32_t(3)); }), ({ const Value t31116[] = {Value(((num(element(s2_17630, 2.0)) * 0.5) - 0.004)), Value((num(b1_17638) * 0.56)), Value(((0.7 * k_17635) * fl_17639))}; call(G.mix_26, undefined, t31116, uint32_t(3)); })}); Value rim4_17642 = listed({({ Value t31119 = element(s2_17630, 0.0); add(t31119, Value((({ double t31118 = (({ double t31117 = (0.115 * num(day_2_17636)); (t31117 * (1.0 - (0.55 * num(deck4_17435)))); }) + (0.135 * k_17635)); (t31118 + (0.02 * num(get(L3_17433, NM(299), SITE(20003))))); }) * fl_17639))); }), ({ const Value t31120[] = {Value((num(element(s2_17630, 1.0)) * 0.4)), Value((num(a1_17637) * 0.7)), Value((((0.82 * k_17635) * fl_17639) + (((0.25 * num(day_2_17636)) * low9_17414) * fl_17639)))}; call(G.mix_26, undefined, t31120, uint32_t(3)); }), ({ const Value t31121[] = {Value((num(element(s2_17630, 2.0)) * 0.35)), Value((num(b1_17638) * 0.76)), Value((((0.82 * k_17635) * fl_17639) + (((0.25 * num(day_2_17636)) * low9_17414) * fl_17639)))}; call(G.mix_26, undefined, t31121, uint32_t(3)); })});
if ((cw_17466 < 0.01)) {
return listed({({ Arr* t31122 = array(1); spread(t31122, under10_17641); const Value t31122r = call(G.rgb2_1480, undefined, t31122->a, uint32_t(t31122->n)); keep(t31122); t31122r; }), ({ Arr* t31123 = array(1); spread(t31123, rim4_17642); const Value t31123r = call(G.rgb2_1480, undefined, t31123->a, uint32_t(t31123->n)); keep(t31123); t31123r; })});
}
double hu_17643 = (({ Value t31128 = ({ Value t31126 = ({ const Value t31124[] = {Value(4.0), Value((truthy(lay2_17629) ? 54.0 : 62.0)), ({ const Value t31125[] = {el2_17397, Value((truthy(lay2_17629) ? (-5.0) : (-3.0))), Value((truthy(lay2_17629) ? 3.0 : 4.0))}; call(G.ease_28, undefined, t31125, uint32_t(3)); })}; call(G.mix_26, undefined, t31124, uint32_t(3)); }); add(t31126, Value((8.0 * num(mood_17442)))); }); (num(t31128) - (12.0 * num(({ const Value t31127[] = {Value((-num(half5_17398))), Value((-0.4)), Value(0.4)}; call(G.ease_28, undefined, t31127, uint32_t(3)); })))); }) * D9_17394); double C5_17644 = ((0.05 + (0.088 * k_17635)) * (truthy(lay2_17629) ? 0.82 : 1.0)); double g_17645 = (cw_17466 * num(({ const Value t31129[] = {Value(k_17635), Value(0.0), Value(0.6)}; call(G.ease_28, undefined, t31129, uint32_t(3)); }))); double l0_17646 = ((Jmax(num(element(s2_17630, 0.0)), 0.3) - 0.13) + (0.05 * k_17635)); Value l1_17647 = ({ const Value t31130[] = {element(s2_17630, 0.0), Value(Jmin(0.82, ({ Value t31132 = add(element(s2_17630, 0.0), Value(0.2)); Jmax(num(t31132), (0.6 + (0.1 * num(({ const Value t31131[] = {el2_17397, Value((-3.0)), Value(3.0)}; call(G.ease_28, undefined, t31131, uint32_t(3)); }))))); }))), Value(k_17635)}; call(G.mix_26, undefined, t31130, uint32_t(3)); });
return listed({({ const Value t31133[] = {({ const Value t31134[] = {element(under10_17641, 0.0), Value(l0_17646), Value(g_17645)}; call(G.mix_26, undefined, t31134, uint32_t(3)); }), ({ const Value t31135[] = {element(under10_17641, 1.0), Value(((num(element(s2_17630, 1.0)) * 0.5) + 0.012)), Value(g_17645)}; call(G.mix_26, undefined, t31135, uint32_t(3)); }), ({ const Value t31136[] = {element(under10_17641, 2.0), Value(((num(element(s2_17630, 2.0)) * 0.35) - 0.022)), Value(g_17645)}; call(G.mix_26, undefined, t31136, uint32_t(3)); })}; call(G.rgb2_1480, undefined, t31133, uint32_t(3)); }), ({ const Value t31137[] = {({ const Value t31138[] = {element(rim4_17642, 0.0), l1_17647, Value(g_17645)}; call(G.mix_26, undefined, t31138, uint32_t(3)); }), ({ const Value t31139[] = {element(rim4_17642, 1.0), Value((C5_17644 * std::cos(hu_17643))), Value(g_17645)}; call(G.mix_26, undefined, t31139, uint32_t(3)); }), ({ const Value t31140[] = {element(rim4_17642, 2.0), Value((C5_17644 * std::sin(hu_17643))), Value(g_17645)}; call(G.mix_26, undefined, t31140, uint32_t(3)); })}; call(G.rgb2_1480, undefined, t31137, uint32_t(3)); })});
}
// top2 53594
Value f2011(double i_18860, Value world_17913, double gap3_18849, Box* PX_17947, double z_18844, Box* RG_17925, Value st4_17914, Box* land_17929, Box* PY_17948, Box* carX_17942, Box* s2_17934, Box* f3_17932, Box* dz_17924, bool pole2_18845, Box* yh_17944, Box* H0_17941) { Globals& G = *now_; 
double X_18861 = ((i_18860 + (0.15 * num(({ const Value t34575[] = {get(world_17913, NM(86), SITE(22244)), Value(640.0), Value(i_18860)}; call(G.hash_29, undefined, t34575, uint32_t(3)); })))) * gap3_18849); Value x_18862 = f2154(Value(X_18861), Value(z_18844), carX_17942, s2_17934, f3_17932, dz_17924); Value G15_18863 = ({ const Value t34578 = element(RG_17925->v, get(({ const Value t34576 = world_17913; ({ const Value t34577[] = {Value(X_18861), get(st4_17914, NM(104), SITE(22245))}; invoke(t34576, NM(6), SITE(22246), t34577, uint32_t(2)); }); }), NM(355), SITE(22247))); truthy(t34578) ? t34578 : Value(object()); }); Value H6_18864 = ({ const Value t34579 = land_17929->v; ({ const Value t34580[] = {Value(X_18861), Value(z_18844)}; invoke(t34579, NM(6), SITE(22248), t34580, uint32_t(2)); }); }); Value dry7_18865 = ({ const Value t34588 = ({ const Value t34583 = f2010(X_18861, world_17913, pole2_18845, st4_17914); !truthy(t34583) ? t34583 : Value(!truthy(({ const Value t34581 = get(land_17929->v, NM(309), SITE(22249)); ({ const Value t34582[] = {Value(X_18861), Value(z_18844)}; invoke(t34581, NM(468), SITE(22250), t34582, uint32_t(2)); }); }))); }); !truthy(t34588) ? t34588 : Value(less(H6_18864, (truthy(get(G15_18863, NM(439), SITE(22256))) ? Value((Jmax(0.0, num(({ const Value t34587 = ({ Value t34585; t34585 = ({ const Value t34586 = get(G15_18863, NM(400), SITE(22251)); if (t34586.none()) goto L34584; get(t34586, NM(401), SITE(22252)); }); L34584: t34585; }); truthy(t34587) ? t34587 : Value(0.0); }))) + 0.5)) : (truthy(get(G15_18863, NM(400), SITE(22255))) ? add(get(get(G15_18863, NM(400), SITE(22253)), NM(401), SITE(22254)), Value(0.4)) : Value((-1000000000.0)))), 1)); });
return listed({x_18862, Value((f2155(H6_18864, Value(z_18844), yh_17944, H0_17941, f3_17932, dz_17924) + 1.0)), Value(X_18861), dry7_18865});
}
// fill 54196
Value f2037(Value o_19100, Value a2_19101, Box* tone3_18008, Value z_19085, Box* L3_17968, Box* ground4_18001, Box* airy2_18006, Value st4_17914, Box* here3_17939) { Globals& G = *now_; if (missing(a2_19101)) a2_19101 = Value(1.0); 
return ({ const Value t35610[] = {({ const Value t35611[] = {f2174(z_19085, ({ const Value t35612 = L3_17968->v; ({ const Value t35613[] = {o_19100}; invoke(t35612, NM(237), SITE(22834), t35613, uint32_t(1)); }); }), ground4_18001, L3_17968, airy2_18006, st4_17914, here3_17939), get(L3_17968->v, NM(63), SITE(22835)), Value((0.35 * num(get(L3_17968->v, NM(189), SITE(22836)))))}; call(G.mixc_1469, undefined, t35611, uint32_t(3)); }), a2_19101}; call(G.css_1468, undefined, t35610, uint32_t(2)); });
}
Value w2037(const Call& c) { (void)c; Box* tone3_18008 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z_19085 = c.fn->held_()[1]; Box* L3_17968 = reinterpret_cast<Box*>(c.fn->held_()[2].b); Box* ground4_18001 = reinterpret_cast<Box*>(c.fn->held_()[3].b); Box* airy2_18006 = reinterpret_cast<Box*>(c.fn->held_()[4].b); const Value st4_17914 = c.fn->held_()[5]; Box* here3_17939 = reinterpret_cast<Box*>(c.fn->held_()[6].b); return Value(f2037(c[0], c[1], tone3_18008, z_19085, L3_17968, ground4_18001, airy2_18006, st4_17914, here3_17939)); }
// w2 54848
double f2083(Value X_19403, Value q2_19398) { Globals& G = *now_; 
return ({ Value t36247 = get(G.BAY_833, NM(271), SITE(23205)); (num(t36247) * ({ Value t36246 = ({ const Value t36242[] = {X_19403, get(q2_19398, NM(75), SITE(23206)), ({ Value t36243 = get(q2_19398, NM(75), SITE(23207)); add(t36243, get(G.BAY_833, NM(311), SITE(23208))); })}; call(G.ease_28, undefined, t36242, uint32_t(3)); }); Jmin(num(t36246), (1.0 - num(({ const Value t36244[] = {X_19403, Value(({ Value t36245 = get(q2_19398, NM(76), SITE(23209)); (num(t36245) - num(get(G.BAY_833, NM(311), SITE(23210)))); })), get(q2_19398, NM(76), SITE(23211))}; call(G.ease_28, undefined, t36244, uint32_t(3)); })))); })); });
}
// function 58820
Value w2322(const Call& c) { (void)c;   const Value x_20739 = c.fn->held_()[0];  const Value t38992 = listOf(c[0]); Value a2_20741 = element(t38992, 0.0); Value r_20742 = element(t38992, 1.0); 
return listed({Value((num(a2_20741) - num(x_20739))), r_20742});
}
// function 60948
Value w2408(const Call& c) { (void)c;   Box* e_21420 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_21428 = c[0]; 
return Value((num(v_21428) * (1.0 - (0.05 * num(e_21420->v)))));
}
// stucco 61400
Value f2451(Value P14_21651, double w_21652, double s2_21653, bool big3_21654) { Globals& G = *now_; 
Value q2_21656 = ({ Value t40882 = G.STUCCO_1835; element(t40882, double(i32((num(f2452(1.0, s2_21653)) * 5.0)) | i32(0.0))); }); Value t_21657 = ({ Value t40883 = G.ROOFS3_1836; element(t40883, double(i32((num(f2452(2.0, s2_21653)) * 4.0)) | i32(0.0))); }); bool two6_21658 = (big3_21654 || less(f2452(3.0, s2_21653), Value(0.5), 0)); double H6_21659 = (two6_21658 ? 6.0 : 3.1); double g_21660 = 5.6;
(void)({ const Value t40884 = P14_21651; ({ const Value t40885[] = {Value(0.0), Value((-0.3)), Value((w_21652 - g_21660)), Value((H6_21659 + 0.3)), q2_21656}; invoke(t40884, NM(212), SITE(26113), t40885, uint32_t(5)); }); });
(void)f2453(0.0, H6_21659, (w_21652 - g_21660), 1.5, 2.0, P14_21651, t_21657);
(void)({ const Value t40886 = P14_21651; ({ const Value t40887[] = {Value((w_21652 - g_21660)), Value((-0.3)), Value(g_21660), Value(3.2), q2_21656}; invoke(t40886, NM(212), SITE(26114), t40887, uint32_t(5)); }); });
(void)f2453(((w_21652 - g_21660) - 0.2), 2.9, (g_21660 + 0.2), 1.2, 1.5, P14_21651, t_21657);
(void)({ const Value t40888 = P14_21651; ({ const Value t40889[] = {Value(((w_21652 - g_21660) + 0.7)), Value(0.0), Value(4.2), Value(2.2), listed({Value(232.0), Value(226.0), Value(214.0)})}; invoke(t40888, NM(212), SITE(26115), t40889, uint32_t(5)); }); });
(void)({ const Value t40890 = P14_21651; ({ const Value t40891[] = {({ const Value t40892 = listed({Value(0.55), Value(1.1), Value(1.65)}); ({ const Value t40893[] = {Value(function(w2456, "", 1, {Value(w_21652), Value(g_21660)}, 2))}; invoke(t40892, NM(41), SITE(26116), t40893, uint32_t(1)); }); }), listed({Value(196.0), Value(186.0), Value(170.0)}), Value(0.8)}; invoke(t40890, NM(213), SITE(26117), t40891, uint32_t(3)); }); });
(void)({ const Value t40894 = P14_21651; ({ const Value t40895[] = {Value((w_21652 - 0.4)), Value(2.4), Value(2.0)}; invoke(t40894, NM(225), SITE(26118), t40895, uint32_t(3)); }); });
double n3_21662 = Jmax(1.0, double(i32((((w_21652 - g_21660) - 2.4) / 3.0)) | i32(0.0)));
{ double f3_21673 = 0.0;
for (; (f3_21673 < (two6_21658 ? 2.0 : 1.0)); (f3_21673 = (f3_21673 + 1.0))) {
(void)({ const Value t40897 = P14_21651; ({ const Value t40898[] = {Value((0.9 + (truthy(f3_21673) ? 0.0 : 2.2))), Value((0.9 + (f3_21673 * 2.9))), Value((truthy(f3_21673) ? (n3_21662 + 1.0) : n3_21662)), Value(1.0), Value(2.8), Value(0.0), Value(1.5), Value(1.4), Value(((s2_21653 * 3.0) + f3_21673)), made(SHAPE(27), {listed({Value(240.0), Value(234.0), Value(222.0)})})}; invoke(t40897, NM(222), SITE(26119), t40898, uint32_t(10)); }); });
} }
(void)({ const Value t40899 = P14_21651; ({ const Value t40900[] = {listed({listed({Value(0.9), Value(0.0)}), listed({Value(0.9), Value(1.9)}), listed({Value(1.5), Value(2.3)}), listed({Value(2.1), Value(1.9)}), listed({Value(2.1), Value(0.0)})}), ({ Value t40901 = listed({listed({Value(110.0), Value(66.0), Value(50.0)}), listed({Value(62.0), Value(90.0), Value(92.0)})}); element(t40901, double(i32((num(f2452(5.0, s2_21653)) * 2.0)) | i32(0.0))); })}; invoke(t40899, NM(211), SITE(26120), t40900, uint32_t(2)); }); });
if (less(f2452(6.0, s2_21653), Value(0.4), 0)) {
(void)({ const Value t40902 = P14_21651; ({ const Value t40903[] = {listed({listed({listed({Value(((w_21652 - g_21660) - 1.2)), Value((H6_21659 + 1.4))}), listed({Value(((w_21652 - g_21660) - 1.2)), Value((H6_21659 + 2.0))})})}), get(P14_21651, NM(205), SITE(26121)), Value(1.0)}; invoke(t40902, NM(213), SITE(26122), t40903, uint32_t(3)); }); });
}
return undefined;
}
// function 63900
Value w2479(const Call& c) { (void)c;   const Value x_21858 = c.fn->held_()[0]; const double d_21860 = num(c.fn->held_()[1]); const double y_21859 = num(c.fn->held_()[2]);  const Value t41323 = listOf(c[0]); Value a2_21865 = element(t41323, 0.0); Value b_21866 = element(t41323, 1.0); 
return listed({add(x_21858, Value((num(a2_21865) * d_21860))), add(Value(y_21859), b_21866)});
}
// function 66989
Value w2536(const Call& c) { (void)c;   const Value cl_22248 = c.fn->held_()[0];  Value e_22255 = c[0]; 
return ({ const Value t42211[] = {({ const Value t42212 = cl_22248; ({ const Value t42213[] = {e_22255, add(e_22255, Value(2.0))}; invoke(t42212, NM(197), SITE(26938), t42213, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(26937)), undefined, t42211, uint32_t(2)); });
}
// tar 70372
Value f2685(Value K_23339) { Globals& G = *now_; 
const Value t44405 = K_23339; needObject(t44405); Value c2_23340 = get(t44405, NM(110), SITE(28304)); Value L3_23341 = get(t44405, NM(154), SITE(28305)); Value css11_23342 = get(t44405, NM(198), SITE(28306)); Value mixc14_23343 = get(t44405, NM(199), SITE(28307)); Value world_23344 = get(t44405, NM(101), SITE(28308)); Value PX_23345 = get(t44405, NM(268), SITE(28309)); Value PY_23346 = get(t44405, NM(269), SITE(28310)); Value X02_23347 = get(t44405, NM(99), SITE(28311)); Value X12_23348 = get(t44405, NM(100), SITE(28312)); Value FARS2_23349 = get(t44405, NM(1452), SITE(28313)); Value f3_23350 = get(t44405, NM(166), SITE(28314)); Value dz_23351 = get(t44405, NM(257), SITE(28315)); Value here3_23352 = get(t44405, NM(102), SITE(28316)); Value sd_23353 = get(world_23344, NM(86), SITE(28317));
if (truthy(get(here3_23352, NM(432), SITE(28318)))) {
return undefined;
}
Value b0_23355 = f2686(get(K_23339, NM(64), SITE(28319)), world_23344);
if (less(b0_23355, Value(0.05), 0)) {
return undefined;
}
Value fast_23356 = ({ const Value t44406[] = {Value((num(get(K_23339, NM(349), SITE(28320))) / 1.3))}; call(G.clamp_25, undefined, t44406, uint32_t(1)); }); double calm2_23357 = (1.0 - (0.8 * num(fast_23356))); double sm_23358 = (num(get(K_23339, NM(349), SITE(28321))) * 0.45); Value wet6_23360 = get(here3_23352, NM(468), SITE(28322));
if (less(b0_23355, Value(0.25), 1)) {
for (Walk t44407(listed({listed({add(FARS2_23349, Value(0.15)), Value(1.0), Value(0.55)}), listed({Value(28.35), Value((-1.0)), Value(0.42)})})); t44407.next();) { const Value t44408 = listOf(t44407.now()); Value z_23367 = element(t44408, 0.0); Value dir_23368 = element(t44408, 1.0); Value w_23369 = element(t44408, 2.0);
{
if (less(FARS2_23349, Value(40.0), 1)) {
break;
}
Value a2_23370 = Value(array()); double n0_23371 = std::floor((num(X02_23347) / 1.1)); double n1_23372 = std::ceil((num(X12_23348) / 1.1));
(void)({ const Value t44409 = c2_23340; invoke(t44409, NM(141), SITE(28323), nullptr, uint32_t(0)); });
{ double i_23373 = n0_23371;
for (; (i_23373 <= n1_23372); (i_23373 = (i_23373 + 1.0))) {
{
double X_23374 = (i_23373 * 1.1); double q2_23375 = (Jmax(0.0, ({ double t44414 = (num(w_23369) * num(f2686(Value(X_23374), world_23344))); (t44414 * ({ double t44413 = ((1.1 * num(({ const Value t44411[] = {sd_23353, Value(1320.0), Value(((X_23374 / 6.0) + (num(dir_23368) * 40.0)))}; call(G.noise_30, undefined, t44411, uint32_t(3)); }))) + 0.5); (t44413 + ((0.7 * num(({ const Value t44412[] = {sd_23353, Value(1321.0), Value((X_23374 / 1.7))}; call(G.noise_30, undefined, t44412, uint32_t(3)); }))) * calm2_23357)); })); })) * 1.7); double zz_23376 = (num(z_23367) - (num(dir_23368) * q2_23375));
(void)({ const Value t44415 = c2_23340; const Value t44416 = element(t44415, ((i_23373 > n0_23371) ? TX(89) : TX(90))); ({ const Value t44417[] = {({ const Value t44418[] = {Value(X_23374), Value(zz_23376)}; call(PX_23345, undefined, t44418, uint32_t(2)); }), ({ const Value t44419[] = {f2688(Value(X_23374), world_23344), Value(zz_23376)}; call(PY_23346, undefined, t44419, uint32_t(2)); })}; call(t44416, t44415, t44417, uint32_t(2)); }); });
(void)({ const Value t44420 = a2_23370; ({ const Value t44421[] = {Value(X_23374)}; invoke(t44420, NM(5), SITE(28324), t44421, uint32_t(1)); }); });
}
} }
for (Walk t44422(({ const Value t44423 = a2_23370; invoke(t44423, NM(187), SITE(28325), nullptr, uint32_t(0)); })); t44422.next();) { Value X_23377 = t44422.now();
(void)({ const Value t44424 = c2_23340; ({ const Value t44425[] = {({ const Value t44426[] = {X_23377, add(z_23367, Value((num(dir_23368) * 0.5)))}; call(PX_23345, undefined, t44426, uint32_t(2)); }), ({ const Value t44427[] = {f2688(X_23377, world_23344), add(z_23367, Value((num(dir_23368) * 0.5)))}; call(PY_23346, undefined, t44427, uint32_t(2)); })}; invoke(t44424, NM(147), SITE(28326), t44425, uint32_t(2)); }); });
}
(void)({ const Value t44428 = c2_23340; invoke(t44428, NM(146), SITE(28327), nullptr, uint32_t(0)); });
(void)({ const Value t44436 = ({ const Value t44429[] = {({ const Value t44430[] = {({ const Value t44431 = K_23339; ({ const Value t44432[] = {({ const Value t44433 = L3_23341; ({ const Value t44434[] = {({ const Value t44435[] = {G.RUST3_2114, listed({Value(84.0), Value(54.0), Value(42.0)}), Value((0.6 * num(wet6_23360)))}; call(mixc14_23343, undefined, t44435, uint32_t(3)); })}; invoke(t44433, NM(237), SITE(28328), t44434, uint32_t(1)); }); })}; invoke(t44431, NM(253), SITE(28329), t44432, uint32_t(1)); }); }), get(K_23339, NM(342), SITE(28330)), Value(0.25)}; call(mixc14_23343, undefined, t44430, uint32_t(3)); })}; call(css11_23342, undefined, t44429, uint32_t(1)); }); set(c2_23340, NM(49), t44436, SITE(28331)); t44436; });
(void)({ const Value t44437 = c2_23340; invoke(t44437, NM(143), SITE(28332), nullptr, uint32_t(0)); });
if ((calm2_23357 > 0.4)) {
{
(void)({ const Value t44439 = ({ const Value t44438[] = {G.BLACK11_2071, Value((0.3 * calm2_23357))}; call(css11_23342, undefined, t44438, uint32_t(2)); }); set(c2_23340, NM(140), t44439, SITE(28333)); t44439; });
(void)({ const double t44440 = 0.7; set(c2_23340, NM(144), Value(t44440), SITE(28334)); t44440; });
(void)({ const Value t44441 = c2_23340; invoke(t44441, NM(145), SITE(28335), nullptr, uint32_t(0)); });
}
}
}
}
}
Value full_23361 = ({ const Value t44442[] = {Value(Jmax(num(wet6_23360), ({ double t44444 = (0.35 * (less(({ const Value t44443[] = {sd_23353, Value(1340.0), Value((num(get(K_23339, NM(64), SITE(28336))) / 9000.0))}; call(G.noise_30, undefined, t44443, uint32_t(3)); }), Value(0.1), 1) ? 1.0 : 0.0)); (t44444 * (less(f2686(get(K_23339, NM(64), SITE(28337)), world_23344), Value(0.8), 1) ? 1.0 : 0.0)); }))), Value(0.12), Value(0.5)}; call(G.ease_28, undefined, t44442, uint32_t(3)); }); Value holes2_23362 = ({ const Value t44445[] = {world_23344, Value((num(X02_23347) - 2.0)), add(X12_23348, Value(2.0))}; call(G.holesOf_1202, undefined, t44445, uint32_t(3)); });

if (truthy(lengthOf(holes2_23362, SITE(28338)))) {
{
(void)f2689(1.25, 0.0, (0.3 * num(wet6_23360)), c2_23340, holes2_23362, f3_23350, dz_23351, PX_23345, PY_23346, sm_23358, world_23344);
(void)({ const Value t44451 = ({ const Value t44446[] = {({ const Value t44447[] = {({ const Value t44448 = L3_23341; ({ const Value t44449[] = {({ const Value t44450[] = {G.RUST3_2114, listed({Value(96.0), Value(82.0), Value(66.0)}), Value(0.5)}; call(mixc14_23343, undefined, t44450, uint32_t(3)); })}; invoke(t44448, NM(237), SITE(28339), t44449, uint32_t(1)); }); }), get(L3_23341, NM(63), SITE(28340)), Value(0.3)}; call(mixc14_23343, undefined, t44447, uint32_t(3)); }), Value(((0.8 * calm2_23357) + 0.1))}; call(css11_23342, undefined, t44446, uint32_t(2)); }); set(c2_23340, NM(49), t44451, SITE(28341)); t44451; });
(void)({ const Value t44452 = c2_23340; invoke(t44452, NM(143), SITE(28342), nullptr, uint32_t(0)); });
(void)f2689(1.0, 0.0, (0.3 * num(wet6_23360)), c2_23340, holes2_23362, f3_23350, dz_23351, PX_23345, PY_23346, sm_23358, world_23344);
(void)({ const Value t44454 = ({ const Value t44453[] = {G.BLACK11_2071, Value(((0.55 * calm2_23357) + 0.1))}; call(css11_23342, undefined, t44453, uint32_t(2)); }); set(c2_23340, NM(49), t44454, SITE(28343)); t44454; });
(void)({ const Value t44455 = c2_23340; invoke(t44455, NM(143), SITE(28344), nullptr, uint32_t(0)); });
if (less(full_23361, Value(0.02), 1)) {
{
(void)f2689(0.92, 0.3, (0.3 * num(wet6_23360)), c2_23340, holes2_23362, f3_23350, dz_23351, PX_23345, PY_23346, sm_23358, world_23344);
(void)({ const Value t44456 = c2_23340; invoke(t44456, NM(54), SITE(28345), nullptr, uint32_t(0)); });
(void)({ const Value t44457 = full_23361; set(c2_23340, NM(163), t44457, SITE(28346)); t44457; });
(void)({ const Value t44459 = ({ const Value t44458[] = {K_23339}; call(G.sheen_2108, undefined, t44458, uint32_t(1)); }); set(c2_23340, NM(49), t44459, SITE(28347)); t44459; });
(void)({ const Value t44460 = c2_23340; invoke(t44460, NM(143), SITE(28348), nullptr, uint32_t(0)); });
(void)({ const Value t44461 = c2_23340; invoke(t44461, NM(61), SITE(28349), nullptr, uint32_t(0)); });
if ((less(get(here3_23352, NM(83), SITE(28350)), Value(0.1), 1) && (calm2_23357 > 0.4))) {
{
(void)({ const Value t44462 = c2_23340; invoke(t44462, NM(141), SITE(28351), nullptr, uint32_t(0)); });
for (Walk t44463(holes2_23362); t44463.next();) { const Value t44464 = listOf(t44463.now()); Value X_23388 = element(t44464, 0.0); Value z_23389 = element(t44464, 1.0); Value r_23390 = element(t44464, 2.0);
{
double m3_23391 = (num(f3_23350) / num(add(z_23389, dz_23351))); const Value t44466 = listOf(({ Value t44465 = get(K_23339, NM(105), SITE(28352)); f48(t44465, Value(1.6), Value(0.0), Value((num(X_23388) * 9.0))); })); Value t_23392 = element(t44466, 0.0); Value q2_23393 = element(t44466, 1.0); Value x_23394 = ({ const Value t44467[] = {add(X_23388, Value(((num(({ const Value t44468[] = {Value(1.0)}; call(q2_23393, undefined, t44468, uint32_t(1)); })) - 0.5) * num(r_23390)))), z_23389}; call(PX_23345, undefined, t44467, uint32_t(2)); }); Value y_23395 = ({ const Value t44469[] = {f2688(X_23388, world_23344), z_23389}; call(PY_23346, undefined, t44469, uint32_t(2)); });
(void)({ const Value t44470 = c2_23340; ({ const Value t44471[] = {add(x_23394, Value((((num(r_23390) * m3_23391) * num(t_23392)) * 0.6))), y_23395}; invoke(t44470, NM(148), SITE(28353), t44471, uint32_t(2)); }); });
(void)({ const Value t44472 = c2_23340; ({ const Value t44473[] = {x_23394, y_23395, Value((((num(r_23390) * m3_23391) * num(t_23392)) * 0.6)), Value((((num(r_23390) * m3_23391) * num(t_23392)) * 0.12)), Value(0.0), Value(0.0), Value(G.TAU38_2068)}; invoke(t44472, NM(142), SITE(28354), t44473, uint32_t(7)); }); });
}
}
(void)({ const Value t44476 = ({ const Value t44474[] = {({ const Value t44475[] = {get(L3_23341, NM(204), SITE(28355)), G.WHITE12_2069, Value(0.4)}; call(mixc14_23343, undefined, t44475, uint32_t(3)); }), Value(0.5)}; call(css11_23342, undefined, t44474, uint32_t(2)); }); set(c2_23340, NM(140), t44476, SITE(28356)); t44476; });
(void)({ const double t44477 = 0.7; set(c2_23340, NM(144), Value(t44477), SITE(28357)); t44477; });
(void)({ const Value t44478 = c2_23340; invoke(t44478, NM(145), SITE(28358), nullptr, uint32_t(0)); });
}
}
}
}
}
}
if ((less(full_23361, Value(0.15), 1) && (std::fabs(num(get(K_23339, NM(150), SITE(28359)))) > 3.0))) {
for (Walk t44479(holes2_23362); t44479.next();) { const Value t44480 = listOf(t44479.now()); Value X_23396 = element(t44480, 0.0); Value z_23397 = element(t44480, 1.0); Value r_23398 = element(t44480, 2.0);
{
double u_23399 = (({ double t44481 = (num(get(K_23339, NM(827), SITE(28360))) - num(X_23396)); (t44481 / Jmax(4.0, num(get(K_23339, NM(150), SITE(28361))))); }) + 0.04);
if ((((std::fabs(({ double t44483 = (num(z_23397) - 30.0); (t44483 - num(({ const Value t44482 = get(get(K_23339, NM(103), SITE(28362)), NM(835), SITE(28363)); truthy(t44482) ? t44482 : Value(0.0); }))); })) > 1.3) || (u_23399 < 0.0)) || (u_23399 > 0.42))) {
continue;
}
double m3_23400 = (num(f3_23350) / num(add(z_23397, dz_23351))); Value x_23401 = ({ const Value t44484[] = {X_23396, z_23397}; call(PX_23345, undefined, t44484, uint32_t(2)); }); Value y_23402 = ({ const Value t44485[] = {f2688(X_23396, world_23344), z_23397}; call(PY_23346, undefined, t44485, uint32_t(2)); }); Value P14_23403 = ({ const Value t44486[] = {K_23339, x_23401, y_23402, Value(m3_23400), TX(26)}; call(G.pen5_2079, undefined, t44486, uint32_t(5)); });
(void)({ const Value t44487 = c2_23340; invoke(t44487, NM(141), SITE(28364), nullptr, uint32_t(0)); });
{ double q2_23404 = 0.0;
for (; (q2_23404 < 16.0); (q2_23404 = (q2_23404 + 1.0))) {
{
double a2_23405 = ((-0.95) + (1.9 * num(({ const Value t44489[] = {Value(q2_23404), Value(double(i32(num(X_23396)) | i32(0.0)))}; call(G.hash_29, undefined, t44489, uint32_t(2)); })))); double sp_23406 = ({ double t44492 = (2.0 + (3.4 * num(({ const Value t44490[] = {Value(q2_23404), Value(double(i32(num(X_23396)) | i32(0.0))), Value(1.0)}; call(G.hash_29, undefined, t44490, uint32_t(3)); })))); (t44492 * num(({ const Value t44491[] = {Value((num(get(K_23339, NM(150), SITE(28365))) / 16.0)), Value(0.5), Value(1.4)}; call(G.clamp_25, undefined, t44491, uint32_t(3)); }))); }); double px3_23407 = ((((std::sin(a2_23405) * sp_23406) * u_23399) * 1.6) + (num(r_23398) * a2_23405)); double py2_23408 = (((std::cos(a2_23405) * sp_23406) * u_23399) - ((4.9 * u_23399) * u_23399));
if ((py2_23408 > 0.0)) {
(void)({ const Value t44493 = c2_23340; ({ const Value t44494[] = {({ const Value t44495 = P14_23403; ({ const Value t44496[] = {Value(px3_23407)}; invoke(t44495, NM(90), SITE(28366), t44496, uint32_t(1)); }); }), ({ const Value t44497 = P14_23403; ({ const Value t44498[] = {Value(py2_23408)}; invoke(t44497, NM(207), SITE(28367), t44498, uint32_t(1)); }); }), Value(1.6), Value(1.6)}; invoke(t44493, NM(235), SITE(28368), t44494, uint32_t(4)); }); });
}
}
} }
(void)({ const Value t44502 = ({ const Value t44499[] = {({ const Value t44500[] = {get(L3_23341, NM(246), SITE(28369)), ({ const Value t44501[] = {get(L3_23341, NM(204), SITE(28370)), G.WHITE12_2069, Value(0.6)}; call(mixc14_23343, undefined, t44501, uint32_t(3)); }), Value(0.5)}; call(mixc14_23343, undefined, t44500, uint32_t(3)); }), Value(0.85)}; call(css11_23342, undefined, t44499, uint32_t(2)); }); set(c2_23340, NM(49), t44502, SITE(28371)); t44502; });
(void)({ const Value t44503 = c2_23340; invoke(t44503, NM(143), SITE(28372), nullptr, uint32_t(0)); });
(void)({ const Value t44504[] = {K_23339, x_23401, Value((num(y_23402) - (0.3 * m3_23400))), Value(((1.0 + (4.0 * u_23399)) * m3_23400)), ({ const Value t44505[] = {get(L3_23341, NM(246), SITE(28373)), G.WHITE12_2069, Value(0.3)}; call(mixc14_23343, undefined, t44505, uint32_t(3)); }), Value(((0.3 * (1.0 - (u_23399 / 0.42))) * num(full_23361)))}; call(G.glow2_2080, undefined, t44504, uint32_t(6)); });
}
}
}
if (((less(b0_23355, Value(0.5), 1) && (calm2_23357 > 0.35)) && less(FARS2_23349, Value(40.0), 0))) {
{
(void)({ const Value t44506 = c2_23340; invoke(t44506, NM(141), SITE(28374), nullptr, uint32_t(0)); });
{ double i_23409 = std::floor((num(X02_23347) / 1.3));
for (; ({ double t44508 = i_23409; (t44508 < (num(X12_23348) / 1.3)); }); (i_23409 = (i_23409 + 1.0))) {
{
if (({ Value t44510 = ({ const Value t44509[] = {sd_23353, Value(1350.0), Value(i_23409)}; call(G.hash_29, undefined, t44509, uint32_t(3)); }); less(t44510, Value((num(f2686(Value((i_23409 * 1.3)), world_23344)) * 0.5)), 1); })) {
continue;
}
double X_23410 = (num(({ double t44512 = i_23409; add(Value(t44512), ({ const Value t44511[] = {sd_23353, Value(1351.0), Value(i_23409)}; call(G.hash_29, undefined, t44511, uint32_t(3)); })); })) * 1.3); double z_23411 = ({ double t44514 = (num(FARS2_23349) - 0.1); (t44514 - (0.7 * num(({ const Value t44513[] = {sd_23353, Value(1352.0), Value(i_23409)}; call(G.hash_29, undefined, t44513, uint32_t(3)); })))); }); double m3_23412 = (num(f3_23350) / num(add(Value(z_23411), dz_23351))); Value x_23413 = ({ const Value t44515[] = {Value(X_23410), Value(z_23411)}; call(PX_23345, undefined, t44515, uint32_t(2)); }); Value y_23414 = ({ const Value t44516[] = {f2688(Value(X_23410), world_23344), Value(z_23411)}; call(PY_23346, undefined, t44516, uint32_t(2)); }); double t_23415 = ((0.12 + (0.4 * num(({ const Value t44517[] = {sd_23353, Value(1353.0), Value(i_23409)}; call(G.hash_29, undefined, t44517, uint32_t(3)); })))) * m3_23412);
{ double e_23416 = (-2.0);
for (; (e_23416 < 3.0); (e_23416 = (e_23416 + 1.0))) {
{
(void)({ const Value t44519 = c2_23340; ({ const Value t44520[] = {x_23413, y_23414}; invoke(t44519, NM(148), SITE(28375), t44520, uint32_t(2)); }); });
(void)({ const Value t44521 = c2_23340; ({ const Value t44522[] = {add(x_23413, Value((e_23416 * 1.2))), Value((num(y_23414) - (t_23415 * 0.7))), ({ Value t44524 = add(x_23413, Value((e_23416 * 2.4))); add(t44524, Value((std::sin(({ double t44523 = (num(get(K_23339, NM(105), SITE(28376))) * 1.4); (t44523 + i_23409); })) * 0.5))); }), Value((num(y_23414) - (t_23415 * (1.0 - (0.1 * std::fabs(e_23416))))))}; invoke(t44521, NM(329), SITE(28377), t44522, uint32_t(4)); }); });
}
} }
}
} }
(void)({ const Value t44529 = ({ const Value t44525[] = {({ const Value t44526[] = {({ const Value t44527 = L3_23341; ({ const Value t44528[] = {listed({Value(118.0), Value(141.0), Value(82.0)})}; invoke(t44527, NM(237), SITE(28378), t44528, uint32_t(1)); }); }), get(L3_23341, NM(63), SITE(28379)), Value(0.1)}; call(mixc14_23343, undefined, t44526, uint32_t(3)); }), Value((0.9 * calm2_23357))}; call(css11_23342, undefined, t44525, uint32_t(2)); }); set(c2_23340, NM(140), t44529, SITE(28380)); t44529; });
(void)({ const double t44530 = 1.0; set(c2_23340, NM(144), Value(t44530), SITE(28381)); t44530; });
(void)({ const Value t44531 = c2_23340; invoke(t44531, NM(145), SITE(28382), nullptr, uint32_t(0)); });
}
}
return undefined;
}
Value w2685(const Call& c) { (void)c;  return Value(f2685(c[0])); }
// function 80229
Value w2863(const Call& c) { (void)c;   const double a2_25041 = num(c.fn->held_()[0]); const double w_25042 = num(c.fn->held_()[1]); const double y_25061 = num(c.fn->held_()[2]);  Value __25063 = c[0]; Value v_25064 = c[1]; 
return listed({listed({Value(((a2_25041 - 0.5) + ((num(v_25064) * (w_25042 + 1.0)) / 16.0))), Value((y_25061 + 0.1))}), listed({Value(((a2_25041 - 0.5) + ((num(v_25064) * (w_25042 + 1.0)) / 16.0))), Value((y_25061 + 0.95))})});
}
// function 80949
Value w2895(const Call& c) { (void)c;     Value v_25429 = c[0]; 
return Value(((num(v_25429) * 0.6) + 70.0));
}
// t 85910
Value f2991(Value q2_26188, Value K_26176) { 
return ({ const Value t50724 = K_26176; ({ const Value t50725[] = {({ const Value t50726 = K_26176; ({ const Value t50727[] = {({ const Value t50728 = get(K_26176, NM(154), SITE(31955)); ({ const Value t50729[] = {q2_26188}; invoke(t50728, NM(237), SITE(31956), t50729, uint32_t(1)); }); }), get(get(K_26176, NM(154), SITE(31957)), NM(63), SITE(31958)), Value(0.1)}; invoke(t50726, NM(199), SITE(31959), t50727, uint32_t(3)); }); })}; invoke(t50724, NM(198), SITE(31960), t50725, uint32_t(1)); }); });
}
// function 86275
Value w3044(const Call& c) { (void)c;   const Value K_26409 = c.fn->held_()[0];  Value q2_26421 = c[0]; 
return ({ const Value t51274 = get(K_26409, NM(101), SITE(32270)); ({ const Value t51275[] = {q2_26421}; invoke(t51274, NM(344), SITE(32271), t51275, uint32_t(1)); }); });
}
// guests 87567
Value f3177(Value E2_27309, double view10_27310, Value turn5_27311, double big3_27312) { Globals& G = *now_; 
const Value t53327 = E2_27309; needObject(t53327); Value w_27313 = get(t53327, NM(101), SITE(33554)); Value c2_27314 = get(t53327, NM(110), SITE(33555)); Value L3_27315 = get(t53327, NM(154), SITE(33556)); Value box10_27316 = get(t53327, NM(212), SITE(33557)); Value right_27317 = get(t53327, NM(272), SITE(33558)); Value yh_27318 = get(t53327, NM(587), SITE(33559)); Value f3_27319 = get(t53327, NM(166), SITE(33560)); Value time_27320 = get(t53327, NM(105), SITE(33561)); Value seed2_27321 = get(w_27313, NM(86), SITE(33562)); double wide4_27322 = (truthy(get(get(E2_27309, NM(103), SITE(33565)), NM(40), SITE(33566))) ? Jmin(1.0, (((num(right_27317) - num(get(box10_27316, NM(0), SITE(33563)))) / 2.0) / num(f3_27319))) : std::atan((((num(right_27317) - num(get(box10_27316, NM(0), SITE(33564)))) / 2.0) / num(f3_27319)))); double bright2_27323 = (0.75 + (0.25 * num(get(L3_27315, NM(300), SITE(33567)))));
{
Value e_27324 = f3161(seed2_27321, TX(186), time_27320);
if (truthy(e_27324)) {
{
Value v0_27325 = ({ const Value t53328[] = {w_27313, TX(186), get(e_27324, NM(97), SITE(33568)), Value(view10_27310)}; call(G.start_2640, undefined, t53328, uint32_t(4)); }); double d_27326 = (less(({ const Value t53329 = e_27324; ({ const Value t53330[] = {Value(4.0)}; invoke(t53329, NM(108), SITE(33569), t53330, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); Value p_27327 = ({ const Value t53331[] = {add(v0_27325, Value(((d_27326 * ((1.3 * wide4_27322) + 0.3)) * ((2.0 * num(get(e_27324, NM(834), SITE(33570)))) - 1.0)))), Value(({ double t53334 = (0.3 + (0.14 * num(({ const Value t53332 = e_27324; ({ const Value t53333[] = {Value(5.0)}; invoke(t53332, NM(108), SITE(33571), t53333, uint32_t(1)); }); })))); (t53334 - (0.1 * Jpow(((2.0 * num(get(e_27324, NM(834), SITE(33572)))) - 1.0), 2.0))); }))}; call(turn5_27311, undefined, t53331, uint32_t(2)); });
if (truthy(p_27327)) {
{
(void)({ const Value t53335[] = {c2_27314, element(p_27327, 0.0), element(p_27327, 1.0), Value(1.5), listed({Value(255.0), Value(250.0), Value(236.0)}), Value(bright2_27323)}; call(G.dot_2642, undefined, t53335, uint32_t(6)); });
(void)({ const Value t53337 = ({ const Value t53336[] = {listed({Value(190.0), Value(206.0), Value(230.0)}), Value((0.7 * bright2_27323))}; call(G.css_1468, undefined, t53336, uint32_t(2)); }); set(c2_27314, NM(49), t53337, SITE(33573)); t53337; });
(void)({ const Value t53338 = c2_27314; ({ const Value t53339[] = {Value((num(element(p_27327, 0.0)) - 4.5)), Value((num(element(p_27327, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t53338, NM(243), SITE(33574), t53339, uint32_t(4)); }); });
(void)({ const Value t53340 = c2_27314; ({ const Value t53341[] = {add(element(p_27327, 0.0), Value(1.5)), Value((num(element(p_27327, 1.0)) - 0.5)), Value(3.0), Value(1.0)}; invoke(t53340, NM(243), SITE(33575), t53341, uint32_t(4)); }); });
if ((Jmod(num(time_27320), 2.4) < 0.16)) {
(void)({ const Value t53342[] = {c2_27314, element(p_27327, 0.0), element(p_27327, 1.0), Value(9.0), listed({Value(255.0), Value(110.0), Value(90.0)}), Value(0.8)}; call(G.lamp6_2641, undefined, t53342, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_27328 = f3161(seed2_27321, TX(2147), time_27320);
if (truthy(e_27328)) {
{
Value v0_27329 = ({ const Value t53343[] = {w_27313, TX(2147), get(e_27328, NM(97), SITE(33576)), Value(view10_27310)}; call(G.start_2640, undefined, t53343, uint32_t(4)); }); Value t_27330 = get(e_27328, NM(104), SITE(33577)); double h4_27331 = ((1.9 * num(t_27330)) * num(t_27330)); double d_27332 = (less(({ const Value t53344 = e_27328; ({ const Value t53345[] = {Value(4.0)}; invoke(t53344, NM(108), SITE(33578), t53345, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double X_27333 = ((d_27332 * num(({ const Value t53346[] = {t_27330, Value(18.0), Value(95.0)}; call(G.ease_28, undefined, t53346, uint32_t(3)); }))) * 7600.0); double D9_27334 = 17000.0; Value p_27335 = ({ const Value t53347[] = {add(add(v0_27329, Value((((num(({ const Value t53348 = e_27328; ({ const Value t53349[] = {Value(5.0)}; invoke(t53348, NM(108), SITE(33579), t53349, uint32_t(1)); }); })) - 0.5) * wide4_27322) * 0.9))), Value(std::atan((X_27333 / D9_27334)))), Value(std::atan((h4_27331 / D9_27334)))}; call(turn5_27311, undefined, t53347, uint32_t(2)); });
if (truthy(({ const Value t53351 = p_27335; !truthy(t53351) ? t53351 : Value(({ Value t53350 = element(p_27335, 1.0); less(t53350, Value((num(get(box10_27316, NM(33), SITE(33580))) - 40.0)), 1); })); }))) {
{
const Value t53352 = listOf(p_27335); Value x_27336 = element(t53352, 0.0); Value y_27337 = element(t53352, 1.0); double a2_27338 = Jmin(1.0, (num(t_27330) / 2.0)); double lean5_27339 = ((d_27332 * num(({ const Value t53353[] = {t_27330, Value(14.0), Value(80.0)}; call(G.ease_28, undefined, t53353, uint32_t(3)); }))) * 1.05);
(void)({ const Value t53354 = c2_27314; invoke(t53354, NM(54), SITE(33581), nullptr, uint32_t(0)); });
(void)({ const Value t53355 = c2_27314; ({ const Value t53356[] = {x_27336, y_27337}; invoke(t53355, NM(165), SITE(33582), t53356, uint32_t(2)); }); });
(void)({ const Value t53357 = c2_27314; ({ const Value t53358[] = {Value(((-lean5_27339) * (-1.0)))}; invoke(t53357, NM(531), SITE(33583), t53358, uint32_t(1)); }); });
Value g_27340 = ({ const Value t53359 = c2_27314; ({ const Value t53360[] = {Value(0.0), Value(0.0), Value(0.0), Value(((20.0 + (0.5 * num(t_27330))) * big3_27312))}; invoke(t53359, NM(233), SITE(33584), t53360, uint32_t(4)); }); }); double W8_27341 = ((3.0 + (0.22 * num(t_27330))) * big3_27312); double l_27342 = ((20.0 + (0.5 * num(t_27330))) * big3_27312);
(void)({ const Value t53361 = g_27340; ({ const Value t53362[] = {Value(0.0), ({ const Value t53363[] = {listed({Value(210.0), Value(226.0), Value(255.0)}), Value((0.5 * a2_27338))}; call(G.css_1468, undefined, t53363, uint32_t(2)); })}; invoke(t53361, NM(234), SITE(33585), t53362, uint32_t(2)); }); });
(void)({ const Value t53364 = g_27340; ({ const Value t53365[] = {Value(1.0), ({ const Value t53366[] = {listed({Value(150.0), Value(180.0), Value(240.0)}), Value(0.0)}; call(G.css_1468, undefined, t53366, uint32_t(2)); })}; invoke(t53364, NM(234), SITE(33586), t53365, uint32_t(2)); }); });
(void)({ const Value t53367 = g_27340; set(c2_27314, NM(49), t53367, SITE(33587)); t53367; });
(void)({ const Value t53368 = c2_27314; invoke(t53368, NM(141), SITE(33588), nullptr, uint32_t(0)); });
(void)({ const Value t53369 = c2_27314; ({ const Value t53370[] = {Value((-1.0)), Value(0.0)}; invoke(t53369, NM(148), SITE(33589), t53370, uint32_t(2)); }); });
(void)({ const Value t53371 = c2_27314; ({ const Value t53372[] = {Value(((-W8_27341) * 0.8)), Value((l_27342 * 0.3)), Value((-W8_27341)), Value(l_27342)}; invoke(t53371, NM(329), SITE(33590), t53372, uint32_t(4)); }); });
(void)({ const Value t53373 = c2_27314; ({ const Value t53374[] = {Value(W8_27341), Value(l_27342)}; invoke(t53373, NM(147), SITE(33591), t53374, uint32_t(2)); }); });
(void)({ const Value t53375 = c2_27314; ({ const Value t53376[] = {Value((W8_27341 * 0.8)), Value((l_27342 * 0.3)), Value(1.0), Value(0.0)}; invoke(t53375, NM(329), SITE(33592), t53376, uint32_t(4)); }); });
(void)({ const Value t53377 = c2_27314; invoke(t53377, NM(143), SITE(33593), nullptr, uint32_t(0)); });
(void)({ const Value t53378 = c2_27314; invoke(t53378, NM(61), SITE(33594), nullptr, uint32_t(0)); });
(void)({ const Value t53379[] = {c2_27314, x_27336, y_27337, Value((12.0 * big3_27312)), listed({Value(226.0), Value(236.0), Value(255.0)}), Value((0.9 * a2_27338))}; call(G.lamp6_2641, undefined, t53379, uint32_t(6)); });
(void)({ const Value t53380[] = {c2_27314, x_27336, y_27337, Value(1.6), listed({Value(255.0), Value(255.0), Value(255.0)}), Value(a2_27338)}; call(G.dot_2642, undefined, t53380, uint32_t(6)); });
if (less(t_27330, Value(26.0), 0)) {
(void)({ const Value t53381[] = {c2_27314, element(p_27335, 0.0), Value((num(yh_27318) - 2.0)), Value((60.0 * big3_27312)), listed({Value(220.0), Value(224.0), Value(236.0)}), Value((0.3 * (1.0 - (num(t_27330) / 26.0))))}; call(G.lamp6_2641, undefined, t53381, uint32_t(6)); });
}
}
}
}
}
}
{
Value e_27343 = f3161(seed2_27321, TX(1074), time_27320);
if (truthy(e_27343)) {
{
Value v0_27344 = ({ const Value t53382[] = {w_27313, TX(1074), get(e_27343, NM(97), SITE(33595)), Value(view10_27310)}; call(G.start_2640, undefined, t53382, uint32_t(4)); }); Value way2_27345 = ({ Value t53386 = G.WAYS_2630; element(t53386, std::floor(({ Value t53385 = ({ const Value t53383 = e_27343; ({ const Value t53384[] = {Value(3.0)}; invoke(t53383, NM(108), SITE(33596), t53384, uint32_t(1)); }); }); (num(t53385) * num(lengthOf(G.WAYS_2630, SITE(33597)))); }))); }); double d_27346 = (less(({ const Value t53387 = e_27343; ({ const Value t53388[] = {Value(4.0)}; invoke(t53387, NM(108), SITE(33598), t53388, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)); double el2_27347 = (0.2 + (0.16 * num(({ const Value t53389 = e_27343; ({ const Value t53390[] = {Value(5.0)}; invoke(t53389, NM(108), SITE(33599), t53390, uint32_t(1)); }); })))); Value u_27348 = get(e_27343, NM(834), SITE(33600));
if (equal(way2_27345, TX(1346))) {
{
Value p_27352 = ({ double t53392 = ((d_27346 * (wide4_27322 + 0.06)) * ((2.0 * num(u_27348)) - 1.0)); f3178(Value(t53392), ({ double t53391 = (el2_27347 + (0.02 * std::sin((num(u_27348) * 9.0)))); (t53391 + (0.012 * std::sin((num(time_27320) * 0.7)))); }), turn5_27311, v0_27344); }); double a2_27353 = (bright2_27323 * (0.62 + (0.38 * std::sin(({ double t53393 = (num(time_27320) * 0.9); (t53393 + (2.0 * std::sin((num(time_27320) * 0.23)))); })))));
if (truthy(p_27352)) {
{
(void)({ const Value t53394[] = {c2_27314, element(p_27352, 0.0), element(p_27352, 1.0), Value((15.0 * big3_27312)), listed({Value(255.0), Value(206.0), Value(150.0)}), Value((0.75 * a2_27353))}; call(G.lamp6_2641, undefined, t53394, uint32_t(6)); });
(void)({ const Value t53395[] = {c2_27314, element(p_27352, 0.0), element(p_27352, 1.0), Value(1.9), listed({Value(255.0), Value(244.0), Value(220.0)}), Value(a2_27353)}; call(G.dot_2642, undefined, t53395, uint32_t(6)); });
}
}
}
} else {
if (equal(way2_27345, TX(2148))) {
for (Walk t53396(listed({Value(0.0), Value(1.0)})); t53396.next();) { Value k_27354 = t53396.now();
{
double q2_27355 = ({ double t53397 = (num(time_27320) * 0.5); (t53397 + (num(k_27354) * M_PI)); }); Value p_27356 = ({ double t53398 = (((d_27346 * (wide4_27322 + 0.06)) * ((2.0 * num(u_27348)) - 1.0)) + (0.022 * std::cos(q2_27355))); f3178(Value(t53398), ((el2_27347 + (0.012 * std::sin(q2_27355))) + (0.03 * num(u_27348))), turn5_27311, v0_27344); });
if (truthy(p_27356)) {
{
(void)({ const Value t53399[] = {c2_27314, element(p_27356, 0.0), element(p_27356, 1.0), Value((11.0 * big3_27312)), (truthy(k_27354) ? listed({Value(160.0), Value(220.0), Value(255.0)}) : listed({Value(190.0), Value(255.0), Value(220.0)})), Value((0.7 * bright2_27323))}; call(G.lamp6_2641, undefined, t53399, uint32_t(6)); });
(void)({ const Value t53400[] = {c2_27314, element(p_27356, 0.0), element(p_27356, 1.0), Value(1.5), listed({Value(240.0), Value(250.0), Value(255.0)}), Value(bright2_27323)}; call(G.dot_2642, undefined, t53400, uint32_t(6)); });
}
}
}
}
} else {
if (equal(way2_27345, TX(2149))) {
{
Value m3_27357 = f3178(Value(((d_27346 * (wide4_27322 + 0.2)) * ((2.0 * num(u_27348)) - 1.0))), (el2_27347 + 0.06), turn5_27311, v0_27344); double R3_27358 = (21.0 * big3_27312);
if (truthy(m3_27357)) {
{
double q2_27359 = ((-0.12) * d_27346); Value l_27360 = ({ const Value t53401 = listed({Value(0.0), Value(1.0), Value(2.0)}); ({ const Value t53402[] = {Value(function(w3179, "", 1, {Value(q2_27359), Value(d_27346), m3_27357, Value(R3_27358)}, 2))}; invoke(t53401, NM(41), SITE(33601), t53402, uint32_t(1)); }); });
(void)({ const Value t53403 = c2_27314; invoke(t53403, NM(141), SITE(33602), nullptr, uint32_t(0)); });
(void)({ const Value t53404 = l_27360; ({ const Value t53405[] = {Value(function(w3180, "", 2, {c2_27314}, 2))}; invoke(t53404, NM(12), SITE(33603), t53405, uint32_t(1)); }); });
(void)({ const Value t53406 = c2_27314; invoke(t53406, NM(146), SITE(33604), nullptr, uint32_t(0)); });
(void)({ const Value t53407 = TX(2150); set(c2_27314, NM(49), t53407, SITE(33605)); t53407; });
(void)({ const Value t53408 = c2_27314; invoke(t53408, NM(143), SITE(33606), nullptr, uint32_t(0)); });
(void)({ const Value t53410 = ({ const Value t53409[] = {listed({Value(120.0), Value(130.0), Value(146.0)}), Value(0.22)}; call(G.css_1468, undefined, t53409, uint32_t(2)); }); set(c2_27314, NM(140), t53410, SITE(33607)); t53410; });
(void)({ const double t53411 = 0.8; set(c2_27314, NM(144), Value(t53411), SITE(33608)); t53411; });
(void)({ const Value t53412 = c2_27314; invoke(t53412, NM(145), SITE(33609), nullptr, uint32_t(0)); });
for (Walk t53413(l_27360); t53413.next();) { Value p_27365 = t53413.now();
{
(void)({ const Value t53414[] = {c2_27314, element(p_27365, 0.0), element(p_27365, 1.0), Value((8.0 * big3_27312)), listed({Value(255.0), Value(238.0), Value(214.0)}), Value((0.6 * bright2_27323))}; call(G.lamp6_2641, undefined, t53414, uint32_t(6)); });
(void)({ const Value t53415[] = {c2_27314, element(p_27365, 0.0), element(p_27365, 1.0), Value(1.7), listed({Value(255.0), Value(248.0), Value(232.0)}), Value((0.9 * bright2_27323))}; call(G.dot_2642, undefined, t53415, uint32_t(6)); });
}
}
(void)({ const Value t53416[] = {c2_27314, element(m3_27357, 0.0), element(m3_27357, 1.0), Value((10.0 * big3_27312)), listed({Value(255.0), Value(90.0), Value(76.0)}), Value((0.34 + (0.24 * std::sin((num(time_27320) * 1.1)))))}; call(G.lamp6_2641, undefined, t53416, uint32_t(6)); });
}
}
}
} else {
{
Value t_27366 = get(e_27343, NM(104), SITE(33610)); Value T4_27367 = get(e_27343, NM(1253), SITE(33611)); double off3_27368 = ({ double t53419 = (M_PI - num(v0_27344)); (t53419 - ({ double t53418 = G.TAU47_2622; (t53418 * Jround(({ double t53417 = (M_PI - num(v0_27344)); (t53417 / G.TAU47_2622); }))); })); }); double stay_27369 = ((((((off3_27368 * 0.3) - 0.1) > 0.0) ? (-1.0) : 1.0) * (0.32 + (0.34 * num(({ const Value t53420 = e_27343; ({ const Value t53421[] = {Value(6.0)}; invoke(t53420, NM(108), SITE(33612), t53421, uint32_t(1)); }); }))))) * wide4_27322); double go4_27370 = (num(T4_27367) - 1.1); double k_27371 = (less(t_27366, Value(9.0), 0) ? (1.0 - Jpow((1.0 - (num(t_27366) / 9.0)), 3.0)) : 1.0); double q2_27372 = (less(t_27366, Value(go4_27370), 1) ? Jpow(((num(t_27366) - go4_27370) / 1.1), 2.4) : 0.0); Value p_27373 = ({ Value t53423 = add(({ const Value t53422[] = {Value(((-d_27346) * (wide4_27322 + 0.1))), Value(stay_27369), Value(k_27371)}; call(G.mix_26, undefined, t53422, uint32_t(3)); }), Value((((d_27346 * q2_27372) * 2.2) * wide4_27322))); f3178(t53423, (((el2_27347 + ((0.012 * std::sin((num(time_27320) * 0.6))) * (1.0 - q2_27372))) + (0.14 * (1.0 - k_27371))) + (0.5 * q2_27372)), turn5_27311, v0_27344); });
if (truthy(p_27373)) {
{
double r_27374 = (11.0 * big3_27312); const Value t53424 = listOf(p_27373); Value x_27375 = element(t53424, 0.0); Value y_27376 = element(t53424, 1.0);
if ((q2_27372 > 0.0)) {
{
(void)({ const Value t53426 = ({ const Value t53425[] = {listed({Value(190.0), Value(236.0), Value(255.0)}), Value(0.5)}; call(G.css_1468, undefined, t53425, uint32_t(2)); }); set(c2_27314, NM(140), t53426, SITE(33613)); t53426; });
(void)({ const double t53427 = 2.0; set(c2_27314, NM(144), Value(t53427), SITE(33614)); t53427; });
(void)({ const Value t53428 = c2_27314; invoke(t53428, NM(141), SITE(33615), nullptr, uint32_t(0)); });
(void)({ const Value t53429 = c2_27314; ({ const Value t53430[] = {x_27375, y_27376}; invoke(t53429, NM(148), SITE(33616), t53430, uint32_t(2)); }); });
(void)({ const Value t53431 = c2_27314; ({ const Value t53432[] = {Value((num(x_27375) - (((d_27346 * 90.0) * big3_27312) * Jmin(1.0, (q2_27372 * 6.0))))), add(y_27376, Value(((22.0 * big3_27312) * Jmin(1.0, (q2_27372 * 6.0)))))}; invoke(t53431, NM(147), SITE(33617), t53432, uint32_t(2)); }); });
(void)({ const Value t53433 = c2_27314; invoke(t53433, NM(145), SITE(33618), nullptr, uint32_t(0)); });
}
}
(void)({ const Value t53434[] = {c2_27314, x_27375, add(y_27376, Value(2.0)), Value((r_27374 * 2.4)), listed({Value(170.0), Value(226.0), Value(255.0)}), Value((0.34 + (0.14 * std::sin((num(time_27320) * 1.7)))))}; call(G.lamp6_2641, undefined, t53434, uint32_t(6)); });
(void)({ const Value t53435 = c2_27314; invoke(t53435, NM(54), SITE(33619), nullptr, uint32_t(0)); });
(void)({ const Value t53436 = c2_27314; ({ const Value t53437[] = {x_27375, y_27376}; invoke(t53436, NM(165), SITE(33620), t53437, uint32_t(2)); }); });
(void)({ const Value t53438 = c2_27314; ({ const Value t53439[] = {Value(((-0.06) * d_27346))}; invoke(t53438, NM(531), SITE(33621), t53439, uint32_t(1)); }); });
(void)({ const Value t53440 = c2_27314; invoke(t53440, NM(141), SITE(33622), nullptr, uint32_t(0)); });
(void)({ const Value t53441 = c2_27314; ({ const Value t53442[] = {Value((-r_27374)), Value(0.0)}; invoke(t53441, NM(148), SITE(33623), t53442, uint32_t(2)); }); });
(void)({ const Value t53443 = c2_27314; ({ const Value t53444[] = {Value(((-r_27374) * 0.4)), Value(((-r_27374) * 0.34)), Value(0.0), Value(((-r_27374) * 0.36))}; invoke(t53443, NM(329), SITE(33624), t53444, uint32_t(4)); }); });
(void)({ const Value t53445 = c2_27314; ({ const Value t53446[] = {Value((r_27374 * 0.4)), Value(((-r_27374) * 0.34)), Value(r_27374), Value(0.0)}; invoke(t53445, NM(329), SITE(33625), t53446, uint32_t(4)); }); });
(void)({ const Value t53447 = c2_27314; ({ const Value t53448[] = {Value((r_27374 * 0.4)), Value((r_27374 * 0.2)), Value(0.0), Value((r_27374 * 0.21))}; invoke(t53447, NM(329), SITE(33626), t53448, uint32_t(4)); }); });
(void)({ const Value t53449 = c2_27314; ({ const Value t53450[] = {Value(((-r_27374) * 0.4)), Value((r_27374 * 0.2)), Value((-r_27374)), Value(0.0)}; invoke(t53449, NM(329), SITE(33627), t53450, uint32_t(4)); }); });
(void)({ const Value t53453 = ({ const Value t53451[] = {({ const Value t53452[] = {listed({Value(64.0), Value(72.0), Value(84.0)}), listed({Value(186.0), Value(194.0), Value(200.0)}), Value((0.75 * num(get(L3_27315, NM(231), SITE(33628)))))}; call(G.mixc_1469, undefined, t53452, uint32_t(3)); })}; call(G.css_1468, undefined, t53451, uint32_t(1)); }); set(c2_27314, NM(49), t53453, SITE(33629)); t53453; });
(void)({ const Value t53454 = c2_27314; invoke(t53454, NM(143), SITE(33630), nullptr, uint32_t(0)); });
(void)({ const Value t53456 = ({ const Value t53455[] = {listed({Value(206.0), Value(220.0), Value(230.0)}), Value(0.8)}; call(G.css_1468, undefined, t53455, uint32_t(2)); }); set(c2_27314, NM(140), t53456, SITE(33631)); t53456; });
(void)({ const double t53457 = 0.8; set(c2_27314, NM(144), Value(t53457), SITE(33632)); t53457; });
(void)({ const Value t53458 = c2_27314; invoke(t53458, NM(145), SITE(33633), nullptr, uint32_t(0)); });
{ double i_27377 = 0.0;
for (; (i_27377 < 5.0); (i_27377 = (i_27377 + 1.0))) {
{
double a2_27378 = (0.35 + (0.65 * Jmax(0.0, std::sin(({ double t53460 = (num(time_27320) * 2.2); (t53460 - (i_27377 * 1.1)); })))));
(void)({ const Value t53462 = ({ const Value t53461[] = {listed({Value(210.0), Value(246.0), Value(255.0)}), Value(a2_27378)}; call(G.css_1468, undefined, t53461, uint32_t(2)); }); set(c2_27314, NM(49), t53462, SITE(33634)); t53462; });
(void)({ const Value t53463 = c2_27314; ({ const Value t53464[] = {Value(((((i_27377 - 2.0) * r_27374) * 0.34) - 0.7)), Value((r_27374 * 0.06)), Value(1.4), Value(1.4)}; invoke(t53463, NM(243), SITE(33635), t53464, uint32_t(4)); }); });
}
} }
(void)({ const Value t53465 = c2_27314; invoke(t53465, NM(61), SITE(33636), nullptr, uint32_t(0)); });
}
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
// function 88200
Value w3200(const Call& c) { (void)c;   const Value K_27569 = c.fn->held_()[0]; const Value q2_27573 = c.fn->held_()[1];   
return f3204(K_27569, q2_27573);
}
// function 89655
Value w3267(const Call& c) { (void)c;   const Value x_28060 = c.fn->held_()[0]; const Value R3_28061 = c.fn->held_()[1]; const Value h4_28067 = c.fn->held_()[2];  Value __28074 = c[0]; Value i_28075 = c[1]; 
double a2_28076 = (M_PI * (1.0 - (num(i_28075) / 24.0)));
return listed({add(x_28060, Value((std::cos(a2_28076) * num(R3_28061)))), Value(((std::sin(a2_28076) * num(R3_28061)) * num(h4_28067)))});
}
// W8 89704
Value f3272(double y_28113, double w0_28104, double w1_28105, Value h4_28106) { Globals& G = *now_; 
return ({ const Value t55149[] = {Value(w0_28104), Value(w1_28105), Value((y_28113 / num(h4_28106)))}; call(G.mix_26, undefined, t55149, uint32_t(3)); });
}
// function 91237
Value w3308(const Call& c) { (void)c;     Value q2_28392 = c[0]; 
return ({ const Value t55749 = get(q2_28392, NM(1534), SITE(35015)); truthy(t55749) ? t55749 : Value(0.0); });
}
// plan2 91630
Value f3339(Value K_28615, Value rows3_28616, Value key7_28617, Value before2_28618, Value twins_28619) { Globals& G = *now_; 
const Value t56135 = K_28615; needObject(t56135); Value world_28620 = get(t56135, NM(101), SITE(35245)); Value sd_28621 = get(world_28620, NM(86), SITE(35246)); double L0_28622 = (num(get(get(K_28615, NM(212), SITE(35247)), NM(0), SITE(35248))) - 80.0); double nb_28623 = std::ceil(({ double t56136 = (num(add(get(K_28615, NM(272), SITE(35249)), Value(160.0))) - L0_28622); (t56136 / G.BIN2_2875); })); Value hide_28624 = ({ const Value t56140 = before2_28618; truthy(t56140) ? t56140 : ({ const Value t56138 = ({ const Value t56137[] = {Value(nb_28623)}; construct(global(NM(490), SITE(35250)), t56137, uint32_t(1)); }); ({ const Value t56139[] = {Value(100000.0)}; invoke(t56138, NM(143), SITE(35251), t56139, uint32_t(1)); }); }); }); Value out9_28625 = Value(object());
if ((!truthy(before2_28618) && equal(get(G.NOTE_2862, NM(101), SITE(35252)), world_28620))) {
for (Walk t56141(get(G.NOTE_2862, NM(168), SITE(35253))); t56141.next();) { const Value t56142 = listOf(t56141.now()); Value X_28636 = element(t56142, 0.0); Value w_28637 = element(t56142, 1.0); Value top2_28638 = element(t56142, 2.0); Value Z6_28639 = element(t56142, 3.0);
(void)({ Value t56151 = ({ const Value t56143 = K_28615; ({ const Value t56144[] = {X_28636, Z6_28639}; invoke(t56143, NM(268), SITE(35254), t56144, uint32_t(2)); }); }); Value t56152 = ({ const Value t56145 = K_28615; ({ const Value t56146[] = {add(X_28636, w_28637), Z6_28639}; invoke(t56145, NM(268), SITE(35255), t56146, uint32_t(2)); }); }); f3340(t56151, t56152, add(({ const Value t56147 = K_28615; ({ const Value t56148[] = {add(({ const Value t56149 = world_28620; ({ const Value t56150[] = {X_28636}; invoke(t56149, NM(344), SITE(35256), t56150, uint32_t(1)); }); }), top2_28638), Z6_28639}; invoke(t56147, NM(269), SITE(35257), t56148, uint32_t(2)); }); }), Value(2.0)), L0_28622, nb_28623, hide_28624); });
}
}
for (Walk t56153(rows3_28616); t56153.next();) { Value z_28640 = t56153.now();
{
Value l_28641 = ({ const Value t56154 = Value(array()); put(out9_28625, z_28640, t56154); t56154; }); Value G15_28642 = element(G.GRID_2874, z_28640); double m3_28643 = ({ Value t56155 = get(K_28615, NM(166), SITE(35258)); (num(t56155) / num(add(z_28640, get(K_28615, NM(257), SITE(35259))))); });
{ Box* i_28644 = box(Value((std::floor((({ Value t56160 = get(K_28615, NM(64), SITE(35260)); (num(t56160) - ((({ Value t56159 = ({ const Value t56157 = K_28615; ({ const Value t56158[] = {get(K_28615, NM(64), SITE(35261)), z_28640}; invoke(t56157, NM(268), SITE(35262), t56158, uint32_t(2)); }); }); (num(t56159) - num(get(get(K_28615, NM(212), SITE(35263)), NM(0), SITE(35264)))); }) + 60.0) / m3_28643)); }) / num(G15_28642))) - 1.0)));
for (bool t56156 = false;; t56156 = true) { if (t56156) { i_28644 = box(i_28644->v); (i_28644->v = Value((num(i_28644->v) + 1.0)));
 } if (!({ Value t56165 = i_28644->v; less(t56165, Value(std::ceil((num(({ Value t56164 = get(K_28615, NM(64), SITE(35265)); add(t56164, Value((({ Value t56163 = add(get(K_28615, NM(272), SITE(35266)), Value(60.0)); (num(t56163) - num(({ const Value t56161 = K_28615; ({ const Value t56162[] = {get(K_28615, NM(64), SITE(35267)), z_28640}; invoke(t56161, NM(268), SITE(35268), t56162, uint32_t(2)); }); }))); }) / m3_28643))); })) / num(G15_28642)))), 2); })) break;
{
Value r_28645 = Value(function(w3342, "r", 1, {sd_28621, z_28640, Value(reinterpret_cast<uint64_t>(i_28644), 0)}, 2)); double X_28646 = (num(({ Value t56166 = i_28644->v; add(t56166, Value((0.16 * num(f3342(Value(20.0), sd_28621, z_28640, i_28644))))); })) * num(G15_28642)); Value on13_28647 = ({ const Value t56167 = world_28620; ({ const Value t56168[] = {Value(X_28646), Value(function(w3343, "", 1, {key7_28617}, 2))}; invoke(t56167, NM(274), SITE(35269), t56168, uint32_t(2)); }); });
if (((less(on13_28647, Value(0.1), 0) || less(f3342(Value(0.0), sd_28621, z_28640, i_28644), Value(0.93), 1)) || (less(({ const Value t56169 = world_28620; ({ const Value t56170[] = {Value(X_28646), Value(function(w3344, "", 1, {}, 2))}; invoke(t56169, NM(274), SITE(35270), t56170, uint32_t(2)); }); }), Value(0.0), 1) && less(({ const Value t56171 = get(K_28615, NM(63), SITE(35271)); ({ const Value t56172[] = {Value((X_28646 + 8.0)), z_28640}; invoke(t56171, NM(6), SITE(35272), t56172, uint32_t(2)); }); }), Value(1.0), 0)))) {
continue;
}
if ((equal(z_28640, Value(260.0)) && (equal(get(get(({ const Value t56173 = world_28620; ({ const Value t56174[] = {Value(X_28646)}; invoke(t56173, NM(66), SITE(35273), t56174, uint32_t(1)); }); }), NM(69), SITE(35274)), NM(70), SITE(35275)), TX(2192)) || equal(get(get(({ const Value t56175 = world_28620; ({ const Value t56176[] = {Value(X_28646)}; invoke(t56175, NM(66), SITE(35276), t56176, uint32_t(1)); }); }), NM(69), SITE(35277)), NM(70), SITE(35278)), TX(1896))))) {
continue;
}
double cl_28648 = (equal(key7_28617, TX(2191)) ? (0.34 + (0.8 * num(({ const Value t56177[] = {({ const Value t56178[] = {sd_28621, add(Value(4390.0), z_28640), Value((X_28646 / 520.0))}; call(G.noise_30, undefined, t56178, uint32_t(3)); }), Value((-0.25)), Value(0.5)}; call(G.ease_28, undefined, t56177, uint32_t(3)); })))) : 1.0); Value ch2_28649 = ({ const Value t56179 = world_28620; ({ const Value t56180[] = {Value(X_28646)}; invoke(t56179, NM(66), SITE(35279), t56180, uint32_t(1)); }); }); Value lk_28650 = get(get(ch2_28649, NM(69), SITE(35280)), NM(70), SITE(35281)); double mid6_28651 = (num(({ Value t56181 = get(ch2_28649, NM(78), SITE(35282)); add(t56181, get(ch2_28649, NM(65), SITE(35283))); })) / 2.0); double gap3_28652 = (truthy(get(get(ch2_28649, NM(69), SITE(35284)), NM(1620), SITE(35285))) ? (22.0 + (num(z_28640) * 0.13)) : 0.0);
if (truthy(({ const Value t56183 = ({ const double t56182 = gap3_28652; !truthy(t56182) ? Value(t56182) : Value((std::fabs(((X_28646 + (num(G15_28642) / 2.0)) - mid6_28651)) < gap3_28652)); }); !truthy(t56183) ? t56183 : Value(less(z_28640, Value(1000.0), 0)); }))) {
continue;
}
double big3_28653 = (((equal(lk_28650, TX(2193)) || equal(lk_28650, TX(2194))) || equal(lk_28650, TX(1891))) ? 0.5 : ((equal(lk_28650, TX(1896)) || equal(lk_28650, TX(2192))) ? 1.0 : 1.15)); double tall_28654 = Jpow(num(f3342(Value(1.0), sd_28621, z_28640, i_28644)), 2.0); double h4_28655 = ({ double t56184 = Jmax(9.0, ((((less(z_28640, Value(200.0), 0) ? ((34.0 + (40.0 * num(f3342(Value(2.0), sd_28621, z_28640, i_28644)))) + (100.0 * tall_28654)) : (less(z_28640, Value(600.0), 0) ? ((44.0 + (60.0 * num(f3342(Value(2.0), sd_28621, z_28640, i_28644)))) + (170.0 * tall_28654)) : ((50.0 + (70.0 * num(f3342(Value(2.0), sd_28621, z_28640, i_28644)))) + (190.0 * tall_28654)))) * big3_28653) * cl_28648) * Jmin(1.25, num(on13_28647)))); (t56184 * (equal(lk_28650, TX(1891)) ? 0.5 : 1.0)); }); double w_28656 = ({ double t56185 = (num(G15_28642) * 0.96); Jmin(t56185, ((h4_28655 > 90.0) ? (26.0 + (16.0 * num(f3342(Value(3.0), sd_28621, z_28640, i_28644)))) : (15.0 + (22.0 * num(f3342(Value(3.0), sd_28621, z_28640, i_28644)))))); }); Value x_28657 = ({ const Value t56186 = K_28615; ({ const Value t56187[] = {Value(X_28646), z_28640}; invoke(t56186, NM(268), SITE(35286), t56187, uint32_t(2)); }); }); double W8_28658 = (w_28656 * m3_28643); double H6_28659 = (h4_28655 * m3_28643);
if ((less(x_28657, add(get(K_28615, NM(272), SITE(35287)), Value(60.0)), 1) || ({ Value t56188 = add(x_28657, Value(W8_28658)); less(t56188, Value((num(get(get(K_28615, NM(212), SITE(35288)), NM(0), SITE(35289))) - 60.0)), 0); }))) {
continue;
}
Value y_28660 = add(({ const Value t56189 = K_28615; ({ const Value t56190[] = {({ const Value t56191 = get(K_28615, NM(63), SITE(35290)); ({ const Value t56192[] = {({ const Value t56193[] = {Value((X_28646 + (w_28656 / 2.0))), Value(({ Value t56197 = get(K_28615, NM(64), SITE(35291)); (num(t56197) - (({ Value t56196 = ({ const Value t56194 = K_28615; ({ const Value t56195[] = {get(K_28615, NM(64), SITE(35292)), z_28640}; invoke(t56194, NM(268), SITE(35293), t56195, uint32_t(2)); }); }); (num(t56196) - num(get(get(K_28615, NM(212), SITE(35294)), NM(0), SITE(35295)))); }) / m3_28643)); })), ({ Value t56201 = get(K_28615, NM(64), SITE(35296)); add(t56201, Value((({ Value t56200 = get(K_28615, NM(272), SITE(35297)); (num(t56200) - num(({ const Value t56198 = K_28615; ({ const Value t56199[] = {get(K_28615, NM(64), SITE(35298)), z_28640}; invoke(t56198, NM(268), SITE(35299), t56199, uint32_t(2)); }); }))); }) / m3_28643))); })}; call(G.clamp_25, undefined, t56193, uint32_t(3)); }), z_28640}; invoke(t56191, NM(6), SITE(35300), t56192, uint32_t(2)); }); }), z_28640}; invoke(t56189, NM(269), SITE(35301), t56190, uint32_t(2)); }); }), Value(3.0)); double t_28661 = (num(y_28660) - H6_28659); bool glass3_28662 = ((h4_28655 > 70.0) ? less(f3342(Value(4.0), sd_28621, z_28640, i_28644), Value(0.72), 0) : less(f3342(Value(4.0), sd_28621, z_28640, i_28644), Value(0.16), 0)); double u_28663 = double(i32((num(f3342(Value(5.0), sd_28621, z_28640, i_28644)) * 7.0)) | i32(0.0)); Value kind3_28664 = (glass3_28662 ? TX(2195) : (less(f3342(Value(6.0), sd_28621, z_28640, i_28644), Value(0.4), 0) ? TX(2196) : (less(f3342(Value(6.0), sd_28621, z_28640, i_28644), Value(0.7), 0) ? TX(2197) : TX(2198)))); double cw_28665 = ((glass3_28662 ? 3.0 : (equal(kind3_28664, TX(2198)) ? 6.4 : 3.2)) * m3_28643); double cr_28666 = ((glass3_28662 ? 4.0 : 3.2) * m3_28643);
double D9_28667 = (less(z_28640, Value(600.0), 0) ? Jmin(w_28656, 20.0) : 0.0); Value lx2_28668 = ({ const Value t56202 = K_28615; ({ const Value t56203[] = {Value(X_28646), add(z_28640, Value(D9_28667))}; invoke(t56202, NM(268), SITE(35302), t56203, uint32_t(2)); }); }); Value rx_28669 = ({ const Value t56204 = K_28615; ({ const Value t56205[] = {Value((X_28646 + w_28656)), add(z_28640, Value(D9_28667))}; invoke(t56204, NM(268), SITE(35303), t56205, uint32_t(2)); }); }); Value twin_28670 = (truthy(({ const Value t56209 = ({ const bool t56208 = equal(z_28640, Value(900.0)); !t56208 ? Value(t56208) : twins_28619; }); !truthy(t56209) ? t56209 : Value(!truthy(get(K_28615, NM(1513), SITE(35305)))); })) ? ({ const Value t56206 = twins_28619; ({ const Value t56207[] = {Value(function(w3345, "", 1, {Value(reinterpret_cast<uint64_t>(i_28644), 0), Value(W8_28658)}, 2))}; invoke(t56206, NM(332), SITE(35304), t56207, uint32_t(1)); }); }) : null); double low9_28671 = ({ Value t56211 = f3341((Jmin(num(x_28657), num(lx2_28668)) - 1.0), (Jmax(num(add(x_28657, Value(W8_28658))), num(rx_28669)) + 1.0), K_28615, L0_28622, nb_28623, hide_28624); Jmin(num(t56211), num((truthy(twin_28670) ? ({ const Value t56210[] = {twin_28670, Value(m3_28643)}; call(G.roofOf_2876, undefined, t56210, uint32_t(2)); }) : Value(100000.0)))); });
if (truthy(({ const bool t56213 = (low9_28671 <= (t_28661 - (18.0 * m3_28643))); t56213 ? Value(t56213) : ({ const Value t56212 = twin_28670; !truthy(t56212) ? t56212 : Value((low9_28671 <= t_28661)); }); }))) {
continue;
}
Value form_28672 = ((h4_28655 > 80.0) ? f3342(Value(7.0), sd_28621, z_28640, i_28644) : Value(1.0));
(void)({ const Value t56214 = l_28641; ({ const Value t56215[] = {made(SHAPE(521), {r_28645, i_28644->v, Value(X_28646), lk_28650, Value(w_28656), Value(h4_28655), x_28657, Value(W8_28658), Value(H6_28659), y_28660, Value(t_28661), Value(glass3_28662), Value(u_28663), kind3_28664, Value(cw_28665), Value(cr_28666), form_28672, Value(Jmin(num(y_28660), (low9_28671 + 1.0)))})}; invoke(t56214, NM(5), SITE(35306), t56215, uint32_t(1)); }); });
}
} }
for (Walk t56216(l_28641); t56216.next();) { Value q2_28677 = t56216.now();
(void)({ Value t56219 = get(q2_28677, NM(0), SITE(35307)); Value t56220 = ({ Value t56217 = get(q2_28677, NM(0), SITE(35308)); add(t56217, get(q2_28677, NM(749), SITE(35309))); }); f3340(t56219, t56220, ({ const Value t56218[] = {q2_28677, Value(m3_28643)}; call(G.roofOf_2876, undefined, t56218, uint32_t(2)); }), L0_28622, nb_28623, hide_28624); });
}
}
}
return made(SHAPE(522), {out9_28625, hide_28624});
}
// function 91643
Value w3343(const Call& c) { (void)c;   const Value key7_28617 = c.fn->held_()[0];  Value q2_28674 = c[0]; 
return ({ const Value t56232 = element(q2_28674, key7_28617); truthy(t56232) ? t56232 : Value(0.0); });
}
// function 91991
Value w3375(const Call& c) { (void)c;     Value v_28944 = c[0]; 
return Value((num(v_28944) * 0.86));
}
// function 92034
Value w3383(const Call& c) { (void)c;   const Value a2_28962 = c.fn->held_()[0]; const double g_28972 = num(c.fn->held_()[1]); const double h4_28971 = num(c.fn->held_()[2]); const Value w_28963 = c.fn->held_()[3];  Value __28986 = c[0]; Value e_28987 = c[1]; 
return listed({listed({add(a2_28962, Value(0.1)), Value(((g_28972 + (num(e_28987) * h4_28971)) + 1.0))}), listed({Value((num(add(a2_28962, w_28963)) - 0.1)), Value(((g_28972 + (num(e_28987) * h4_28971)) + 1.0))})});
}
// function 92781
Value w3465(const Call& c) { (void)c;   const double x_29481 = num(c.fn->held_()[0]); const double w_29497 = num(c.fn->held_()[1]); Box* y_29491 = reinterpret_cast<Box*>(c.fn->held_()[2].b); const double h4_29498 = num(c.fn->held_()[3]);  Value u_29500 = c[0]; 
return listed({listed({Value((x_29481 + (num(u_29500) * w_29497))), y_29491->v}), listed({Value((x_29481 + (num(u_29500) * w_29497))), add(y_29491->v, Value(h4_29498))})});
}
// bathhouse 92970
Value f3484(Value K_29621, Value P14_29622, double x_29623, double w_29624, Value s2_29625) { Globals& G = *now_; 
Value f3_29626 = ({ const Value t58682[] = {K_29621}; call(G.near6_2076, undefined, t58682, uint32_t(1)); }); Value wood4_29627 = ({ const Value t58683[] = {element(G.WOOD4_2897, 1.0)}; call(f3_29626, undefined, t58683, uint32_t(1)); }); Value tile_29628 = ({ const Value t58684[] = {({ Value t58686 = G.TILE5_2896; element(t58686, ({ const Value t58685[] = {s2_29625, Value(3.0)}; call(G.mod2_2856, undefined, t58685, uint32_t(2)); })); })}; call(f3_29626, undefined, t58684, uint32_t(1)); });
(void)({ const Value t58687 = P14_29622; ({ const Value t58688[] = {listed({listed({listed({Value((x_29623 + (w_29624 * 0.4))), Value(4.0)}), listed({Value((x_29623 + (w_29624 * 0.4))), Value(19.0)})})}), ({ const Value t58689[] = {listed({Value(176.0), Value(168.0), Value(156.0)})}; call(f3_29626, undefined, t58689, uint32_t(1)); }), Value(Jmax(2.0, (0.8 * num(get(P14_29622, NM(200), SITE(36477))))))}; invoke(t58687, NM(213), SITE(36478), t58688, uint32_t(3)); }); });
(void)({ const Value t58690 = P14_29622; ({ const Value t58691[] = {TX(2268), Value((x_29623 + (w_29624 * 0.4))), Value(15.0), Value(0.01), TX(26)}; invoke(t58690, NM(60), SITE(36479), t58691, uint32_t(5)); }); });
(void)({ const Value t58692 = P14_29622; ({ const Value t58693[] = {Value((x_29623 - (w_29624 / 2.0))), Value(0.0), Value(w_29624), Value(3.6), ({ const Value t58694[] = {G.PLASTER3_2898}; call(f3_29626, undefined, t58694, uint32_t(1)); })}; invoke(t58692, NM(212), SITE(36480), t58693, uint32_t(5)); }); });
(void)({ const Value t58695[] = {K_29621, P14_29622, Value((x_29623 - (w_29624 * 0.44))), Value(0.8), Value((w_29624 * 0.22)), Value(1.8), Value(3.0), s2_29625, wood4_29627}; call(G.shoji_2900, undefined, t58695, uint32_t(9)); });
(void)({ const Value t58696[] = {K_29621, P14_29622, Value((x_29623 + (w_29624 * 0.22))), Value(0.8), Value((w_29624 * 0.22)), Value(1.8), Value(3.0), add(s2_29625, Value(1.0)), wood4_29627}; call(G.shoji_2900, undefined, t58696, uint32_t(9)); });
(void)({ const Value t58697[] = {K_29621, P14_29622, Value(x_29623), Value(w_29624), Value(3.5), Value(2.8), tile_29628, made(SHAPE(534), {Value(1.0)})}; call(G.roof2_2811, undefined, t58697, uint32_t(8)); });
double y_29629 = 3.2;
(void)({ const Value t58698 = P14_29622; ({ const Value t58699[] = {Value((x_29623 - (w_29624 * 0.2))), Value(0.0), Value((w_29624 * 0.4)), Value(2.7), ({ const Value t58700 = K_29621; ({ const Value t58701[] = {({ const Value t58702 = K_29621; ({ const Value t58703[] = {({ const Value t58704 = get(K_29621, NM(154), SITE(36481)); ({ const Value t58705[] = {listed({Value(110.0), Value(84.0), Value(62.0)})}; invoke(t58704, NM(237), SITE(36482), t58705, uint32_t(1)); }); }), G.WARM21_2783, Value((0.85 * num(({ const Value t58706[] = {K_29621}; call(G.eve3_2802, undefined, t58706, uint32_t(1)); }))))}; invoke(t58702, NM(199), SITE(36483), t58703, uint32_t(3)); }); })}; invoke(t58700, NM(198), SITE(36484), t58701, uint32_t(1)); }); })}; invoke(t58698, NM(212), SITE(36485), t58699, uint32_t(5)); }); });
(void)({ const Value t58707 = P14_29622; ({ const Value t58708[] = {listed({listed({Value((x_29623 - (w_29624 * 0.3))), Value(y_29629)}), listed({Value((x_29623 - (w_29624 * 0.2))), Value(y_29629), Value((x_29623 - (w_29624 * 0.1))), Value((y_29629 + 1.0))}), listed({Value(x_29623), Value((y_29629 + 2.0)), Value((x_29623 + (w_29624 * 0.1))), Value((y_29629 + 1.0))}), listed({Value((x_29623 + (w_29624 * 0.2))), Value(y_29629), Value((x_29623 + (w_29624 * 0.3))), Value(y_29629)}), listed({Value((x_29623 + (w_29624 * 0.2))), Value((y_29629 - 0.6)), Value((x_29623 + (w_29624 * 0.1))), Value((y_29629 + 0.4))}), listed({Value(x_29623), Value((y_29629 + 1.0)), Value((x_29623 - (w_29624 * 0.1))), Value((y_29629 + 0.4))}), listed({Value((x_29623 - (w_29624 * 0.2))), Value((y_29629 - 0.6)), Value((x_29623 - (w_29624 * 0.3))), Value(y_29629)})}), tile_29628}; invoke(t58707, NM(461), SITE(36486), t58708, uint32_t(2)); }); });
(void)({ const Value t58709[] = {K_29621, P14_29622, Value((x_29623 - (w_29624 * 0.19))), Value(2.8), Value((w_29624 * 0.18)), Value(0.9), listed({Value(40.0), Value(70.0), Value(130.0)}), TX(2279)}; call(G.noren_2816, undefined, t58709, uint32_t(8)); });
(void)({ const Value t58710[] = {K_29621, P14_29622, Value((x_29623 + (w_29624 * 0.01))), Value(2.8), Value((w_29624 * 0.18)), Value(0.9), listed({Value(170.0), Value(50.0), Value(56.0)}), TX(2280)}; call(G.noren_2816, undefined, t58710, uint32_t(8)); });
(void)({ const Value t58711[] = {K_29621, P14_29622, Value((x_29623 + (w_29624 * 0.4))), Value(19.0), Value(1.4), Value(9.0), Value(0.6), s2_29625}; call(G.steam_2851, undefined, t58711, uint32_t(8)); });
return undefined;
}
// function 93632
Value w3527(const Call& c) { (void)c;   const Value a2_30041 = c.fn->held_()[0];  Value e_30045 = c[0]; 
return listed({listed({add(a2_30041, Value(10.0)), Value((0.7 + (truthy(double(i32(num(e_30045)) & i32(1.0))) ? 0.0 : 9.0)))}), listed({add(a2_30041, Value(15.0)), Value((0.7 + (truthy(double(i32(num(e_30045)) & i32(1.0))) ? 9.0 : 0.0)))})});
}
// function 98743
Value w3675(const Call& c) { (void)c;   const Value p_31140 = c.fn->held_()[0]; const Value sc_31132 = c.fn->held_()[1]; const Value s2_31137 = c.fn->held_()[2];  Value side7_31157 = c[0]; 
Value o_31158 = (less(side7_31157, Value(0.0), 0) ? get(p_31140, NM(1647), SITE(38044)) : get(p_31140, NM(1651), SITE(38045)));
return ({ const Value t61922 = sc_31132; ({ const Value t61923[] = {p_31140, side7_31157, o_31158, s2_31137}; invoke(t61922, NM(1148), SITE(38046), t61923, uint32_t(4)); }); });
}
// function 98789
Value w3687(const Call& c) { (void)c;     Value t_31226 = c[0]; 
return get(t_31226, NM(167), SITE(38121));
}
// layout2 101025
Value f3719(Value site_31456, Value n3_31457, Value s2_31458, Value finish2_31459, double three_31460) { Globals& G = *now_; if (missing(three_31460)) three_31460 = 0.0; 
Value K_31461 = ({ const Value t62384[] = {n3_31457, s2_31458, site_31456}; construct(G.Kit_3146, t62384, uint32_t(3)); });
(void)({ const double t62385 = three_31460; set(K_31461, NM(1674), Value(t62385), SITE(38325)); t62385; });
Value X_31462 = get(K_31461, NM(90), SITE(38326)); double near13_31463 = (less(X_31462, Value(0.0), 0) ? 1.0 : (1.0 - (0.96 * Jpow(num(({ const Value t62386[] = {Value((num(X_31462) / Jmax(230.0, (num(finish2_31459) * 0.7))))}; call(G.clamp_25, undefined, t62386, uint32_t(1)); })), 0.8))));
(void)({ const Value t62387 = finish2_31459; set(K_31461, NM(255), t62387, SITE(38327)); t62387; });
if (less(n3_31457, Value((-2.0)), 0)) {
return K_31461;
}
if (truthy(get(site_31456, NM(1675), SITE(38328)))) {
{
if (less(X_31462, add(finish2_31459, Value(40.0)), 0)) {
(void)({ const Value t62388 = site_31456; ({ const Value t62389[] = {K_31461, X_31462, ({ const Value t62390[] = {Value(near13_31463)}; call(G.clamp_25, undefined, t62390, uint32_t(1)); }), s2_31458}; invoke(t62388, NM(428), SITE(38329), t62389, uint32_t(4)); }); });
}
return K_31461;
}
}
if (less(X_31462, add(finish2_31459, Value((truthy(get(site_31456, NM(217), SITE(38330))) ? 215.0 : 420.0))), 0)) {
{
(void)({ const Value t62391 = K_31461; ({ const Value t62392[] = {add(X_31462, Value(12.0)), Value(0.0)}; invoke(t62391, NM(6), SITE(38331), t62392, uint32_t(2)); }); });
Value up6_31464 = ({ const Value t62393 = site_31456; ({ const Value t62394[] = {X_31462}; invoke(t62393, NM(616), SITE(38332), t62394, uint32_t(1)); }); });
(void)({ const bool t62395 = equal(up6_31464, TX(2390)); set(K_31461, NM(350), Value(t62395), SITE(38333)); t62395; });
(void)({ const Value t62396 = G.FENCE_3149; const Value t62397 = element(t62396, up6_31464); ({ const Value t62398[] = {K_31461, Value((num(X_31462) - 4.0)), add(X_31462, Value(30.0))}; call(t62397, t62396, t62398, uint32_t(3)); }); });
(void)({ const Value t62399 = K_31461; ({ const Value t62400[] = {X_31462, Value(1.0)}; invoke(t62399, NM(6), SITE(38334), t62400, uint32_t(2)); }); });
if ((less(X_31462, Value((truthy(get(site_31456, NM(217), SITE(38335))) ? (-90.0) : (-40.0))), 1) && less(X_31462, add(finish2_31459, Value((truthy(get(site_31456, NM(217), SITE(38336))) ? 215.0 : 130.0))), 0))) {
(void)({ const Value t62401 = site_31456; ({ const Value t62402[] = {K_31461, X_31462, ({ const Value t62403[] = {Value((near13_31463 * (less(X_31462, add(finish2_31459, Value(50.0)), 1) ? 0.5 : 1.0)))}; call(G.clamp_25, undefined, t62403, uint32_t(1)); }), s2_31458}; invoke(t62401, NM(428), SITE(38337), t62402, uint32_t(4)); }); });
}
}
}
return K_31461;
}
// function 101129
Value w3739(const Call& c) { (void)c;   const Value h4_31571 = c.fn->held_()[0]; const Value j_31574 = c.fn->held_()[1];  Value e_31577 = restArgs(c, 0); 
return ({ Arr* t62584 = array(3); t62584->push(j_31574); t62584->push(Value(7.0)); spread(t62584, e_31577); const Value t62584r = call(h4_31571, undefined, t62584->a, uint32_t(t62584->n)); keep(t62584); t62584r; });
}
// function 103725
Value w3854(const Call& c) { (void)c;   const Value r4_32309 = c.fn->held_()[0]; const double g_32321 = num(c.fn->held_()[1]); const Value rise_32316 = c.fn->held_()[2];  Value x_32355 = c[0]; Value y_32356 = c[1]; Value b2_32357 = c[2]; 
return listed({b2_32357, Value((((num(y_32356) - num(get(r4_32309, NM(611), SITE(39629)))) * g_32321) / num(rise_32316)))});
}
// function 103897
Value w3903(const Call& c) { (void)c;   Box* B12_32300 = reinterpret_cast<Box*>(c.fn->held_()[0].b); Box* x_32580 = reinterpret_cast<Box*>(c.fn->held_()[1].b); Box* y_32583 = reinterpret_cast<Box*>(c.fn->held_()[2].b);  Value a2_32591 = c[0]; Value h4_32592 = c[1]; Value b_32593 = c[2]; 
return listed({Value((num(b_32593) - num(B12_32300->v))), Value(({ double t64409 = (num(a2_32591) - num(x_32580->v)); Jhypot(t64409, (num(h4_32592) - num(y_32583->v))); }))});
}
// box10 105288
Value f4015(double a2_33282, double b_33283, double d_33284, double f3_33285, Value col_33286, Value tone3_33250, Value c2_33245, Value x_33246, double e_33280, Value y_33247, Value m3_33248, Value line8_33251) { 
(void)({ const Value t65686 = ({ const Value t65685[] = {col_33286}; call(tone3_33250, undefined, t65685, uint32_t(1)); }); set(c2_33245, NM(49), t65686, SITE(40751)); t65686; });
(void)({ const Value t65687 = c2_33245; invoke(t65687, NM(141), SITE(40752), nullptr, uint32_t(0)); });
(void)({ const Value t65688 = c2_33245; ({ const Value t65689[] = {add(x_33246, Value((a2_33282 * e_33280))), Value((num(y_33247) - (d_33284 * num(m3_33248))))}; invoke(t65688, NM(148), SITE(40753), t65689, uint32_t(2)); }); });
(void)({ const Value t65690 = c2_33245; ({ const Value t65691[] = {add(x_33246, Value((b_33283 * e_33280))), Value((num(y_33247) - (d_33284 * num(m3_33248))))}; invoke(t65690, NM(147), SITE(40754), t65691, uint32_t(2)); }); });
(void)({ const Value t65692 = c2_33245; ({ const Value t65693[] = {add(x_33246, Value((b_33283 * e_33280))), Value((num(y_33247) - (f3_33285 * num(m3_33248))))}; invoke(t65692, NM(147), SITE(40755), t65693, uint32_t(2)); }); });
(void)({ const Value t65694 = c2_33245; ({ const Value t65695[] = {add(x_33246, Value((a2_33282 * e_33280))), Value((num(y_33247) - (f3_33285 * num(m3_33248))))}; invoke(t65694, NM(147), SITE(40756), t65695, uint32_t(2)); }); });
(void)({ const Value t65696 = c2_33245; invoke(t65696, NM(146), SITE(40757), nullptr, uint32_t(0)); });
(void)({ const Value t65697 = c2_33245; invoke(t65697, NM(143), SITE(40758), nullptr, uint32_t(0)); });
(void)({ const Value t65698 = line8_33251; set(c2_33245, NM(140), t65698, SITE(40759)); t65698; });
(void)({ const double t65699 = 0.8; set(c2_33245, NM(144), Value(t65699), SITE(40760)); t65699; });
(void)({ const Value t65700 = c2_33245; invoke(t65700, NM(145), SITE(40761), nullptr, uint32_t(0)); });
return undefined;
}
// arches2 106054
Value f4109(Value sc_33872, Value L3_33873, Value at14_33874, Value out9_33875, Value q2_33876, Value V3_33877) { Globals& G = *now_; 
Value w_33878 = get(sc_33872, NM(30), SITE(41405)); double G15_33879 = 9.0; Value H6_33880 = get(G.METRO_239, NM(407), SITE(41406)); Value S03_33881 = get(out9_33875, NM(64), SITE(41407)); Value S110_33882 = add(S03_33881, get(out9_33875, NM(11), SITE(41408))); Value list4_33883 = get(out9_33875, NM(73), SITE(41409)); double i0_33884 = std::ceil(((num(get(q2_33876, NM(75), SITE(41410))) / G15_33879) - 0.5)); double i1_33885 = (std::floor(((num(get(q2_33876, NM(76), SITE(41411))) / G15_33879) - 0.5)) + 1.0); Value F6_33887 = Value(function(w4111, "F6", 1, {}, 2)); Value B12_33888 = Value(function(w4112, "B12", 1, {F6_33887}, 2));

double x02_33890 = Jmax(num(S03_33881), (i0_33884 * G15_33879)); double x12_33891 = Jmin(num(S110_33882), (i1_33885 * G15_33879));
if (((x12_33891 - x02_33890) < 0.5)) {
return undefined;
}
Value P14_33892 = ({ const Value t66777[] = {sc_33872, out9_33875, Value(x02_33890), Value(x12_33891)}; call(G.cuts_3380, undefined, t66777, uint32_t(4)); });
{ double e_33910 = 0.0;
for (; ({ double t66779 = (e_33910 + 1.0); less(Value(t66779), lengthOf(P14_33892, SITE(41412)), 0); }); (e_33910 = (e_33910 + 1.0))) {
{
Value a2_33911 = element(P14_33892, e_33910); Value b_33912 = element(P14_33892, (e_33910 + 1.0));
(void)({ Value t66780 = G.LEDGE_3372; f4113(a2_33911, b_33912, t66780, F6_33887, Value((num(H6_33880) - 0.5)), 0.3, H6_33880, 0.3, L3_33873, at14_33874); });
(void)({ Value t66782 = ({ const Value t66781[] = {G.LEDGE_3372, Value(0.55)}; call(G.sh_3377, undefined, t66781, uint32_t(2)); }); double t66783 = (num(H6_33880) - 0.5); f4113(a2_33911, b_33912, t66782, F6_33887, Value(t66783), (-0.1), Value((num(H6_33880) - 0.5)), 0.3, L3_33873, at14_33874); });
(void)({ Value t66784 = listed({Value(128.0), Value(122.0), Value(112.0)}); Value t66785 = add(H6_33880, Value(0.02)); Value t66786 = add(H6_33880, Value(0.02)); f4113(a2_33911, b_33912, t66784, F6_33887, t66785, 0.3, t66786, (-G.WIDE10_3368), L3_33873, at14_33874); });
(void)({ Value t66788 = ({ const Value t66787[] = {G.LEDGE_3372, Value(0.7)}; call(G.sh_3377, undefined, t66787, uint32_t(2)); }); f4113(a2_33911, b_33912, t66788, B12_33888, H6_33880, 0.0, add(H6_33880, Value(1.1)), 0.0, L3_33873, at14_33874); });
(void)({ Value t66790 = ({ const Value t66789[] = {G.BRICK2_3371, Value(0.7)}; call(G.sh_3377, undefined, t66789, uint32_t(2)); }); f4113(a2_33911, b_33912, t66790, B12_33888, Value((num(H6_33880) - 1.4)), 0.0, H6_33880, 0.0, L3_33873, at14_33874); });
}
} }
{ double i_33913 = (std::floor((x02_33890 / G15_33879)) - 1.0);
for (; ((i_33913 * G15_33879) < x12_33891); (i_33913 = (i_33913 + 1.0))) {
{
double s2_33914 = f4110(i_33913, i0_33884, i1_33885, list4_33883, G15_33879); double was_33915 = f4110((i_33913 - 1.0), i0_33884, i1_33885, list4_33883, G15_33879); double X_33916 = (i_33913 * G15_33879);
if ((((less(Value(X_33916), S03_33881, 3) && less(Value(X_33916), S110_33882, 0)) && !(s2_33914 == was_33915)) && ((s2_33914 == 2.0) || (was_33915 == 2.0)))) {
{
Value p_33921 = ({ const Value t66792 = sc_33872; ({ const Value t66793[] = {Value(X_33916), out9_33875}; invoke(t66792, NM(156), SITE(41413), t66793, uint32_t(2)); }); });
(void)({ const Value t66794 = L3_33873; ({ const Value t66795[] = {({ const Value t66796[] = {p_33921, Value(f4111(p_33921)), get(p_33921, NM(186), SITE(41414))}; call(at14_33874, undefined, t66796, uint32_t(3)); }), ({ const Value t66797[] = {p_33921, Value(f4112(p_33921, F6_33887)), get(p_33921, NM(186), SITE(41415))}; call(at14_33874, undefined, t66797, uint32_t(3)); }), ({ const Value t66798[] = {p_33921, Value(f4112(p_33921, F6_33887)), add(get(p_33921, NM(186), SITE(41416)), H6_33880)}; call(at14_33874, undefined, t66798, uint32_t(3)); }), ({ const Value t66799[] = {p_33921, Value(f4111(p_33921)), add(get(p_33921, NM(186), SITE(41417)), H6_33880)}; call(at14_33874, undefined, t66799, uint32_t(3)); }), ({ const Value t66800[] = {G.BRICK2_3371, Value(0.78)}; call(G.sh_3377, undefined, t66800, uint32_t(2)); }), Value(3.0)}; invoke(t66794, NM(1606), SITE(41418), t66795, uint32_t(6)); }); });
}
}
if ((((less(Value(X_33916), S03_33881, 3) && less(Value(X_33916), S110_33882, 0)) && (!truthy(s2_33914) || !truthy(was_33915))) && !(s2_33914 == was_33915))) {
{
Value p_33922 = ({ const Value t66801 = sc_33872; ({ const Value t66802[] = {Value(X_33916), out9_33875}; invoke(t66801, NM(156), SITE(41419), t66802, uint32_t(2)); }); });
(void)({ const Value t66803 = L3_33873; ({ const Value t66804[] = {({ const Value t66805[] = {p_33922, Value((f4111(p_33922) + 0.3)), Value((num(add(get(p_33922, NM(186), SITE(41420)), H6_33880)) - 1.4))}; call(at14_33874, undefined, t66805, uint32_t(3)); }), ({ const Value t66806[] = {p_33922, Value(f4112(p_33922, F6_33887)), Value((num(add(get(p_33922, NM(186), SITE(41421)), H6_33880)) - 1.4))}; call(at14_33874, undefined, t66806, uint32_t(3)); }), ({ const Value t66807[] = {p_33922, Value(f4112(p_33922, F6_33887)), add(add(get(p_33922, NM(186), SITE(41422)), H6_33880), Value(1.1))}; call(at14_33874, undefined, t66807, uint32_t(3)); }), ({ const Value t66808[] = {p_33922, Value((f4111(p_33922) + 0.3)), add(add(get(p_33922, NM(186), SITE(41423)), H6_33880), Value(1.1))}; call(at14_33874, undefined, t66808, uint32_t(3)); }), ({ const Value t66809[] = {G.LEDGE_3372, Value(0.8)}; call(G.sh_3377, undefined, t66809, uint32_t(2)); }), Value(3.0)}; invoke(t66803, NM(1606), SITE(41424), t66804, uint32_t(6)); }); });
}
}
double u0_33917 = Jmax(x02_33890, X_33916); double u1_33918 = Jmin(x12_33891, (X_33916 + G15_33879));
if (((u1_33918 - u0_33917) < 0.05)) {
continue;
}
Value a2_33919 = ({ const Value t66810 = sc_33872; ({ const Value t66811[] = {Value(u0_33917), out9_33875}; invoke(t66810, NM(156), SITE(41425), t66811, uint32_t(2)); }); }); Value b_33920 = ({ const Value t66812 = sc_33872; ({ const Value t66813[] = {Value(u1_33918), out9_33875}; invoke(t66812, NM(156), SITE(41426), t66813, uint32_t(2)); }); });
if ((s2_33914 == 1.0)) {
{
(void)({ Value t66815 = ({ const Value t66814[] = {G.GIRDER_3373, Value(0.5)}; call(G.sh_3377, undefined, t66814, uint32_t(2)); }); double t66816 = (num(H6_33880) - 1.4); double t66817 = (num(H6_33880) - 1.4); f4113(a2_33919, b_33920, t66815, F6_33887, Value(t66816), 0.0, Value(t66817), (-G.WIDE10_3368), L3_33873, at14_33874); });
}
} else {
if ((s2_33914 == 2.0)) {
(void)({ Value t66819 = ({ const Value t66818[] = {G.BRICK2_3371, Value(0.7)}; call(G.sh_3377, undefined, t66818, uint32_t(2)); }); f4113(a2_33919, b_33920, t66819, B12_33888, Value(0.0), 0.0, Value((num(H6_33880) - 1.4)), 0.0, L3_33873, at14_33874); });
}
}
}
} }
double T4_33893 = 36.0;
{ double X_33924 = (std::ceil(((num(S03_33881) - 0.000001) / T4_33893)) * T4_33893);
for (; less(Value(X_33924), S110_33882, 0); (void)(X_33924 = (X_33924 + T4_33893))) {
{
if (!f4114(X_33924, i0_33884, G15_33879, i1_33885)) {
continue;
}
Value p_33925 = ({ const Value t66821 = sc_33872; ({ const Value t66822[] = {Value(X_33924), out9_33875}; invoke(t66821, NM(156), SITE(41427), t66822, uint32_t(2)); }); }); Value y_33926 = H6_33880;
(void)({ const Value t66823 = sc_33872; ({ const Value t66824[] = {L3_33873, p_33925, at14_33874, Value((f4111(p_33925) - 0.35)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3376, y_33926}; invoke(t66823, NM(863), SITE(41428), t66824, uint32_t(9)); }); });
(void)({ const Value t66825 = sc_33872; ({ const Value t66826[] = {L3_33873, p_33925, at14_33874, Value((f4112(p_33925, F6_33887) + 0.45)), Value(0.22), Value(7.4), Value(0.22), G.STEEL7_3376, y_33926}; invoke(t66825, NM(863), SITE(41429), t66826, uint32_t(9)); }); });
(void)({ const Value t66827 = sc_33872; ({ const Value t66828[] = {L3_33873, p_33925, at14_33874, Value(({ double t66829 = f4111(p_33925); (t66829 - (G.WIDE10_3368 / 2.0)); })), Value((G.WIDE10_3368 - 0.6)), Value(0.22), Value(0.16), G.STEEL7_3376, add(y_33926, Value(6.7))}; invoke(t66827, NM(863), SITE(41430), t66828, uint32_t(9)); }); });
if (f4114((X_33924 + T4_33893), i0_33884, G15_33879, i1_33885)) {
{
Value n3_33927 = ({ const Value t66830 = sc_33872; ({ const Value t66831[] = {Value((X_33924 + T4_33893)), out9_33875}; invoke(t66830, NM(156), SITE(41431), t66831, uint32_t(2)); }); });
for (Walk t66832(G.TRACK3_3369); t66832.next();) { Value k_33928 = t66832.now();
for (Walk t66833(listed({listed({Value(6.0), Value(0.15)}), listed({Value(7.1), Value(0.6)})})); t66833.next();) { const Value t66834 = listOf(t66833.now()); Value h5_33929 = element(t66834, 0.0); Value sag_33930 = element(t66834, 1.0);
(void)({ Value t66837 = ({ const Value t66835[] = {sc_33872, out9_33875, Value(X_33924), Value((f4111(p_33925) - num(k_33928))), add(add(get(p_33925, NM(186), SITE(41432)), y_33926), h5_33929)}; call(G.place4_3366, undefined, t66835, uint32_t(5)); }); f4102(V3_33877, t66837, ({ const Value t66836[] = {sc_33872, out9_33875, Value((X_33924 + T4_33893)), Value((f4111(n3_33927) - num(k_33928))), add(add(get(n3_33927, NM(186), SITE(41433)), y_33926), h5_33929)}; call(G.place4_3366, undefined, t66836, uint32_t(5)); }), sag_33930, 4.0); });
}
}
}
}
}
} }
{ double X_33931 = (std::ceil((num(S03_33881) / 50.0)) * 50.0);
for (; less(Value(X_33931), S110_33882, 0); (void)(X_33931 = (X_33931 + 50.0))) {
if ((({ double t66839 = (X_33931 + 50.0); less(Value(t66839), get(q2_33876, NM(75), SITE(41434)), 1); }) && ({ double t66840 = X_33931; less(Value(t66840), get(q2_33876, NM(76), SITE(41435)), 0); }))) {
(void)({ const Value t66841 = get(out9_33875, NM(419), SITE(41436)); ({ const Value t66842[] = {made(SHAPE(616), {TX(1951), Value(X_33931), Value(X_33931), Value((-1.0)), Value(1.0), made(SHAPE(354), {Value(47.0), Value(function(w4115, "draw", 1, {}, 2))})})}; invoke(t66841, NM(5), SITE(41437), t66842, uint32_t(1)); }); });
}
} }
Value h4_33895 = Value(array()); Value lat2_33896 = Value(array());
{ Value X_33933 = S03_33881;
for (; ({ Value t66845 = X_33933; less(t66845, add(S110_33882, Value(0.1)), 2); }); (void)(X_33933 = ({ Value t66843 = X_33933; add(t66843, Value(G.PACE3_3370)); }))) {
{
Value p_33934 = ({ const Value t66846 = sc_33872; ({ const Value t66847[] = {X_33933, out9_33875}; invoke(t66846, NM(156), SITE(41438), t66847, uint32_t(2)); }); });
(void)({ const Value t66848 = h4_33895; ({ const Value t66849[] = {add(add(get(p_33934, NM(186), SITE(41439)), H6_33880), Value(0.3))}; invoke(t66848, NM(5), SITE(41440), t66849, uint32_t(1)); }); });
(void)({ const Value t66850 = lat2_33896; ({ const Value t66851[] = {Value(f4111(p_33934))}; invoke(t66850, NM(5), SITE(41441), t66851, uint32_t(1)); }); });
}
} }
(void)({ const Value t66852 = get(out9_33875, NM(419), SITE(41442)); ({ const Value t66853[] = {made(SHAPE(617), {TX(2192), S03_33881, Value(true), Value(true), made(SHAPE(618), {Value(true), Value(true), add(TX(1384), get(q2_33876, NM(75), SITE(41443))), get(q2_33876, NM(75), SITE(41444)), get(q2_33876, NM(76), SITE(41445)), Value((i0_33884 * G15_33879)), Value((i1_33885 * G15_33879)), G.TRACK3_3369, h4_33895, lat2_33896})})}; invoke(t66852, NM(5), SITE(41446), t66853, uint32_t(1)); }); });
return undefined;
}
// function 106224
Value w4137(const Call& c) { (void)c;   const Value name_34048 = c.fn->held_()[0];  Value R3_34052 = c[0]; 
return Value((truthy(element(R3_34052, name_34048)) ? 1.0 : 0.0));
}
// function 108385
Value w4172(const Call& c) { (void)c;   const Value base9_34242 = c.fn->held_()[0];  Value __34270 = c[0]; Value i_34271 = c[1]; 
return add(base9_34242, i_34271);
}
// function 108614
Value w4228(const Call& c) { (void)c;   const Value K_34519 = c.fn->held_()[0]; const Value k_34545 = c.fn->held_()[1];  Value X_34547 = c[0]; 
return Value(((num(add(X_34547, Value((num(get(K_34519, NM(11), SITE(41897))) / 2.0)))) * 100.0) * num(k_34545)));
}
// plain8 108677
Value f4239(double w_34596, double h4_34597, double belt2_34598, Value box10_34599) { 
double W8_34600 = (w_34596 / 2.0); Value sec7_34601 = (truthy(box10_34599) ? listed({listed({Value((W8_34600 * 0.8)), Value(26.0)}), listed({Value((W8_34600 * 0.97)), Value(34.0)}), listed({Value(W8_34600), Value(60.0)}), listed({Value(W8_34600), Value((h4_34597 * 0.93))}), listed({Value((W8_34600 * 0.97)), Value((h4_34597 * 0.98))}), listed({Value((W8_34600 * 0.8)), Value(h4_34597)}), listed({Value(0.0), Value(h4_34597)})}) : listed({listed({Value((W8_34600 * 0.78)), Value(16.0)}), listed({Value((W8_34600 * 0.92)), Value(22.0)}), listed({Value(W8_34600), Value(45.0)}), listed({Value((W8_34600 * 0.99)), Value((belt2_34598 * 0.85))}), listed({Value((W8_34600 * 0.93)), Value(belt2_34598)}), listed({Value((W8_34600 * 0.74)), Value((h4_34597 * 0.93))}), listed({Value((W8_34600 * 0.6)), Value((h4_34597 * 0.985))}), listed({Value((W8_34600 * 0.3)), Value(h4_34597)}), listed({Value(0.0), Value(h4_34597)})}));
Value glass3_34603 = glue({TX(1626), Value(((-W8_34600) * 0.68)), TX(25), Value((belt2_34598 + 2.0)), TX(2481), Value(((-W8_34600) * 0.56)), TX(25), Value((h4_34597 * 0.93)), TX(2481), Value((W8_34600 * 0.56)), TX(25), Value((h4_34597 * 0.93)), TX(2481), Value((W8_34600 * 0.68)), TX(25), Value((belt2_34598 + 2.0)), TX(2482)}); double low9_34604 = Jmin(belt2_34598, 100.0);
return made(SHAPE(633), {Value(w_34596), Value(h4_34597), Value(belt2_34598), sec7_34601, (truthy(box10_34599) ? listed({listed({Value(0.0), Value(1.0)}), listed({Value(1.0), Value(1.0)})}) : listed({listed({Value(0.0), Value(0.84)}), listed({Value(0.05), Value(0.95)}), listed({Value(0.2), Value(1.0)}), listed({Value(0.8), Value(1.0)}), listed({Value(0.94), Value(0.93)}), listed({Value(1.0), Value(0.74)})})), Value(function(w4245, "rear", 1, {box10_34599, glass3_34603, Value(h4_34597), Value(W8_34600), Value(low9_34604), sec7_34601}, 0)), Value(function(w4246, "front", 1, {box10_34599, Value(W8_34600), Value(h4_34597), glass3_34603, Value(low9_34604), sec7_34601}, 0))});
}
// m4 109292
Value f4366(Value p_35337, Value s2_35332) { 
return listed({Value((num(s2_35332) * num(element(p_35337, 0.0)))), element(p_35337, 1.0), element(p_35337, 2.0)});
}
Value w4366(const Call& c) { (void)c; const Value s2_35332 = c.fn->held_()[0]; return Value(f4366(c[0], s2_35332)); }
// see3 109318
double f4376(double a3_35389, double m3_35384, double y02_35385, Box* hood_34641, Value len_34625, Value Ol_34633) { 
double q2_35390 = 9.0;
{ double d_35391 = 0.15;
for (; (d_35391 < (m3_35384 - 0.02)); (void)(d_35391 = (d_35391 + 0.05))) {
(void)(q2_35390 = ({ double t68861 = q2_35390; Jmin(t68861, ({ double t68860 = ((y02_35385 + a3_35389) - f4375(Value(({ Value t68859 = get(hood_34641->v, NM(200), SITE(42522)); (num(t68859) - (d_35391 * 100.0)); })), len_34625, Ol_34633)); (t68860 / d_35391); })); }));
} }
return q2_35390;
}
// front 110153
Value w4416(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_35518 = c.fn->held_()[0]; const Value low9_35522 = c.fn->held_()[1]; const Value s2_35519 = c.fn->held_()[2];  Value P14_35526 = c[0]; 
for (Walk t69279(({ const Value t69280 = get(q2_35518, NM(1785), SITE(42720)); truthy(t69280) ? t69280 : get(q2_35518, NM(104), SITE(42721)); })); t69279.next();) { Value t_35527 = t69279.now();
(void)({ const Value t69281 = P14_35526; ({ Arr* t69282 = array(1); spread(t69282, t_35527); const Value t69282r = invoke(t69281, NM(518), SITE(42722), t69282->a, uint32_t(t69282->n)); keep(t69282); t69282r; }); });
}
if (truthy(element(({ const Value t69283 = get(q2_35518, NM(1785), SITE(42723)); truthy(t69283) ? t69283 : get(q2_35518, NM(104), SITE(42724)); }), 0.0))) {
(void)({ const Value t69284[] = {P14_35526, Value(({ Value t69287 = element(element(({ const Value t69285 = get(q2_35518, NM(1785), SITE(42725)); truthy(t69285) ? t69285 : get(q2_35518, NM(104), SITE(42726)); }), 0.0), 0.0); (num(t69287) - (num(element(element(({ const Value t69286 = get(q2_35518, NM(1785), SITE(42727)); truthy(t69286) ? t69286 : get(q2_35518, NM(104), SITE(42728)); }), 0.0), 2.0)) * 0.3)); })), ({ const Value t69288 = get(q2_35518, NM(402), SITE(42729)); !t69288.none() ? t69288 : Value((num(low9_35522) - 8.0)); }), ({ const Value t69289 = get(q2_35518, NM(1272), SITE(42730)); !t69289.none() ? t69289 : Value(12.0); })}; call(G.below_3465, undefined, t69284, uint32_t(4)); });
}
(void)({ Value t69291; t69291 = ({ const Value t69292 = q2_35518; const Value t69293 = get(t69292, NM(436), SITE(42731)); if (t69293.none()) goto L69290; ({ const Value t69294[] = {P14_35526, Value(0.0)}; call(t69293, t69292, t69294, uint32_t(2)); }); }); L69290: t69291; });
(void)({ const Value t69295 = P14_35526; ({ const Value t69296[] = {({ const Value t69297[] = {s2_35519}; call(G.shell2_3456, undefined, t69297, uint32_t(1)); }), get(q2_35518, NM(156), SITE(42732))}; invoke(t69295, NM(166), SITE(42733), t69296, uint32_t(2)); }); });
(void)({ const Value t69298[] = {P14_35526, ({ const Value t69299[] = {s2_35519}; call(G.shell2_3456, undefined, t69299, uint32_t(1)); }), Value(function(w4417, "", 0, {q2_35518, P14_35526}, 2))}; call(G.inside9_3458, undefined, t69298, uint32_t(3)); });
(void)f4384(P14_35526, s2_35519, ({ const Value t69300 = get(q2_35518, NM(117), SITE(42734)); !t69300.none() ? t69300 : Value(0.35); }));
(void)({ const Value t69301 = q2_35518; ({ const Value t69302[] = {P14_35526}; invoke(t69301, NM(512), SITE(42735), t69302, uint32_t(1)); }); });
if (truthy(get(q2_35518, NM(1763), SITE(42736)))) {
(void)({ Arr* t69303 = array(4); t69303->push(P14_35526); spread(t69303, ({ const Value t69304 = get(q2_35518, NM(1763), SITE(42737)); ({ const Value t69305[] = {Value(0.0), Value(4.0)}; invoke(t69304, NM(197), SITE(42738), t69305, uint32_t(2)); }); })); t69303->push(Value(false)); t69303->push(element(get(q2_35518, NM(1763), SITE(42739)), 4.0)); const Value t69303r = call(G.bigear_3496, undefined, t69303->a, uint32_t(t69303->n)); keep(t69303); t69303r; });
}
if (!equal(get(q2_35518, NM(192), SITE(42740)), Value(0.0))) {
(void)({ const Value t69306 = P14_35526; ({ const Value t69307[] = {({ const Value t69308[] = {s2_35519}; call(G.shell2_3456, undefined, t69308, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.5)}; invoke(t69306, NM(168), SITE(42741), t69307, uint32_t(4)); }); });
}
(void)({ Value t69310; t69310 = ({ const Value t69311 = q2_35518; const Value t69312 = get(t69311, NM(459), SITE(42742)); if (t69312.none()) goto L69309; ({ const Value t69313[] = {P14_35526, Value(0.0)}; call(t69312, t69311, t69313, uint32_t(2)); }); }); L69309: t69310; });
return undefined;
}
// screen3 110167
Value f4418(Value P14_35528, Value v_35529, Value side7_35530, Value o_35531) { Globals& G = *now_; if (missing(o_35531)) o_35531 = Value(object()); 
Value d_35532 = ({ Arr* t69319 = array(1); spread(t69319, v_35529); const Value t69319r = call(G.pan2_3453, undefined, t69319->a, uint32_t(t69319->n)); keep(t69319); t69319r; }); Value k_35533 = ({ const Value t69320 = get(o_35531, NM(64), SITE(42744)); truthy(t69320) ? t69320 : Value(0.9); });
(void)({ Value t69324 = element(v_35529, 0.0); Value t69325 = ({ Value t69322 = element(v_35529, 2.0); add(t69322, ({ const Value t69321 = element(v_35529, 6.0); truthy(t69321) ? t69321 : Value(0.0); })); }); f4386(P14_35528, d_35532, t69324, t69325, ({ const Value t69323 = get(o_35531, NM(166), SITE(42745)); !t69323.none() ? t69323 : Value(2.0); })); });
(void)({ const Value t69326[] = {P14_35528, d_35532, Value(function(w4419, "", 0, {o_35531, P14_35528, v_35529, k_35533, side7_35530}, 2))}; call(G.inside9_3458, undefined, t69326, uint32_t(3)); });
if (!equal(get(o_35531, NM(1786), SITE(42746)), Value(0.0))) {
(void)({ const Value t69327[] = {P14_35528, add(element(v_35529, 0.0), Value(1.6)), Value((num(element(v_35529, 1.0)) * 0.96))}; call(G.wipe2_3468, undefined, t69327, uint32_t(3)); });
}
return undefined;
}
// shelf 145983
Value f4664(Value s2_36977) { 
return ({ const Value t72294 = ({ Value t72292; t72292 = ({ const Value t72293 = get(s2_36977, NM(1067), SITE(44682)); if (t72293.none()) goto L72291; get(t72293, NM(1920), SITE(44683)); }); L72291: t72292; }); truthy(t72294) ? t72294 : Value(array()); });
}
// next3 145987
Value f4669(Value c2_36987) { Globals& G = *now_; 
return ({ const Value t72314 = get(({ Value t72313 = G.KITS_164; element(t72313, get(get(c2_36987, NM(428), SITE(44695)), NM(117), SITE(44696))); }), NM(602), SITE(44697)); ({ const Value t72315[] = {Value(function(w4670, "", 1, {c2_36987}, 2))}; invoke(t72314, NM(332), SITE(44698), t72315, uint32_t(1)); }); });
}
// slow4 148167
Value f4837(Value part_37511, double v_37512, Value c2_37476) { 
(void)({ const double t73820 = ({ double t73819 = Jmin(num(element(c2_37476, part_37511)), 2.0); Jmax(t73819, (num(element(c2_37476, part_37511)) - v_37512)); }); put(c2_37476, part_37511, Value(t73820)); t73820; });
return undefined;
}
// function 151406
Value w5054(const Call& c) { (void)c;   const Value u_38302 = c.fn->held_()[0]; const Value v_38303 = c.fn->held_()[1]; const Value n3_38305 = c.fn->held_()[2]; const Value s2_38252 = c.fn->held_()[3];  Value p3_38306 = c[0]; 
(void)({ const Value t76628 = p3_38306; ({ const Value t76629[] = {Value(0.0), Value(0.0), u_38302, v_38303, TX(3686)}; invoke(t76628, NM(108), SITE(48665), t76629, uint32_t(5)); }); });
(void)({ const Value t76630 = p3_38306; ({ const Value t76631[] = {Value(0.01), Value(0.014), Value((num(u_38302) - 0.02)), Value((num(v_38303) - 0.024)), element(listed({TX(3687), TX(3688), TX(3561)}), n3_38305), Value(0.0)}; invoke(t76630, NM(108), SITE(48666), t76631, uint32_t(6)); }); });
(void)({ const Value t76632 = p3_38306; ({ const Value t76633[] = {((equal(n3_38305, Value(0.0)) && !looseEqual(get(s2_38252, NM(2117), SITE(48668)), null)) ? get(s2_38252, NM(2117), SITE(48667)) : element(listed({Value(22.0), Value(30.0), Value(19.0)}), n3_38305)), Value(0.05), Value(0.03), Value((truthy(n3_38305) ? 0.024 : 0.032)), made(SHAPE(809), {Value(1.0), Value(0.0)})}; invoke(t76632, NM(912), SITE(48669), t76633, uint32_t(5)); }); });
if ((!truthy(n3_38305) && !looseEqual(get(s2_38252, NM(2117), SITE(48670)), null))) {
{
(void)({ const Value t76634 = p3_38306; ({ const Value t76635[] = {listed({listed({Value(0.035), Value(0.02)}), listed({Value(0.035), Value(0.075)})}), TX(3689), Value(0.016)}; invoke(t76634, NM(168), SITE(48671), t76635, uint32_t(3)); }); });
(void)({ const Value t76636 = p3_38306; ({ const Value t76637[] = {Value(0.035), Value(0.088), Value(0.011), TX(3690), Value(0.0)}; invoke(t76636, NM(94), SITE(48672), t76637, uint32_t(5)); }); });
}
}
return undefined;
}
// function 151444
Value w5066(const Call& c) { Globals& G = *now_; (void)c;   const Value s2_38252 = c.fn->held_()[0];  Value p2_38319 = c[0]; 
(void)({ const Value t76679[] = {p2_38319, listed({listed({Value(0.0), Value(0.15), Value(0.13), TX(3694), (truthy(get(s2_38252, NM(2118), SITE(48691))) ? TX(3709) : TX(3710))}), listed({Value(0.19), Value(0.11), Value(0.1), TX(3711), (truthy(get(s2_38252, NM(2118), SITE(48692))) ? TX(3710) : TX(3709))})})}; call(G.tins_1383, undefined, t76679, uint32_t(2)); });
return undefined;
}
// M7 151956
Value f5099(Value q2_38442, double left_38431) { 
return add(Value(left_38431), q2_38442);
}
// at 152329
Value w5127(const Call& c) { Globals& G = *now_; (void)c;   const Value X_38545 = c.fn->held_()[0]; const Value c2_38542 = c.fn->held_()[1]; const Value mx_38547 = c.fn->held_()[2]; const Value G15_38544 = c.fn->held_()[3]; const bool clu_38546 = truthy(c.fn->held_()[4]);  Value t_38548 = c[0]; 
if ((less(t_38548, Value(1.15), 0) || less(t_38548, Value(3.75), 1))) {
{
Value pull2_38550 = ({ const Value t77144[] = {t_38548, Value((less(t_38548, Value(2.0), 0) ? 0.05 : 3.8))}; call(G.swing2_4685, undefined, t77144, uint32_t(2)); });
return made(SHAPE(833), {Value(array()), null, made(SHAPE(834), {pull2_38550}), listed({({ const Value t77145[] = {add(X_38545, Value(0.3)), t_38548, pull2_38550}; call(G.soles_4705, undefined, t77145, uint32_t(3)); })})});
}
}
Value m3_38549 = made(SHAPE(835), {get(c2_38542, NM(891), SITE(49018)), mx_38547, Value((-1.0)), t_38548, TX(3790)});
(void)({ double t77146 = (num(mx_38547) - 0.42); double t77147 = (0.72 + (0.02 * std::sin((num(t_38548) * 3.0)))); f5118(m3_38549, Value(t77146), Value(t77147), made(SHAPE(836), {Value(1.0)})); });
return made(SHAPE(837), {listed({m3_38549}), listed({Value(function(w5128, "", 1, {X_38545, G15_38544, mx_38547, Value(clu_38546), t_38548}, 2))})});
}
// function 153206
Value w5211(const Call& c) { (void)c;     Value p2_38826 = c[0]; 
return ({ const Value t77804 = p2_38826; ({ const Value t77805[] = {Value(0.19), Value(0.79), Value(function(w5212, "", 1, {}, 2))}; invoke(t77804, NM(410), SITE(49365), t77805, uint32_t(3)); }); });
}
// plan6 153523
Value f5231(Value i_38907, Value wide4_38908, Value G15_38909, Value q2_38910) { Globals& G = *now_; if (missing(wide4_38908)) wide4_38908 = Value(0.0); if (missing(q2_38910)) q2_38910 = Value(object()); 
Value A3_38911 = element(G.ART_1168, i_38907); double c2_38912 = (num(({ Value t77962 = get(A3_38911, NM(514), SITE(49433)); add(t77962, get(A3_38911, NM(512), SITE(49434))); })) / 2.0); double h4_38913 = ({ double t77963 = G.HALF5_4784; Jmax(t77963, (num(lengthOf(A3_38911, SITE(49435))) / 2.0)); }); double l_38914 = ((c2_38912 - h4_38913) - 0.22); double r_38915 = ((c2_38912 + h4_38913) + 0.2); Value W8_38916 = Value(array()); Value D9_38918 = ({ Value t77965 = G.PLACES6_4788; element(t77965, ({ const Value t77964 = get(q2_38910, NM(911), SITE(49436)); truthy(t77964) ? t77964 : TX(3221); })); });
if (equal(get(D9_38918, NM(9), SITE(49437)), TX(651))) {
{
(void)f5232(TX(3942), (c2_38912 - 1.05), 1.42, TX(1069), made(SHAPE(190), {listed({Value(1.25), Value(1.0)})}), W8_38916);
(void)f5232(TX(3943), (c2_38912 + 0.62), 0.02, TX(1069), made(SHAPE(190), {listed({Value(0.86), Value(2.02)})}), W8_38916);
(void)f5232(TX(3944), (c2_38912 + 1.62), 1.1, TX(1069), made(SHAPE(190), {listed({Value(0.36), Value(0.46)})}), W8_38916);
(void)f5232(TX(1737), (c2_38912 + 0.34), 1.75, TX(1069), made(SHAPE(190), {listed({Value(0.2), Value(0.16)})}), W8_38916);
(void)f5232(TX(3945), (c2_38912 + 0.97), 2.2, TX(1069), made(SHAPE(190), {listed({Value(0.18), Value(0.28)})}), W8_38916);
(void)f5232(TX(921), (l_38914 - 0.5), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.56), Value(1.07)})}), W8_38916);
(void)f5232(TX(3946), (r_38915 + 0.02), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.24), Value(0.5)})}), W8_38916);
}
}
if (equal(get(D9_38918, NM(9), SITE(49438)), TX(3947))) {
{
(void)f5232(TX(3948), (c2_38912 - 1.5), 0.02, TX(1069), made(SHAPE(190), {listed({Value(2.7), Value(2.7)})}), W8_38916);
(void)f5232(TX(3949), (c2_38912 + 1.45), 1.9, TX(1069), made(SHAPE(190), {listed({Value(0.16), Value(0.16)})}), W8_38916);
(void)f5232(TX(1796), (r_38915 - 0.05), 0.0, TX(2394), made(SHAPE(190), {listed({Value(1.15), Value(1.35)})}), W8_38916);
(void)f5232(TX(3950), (l_38914 - 0.5), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.36), Value(0.72)})}), W8_38916);
}
}
if (equal(get(D9_38918, NM(9), SITE(49439)), TX(1951))) {
{
(void)f5232(TX(1737), (c2_38912 - 0.1), 2.12, TX(1069), made(SHAPE(190), {listed({Value(0.34), Value(0.22)})}), W8_38916);
(void)f5232(TX(2144), (l_38914 - 0.34), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.16), Value(0.95)})}), W8_38916);
(void)f5232(TX(3951), (r_38915 + 0.15), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.78), Value(1.0)})}), W8_38916);
}
}
if (equal(get(D9_38918, NM(9), SITE(49440)), TX(3202))) {
{
(void)f5232(TX(3952), (r_38915 - 0.35), 0.02, TX(2394), made(SHAPE(190), {listed({Value(2.2), Value(2.5)})}), W8_38916);
(void)f5232(TX(3953), (r_38915 + 0.1), 0.0, TX(2394), made(SHAPE(190), {listed({Value(0.52), Value(0.4)})}), W8_38916);
(void)f5232(TX(652), (l_38914 - 1.0), 0.02, TX(1069), made(SHAPE(190), {listed({Value(0.8), Value(1.3)})}), W8_38916);
}
}
return made(SHAPE(857), {W8_38916, ({ const Value t77966 = global(NM(2), SITE(49441)); ({ const Value t77967[] = {({ const Value t77968 = W8_38916; ({ const Value t77969[] = {Value(function(w5233, "", 1, {}, 2))}; invoke(t77968, NM(41), SITE(49442), t77969, uint32_t(1)); }); })}; invoke(t77966, NM(1066), SITE(49443), t77967, uint32_t(1)); }); }), Value(l_38914), Value(r_38915), Value(c2_38912), Value(1.0), ({ const Value t77970 = get(q2_38910, NM(911), SITE(49444)); truthy(t77970) ? t77970 : TX(3221); }), Value((l_38914 - 0.72)), Value((l_38914 - 0.06)), (equal(get(D9_38918, NM(9), SITE(49445)), TX(651)) ? listed({Value((c2_38912 - 2.35)), Value((c2_38912 + 2.45))}) : listed({Value((c2_38912 - 1.9)), Value((c2_38912 + 2.25))})), Value(Jmax((r_38915 + 0.5), (c2_38912 + 2.95)))});
}
Value w5231(const Call& c) { (void)c;  return Value(f5231(c[0], c[1], c[2], c[3])); }
// function 153569
Value w5235(const Call& c) { Globals& G = *now_; (void)c;   const Value up6_38940 = c.fn->held_()[0];  Value p2_38953 = c[0]; 
(void)({ const Value t78079 = p2_38953; ({ const Value t78080[] = {Value(0.0), Value(0.0), Value(0.6), listed({Value(230.0), Value(236.0), Value(250.0)}), Value(0.3)}; invoke(t78079, NM(288), SITE(49527), t78080, uint32_t(5)); }); });
(void)({ const Value t78081 = p2_38953; ({ const Value t78082[] = {Value(0.0), Value(0.0), Value(0.14), TX(3956), Value(0.0)}; invoke(t78081, NM(94), SITE(49528), t78082, uint32_t(5)); }); });
(void)({ const Value t78083 = p2_38953; ({ const Value t78084[] = {Value(0.05), Value(0.03), Value(0.12), ({ const Value t78085[] = {up6_38940}; call(G.css10_4786, undefined, t78085, uint32_t(1)); }), Value(0.0)}; invoke(t78083, NM(94), SITE(49529), t78084, uint32_t(5)); }); });
return undefined;
}
// function 153587
Value w5239(const Call& c) { (void)c;   const Value R3_38936 = c.fn->held_()[0];  Value q2_38967 = c[0]; 
return Value((num(q2_38967) * (0.68 + (0.4 * num(call(R3_38936, undefined, nullptr, uint32_t(0)))))));
}
// function 154303
Value w5281(const Call& c) { (void)c;   const double top2_39099 = num(c.fn->held_()[0]); const Value k_39090 = c.fn->held_()[1]; const Value s2_39088 = c.fn->held_()[2];  Value p2_39119 = c[0]; 
double u_39120 = (top2_39099 / num(k_39090));
if ((u_39120 > 0.3)) {
{
(void)({ const Value t78772 = p2_39119; ({ const Value t78773[] = {Value((-1.9)), Value(0.13), Value(0.62), Value(0.3), TX(4071)}; invoke(t78772, NM(108), SITE(49863), t78773, uint32_t(5)); }); });
(void)({ const Value t78774 = p2_39119; ({ const Value t78775[] = {TX(4072), Value((-1.59)), Value(0.26), Value(0.08), TX(4073)}; invoke(t78774, NM(104), SITE(49864), t78775, uint32_t(5)); }); });
(void)({ const Value t78776 = p2_39119; ({ const Value t78777[] = {TX(4074), Value((-1.59)), Value(0.18), Value(0.06), TX(4073)}; invoke(t78776, NM(104), SITE(49865), t78777, uint32_t(5)); }); });
(void)({ const Value t78778 = p2_39119; ({ const Value t78779[] = {listed({listed({Value((-1.0)), Value(0.16)}), listed({Value(0.1), Value(0.16)}), listed({Value(0.24), Value(0.24)}), listed({Value(0.24), Value(0.34)})}), TX(4075), Value(0.035)}; invoke(t78778, NM(223), SITE(49866), t78779, uint32_t(3)); }); });
for (Walk t78780(listed({Value((-0.9)), Value((-0.2))})); t78780.next();) { Value a2_39121 = t78780.now();
(void)({ const Value t78781 = p2_39119; ({ const Value t78782[] = {listed({listed({a2_39121, Value(0.16)}), listed({a2_39121, Value(0.28)})}), TX(3909), Value(0.03)}; invoke(t78781, NM(168), SITE(49867), t78782, uint32_t(3)); }); });
}
(void)({ const Value t78783 = p2_39119; ({ const Value t78784[] = {Value((-1.0)), Value(0.28), Value(1.0), Value(0.035), TX(3908)}; invoke(t78783, NM(108), SITE(49868), t78784, uint32_t(5)); }); });
(void)({ const Value t78785 = p2_39119; ({ const Value t78786[] = {TX(4076), TX(4077)}; invoke(t78785, NM(768), SITE(49869), t78786, uint32_t(2)); }); });
(void)({ const Value t78787 = p2_39119; ({ const Value t78788[] = {listed({listed({Value(0.75), Value(0.13)}), listed({Value(0.75), Value(0.33)})}), TX(4078), Value(0.012)}; invoke(t78787, NM(168), SITE(49870), t78788, uint32_t(3)); }); });
(void)({ const Value t78789 = p2_39119; ({ const Value t78790[] = {listed({listed({Value(1.12), Value(0.13)}), listed({Value(1.12), Value(0.33)})}), TX(4078), Value(0.012)}; invoke(t78789, NM(168), SITE(49871), t78790, uint32_t(3)); }); });
(void)({ const Value t78791 = p2_39119; ({ const Value t78792[] = {TX(4079), Value(0.94), Value(0.2), Value(0.06), TX(4080)}; invoke(t78791, NM(104), SITE(49872), t78792, uint32_t(5)); }); });
if (truthy(get(s2_39088, NM(2168), SITE(49873)))) {
(void)({ const Value t78793 = p2_39119; ({ const Value t78794[] = {Value((-2.3)), Value(0.1), Value(function(w5282, "", 1, {}, 2))}; invoke(t78793, NM(410), SITE(49874), t78794, uint32_t(3)); }); });
}
}
}
if ((u_39120 > 0.5)) {
{
(void)({ const Value t78795 = p2_39119; ({ const Value t78796[] = {Value((-3.0)), Value(0.13), Value(function(w5283, "", 1, {}, 2))}; invoke(t78795, NM(410), SITE(49875), t78796, uint32_t(3)); }); });
(void)({ const Value t78797 = p2_39119; ({ const Value t78798[] = {Value((-2.35)), Value(0.13), Value(function(w5284, "", 1, {}, 2))}; invoke(t78797, NM(410), SITE(49876), t78798, uint32_t(3)); }); });
for (Walk t78799(listed({Value(1.8), Value(2.5)})); t78799.next();) { Value a2_39127 = t78799.now();
(void)({ const Value t78800 = p2_39119; ({ const Value t78801[] = {a2_39127, Value(0.42), Value(0.29), Value(0.0), TX(1619), Value(0.016)}; invoke(t78800, NM(94), SITE(49877), t78801, uint32_t(6)); }); });
}
(void)({ const Value t78802 = p2_39119; ({ const Value t78803[] = {listed({listed({Value(1.8), Value(0.42)}), listed({Value(2.05), Value(0.42)}), listed({Value(2.36), Value(0.66)}), listed({Value(2.02), Value(0.68)}), listed({Value(1.8), Value(0.42)})}), TX(4081), Value(0.022)}; invoke(t78802, NM(168), SITE(49878), t78803, uint32_t(3)); }); });
(void)({ const Value t78804 = p2_39119; ({ const Value t78805[] = {listed({listed({Value(2.5), Value(0.42)}), listed({Value(2.34), Value(0.74)}), listed({Value(2.44), Value(0.78)})}), TX(4081), Value(0.022)}; invoke(t78804, NM(168), SITE(49879), t78805, uint32_t(3)); }); });
}
}
return undefined;
}
// function 154326
Value w5284(const Call& c) { (void)c;     Value p3_39125 = c[0]; 
(void)({ const Value t78817 = p3_39125; ({ const Value t78818[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.42), TX(4086), Value(1.0), Value(0.02)}; invoke(t78817, NM(108), SITE(49885), t78818, uint32_t(7)); }); });
(void)({ const Value t78819 = p3_39125; ({ const Value t78820[] = {Value(0.03), Value(0.12), Value(0.24), Value(0.22), TX(204), Value(1.0), Value(0.02)}; invoke(t78819, NM(108), SITE(49886), t78820, uint32_t(7)); }); });
{ double n3_39126 = 0.0;
for (; (n3_39126 < 4.0); (n3_39126 = (n3_39126 + 1.0))) {
(void)({ const Value t78822 = p3_39125; ({ const Value t78823[] = {Value((0.06 + (n3_39126 * 0.06))), Value(0.06), Value(0.014), TX(1644), Value(0.0)}; invoke(t78822, NM(94), SITE(49887), t78823, uint32_t(5)); }); });
} }
return undefined;
}
// function 154547
Value w5328(const Call& c) { Globals& G = *now_; (void)c;   const Value q2_39196 = c.fn->held_()[0];  Value p3_39199 = c[0]; 
return ({ const Value t79070[] = {p3_39199, q2_39196}; call(G.box4_1382, undefined, t79070, uint32_t(2)); });
}
// view 155888
Value w5458(const Call& c) { Globals& G = *now_; (void)c;   const Value P14_39586 = c.fn->held_()[0]; const Value end_39593 = c.fn->held_()[1]; const Value G15_39587 = c.fn->held_()[2];  Value t_39596 = c[0]; 
return listed({({ const Value t79914[] = {Value((num(get(P14_39586, NM(110), SITE(50505))) - 1.7)), Value((num(add(end_39593, get(G15_39587, NM(512), SITE(50506)))) / 2.0)), ({ const Value t79915[] = {t_39596, Value(3.4), Value(5.4)}; call(G.S19_4850, undefined, t79915, uint32_t(3)); })}; call(G.mix25_4845, undefined, t79914, uint32_t(3)); }), Value(1.2), Value(1.0)});
}
// function 156025
Value w5510(const Call& c) { Globals& G = *now_; (void)c;     Value p2_39739 = c[0]; 
return ({ const Value t80177[] = {p2_39739, Value(0.28)}; call(G.cheese_4855, undefined, t80177, uint32_t(2)); });
}
// at 156403
Value w5578(const Call& c) { Globals& G = *now_; (void)c;   const double cut3_40038 = num(c.fn->held_()[0]); const Value c2_40030 = c.fn->held_()[1]; const Value wx_40039 = c.fn->held_()[2]; const double dir_40040 = num(c.fn->held_()[3]); const double F6_40037 = num(c.fn->held_()[4]); const Value ex_40034 = c.fn->held_()[5]; const double y02_40041 = num(c.fn->held_()[6]); const double up6_40036 = num(c.fn->held_()[7]); const bool lift6_40035 = truthy(c.fn->held_()[8]); const double mouth2_40042 = num(c.fn->held_()[9]); const Value mx_40033 = c.fn->held_()[10]; const Value d_40032 = c.fn->held_()[11]; const Value G15_40031 = c.fn->held_()[12];  Value t_40044 = c[0]; 
if (less(t_40044, Value(cut3_40038), 0)) {
{
double run9_40050 = ({ Value t80766 = ({ const Value t80764[] = {t_40044, Value(0.6), Value(0.75)}; call(G.S21_4908, undefined, t80764, uint32_t(3)); }); (num(t80766) * (1.0 - (0.55 * num(({ const Value t80765[] = {t_40044, Value(1.5), Value(cut3_40038)}; call(G.S21_4908, undefined, t80765, uint32_t(3)); }))))); }); Value m4_40051 = ({ Value t80767 = get(c2_40030, NM(891), SITE(51078)); Value t80768 = listed({listed({Value(0.0), wx_40039, TX(1409), made(SHAPE(98), {TX(3788)})}), listed({Value(0.9), wx_40039, TX(51), made(SHAPE(98), {TX(772)})})}); f5117(t_40044, t80767, t80768, made(SHAPE(947), {Value(dir_40040), Value(F6_40037)})); });
if (less(t_40044, Value(0.9), 0)) {
(void)({ double t80770 = (num(ex_40034) - (dir_40040 * 0.12)); f5118(m4_40051, Value(t80770), Value((Jmin(y02_40041, (F6_40037 + 1.92)) + (0.03 * num(({ const Value t80769[] = {Value(Jmin(num(t_40044), 0.6)), Value(0.02)}; call(G.swing2_4685, undefined, t80769, uint32_t(2)); }))))), undefined); });
}
return made(SHAPE(948), {made(SHAPE(241), {Value(up6_40036)}), Value(up6_40036), Value(!lift6_40035), listed({m4_40051}), listed({Value(function(w5579, "", 1, {ex_40034, Value(F6_40037), Value(lift6_40035), t_40044, Value(run9_40050), Value(y02_40041), Value(mouth2_40042)}, 2))})});
}
}
double u_40045 = (num(t_40044) - cut3_40038); Value m3_40046 = ({ Value t80771 = get(c2_40030, NM(891), SITE(51079)); Value t80772 = listed({listed({Value(0.0), mx_40033, TX(3938)})}); f5117(Value(u_40045), t80771, t80772, made(SHAPE(177), {Value((-num(d_40032)))})); }); double tilt2_40047 = ({ Value t80775 = ({ const Value t80773[] = {Value(u_40045), Value(0.25), Value(0.6)}; call(G.S21_4908, undefined, t80773, uint32_t(3)); }); (num(t80775) * (1.0 - num(({ const Value t80774[] = {Value(u_40045), Value(1.7), Value(2.0)}; call(G.S21_4908, undefined, t80774, uint32_t(3)); })))); }); double hx7_40048 = (num(mx_40033) - (num(d_40032) * 0.42)); Value hy2_40049 = ({ const Value t80776[] = {Value(1.18), add(get(G15_40031, NM(2123), SITE(51080)), Value(0.34)), ({ const Value t80777[] = {Value(u_40045), Value(0.1), Value(0.4)}; call(G.S21_4908, undefined, t80777, uint32_t(3)); })}; call(G.mix27_4904, undefined, t80776, uint32_t(3)); });
(void)f5118(m3_40046, Value(hx7_40048), hy2_40049, made(SHAPE(923), {Value(1.0), Value((-0.12))}));
return made(SHAPE(949), {made(SHAPE(950), {Value((1.0 - num(({ const Value t80778[] = {Value(u_40045), Value(1.9), Value(2.2)}; call(G.S21_4908, undefined, t80778, uint32_t(3)); }))))}), listed({m3_40046}), listed({Value(function(w5582, "", 1, {Value(hx7_40048), hy2_40049, c2_40030, Value(tilt2_40047), d_40032, G15_40031}, 2))})});
}
// engineOut 156473
Value f5596(Value c2_40098) { Globals& G = *now_; 
const Value t80866 = c2_40098; needObject(t80866); Value G15_40099 = get(t80866, NM(404), SITE(51123));
if (truthy(({ const Value t80867 = get(G15_40099, NM(2111), SITE(51124)); !truthy(t80867) ? t80867 : Value(!equal(get(G15_40099, NM(9), SITE(51125)), TX(1276))); }))) {
return f5599(c2_40098, TX(1101));
}
double y02_40100 = (equal(get(G15_40099, NM(9), SITE(51126)), TX(1276)) ? 0.7 : 0.24); Value clear2_40101 = add(get(G15_40099, NM(2123), SITE(51127)), Value(0.12)); const Value t80869 = ({ const Value t80868[] = {G15_40099}; call(G.arch3_4917, undefined, t80868, uint32_t(1)); }); needObject(t80869); Value d_40102 = get(t80869, NM(768), SITE(51128)); Value i_40103 = get(G15_40099, NM(92), SITE(51129));
return made(SHAPE(828), {TX(1101), listed({({ Value t80870 = get(G15_40099, NM(1865), SITE(51130)); add(t80870, Value((num(d_40102) * 0.9))); }), Value(1.25), Value(1.35)}), Value(5.0), listed({Value(1.4), Value(4.0)}), listed({listed({Value(1.0), get(c2_40098, NM(891), SITE(51131)), TX(1101)})}), ({ Arr* t80871 = array(3); t80871->push(listed({Value(0.3), TX(4368), Value((-4.0))})); spread(t80871, ({ const Value t80872[] = {({ const Value t80873[] = {Value(0.0), Value(2.5)}; call(G.strokes_4687, undefined, t80873, uint32_t(2)); }), TX(197)}; call(G.cue_4690, undefined, t80872, uint32_t(2)); })); t80871->push(listed({Value(2.97), TX(3795), Value(0.0), Value(0.5), Value(4.24)})); Value{t80871}; }), Value(function(w5597, "at", 1, {Value(y02_40100), clear2_40101, c2_40098, G15_40099, d_40102, i_40103}, 0))});
}
Value w5596(const Call& c) { (void)c;  return Value(f5596(c[0])); }
// seeded2 157491
Value f5669(double s2_40414_p) { Box* s2_40414 = box(Value(s2_40414_p)); 
return Value(function(w5670, "", 0, {Value(reinterpret_cast<uint64_t>(s2_40414), 0)}, 2));
}
// function 159670
Value w5773(const Call& c) { (void)c;   const Value f3_40815 = c.fn->held_()[0];  Value o_40821 = c[0]; 
return Value(({ Value t82112 = get(o_40821, NM(1), SITE(52027)); equal(t82112, get(f3_40815, NM(1), SITE(52028))); }));
}
// function 167171
Value w5821(const Call& c) { Globals& G = *now_; (void)c;     const Value t82719 = listOf(c[0]); Value k_41028 = element(t82719, 0.0); Value v_41029 = element(t82719, 1.0); 
return ({ const Value t82720 = G.host3_5313; ({ const Value t82721[] = {TX(2631), made(SHAPE(1029), {k_41028, Value((truthy(({ const Value t82724 = ({ const Value t82722 = G.MUTE_5356; ({ const Value t82723[] = {k_41028}; invoke(t82722, NM(10), SITE(52592), t82723, uint32_t(1)); }); }); !truthy(t82724) ? t82724 : call(G.mutedHere_5357, undefined, nullptr, uint32_t(0)); })) ? 0.0 : num(v_41029)))})}; invoke(t82720, NM(2269), SITE(52593), t82721, uint32_t(2)); }); });
}
// start 143
Value w5927(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value ts_41303 = c[0]; 
if (!truthy(get(self, NM(81), SITE(54349)))) {
return undefined;
}
Value t_41304 = ({ const Value t84334 = ({ const Value t84333 = call(G.now_7, undefined, nullptr, uint32_t(0)); set(self, NM(2414), t84333, SITE(54350)); t84333; }); set(self, NM(1120), t84334, SITE(54351)); t84334; }); double gap3_41305 = (truthy(get(self, NM(1253), SITE(54353))) ? (num(ts_41303) - num(get(self, NM(1253), SITE(54352)))) : 0.0);
(void)({ const Value t84335 = ts_41303; set(self, NM(1253), t84335, SITE(54354)); t84335; });
(void)({ const Value t84336 = Value(object()); set(self, NM(584), t84336, SITE(54355)); t84336; });
if (truthy(get(self, NM(2415), SITE(54356)))) {
{
const Value t84337 = get(self, NM(2415), SITE(54357)); needObject(t84337); Value g_41306 = get(t84337, NM(201), SITE(54358)); Value s2_41307 = get(t84337, NM(64), SITE(54359));
{ try {
if (({ Value t84341 = ({ const Value t84339 = g_41306; ({ const Value t84340[] = {s2_41307, get(g_41306, NM(2416), SITE(54360))}; invoke(t84339, NM(2417), SITE(54361), t84340, uint32_t(2)); }); }); !equal(t84341, get(g_41306, NM(2418), SITE(54362))); })) {
({ const Value t84342 = self; const Value t84344 = get(t84342, NM(1368), SITE(54363)); const double t84345 = (num(t84344) + 1.0); set(t84342, NM(1368), Value(t84345), SITE(54364)); t84345; });
}
(void)({ const Value t84346 = g_41306; ({ const Value t84347[] = {s2_41307}; invoke(t84346, NM(2419), SITE(54365), t84347, uint32_t(1)); }); });
}
 catch (Thrown& t84338) { (void)t84338; 
} }
(void)({ const Value t84348 = null; set(self, NM(2415), t84348, SITE(54366)); t84348; });
}
}
if ((((gap3_41305 > 0.0) && (gap3_41305 < 60000.0)) && !truthy(get(global(NM(31), SITE(54367)), NM(933), SITE(54368))))) {
{
(void)({ const Value t84349 = get(self, NM(1288), SITE(54369)); ({ const Value t84350[] = {Value(gap3_41305)}; invoke(t84349, NM(5), SITE(54370), t84350, uint32_t(1)); }); });
if ((gap3_41305 > 250.0)) {
(void)({ const Value t84351 = self; ({ const Value t84352[] = {TX(4883), made(SHAPE(1058), {Value(Jround(gap3_41305)), get(self, NM(1182), SITE(54371))})}; invoke(t84351, NM(1985), SITE(54372), t84352, uint32_t(2)); }); });
} else {
if (((gap3_41305 > 28.0) && less(lengthOf(get(self, NM(503), SITE(54373)), SITE(54374)), Value(12.0), 0))) {
(void)({ const Value t84353 = get(self, NM(503), SITE(54375)); ({ const Value t84354[] = {({ Arr* t84355 = array(2); t84355->push(Value(Jround(gap3_41305))); spread(t84355, ({ const Value t84356 = get(self, NM(1182), SITE(54376)); truthy(t84356) ? t84356 : Value(array()); })); Value{t84355}; })}; invoke(t84353, NM(5), SITE(54377), t84354, uint32_t(1)); }); });
}
}
}
}
(void)({ t_41304; undefined; });
return undefined;
}
// off 371
Value w5957(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const double t84627 = 0.0; set(self, NM(104), Value(t84627), SITE(54649)); t84627; });
(void)({ const double t84628 = 0.0; set(self, NM(117), Value(t84628), SITE(54650)); t84628; });
(void)({ const double t84629 = 0.0; set(self, NM(1495), Value(t84629), SITE(54651)); t84629; });
(void)({ const bool t84630 = false; set(self, NM(1016), Value(t84630), SITE(54652)); t84630; });
(void)({ const double t84631 = 0.0; set(self, NM(502), Value(t84631), SITE(54653)); t84631; });
(void)({ const Value t84632 = TX(26); set(self, NM(60), t84632, SITE(54654)); t84632; });
return undefined;
}
// tail 1081
Value w6020(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_41840 = c[0]; Value x_41841 = c[1]; Value y_41842 = c[2]; Value k_41843 = c[3]; Value len_41844 = c[4]; Value dark4_41845 = c[5]; 
if (!truthy(get(self, NM(970), SITE(55324)))) {
return undefined;
}
const Value t85494 = get(self, NM(970), SITE(55325)); needObject(t85494); Value css11_41846 = get(t85494, NM(198), SITE(55326)); Value RED18_41847 = get(t85494, NM(1315), SITE(55327));
double n3_41848 = ({ double t85495 = (num(get(self, NM(5), SITE(55328))) * 0.6); (t85495 + (num(get(get(self, NM(155), SITE(55329)), NM(0), SITE(55330))) * 0.7)); }); double l_41849 = ({ double t85499 = ({ double t85498 = (({ Value t85496 = get(self, NM(1437), SITE(55331)); (num(t85496) * std::fabs(num(get(self, NM(150), SITE(55332))))); }) * num(k_41843)); (t85498 * ((0.1 * num(({ const Value t85497[] = {Value(std::fabs(num(get(self, NM(150), SITE(55333))))), Value(40.0), Value(80.0)}; call(G.ease_28, undefined, t85497, uint32_t(3)); }))) + (0.55 * n3_41848))); }); (t85499 * (truthy(dark4_41845) ? 1.0 : 0.55)); });
if (((l_41849 < 4.0) || less(get(self, NM(150), SITE(55334)), Value(1.0), 0))) {
return undefined;
}
Value g_41850 = ({ const Value t85500 = c2_41840; ({ const Value t85501[] = {Value((num(x_41841) - ((num(len_41844) * 0.49) * num(k_41843)))), Value(0.0), Value(((num(x_41841) - ((num(len_41844) * 0.49) * num(k_41843))) - l_41849)), Value(0.0)}; invoke(t85500, NM(233), SITE(55335), t85501, uint32_t(4)); }); });
(void)({ const Value t85502 = g_41850; ({ const Value t85503[] = {Value(0.0), ({ const Value t85504[] = {RED18_41847, Value((truthy(dark4_41845) ? 0.7 : 0.38))}; call(css11_41846, undefined, t85504, uint32_t(2)); })}; invoke(t85502, NM(234), SITE(55336), t85503, uint32_t(2)); }); });
(void)({ const Value t85505 = g_41850; ({ const Value t85506[] = {Value(1.0), ({ const Value t85507[] = {RED18_41847, Value(0.0)}; call(css11_41846, undefined, t85507, uint32_t(2)); })}; invoke(t85505, NM(234), SITE(55337), t85506, uint32_t(2)); }); });
(void)({ const Value t85508 = g_41850; set(c2_41840, NM(49), t85508, SITE(55338)); t85508; });
(void)({ const Value t85509 = c2_41840; ({ const Value t85510[] = {Value(((num(x_41841) - ((num(len_41844) * 0.49) * num(k_41843))) - l_41849)), Value((num(y_41842) - (0.8 * num(k_41843)))), Value(l_41849), Value(1.8)}; invoke(t85509, NM(243), SITE(55339), t85510, uint32_t(4)); }); });
return undefined;
}
// finer 1257
Value w6040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value cap4_41918 = (truthy(get(self, NM(2432), SITE(55444))) ? get(self, NM(521), SITE(55442)) : get(self, NM(38), SITE(55443)));
return (truthy(get(self, NM(2478), SITE(55449))) ? cap4_41918 : Value(({ double t85628 = ({ double t85627 = Jmin(num(cap4_41918), num(get(self, NM(1529), SITE(55445)))); Jmax(t85627, (num(cap4_41918) * num(get(self, NM(117), SITE(55446))))); }); (t85628 * num((truthy(get(self, NM(2432), SITE(55448))) ? get(G.WARM_121, NM(117), SITE(55447)) : Value(1.0)))); })));
}
// back 2865
Value w6210(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1]; const Value clk2_42348 = c.fn->held_()[2];  Value p_42784 = c[0]; Value S37_42785 = c[1]; Value D9_42786 = c[2]; 
Value W8_42787 = TX(5330); Value st4_42788 = made(SHAPE(1129), {Value(0.74), Value(0.15), Value(0.8), Value(0.1)});
(void)({ const Value t87839 = p_42784; ({ const Value t87840[] = {row({-178.0, 74.0, -172.0, -20.0, -140.0, -76.0, -40.0, -94.0, 60.0, -92.0, 142.0, -72.0, 172.0, -20.0, 178.0, 74.0, 160.0, 92.0, -160.0, 92.0}), row({14.0, 44.0, 50.0, 60.0, 60.0, 50.0, 44.0, 14.0, 12.0, 12.0}), ({ const Value t87841 = p_42784; ({ const Value t87842[] = {Value(0.0), Value((-94.0)), Value(0.0), Value(92.0), TX(5331), TX(5332), TX(238)}; invoke(t87841, NM(1044), SITE(57105), t87842, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t87839, NM(250), SITE(57106), t87840, uint32_t(5)); }); });
(void)({ const Value t87843 = p_42784; ({ const Value t87844[] = {row({-168.0, 70.0, -162.0, -17.0, -133.0, -67.0, -38.0, -84.0, 58.0, -82.0, 134.0, -64.0, 162.0, -17.0, 168.0, 70.0, 154.0, 82.0, -154.0, 82.0}), row({10.0, 38.0, 44.0, 54.0, 54.0, 44.0, 38.0, 10.0, 9.0, 9.0}), TX(5333), TX(5028), Value(1.2)}; invoke(t87843, NM(250), SITE(57107), t87844, uint32_t(5)); }); });
for (Walk t87845(listed({listed({Value((-98.0)), Value(6.0), Value(61.0)}), listed({Value(28.0), Value(2.0), Value(61.0)})})); t87845.next();) { const Value t87846 = listOf(t87845.now()); Value X_42789 = element(t87846, 0.0); Value y_42790 = element(t87846, 1.0); Value r_42791 = element(t87846, 2.0);
{
(void)({ const Value t87847 = p_42784; ({ const Value t87848[] = {X_42789, y_42790, add(r_42791, Value(2.0)), TX(5028)}; invoke(t87847, NM(215), SITE(57108), t87848, uint32_t(4)); }); });
(void)({ const Value t87849 = p_42784; ({ const Value t87850[] = {X_42789, y_42790, r_42791, TX(5334), TX(5335)}; invoke(t87849, NM(663), SITE(57109), t87850, uint32_t(5)); }); });
(void)({ const Value t87851 = p_42784; ({ const Value t87852[] = {X_42789, y_42790, Value((num(r_42791) - 0.6)), Value(0.8), TX(5336)}; invoke(t87851, NM(313), SITE(57110), t87852, uint32_t(5)); }); });
}
}
(void)({ const Value t87853 = p_42784; ({ const Value t87854[] = {S37_42785, Value(58.0), made(SHAPE(1105), {listed({Value(9.0), Value(5.0), Value(0.0)}), listed({Value(2.4), Value(1.3), Value(0.0)}), listed({W8_42787, W8_42787, W8_42787}), TX(5337)})}; invoke(t87853, NM(2522), SITE(57111), t87854, uint32_t(3)); }); });
(void)({ const Value t87855 = p_42784; ({ const Value t87856[] = {S37_42785, get(S37_42785, NM(1080), SITE(57112)), get(S37_42785, NM(260), SITE(57113)), Value(57.0), Value(3.2), TX(5338)}; invoke(t87855, NM(883), SITE(57114), t87856, uint32_t(6)); }); });
(void)({ const Value t87857 = p_42784; ({ const Value t87858[] = {S37_42785, Value(41.0), Value(13.0), W8_42787, made(SHAPE(1106), {st4_42788, TX(5339)})}; invoke(t87857, NM(2523), SITE(57115), t87858, uint32_t(5)); }); });
(void)({ const Value t87859 = p_42784; ({ const Value t87860[] = {add(add(TX(5044), get(S37_42785, NM(2524), SITE(57116))), TX(5058)), Value((-98.0)), Value(42.0), Value(6.6), W8_42787, made(SHAPE(1109), {Value(46.0)})}; invoke(t87859, NM(570), SITE(57117), t87860, uint32_t(6)); }); });
(void)({ const Value t87861[] = {p_42784, Value(28.0), Value(2.0), Value(58.0), Value(f6147(D9_42786)), made(SHAPE(1130), {Value((-126.0)), Value(126.0), Value(8.4), st4_42788, listed({Value(0.13), Value(0.08)}), listed({Value(2.4), Value(1.2)}), Value(0.71), Value(0.3)})}; call(figured_42376, undefined, t87861, uint32_t(6)); });
(void)({ const Value t87862 = p_42784; ({ const Value t87863[] = {get(U2_42359, NM(97), SITE(57118)), Value(28.0), Value((-17.0)), Value(6.6), W8_42787}; invoke(t87862, NM(570), SITE(57119), t87863, uint32_t(5)); }); });
for (Walk t87864(get(self, NM(1136), SITE(57120))); t87864.next();) { const Value t87865 = listOf(t87864.now()); Value X_42792 = element(t87865, 0.0); Value y_42793 = element(t87865, 1.0); Value n3_42794 = element(t87865, 2.0); Value l_42795 = element(t87865, 3.0); Value r_42796 = element(t87865, 4.0);
{
(void)({ const Value t87866 = p_42784; ({ const Value t87867[] = {X_42792, y_42793, Value(32.0), TX(5028)}; invoke(t87866, NM(215), SITE(57121), t87867, uint32_t(4)); }); });
(void)({ const Value t87868 = p_42784; ({ const Value t87869[] = {X_42792, y_42793, Value(30.4), TX(5334), TX(5335)}; invoke(t87868, NM(663), SITE(57122), t87869, uint32_t(5)); }); });
{ double k_42797 = 0.0;
for (; (k_42797 <= 4.0); (k_42797 = (k_42797 + 1.0))) {
{
Value w_42798 = ({ const Value t87871[] = {Value(((-60.0) + (k_42797 * 30.0)))}; call(clk2_42348, undefined, t87871, uint32_t(1)); }); double c2_42799 = std::cos(num(w_42798)); double s2_42800 = std::sin(num(w_42798)); bool hot3_42801 = (equal(n3_42794, TX(5002)) ? (k_42797 == 4.0) : (k_42797 == 0.0));
(void)({ const Value t87872 = p_42784; ({ const Value t87873[] = {(hot3_42801 ? TX(5337) : W8_42787), Value((truthy(Jmod(k_42797, 2.0)) ? 1.1 : 2.2)), add(X_42792, Value((c2_42799 * 27.0))), add(add(y_42793, Value(4.0)), Value((s2_42800 * 27.0))), add(X_42792, Value((c2_42799 * 20.0))), add(add(y_42793, Value(4.0)), Value((s2_42800 * 20.0)))}; invoke(t87872, NM(204), SITE(57123), t87873, uint32_t(6)); }); });
}
} }
(void)({ const Value t87874 = p_42784; ({ const Value t87875[] = {l_42795, Value((num(X_42792) - 20.0)), add(y_42793, Value(12.0)), Value(7.0), W8_42787, st4_42788}; invoke(t87874, NM(2521), SITE(57124), t87875, uint32_t(6)); }); });
(void)({ const Value t87876 = p_42784; ({ const Value t87877[] = {r_42796, add(X_42792, Value(20.0)), add(y_42793, Value(12.0)), Value(7.0), W8_42787, st4_42788}; invoke(t87876, NM(2521), SITE(57125), t87877, uint32_t(6)); }); });
(void)({ const Value t87878 = p_42784; ({ const Value t87879[] = {n3_42794, X_42792, add(y_42793, Value(19.0)), Value(6.0), W8_42787, made(SHAPE(1109), {Value(28.0)})}; invoke(t87878, NM(570), SITE(57126), t87879, uint32_t(6)); }); });
}
}
return undefined;
}
// back 3182
Value w6237(const Call& c) { (void)c; Value self = c.self;  const Value figured_42376 = c.fn->held_()[0]; const Value U2_42359 = c.fn->held_()[1];  Value p_42979 = c[0]; Value S37_42980 = c[1]; Value D9_42981 = c[2]; 
Value I2_42982 = TX(5094); Value st4_42983 = made(SHAPE(1080), {Value(0.6), Value(0.15), Value(0.9)}); const Value t88318 = listOf(get(self, NM(749), SITE(57385))); Value X_42984 = element(t88318, 0.0); Value Y_42985 = element(t88318, 1.0); Value w_42986 = element(t88318, 2.0); Value h4_42987 = element(t88318, 3.0);
(void)({ const Value t88319 = p_42979; ({ const Value t88320[] = {row({-166.0, 92.0, -164.0, -20.0, -136.0, -74.0, -96.0, -96.0, -56.0, -96.0, 0.0, -82.0, 56.0, -96.0, 96.0, -96.0, 136.0, -74.0, 164.0, -20.0, 166.0, 92.0}), row({12.0, 44.0, 36.0, 30.0, 30.0, 26.0, 30.0, 30.0, 36.0, 44.0, 12.0}), ({ const Value t88321 = p_42979; ({ const Value t88322[] = {Value(0.0), Value((-96.0)), Value(0.0), Value(92.0), TX(5414), TX(5415), TX(5155)}; invoke(t88321, NM(1044), SITE(57386), t88322, uint32_t(7)); }); }), TX(5054), Value(1.4)}; invoke(t88319, NM(250), SITE(57387), t88320, uint32_t(5)); }); });
(void)({ const Value t88323 = p_42979; ({ const Value t88324[] = {row({-155.0, 88.0, -153.0, -18.0, -128.0, -66.0, -92.0, -86.0, -58.0, -86.0, 0.0, -72.0, 58.0, -86.0, 92.0, -86.0, 128.0, -66.0, 153.0, -18.0, 155.0, 88.0}), row({8.0, 38.0, 32.0, 28.0, 28.0, 24.0, 28.0, 28.0, 32.0, 38.0, 8.0}), ({ const Value t88325 = p_42979; ({ const Value t88326[] = {Value(0.0), Value((-86.0)), Value(0.0), Value(88.0), TX(5416), TX(5417), TX(5418)}; invoke(t88325, NM(1044), SITE(57388), t88326, uint32_t(7)); }); }), TX(5028), Value(1.2)}; invoke(t88323, NM(250), SITE(57389), t88324, uint32_t(5)); }); });
for (Walk t88327(listed({listed({Value((-76.0)), Value((-12.0)), Value(67.0)}), get(self, NM(69), SITE(57390))})); t88327.next();) { const Value t88328 = listOf(t88327.now()); Value x_42991 = element(t88328, 0.0); Value y_42992 = element(t88328, 1.0); Value r4_42993 = element(t88328, 2.0);
{
(void)({ const Value t88329 = p_42979; ({ const Value t88330[] = {x_42991, y_42992, add(r4_42993, Value(3.4)), TX(5419)}; invoke(t88329, NM(215), SITE(57391), t88330, uint32_t(4)); }); });
(void)({ const Value t88331 = p_42979; ({ const Value t88332[] = {x_42991, y_42992, add(r4_42993, Value(2.0)), ({ const Value t88333 = p_42979; ({ const Value t88334[] = {x_42991, y_42992, add(r4_42993, Value(2.0))}; invoke(t88333, NM(1672), SITE(57392), t88334, uint32_t(3)); }); })}; invoke(t88331, NM(215), SITE(57393), t88332, uint32_t(4)); }); });
(void)({ const Value t88335 = p_42979; ({ const Value t88336[] = {x_42991, y_42992, r4_42993, TX(5420), TX(5421)}; invoke(t88335, NM(663), SITE(57394), t88336, uint32_t(5)); }); });
}
}
(void)({ const Value t88337 = p_42979; ({ const Value t88338[] = {S37_42980, get(S37_42980, NM(1080), SITE(57395)), get(S37_42980, NM(260), SITE(57396)), Value(63.0), Value(5.0), TX(5422)}; invoke(t88337, NM(883), SITE(57397), t88338, uint32_t(6)); }); });
(void)({ const Value t88339 = p_42979; ({ const Value t88340[] = {S37_42980, Value(65.0), made(SHAPE(1105), {listed({Value(10.0), Value(6.0), Value(0.0)}), listed({Value(2.6), Value(1.3), Value(0.0)}), listed({I2_42982, I2_42982, I2_42982}), TX(5423)})}; invoke(t88339, NM(2522), SITE(57398), t88340, uint32_t(3)); }); });
(void)({ const Value t88341 = p_42979; ({ const Value t88342[] = {S37_42980, Value(45.0), Value(11.4), I2_42982, made(SHAPE(1106), {st4_42983, TX(5424)})}; invoke(t88341, NM(2523), SITE(57399), t88342, uint32_t(5)); }); });
(void)({ const Value t88343 = p_42979; ({ const Value t88344[] = {TX(4972), Value((-76.0)), Value(14.0), Value(6.6), TX(5425), made(SHAPE(1109), {Value(34.0)})}; invoke(t88343, NM(570), SITE(57400), t88344, uint32_t(6)); }); });
(void)({ const Value t88345 = p_42979; ({ const Value t88346[] = {add(TX(5044), get(S37_42980, NM(2524), SITE(57401))), Value((-76.0)), Value(22.6), Value(6.0), TX(5425), made(SHAPE(1109), {Value(34.0)})}; invoke(t88345, NM(570), SITE(57402), t88346, uint32_t(6)); }); });
const Value t88347 = listOf(get(self, NM(69), SITE(57403))); Value a2_42988 = element(t88347, 0.0); Value b_42989 = element(t88347, 1.0); Value r_42990 = element(t88347, 2.0);
(void)({ const Value t88348[] = {p_42979, a2_42988, b_42989, r_42990, Value(280.0), made(SHAPE(1133), {Value((-134.0)), Value(134.0), Value(40.0), Value(9.4), st4_42983, I2_42982, listed({Value(0.15), Value(0.09)}), listed({Value(2.4), Value(1.2)}), Value(0.68)})}; call(figured_42376, undefined, t88348, uint32_t(6)); });
(void)({ const Value t88349 = p_42979; ({ const Value t88350[] = {get(U2_42359, NM(97), SITE(57404)), a2_42988, add(b_42989, Value(27.0)), Value(6.6), TX(5425), made(SHAPE(1109), {Value(34.0)})}; invoke(t88349, NM(570), SITE(57405), t88350, uint32_t(6)); }); });
(void)({ const Value t88351 = p_42979; ({ const Value t88352[] = {Value(((num(X_42984) - (num(w_42986) / 2.0)) - 3.0)), Value(((num(Y_42985) - (num(h4_42987) / 2.0)) - 3.0)), add(w_42986, Value(6.0)), add(h4_42987, Value(6.0)), Value(5.0), TX(5094), TX(5054)}; invoke(t88351, NM(212), SITE(57406), t88352, uint32_t(7)); }); });
(void)({ const Value t88353 = p_42979; ({ const Value t88354[] = {Value((num(X_42984) - (num(w_42986) / 2.0))), Value((num(Y_42985) - (num(h4_42987) / 2.0))), w_42986, h4_42987, Value(3.0), TX(5426), TX(5427)}; invoke(t88353, NM(212), SITE(57407), t88354, uint32_t(7)); }); });
return undefined;
}
// live 3688
Value w6280(const Call& c) { (void)c; Value self = c.self;  const Value clamp52_42350 = c.fn->held_()[0]; const Value volt2_42356 = c.fn->held_()[1]; const Value fuel2_42354 = c.fn->held_()[2]; const Value water5_42353 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value SANS3_42361 = c.fn->held_()[5]; const Value U2_42359 = c.fn->held_()[6];  Value p_43317 = c[0]; Value S37_43318 = c[1]; Value D9_43319 = c[2]; Value v_43320 = c[3]; 
Value t_43321 = get(v_43320, NM(104), SITE(57837)); Value N8_43322 = TX(5545); Value H6_43323 = TX(366);
(void)({ const Value t89128 = listed({({ const Value t89119[] = {Value((num(({ const Value t89120 = get(t_43321, NM(1863), SITE(57838)); truthy(t89120) ? t89120 : Value(0.0); })) / 1.2)), Value(0.0), Value(1.05)}; call(clamp52_42350, undefined, t89119, uint32_t(3)); }), ({ const Value t89121[] = {t_43321}; call(volt2_42356, undefined, t89121, uint32_t(1)); }), ({ const Value t89122[] = {t_43321, D9_43319}; call(fuel2_42354, undefined, t89122, uint32_t(2)); }), ({ const Value t89123[] = {t_43321}; call(water5_42353, undefined, t89123, uint32_t(1)); }), ({ const Value t89124[] = {Value((num(({ const Value t89125 = get(t_43321, NM(2511), SITE(57839)); truthy(t89125) ? t89125 : Value(0.0); })) / 8.0))}; call(clamp52_42350, undefined, t89124, uint32_t(1)); }), ({ const Value t89126[] = {Value(((num(({ const Value t89127 = get(t_43321, NM(2274), SITE(57840)); !t89127.none() ? t89127 : Value(20.0); })) - 40.0) / 120.0))}; call(clamp52_42350, undefined, t89126, uint32_t(1)); })}); ({ const Value t89129[] = {Value(function(w6281, "", 2, {p_43317, clk2_42348, clamp52_42350, N8_43322, H6_43323, self}, 2))}; invoke(t89128, NM(12), SITE(57841), t89129, uint32_t(1)); }); });
(void)({ const Value t89130 = p_43317; ({ const Value t89131[] = {Value(((-74.0) - 14.0)), Value(20.4), Value(28.0), Value(11.0), Value(1.0), TX(5130), TX(5546), Value(0.6)}; invoke(t89130, NM(212), SITE(57842), t89131, uint32_t(8)); }); });
(void)({ const Value t89132 = p_43317; ({ const Value t89133[] = {get(v_43320, NM(881), SITE(57843)), Value((-74.0)), Value(26.0), Value(7.4), ({ const Value t89134 = v_43320; ({ const Value t89135[] = {TX(5547), TX(5548)}; invoke(t89134, NM(205), SITE(57844), t89135, uint32_t(2)); }); }), ({ Obj* t89136 = object(2); copyInto(t89136, SANS3_42361); t89136->put(NM(2493), Value(24.0)); Value{t89136}; })}; invoke(t89132, NM(2521), SITE(57845), t89133, uint32_t(6)); }); });
(void)({ const Value t89137 = p_43317; ({ const Value t89138[] = {Value((74.0 - 8.0)), Value(20.4), Value(16.0), Value(11.0), Value(1.0), TX(5130), TX(5546), Value(0.6)}; invoke(t89137, NM(212), SITE(57846), t89138, uint32_t(8)); }); });
(void)({ const Value t89139 = p_43317; ({ const Value t89140[] = {get(v_43320, NM(57), SITE(57847)), Value(74.0), Value(26.0), Value(7.4), ({ const Value t89141 = v_43320; ({ const Value t89142[] = {TX(5547), TX(5548)}; invoke(t89141, NM(205), SITE(57848), t89142, uint32_t(2)); }); }), ({ Obj* t89143 = object(2); copyInto(t89143, SANS3_42361); t89143->put(NM(2493), Value(12.0)); Value{t89143}; })}; invoke(t89139, NM(2521), SITE(57849), t89140, uint32_t(6)); }); });
for (Walk t89144(listed({listed({Value((-74.0)), ({ const Value t89146[] = {Value(((-90.0) + (270.0 * num(f6151(v_43320, 240.0, clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89146, uint32_t(1)); })}), listed({Value(74.0), ({ const Value t89147 = p_43317; ({ const Value t89148[] = {S37_43318, get(v_43320, NM(28), SITE(57850))}; invoke(t89147, NM(1370), SITE(57851), t89148, uint32_t(2)); }); })})})); t89144.next();) { const Value t89145 = listOf(t89144.now()); Value X_43329 = element(t89145, 0.0); Value w_43330 = element(t89145, 1.0);
{
(void)({ const Value t89149 = p_43317; ({ const Value t89150[] = {X_43329, Value(8.0), w_43330, TX(5076), Value(44.0), Value(3.0), N8_43322, Value(9.0)}; invoke(t89149, NM(527), SITE(57852), t89150, uint32_t(8)); }); });
(void)({ const Value t89151 = p_43317; ({ const Value t89152[] = {X_43329, Value(8.0), Value(6.4), H6_43323}; invoke(t89151, NM(215), SITE(57853), t89152, uint32_t(4)); }); });
(void)({ const Value t89153 = p_43317; ({ const Value t89154[] = {X_43329, Value(8.0), Value(6.4), Value(0.7), TX(5549)}; invoke(t89153, NM(313), SITE(57854), t89154, uint32_t(5)); }); });
}
}
return undefined;
}
// live 4129
Value w6323(const Call& c) { (void)c;   const Value clamp52_42350 = c.fn->held_()[0]; const Value fuel2_42354 = c.fn->held_()[1]; const Value W0_42371 = c.fn->held_()[2]; const Value SOFT7_42365 = c.fn->held_()[3]; const Value clk2_42348 = c.fn->held_()[4]; const Value U2_42359 = c.fn->held_()[5];  Value p_43614 = c[0]; Value S37_43615 = c[1]; Value D9_43616 = c[2]; Value v_43617 = c[3]; 
Value t_43618 = get(v_43617, NM(104), SITE(58235)); Value f3_43619 = ({ const Value t89807[] = {({ const Value t89808[] = {t_43618, D9_43616}; call(fuel2_42354, undefined, t89808, uint32_t(2)); })}; call(clamp52_42350, undefined, t89807, uint32_t(1)); }); Value R3_43620 = TX(5185);
(void)({ const Value t89809 = p_43614; ({ const Value t89810[] = {Value(138.6), Value((70.0 - (68.0 * num(f3_43619)))), Value(5.8), Value((68.0 * num(f3_43619))), TX(5627)}; invoke(t89809, NM(235), SITE(58236), t89810, uint32_t(5)); }); });
(void)({ const Value t89811 = p_43614; ({ const Value t89812[] = {Value(138.6), Value((69.0 - (68.0 * num(f3_43619)))), Value(5.8), Value(1.6), TX(5628)}; invoke(t89811, NM(235), SITE(58237), t89812, uint32_t(5)); }); });
(void)({ const Value t89813 = p_43614; ({ const Value t89814[] = {Value((-146.0)), Value(18.0), Value(5.6), TX(5629), ({ const Value t89815 = get(v_43617, NM(81), SITE(58238)); !truthy(t89815) ? t89815 : Value(!truthy(get(t_43618, NM(2273), SITE(58239)))); }), TX(5620)}; invoke(t89813, NM(225), SITE(58240), t89814, uint32_t(6)); }); });
(void)f6146(p_43614, get(v_43617, NM(881), SITE(58241)), Value((-64.0)), Value(33.0), 14.0, 3.0, undefined, undefined, SOFT7_42365);
(void)({ const Value t89816 = p_43614; ({ const Value t89817[] = {get(v_43617, NM(57), SITE(58242)), Value(72.0), Value(48.0), Value(15.0), ({ const Value t89818 = v_43617; ({ const Value t89819[] = {W0_42371, TX(5630)}; invoke(t89818, NM(205), SITE(58243), t89819, uint32_t(2)); }); }), ({ Obj* t89820 = object(2); copyInto(t89820, SOFT7_42365); t89820->put(NM(2493), Value(18.0)); Value{t89820}; })}; invoke(t89816, NM(2521), SITE(58244), t89817, uint32_t(6)); }); });
for (Walk t89821(listed({listed({Value((-64.0)), ({ const Value t89823[] = {Value(((-132.0) + (264.0 * num(f6151(v_43617, f6148(D9_43616), clamp52_42350, U2_42359)))))}; call(clk2_42348, undefined, t89823, uint32_t(1)); }), Value(52.0)}), listed({Value(72.0), ({ const Value t89824 = p_43614; ({ const Value t89825[] = {S37_43615, get(v_43617, NM(28), SITE(58245))}; invoke(t89824, NM(1370), SITE(58246), t89825, uint32_t(2)); }); }), Value(46.0)})})); t89821.next();) { const Value t89822 = listOf(t89821.now()); Value x_43621 = element(t89822, 0.0); Value w_43622 = element(t89822, 1.0); Value L3_43623 = element(t89822, 2.0);
{
(void)({ const Value t89826 = p_43614; ({ const Value t89827[] = {x_43621, Value(8.0), w_43622, TX(5047), L3_43623, Value(4.4), R3_43620, Value(12.0)}; invoke(t89826, NM(527), SITE(58247), t89827, uint32_t(8)); }); });
(void)({ const Value t89828 = p_43614; ({ const Value t89829[] = {x_43621, Value(8.0), Value(7.4), TX(5287)}; invoke(t89828, NM(215), SITE(58248), t89829, uint32_t(4)); }); });
(void)({ const Value t89830 = p_43614; ({ const Value t89831[] = {x_43621, Value(8.0), Value(7.4), Value(1.0), TX(5630)}; invoke(t89830, NM(313), SITE(58249), t89831, uint32_t(5)); }); });
}
}
return undefined;
}
// live 5654
Value w6416(const Call& c) { Globals& G = *now_; (void)c;     Value p_44184 = c[0]; Value S37_44185 = c[1]; Value D9_44186 = c[2]; Value v_44187 = c[3]; 
(void)({ const Value t91101 = p_44184; ({ const Value t91102[] = {get(v_44187, NM(57), SITE(59067)), Value((-54.0)), Value(60.0), Value(19.0), ({ const Value t91103 = v_44187; ({ const Value t91104[] = {TX(5801), TX(5802)}; invoke(t91103, NM(205), SITE(59068), t91104, uint32_t(2)); }); }), TX(5803), made(SHAPE(1109), {Value(18.0)})}; invoke(t91101, NM(2529), SITE(59069), t91102, uint32_t(7)); }); });
(void)({ const Value t91105 = p_44184; ({ const Value t91106[] = {get(v_44187, NM(881), SITE(59070)), Value((-24.0)), Value(55.0), Value(13.0), TX(5801), TX(5803), made(SHAPE(1110), {Value(3.0), Value(32.0)})}; invoke(t91105, NM(2529), SITE(59071), t91106, uint32_t(7)); }); });
(void)({ const Value t91107 = p_44184; ({ const Value t91108[] = {get(v_44187, NM(2530), SITE(59072)), Value((-24.0)), Value(68.6), Value(6.4), TX(5801), made(SHAPE(1156), {Value(1.0), Value(32.0), Value(700.0)})}; invoke(t91107, NM(60), SITE(59073), t91108, uint32_t(6)); }); });
(void)({ const Value t91109 = p_44184; ({ const Value t91110[] = {Value(75.0), Value((-12.0)), ({ const Value t91111[] = {Value((118.0 - (56.0 * num(({ const Value t91112[] = {({ const Value t91113[] = {get(v_44187, NM(104), SITE(59074))}; call(G.water_182, undefined, t91113, uint32_t(1)); })}; call(G.clamp3_170, undefined, t91112, uint32_t(1)); })))))}; call(G.clk_171, undefined, t91111, uint32_t(1)); }), TX(5047), Value(33.0), Value(4.4), TX(5796), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t91109, NM(527), SITE(59075), t91110, uint32_t(9)); }); });
(void)({ const Value t91114 = p_44184; ({ const Value t91115[] = {Value(75.0), Value((-12.0)), Value(8.0), TX(5797)}; invoke(t91114, NM(215), SITE(59076), t91115, uint32_t(4)); }); });
(void)({ const Value t91116 = p_44184; ({ const Value t91117[] = {Value(75.0), Value(45.0), ({ const Value t91118[] = {Value((118.0 - (56.0 * num(({ const Value t91119[] = {get(v_44187, NM(104), SITE(59077)), D9_44186}; call(G.fuel_183, undefined, t91119, uint32_t(2)); })))))}; call(G.clk_171, undefined, t91118, uint32_t(1)); }), TX(5047), Value(33.0), Value(4.4), TX(5796), Value(0.0), made(SHAPE(1118), {Value(1.0)})}; invoke(t91116, NM(527), SITE(59078), t91117, uint32_t(9)); }); });
(void)({ const Value t91120 = p_44184; ({ const Value t91121[] = {Value(75.0), Value(45.0), Value(8.0), TX(5797)}; invoke(t91120, NM(215), SITE(59079), t91121, uint32_t(4)); }); });
(void)({ const Value t91122 = p_44184; ({ const Value t91123[] = {Value((-36.0)), Value(4.0), ({ const Value t91124 = p_44184; ({ const Value t91125[] = {S37_44185, get(v_44187, NM(28), SITE(59080))}; invoke(t91124, NM(1370), SITE(59081), t91125, uint32_t(2)); }); }), TX(5047), Value(82.0), Value(6.6), TX(5796), Value(14.0)}; invoke(t91122, NM(527), SITE(59082), t91123, uint32_t(8)); }); });
(void)({ const Value t91126 = p_44184; ({ const Value t91127[] = {Value((-36.0)), Value(4.0), Value(14.0), TX(5797)}; invoke(t91126, NM(215), SITE(59083), t91127, uint32_t(4)); }); });
return undefined;
}
// band 5829
Value w6427(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44237 = c[0]; Value f0_44238 = c[1]; Value f1_44239 = c[2]; Value c2_44240 = c[3]; 
Value x_44241 = get(p_44237, NM(0), SITE(59248));
if (less(f1_44239, f0_44238, 2)) {
return undefined;
}
(void)({ const Value t91390 = x_44241; invoke(t91390, NM(141), SITE(59249), nullptr, uint32_t(0)); });
double n3_44242 = Jmax(2.0, std::ceil(((num(f1_44239) - num(f0_44238)) * 34.0)));
{ double i_44243 = 0.0;
for (; (i_44243 <= n3_44242); (i_44243 = (i_44243 + 1.0))) {
{
Value f3_44244 = ({ const Value t91392[] = {f0_44238, f1_44239, Value((i_44243 / n3_44242))}; call(G.mix2_172, undefined, t91392, uint32_t(3)); });
(void)({ const Value t91393 = x_44241; ({ const Value t91394[] = {({ const Value t91395 = self; ({ const Value t91396[] = {f3_44244}; invoke(t91395, NM(90), SITE(59250), t91396, uint32_t(1)); }); }), ({ const Value t91397 = self; ({ const Value t91398[] = {f3_44244}; invoke(t91397, NM(38), SITE(59251), t91398, uint32_t(1)); }); })}; invoke(t91393, NM(147), SITE(59252), t91394, uint32_t(2)); }); });
}
} }
{ double i_44245 = n3_44242;
for (; (i_44245 >= 0.0); (i_44245 = (i_44245 - 1.0))) {
{
Value f3_44246 = ({ const Value t91400[] = {f0_44238, f1_44239, Value((i_44245 / n3_44242))}; call(G.mix2_172, undefined, t91400, uint32_t(3)); });
(void)({ const Value t91401 = x_44241; ({ const Value t91402[] = {Value((num(({ const Value t91403 = self; ({ const Value t91404[] = {f3_44246}; invoke(t91403, NM(90), SITE(59253), t91404, uint32_t(1)); }); })) - 3.0)), ({ Value t91408 = add(({ const Value t91405 = self; ({ const Value t91406[] = {f3_44246}; invoke(t91405, NM(38), SITE(59254), t91406, uint32_t(1)); }); }), Value(11.0)); add(t91408, Value((9.0 * num(({ const Value t91407[] = {Value((num(f3_44246) * 3.0))}; call(G.clamp3_170, undefined, t91407, uint32_t(1)); }))))); })}; invoke(t91401, NM(147), SITE(59255), t91402, uint32_t(2)); }); });
}
} }
(void)({ const Value t91409 = x_44241; invoke(t91409, NM(146), SITE(59256), nullptr, uint32_t(0)); });
(void)({ const Value t91410 = c2_44240; set(x_44241, NM(49), t91410, SITE(59257)); t91410; });
(void)({ const Value t91411 = x_44241; invoke(t91411, NM(143), SITE(59258), nullptr, uint32_t(0)); });
return undefined;
}
// live 6233
Value w6457(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value p_44420 = c[0]; Value S37_44421 = c[1]; Value D9_44422 = c[2]; Value v_44423 = c[3]; 
Value f3_44424 = ({ const Value t91960[] = {Value(({ Value t91961 = get(v_44423, NM(28), SITE(59600)); (num(t91961) / num(get(S37_44421, NM(260), SITE(59601)))); }))}; call(G.clamp3_170, undefined, t91960, uint32_t(1)); }); double R3_44425 = ({ Value t91962 = get(S37_44421, NM(1080), SITE(59602)); (num(t91962) / num(get(S37_44421, NM(260), SITE(59603)))); });
for (Walk t91963(listed({Value((-1.0)), Value(1.0)})); t91963.next();) { Value m3_44427 = t91963.now();
{
(void)({ const Value t91964 = self; ({ const Value t91965[] = {p_44420, m3_44427, Value(0.0), Value(Jmin(num(f3_44424), R3_44425)), (({ Value t91966 = get(v_44423, NM(28), SITE(59604)); less(t91966, Value((num(get(S37_44421, NM(1080), SITE(59605))) * 0.92)), 1); }) ? TX(5955) : TX(5956))}; invoke(t91964, NM(555), SITE(59606), t91965, uint32_t(5)); }); });
if (less(f3_44424, Value(R3_44425), 1)) {
(void)({ const Value t91967 = self; ({ const Value t91968[] = {p_44420, m3_44427, Value(R3_44425), f3_44424, TX(5856)}; invoke(t91967, NM(555), SITE(59607), t91968, uint32_t(5)); }); });
}
const Value t91971 = listOf(({ const Value t91969 = self; ({ const Value t91970[] = {f3_44424, m3_44427}; invoke(t91969, NM(6), SITE(59608), t91970, uint32_t(2)); }); })); Value a2_44428 = element(t91971, 0.0); Value b_44429 = element(t91971, 1.0);
(void)({ const Value t91972 = p_44420; ({ const Value t91973[] = {TX(259), Value(2.0), a2_44428, b_44429, add(a2_44428, Value((num(m3_44427) * 5.0))), ({ Value t91974 = add(b_44429, Value(7.0)); add(t91974, Value((num(f3_44424) * 20.0))); })}; invoke(t91972, NM(204), SITE(59609), t91973, uint32_t(6)); }); });
}
}
(void)({ const Value t91975 = p_44420; ({ const Value t91976[] = {get(v_44423, NM(57), SITE(59610)), Value(0.0), Value(47.0), Value(52.0), ({ const Value t91977 = v_44423; ({ const Value t91978[] = {TX(5957), TX(5958)}; invoke(t91977, NM(205), SITE(59611), t91978, uint32_t(2)); }); }), made(SHAPE(1148), {Value(600.0), Value(50.0)})}; invoke(t91975, NM(60), SITE(59612), t91976, uint32_t(6)); }); });
(void)({ const Value t91979[] = {p_44420, get(v_44423, NM(881), SITE(59613)), Value(0.0), Value((-30.0)), Value(46.0), TX(259), Value(72.0)}; call(G.num2_199, undefined, t91979, uint32_t(7)); });
(void)({ const Value t91980 = p_44420; ({ const Value t91981[] = {get(v_44423, NM(2530), SITE(59614)), Value(0.0), Value((-3.0)), Value(9.6), TX(5954)}; invoke(t91980, NM(60), SITE(59615), t91981, uint32_t(5)); }); });
Value t_44426 = get(v_44423, NM(104), SITE(59616));
for (Walk t91982(listed({listed({Value((-1.0)), ({ const Value t91984[] = {t_44426, D9_44422}; call(G.fuel_183, undefined, t91984, uint32_t(2)); }), Value(0.0)}), listed({Value(1.0), ({ const Value t91985[] = {t_44426}; call(G.water_182, undefined, t91985, uint32_t(1)); }), Value(less(get(t_44426, NM(2528), SITE(59617)), Value(108.0), 1))})})); t91982.next();) { const Value t91983 = listOf(t91982.now()); Value q2_44430 = element(t91983, 0.0); Value a2_44431 = element(t91983, 1.0); Value hot3_44432 = element(t91983, 2.0);
{ double i_44433 = 0.0;
for (; (i_44433 < 6.0); (i_44433 = (i_44433 + 1.0))) {
(void)({ const Value t91987 = p_44420; ({ const Value t91988[] = {Value(({ double t91991 = ({ double t91990 = ((num(q2_44430) * 92.0) - 9.0); (t91990 + ({ double t91989 = (5.0 - i_44433); (t91989 * (less(q2_44430, Value(0.0), 1) ? (-1.2) : 1.2)); })); }); (t91991 + (less(q2_44430, Value(0.0), 1) ? 6.0 : (-6.0))); })), Value((65.0 - (i_44433 * 6.0))), Value(14.0), Value(4.0), (less(Value((i_44433 / 6.0)), a2_44431, 0) ? (truthy(hot3_44432) ? TX(1441) : TX(5956)) : TX(5959))}; invoke(t91987, NM(235), SITE(59618), t91988, uint32_t(5)); }); });
} }
}
return undefined;
}
// arc 6371
Value w6465(const Call& c) { (void)c;     Value p_44470 = c[0]; Value S37_44471 = c[1]; Value col_44472 = c[2]; 
{ double i_44473 = 0.0;
for (; (i_44473 < 50.0); (i_44473 = (i_44473 + 1.0))) {
{
Value c2_44474 = ({ const Value t92163[] = {Value(({ double t92164 = ((i_44473 + 0.5) / 50.0); (t92164 * num(get(S37_44471, NM(260), SITE(59726)))); }))}; call(col_44472, undefined, t92163, uint32_t(1)); });
if (truthy(c2_44474)) {
(void)({ const Value t92165 = p_44470; ({ const Value t92166[] = {Value(0.0), Value(21.0), Value(87.5), Value(17.0), c2_44474, add(({ const Value t92167 = p_44470; ({ const Value t92168[] = {S37_44471, Value(({ double t92169 = (i_44473 / 50.0); (t92169 * num(get(S37_44471, NM(260), SITE(59727)))); }))}; invoke(t92167, NM(1370), SITE(59728), t92168, uint32_t(2)); }); }), Value(0.008)), Value((num(({ const Value t92170 = p_44470; ({ const Value t92171[] = {S37_44471, Value(({ double t92172 = ((i_44473 + 1.0) / 50.0); (t92172 * num(get(S37_44471, NM(260), SITE(59729)))); }))}; invoke(t92170, NM(1370), SITE(59730), t92171, uint32_t(2)); }); })) - 0.012))}; invoke(t92165, NM(313), SITE(59731), t92166, uint32_t(7)); }); });
}
}
} }
return undefined;
}
// pos 6660
Value w6504(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self;    Value S37_44617 = c[0]; Value r_44618 = c[1]; 
Value f3_44619 = ({ const Value t92586[] = {Value((num(r_44618) / num(get(S37_44617, NM(260), SITE(60005)))))}; call(G.clamp3_170, undefined, t92586, uint32_t(1)); }); const Value t92589 = listOf(({ const Value t92587 = self; ({ const Value t92588[] = {Value((-1.0)), f3_44619}; invoke(t92587, NM(614), SITE(60006), t92588, uint32_t(2)); }); })); Value x_44620 = element(t92589, 0.0); Value y_44621 = element(t92589, 1.0);
return listed({add(add(x_44620, Value((num(({ const Value t92590[] = {Value(20.0), Value(9.0), f3_44619}; call(G.mix2_172, undefined, t92590, uint32_t(3)); })) / 2.0))), Value(3.0)), y_44621, Value(1.0), Value(0.0)});
}
// function 6917
Value w6538(const Call& c) { (void)c; const Value self = c.fn->held_()[3];  const Value v_44743 = c.fn->held_()[0]; const Value S37_44741 = c.fn->held_()[1]; const Value p_44740 = c.fn->held_()[2];  Value i_44745 = c[0]; Value f4_44746 = c[1]; 
if (truthy(({ const Value t92965 = v_44743; ({ const Value t92966[] = {Value((num(f4_44746) * num(get(S37_44741, NM(260), SITE(60264)))))}; invoke(t92965, NM(190), SITE(60265), t92966, uint32_t(1)); }); }))) {
(void)({ const Value t92967 = self; ({ const Value t92968[] = {p_44740, f4_44746, (({ double t92969 = (num(f4_44746) * num(get(S37_44741, NM(260), SITE(60266)))); less(Value(t92969), get(S37_44741, NM(1080), SITE(60267)), 3); }) ? TX(6141) : TX(6142))}; invoke(t92967, NM(1582), SITE(60268), t92968, uint32_t(3)); }); });
}
return undefined;
}
// level 9158
Value w6662(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value b_45286 = c[0]; Value low9_45287 = c[1]; 
double lo_45288 = 1000000000.0; double hi_45289 = (-1000000000.0);
{ double q2_45294 = (-6.0);
for (; (q2_45294 <= 6.0); (q2_45294 = (q2_45294 + 1.0))) {
{
Value h4_45295 = ({ const Value t94016 = get(self, NM(30), SITE(61152)); ({ const Value t94017[] = {({ Value t94019 = get(b_45286, NM(64), SITE(61153)); add(t94019, Value(({ double t94018 = (q2_45294 / 6.0); (t94018 * num(get(b_45286, NM(321), SITE(61154)))); }))); })}; invoke(t94016, NM(344), SITE(61155), t94017, uint32_t(1)); }); });
(void)(lo_45288 = Jmin(lo_45288, num(h4_45295)));
(void)(hi_45289 = Jmax(hi_45289, num(h4_45295)));
}
} }
Value X3_45290 = ({ const Value t94020 = listed({Value((-0.45)), Value(0.0), Value(0.45)}); ({ const Value t94021[] = {Value(function(w6663, "", 1, {b_45286}, 2))}; invoke(t94020, NM(41), SITE(61156), t94021, uint32_t(1)); }); }); double edge5_45291 = num(({ const Value t94022 = global(NM(39), SITE(61157)); ({ Arr* t94023 = array(1); spread(t94023, ({ const Value t94024 = X3_45290; ({ const Value t94025[] = {Value(function(w6664, "", 1, {self}, 2))}; invoke(t94024, NM(41), SITE(61158), t94025, uint32_t(1)); }); })); const Value t94023r = invoke(t94022, NM(260), SITE(61159), t94023->a, uint32_t(t94023->n)); keep(t94023); t94023r; }); })); Value most_45292 = ({ const Value t94026[] = {get(b_45286, NM(183), SITE(61160)), Value(edge5_45291)}; call(G.sill_327, undefined, t94026, uint32_t(2)); }); Value here3_45293 = ({ const Value t94027 = get(self, NM(30), SITE(61161)); ({ const Value t94028[] = {get(b_45286, NM(64), SITE(61162))}; invoke(t94027, NM(344), SITE(61163), t94028, uint32_t(1)); }); });
if (equal(get(b_45286, NM(9), SITE(61164)), TX(2070))) {
{
if (((lo_45288 < 24.0) || (hi_45289 > 420.0))) {
return null;
}
(void)({ const double t94029 = 0.0; set(b_45286, NM(154), Value(t94029), SITE(61165)); t94029; });
}
} else {
{
(void)({ const double t94031 = ({ double t94030 = (num(here3_45293) - (num(low9_45287) * num(most_45292))); Jmin(t94030, (lo_45288 - 1.6)); }); set(b_45286, NM(154), Value(t94031), SITE(61166)); t94031; });
if (((({ double t94032 = (num(here3_45293) - num(get(b_45286, NM(154), SITE(61167)))); (t94032 > (num(most_45292) * 1.05)); }) || ({ double t94034 = ({ double t94033 = hi_45289; (t94033 - num(get(b_45286, NM(154), SITE(61168)))); }); (t94034 > (num(most_45292) * 1.5)); })) || less(get(b_45286, NM(154), SITE(61169)), Value(0.4), 0))) {
return null;
}
}
}
(void)({ const double t94036 = std::sqrt(({ Value t94035 = get(b_45286, NM(183), SITE(61170)); (num(t94035) * num(get(b_45286, NM(312), SITE(61171)))); })); set(b_45286, NM(528), Value(t94036), SITE(61172)); t94036; });
(void)({ const double t94038 = (std::log(({ Value t94037 = get(b_45286, NM(312), SITE(61173)); (num(t94037) / num(get(b_45286, NM(183), SITE(61174)))); })) / 2.0); set(b_45286, NM(69), Value(t94038), SITE(61175)); t94038; });
return b_45286;
}
// function 9203
Value w6670(const Call& c) { (void)c;     Value p_45319 = c[0]; Value q2_45320 = c[1]; 
return Value(({ bool t94099 = equal(get(q2_45320, NM(9), SITE(61229)), TX(2070)); (double(t94099) - double(equal(get(p_45319, NM(9), SITE(61230)), TX(2070)))); }));
}
// far2 10041
Value w6731(const Call& c) { Globals& G = *now_; (void)c;     Value w_45726 = c[0]; Value X_45727 = c[1]; 
const Value t95103 = listOf(({ const Value t95101 = w_45726; ({ const Value t95102[] = {X_45727}; invoke(t95101, NM(379), SITE(61921), t95102, uint32_t(1)); }); })); Value a2_45728 = element(t95103, 0.0); Value b_45729 = element(t95103, 1.0); Value t_45730 = element(t95103, 2.0); double A3_45731 = (truthy(get(element(get(get(w_45726, NM(63), SITE(61922)), NM(371), SITE(61923)), a2_45728), NM(400), SITE(61924))) ? (1.0 - num(t_45730)) : 0.0); Value B12_45732 = (truthy(get(element(get(get(w_45726, NM(63), SITE(61925)), NM(371), SITE(61926)), b_45729), NM(400), SITE(61927))) ? t_45730 : Value(0.0));
Value o_45733 = (truthy(get(element(get(get(w_45726, NM(63), SITE(61932)), NM(371), SITE(61933)), a2_45728), NM(400), SITE(61934))) ? element(get(get(w_45726, NM(63), SITE(61928)), NM(371), SITE(61929)), a2_45728) : element(get(get(w_45726, NM(63), SITE(61930)), NM(371), SITE(61931)), b_45729));
return ({ const Value t95104[] = {Value(60.0), (truthy(get(o_45733, NM(316), SITE(61938))) ? ({ const Value t95105 = o_45733; ({ const Value t95106[] = {get(w_45726, NM(86), SITE(61935)), X_45727}; invoke(t95105, NM(316), SITE(61936), t95106, uint32_t(2)); }); }) : Value((270.0 + (120.0 * num(({ const Value t95107[] = {get(w_45726, NM(86), SITE(61937)), Value(1420.0), Value((num(X_45727) / 2600.0))}; call(G.noise_30, undefined, t95107, uint32_t(3)); })))))), ({ const Value t95108[] = {add(Value(A3_45731), B12_45732), Value(0.72), Value(0.96)}; call(G.ease_28, undefined, t95108, uint32_t(3)); })}; call(G.mix_26, undefined, t95104, uint32_t(3)); });
}
// function 10694
Value w6788(const Call& c) { Globals& G = *now_; (void)c;   const Value first3_46008 = c.fn->held_()[0];  Value K_46009 = c[0]; Value n3_46010 = c[1]; Value z_46011 = c[2]; Value i0_46012 = c[3]; Value N8_46013 = c[4]; Value x02_46014 = c[5]; Value dx_46015 = c[6]; Value SP_46016 = c[7]; Value Y_46017 = c[8]; 
(void)({ const Value t95842[] = {K_46009, n3_46010, z_46011, i0_46012, N8_46013, x02_46014, dx_46015, SP_46016, Y_46017}; call(first3_46008, undefined, t95842, uint32_t(9)); });
Value A3_46018 = ({ Value t95843 = get(K_46009, NM(351), SITE(62349)); element(t95843, get(K_46009, NM(352), SITE(62350))); }); Value B12_46019 = ({ Value t95844 = get(K_46009, NM(351), SITE(62351)); element(t95844, get(K_46009, NM(354), SITE(62352))); });
if (!truthy(({ const Value t95847 = ({ const Value t95846 = ({ const Value t95845 = get(A3_46018, NM(2562), SITE(62353)); truthy(t95845) ? t95845 : get(B12_46019, NM(2562), SITE(62354)); }); truthy(t95846) ? t95846 : get(A3_46018, NM(2563), SITE(62355)); }); truthy(t95847) ? t95847 : get(B12_46019, NM(2563), SITE(62356)); }))) {
return undefined;
}
Value q2_46020 = Value(function(w6789, "q2", 1, {}, 2));
if (truthy(({ const Value t95848 = get(A3_46018, NM(2563), SITE(62357)); truthy(t95848) ? t95848 : get(B12_46019, NM(2563), SITE(62358)); }))) {
{
if ((equal(z_46011, Value(480.0)) || equal(z_46011, Value(260.0)))) {
(void)f126(K_46009, made(SHAPE(1197), {Value((equal(z_46011, Value(480.0)) ? 330.0 : 176.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.86), Value(function(w6790, "sure", 1, {K_46009, z_46011}, 2)), add(Value(90.0), z_46011), Value(112.0), Value(true), Value(function(w6791, "has", 1, {}, 2)), G.blocks_405}));
}
if ((!truthy(get(A3_46018, NM(2562), SITE(62359))) && !truthy(get(B12_46019, NM(2562), SITE(62360))))) {
return undefined;
}
}
}
if ((equal(z_46011, Value(900.0)) || equal(z_46011, Value(480.0)))) {
(void)f126(K_46009, made(SHAPE(1197), {Value((equal(z_46011, Value(900.0)) ? 620.0 : 330.0)), Value(104.0), Value(104.0), Value(0.0), Value(0.9), Value(function(w6792, "sure", 1, {K_46009, z_46011}, 2)), add(Value(90.0), z_46011), Value(112.0), Value(true), q2_46020, G.blocks_405}));
}
if (equal(z_46011, Value(150.0))) {
(void)f126(K_46009, made(SHAPE(422), {Value(226.0), Value(58.0), Value(58.0), Value(0.0), Value(1.0), Value(96.0), Value(66.0), Value(true), q2_46020, G.oldfront_404}));
}
if (equal(z_46011, Value(53.0))) {
(void)f126(K_46009, made(SHAPE(1198), {Value(53.6), Value(2.0), Value(48.0), Value(0.0), Value(0.94), Value(97.0), Value(2.0), q2_46020, G.promenade_406}));
}
return undefined;
}
// species 11079
Value w6820(const Call& c) { (void)c;     Value r_46261 = c[0]; 
return (less(r_46261, Value(0.8), 0) ? listed({TX(72), Value(7.0), Value(13.0)}) : listed({TX(79), Value(1.5), Value(3.0)}));
}
// function 11582
Value w6854(const Call& c) { (void)c;   const double peak3_46445 = num(c.fn->held_()[0]);  Value q2_46464 = c[0]; 
return Value(less(element(q2_46464, 0.0), Value(peak3_46445), 1));
}
// krampus 12627
Value w6920(const Call& c) { Globals& G = *now_; (void)c;     Value K_46935 = c[0]; Value q2_46936 = c[1]; Value T4_46937 = c[2]; 
{ double j_46941 = 0.0;
for (; (j_46941 < 5.0); (j_46941 = (j_46941 + 1.0))) {
{
Value X_46942 = ({ Value t98562 = ({ Value t98560 = get(q2_46936, NM(64), SITE(64295)); add(t98560, Value(((j_46941 - 2.0) * 1.7))); }); add(t98562, Value((0.5 * std::sin(({ double t98561 = (num(get(K_46935, NM(105), SITE(64296))) * 1.4); (t98561 + (j_46941 * 2.0)); }))))); }); const Value t98565 = listOf(({ const Value t98563 = T4_46937; ({ const Value t98564[] = {X_46942}; invoke(t98563, NM(6), SITE(64297), t98564, uint32_t(1)); }); })); Value x2_46943 = element(t98565, 0.0); Value y2_46944 = element(t98565, 1.0); const Value t98566 = K_46935; needObject(t98566); Value c3_46945 = get(t98566, NM(110), SITE(64298)); const Value t98567 = T4_46937; needObject(t98567); Value m3_46946 = get(t98567, NM(200), SITE(64299));
(void)({ const Value t98568 = K_46935; ({ const Value t98569[] = {X_46942, get(q2_46936, NM(88), SITE(64300)), made(SHAPE(1223), {TX(6288), TX(6305), TX(1148), Value(({ double t98570 = (num(get(K_46935, NM(105), SITE(64301))) * 5.0); (t98570 + j_46941); })), Value(((std::sin(({ double t98571 = (num(get(K_46935, NM(105), SITE(64302))) * 0.7); (t98571 + j_46941); })) > 0.0) ? 1.0 : (-1.0)))})}; invoke(t98568, NM(107), SITE(64303), t98569, uint32_t(3)); }); });
(void)({ const Value t98574 = ({ const Value t98572 = T4_46937; ({ const Value t98573[] = {listed({Value(196.0), Value(180.0), Value(148.0)})}; invoke(t98572, NM(143), SITE(64304), t98573, uint32_t(1)); }); }); set(c3_46945, NM(140), t98574, SITE(64305)); t98574; });
(void)({ const double t98575 = Jmax(1.0, (0.07 * num(m3_46946))); set(c3_46945, NM(144), Value(t98575), SITE(64306)); t98575; });
(void)({ const Value t98576 = c3_46945; invoke(t98576, NM(141), SITE(64307), nullptr, uint32_t(0)); });
(void)({ const Value t98577 = c3_46945; ({ const Value t98578[] = {Value((num(x2_46943) - (0.07 * num(m3_46946)))), Value((num(y2_46944) - (1.64 * num(m3_46946))))}; invoke(t98577, NM(148), SITE(64308), t98578, uint32_t(2)); }); });
(void)({ const Value t98579 = c3_46945; ({ const Value t98580[] = {Value((num(x2_46943) - (0.26 * num(m3_46946)))), Value((num(y2_46944) - (1.86 * num(m3_46946)))), Value((num(x2_46943) - (0.14 * num(m3_46946)))), Value((num(y2_46944) - (2.14 * num(m3_46946))))}; invoke(t98579, NM(329), SITE(64309), t98580, uint32_t(4)); }); });
(void)({ const Value t98581 = c3_46945; ({ const Value t98582[] = {add(x2_46943, Value((0.09 * num(m3_46946)))), Value((num(y2_46944) - (1.64 * num(m3_46946))))}; invoke(t98581, NM(148), SITE(64310), t98582, uint32_t(2)); }); });
(void)({ const Value t98583 = c3_46945; ({ const Value t98584[] = {add(x2_46943, Value((0.28 * num(m3_46946)))), Value((num(y2_46944) - (1.86 * num(m3_46946)))), add(x2_46943, Value((0.16 * num(m3_46946)))), Value((num(y2_46944) - (2.14 * num(m3_46946))))}; invoke(t98583, NM(329), SITE(64311), t98584, uint32_t(4)); }); });
(void)({ const Value t98585 = c3_46945; invoke(t98585, NM(145), SITE(64312), nullptr, uint32_t(0)); });
}
} }
const Value t98588 = listOf(({ const Value t98586 = T4_46937; ({ const Value t98587[] = {add(get(q2_46936, NM(64), SITE(64313)), Value(5.0))}; invoke(t98586, NM(6), SITE(64314), t98587, uint32_t(1)); }); })); Value x_46938 = element(t98588, 0.0); Value y_46939 = element(t98588, 1.0); const Value t98589 = K_46935; needObject(t98589); Value c2_46940 = get(t98589, NM(110), SITE(64315));
if (less(get(get(K_46935, NM(154), SITE(64316)), NM(189), SITE(64317)), Value(0.01), 1)) {
{
(void)({ const Value t98594 = ({ const Value t98590 = K_46935; ({ const Value t98591[] = {listed({Value(255.0), Value(150.0), Value(60.0)}), Value((0.7 * num(({ const Value t98592 = get(K_46935, NM(154), SITE(64318)); ({ const Value t98593[] = {Value(0.5), Value(1.0), Value((-2.0)), Value(1.5)}; invoke(t98592, NM(81), SITE(64319), t98593, uint32_t(4)); }); }))))}; invoke(t98590, NM(198), SITE(64320), t98591, uint32_t(2)); }); }); set(c2_46940, NM(49), t98594, SITE(64321)); t98594; });
(void)({ const Value t98595 = c2_46940; invoke(t98595, NM(141), SITE(64322), nullptr, uint32_t(0)); });
(void)({ const Value t98596 = c2_46940; ({ const Value t98597[] = {x_46938, Value((num(y_46939) - (0.5 * num(get(T4_46937, NM(200), SITE(64323)))))), Value(({ double t98598 = (0.4 + (0.1 * std::sin((num(get(K_46935, NM(105), SITE(64324))) * 12.0)))); (t98598 * num(get(T4_46937, NM(200), SITE(64325)))); })), Value(0.0), Value(G.TAU10_421)}; invoke(t98596, NM(158), SITE(64326), t98597, uint32_t(5)); }); });
(void)({ const Value t98599 = c2_46940; invoke(t98599, NM(143), SITE(64327), nullptr, uint32_t(0)); });
}
}
return undefined;
}
// farmstead 14125
Value w7004(const Call& c) { Globals& G = *now_; (void)c;     Value K_47676 = c[0]; Value i_47677 = c[1]; Value T4_47678 = c[2]; 
double k_47679 = double(i32((num(({ const Value t100809 = T4_47678; ({ const Value t100810[] = {Value(1.0)}; invoke(t100809, NM(108), SITE(65713), t100810, uint32_t(1)); }); })) * 3.0)) | i32(0.0)); Value P14_47680 = f92(K_47676, T4_47678, made(SHAPE(1229), {Value(1.0), Value((less(({ const Value t100811 = T4_47678; ({ const Value t100812[] = {Value(2.0)}; invoke(t100811, NM(108), SITE(65714), t100812, uint32_t(1)); }); }), Value(0.5), 0) ? 1.0 : (-1.0)))})); Value wall4_47681 = element(listed({listed({Value(164.0), Value(92.0), Value(72.0)}), listed({Value(216.0), Value(204.0), Value(178.0)}), listed({Value(150.0), Value(96.0), Value(78.0)})}), k_47679);
(void)({ const Value t100813 = P14_47680; ({ const Value t100814[] = {Value((-32.0)), Value((-0.3)), Value(26.0), Value(6.4), Value(6.6), listed({Value(150.0), Value(88.0), Value(70.0)}), G.TILE_280, Value(((k_47679 == 1.0) ? 2.0 : 0.0))}; invoke(t100813, NM(133), SITE(65715), t100814, uint32_t(8)); }); });
(void)({ const Value t100815 = P14_47680; ({ const Value t100816[] = {Value((-26.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t100815, NM(212), SITE(65716), t100816, uint32_t(5)); }); });
(void)({ const Value t100817 = P14_47680; ({ const Value t100818[] = {Value((-14.0)), Value(0.0), Value(4.6), Value(4.8), listed({Value(92.0), Value(68.0), Value(52.0)})}; invoke(t100817, NM(212), SITE(65717), t100818, uint32_t(5)); }); });
(void)({ const Value t100819 = P14_47680; ({ const Value t100820[] = {Value(2.0), Value((-0.3)), Value(10.4), Value(5.8), Value(5.2), wall4_47681, G.TILE_280}; invoke(t100819, NM(221), SITE(65718), t100820, uint32_t(7)); }); });
(void)({ const Value t100821 = P14_47680; ({ const Value t100822[] = {Value(3.4), Value(1.0), Value(3.0), Value(2.0), Value(3.0), Value(2.8), Value(1.2), Value(1.5), get(i_47677, NM(86), SITE(65719)), made(SHAPE(27), {listed({Value(228.0), Value(226.0), Value(216.0)})})}; invoke(t100821, NM(222), SITE(65720), t100822, uint32_t(10)); }); });
(void)({ const Value t100823 = P14_47680; ({ const Value t100824[] = {Value(15.0), Value((-0.3)), Value(17.0), Value(4.2), Value(3.6), listed({Value(132.0), Value(96.0), Value(74.0)}), listed({Value(112.0), Value(110.0), Value(106.0)}), Value(0.0)}; invoke(t100823, NM(133), SITE(65721), t100824, uint32_t(8)); }); });
if (less(({ const Value t100825 = T4_47678; ({ const Value t100826[] = {Value(3.0)}; invoke(t100825, NM(108), SITE(65722), t100826, uint32_t(1)); }); }), Value(0.6), 0)) {
{
(void)({ const Value t100827 = P14_47680; ({ const Value t100828[] = {Value(35.0), Value(0.0), Value(5.0), Value(15.0), listed({Value(116.0), Value(142.0), Value(132.0)})}; invoke(t100827, NM(223), SITE(65723), t100828, uint32_t(5)); }); });
(void)({ const Value t100829 = P14_47680; ({ const Value t100830[] = {Value(37.5), Value(15.0), Value(2.5), Value(1.2), listed({Value(130.0), Value(154.0), Value(144.0)})}; invoke(t100829, NM(216), SITE(65724), t100830, uint32_t(5)); }); });
}
}
(void)({ const Value t100831 = P14_47680; ({ const Value t100832[] = {Value((-2.4)), Value(0.0), Value(16.0), TX(72), Value(Jmod(num(get(i_47677, NM(86), SITE(65725))), 5.0))}; invoke(t100831, NM(229), SITE(65726), t100832, uint32_t(5)); }); });
if ((k_47679 == 0.0)) {
{
(void)({ const Value t100833 = P14_47680; ({ const Value t100834[] = {listed({listed({Value((-46.0)), Value(0.0)}), listed({Value((-46.0)), Value(4.6)}), listed({Value((-43.0)), Value(6.4)}), listed({Value((-37.0)), Value(6.4)}), listed({Value((-34.0)), Value(4.6)}), listed({Value((-34.0)), Value(0.0)})}), listed({Value(92.0), Value(118.0), Value(92.0)})}; invoke(t100833, NM(211), SITE(65727), t100834, uint32_t(2)); }); });
}
}
return undefined;
}
// function 15151
Value w7095(const Call& c) { Globals& G = *now_; (void)c;   const Value k_48220 = c.fn->held_()[0];  Value K_48221 = c[0]; Value i_48222 = c[1]; Value T4_48223 = c[2]; 
if (truthy(({ const Value t102126[] = {K_48221, i_48222, get(i_48222, NM(88), SITE(66515))}; call(G.wet2_508, undefined, t102126, uint32_t(3)); }))) {
(void)({ const Value t102127 = G.sights2_461; const Value t102128 = element(t102127, k_48220); ({ const Value t102129[] = {K_48221, i_48222, T4_48223}; call(t102128, t102127, t102129, uint32_t(3)); }); });
}
return undefined;
}
// day 15195
Value w7107(const Call& c) { (void)c;     Value e_48259 = c[0]; 
return Value(less(get(e_48259, NM(297), SITE(66564)), Value((-4.0)), 1));
}
// function 18865
Value w7296(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[2];  const bool truck3_49052 = truthy(c.fn->held_()[0]); const Value A3_49038 = c.fn->held_()[1];  Value q2_49055 = c[0]; 
return ({ const Value t104163 = self; ({ const Value t104164[] = {q2_49055, (truthy(({ const bool t104168 = truck3_49052; !t104168 ? Value(t104168) : get(A3_49038, NM(470), SITE(67904)); })) ? Value((less(({ const Value t104165 = self; invoke(t104165, NM(1251), SITE(67901), nullptr, uint32_t(0)); }), Value(0.5), 0) ? G.LONG_627 : G.DOUBLE_628)) : ({ const Value t104166[] = {get(A3_49038, NM(2587), SITE(67902)), ({ const Value t104167 = self; invoke(t104167, NM(1251), SITE(67903), nullptr, uint32_t(0)); })}; call(G.pickWay_630, undefined, t104166, uint32_t(2)); })), TX(6397)}; invoke(t104163, NM(2583), SITE(67905), t104164, uint32_t(3)); }); });
}
// hear 19403
Value w7338(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value st4_49241 = c[0]; 
Value T4_49242 = get(self, NM(811), SITE(68476)); Value t_49243 = get(T4_49242, NM(105), SITE(68477));
if ((less(t_49243, get(self, NM(1844), SITE(68478)), 3) && ((num(t_49243) - num(get(self, NM(1844), SITE(68479)))) < 0.095))) {
return undefined;
}
(void)({ const Value t104698 = t_49243; set(self, NM(1844), t104698, SITE(68480)); t104698; });
Value L3_49244 = get(T4_49242, NM(168), SITE(68481)); Value S37_49245 = get(self, NM(2611), SITE(68482)); Value gone2_49247 = Value(array());
for (Walk t104699(S37_49245); t104699.next();) { const Value t104700 = listOf(t104699.now()); Value o_49251 = element(t104700, 0.0); Value id_49252 = element(t104700, 1.0);
if (truthy(({ const Value t104707 = ({ const Value t104704 = ({ const bool t104703 = !truthy(({ const Value t104701 = L3_49244; ({ const Value t104702[] = {o_49251}; invoke(t104701, NM(249), SITE(68483), t104702, uint32_t(1)); }); })); t104703 ? Value(t104703) : get(o_49251, NM(502), SITE(68484)); }); truthy(t104704) ? t104704 : Value(!truthy(get(o_49251, NM(884), SITE(68485)))); }); truthy(t104707) ? t104707 : Value(({ double t104706 = std::fabs(({ Value t104705 = get(o_49251, NM(64), SITE(68486)); (num(t104705) - num(get(T4_49242, NM(64), SITE(68487)))); })); (t104706 > (f7339(o_49251) * 1.06)); })); }))) {
{
(void)({ const Value t104708 = S37_49245; ({ const Value t104709[] = {o_49251}; invoke(t104708, NM(476), SITE(68488), t104709, uint32_t(1)); }); });
(void)({ const Value t104710 = gone2_49247; ({ const Value t104711[] = {id_49252}; invoke(t104710, NM(5), SITE(68489), t104711, uint32_t(1)); }); });
}
}
}
Value want_49248 = ({ const Value t104714 = ({ const Value t104712 = L3_49244; ({ const Value t104713[] = {Value(function(w7340, "", 1, {S37_49245, T4_49242}, 2))}; invoke(t104712, NM(4), SITE(68490), t104713, uint32_t(1)); }); }); ({ const Value t104715[] = {Value(function(w7341, "", 2, {T4_49242}, 2))}; invoke(t104714, NM(21), SITE(68491), t104715, uint32_t(1)); }); });
for (Walk t104716(want_49248); t104716.next();) { Value o_49256 = t104716.now();
{
Value used_49257 = ({ const Value t104717[] = {({ Arr* t104718 = array(3); spread(t104718, ({ const Value t104719 = S37_49245; invoke(t104719, NM(1278), SITE(68492), nullptr, uint32_t(0)); })); spread(t104718, gone2_49247); spread(t104718, ({ const Value t104720 = get(self, NM(942), SITE(68493)); ({ const Value t104721[] = {Value(function(w7342, "", 1, {}, 2))}; invoke(t104720, NM(41), SITE(68494), t104721, uint32_t(1)); }); })); Value{t104718}; })}; construct(global(NM(433), SITE(68495)), t104717, uint32_t(1)); });
Value id_49258 = ({ const Value t104722 = listed({Value(1.0), Value(2.0), Value(3.0), Value(4.0)}); ({ const Value t104723[] = {Value(function(w7343, "", 1, {used_49257}, 2))}; invoke(t104722, NM(332), SITE(68496), t104723, uint32_t(1)); }); });
if (truthy(({ const bool t104724 = !truthy(id_49258); !t104724 ? Value(t104724) : get(o_49256, NM(552), SITE(68497)); }))) {
{
Value b_49261 = element(({ const Value t104729 = ({ const Value t104727 = ({ Arr* t104725 = array(1); spread(t104725, ({ const Value t104726 = S37_49245; invoke(t104726, NM(421), SITE(68498), nullptr, uint32_t(0)); })); Value{t104725}; }); ({ const Value t104728[] = {Value(function(w7344, "", 1, {}, 2))}; invoke(t104727, NM(4), SITE(68499), t104728, uint32_t(1)); }); }); ({ const Value t104730[] = {Value(function(w7345, "", 2, {T4_49242}, 2))}; invoke(t104729, NM(21), SITE(68500), t104730, uint32_t(1)); }); }), 0.0);
if (truthy(b_49261)) {
{
(void)({ const Value t104731 = gone2_49247; ({ const Value t104732[] = {({ const Value t104733 = S37_49245; ({ const Value t104734[] = {b_49261}; invoke(t104733, NM(159), SITE(68501), t104734, uint32_t(1)); }); })}; invoke(t104731, NM(5), SITE(68502), t104732, uint32_t(1)); }); });
(void)({ const Value t104735 = S37_49245; ({ const Value t104736[] = {b_49261}; invoke(t104735, NM(476), SITE(68503), t104736, uint32_t(1)); }); });
}
}
}
}
if (truthy(id_49258)) {
(void)({ const Value t104737 = S37_49245; ({ const Value t104738[] = {o_49256, id_49258}; invoke(t104737, NM(162), SITE(68504), t104738, uint32_t(2)); }); });
}
}
}
(void)({ const Value t104741 = ({ const Value t104739 = get(self, NM(942), SITE(68505)); ({ const Value t104740[] = {Value(function(w7346, "", 1, {}, 2))}; invoke(t104739, NM(4), SITE(68506), t104740, uint32_t(1)); }); }); set(self, NM(942), t104741, SITE(68507)); t104741; });
for (Walk t104742(gone2_49247); t104742.next();) { Value id_49266 = t104742.now();
(void)({ const Value t104743 = get(self, NM(942), SITE(68508)); ({ const Value t104744[] = {made(SHAPE(1281), {id_49266, Value(3.0)})}; invoke(t104743, NM(5), SITE(68509), t104744, uint32_t(1)); }); });
}
Value out9_49249 = Value(array());
for (Walk t104745(S37_49245); t104745.next();) { const Value t104746 = listOf(t104745.now()); Value o_49267 = element(t104746, 0.0); Value id_49268 = element(t104746, 1.0);
{
double full_49269 = ({ Value t104747 = get(o_49267, NM(568), SITE(68510)); (num(t104747) / Jmax(5.0, num(get(o_49267, NM(150), SITE(68511))))); }); Value pull2_49270 = ({ Value t104750 = ({ const Value t104748 = get(o_49267, NM(75), SITE(68512)); truthy(t104748) ? t104748 : Value(0.0); }); add(t104750, Value((full_49269 * Jpow(({ Value t104749 = get(o_49267, NM(150), SITE(68513)); (num(t104749) / num(get(o_49267, NM(38), SITE(68514)))); }), 3.0)))); });
(void)({ const Value t104751 = out9_49249; ({ const Value t104752[] = {made(SHAPE(1282), {id_49268, get(o_49267, NM(884), SITE(68515)), Value(({ Value t104753 = get(o_49267, NM(64), SITE(68516)); (num(t104753) - num(get(T4_49242, NM(64), SITE(68517)))); })), ({ const Value t104754 = get(T4_49242, NM(1317), SITE(68518)); ({ const Value t104755[] = {o_49267}; invoke(t104754, NM(91), SITE(68519), t104755, uint32_t(1)); }); }), Value(({ Value t104756 = get(o_49267, NM(150), SITE(68520)); (num(t104756) * num(get(o_49267, NM(96), SITE(68521)))); })), (truthy(get(o_49267, NM(552), SITE(68522))) ? Value(1.0) : ({ const Value t104757[] = {Value((num(pull2_49270) / full_49269)), Value(0.04), Value(1.0)}; call(G.clamp_25, undefined, t104757, uint32_t(3)); }))})}; invoke(t104751, NM(5), SITE(68523), t104752, uint32_t(1)); }); });
}
}
for (Walk t104758(get(self, NM(942), SITE(68524))); t104758.next();) { Value q2_49271 = t104758.now();
(void)({ const Value t104759 = out9_49249; ({ const Value t104760[] = {made(SHAPE(1282), {get(q2_49271, NM(1), SITE(68525)), Value(0.0), Value(0.0), Value(0.0), Value(0.0), Value(0.0)})}; invoke(t104759, NM(5), SITE(68526), t104760, uint32_t(1)); }); });
}
(void)({ const Value t104761 = self; ({ const Value t104762[] = {out9_49249, t_49243}; invoke(t104761, NM(438), SITE(68527), t104762, uint32_t(2)); }); });
(void)({ const Value t104763 = out9_49249; set(T4_49242, NM(183), t104763, SITE(68528)); t104763; });
(void)({ st4_49241; undefined; });
return undefined;
}
// step 20102
Value w7405(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value dt_49588 = c[0]; Value off3_49589 = c[1]; 
Value T4_49590 = get(self, NM(811), SITE(69419));
if (truthy(({ const Value t105557 = off3_49589; truthy(t105557) ? t105557 : Value(less(dt_49588, Value(0.0), 2)); }))) {
return undefined;
}
Value me_49591 = ({ const Value t105558[] = {T4_49590}; call(G.mine_665, undefined, t105558, uint32_t(1)); });
for (Walk t105559(get(T4_49590, NM(168), SITE(69420))); t105559.next();) { Value o_49592 = t105559.now();
{
if (truthy(({ const Value t105563 = get(o_49592, NM(502), SITE(69421)); truthy(t105563) ? t105563 : Value(({ double t105562 = std::fabs(({ Value t105560 = get(o_49592, NM(64), SITE(69422)); (num(t105560) - num(get(T4_49590, NM(64), SITE(69423)))); })); (t105562 > (({ double t105561 = (num(get(o_49592, NM(11), SITE(69424))) / 2.0); (t105561 + (num(get(T4_49590, NM(11), SITE(69425))) / 2.0)); }) + 1.0)); })); }))) {
continue;
}
Value l_49593 = f466(T4_49590, o_49592, G.B_670);
{ double n3_49594 = 0.0;
for (; ({ double t105565 = n3_49594; less(Value(t105565), lengthOf(l_49593, SITE(69426)), 0); }); (n3_49594 = (n3_49594 + 1.0))) {
{
Value x_49595 = ({ Value t105566 = me_49591; f468(t105566, element(l_49593, n3_49594)); });
if ((!truthy(x_49595) || less(get(x_49595, NM(109), SITE(69427)), Value(0.0), 2))) {
continue;
}
double u_49596 = ({ Value t105568 = get(T4_49590, NM(150), SITE(69428)); (num(t105568) - ({ Value t105567 = get(o_49592, NM(150), SITE(69429)); (num(t105567) * num(get(o_49592, NM(96), SITE(69430)))); })); }); double weight_49597 = (truthy(({ const Value t105571 = G.HEAVY2_672; ({ const Value t105572[] = {get(T4_49590, NM(9), SITE(69436))}; invoke(t105571, NM(10), SITE(69437), t105572, uint32_t(1)); }); })) ? (truthy(get(o_49592, NM(567), SITE(69431))) ? 0.5 : 0.12) : (truthy(({ const Value t105569 = G.LIGHT_673; ({ const Value t105570[] = {get(T4_49590, NM(9), SITE(69434))}; invoke(t105569, NM(10), SITE(69435), t105570, uint32_t(1)); }); })) ? 0.95 : (truthy(get(o_49592, NM(567), SITE(69433))) ? 0.85 : (less(get(o_49592, NM(11), SITE(69432)), Value(2.7), 0) ? 0.1 : 0.5)))); double side7_49598 = (-num(get(x_49595, NM(91), SITE(69438))));
if (truthy(({ const Value t105576 = ({ const Value t105574 = ({ const bool t105573 = (less(get(o_49592, NM(96), SITE(69439)), Value(0.0), 1) && less(get(x_49595, NM(109), SITE(69440)), Value(0.45), 1)); !t105573 ? Value(t105573) : get(x_49595, NM(336), SITE(69441)); }); !truthy(t105574) ? t105574 : Value((u_49596 > 0.0)); }); !truthy(t105576) ? t105576 : Value(({ Value t105575 = get(x_49595, NM(133), SITE(69442)); less(t105575, Value((1.2 + ((u_49596 * num(dt_49588)) * 2.0))), 0); })); }))) {
{
(void)({ const Value t105578 = o_49592; Value t105577 = get(t105578, NM(2658), SITE(69443)); if (t105577.none()) { t105577 = get(o_49592, NM(150), SITE(69445)); set(t105578, NM(2658), t105577, SITE(69444)); } t105577; });
(void)({ const double t105581 = ({ Value t105580 = add(get(T4_49590, NM(150), SITE(69446)), Value(0.6)); Jmin(num(t105580), num(add(({ Value t105579 = get(o_49592, NM(150), SITE(69447)); add(t105579, Value((60.0 * num(dt_49588)))); }), Value((u_49596 * 0.5))))); }); set(o_49592, NM(150), Value(t105581), SITE(69448)); t105581; });
(void)({ const Value t105582 = o_49592; const Value t105584 = get(t105582, NM(64), SITE(69449)); const Value t105585 = add(t105584, Value(({ Value t105586 = get(x_49595, NM(133), SITE(69450)); Jmin(num(t105586), (16.0 * num(dt_49588))); }))); set(t105582, NM(64), t105585, SITE(69451)); t105585; });
}
}
double part_49599 = ({ Value t105587 = get(x_49595, NM(109), SITE(69452)); Jmin(num(t105587), (7.0 * num(dt_49588))); }); double ours3_49600 = Jmin((part_49599 * weight_49597), (5.5 * num(dt_49588))); Value y_49601 = add(get(me_49591, NM(33), SITE(69453)), Value((side7_49598 * ours3_49600))); double a2_49602 = ({ double t105588 = (-num(y_49601)); (t105588 / G.LANE2_667); });
const Value t105591 = listOf(({ const Value t105589 = self; ({ const Value t105590[] = {Value(0.0)}; invoke(t105589, NM(398), SITE(69454), t105590, uint32_t(1)); }); })); Value lo_49603 = element(t105591, 0.0); Value hi_49604 = element(t105591, 1.0); bool free4_49605 = ((side7_49598 > 0.0) ? less(y_49601, add(hi_49604, Value(0.05)), 2) : less(y_49601, Value((num(lo_49603) - 0.05)), 3));
if (free4_49605) {
{
(void)({ const Value t105594 = ((a2_49602 < 0.0) ? Value(((-num(y_49601)) / 2.4)) : ({ const Value t105592 = get(T4_49590, NM(527), SITE(69455)); ({ const Value t105593[] = {Value(a2_49602)}; invoke(t105592, NM(906), SITE(69456), t105593, uint32_t(1)); }); })); set(T4_49590, NM(906), t105594, SITE(69457)); t105594; });
if (((num(get(T4_49590, NM(1441), SITE(69458))) * (-side7_49598)) < 0.0)) {
(void)({ const Value t105595 = T4_49590; const Value t105597 = get(t105595, NM(1441), SITE(69459)); const double t105598 = (num(t105597) * 0.3); set(t105595, NM(1441), Value(t105598), SITE(69460)); t105598; });
}
(void)(me_49591 = ({ const Value t105599[] = {T4_49590}; call(G.mine_665, undefined, t105599, uint32_t(1)); }));
}
}
double his2_49606 = (part_49599 - (free4_49605 ? ours3_49600 : 0.0));
{
double s2_49607 = ((-side7_49598) * his2_49606);
if (truthy(n3_49594)) {
{
Value g_49608 = get(o_49592, NM(582), SITE(69461)); double L3_49609 = (num(get(element(l_49593, n3_49594), NM(167), SITE(69462))) * 2.0);
if (truthy(g_49608)) {
{
(void)({ const Value t105600 = g_49608; const Value t105602 = get(t105600, NM(514), SITE(69463)); const Value t105603 = add(t105602, Value((s2_49607 * num(get(o_49592, NM(96), SITE(69464)))))); set(t105600, NM(514), t105603, SITE(69465)); t105603; });
(void)({ const Value t105604 = g_49608; const Value t105606 = get(t105604, NM(577), SITE(69466)); const double t105607 = (num(t105606) - ((s2_49607 * num(get(o_49592, NM(96), SITE(69467)))) / (L3_49609 * 0.75))); set(t105604, NM(577), Value(t105607), SITE(69468)); t105607; });
(void)({ const Value t105609 = ({ const Value t105608 = get(g_49608, NM(581), SITE(69469)); !t105608.none() ? t105608 : Value(0.0); }); set(g_49608, NM(581), t105609, SITE(69470)); t105609; });
}
}
}
} else {
{
double k_49610 = (({ Value t105614 = ({ const Value t105610 = get(T4_49590, NM(30), SITE(69471)); ({ const Value t105611[] = {get(o_49592, NM(64), SITE(69472)), add(get(o_49592, NM(6), SITE(69473)), Value(0.01)), get(o_49592, NM(96), SITE(69474))}; invoke(t105610, NM(88), SITE(69475), t105611, uint32_t(3)); }); }); (num(t105614) - num(({ const Value t105612 = get(T4_49590, NM(30), SITE(69476)); ({ const Value t105613[] = {get(o_49592, NM(64), SITE(69477)), get(o_49592, NM(6), SITE(69478)), get(o_49592, NM(96), SITE(69479))}; invoke(t105612, NM(88), SITE(69480), t105613, uint32_t(3)); }); }))); }) / 0.01);
(void)({ const Value t105615 = o_49592; const Value t105617 = get(t105615, NM(6), SITE(69481)); const Value t105618 = add(t105617, Value(((-s2_49607) / ({ const double t105619 = k_49610; truthy(t105619) ? t105619 : 3.7; })))); set(t105615, NM(6), t105618, SITE(69482)); t105618; });
}
}
}
if ((({ Value t105621 = get(T4_49590, NM(105), SITE(69483)); (num(t105621) - num(({ const Value t105620 = get(o_49592, NM(838), SITE(69484)); !t105620.none() ? t105620 : Value((-9.0)); }))); }) > 0.5)) {
{
Value hard_49611 = ({ const Value t105622[] = {Value(({ double t105624 = (0.12 + (std::fabs(u_49596) * (truthy(({ const Value t105623 = get(x_49595, NM(336), SITE(69485)); !truthy(t105623) ? t105623 : Value(less(get(x_49595, NM(109), SITE(69486)), Value(0.45), 1)); })) ? 0.05 : 0.012))); (t105624 + (num(get(x_49595, NM(109), SITE(69487))) * 0.5)); }))}; call(G.clamp_25, undefined, t105622, uint32_t(1)); });
({ const Value t105625 = self; const Value t105627 = get(t105625, NM(2224), SITE(69488)); const double t105628 = (num(t105627) + 1.0); set(t105625, NM(2224), Value(t105628), SITE(69489)); t105628; });
(void)({ const Value t105629 = made(SHAPE(1295), {hard_49611, Value(side7_49598), Value(std::fabs(u_49596)), o_49592}); set(self, NM(1676), t105629, SITE(69490)); t105629; });
(void)({ const double t105630 = ((-side7_49598) * num(hard_49611)); set(o_49592, NM(2659), Value(t105630), SITE(69491)); t105630; });
}
}
(void)({ const Value t105631 = get(T4_49590, NM(105), SITE(69492)); set(o_49592, NM(838), t105631, SITE(69493)); t105631; });
}
} }
}
}
return undefined;
}
// clear 21805
Value w7517(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_50399 = c[0]; Value v_50400 = c[1]; 
Value l_50401 = get(self, NM(168), SITE(72331));
{ double i_50402 = (num(lengthOf(l_50401, SITE(72332))) - 1.0);
for (; (i_50402 >= 0.0); (i_50402 = (i_50402 - 1.0))) {
{
Value o_50403 = element(l_50401, i_50402); double d_50404 = (num(get(o_50403, NM(64), SITE(72333))) - num(s2_50399));
if (truthy(({ const Value t108116 = ({ const Value t108115 = ({ const bool t108114 = less(get(o_50403, NM(96), SITE(72334)), Value(0.0), 0); t108114 ? Value(t108114) : get(o_50403, NM(502), SITE(72335)); }); truthy(t108115) ? t108115 : Value(less(get(o_50403, NM(6), SITE(72336)), Value(0.4), 0)); }); truthy(t108116) ? t108116 : get(o_50403, NM(504), SITE(72337)); }))) {
continue;
}
if ((((!truthy(get(get(self, NM(527), SITE(72338)), NM(81), SITE(72339))) && (d_50404 > (G.SIGHT_687 + 20.0))) && less(v_50400, add(get(o_50403, NM(150), SITE(72340)), Value(2.0)), 1)) && ((d_50404 / (num(v_50400) - num(get(o_50403, NM(150), SITE(72341))))) < 6.0))) {
{
for (Walk t108117(l_50401); t108117.next();) { Value q2_50405 = t108117.now();
if (((((!equal(q2_50405, o_50403) && less(get(q2_50405, NM(96), SITE(72342)), Value(0.0), 1)) && less(get(q2_50405, NM(6), SITE(72343)), Value(0.5), 0)) && !truthy(get(q2_50405, NM(502), SITE(72344)))) && ({ double t108121 = std::fabs(({ Value t108118 = get(q2_50405, NM(64), SITE(72345)); (num(t108118) - num(get(o_50403, NM(64), SITE(72346)))); })); (t108121 < ({ double t108120 = ((num(({ Value t108119 = get(q2_50405, NM(11), SITE(72347)); add(t108119, get(o_50403, NM(11), SITE(72348))); })) / 2.0) + 12.0); (t108120 + ((num(v_50400) - num(get(o_50403, NM(150), SITE(72349)))) * 0.5)); })); }))) {
{
(void)({ const Value t108122 = l_50401; ({ const Value t108123[] = {Value(i_50402), Value(1.0)}; invoke(t108122, NM(292), SITE(72350), t108123, uint32_t(2)); }); });
break;
}
}
}
}
}
}
} }
for (Walk t108124(l_50401); t108124.next();) { Value o_50406 = t108124.now();
{
(void)({ const double t108125 = 0.0; set(o_50406, NM(5), Value(t108125), SITE(72351)); t108125; });
if (truthy(({ const Value t108127 = ({ const bool t108126 = less(get(o_50406, NM(96), SITE(72352)), Value(0.0), 0); t108126 ? Value(t108126) : get(o_50406, NM(502), SITE(72353)); }); truthy(t108127) ? t108127 : Value(less(get(o_50406, NM(6), SITE(72354)), Value(0.5), 0)); }))) {
continue;
}
if ((less(get(self, NM(906), SITE(72355)), Value(0.6), 1) || less(get(self, NM(2413), SITE(72356)), Value(7.0), 1))) {
{
if ((((less(get(o_50406, NM(64), SITE(72357)), s2_50399, 1) && less(get(self, NM(906), SITE(72358)), Value(0.6), 1)) && less(v_50400, get(o_50406, NM(150), SITE(72359)), 1)) && (({ double t108128 = (num(get(o_50406, NM(64), SITE(72360))) - num(s2_50399)); (t108128 / (num(v_50400) - num(get(o_50406, NM(150), SITE(72361))))); }) < 6.0))) {
(void)({ const double t108129 = 5.0; set(o_50406, NM(5), Value(t108129), SITE(72362)); t108129; });
}
continue;
}
}
double d_50407 = (num(get(o_50406, NM(64), SITE(72363))) - num(s2_50399));
if ((((d_50407 > 0.0) && less(v_50400, get(o_50406, NM(150), SITE(72364)), 1)) && ((d_50407 / (num(v_50400) - num(get(o_50406, NM(150), SITE(72365))))) < 6.0))) {
(void)({ const double t108130 = 5.0; set(o_50406, NM(5), Value(t108130), SITE(72366)); t108130; });
} else {
if (((std::fabs(d_50407) < ((num(({ Value t108131 = get(o_50406, NM(11), SITE(72367)); add(t108131, get(self, NM(11), SITE(72368))); })) / 2.0) + 9.0)) && ({ Value t108132 = get(o_50406, NM(2499), SITE(72369)); equal(t108132, ({ 0.0; undefined; })); }))) {
(void)({ const double t108136 = (((((d_50407 > 0.0) || ({ Value t108133 = get(o_50406, NM(150), SITE(72370)); less(t108133, add(v_50400, Value(4.0)), 1); })) && ({ Value t108134 = get(o_50406, NM(570), SITE(72371)); less(t108134, add(v_50400, Value(3.0)), 1); })) && ({ Value t108135 = get(o_50406, NM(2264), SITE(72372)); less(t108135, Value((num(v_50400) - 4.0)), 1); })) ? 5.0 : (-5.0)); set(o_50406, NM(5), Value(t108136), SITE(72373)); t108136; });
}
}
}
}
return undefined;
}
// hips 22223
Value w7533(const Call& c) { Globals& G = *now_; (void)c;     Value t_50464 = c[0]; 
return made(SHAPE(1320), {Value((-0.04)), listed({Value(0.02), Value((-0.4))}), listed({Value((-0.02)), Value((-0.4))}), Value(1.0), Value((0.05 * num(({ const Value t108207[] = {t_50464}; call(G.sin2_709, undefined, t108207, uint32_t(1)); }))))});
}
// squat 22273
Value w7556(const Call& c) { Globals& G = *now_; (void)c;     Value t_50497 = c[0]; 
return made(SHAPE(1327), {Value(0.26), Value((-0.14)), Value(0.4), listed({Value(0.34), Value((-0.22))}), listed({Value(0.3), Value((-0.26))}), listed({listed({Value(0.1), Value(0.0)}), listed({Value((-0.04)), Value(0.0)})}), Value((0.08 * num(({ const Value t108267[] = {Value((num(t_50497) * 0.6))}; call(G.sin2_709, undefined, t108267, uint32_t(1)); }))))});
}
// dance 22309
Value w7573(const Call& c) { Globals& G = *now_; (void)c;     Value t_50520 = c[0]; 
double b_50521 = (num(t_50520) * 5.2);
return made(SHAPE(1334), {Value((0.87 + (0.03 * num(({ const Value t108295[] = {Value((b_50521 * 2.0))}; call(G.cos2_710, undefined, t108295, uint32_t(1)); }))))), Value((0.06 * num(({ const Value t108296[] = {Value(b_50521)}; call(G.sin2_709, undefined, t108296, uint32_t(1)); })))), Value((0.08 * num(({ const Value t108297[] = {Value(b_50521)}; call(G.sin2_709, undefined, t108297, uint32_t(1)); })))), listed({Value(0.26), Value(((-0.14) + (0.2 * num(({ const Value t108298[] = {Value(b_50521)}; call(G.sin2_709, undefined, t108298, uint32_t(1)); })))))}), listed({Value(0.18), Value(((-0.14) - (0.2 * num(({ const Value t108299[] = {Value(b_50521)}; call(G.sin2_709, undefined, t108299, uint32_t(1)); })))))}), listed({listed({Value(0.12), Value((0.1 * num(({ const Value t108300[] = {Value(0.0), ({ const Value t108301[] = {Value(b_50521)}; call(G.sin2_709, undefined, t108301, uint32_t(1)); })}; call(G.max2_712, undefined, t108300, uint32_t(2)); }))))}), listed({Value((-0.1)), Value((0.1 * num(({ const Value t108302[] = {Value(0.0), Value((-num(({ const Value t108303[] = {Value(b_50521)}; call(G.sin2_709, undefined, t108303, uint32_t(1)); }))))}; call(G.max2_712, undefined, t108302, uint32_t(2)); }))))})})});
}
// shiver 22405
Value w7633(const Call& c) { Globals& G = *now_; (void)c;     Value t_50587 = c[0]; 
return made(SHAPE(1354), {listed({Value((0.18 + (0.012 * num(({ const Value t108420[] = {Value((num(t_50587) * 40.0))}; call(G.sin2_709, undefined, t108420, uint32_t(1)); }))))), Value((-0.18))}), listed({Value((0.2 + (0.012 * num(({ const Value t108421[] = {Value((num(t_50587) * 37.0))}; call(G.sin2_709, undefined, t108421, uint32_t(1)); }))))), Value((-0.24))}), Value((0.01 * num(({ const Value t108422[] = {Value((num(t_50587) * 43.0))}; call(G.sin2_709, undefined, t108422, uint32_t(1)); })))), Value((0.025 * num(({ const Value t108423[] = {({ const Value t108424[] = {Value((num(t_50587) * 5.0))}; call(G.sin2_709, undefined, t108424, uint32_t(1)); })}; call(G.abs_711, undefined, t108423, uint32_t(1)); })))), Value(0.14)});
}
// over 22423
Value w7644(const Call& c) { Globals& G = *now_; (void)c;     Value t_50600 = c[0]; 
return made(SHAPE(1318), {Value((-0.06)), listed({Value((0.2 + (0.05 * num(({ const Value t108445[] = {Value((num(t_50600) * 6.0))}; call(G.sin2_709, undefined, t108445, uint32_t(1)); }))))), Value(0.46)}), listed({Value(0.06), Value(0.48)}), Value((-0.42))});
}
// curveTo 24665
Value w7681(const Call& c) { (void)c;     Value c2_50753 = c[0]; Value a2_50754 = c[1]; Value b_50755 = c[2]; Value d_50756 = c[3]; 
return ({ const Value t108686 = c2_50753; ({ Arr* t108687 = array(3); t108687->push(a2_50754); t108687->push(b_50755); spread(t108687, d_50756); const Value t108687r = invoke(t108686, NM(329), SITE(72535), t108687->a, uint32_t(t108687->n)); keep(t108687); t108687r; }); });
}
// monkeyWalk 25914
Value w7696(const Call& c) { Globals& G = *now_; (void)c;     Value c2_50826 = c[0]; Value x_50827 = c[1]; Value y_50828 = c[2]; Value m3_50829 = c[3]; Value o_50830 = c[4]; 
return f670(c2_50826, x_50827, y_50828, m3_50829, o_50830, get(G.KINDS3_799, NM(2695), SITE(72592)), 1.0);
}
// function 25962
Value w7706(const Call& c) { (void)c;     Value p_50853 = c[0]; 
return element(p_50853, 0.0);
}
// function 26801
Value w7791(const Call& c) { (void)c;   const Value v_51179 = c.fn->held_()[0];  Value i_51180 = c[0]; 
return ({ const Value t109502[] = {({ const Value t109503 = v_51179; ({ const Value t109504[] = {i_51180, add(i_51180, Value(2.0))}; invoke(t109503, NM(197), SITE(73091), t109504, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(73090)), undefined, t109502, uint32_t(2)); });
}
// enter 34616
Value w8103(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_52204 = c[0]; Value t114359 = c[1]; if (t114359.undef()) t114359 = ({ const Value t114360 = self; ({ const Value t114361[] = {TX(35), TX(32), TX(678)}; invoke(t114360, NM(901), SITE(76936), t114361, uint32_t(3)); }); }); Value from3_52205 = t114359; Value t114362 = c[2]; if (t114362.undef()) t114362 = get(self, NM(88), SITE(76937)); Value z_52206 = t114362; 
const Value t114363 = listOf(get(self, NM(296), SITE(76938))); Value a2_52207 = element(t114363, 0.0); Value b_52208 = element(t114363, 1.0); Value P14_52209 = get(self, NM(911), SITE(76939));
if ((equal(from3_52205, TX(678)) && ({ Value t114364 = get(P14_52209, NM(841), SITE(76940)); equal(t114364, ({ 0.0; undefined; })); }))) {
(void)(from3_52205 = ({ const Value t114365 = self; ({ const Value t114366[] = {TX(35), TX(32)}; invoke(t114365, NM(901), SITE(76941), t114366, uint32_t(2)); }); }));
}
if (equal(from3_52205, TX(678))) {
{
(void)({ const Value t114367 = self; ({ const Value t114368[] = {TX(1127), Value((-20.0)), made(SHAPE(191), {get(P14_52209, NM(841), SITE(76942)), get(G.Z2_1030, NM(317), SITE(76943))}), Value(0.6)}; invoke(t114367, NM(884), SITE(76944), t114368, uint32_t(4)); }); });
Value R3_52212 = get(get(self, NM(854), SITE(76945)), NM(398), SITE(76946));
if (truthy(R3_52212)) {
{
Value m4_52213 = ({ const Value t114369 = self; ({ const Value t114370[] = {o_52204, ({ Value t114373 = get(P14_52209, NM(841), SITE(76947)); add(t114373, ({ const Value t114371 = self; ({ const Value t114372[] = {Value((-0.5)), Value(0.5)}; invoke(t114371, NM(97), SITE(76948), t114372, uint32_t(2)); }); })); }), get(G.IN_912, NM(336), SITE(76949))}; invoke(t114369, NM(427), SITE(76950), t114370, uint32_t(3)); }); });
(void)({ const bool t114374 = true; set(m4_52213, NM(410), Value(t114374), SITE(76951)); t114374; });
return m4_52213;
}
}
return ({ const Value t114375 = self; ({ const Value t114376[] = {o_52204, get(P14_52209, NM(841), SITE(76952)), get(G.Z2_1030, NM(317), SITE(76953))}; invoke(t114375, NM(427), SITE(76954), t114376, uint32_t(3)); }); });
}
}
Box* X_52210 = box((equal(from3_52205, TX(35)) ? ({ const Value t114377[] = {Value((-75.0)), Value((num(a2_52207) - 2.0))}; call(G.max8_1023, undefined, t114377, uint32_t(2)); }) : ({ const Value t114378[] = {Value(75.0), add(b_52208, Value(2.0))}; call(G.min8_1022, undefined, t114378, uint32_t(2)); })));
{ double n3_52214 = 0.0;
for (; truthy(({ const bool t114382 = (n3_52214 < 9.0); !t114382 ? Value(t114382) : ({ const Value t114380 = get(get(get(self, NM(854), SITE(76955)), NM(1383), SITE(76956)), NM(168), SITE(76957)); ({ const Value t114381[] = {Value(function(w8104, "", 1, {Value(reinterpret_cast<uint64_t>(X_52210), 0), P14_52209, z_52206}, 2))}; invoke(t114380, NM(8), SITE(76958), t114381, uint32_t(1)); }); }); })); (n3_52214 = (n3_52214 + 1.0))) {
(void)(X_52210->v = ({ Value t114383 = X_52210->v; add(t114383, Value((equal(from3_52205, TX(35)) ? (-1.0) : 1.0))); }));
} }
Value m3_52211 = ({ const Value t114384 = self; ({ const Value t114385[] = {o_52204, X_52210->v, z_52206}; invoke(t114384, NM(427), SITE(76959), t114385, uint32_t(3)); }); });
(void)({ const double t114386 = (equal(from3_52205, TX(35)) ? 1.0 : (-1.0)); set(m3_52211, NM(96), Value(t114386), SITE(76960)); t114386; });
(void)({ const Value t114387 = from3_52205; set(m3_52211, NM(80), t114387, SITE(76961)); t114387; });
return m3_52211;
}
// vac 35063
Value w8172(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
return Value((equal(get(get(self, NM(921), SITE(77559)), NM(63), SITE(77560)), TX(43)) && !truthy(get(get(self, NM(921), SITE(77561)), NM(470), SITE(77562)))));
}
// function 35212
Value w8209(const Call& c) { (void)c;   Box* z0_52517 = reinterpret_cast<Box*>(c.fn->held_()[0].b); const Value z1_52519 = c.fn->held_()[1];  const Value t115354 = listOf(c[0]); Value z2_52548 = element(t115354, 0.0); 
return Value((({ double t115355 = (num(z2_52548) - num(z0_52517->v)); (t115355 * (num(z2_52548) - num(z1_52519))); }) < 0.0));
}
// run3 38100
Value w8379(const Call& c) { (void)c;     Value P14_53510 = c[0]; 
return Value(function(w8380, "", 1, {P14_53510}, 2));
}
// paintOf2 38699
Value w8406(const Call& c) { Globals& G = *now_; (void)c;     Value i_53678 = c[0]; Value t117600 = c[1]; if (t117600.undef()) t117600 = Value(0.0); Value v_53679 = t117600; 
return (equal(Value(kindOf(v_53679)), TX(88)) ? (truthy(({ const Value t117608 = v_53679; ({ const Value t117609[] = {TX(4318)}; invoke(t117608, NM(331), SITE(79425), t117609, uint32_t(1)); }); })) ? ({ const Value t117604 = ({ Value t117603 = G.WILD3_1120; element(t117603, ({ const Value t117601 = v_53679; ({ const Value t117602[] = {Value(2.0)}; invoke(t117601, NM(197), SITE(79423), t117602, uint32_t(1)); }); })); }); truthy(t117604) ? t117604 : element(element(G.PAINTS_1117, i_53678), 0.0); }) : ({ const Value t117607 = ({ const Value t117605 = G.PLAIN3_1121; ({ const Value t117606[] = {Value(function(w8407, "", 1, {v_53679}, 2))}; invoke(t117605, NM(332), SITE(79424), t117606, uint32_t(1)); }); }); truthy(t117607) ? t117607 : made(SHAPE(1445), {TX(6649), v_53679, G.SILVER_1108, TX(6586)}); })) : ({ const Value t117616 = ({ Value t117611; t117611 = ({ const Value t117612 = element(G.PAINTS_1117, i_53678); if (t117612.none()) goto L117610; element(t117612, v_53679); }); L117610: t117611; }); truthy(t117616) ? t117616 : ({ Value t117614; t117614 = ({ const Value t117615 = element(G.PAINTS_1117, i_53678); if (t117615.none()) goto L117613; element(t117615, 0.0); }); L117613: t117614; }); }));
}
// caliper 43258
Value w8499(const Call& c) { Globals& G = *now_; (void)c;      
return G.caliper_1346;
}
// function 43394
Value w8562(const Call& c) { (void)c;     Value i_53921 = c[0]; 
return Value(equal(get(i_53921, NM(9), SITE(79720)), TX(46)));
}
// strips 43445
Value w8574(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value a2_53965 = c[0]; Value b_53966 = c[1]; 
Value out9_53967 = Value(array()); Value w_53968 = get(self, NM(30), SITE(79777));
if (truthy(get(w_53968, NM(71), SITE(79778)))) {
return out9_53967;
}
for (Walk t118233(({ const Value t118235 = self; ({ const Value t118236[] = {a2_53965, b_53966}; invoke(t118235, NM(330), SITE(79782), t118236, uint32_t(2)); }); })); t118233.next();) { const Value t118234 = t118233.now(); needObject(t118234); Value x02_53978 = get(t118234, NM(75), SITE(79779)); Value x12_53979 = get(t118234, NM(76), SITE(79780)); Value k_53980 = get(t118234, NM(117), SITE(79781));
{
if ((equal(get(k_53980, NM(9), SITE(79783)), TX(5)) || equal(get(k_53980, NM(9), SITE(79784)), TX(187)))) {
continue;
}
Value Q_53981 = ({ const Value t118237 = w_53968; ({ const Value t118238[] = {Value((num(add(x02_53978, x12_53979)) / 2.0))}; invoke(t118237, NM(98), SITE(79785), t118238, uint32_t(1)); }); }); Value h4_53982 = Value(function(w8576, "h4", 1, {k_53980, self}, 2)); bool tar5_53983 = (!equal(get(k_53980, NM(9), SITE(79786)), TX(9)) && !equal(get(k_53980, NM(9), SITE(79787)), TX(1734))); Value younger_53984 = ({ const Value t118239 = element(get(get(self, NM(811), SITE(79788)), NM(1255), SITE(79789)), 0.0); ({ const Value t118240[] = {Value(function(w8577, "", 2, {k_53980}, 2))}; invoke(t118239, NM(41), SITE(79790), t118240, uint32_t(1)); }); });
bool half5_53985 = (equal(get(k_53980, NM(9), SITE(79791)), TX(15)) || (((tar5_53983 && less(get(Q_53981, NM(97), SITE(79792)), Value(1.9), 1)) && equal(get(k_53980, NM(9), SITE(79793)), TX(6663))) && less(({ const Value t118241[] = {Value(0.0)}; call(h4_53982, undefined, t118241, uint32_t(1)); }), Value(0.5), 0)));
if (half5_53985) {
{
(void)({ Value t118244 = Value(function(w8578, "", 1, {w_53968}, 2)); Value t118245 = Value(function(w8579, "", 0, {}, 2)); Value t118246 = ({ const Value t118242 = younger_53984; ({ const Value t118243[] = {Value(function(w8580, "", 1, {}, 2))}; invoke(t118242, NM(41), SITE(79794), t118243, uint32_t(1)); }); }); f8575(x02_53978, x12_53979, t118244, t118245, t118246, made(SHAPE(1459), {Value(1.0)}), a2_53965, b_53966, out9_53967); });
}
}
if (less(get(Q_53981, NM(485), SITE(79795)), Value(0.5), 1)) {
{
for (Walk t118247(({ const Value t118249 = self; ({ const Value t118250[] = {x02_53978, x12_53979, Value((-1.0))}; invoke(t118249, NM(330), SITE(79799), t118250, uint32_t(3)); }); })); t118247.next();) { const Value t118248 = t118247.now(); needObject(t118248); Value y02_53991 = get(t118248, NM(75), SITE(79796)); Value y12_53992 = get(t118248, NM(76), SITE(79797)); Value t_53993 = get(t118248, NM(117), SITE(79798));
if ((!equal(get(t_53993, NM(9), SITE(79800)), TX(5)) && !equal(get(t_53993, NM(9), SITE(79801)), TX(187)))) {
(void)({ Value t118253 = Value(function(w8581, "", 1, {w_53968}, 2)); Value t118254 = Value(function(w8582, "", 1, {w_53968}, 2)); Value t118255 = ({ const Value t118251 = get(t_53993, NM(263), SITE(79802)); ({ const Value t118252[] = {Value(function(w8583, "", 2, {k_53980}, 2))}; invoke(t118251, NM(41), SITE(79803), t118252, uint32_t(1)); }); }); f8575(y02_53991, y12_53992, t118253, t118254, t118255, made(SHAPE(312), {Value(1.0)}), a2_53965, b_53966, out9_53967); });
}
}
}
}
}
}
{ Value K_53998 = ({ const Value t118257[] = {Value(((num(a2_53965) - 60.0) / 1000.0))}; call(G.floor4_1186, undefined, t118257, uint32_t(1)); });
for (; ({ double t118258 = (num(K_53998) * 1000.0); less(Value(t118258), add(b_53966, Value(60.0)), 0); }); (K_53998 = Value((num(K_53998) + 1.0)))) {
for (Walk t118259(get(({ const Value t118260 = self; ({ const Value t118261[] = {Value(((num(K_53998) * 1000.0) + 1.0))}; invoke(t118260, NM(1345), SITE(79804), t118261, uint32_t(1)); }); }), NM(26), SITE(79805))); t118259.next();) { Value i_53999 = t118259.now();
if ((({ Value t118262 = get(i_53999, NM(64), SITE(79806)); less(t118262, Value((num(K_53998) * 1000.0)), 3); }) && ({ Value t118263 = get(i_53999, NM(64), SITE(79807)); less(t118263, Value(((num(K_53998) * 1000.0) + 1000.0)), 0); }))) {
{
Value q2_54000 = ({ const Value t118264 = w_53968; ({ const Value t118265[] = {get(i_53999, NM(64), SITE(79808))}; invoke(t118264, NM(98), SITE(79809), t118265, uint32_t(1)); }); }); double g_54001 = (0.55 + (0.45 * num(({ const Value t118266 = self; ({ const Value t118267[] = {Value(46.0), ({ const Value t118268[] = {get(i_53999, NM(64), SITE(79810))}; call(G.round5_1187, undefined, t118268, uint32_t(1)); })}; invoke(t118266, NM(167), SITE(79811), t118267, uint32_t(2)); }); }))));
for (Walk t118269(listed({Value(1.0), Value((-1.0))})); t118269.next();) { Value side7_54002 = t118269.now();
{ double l_54003 = 0.0;
for (; ({ double t118272 = l_54003; less(Value(t118272), ({ const Value t118271[] = {q2_54000, side7_54002}; call(G.lanesOf_44, undefined, t118271, uint32_t(2)); }), 0); }); (l_54003 = (l_54003 + 1.0))) {
{
Value o_54004 = ({ const Value t118273 = self; ({ const Value t118274[] = {get(i_53999, NM(64), SITE(79812)), side7_54002, Value(l_54003)}; invoke(t118273, NM(498), SITE(79813), t118274, uint32_t(3)); }); });
if (equal(o_54004, null)) {
continue;
}
double e_54005 = ({ Value t118275 = get(i_53999, NM(64), SITE(79814)); (num(t118275) - (num(side7_54002) * 8.8)); }); double f3_54006 = ({ Value t118279 = get(i_53999, NM(64), SITE(79815)); (num(t118279) - (num(side7_54002) * (34.0 + (22.0 * num(({ const Value t118276 = self; ({ const Value t118277[] = {Value(47.0), ({ const Value t118278[] = {get(i_53999, NM(64), SITE(79816))}; call(G.round5_1187, undefined, t118278, uint32_t(1)); }), side7_54002}; invoke(t118276, NM(167), SITE(79817), t118277, uint32_t(3)); }); })))))); }); Value p_54007 = ({ const Value t118280[] = {Value(e_54005), Value(f3_54006)}; call(G.min9_1188, undefined, t118280, uint32_t(2)); }); Value r_54008 = ({ const Value t118281[] = {Value(e_54005), Value(f3_54006)}; call(G.max9_1189, undefined, t118281, uint32_t(2)); }); double fa_54009 = (less(side7_54002, Value(0.0), 1) ? 0.0 : 1.0); double fb2_54010 = (1.0 - fa_54009);
for (Walk t118282(listed({Value((-G.TRACK_60)), Value(G.TRACK_60)})); t118282.next();) { Value u_54011 = t118282.now();
(void)({ Value t118283 = Value(function(w8584, "", 0, {o_54004, u_54011}, 2)); Value t118284 = Value(function(w8585, "", 0, {o_54004, u_54011}, 2)); Value t118285 = listed({Value((1.0 - (0.2 * g_54001))), Value((1.0 - (0.2 * g_54001))), Value((1.0 - (0.19 * g_54001)))}); f8575(p_54007, r_54008, t118283, t118284, t118285, made(SHAPE(1460), {Value(fa_54009), Value(fb2_54010), p_54007, r_54008, add(add(get(i_53999, NM(64), SITE(79818)), TX(2085)), side7_54002)}), a2_53965, b_53966, out9_53967); });
}
(void)({ Value t118286 = Value(function(w8586, "", 0, {o_54004}, 2)); Value t118287 = Value(function(w8587, "", 0, {o_54004}, 2)); Value t118288 = listed({Value((1.0 - (0.11 * g_54001))), Value((1.0 - (0.12 * g_54001))), Value((1.0 - (0.13 * g_54001)))}); f8575(p_54007, r_54008, t118286, t118287, t118288, made(SHAPE(1460), {Value(fa_54009), Value(fb2_54010), p_54007, r_54008, add(add(get(i_53999, NM(64), SITE(79819)), TX(1380)), side7_54002)}), a2_53965, b_53966, out9_53967); });
}
} }
}
}
}
}
} }
return out9_53967;
}
// function 43459
Value w8582(const Call& c) { Globals& G = *now_; (void)c;   const Value w_53968 = c.fn->held_()[0];  Value X_53995 = c[0]; 
return Value(({ Value t118307 = ({ const Value t118304[] = {({ const Value t118305 = w_53968; ({ const Value t118306[] = {X_53995}; invoke(t118305, NM(98), SITE(79826), t118306, uint32_t(1)); }); })}; call(G.farOf_43, undefined, t118304, uint32_t(1)); }); (num(t118307) - G.OURS_33); }));
}
// at14 46562
Value w8818(const Call& c) { (void)c; const Value self = c.fn->held_()[2];  const Value K_55477 = c.fn->held_()[0]; const Value y_55478 = c.fn->held_()[1];  Value X_55502 = c[0]; 
return add(({ const Value t121634 = K_55477; ({ const Value t121635[] = {({ const Value t121636 = self; ({ const Value t121637[] = {K_55477, add(get(y_55478, NM(90), SITE(81884)), X_55502), get(y_55478, NM(88), SITE(81885))}; invoke(t121636, NM(342), SITE(81886), t121637, uint32_t(3)); }); }), get(y_55478, NM(88), SITE(81887))}; invoke(t121634, NM(269), SITE(81888), t121635, uint32_t(2)); }); }), Value(1.0));
}
// function 49047
Value w9046(const Call& c) { (void)c;   const Value s2_57010 = c.fn->held_()[0];  Value p2_57012 = c[0]; 
return f1734(p2_57012, s2_57010);
}
// roll 49749
Value w9102(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value who4_57170 = c[0]; Value kind3_57171 = c[1]; Value X_57172 = c[2]; Value z_57173 = c[3]; Value v_57174 = c[4]; Value ds_57175 = c[5]; Value much2_57176 = c[6]; Value col_57177 = c[7]; Value dir_57178 = c[8]; 
Value rnd5_57179 = get(self, NM(1251), SITE(84622)); Value H6_57180 = element(G.HOW4_1445, kind3_57171); double a2_57181 = std::fabs(num(v_57174)); double q2_57182 = (num(({ const Value t125390[] = {Value(((a2_57181 - 3.0) / 16.0))}; call(G.clamp9_1441, undefined, t125390, uint32_t(1)); })) * num(much2_57176)); Value e_57183 = ({ const Value t125393 = ({ const Value t125391 = get(self, NM(2650), SITE(84623)); ({ const Value t125392[] = {who4_57170}; invoke(t125391, NM(159), SITE(84624), t125392, uint32_t(1)); }); }); truthy(t125393) ? t125393 : listed({call(rnd5_57179, undefined, nullptr, uint32_t(0)), call(rnd5_57179, undefined, nullptr, uint32_t(0))}); });
if ((q2_57182 <= 0.0)) {
return undefined;
}
(void)({ const Value t125394 = e_57183; const Value t125395 = Value(0.0); const Value t125396 = element(t125394, t125395); const Value t125397 = add(t125396, Value(((num(get(H6_57180, NM(647), SITE(84625))) * num(ds_57175)) * q2_57182))); put(t125394, t125395, t125397); t125397; });
(void)({ const Value t125398 = e_57183; const Value t125399 = Value(1.0); const Value t125400 = element(t125398, t125399); const Value t125401 = add(t125400, Value(((num(get(H6_57180, NM(2828), SITE(84626))) * num(ds_57175)) * q2_57182))); put(t125398, t125399, t125401); t125401; });
(void)({ const Value t125402 = get(self, NM(2650), SITE(84627)); ({ const Value t125403[] = {who4_57170, e_57183}; invoke(t125402, NM(162), SITE(84628), t125403, uint32_t(2)); }); });
if (less(get(get(self, NM(2650), SITE(84629)), NM(160), SITE(84630)), Value(80.0), 1)) {
(void)({ const Value t125404 = get(self, NM(2650), SITE(84631)); invoke(t125404, NM(161), SITE(84632), nullptr, uint32_t(0)); });
}
Value put6_57184 = Value(function(w9103, "put6", 2, {rnd5_57179, ds_57175, kind3_57171, Value(a2_57181), H6_57180, X_57172, dir_57178, z_57173, v_57174, col_57177, self}, 2));
for (Walk t125405(listed({Value(0.0), Value(1.0)})); t125405.next();) { Value i_57192 = t125405.now();
{
double n3_57193 = 0.0;
while (less(element(e_57183, i_57192), Value(0.0), 1)) {
{
(void)({ const Value t125406 = e_57183; const Value t125407 = i_57192; const Value t125408 = element(t125406, t125407); const double t125409 = (num(t125408) - (0.06 - (1.02 * std::log((1.0 - (0.985 * num(call(rnd5_57179, undefined, nullptr, uint32_t(0))))))))); put(t125406, t125407, Value(t125409)); t125409; });
(n3_57193 = (n3_57193 + 1.0));
}
}
if (truthy(n3_57193)) {
(void)({ const Value t125410[] = {Value(equal(i_57192, Value(1.0))), Value(Jmin(n3_57193, 9.0))}; call(put6_57184, undefined, t125410, uint32_t(2)); });
}
}
}
return undefined;
}
// constructor 51088
Value w9171(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ const Value t126064 = construct(global(NM(375), SITE(85043)), nullptr, uint32_t(0)); set(self, NM(200), t126064, SITE(85044)); t126064; });
(void)({ const Value t126065 = construct(global(NM(433), SITE(85045)), nullptr, uint32_t(0)); set(self, NM(1997), t126065, SITE(85046)); t126065; });
(void)({ const double t126066 = 0.0; set(self, NM(2832), Value(t126066), SITE(85047)); t126066; });
(void)({ const double t126067 = 0.0; set(self, NM(97), Value(t126067), SITE(85048)); t126067; });
(void)({ const Value t126068 = Value(array()); set(self, NM(2833), t126068, SITE(85049)); t126068; });
(void)({ const double t126069 = 0.0; set(self, NM(768), Value(t126069), SITE(85050)); t126069; });
(void)({ const double t126071 = ({ const double t126070 = 0.0; set(self, NM(303), Value(t126070), SITE(85051)); t126070; }); set(self, NM(20), Value(t126071), SITE(85052)); t126071; });
return self;
}
// function 51804
Value w9223(const Call& c) { (void)c;   const double top2_57873 = num(c.fn->held_()[0]);  Value q2_57884 = c[0]; 
return listed({Value((num(element(q2_57884, 0.0)) / top2_57873)), Value((num(element(q2_57884, 1.0)) / top2_57873)), Value((num(element(q2_57884, 2.0)) / top2_57873)), Value((num(element(q2_57884, 3.0)) / top2_57873)), element(q2_57884, 4.0)});
}
// topOf 51826
Value w9227(const Call& c) { Globals& G = *now_; (void)c;     Value l_57900 = c[0]; 
Value y_57901 = ({ const Value t126749 = G.TOPS3_1571; ({ const Value t126750[] = {l_57900}; invoke(t126749, NM(159), SITE(85532), t126750, uint32_t(1)); }); });
if (({ Value t126751 = y_57901; equal(t126751, ({ 0.0; undefined; })); })) {
{
(void)(y_57901 = Value(1.0));
for (Walk t126752(({ const Value t126753 = get(l_57900, NM(194), SITE(85533)); truthy(t126753) ? t126753 : Value(array()); })); t126752.next();) { Value q2_57902 = t126752.now();
if (less(lengthOf(q2_57902, SITE(85534)), Value(5.0), 1)) {
{ double i_57903 = 0.0;
for (; ({ double t126755 = i_57903; less(Value(t126755), lengthOf(q2_57902, SITE(85535)), 0); }); (i_57903 = (i_57903 + 1.0))) {
{
Value a2_57904 = element(q2_57902, i_57903); Value b_57905 = element(q2_57902, ({ double t126756 = (i_57903 + 1.0); Jmod(t126756, num(lengthOf(q2_57902, SITE(85536)))); }));
if (({ bool t126757 = less(element(a2_57904, 0.0), Value(0.0), 2); !(t126757 == less(element(b_57905, 0.0), Value(0.0), 2)); })) {
{
Value v_57906 = ({ Value t126762 = element(a2_57904, 1.0); add(t126762, Value(({ double t126761 = ({ double t126759 = ({ Value t126758 = element(b_57905, 1.0); (num(t126758) - num(element(a2_57904, 1.0))); }); (t126759 * (0.0 - num(element(a2_57904, 0.0)))); }); (t126761 / ({ Value t126760 = element(b_57905, 0.0); (num(t126760) - num(element(a2_57904, 0.0))); })); }))); });
if (less(v_57906, Value(0.1), 1)) {
(void)(y_57901 = Value(Jmin(num(y_57901), num(v_57906))));
}
}
}
}
} }
}
}
(void)({ const Value t126763 = G.TOPS3_1571; ({ const Value t126764[] = {l_57900, (y_57901 = (less(y_57901, Value(1.0), 0) ? add(y_57901, Value(0.015)) : Value(0.42)))}; invoke(t126763, NM(162), SITE(85537), t126764, uint32_t(2)); }); });
}
}
return y_57901;
}
// function 56607
Value w9291(const Call& c) { Globals& G = *now_; (void)c;   const Value hill2_58349 = c.fn->held_()[0]; const Value i_58344 = c.fn->held_()[1]; const Value ups_58348 = c.fn->held_()[2];  const Value t127970 = listOf(c[0]); Value a2_58351 = element(t127970, 0.0); Value b_58352 = element(t127970, 1.0); Value e_58353 = c[1]; 
(void)({ const Value t127971 = hill2_58349; ({ const Value t127972[] = {listed({a2_58351, add(b_58352, Value((6.0 * (num(({ const Value t127973[] = {get(i_58344, NM(86), SITE(86226)), add(Value(30.0), e_58353)}; call(G.hash_29, undefined, t127973, uint32_t(2)); })) - 0.5))))})}; invoke(t127971, NM(5), SITE(86227), t127972, uint32_t(1)); }); });
Value n3_58354 = element(ups_58348, add(e_58353, Value(1.0)));
if (truthy(n3_58354)) {
for (Walk t127974(listed({Value(0.33), Value(0.67)})); t127974.next();) { Value u_58355 = t127974.now();
(void)({ const Value t127975 = hill2_58349; ({ const Value t127976[] = {listed({({ const Value t127977[] = {a2_58351, element(n3_58354, 0.0), u_58355}; call(G.mix_26, undefined, t127977, uint32_t(3)); }), ({ Value t127981 = ({ const Value t127978[] = {b_58352, element(n3_58354, 1.0), u_58355}; call(G.mix_26, undefined, t127978, uint32_t(3)); }); add(t127981, Value(({ double t127980 = (less(e_58353, Value(3.0), 1) ? 16.0 : 5.0); (t127980 * (num(({ const Value t127979[] = {get(i_58344, NM(86), SITE(86228)), add(Value(50.0), e_58353), Value(double(i32((num(u_58355) * 9.0)) | i32(0.0)))}; call(G.hash_29, undefined, t127979, uint32_t(3)); })) - 0.4)); }))); })})}; invoke(t127975, NM(5), SITE(86229), t127976, uint32_t(1)); }); });
}
}
return undefined;
}
// r 57007
Value w9337(const Call& c) { Globals& G = *now_; (void)c;   const Value i_58616 = c.fn->held_()[0]; const Value e_58642 = c.fn->held_()[1];  Value n3_58648 = c[0]; 
return ({ const Value t128739[] = {get(i_58616, NM(86), SITE(86733)), e_58642, n3_58648}; call(G.hash_29, undefined, t128739, uint32_t(3)); });
}
// h4 57140
Value f9346(double n3_58674, Value sd_58671) { Globals& G = *now_; 
return ({ const Value t128935[] = {sd_58671, Value(n3_58674)}; call(G.hash_29, undefined, t128935, uint32_t(2)); });
}
// kerbstones 58305
Value w9482(const Call& c) { Globals& G = *now_; (void)c;     Value K_59259 = c[0]; Value q2_59260 = c[1]; Value T4_59261 = c[2]; 
Value P14_59262 = f92(K_59259, T4_59261, undefined);
{ double e_59263 = 0.0;
for (; (e_59263 < 12.0); (e_59263 = (e_59263 + 1.0))) {
{
const Value t130047 = listOf(({ const Value t130044 = T4_59261; ({ const Value t130045[] = {({ Value t130046 = get(q2_59260, NM(64), SITE(87544)); add(t130046, Value(((e_59263 - 5.5) * 3.2))); })}; invoke(t130044, NM(6), SITE(87545), t130045, uint32_t(1)); }); })); Value x_59264 = element(t130047, 0.0); Value y_59265 = element(t130047, 1.0); Value Q_59266 = f92(K_59259, ({ Obj* t130048 = object(3); copyInto(t130048, T4_59261); t130048->put(NM(0), x_59264); t130048->put(NM(33), y_59265); Value{t130048}; }), undefined); double h4_59267 = (0.75 + (0.2 * num(({ const Value t130049[] = {get(q2_59260, NM(92), SITE(87546)), Value(e_59263)}; call(G.hash_29, undefined, t130049, uint32_t(2)); }))));
(void)({ const Value t130050 = Q_59266; ({ const Value t130051[] = {listed({listed({Value((-0.24)), Value(0.0)}), listed({Value((-0.22)), Value((h4_59267 * 0.8))}), listed({Value((-0.1)), Value(h4_59267)}), listed({Value(0.12), Value((h4_59267 * 0.98))}), listed({Value(0.22), Value((h4_59267 * 0.76))}), listed({Value(0.25), Value(0.0)})}), listed({Value(158.0), Value(156.0), Value(150.0)})}; invoke(t130050, NM(211), SITE(87547), t130051, uint32_t(2)); }); });
if (less(get(K_59259, NM(307), SITE(87548)), Value(0.3), 1)) {
(void)({ const Value t130052 = Q_59266; ({ const Value t130053[] = {Value((-0.2)), Value((h4_59267 * 0.9)), Value(0.4), Value(0.16), listed({Value(232.0), Value(236.0), Value(240.0)}), Value(false)}; invoke(t130052, NM(212), SITE(87549), t130053, uint32_t(6)); }); });
}
}
} }
(void)({ P14_59262; undefined; });
return undefined;
}
// function 58809
Value w9524(const Call& c) { (void)c;   const Value k_59417 = c.fn->held_()[0]; const Value dx_59415 = c.fn->held_()[1]; const Value n3_59419 = c.fn->held_()[2];  Value v_59420 = c[0]; Value i_59421 = c[1]; 
if (((equal(k_59417, TX(1876)) || (equal(k_59417, TX(6435)) && (Jmod(num(i_59421), 7.0) == 5.0))) || (((equal(k_59417, TX(1626)) || equal(k_59417, TX(1879))) || equal(k_59417, TX(1508))) && !truthy(double(i32(num(i_59421)) & i32(1.0)))))) {
(void)({ const double t130442 = num(({ const Value t130440 = add(v_59420, dx_59415); ({ const Value t130441[] = {Value(3.0)}; invoke(t130440, NM(157), SITE(87790), t130441, uint32_t(1)); }); })); put(n3_59419, i_59421, Value(t130442)); t130442; });
}
return undefined;
}
// X 60063
Value f9627(double b_60015, Value a2_60003) { 
return add(a2_60003, Value(b_60015));
}
// strat 61994
Value w9788(const Call& c) { Globals& G = *now_; (void)c;     Value u_60659 = c[0]; 
if (less(u_60659, Value(1.0), 3)) {
return Value(2240.0);
}
{ double i_60660 = 1.0;
for (; ({ double t133510 = i_60660; less(Value(t133510), lengthOf(G.WAY2_1855, SITE(89705)), 0); }); (i_60660 = (i_60660 + 1.0))) {
if (less(u_60659, element(({ Value t133511 = G.WAY2_1855; element(t133511, i_60660); }), 0.0), 3)) {
{
const Value t133513 = listOf(({ Value t133512 = G.WAY2_1855; element(t133512, (i_60660 - 1.0)); })); Value a2_60661 = element(t133513, 0.0); Value h4_60662 = element(t133513, 1.0); const Value t133515 = listOf(({ Value t133514 = G.WAY2_1855; element(t133514, i_60660); })); Value b_60663 = element(t133515, 0.0); Value g_60664 = element(t133515, 1.0);
return ({ const Value t133516[] = {g_60664, h4_60662, Value(({ double t133517 = (num(u_60659) - num(b_60663)); (t133517 / (num(a2_60661) - num(b_60663))); }))}; call(G.mix_26, undefined, t133516, uint32_t(3)); });
}
}
} }
return Value(760.0);
}
// share2 62046
Value w9795(const Call& c) { (void)c;     Value K_60701 = c[0]; Value k_60702 = c[1]; 
return Value(function(w9796, "", 1, {K_60701, k_60702}, 2));
}
// kit3 62447
Value w9814(const Call& c) { Globals& G = *now_; (void)c;     Value K_60753 = c[0]; Value T4_60754 = c[1]; Value o_60755 = c[2]; 
return ({ const Value t133612 = global(NM(2), SITE(89731)); ({ const Value t133613[] = {f92(({ const Value t133614[] = {K_60753}; call(G.wintry_1879, undefined, t133614, uint32_t(1)); }), T4_60754, o_60755), made(SHAPE(414), {K_60753})}; invoke(t133612, NM(406), SITE(89732), t133613, uint32_t(2)); }); });
}
// function 62593
Value w9838(const Call& c) { (void)c;   const double x_60884 = num(c.fn->held_()[0]); const double d_60883 = num(c.fn->held_()[1]);  const Value t133919 = listOf(c[0]); Value a2_60892 = element(t133919, 0.0); Value b_60893 = element(t133919, 1.0); 
return listed({Value((x_60884 + (num(a2_60892) * d_60883))), Value((num(b_60893) - 0.4))});
}
// function 63388
Value w9905(const Call& c) { (void)c;   const Value b_61353 = c.fn->held_()[0];  Value __61354 = c[0]; Value e_61355 = c[1]; 
return listed({listed({Value(((-16.0) + (num(e_61355) * 3.0))), Value((equal(b_61353, Value(4.1)) ? 1.5 : 4.1))}), listed({Value(((-16.0) + (num(e_61355) * 3.0))), add(b_61353, Value(0.9))})});
}
// wash3 65186
Value w10116(const Call& c) { (void)c;     Value K_62524 = c[0]; Value P14_62525 = c[1]; Value l_62526 = c[2]; Value col_62527 = c[3]; Value t138247 = c[4]; if (t138247.undef()) t138247 = Value(0.5); Value al_62528 = t138247; 
double v_62529 = (num(get(get(K_62524, NM(154), SITE(92606)), NM(189), SITE(92607))) * num(al_62528));
if ((v_62529 < 0.02)) {
return undefined;
}
Value c2_62530 = get(K_62524, NM(110), SITE(92608));
double a0_62531 = 1000000000.0; double a1_62532 = (-1000000000.0);
for (Walk t138248(l_62526); t138248.next();) { const Value t138249 = listOf(t138248.now()); Value b_62534 = element(t138249, 1.0);
{
(void)(a0_62531 = Jmin(a0_62531, Jmax(0.0, num(b_62534))));
(void)(a1_62532 = Jmax(a1_62532, num(b_62534)));
}
}
Value g_62533 = ({ const Value t138250 = c2_62530; ({ const Value t138251[] = {Value(0.0), ({ const Value t138252 = P14_62525; ({ const Value t138253[] = {Value(a0_62531)}; invoke(t138252, NM(207), SITE(92609), t138253, uint32_t(1)); }); }), Value(0.0), ({ const Value t138254 = P14_62525; ({ const Value t138255[] = {Value(a1_62532)}; invoke(t138254, NM(207), SITE(92610), t138255, uint32_t(1)); }); })}; invoke(t138250, NM(233), SITE(92611), t138251, uint32_t(4)); }); });
(void)({ const Value t138256 = g_62533; ({ const Value t138257[] = {Value(0.0), ({ const Value t138258 = K_62524; ({ const Value t138259[] = {col_62527, Value(v_62529)}; invoke(t138258, NM(198), SITE(92612), t138259, uint32_t(2)); }); })}; invoke(t138256, NM(234), SITE(92613), t138257, uint32_t(2)); }); });
(void)({ const Value t138260 = g_62533; ({ const Value t138261[] = {Value(0.5), ({ const Value t138262 = K_62524; ({ const Value t138263[] = {col_62527, Value((v_62529 * 0.55))}; invoke(t138262, NM(198), SITE(92614), t138263, uint32_t(2)); }); })}; invoke(t138260, NM(234), SITE(92615), t138261, uint32_t(2)); }); });
(void)({ const Value t138264 = g_62533; ({ const Value t138265[] = {Value(1.0), ({ const Value t138266 = K_62524; ({ const Value t138267[] = {col_62527, Value((v_62529 * 0.22))}; invoke(t138266, NM(198), SITE(92616), t138267, uint32_t(2)); }); })}; invoke(t138264, NM(234), SITE(92617), t138265, uint32_t(2)); }); });
(void)({ const Value t138268 = P14_62525; ({ const Value t138269[] = {l_62526}; invoke(t138268, NM(210), SITE(92618), t138269, uint32_t(1)); }); });
(void)({ const Value t138270 = g_62533; set(c2_62530, NM(49), t138270, SITE(92619)); t138270; });
(void)({ const Value t138271 = c2_62530; invoke(t138271, NM(143), SITE(92620), nullptr, uint32_t(0)); });
return undefined;
}
// function 66693
Value w10237(const Call& c) { Globals& G = *now_; (void)c;     Value s2_63230 = c[0]; 
return ({ const Value t139756[] = {add(s2_63230, Value(40.0)), made(SHAPE(1655), {Value(0.16), Value(0.62), Value(0.06), Value(8.0), Value(0.85)})}; call(G.round6_1964, undefined, t139756, uint32_t(2)); });
}
// sackOf 66999
Value w10275(const Call& c) { (void)c;     Value P14_63339 = c[0]; Value col_63340 = c[1]; Value up6_63341 = c[2]; 
return ({ const Value t139932 = P14_63339; ({ const Value t139933[] = {listed({listed({Value((-0.3)), up6_63341}), listed({Value((-0.34)), add(up6_63341, Value(0.16))}), listed({Value((-0.24)), add(up6_63341, Value(0.3))}), listed({Value(0.24), add(up6_63341, Value(0.3))}), listed({Value(0.34), add(up6_63341, Value(0.16))}), listed({Value(0.3), up6_63341})}), col_63340}; invoke(t139932, NM(211), SITE(93478), t139933, uint32_t(2)); }); });
}
// each 67057
Value w10292(const Call& c) { (void)c;     Value j_63408 = c[0]; 
return made(SHAPE(1666), {Value(true), Value((truthy(j_63408) ? 0.5 : 1.0))});
}
// function 67147
Value w10316(const Call& c) { (void)c;   const Value T4_63495 = c.fn->held_()[0];  Value o_63498 = c[0]; 
return ({ const Value t140168 = T4_63495; ({ const Value t140169[] = {o_63498}; invoke(t140168, NM(143), SITE(93626), t140169, uint32_t(1)); }); });
}
// goats 67287
Value w10338(const Call& c) { Globals& G = *now_; (void)c;     Value K_63622 = c[0]; Value q2_63623 = c[1]; Value T4_63624 = c[2]; 
(void)({ const Value t140514 = K_63622; ({ const Value t140515[] = {q2_63623, TX(687), made(SHAPE(1212), {({ const Value t140516[] = {T4_63624, Value(1.0), Value(4.0), Value(9.0)}; call(G.some_2000, undefined, t140516, uint32_t(4)); }), Value(11.0)})}; invoke(t140514, NM(1430), SITE(93844), t140515, uint32_t(3)); }); });
if (less(({ const Value t140517 = T4_63624; ({ const Value t140518[] = {Value(5.0)}; invoke(t140517, NM(108), SITE(93845), t140518, uint32_t(1)); }); }), Value(0.55), 0)) {
(void)({ const Value t140519[] = {K_63622, ({ const Value t140520[] = {K_63622, get(q2_63623, NM(92), SITE(93846)), Value((-0.6))}; call(G.day10_1982, undefined, t140520, uint32_t(3)); }), Value(function(w10339, "", 0, {K_63622, q2_63623}, 2))}; call(G.show_1984, undefined, t140519, uint32_t(3)); });
}
return undefined;
}
// function 67829
Value w10409(const Call& c) { (void)c;   const Value K_63985 = c.fn->held_()[0]; const Value i_63986 = c.fn->held_()[1];   
{ double j_63989 = 0.0;
for (; (j_63989 < 3.0); (j_63989 = (j_63989 + 1.0))) {
(void)({ const Value t141647 = K_63985; ({ const Value t141648[] = {TX(7680), Value(({ double t141649 = (num(get(i_63986, NM(64), SITE(94577))) - 3.0); (t141649 + (j_63989 * 2.8)); })), Value((num(get(i_63986, NM(88), SITE(94578))) - 1.0)), made(SHAPE(1674), {Value((truthy(double(i32(j_63989) & i32(1.0))) ? (-1.0) : 1.0)), ({ Value t141650 = get(K_63985, NM(105), SITE(94579)); add(t141650, Value(j_63989)); })})}; invoke(t141647, NM(928), SITE(94580), t141648, uint32_t(4)); }); });
} }
return undefined;
}
// domes 67903
Value w10415(const Call& c) { Globals& G = *now_; (void)c;     Value K_64028 = c[0]; Value i_64029 = c[1]; Value T4_64030 = c[2]; 
Value P14_64031 = ({ const Value t141807[] = {K_64028, i_64029, T4_64030}; call(G.at5_2019, undefined, t141807, uint32_t(3)); }); double n3_64032 = (3.0 + double(i32((num(({ const Value t141808 = T4_64030; ({ const Value t141809[] = {Value(1.0)}; invoke(t141808, NM(108), SITE(94699), t141809, uint32_t(1)); }); })) * 3.0)) | i32(0.0))); double k_64033 = 1.5;
{ double e_64034 = 0.0;
for (; (e_64034 < n3_64032); (e_64034 = (e_64034 + 1.0))) {
{
double x_64035 = ({ double t141813 = ((e_64034 - (n3_64032 / 2.0)) * 34.0); (t141813 + (10.0 * num(({ const Value t141811 = T4_64030; ({ const Value t141812[] = {Value((e_64034 + 4.0))}; invoke(t141811, NM(108), SITE(94700), t141812, uint32_t(1)); }); })))); }); double R3_64036 = ((6.0 + (5.0 * num(({ const Value t141814 = T4_64030; ({ const Value t141815[] = {Value((e_64034 + 9.0))}; invoke(t141814, NM(108), SITE(94701), t141815, uint32_t(1)); }); })))) * k_64033); Value l_64037 = Value(array());
{ double q2_64038 = 0.0;
for (; (q2_64038 <= 10.0); (q2_64038 = (q2_64038 + 1.0))) {
{
double a2_64039 = (M_PI * (1.0 - (q2_64038 / 10.0)));
(void)({ const Value t141817 = l_64037; ({ const Value t141818[] = {listed({Value((x_64035 + (std::cos(a2_64039) * R3_64036))), Value(((R3_64036 * 0.7) + (std::sin(a2_64039) * R3_64036)))})}; invoke(t141817, NM(5), SITE(94702), t141818, uint32_t(1)); }); });
}
} }
(void)({ const Value t141819 = P14_64031; ({ const Value t141820[] = {Value((x_64035 - (R3_64036 * 0.96))), Value((-4.0)), Value((R3_64036 * 1.92)), Value(((R3_64036 * 0.7) + 4.0)), ({ const Value t141821 = T4_64030; ({ const Value t141822[] = {listed({Value(204.0), Value(202.0), Value(194.0)})}; invoke(t141821, NM(206), SITE(94703), t141822, uint32_t(1)); }); }), Value(false)}; invoke(t141819, NM(212), SITE(94704), t141820, uint32_t(6)); }); });
(void)({ const Value t141823 = P14_64031; ({ const Value t141824[] = {l_64037, ({ const Value t141825 = T4_64030; ({ const Value t141826[] = {listed({Value(232.0), Value(232.0), Value(226.0)})}; invoke(t141825, NM(206), SITE(94705), t141826, uint32_t(1)); }); }), Value(false)}; invoke(t141823, NM(211), SITE(94706), t141824, uint32_t(3)); }); });
(void)({ const Value t141827 = P14_64031; ({ const Value t141828[] = {({ Arr* t141829 = array(4); t141829->push(listed({Value((x_64035 + (R3_64036 * 0.3))), Value((-4.0))})); t141829->push(listed({Value((x_64035 + (R3_64036 * 0.3))), Value((R3_64036 * 0.7))})); spread(t141829, ({ const Value t141830 = l_64037; ({ const Value t141831[] = {Value(function(w10416, "", 1, {Value(x_64035), Value(R3_64036)}, 2))}; invoke(t141830, NM(4), SITE(94707), t141831, uint32_t(1)); }); })); t141829->push(listed({Value((x_64035 + (R3_64036 * 0.96))), Value((-4.0))})); Value{t141829}; }), ({ const Value t141832[] = {K_64028}; call(G.SKIRT_2016, undefined, t141832, uint32_t(1)); }), Value(false)}; invoke(t141827, NM(211), SITE(94708), t141828, uint32_t(3)); }); });
(void)({ const Value t141833 = P14_64031; ({ const Value t141834[] = {listed({listed({listed({Value(x_64035), Value((R3_64036 * 0.75))}), listed({Value(x_64035), Value((R3_64036 * 1.7))})})}), ({ const Value t141835[] = {K_64028}; call(G.SKIRT_2016, undefined, t141835, uint32_t(1)); }), Value(0.8)}; invoke(t141833, NM(213), SITE(94709), t141834, uint32_t(3)); }); });
(void)({ const Value t141836[] = {K_64028, ({ const Value t141837 = get(K_64028, NM(154), SITE(94710)); ({ const Value t141838[] = {({ const Value t141839 = T4_64030; ({ const Value t141840[] = {Value((e_64034 + 30.0))}; invoke(t141839, NM(108), SITE(94711), t141840, uint32_t(1)); }); }), Value((-2.0)), Value((-4.0)), Value(1.5)}; invoke(t141837, NM(81), SITE(94712), t141838, uint32_t(4)); }); }), Value(function(w10417, "", 0, {P14_64031, Value(x_64035), Value(R3_64036), K_64028}, 2))}; call(G.show_1984, undefined, t141836, uint32_t(3)); });
}
} }
return undefined;
}
// mosque 68203
Value w10442(const Call& c) { Globals& G = *now_; (void)c;     Value K_64210 = c[0]; Value i_64211 = c[1]; Value T4_64212 = c[2]; 
if (!truthy(({ const Value t142444[] = {K_64210, i_64211, Value((-16.0)), Value(16.0)}; call(G.wide2_2020, undefined, t142444, uint32_t(4)); }))) {
return undefined;
}
Value P14_64213 = ({ const Value t142445[] = {K_64210, i_64211, T4_64212}; call(G.at5_2019, undefined, t142445, uint32_t(3)); }); Value w_64214 = ({ const Value t142446 = T4_64212; ({ const Value t142447[] = {listed({Value(234.0), Value(228.0), Value(208.0)})}; invoke(t142446, NM(206), SITE(95169), t142447, uint32_t(1)); }); }); Value g_64215 = ({ const Value t142448 = T4_64212; ({ const Value t142449[] = {listed({Value(88.0), Value(142.0), Value(118.0)})}; invoke(t142448, NM(206), SITE(95170), t142449, uint32_t(1)); }); }); Value lit6_64216 = ({ const Value t142450 = get(K_64210, NM(154), SITE(95171)); ({ const Value t142451[] = {({ const Value t142452[] = {get(i_64211, NM(86), SITE(95172)), Value(772.0)}; call(G.hash_29, undefined, t142452, uint32_t(2)); }), Value(0.8), Value((-2.6)), Value(1.2)}; invoke(t142450, NM(81), SITE(95173), t142451, uint32_t(4)); }); });
(void)({ const Value t142453 = P14_64213; ({ const Value t142454[] = {Value((-9.0)), Value(0.0), Value(14.0), Value(5.0), w_64214}; invoke(t142453, NM(212), SITE(95174), t142454, uint32_t(5)); }); });
(void)({ const Value t142455 = P14_64213; ({ const Value t142456[] = {Value((-9.3)), Value(4.9), Value(14.6), Value(0.5), g_64215}; invoke(t142455, NM(212), SITE(95175), t142456, uint32_t(5)); }); });
{ double e_64218 = 0.0;
for (; (e_64218 < 5.0); (e_64218 = (e_64218 + 1.0))) {
{
double x_64219 = ((-8.0) + (e_64218 * 2.6));
(void)({ const Value t142458 = P14_64213; ({ const Value t142459[] = {listed({listed({Value(x_64219), Value(0.0)}), listed({Value(x_64219), Value(2.4)}), listed({Value((x_64219 + 0.7)), Value(3.4)}), listed({Value((x_64219 + 1.4)), Value(2.4)}), listed({Value((x_64219 + 1.4)), Value(0.0)})}), ({ const Value t142460 = T4_64212; ({ const Value t142461[] = {listed({Value(96.0), Value(112.0), Value(108.0)})}; invoke(t142460, NM(206), SITE(95176), t142461, uint32_t(1)); }); })}; invoke(t142458, NM(211), SITE(95177), t142459, uint32_t(2)); }); });
if (less(lit6_64216, Value(0.02), 1)) {
(void)({ const Value t142462 = P14_64213; ({ const Value t142463[] = {listed({listed({Value(x_64219), Value(0.0)}), listed({Value(x_64219), Value(2.4)}), listed({Value((x_64219 + 0.7)), Value(3.4)}), listed({Value((x_64219 + 1.4)), Value(2.4)}), listed({Value((x_64219 + 1.4)), Value(0.0)})}), ({ const Value t142464 = K_64210; ({ const Value t142465[] = {G.WARM9_1988, Value((0.7 * num(lit6_64216)))}; invoke(t142464, NM(198), SITE(95178), t142465, uint32_t(2)); }); }), Value(false)}; invoke(t142462, NM(211), SITE(95179), t142463, uint32_t(3)); }); });
}
}
} }

(void)f10443((-2.0), 5.4, 2.9, P14_64213, g_64215);
(void)({ const Value t142466 = P14_64213; ({ const Value t142467[] = {Value(6.0), Value(0.0), Value(2.2), Value(13.0), w_64214}; invoke(t142466, NM(212), SITE(95180), t142467, uint32_t(5)); }); });
(void)({ const Value t142468 = P14_64213; ({ const Value t142469[] = {Value(5.6), Value(9.6), Value(3.0), Value(0.4), g_64215}; invoke(t142468, NM(212), SITE(95181), t142469, uint32_t(5)); }); });
(void)({ const Value t142470 = P14_64213; ({ const Value t142471[] = {Value(5.6), Value(13.0), Value(3.0), Value(0.4), g_64215}; invoke(t142470, NM(212), SITE(95182), t142471, uint32_t(5)); }); });
(void)f10443(7.1, 13.4, 1.1, P14_64213, g_64215);
if (less(lit6_64216, Value(0.2), 1)) {
(void)({ const Value t142472 = P14_64213; ({ const Value t142473[] = {Value(7.1), Value(11.6), Value(0.3), ({ const Value t142474 = K_64210; ({ const Value t142475[] = {listed({Value(170.0), Value(240.0), Value(190.0)}), lit6_64216}; invoke(t142474, NM(198), SITE(95183), t142475, uint32_t(2)); }); })}; invoke(t142472, NM(215), SITE(95184), t142473, uint32_t(4)); }); });
}
{ double j_64226 = 0.0;
for (; (j_64226 < 4.0); (j_64226 = (j_64226 + 1.0))) {
(void)({ const Value t142477 = K_64210; ({ const Value t142478[] = {Value(({ double t142479 = (num(get(i_64211, NM(64), SITE(95185))) - 11.0); (t142479 - (j_64226 * 1.4)); })), Value((num(get(i_64211, NM(88), SITE(95186))) - 1.0)), ({ Obj* t142480 = object(5); copyInto(t142480, ({ const Value t142481 = K_64210; ({ const Value t142482[] = {Value(Jmod(num(({ Value t142483 = get(i_64211, NM(86), SITE(95187)); add(t142483, Value(j_64226)); })), 47.0))}; invoke(t142481, NM(330), SITE(95188), t142482, uint32_t(1)); }); })); t142480->put(NM(112), TX(348)); t142480->put(NM(113), TX(348)); t142480->put(NM(125), Value(1.0)); t142480->put(NM(126), TX(331)); Value{t142480}; })}; invoke(t142477, NM(107), SITE(95189), t142478, uint32_t(3)); }); });
} }
(void)({ Value t142484 = add(get(i_64211, NM(64), SITE(95190)), Value(12.0)); Value t142485 = get(i_64211, NM(88), SITE(95191)); Value t142486 = get(i_64211, NM(86), SITE(95192)); f2531(K_64210, TX(7732), t142484, t142485, Value(9.0), t142486, get(T4_64212, NM(206), SITE(95193)), undefined, undefined); });
return undefined;
}
// function 68891
Value w10494(const Call& c) { (void)c;   const Value X_64456 = c.fn->held_()[0]; const Value z_64457 = c.fn->held_()[1]; const Value n3_64455 = c.fn->held_()[2]; const Value o_64458 = c.fn->held_()[3];  Value K2_64459 = c[0]; 
return f10489(K2_64459, X_64456, z_64457, Value(function(w10495, "", 0, {K2_64459, n3_64455, X_64456, z_64457, o_64458}, 2)));
}
// function 69131
Value w10523(const Call& c) { (void)c;   const Value P14_64538 = c.fn->held_()[0]; const Value mat5_64539 = c.fn->held_()[1];   
{ double e_64548 = 0.0;
for (; (e_64548 < 3.0); (e_64548 = (e_64548 + 1.0))) {
{
double x_64549 = (1.5 + (e_64548 * 0.62)); double h4_64550 = 1.05;
(void)({ const Value t143368 = P14_64538; ({ const Value t143369[] = {listed({listed({Value((x_64549 - 0.24)), Value(0.0)}), listed({Value((x_64549 - 0.3)), Value(0.6)}), listed({Value((x_64549 - 0.2)), Value(h4_64550)}), listed({Value((x_64549 + 0.2)), Value(h4_64550)}), listed({Value((x_64549 + 0.3)), Value(0.6)}), listed({Value((x_64549 + 0.24)), Value(0.0)})}), ({ const Value t143370[] = {listed({Value(222.0), Value(214.0), Value(194.0)})}; call(mat5_64539, undefined, t143370, uint32_t(1)); })}; invoke(t143368, NM(211), SITE(95729), t143369, uint32_t(2)); }); });
(void)({ const Value t143371 = P14_64538; ({ const Value t143372[] = {listed({listed({Value((x_64549 - 0.22)), Value((h4_64550 - 0.04))}), listed({Value((x_64549 - 0.1)), Value((h4_64550 + 0.2))}), listed({Value((x_64549 + 0.12)), Value((h4_64550 + 0.2))}), listed({Value((x_64549 + 0.22)), Value((h4_64550 - 0.04))})}), ({ const Value t143373[] = {listed({Value(54.0), Value(52.0), Value(54.0)})}; call(mat5_64539, undefined, t143373, uint32_t(1)); })}; invoke(t143371, NM(211), SITE(95730), t143372, uint32_t(2)); }); });
}
} }
return undefined;
}
// function 71306
Value w10690(const Call& c) { (void)c;     Value a2_65581 = c[0]; 
return listed({listed({a2_65581, Value(0.0)}), listed({a2_65581, Value(2.3)})});
}
// function 71978
Value w10729(const Call& c) { (void)c;     Value y_65952 = c[0]; 
return listed({listed({Value((-6.0)), y_65952}), listed({Value((-2.1)), y_65952})});
}
// groves2 72229
Value w10760(const Call& c) { Globals& G = *now_; (void)c;     Value X_66079 = c[0]; Value z_66080 = c[1]; Value base9_66081 = c[2]; Value k_66082 = c[3]; Value sd_66083 = c[4]; 
double n3_66084 = ({ double t147602 = (num(({ const Value t147600[] = {sd_66083, k_66082, Value((num(X_66079) / ((num(z_66080) * 0.42) + 200.0)))}; call(G.noise_30, undefined, t147600, uint32_t(3)); })) * 0.65); (t147602 + (num(({ const Value t147601[] = {sd_66083, add(k_66082, Value(40.0)), Value((num(X_66079) / ((num(z_66080) * 0.15) + 60.0)))}; call(G.noise_30, undefined, t147601, uint32_t(3)); })) * 0.35)); }); double off3_66085 = Jmax(0.0, (num(z_66080) - 46.0)); double r_66086 = (1.06 - Jhypot(num(({ const Value t147603[] = {sd_66083, add(k_66082, Value(100.0)), Value((num(X_66079) / ((num(z_66080) * 0.3) + 420.0)))}; call(G.noise_30, undefined, t147603, uint32_t(3)); })), 0.18));
return Value(({ double t147604 = ((num(base9_66081) - 0.6) + ((Jmin(off3_66085, 1500.0) * 0.045) * (0.3 + n3_66084))); (t147604 + (less(z_66080, Value(2500.0), 0) ? 0.0 : ((((less(z_66080, Value(9000.0), 0) ? 130.0 : 460.0) * r_66086) * r_66086) + (60.0 * n3_66084)))); }));
}
// function 72999
Value w10779(const Call& c) { (void)c;     Value __66243 = c[0]; Value e_66244 = c[1]; 
return listed({listed({Value(((-11.4) + (num(e_66244) * 1.52))), Value(6.1)}), listed({Value(((-10.2) + (num(e_66244) * 1.36))), Value(7.9)})});
}
// flowerbeds 73209
Value w10800(const Call& c) { Globals& G = *now_; (void)c;     Value K_66401 = c[0]; Value i_66402 = c[1]; Value T4_66403 = c[2]; 
const Value t148661 = T4_66403; needObject(t148661); Value r_66404 = get(t148661, NM(108), SITE(99051)); const Value t148662 = K_66401; needObject(t148662); Value c2_66405 = get(t148662, NM(110), SITE(99052)); Value L3_66406 = get(t148662, NM(154), SITE(99053));
{ double j_66407 = 7.0;
for (; (j_66407 >= 0.0); (j_66407 = (j_66407 - 1.0))) {
{
Value z_66408 = ({ Value t148664 = get(i_66402, NM(88), SITE(99054)); add(t148664, Value((j_66407 * 3.4))); }); double m3_66409 = ({ Value t148665 = get(K_66401, NM(166), SITE(99055)); (num(t148665) / num(add(z_66408, get(K_66401, NM(257), SITE(99056))))); }); Value y_66410 = add(({ const Value t148666 = K_66401; ({ const Value t148667[] = {({ Value t148670 = ({ const Value t148668 = get(K_66401, NM(63), SITE(99057)); ({ const Value t148669[] = {get(i_66402, NM(64), SITE(99058)), get(i_66402, NM(88), SITE(99059))}; invoke(t148668, NM(6), SITE(99060), t148669, uint32_t(2)); }); }); add(t148670, Value((j_66407 * 0.8))); }), z_66408}; invoke(t148666, NM(269), SITE(99061), t148667, uint32_t(2)); }); }), Value(1.0)); Value x02_66411 = ({ const Value t148671 = K_66401; ({ const Value t148672[] = {Value(({ double t148674 = (num(get(i_66402, NM(64), SITE(99062))) - 30.0); (t148674 + (3.0 * num(({ const Value t148673[] = {Value(j_66407)}; call(r_66404, undefined, t148673, uint32_t(1)); })))); })), z_66408}; invoke(t148671, NM(268), SITE(99063), t148672, uint32_t(2)); }); }); Value x12_66412 = ({ const Value t148675 = K_66401; ({ const Value t148676[] = {Value(({ Value t148678 = add(get(i_66402, NM(64), SITE(99064)), Value(30.0)); (num(t148678) - (3.0 * num(({ const Value t148677[] = {Value((j_66407 + 9.0))}; call(r_66404, undefined, t148677, uint32_t(1)); })))); })), z_66408}; invoke(t148675, NM(268), SITE(99065), t148676, uint32_t(2)); }); }); double h4_66413 = (1.0 * m3_66409); Value q2_66414 = ({ Value t148680 = listed({listed({Value(204.0), Value(70.0), Value(92.0)}), listed({Value(232.0), Value(190.0), Value(80.0)}), listed({Value(222.0), Value(220.0), Value(210.0)}), listed({Value(150.0), Value(96.0), Value(170.0)}), listed({Value(226.0), Value(128.0), Value(76.0)})}); element(t148680, Jmod(num(({ double t148679 = j_66407; add(Value(t148679), get(i_66402, NM(86), SITE(99066))); })), 5.0)); });
(void)({ const Value t148683 = ({ const Value t148681 = T4_66403; ({ const Value t148682[] = {listed({Value(92.0), Value(111.0), Value(67.0)})}; invoke(t148681, NM(206), SITE(99067), t148682, uint32_t(1)); }); }); set(c2_66405, NM(49), t148683, SITE(99068)); t148683; });
(void)({ const Value t148684 = c2_66405; ({ const Value t148685[] = {x02_66411, Value((num(y_66410) - (h4_66413 * 0.8))), Value((num(x12_66412) - num(x02_66411))), Value((h4_66413 * 0.9))}; invoke(t148684, NM(243), SITE(99069), t148685, uint32_t(4)); }); });
(void)({ const Value t148686 = c2_66405; invoke(t148686, NM(141), SITE(99070), nullptr, uint32_t(0)); });
{ double e_66415 = 0.0;
for (; (e_66415 < 46.0); (e_66415 = (e_66415 + 1.0))) {
{
Value x_66416 = ({ const Value t148688[] = {x02_66411, x12_66412, Value((({ double t148690 = e_66415; (t148690 + (0.3 * num(({ const Value t148689[] = {Value(j_66407), Value(e_66415)}; call(G.hash_29, undefined, t148689, uint32_t(2)); })))); }) / 46.0))}; call(G.mix_26, undefined, t148688, uint32_t(3)); });
(void)({ const Value t148691 = c2_66405; ({ const Value t148692[] = {add(x_66416, Value((0.5 * m3_66409))), Value((num(y_66410) - (h4_66413 * 0.85)))}; invoke(t148691, NM(148), SITE(99071), t148692, uint32_t(2)); }); });
(void)({ const Value t148693 = c2_66405; ({ const Value t148694[] = {x_66416, Value((num(y_66410) - (h4_66413 * 0.85))), Value((0.5 * m3_66409)), Value((0.22 * m3_66409)), Value(0.0), Value(0.0), Value(G.TAU39_2144)}; invoke(t148693, NM(142), SITE(99072), t148694, uint32_t(7)); }); });
}
} }
(void)({ const Value t148701 = ({ const Value t148695 = K_66401; ({ const Value t148696[] = {({ const Value t148697 = K_66401; ({ const Value t148698[] = {({ const Value t148699 = L3_66406; ({ const Value t148700[] = {q2_66414}; invoke(t148699, NM(237), SITE(99073), t148700, uint32_t(1)); }); }), get(L3_66406, NM(63), SITE(99074)), Value((0.2 + (0.3 * (1.0 - num(get(L3_66406, NM(231), SITE(99075)))))))}; invoke(t148697, NM(199), SITE(99076), t148698, uint32_t(3)); }); })}; invoke(t148695, NM(198), SITE(99077), t148696, uint32_t(1)); }); }); set(c2_66405, NM(49), t148701, SITE(99078)); t148701; });
(void)({ const Value t148702 = c2_66405; invoke(t148702, NM(143), SITE(99079), nullptr, uint32_t(0)); });
}
} }
if (less(get(L3_66406, NM(189), SITE(99080)), Value(0.6), 0)) {
{ double e_66417 = 0.0;
for (; (e_66417 < 3.0); (e_66417 = (e_66417 + 1.0))) {
(void)({ const Value t148704[] = {K_66401, Value(({ double t148705 = (num(get(i_66402, NM(64), SITE(99081))) - 14.0); (t148705 + (e_66417 * 13.0)); })), Value((num(get(i_66402, NM(88), SITE(99082))) - 0.8)), ({ Value t148706 = get(i_66402, NM(86), SITE(99083)); add(t148706, Value(e_66417)); }), made(SHAPE(3), {((e_66417 == 1.0) ? TX(51) : TX(616)), Value((truthy(double(i32(e_66417) & i32(1.0))) ? (-1.0) : 1.0))})}; call(G.farmer_2122, undefined, t148704, uint32_t(5)); });
} }
}
return undefined;
}
// lot 74256
Value w10877(const Call& c) { Globals& G = *now_; (void)c;     Value raw_67019 = c[0]; Value i_67020 = c[1]; 
Value own8_67022 = f10878(i_67020, raw_67019);
if (!truthy(double(i32(num(i_67020)) & i32(1.0)))) {
return ({ const Value t150249[] = {i_67020}; call(raw_67019, undefined, t150249, uint32_t(1)); });
}
Value by2_67023 = listed({f10878(Value((num(i_67020) - 1.0)), raw_67019), f10878(add(i_67020, Value(1.0)), raw_67019)});
Value k_67024 = own8_67022;
while (truthy(({ const Value t150250 = by2_67023; ({ const Value t150251[] = {k_67024}; invoke(t150250, NM(249), SITE(100018), t150251, uint32_t(1)); }); }))) {
(void)(k_67024 = Value(Jmod(num(add(k_67024, Value(1.0))), 6.0)));
}
return (equal(k_67024, own8_67022) ? ({ const Value t150252[] = {i_67020}; call(raw_67019, undefined, t150252, uint32_t(1)); }) : Value((num(({ Value t150253 = G.LOTS2_2208; element(t150253, k_67024); })) - 0.03)));
}
// q2 74663
Value f10910(double k_67247, Value i_67229, Box* y_67236, Box* e_67237) { Globals& G = *now_; 
return ({ const Value t150962[] = {get(i_67229, NM(86), SITE(100429)), Value(((num(y_67236->v) * 20.0) + k_67247)), e_67237->v}; call(G.hash_29, undefined, t150962, uint32_t(3)); });
}
// to 76596
Value f11045(Value n3_67899, Value dry6_67900, double u_67901, Value l_67897, Value g_67896) { Globals& G = *now_; if (missing(u_67901)) u_67901 = 1.0; 
if (truthy(element(l_67897, n3_67899))) {
(void)({ const Value t152603 = ({ const Value t152602[] = {element(l_67897, n3_67899), dry6_67900, Value(((1.0 - num(g_67896)) * u_67901))}; call(G.rgb3_2222, undefined, t152602, uint32_t(3)); }); put(l_67897, n3_67899, t152603); t152603; });
}
return undefined;
}
// function 76972
Value w11096(const Call& c) { (void)c;     const Value t153074 = listOf(c[0]); Value k_68050 = element(t153074, 0.0); Value f3_68051 = element(t153074, 1.0); 
return listed({k_68050, Value(function(w11097, "", 1, {f3_68051}, 2))});
}
// ridge5 77146
Value w11125(const Call& c) { Globals& G = *now_; (void)c;     Value sd_68172 = c[0]; Value k_68173 = c[1]; Value X_68174 = c[2]; Value a2_68175 = c[3]; 
return Value((1.08 - Jhypot(num(({ const Value t153402[] = {sd_68172, k_68173, Value((num(X_68174) / num(a2_68175)))}; call(G.noise_30, undefined, t153402, uint32_t(3)); })), 0.16)));
}
// stilthouse 78973
Value w11242(const Call& c) { Globals& G = *now_; (void)c;     Value K_68767 = c[0]; Value i_68768 = c[1]; Value T4_68769 = c[2]; 
const Value t154753 = T4_68769; needObject(t154753); Value r_68770 = get(t154753, NM(108), SITE(102607)); Value P14_68771 = ({ const Value t154754[] = {K_68767, i_68768, T4_68769}; call(G.float_2318, undefined, t154754, uint32_t(3)); }); double w_68772 = (9.0 + (3.0 * num(({ const Value t154755[] = {Value(1.0)}; call(r_68770, undefined, t154755, uint32_t(1)); })))); Value q2_68773 = ({ const Value t154756 = T4_68769; ({ const Value t154757[] = {({ Value t154758 = G.CONCH_2315; element(t154758, Jmod(num(get(i_68768, NM(86), SITE(102608))), 6.0)); })}; invoke(t154756, NM(206), SITE(102609), t154757, uint32_t(1)); }); }); Value wood4_68774 = ({ const Value t154759 = T4_68769; ({ const Value t154760[] = {listed({Value(146.0), Value(124.0), Value(98.0)})}; invoke(t154759, NM(206), SITE(102610), t154760, uint32_t(1)); }); });
(void)({ const Value t154761 = P14_68771; ({ const Value t154762[] = {({ const Value t154765 = ({ const Value t154763 = global(NM(136), SITE(102611)); ({ const Value t154764[] = {made(SHAPE(10), {Value(7.0)}), Value(function(w11243, "", 2, {Value(w_68772)}, 2))}; invoke(t154763, NM(80), SITE(102612), t154764, uint32_t(2)); }); }); ({ const Value t154766[] = {listed({listed({listed({Value((((-w_68772) / 2.0) - 2.0)), Value(0.4)}), listed({Value(((w_68772 / 2.0) + 2.0)), Value(3.0)})})})}; invoke(t154765, NM(366), SITE(102613), t154766, uint32_t(1)); }); }), wood4_68774, Value(Jmax(1.1, (0.22 * num(get(P14_68771, NM(200), SITE(102614))))))}; invoke(t154761, NM(213), SITE(102615), t154762, uint32_t(3)); }); });
(void)({ const Value t154767 = P14_68771; ({ const Value t154768[] = {Value((((-w_68772) / 2.0) - 2.6)), Value(3.3), Value((w_68772 + 5.2)), Value(0.4), wood4_68774}; invoke(t154767, NM(212), SITE(102616), t154768, uint32_t(5)); }); });
(void)({ const Value t154769 = P14_68771; ({ const Value t154770[] = {listed({listed({listed({Value((((-w_68772) / 2.0) - 2.6)), Value(4.7)}), listed({Value(((-w_68772) / 2.0)), Value(4.7)})}), listed({listed({Value((w_68772 / 2.0)), Value(4.7)}), listed({Value(((w_68772 / 2.0) + 2.6)), Value(4.7)})}), listed({listed({Value((((-w_68772) / 2.0) - 2.6)), Value(3.6)}), listed({Value((((-w_68772) / 2.0) - 2.6)), Value(4.7)})}), listed({listed({Value(((w_68772 / 2.0) + 2.6)), Value(3.6)}), listed({Value(((w_68772 / 2.0) + 2.6)), Value(4.7)})})}), wood4_68774}; invoke(t154769, NM(213), SITE(102617), t154770, uint32_t(2)); }); });
(void)({ const Value t154771 = P14_68771; ({ const Value t154772[] = {Value(((-w_68772) / 2.0)), Value(3.7), Value(w_68772), Value(3.2), q2_68773}; invoke(t154771, NM(212), SITE(102618), t154772, uint32_t(5)); }); });
(void)({ const Value t154773 = P14_68771; ({ const Value t154774[] = {listed({listed({Value((((-w_68772) / 2.0) - 0.8)), Value(6.8)}), listed({Value(((-w_68772) * 0.3)), Value(9.2)}), listed({Value((w_68772 * 0.3)), Value(9.2)}), listed({Value(((w_68772 / 2.0) + 0.8)), Value(6.8)})}), ({ const Value t154775 = T4_68769; ({ const Value t154776[] = {({ Value t154777 = G.TIN3_2314; element(t154777, Jmod(num(get(i_68768, NM(86), SITE(102619))), 3.0)); })}; invoke(t154775, NM(206), SITE(102620), t154776, uint32_t(1)); }); })}; invoke(t154773, NM(211), SITE(102621), t154774, uint32_t(2)); }); });
(void)({ const Value t154778 = P14_68771; ({ const Value t154779[] = {Value(((-w_68772) * 0.34)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t154780[] = {K_68767, ({ const Value t154781[] = {Value(2.0)}; call(r_68770, undefined, t154781, uint32_t(1)); })}; call(G.pane3_2078, undefined, t154780, uint32_t(2)); })}; invoke(t154778, NM(212), SITE(102622), t154779, uint32_t(5)); }); });
(void)({ const Value t154782 = P14_68771; ({ const Value t154783[] = {Value((w_68772 * 0.16)), Value(4.7), Value(1.6), Value(1.4), ({ const Value t154784[] = {K_68767, ({ const Value t154785[] = {Value(3.0)}; call(r_68770, undefined, t154785, uint32_t(1)); })}; call(G.pane3_2078, undefined, t154784, uint32_t(2)); })}; invoke(t154782, NM(212), SITE(102623), t154783, uint32_t(5)); }); });
(void)({ const Value t154786 = P14_68771; ({ const Value t154787[] = {Value((-0.6)), Value(3.7), Value(1.2), Value(2.3), ({ const Value t154788 = T4_68769; ({ const Value t154789[] = {listed({Value(86.0), Value(122.0), Value(128.0)})}; invoke(t154788, NM(206), SITE(102624), t154789, uint32_t(1)); }); })}; invoke(t154786, NM(212), SITE(102625), t154787, uint32_t(5)); }); });
(void)({ const Value t154790[] = {K_68767, P14_68771, Value(((w_68772 / 2.0) + 6.0)), Value(5.0), ({ const Value t154791 = T4_68769; ({ const Value t154792[] = {listed({Value(226.0), Value(226.0), Value(218.0)})}; invoke(t154791, NM(206), SITE(102626), t154792, uint32_t(1)); }); }), made(SHAPE(485), {Value(0.7)})}; call(G.boat2_2303, undefined, t154790, uint32_t(6)); });
{ double e_68777 = 0.0;
for (; (e_68777 < 5.0); (e_68777 = (e_68777 + 1.0))) {
{
(void)({ Value t154799 = get(K_68767, NM(110), SITE(102631)); ({ const Value t154798 = ({ const Value t154794 = K_68767; ({ const Value t154795[] = {({ const Value t154796 = K_68767; ({ const Value t154797[] = {get(get(K_68767, NM(154), SITE(102627)), NM(63), SITE(102628)), G.BLACK14_2307, Value(0.2)}; invoke(t154796, NM(199), SITE(102629), t154797, uint32_t(3)); }); }), Value((0.24 - (0.035 * e_68777)))}; invoke(t154794, NM(198), SITE(102630), t154795, uint32_t(2)); }); }); set(t154799, NM(49), t154798, SITE(102632)); t154798; }); });
double d_68778 = ({ double t154802 = ((num(({ const Value t154800[] = {Value((30.0 + e_68777))}; call(r_68770, undefined, t154800, uint32_t(1)); })) - 0.5) * 1.6); (t154802 + (0.25 * std::sin(({ double t154801 = (num(get(K_68767, NM(105), SITE(102633))) * 0.7); (t154801 + (e_68777 * 1.9)); })))); }); double g_68779 = ((w_68772 + 3.0) - (e_68777 * 1.1));
(void)({ const Value t154803 = get(K_68767, NM(110), SITE(102634)); ({ const Value t154804[] = {({ const Value t154805 = P14_68771; ({ const Value t154806[] = {Value((d_68778 - (g_68779 / 2.0)))}; invoke(t154805, NM(90), SITE(102635), t154806, uint32_t(1)); }); }), ({ const Value t154807 = P14_68771; ({ const Value t154808[] = {Value(((-0.1) - (e_68777 * 0.42)))}; invoke(t154807, NM(207), SITE(102636), t154808, uint32_t(1)); }); }), Value((g_68779 * num(get(P14_68771, NM(200), SITE(102637))))), Value((0.26 * num(get(P14_68771, NM(200), SITE(102638)))))}; invoke(t154803, NM(243), SITE(102639), t154804, uint32_t(4)); }); });
}
} }
return undefined;
}
// rocketpark 79330
Value w11268(const Call& c) { Globals& G = *now_; (void)c;     Value K_69003 = c[0]; Value i_69004 = c[1]; Value T4_69005 = c[2]; 
Value P14_69006 = ({ const Value t155699[] = {K_69003, i_69004, T4_69005}; call(G.begin_2316, undefined, t155699, uint32_t(3)); }); Value w_69007 = ({ const Value t155700 = T4_69005; ({ const Value t155701[] = {listed({Value(236.0), Value(234.0), Value(228.0)})}; invoke(t155700, NM(206), SITE(103169), t155701, uint32_t(1)); }); }); Value b_69008 = ({ const Value t155702 = T4_69005; ({ const Value t155703[] = {listed({Value(52.0), Value(58.0), Value(64.0)})}; invoke(t155702, NM(206), SITE(103170), t155703, uint32_t(1)); }); }); Value o_69009 = ({ const Value t155704 = T4_69005; ({ const Value t155705[] = {listed({Value(212.0), Value(128.0), Value(70.0)})}; invoke(t155704, NM(206), SITE(103171), t155705, uint32_t(1)); }); });

(void)f11269((-26.0), 1.7, 34.0, w_69007, P14_69006, b_69008);
(void)f11269((-13.0), 1.5, 28.0, w_69007, P14_69006, b_69008);
(void)f11269((-2.0), 1.2, 22.0, o_69009, P14_69006, b_69008);
(void)f11269(8.0, 2.0, 40.0, w_69007, P14_69006, b_69008);
(void)f11269(19.0, 1.1, 18.0, w_69007, P14_69006, b_69008);
(void)({ const Value t155706 = P14_69006; ({ const Value t155707[] = {Value(30.0), Value(0.0), Value(40.0), Value(9.0), ({ const Value t155708 = T4_69005; ({ const Value t155709[] = {listed({Value(208.0), Value(206.0), Value(198.0)})}; invoke(t155708, NM(206), SITE(103172), t155709, uint32_t(1)); }); })}; invoke(t155706, NM(212), SITE(103173), t155707, uint32_t(5)); }); });
(void)({ const Value t155710 = P14_69006; ({ const Value t155711[] = {listed({listed({Value(70.0), Value(0.0)}), listed({Value(70.0), Value(9.0)}), listed({Value(84.0), Value(0.0)})}), ({ const Value t155712 = T4_69005; ({ const Value t155713[] = {listed({Value(176.0), Value(200.0), Value(208.0)})}; invoke(t155712, NM(206), SITE(103174), t155713, uint32_t(1)); }); })}; invoke(t155710, NM(211), SITE(103175), t155711, uint32_t(2)); }); });
(void)({ const Value t155714 = P14_69006; ({ const Value t155715[] = {Value(26.0), Value(0.0), Value(3.0), Value(14.0), ({ const Value t155716 = T4_69005; ({ const Value t155717[] = {listed({Value(64.0), Value(96.0), Value(132.0)})}; invoke(t155716, NM(206), SITE(103176), t155717, uint32_t(1)); }); })}; invoke(t155714, NM(212), SITE(103177), t155715, uint32_t(5)); }); });
(void)({ const Value t155718 = P14_69006; ({ const Value t155719[] = {TX(7999), Value(50.0), Value(5.0), Value(3.0), ({ const Value t155720 = K_69003; ({ const Value t155721[] = {({ const Value t155722 = K_69003; ({ const Value t155723[] = {({ const Value t155724 = get(K_69003, NM(154), SITE(103178)); ({ const Value t155725[] = {listed({Value(60.0), Value(84.0), Value(112.0)})}; invoke(t155724, NM(237), SITE(103179), t155725, uint32_t(1)); }); }), get(get(K_69003, NM(154), SITE(103180)), NM(63), SITE(103181)), Value(0.1)}; invoke(t155722, NM(199), SITE(103182), t155723, uint32_t(3)); }); })}; invoke(t155720, NM(198), SITE(103183), t155721, uint32_t(1)); }); })}; invoke(t155718, NM(60), SITE(103184), t155719, uint32_t(5)); }); });
(void)({ const Value t155726[] = {K_69003, P14_69006, listed({listed({Value((-26.0)), Value(0.5)}), listed({Value((-13.0)), Value(0.5)}), listed({Value(8.0), Value(0.5)}), listed({Value(19.0), Value(0.5)})}), G.WHITE15_2305, Value(1.0), Value(5.0)}; call(G.lampRow_2129, undefined, t155726, uint32_t(6)); });
return undefined;
}
// springs 80524
Value w11385(const Call& c) { Globals& G = *now_; (void)c;     Value X_69725 = c[0]; Value z_69726 = c[1]; Value base9_69727 = c[2]; Value k_69728 = c[3]; Value sd_69729 = c[4]; 
double up6_69730 = Jmax(0.0, (num(base9_69727) - 5.5)); Value n3_69731 = ({ const Value t157648[] = {sd_69729, k_69728, X_69725, z_69726}; call(G.roll3_2391, undefined, t157648, uint32_t(4)); });
if (less(z_69726, Value(58.0), 0)) {
return Value(((G.RUN_2406 + up6_69730) + 0.45));
}
if (less(z_69726, Value(82.0), 0)) {
return Value(((G.RUN_2406 + up6_69730) - 1.6));
}
return Value(({ double t157652 = ({ double t157651 = ({ double t157650 = ((G.RUN_2406 + up6_69730) + 1.1); (t157650 + ({ double t157649 = (Jmin((num(z_69726) - 82.0), 900.0) * 0.008); (t157649 * num(add(Value(1.0), n3_69731))); })); }); (t157651 + (1.2 * num(n3_69731))); }); (t157652 + (less(z_69726, Value(1500.0), 1) ? (6.0 * num(add(Value(1.0), n3_69731))) : 0.0)); }));
}
// megayacht 81103
Value w11396(const Call& c) { Globals& G = *now_; (void)c;     Value K_69783 = c[0]; Value i_69784 = c[1]; Value T4_69785 = c[2]; 
Value P14_69786 = ({ const Value t157770[] = {K_69783, i_69784, T4_69785}; call(G.float_2318, undefined, t157770, uint32_t(3)); }); const Value t157771 = T4_69785; needObject(t157771); Value mat5_69787 = get(t157771, NM(206), SITE(104499)); Value r_69788 = get(t157771, NM(108), SITE(104500)); Value q2_69789 = ({ const Value t157772[] = {listed({Value(240.0), Value(240.0), Value(236.0)})}; call(mat5_69787, undefined, t157772, uint32_t(1)); }); Value g_69790 = ({ const Value t157773 = K_69783; ({ const Value t157774[] = {({ const Value t157775 = K_69783; ({ const Value t157776[] = {({ const Value t157777 = get(K_69783, NM(154), SITE(104501)); ({ const Value t157778[] = {listed({Value(44.0), Value(56.0), Value(66.0)})}; invoke(t157777, NM(237), SITE(104502), t157778, uint32_t(1)); }); }), G.WARM15_2373, Value((0.8 * num(({ const Value t157779 = get(K_69783, NM(154), SITE(104503)); ({ const Value t157780[] = {Value(0.4), Value(0.5)}; invoke(t157779, NM(239), SITE(104504), t157780, uint32_t(2)); }); }))))}; invoke(t157775, NM(199), SITE(104505), t157776, uint32_t(3)); }); })}; invoke(t157773, NM(198), SITE(104506), t157774, uint32_t(1)); }); }); Value hull6_69791 = ((Jmod(num(get(i_69784, NM(86), SITE(104507))), 3.0) == 1.0) ? ({ const Value t157781[] = {listed({Value(48.0), Value(66.0), Value(96.0)})}; call(mat5_69787, undefined, t157781, uint32_t(1)); }) : q2_69789); double k_69792 = (less(({ const Value t157782[] = {Value(1.0)}; call(r_69788, undefined, t157782, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : 1.16);
Value Q_69793 = ({ const Value t157783[] = {K_69783, ({ const Value t157784 = P14_69786; ({ const Value t157785[] = {Value(0.0)}; invoke(t157784, NM(90), SITE(104508), t157785, uint32_t(1)); }); }), ({ const Value t157786 = P14_69786; ({ const Value t157787[] = {Value(0.0)}; invoke(t157786, NM(207), SITE(104509), t157787, uint32_t(1)); }); }), Value((num(get(P14_69786, NM(200), SITE(104510))) * k_69792)), get(P14_69786, NM(205), SITE(104511)), Value((less(({ const Value t157788[] = {Value(2.0)}; call(r_69788, undefined, t157788, uint32_t(1)); }), Value(0.5), 0) ? 1.0 : (-1.0)))}; call(G.pen5_2079, undefined, t157783, uint32_t(6)); });
if (less(get(get(K_69783, NM(154), SITE(104512)), NM(189), SITE(104513)), Value(0.02), 1)) {
(void)({ const Value t157789[] = {K_69783, ({ const Value t157790 = Q_69793; ({ const Value t157791[] = {Value(0.0)}; invoke(t157790, NM(90), SITE(104514), t157791, uint32_t(1)); }); }), ({ const Value t157792 = Q_69793; ({ const Value t157793[] = {Value(0.0)}; invoke(t157792, NM(207), SITE(104515), t157793, uint32_t(1)); }); }), Value((26.0 * num(get(Q_69793, NM(200), SITE(104516))))), listed({Value(70.0), Value(190.0), Value(230.0)}), Value((0.5 * num(get(get(K_69783, NM(154), SITE(104517)), NM(189), SITE(104518)))))}; call(G.glow2_2080, undefined, t157789, uint32_t(6)); });
}
(void)({ const Value t157794 = Q_69793; ({ const Value t157795[] = {listed({listed({Value((-29.0)), Value(0.0)}), listed({Value((-31.0)), Value(1.2)}), listed({Value((-30.0)), Value(4.2)}), listed({Value(6.0), Value(4.6)}), listed({Value(22.0), Value(5.0), Value(32.0), Value(7.0)}), listed({Value(28.0), Value(3.0), Value(25.0), Value(0.0)})}), hull6_69791}; invoke(t157794, NM(461), SITE(104519), t157795, uint32_t(2)); }); });
(void)({ const Value t157796 = Q_69793; ({ const Value t157797[] = {Value((-29.0)), Value(4.2), Value(40.0), Value(0.5), q2_69789}; invoke(t157796, NM(212), SITE(104520), t157797, uint32_t(5)); }); });
(void)({ const Value t157798 = Q_69793; ({ const Value t157799[] = {listed({listed({Value((-22.0)), Value(4.6)}), listed({Value((-22.0)), Value(7.2)}), listed({Value(13.0), Value(7.2)}), listed({Value(18.0), Value(4.9)})}), q2_69789}; invoke(t157798, NM(211), SITE(104521), t157799, uint32_t(2)); }); });
(void)({ const Value t157800 = Q_69793; ({ const Value t157801[] = {listed({listed({Value((-20.0)), Value(7.2)}), listed({Value((-20.0)), Value(9.8)}), listed({Value(7.0), Value(9.8)}), listed({Value(11.0), Value(7.2)})}), q2_69789}; invoke(t157800, NM(211), SITE(104522), t157801, uint32_t(2)); }); });
(void)({ const Value t157802 = Q_69793; ({ const Value t157803[] = {listed({listed({Value((-14.0)), Value(9.8)}), listed({Value((-14.0)), Value(12.0)}), listed({Value(2.0), Value(12.0)}), listed({Value(5.0), Value(9.8)})}), q2_69789}; invoke(t157802, NM(211), SITE(104523), t157803, uint32_t(2)); }); });
for (Walk t157804(listed({listed({Value((-21.0)), Value(5.3), Value(33.0)}), listed({Value((-19.0)), Value(7.9), Value(25.0)}), listed({Value((-13.0)), Value(10.4), Value(14.0)})})); t157804.next();) { const Value t157805 = listOf(t157804.now()); Value a2_69794 = element(t157805, 0.0); Value b_69795 = element(t157805, 1.0); Value w_69796 = element(t157805, 2.0);
(void)({ const Value t157806 = Q_69793; ({ const Value t157807[] = {listed({listed({a2_69794, b_69795}), listed({a2_69794, add(b_69795, Value(1.2))}), listed({Value((num(add(a2_69794, w_69796)) - 1.0)), add(b_69795, Value(1.2))}), listed({add(add(a2_69794, w_69796), Value(1.0)), b_69795})}), g_69790, Value(false)}; invoke(t157806, NM(211), SITE(104524), t157807, uint32_t(3)); }); });
}
(void)({ const Value t157808 = Q_69793; ({ const Value t157809[] = {listed({listed({Value((-8.0)), Value(12.0)}), listed({Value((-7.0)), Value(14.8)}), listed({Value((-3.0)), Value(14.8)}), listed({Value((-3.6)), Value(12.0)})}), q2_69789}; invoke(t157808, NM(211), SITE(104525), t157809, uint32_t(2)); }); });
(void)({ const Value t157810 = Q_69793; ({ const Value t157811[] = {listed({listed({listed({Value((-5.0)), Value(14.8)}), listed({Value((-5.0)), Value(18.0)})}), listed({listed({Value((-6.4)), Value(16.4)}), listed({Value((-3.6)), Value(16.4)})})}), ({ const Value t157812[] = {listed({Value(206.0), Value(208.0), Value(206.0)})}; call(mat5_69787, undefined, t157812, uint32_t(1)); }), Value(1.2)}; invoke(t157810, NM(213), SITE(104526), t157811, uint32_t(3)); }); });
(void)({ const Value t157813 = Q_69793; ({ const Value t157814[] = {Value((-5.0)), Value(15.4), Value(0.7), q2_69789}; invoke(t157813, NM(215), SITE(104527), t157814, uint32_t(4)); }); });
(void)({ const Value t157815 = Q_69793; ({ const Value t157816[] = {({ Arr* t157817 = array(3); t157817->push(listed({listed({Value((-30.0)), Value(5.6)}), listed({Value((-22.0)), Value(5.6)})})); spread(t157817, ({ const Value t157818[] = {Q_69793, Value((-30.0)), Value((-22.0)), Value(6.0), Value(4.6), Value(5.6)}; call(G.rows__2420, undefined, t157818, uint32_t(6)); })); t157817->push(listed({listed({Value(14.0), Value(6.6)}), listed({Value(30.0), Value(7.9)})})); Value{t157817}; }), ({ const Value t157819[] = {listed({Value(200.0), Value(202.0), Value(200.0)})}; call(mat5_69787, undefined, t157819, uint32_t(1)); }), Value(0.9)}; invoke(t157815, NM(213), SITE(104528), t157816, uint32_t(3)); }); });
{ double e_69797 = 0.0;
for (; (e_69797 < 3.0); (e_69797 = (e_69797 + 1.0))) {
(void)({ const Value t157821[] = {K_69783, Q_69793, Value(((-28.0) + (e_69797 * 2.4))), Value(4.7), ({ const Value t157822[] = {({ Value t157824 = G.SHADE_2312; element(t157824, Jmod(num(({ double t157823 = e_69797; add(Value(t157823), get(i_69784, NM(86), SITE(104529))); })), 6.0)); })}; call(mat5_69787, undefined, t157822, uint32_t(1)); }), ({ const Value t157825[] = {listed({Value(188.0), Value(146.0), Value(116.0)})}; call(mat5_69787, undefined, t157825, uint32_t(1)); }), Value(double(i32(e_69797) & i32(1.0)))}; call(G.body_2390, undefined, t157821, uint32_t(7)); });
} }
(void)({ const Value t157826[] = {K_69783, Q_69793, listed({listed({Value((-29.0)), Value(5.8)}), listed({Value((-20.0)), Value(10.0)}), listed({Value(6.0), Value(10.0)}), listed({Value(28.0), Value(8.0)}), listed({Value((-5.0)), Value(18.0)})}), G.WARM15_2373}; call(G.lampRow_2129, undefined, t157826, uint32_t(4)); });
return undefined;
}
// small6 82712
Value w11555(const Call& c) { Globals& G = *now_; (void)c;     Value K_70873 = c[0]; Value name_70874 = c[1]; Value X_70875 = c[2]; Value z_70876 = c[3]; Value seed2_70877 = c[4]; 
double m3_70878 = ({ Value t161222 = get(K_70873, NM(166), SITE(106368)); (num(t161222) / num(add(z_70876, get(K_70873, NM(257), SITE(106369))))); }); Value y_70879 = ({ const Value t161223 = K_70873; ({ const Value t161224[] = {({ const Value t161225 = get(K_70873, NM(63), SITE(106370)); ({ const Value t161226[] = {X_70875, z_70876}; invoke(t161225, NM(6), SITE(106371), t161226, uint32_t(2)); }); }), z_70876}; invoke(t161223, NM(269), SITE(106372), t161224, uint32_t(2)); }); }); Value x_70880 = ({ const Value t161227 = K_70873; ({ const Value t161228[] = {X_70875, z_70876}; invoke(t161227, NM(268), SITE(106373), t161228, uint32_t(2)); }); }); Value mat5_70881 = ({ const Value t161229[] = {K_70873}; call(G.near6_2076, undefined, t161229, uint32_t(1)); });
if ((less(x_70880, Value((num(get(get(K_70873, NM(212), SITE(106374)), NM(0), SITE(106375))) - 90.0)), 0) || less(x_70880, add(get(K_70873, NM(272), SITE(106376)), Value(90.0)), 1))) {
return undefined;
}
(void)({ Value t161231; t161231 = ({ const Value t161232 = get(G.view6_2366, NM(1417), SITE(106377)); const Value t161233 = element(t161232, name_70874); if (t161233.none()) goto L161230; ({ const Value t161234[] = {K_70873, made(SHAPE(1772), {X_70875, z_70876, seed2_70877, name_70874, Value(function(w11556, "r", 1, {seed2_70877}, 2))}), made(SHAPE(1773), {Value(function(w11557, "r", 1, {seed2_70877}, 2)), Value(m3_70878), x_70880, y_70879, mat5_70881, ({ const Value t161235 = K_70873; ({ const Value t161236[] = {get(K_70873, NM(204), SITE(106378)), Value(0.7)}; invoke(t161235, NM(198), SITE(106379), t161236, uint32_t(2)); }); }), ({ const Value t161237 = K_70873; ({ const Value t161238[] = {get(K_70873, NM(204), SITE(106380)), Value(0.7)}; invoke(t161237, NM(198), SITE(106381), t161238, uint32_t(2)); }); }), Value(function(w11558, "shade", 0, {}, 0)), Value(function(w11559, "at", 1, {K_70873, z_70876}, 2)), Value(function(w11560, "field", 1, {K_70873, z_70876}, 2))})}; call(t161233, t161232, t161234, uint32_t(3)); }); }); L161230: t161231; });
return undefined;
}
// key 82918
Value w11581(const Call& c) { Globals& G = *now_; (void)c;     Value sd_70960 = c[0]; Value k_70961 = c[1]; Value X_70962 = c[2]; Value z_70963 = c[3]; Value share6_70964 = c[4]; 
return Value((num(({ Value t161464 = ({ const Value t161462[] = {sd_70960, add(k_70961, Value(200.0)), Value((num(X_70962) / ((num(z_70963) * 0.34) + 190.0)))}; call(G.noise_30, undefined, t161462, uint32_t(3)); }); add(t161464, Value((0.35 * num(({ const Value t161463[] = {sd_70960, add(k_70961, Value(240.0)), Value((num(X_70962) / ((num(z_70963) * 0.1) + 60.0)))}; call(G.noise_30, undefined, t161463, uint32_t(3)); }))))); })) - num(share6_70964)));
}
// function 83486
Value w11620(const Call& c) { (void)c;     Value e_71029 = c[0]; 
return Value(less(get(e_71029, NM(189), SITE(106552)), Value(0.9), 0));
}
// place3 83840
Value w11641(const Call& c) { Globals& G = *now_; (void)c;     Value g_71068 = c[0]; Value t_71069 = c[1]; 
double q2_71070 = (num(t_71069) - num(get(g_71068, NM(104), SITE(106607))));
return listed({({ Value t161563 = get(g_71068, NM(90), SITE(106608)); add(t161563, Value((num(get(g_71068, NM(0), SITE(106609))) * q2_71070))); }), Value(Jmax(0.0, ({ double t161564 = (num(get(g_71068, NM(33), SITE(106610))) * q2_71070); (t161564 - (((G.G5_2473 / 2.0) * q2_71070) * q2_71070)); })))});
}
// door2 84752
Value w11743(const Call& c) { Globals& G = *now_; (void)c;     Value B12_71562 = c[0]; Value x_71563 = c[1]; Value w_71564 = c[2]; Value h4_71565 = c[3]; Value q2_71566 = c[4]; 
(void)({ const Value t162413 = B12_71562; ({ const Value t162414[] = {Value((num(x_71563) - 0.1)), Value(0.0), add(w_71564, Value(0.2)), add(h4_71565, Value(0.1)), listed({Value(236.0), Value(232.0), Value(220.0)}), Value(0.3)}; invoke(t162413, NM(212), SITE(107078), t162414, uint32_t(6)); }); });
(void)({ const Value t162415 = B12_71562; ({ const Value t162416[] = {x_71563, Value(0.0), w_71564, h4_71565, q2_71566, Value(0.5)}; invoke(t162415, NM(212), SITE(107079), t162416, uint32_t(6)); }); });
(void)({ const Value t162417 = B12_71562; ({ const Value t162418[] = {add(x_71563, Value((num(w_71564) * 0.2))), Value((num(h4_71565) * 0.55)), Value((num(w_71564) * 0.6)), Value((num(h4_71565) * 0.32)), ({ const Value t162419 = B12_71562; ({ const Value t162420[] = {G.WARM17_2520, Value(0.9), Value(0.4)}; invoke(t162419, NM(81), SITE(107080), t162420, uint32_t(3)); }); }), Value(0.4)}; invoke(t162417, NM(212), SITE(107081), t162418, uint32_t(6)); }); });
(void)({ const Value t162421 = B12_71562; ({ const Value t162422[] = {add(x_71563, Value((num(w_71564) * 0.85))), Value((num(h4_71565) * 0.45)), Value(0.05), listed({Value(230.0), Value(200.0), Value(120.0)})}; invoke(t162421, NM(215), SITE(107082), t162422, uint32_t(4)); }); });
return undefined;
}
// old 84969
Value w11761(const Call& c) { (void)c;     Value r_71704 = c[0]; 
return Value((9.6 + (5.4 * num(r_71704))));
}
// base5 87729
Value w11922(const Call& c) { Globals& G = *now_; (void)c;     Value B12_72196 = c[0]; Value col_72197 = c[1]; Value low9_72198 = c[2]; 
(void)({ const Value t163795 = B12_72196; ({ const Value t163796[] = {Value((-6.0)), Value(0.0), Value(12.0), Value(1.2), low9_72198, Value(0.3)}; invoke(t163795, NM(212), SITE(107917), t163796, uint32_t(6)); }); });
(void)({ const Value t163797 = B12_72196; ({ const Value t163798[] = {Value((-6.0)), Value(1.2), Value(12.0), Value((G.H3_2645 - 1.2)), col_72197, Value(0.0)}; invoke(t163797, NM(212), SITE(107918), t163798, uint32_t(6)); }); });
for (Walk t163799(listed({Value(2.9), Value(4.7)})); t163799.next();) { Value y_72199 = t163799.now();
(void)({ const Value t163800 = B12_72196; ({ const Value t163801[] = {listed({listed({Value((-6.0)), y_72199}), listed({Value(6.0), y_72199})}), null, Value(0.0), Value(0.22)}; invoke(t163800, NM(204), SITE(107919), t163801, uint32_t(4)); }); });
}
(void)({ const Value t163802 = B12_72196; ({ const Value t163803[] = {Value((-6.0)), Value(1.14), Value(12.0), Value(0.1), listed({Value(58.0), Value(62.0), Value(68.0)}), Value(0.0)}; invoke(t163802, NM(212), SITE(107920), t163803, uint32_t(6)); }); });
return undefined;
}
// function 88046
Value w11940(const Call& c) { (void)c;   const Value v_72301 = c.fn->held_()[0];  Value i_72302 = c[0]; 
return ({ const Value t164097[] = {({ const Value t164098 = v_72301; ({ const Value t164099[] = {i_72302, add(i_72302, Value(2.0))}; invoke(t164098, NM(197), SITE(108041), t164099, uint32_t(2)); }); }), Value(16.0)}; call(global(NM(1088), SITE(108040)), undefined, t164097, uint32_t(2)); });
}
// X 90859
double f12171(double u_73570, double b_73564, Value s2_73563) { 
return ((b_73564 * std::sin((u_73570 * 2.6))) + (0.08 * std::sin(num(add(Value((u_73570 * 7.0)), s2_73563)))));
}
// q2 91605
double f12225(double z_73900) { Globals& G = *now_; 
return Jround((6.0 * num(({ const Value t167769[] = {Value(z_73900)}; call(G.clamp_25, undefined, t167769, uint32_t(1)); }))));
}
// function 92183
Value w12244(const Call& c) { Globals& G = *now_; (void)c;   const Value K_73947 = c.fn->held_()[0]; const Value P14_73948 = c.fn->held_()[1]; const Value G15_73951 = c.fn->held_()[2]; const double n3_73954 = num(c.fn->held_()[3]); const Value X_73952 = c.fn->held_()[4];   
return ({ const Value t167826[] = {K_73947, P14_73948, Value(0.0), Value((num(G15_73951) * 0.5)), Value(n3_73954), X_73952}; call(G.townhouse2_2887, undefined, t167826, uint32_t(6)); });
}
// low9 93773
double f12288(Value x_74235, Box* l_74227) { Globals& G = *now_; 
Value e_74236 = ({ const Value t168365[] = {Value(((num(x_74235) / 100.0) + 15.0)), Value(0.0), Value(29.99)}; call(G.clamp_25, undefined, t168365, uint32_t(3)); }); double n3_74237 = std::floor(num(e_74236));
return (({ double t168368 = ({ Value t168367 = ({ const Value t168366[] = {element(get(l_74227->v, NM(201), SITE(110372)), n3_74237), element(get(l_74227->v, NM(201), SITE(110373)), (n3_74237 + 1.0)), Value((num(e_74236) - n3_74237))}; call(G.mix_26, undefined, t168366, uint32_t(3)); }); (num(t168367) - (num(get(l_74227->v, NM(117), SITE(110374))) * num(x_74235))); }); (t168368 - num(get(l_74227->v, NM(616), SITE(110375)))); }) - 1.0);
}
Value w12288(const Call& c) { (void)c; Box* l_74227 = reinterpret_cast<Box*>(c.fn->held_()[0].b); return Value(f12288(c[0], l_74227)); }
// factoryhall 93923
Value w12303(const Call& c) { Globals& G = *now_; (void)c;     Value K_74344 = c[0]; Value i_74345 = c[1]; Value T4_74346 = c[2]; 
Value P14_74347 = ({ const Value t168721[] = {K_74344, T4_74346}; call(G.at6_2908, undefined, t168721, uint32_t(2)); }); Value q2_74348 = get(T4_74346, NM(206), SITE(110563)); Value s2_74349 = get(i_74345, NM(86), SITE(110564));
(void)({ const Value t168722 = P14_74347; ({ const Value t168723[] = {Value((-45.0)), Value(0.0), Value(90.0), Value(12.0), ({ const Value t168724[] = {listed({Value(222.0), Value(224.0), Value(222.0)})}; call(q2_74348, undefined, t168724, uint32_t(1)); })}; invoke(t168722, NM(212), SITE(110565), t168723, uint32_t(5)); }); });
(void)({ const Value t168725 = P14_74347; ({ const Value t168726[] = {Value((-45.0)), Value(8.6), Value(90.0), Value(1.0), ({ const Value t168727[] = {({ Value t168729 = G.BAND_2789; element(t168729, ({ const Value t168728[] = {s2_74349, Value(7.0)}; call(G.mod2_2856, undefined, t168728, uint32_t(2)); })); })}; call(q2_74348, undefined, t168727, uint32_t(1)); }), Value(false)}; invoke(t168725, NM(212), SITE(110566), t168726, uint32_t(6)); }); });
(void)({ const Value t168730 = P14_74347; ({ const Value t168731[] = {Value(18.0), Value(12.0), Value(26.0), Value(5.0), ({ const Value t168732[] = {listed({Value(210.0), Value(212.0), Value(210.0)})}; call(q2_74348, undefined, t168732, uint32_t(1)); })}; invoke(t168730, NM(212), SITE(110567), t168731, uint32_t(5)); }); });
(void)({ const Value t168733 = P14_74347; ({ const Value t168734[] = {({ Value t168736 = listed({TX(8307), TX(8308), TX(8309)}); element(t168736, ({ const Value t168735[] = {s2_74349, Value(3.0)}; call(G.mod2_2856, undefined, t168735, uint32_t(2)); })); }), Value((-18.0)), Value(9.9), Value(1.7), ({ const Value t168737[] = {listed({Value(60.0), Value(70.0), Value(84.0)})}; call(q2_74348, undefined, t168737, uint32_t(1)); })}; invoke(t168733, NM(60), SITE(110568), t168734, uint32_t(5)); }); });
(void)({ const Value t168738[] = {K_74344, P14_74347, Value((-44.0)), Value(1.0), Value(60.0), Value(6.6), Value(16.0), Value(2.0), s2_74349, made(SHAPE(1854), {Value(0.9)})}; call(G.panes4_2809, undefined, t168738, uint32_t(10)); });
(void)({ const Value t168739 = P14_74347; ({ const Value t168740[] = {listed({listed({listed({Value(36.0), Value(17.0)}), listed({Value(36.0), Value(34.0)})})}), ({ const Value t168741[] = {listed({Value(206.0), Value(206.0), Value(200.0)})}; call(q2_74348, undefined, t168741, uint32_t(1)); }), Value(Jmax(1.6, (1.4 * num(get(P14_74347, NM(200), SITE(110569))))))}; invoke(t168739, NM(213), SITE(110570), t168740, uint32_t(3)); }); });
(void)({ const Value t168742[] = {K_74344, P14_74347, Value(36.0), Value(34.0), Value(2.4), Value(26.0), Value(0.5), s2_74349}; call(G.steam_2851, undefined, t168742, uint32_t(8)); });
(void)({ const Value t168743[] = {K_74344, P14_74347, ({ const Value t168744 = global(NM(136), SITE(110571)); ({ const Value t168745[] = {made(SHAPE(10), {Value(9.0)}), Value(function(w12304, "", 2, {}, 2))}; invoke(t168744, NM(80), SITE(110572), t168745, uint32_t(2)); }); }), s2_74349}; call(G.trees_2913, undefined, t168743, uint32_t(4)); });
return undefined;
}
// skihill 94491
Value w12355(const Call& c) { Globals& G = *now_; (void)c;     Value K_74758 = c[0]; Value i_74759 = c[1]; Value T4_74760 = c[2]; 
Value P14_74761 = ({ const Value t170003[] = {K_74758, T4_74760}; call(G.at6_2908, undefined, t170003, uint32_t(2)); }); Value q2_74762 = get(T4_74760, NM(206), SITE(111223)); bool white2_74763 = less(get(K_74758, NM(307), SITE(111224)), Value(0.3), 1); Value s2_74764 = get(i_74759, NM(86), SITE(111225)); Value col_74765 = ({ const Value t170004 = K_74758; ({ const Value t170005[] = {({ const Value t170006 = K_74758; ({ const Value t170007[] = {get(i_74759, NM(88), SITE(111226)), ({ const Value t170008 = get(K_74758, NM(154), SITE(111227)); ({ const Value t170009[] = {(white2_74763 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(130.0), Value(149.0), Value(96.0)}))}; invoke(t170008, NM(237), SITE(111228), t170009, uint32_t(1)); }); })}; invoke(t170006, NM(256), SITE(111229), t170007, uint32_t(2)); }); })}; invoke(t170004, NM(198), SITE(111230), t170005, uint32_t(1)); }); }); Value out9_74767 = Value(array());
{ double e_74771 = 0.0;
for (; (e_74771 <= 30.0); (e_74771 = (e_74771 + 1.0))) {
(void)({ const Value t170011 = out9_74767; ({ const Value t170012[] = {listed({Value(((-100.0) + (e_74771 * 6.6))), Value(f12356(((-100.0) + (e_74771 * 6.6))))})}; invoke(t170011, NM(5), SITE(111231), t170012, uint32_t(1)); }); });
} }
(void)({ const Value t170013 = P14_74761; ({ const Value t170014[] = {({ Arr* t170015 = array(3); t170015->push(listed({Value((-100.0)), Value((-6.0))})); spread(t170015, out9_74767); t170015->push(listed({Value(98.0), Value((-6.0))})); Value{t170015}; }), ({ const Value t170016[] = {(white2_74763 ? listed({Value(150.0), Value(164.0), Value(170.0)}) : listed({Value(58.0), Value(88.0), Value(54.0)}))}; call(q2_74762, undefined, t170016, uint32_t(1)); }), Value(false)}; invoke(t170013, NM(211), SITE(111232), t170014, uint32_t(3)); }); });
{ double y_74772 = 0.0;
for (; (y_74772 < 5.0); (y_74772 = (y_74772 + 1.0))) {
{ double e_74773 = 0.0;
for (; (e_74773 < 38.0); (e_74773 = (e_74773 + 1.0))) {
{
double x_74774 = ({ double t170019 = ((-96.0) + (e_74773 * 5.0)); (t170019 + (2.4 * double(i32(y_74772) & i32(1.0)))); }); double h4_74775 = ({ double t170020 = f12356(x_74774); (t170020 * (1.0 - (y_74772 * 0.2))); });
if ((h4_74775 > 3.0)) {
(void)({ const Value t170021[] = {K_74758, P14_74761, Value(x_74774), Value((9.0 + (4.0 * num(({ const Value t170022[] = {s2_74764, Value(e_74773), Value(y_74772)}; call(G.hash_29, undefined, t170022, uint32_t(3)); }))))), (less(({ const Value t170023[] = {s2_74764, Value(e_74773), Value((y_74772 + 9.0))}; call(G.hash_29, undefined, t170023, uint32_t(3)); }), Value(0.7), 0) ? TX(2315) : TX(8270)), ({ const Value t170024[] = {Value(({ double t170025 = e_74773; (t170025 + y_74772); })), Value(6.0)}; call(G.mod2_2856, undefined, t170024, uint32_t(2)); }), (white2_74763 ? listed({Value(120.0), Value(142.0), Value(140.0)}) : null), Value((h4_74775 - 3.0))}; call(G.grow2_2843, undefined, t170021, uint32_t(8)); });
}
}
} }
} }
(void)({ const Value t170026 = P14_74761; ({ const Value t170027[] = {listed({listed({Value((-40.0)), Value((-4.0))}), listed({Value((-27.0)), Value(26.0)}), listed({Value((-12.0)), Value(58.0)}), listed({Value((-3.0)), Value(62.0)}), listed({Value((-4.0)), Value(40.0)}), listed({Value(6.0), Value(18.0)}), listed({Value(12.0), Value((-4.0))})}), col_74765, Value(false)}; invoke(t170026, NM(211), SITE(111233), t170027, uint32_t(3)); }); });
(void)({ const Value t170028 = P14_74761; ({ const Value t170029[] = {listed({listed({Value(24.0), Value((-4.0))}), listed({Value(16.0), Value(24.0)}), listed({Value(4.0), Value(55.0)}), listed({Value(12.0), Value(50.0)}), listed({Value(30.0), Value(26.0)}), listed({Value(44.0), Value((-4.0))})}), col_74765, Value(false)}; invoke(t170028, NM(211), SITE(111234), t170029, uint32_t(3)); }); });
Value l_74768 = Value(array()); double n3_74769 = 7.0;
{ double e_74776 = 0.0;
for (; (e_74776 <= n3_74769); (e_74776 = (e_74776 + 1.0))) {
{
double u_74777 = (e_74776 / n3_74769);
(void)({ const Value t170031 = l_74768; ({ const Value t170032[] = {listed({listed({Value(((-30.0) + (25.0 * u_74777))), Value(((62.0 * u_74777) - 4.0))}), listed({Value(((-30.0) + (25.0 * u_74777))), Value(((62.0 * u_74777) + 6.0))})})}; invoke(t170031, NM(5), SITE(111235), t170032, uint32_t(1)); }); });
}
} }
(void)({ const Value t170033 = P14_74761; ({ const Value t170034[] = {l_74768, ({ const Value t170035[] = {listed({Value(120.0), Value(124.0), Value(126.0)})}; call(q2_74762, undefined, t170035, uint32_t(1)); }), Value(1.0)}; invoke(t170033, NM(213), SITE(111236), t170034, uint32_t(3)); }); });
(void)({ const Value t170036 = P14_74761; ({ const Value t170037[] = {listed({listed({listed({Value((-30.0)), Value(5.0)}), listed({Value((-5.0)), Value(67.0)})})}), get(T4_74760, NM(204), SITE(111237)), Value(0.7)}; invoke(t170036, NM(213), SITE(111238), t170037, uint32_t(3)); }); });
{ double e_74778 = 0.0;
for (; (e_74778 < 9.0); (e_74778 = (e_74778 + 1.0))) {
{
double u_74779 = Jmod(({ double t170039 = (num(get(K_74758, NM(105), SITE(111239))) * 0.008); (t170039 + (e_74778 / 9.0)); }), 1.0);
(void)({ const Value t170040 = P14_74761; ({ const Value t170041[] = {Value(((-31.0) + (25.0 * u_74779))), Value(((62.0 * u_74779) + 2.4)), Value(1.8), Value(1.4), ({ const Value t170042[] = {listed({Value(206.0), Value(80.0), Value(60.0)})}; call(q2_74762, undefined, t170042, uint32_t(1)); }), Value(false)}; invoke(t170040, NM(212), SITE(111240), t170041, uint32_t(6)); }); });
}
} }
(void)({ const Value t170043 = P14_74761; ({ const Value t170044[] = {Value((-22.0)), Value((-4.0)), Value(26.0), Value(6.0), ({ const Value t170045[] = {listed({Value(222.0), Value(210.0), Value(190.0)})}; call(q2_74762, undefined, t170045, uint32_t(1)); })}; invoke(t170043, NM(212), SITE(111241), t170044, uint32_t(5)); }); });
(void)({ const Value t170046 = P14_74761; ({ const Value t170047[] = {listed({listed({Value((-24.0)), Value(2.0)}), listed({Value((-9.0)), Value(8.0)}), listed({Value(6.0), Value(2.0)})}), ({ const Value t170048[] = {(white2_74763 ? listed({Value(226.0), Value(232.0), Value(238.0)}) : listed({Value(150.0), Value(74.0), Value(60.0)}))}; call(q2_74762, undefined, t170048, uint32_t(1)); })}; invoke(t170046, NM(211), SITE(111242), t170047, uint32_t(2)); }); });
if ((white2_74763 && less(get(get(K_74758, NM(154), SITE(111243)), NM(231), SITE(111244)), Value(0.3), 1))) {
{ double e_74780 = 0.0;
for (; (e_74780 < 14.0); (e_74780 = (e_74780 + 1.0))) {
{
const Value t170051 = listOf(({ Value t170050 = get(K_74758, NM(105), SITE(111245)); f48(t170050, Value(0.022), Value(e_74780), Value(47.0)); })); Value u_74781 = element(t170051, 0.0); Value r_74782 = element(t170051, 1.0); double a2_74783 = ({ double t170052 = (num(u_74781) * 10.0); Jmin(Jmin(1.0, t170052), ((1.0 - num(u_74781)) * 10.0)); });
(void)({ const Value t170053 = P14_74761; ({ const Value t170054[] = {({ Value t170061 = ({ const Value t170055[] = {Value((-6.0)), Value(((-24.0) + (26.0 * num(({ const Value t170056[] = {Value(1.0)}; call(r_74782, undefined, t170056, uint32_t(1)); }))))), u_74781}; call(G.mix_26, undefined, t170055, uint32_t(3)); }); add(t170061, Value(({ double t170060 = (2.5 + (3.0 * num(({ const Value t170057[] = {Value(2.0)}; call(r_74782, undefined, t170057, uint32_t(1)); })))); (t170060 * std::sin(({ double t170059 = (num(u_74781) * (24.0 + (12.0 * num(({ const Value t170058[] = {Value(3.0)}; call(r_74782, undefined, t170058, uint32_t(1)); }))))); (t170059 + e_74780); }))); }))); }), Value((58.0 - (56.0 * num(u_74781)))), Value(0.7), ({ const Value t170062 = K_74758; ({ const Value t170063[] = {({ const Value t170064 = K_74758; ({ const Value t170065[] = {get(({ const Value t170066 = K_74758; ({ const Value t170067[] = {Value(e_74780)}; invoke(t170066, NM(330), SITE(111246), t170067, uint32_t(1)); }); }), NM(112), SITE(111247))}; invoke(t170064, NM(1453), SITE(111248), t170065, uint32_t(1)); }); }), Value(a2_74783)}; invoke(t170062, NM(198), SITE(111249), t170063, uint32_t(2)); }); }), Value(false)}; invoke(t170053, NM(215), SITE(111250), t170054, uint32_t(5)); }); });
}
} }
}
if ((((less(({ const Value t170068[] = {K_74758}; call(G.eve3_2802, undefined, t170068, uint32_t(1)); }), Value(0.2), 1) && white2_74763) && less(({ const Value t170069[] = {K_74758}; call(G.hourOf_2791, undefined, t170069, uint32_t(1)); }), Value(15.0), 1)) && less(({ const Value t170070[] = {K_74758}; call(G.hourOf_2791, undefined, t170070, uint32_t(1)); }), Value(22.0), 0))) {
{ double e_74784 = 0.0;
for (; (e_74784 < 7.0); (e_74784 = (e_74784 + 1.0))) {
(void)({ const Value t170072 = T4_74760; ({ const Value t170073[] = {({ const Value t170074 = P14_74761; ({ const Value t170075[] = {Value(((-28.0) + (4.0 * e_74784)))}; invoke(t170074, NM(90), SITE(111251), t170075, uint32_t(1)); }); }), ({ const Value t170076 = P14_74761; ({ const Value t170077[] = {Value((6.0 + (9.0 * e_74784)))}; invoke(t170076, NM(207), SITE(111252), t170077, uint32_t(1)); }); }), Value(2.4), listed({Value(240.0), Value(248.0), Value(255.0)})}; invoke(t170072, NM(190), SITE(111253), t170073, uint32_t(4)); }); });
} }
}
return undefined;
}
// logs 95719
Value w12484(const Call& c) { Globals& G = *now_; (void)c;     Value K_75589 = c[0]; Value q2_75590 = c[1]; Value T4_75591 = c[2]; 
Value P14_75592 = ({ const Value t172364[] = {K_75589, T4_75591}; call(G.at7_2947, undefined, t172364, uint32_t(2)); }); Value f3_75593 = ({ const Value t172365[] = {K_75589}; call(G.near6_2076, undefined, t172365, uint32_t(1)); });
(void)({ const Value t172366 = T4_75591; ({ const Value t172367[] = {get(T4_75591, NM(0), SITE(112555)), get(T4_75591, NM(33), SITE(112556)), Value(2.4)}; invoke(t172366, NM(289), SITE(112557), t172367, uint32_t(3)); }); });
{ double y_75594 = 0.0;
for (; (y_75594 < 3.0); (y_75594 = (y_75594 + 1.0))) {
{ double e_75595 = 0.0;
for (; ({ double t172370 = e_75595; (t172370 < (5.0 - y_75594)); }); (e_75595 = (e_75595 + 1.0))) {
(void)({ const Value t172371 = P14_75592; ({ const Value t172372[] = {Value(({ double t172373 = ((-1.8) + (e_75595 * 0.82)); (t172373 + (y_75594 * 0.41)); })), Value((0.4 + (y_75594 * 0.7))), Value(0.4), ({ const Value t172374[] = {({ const Value t172375[] = {listed({Value(200.0), Value(158.0), Value(110.0)}), listed({Value(168.0), Value(124.0), Value(82.0)}), ({ const Value t172376[] = {get(q2_75590, NM(92), SITE(112558)), Value(e_75595), Value(y_75594)}; call(G.hash_29, undefined, t172376, uint32_t(3)); })}; call(G.rgb4_2797, undefined, t172375, uint32_t(3)); })}; call(f3_75593, undefined, t172374, uint32_t(1)); })}; invoke(t172371, NM(215), SITE(112559), t172372, uint32_t(4)); }); });
} }
} }
(void)({ const Value t172377 = P14_75592; ({ const Value t172378[] = {listed({listed({listed({Value((-2.5)), Value(0.0)}), listed({Value((-2.4)), Value(1.6)})}), listed({listed({Value(2.1), Value(0.0)}), listed({Value(2.0), Value(1.6)})})}), ({ const Value t172379[] = {listed({Value(120.0), Value(96.0), Value(72.0)})}; call(f3_75593, undefined, t172379, uint32_t(1)); }), Value(1.8)}; invoke(t172377, NM(213), SITE(112560), t172378, uint32_t(3)); }); });
return undefined;
}
// B8 96096
Value w12522(const Call& c) { (void)c;     Value w_75803 = c[0]; Value d_75804 = c[1]; Value h4_75805 = c[2]; Value m3_75806 = restArgs(c, 3); 
return made(SHAPE(1730), {listed({w_75803, d_75804, h4_75805}), m3_75806});
}
// at 97074
Value w12582(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value s2_75990 = c[0]; Value t173175 = c[1]; if (t173175.undef()) t173175 = Value(object()); Value o_75991 = t173175; 
double u_75992 = ({ double t173176 = (num(s2_75990) - num(get(self, NM(78), SITE(112965)))); (t173176 / G.STEP9_3024); });
double n3_75993 = std::floor(u_75992);
if (less(Value((n3_75993 + 2.0)), get(self, NM(97), SITE(112966)), 1)) {
(void)({ const Value t173177 = self; ({ const Value t173178[] = {Value((n3_75993 + 60.0))}; invoke(t173177, NM(1400), SITE(112967), t173178, uint32_t(1)); }); });
}
if (less(Value(n3_75993), get(self, NM(200), SITE(112968)), 2)) {
(void)({ const Value t173179 = self; ({ const Value t173180[] = {Value((n3_75993 - 60.0))}; invoke(t173179, NM(513), SITE(112969), t173180, uint32_t(1)); }); });
}
(void)(u_75992 = (u_75992 - n3_75993));
Value i_75994 = add(Value(n3_75993), get(self, NM(94), SITE(112970)));
(void)({ const Value t173185 = ({ Value t173184 = element(get(self, NM(90), SITE(112971)), i_75994); add(t173184, Value(({ double t173183 = ({ Value t173182 = ({ Value t173181 = get(self, NM(90), SITE(112972)); element(t173181, add(i_75994, Value(1.0))); }); (num(t173182) - num(element(get(self, NM(90), SITE(112973)), i_75994))); }); (t173183 * u_75992); }))); }); set(o_75991, NM(0), t173185, SITE(112974)); t173185; });
(void)({ const Value t173190 = ({ Value t173189 = element(get(self, NM(598), SITE(112975)), i_75994); add(t173189, Value(({ double t173188 = ({ Value t173187 = ({ Value t173186 = get(self, NM(598), SITE(112976)); element(t173186, add(i_75994, Value(1.0))); }); (num(t173187) - num(element(get(self, NM(598), SITE(112977)), i_75994))); }); (t173188 * u_75992); }))); }); set(o_75991, NM(88), t173190, SITE(112978)); t173190; });
(void)({ const Value t173195 = ({ Value t173194 = element(get(self, NM(1370), SITE(112979)), i_75994); add(t173194, Value(({ double t173193 = ({ Value t173192 = ({ Value t173191 = get(self, NM(1370), SITE(112980)); element(t173191, add(i_75994, Value(1.0))); }); (num(t173192) - num(element(get(self, NM(1370), SITE(112981)), i_75994))); }); (t173193 * u_75992); }))); }); set(o_75991, NM(75), t173195, SITE(112982)); t173195; });
(void)({ const Value t173196 = element(get(self, NM(970), SITE(112983)), i_75994); set(o_75991, NM(117), t173196, SITE(112984)); t173196; });
(void)({ const Value t173199 = ({ const Value t173197 = get(self, NM(30), SITE(112985)); ({ const Value t173198[] = {s2_75990}; invoke(t173197, NM(344), SITE(112986), t173198, uint32_t(1)); }); }); set(o_75991, NM(33), t173199, SITE(112987)); t173199; });
return o_75991;
}
// paint_ 97364
Value w12600(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value at14_76046 = c[0]; Value draw4_76047 = c[1]; 
Value c2_76048 = get(self, NM(70), SITE(113087)); double W8_76049 = 512.0; double H6_76050 = 384.0;
Box* m3_76051 = box(get(at14_76046, NM(200), SITE(113088))); Value box10_76052 = null; double up6_76053 = 0.82;
Box* notes_76054 = box(null); Box* tone3_76055 = box(null); Box* hue2_76056 = box(null); Box* leaf4_76057 = box(null);
Value run9_76058 = Value(function(w12601, "run9", 7, {at14_76046, Value(reinterpret_cast<uint64_t>(leaf4_76057), 0), Value(reinterpret_cast<uint64_t>(hue2_76056), 0), Value(reinterpret_cast<uint64_t>(tone3_76055), 0), draw4_76047, Value(reinterpret_cast<uint64_t>(notes_76054), 0), self}, 2));
if (truthy(get(at14_76046, NM(212), SITE(113089)))) {
{
(void)(box10_76052 = get(get(at14_76046, NM(212), SITE(113090)), NM(76), SITE(113091)));
(void)(m3_76051->v = get(get(at14_76046, NM(212), SITE(113092)), NM(200), SITE(113093)));
}
} else {
if (truthy(get(at14_76046, NM(160), SITE(113094)))) {
{
const Value t173322 = listOf(get(at14_76046, NM(160), SITE(113095))); Value a2_76101 = element(t173322, 0.0); Value b_76102 = element(t173322, 1.0); Value q2_76103 = element(t173322, 2.0);
(void)(m3_76051->v = q2_76103);
(void)(box10_76052 = ({ const Value t173325 = listed({Value(((W8_76049 / 2.0) - ({ double t173323 = (num(a2_76101) / 2.0); (t173323 * num(m3_76051->v)); }))), Value(((H6_76050 * up6_76053) - (num(b_76102) * num(m3_76051->v)))), Value(((W8_76049 / 2.0) + ({ double t173324 = (num(a2_76101) / 2.0); (t173324 * num(m3_76051->v)); }))), Value(((H6_76050 * up6_76053) + (5.0 * num(m3_76051->v))))}); ({ const Value t173326[] = {get(global(NM(39), SITE(113096)), NM(40), SITE(113097))}; invoke(t173325, NM(41), SITE(113098), t173326, uint32_t(1)); }); }));
}
} else {
{ double i_76104 = 0.0;
for (; (i_76104 < 4.0); (i_76104 = (i_76104 + 1.0))) {
{
(void)({ const Value t173328 = self; ({ const Value t173329[] = {Value(true)}; invoke(t173328, NM(262), SITE(113099), t173329, uint32_t(1)); }); });
{ Finally fin_173330([&] {
(void)({ const Value t173331 = self; ({ const Value t173332[] = {Value(false)}; invoke(t173331, NM(262), SITE(113100), t173332, uint32_t(1)); }); });
});
{
(void)({ const Value t173333[] = {c2_76048, Value(W8_76049), Value(H6_76050), m3_76051->v, Value((W8_76049 / 2.0)), Value((H6_76050 * up6_76053)), Value(1.0)}; call(run9_76058, undefined, t173333, uint32_t(7)); });
}
}
(void)(box10_76052 = f3585(c2_76048, W8_76049, H6_76050));
if (!truthy(box10_76052)) {
return null;
}
if (truthy(get(at14_76046, NM(321), SITE(113101)))) {
{
(void)({ Value t173336 = box10_76052; ({ const double t173335 = Jround(((W8_76049 / 2.0) - ({ Value t173334 = get(at14_76046, NM(321), SITE(113102)); (num(t173334) * num(m3_76051->v)); }))); put(t173336, Value(0.0), Value(t173335)); t173335; }); });
(void)({ Value t173339 = box10_76052; ({ const double t173338 = Jround(((W8_76049 / 2.0) + ({ Value t173337 = get(at14_76046, NM(321), SITE(113103)); (num(t173337) * num(m3_76051->v)); }))); put(t173339, Value(2.0), Value(t173338)); t173338; }); });
break;
}
}
bool edge5_76105 = ((less(element(box10_76052, 0.0), Value(1.0), 2) || less(element(box10_76052, 2.0), Value((W8_76049 - 2.0)), 3)) || less(element(box10_76052, 1.0), Value(1.0), 2));
if ((!edge5_76105 || ({ Value t173340 = m3_76051->v; less(t173340, Value((num(get(at14_76046, NM(200), SITE(113104))) * 0.13)), 0); }))) {
break;
}
(void)(m3_76051->v = Value((num(m3_76051->v) * 0.55)));
}
} }
}
}
if (truthy(get(at14_76046, NM(109), SITE(113105)))) {
(void)({ Value t173344 = box10_76052; ({ const double t173343 = ({ Value t173342 = element(box10_76052, 3.0); Jmin(num(t173342), Jround(((H6_76050 * up6_76053) + ({ Value t173341 = get(at14_76046, NM(109), SITE(113106)); (num(t173341) * num(m3_76051->v)); })))); }); put(t173344, Value(3.0), Value(t173343)); t173343; }); });
}
double w_76059 = (({ Value t173345 = element(box10_76052, 2.0); (num(t173345) - num(element(box10_76052, 0.0))); }) + 3.0); double h4_76060 = (({ Value t173346 = element(box10_76052, 3.0); (num(t173346) - num(element(box10_76052, 1.0))); }) + 3.0); Value most_76061 = ({ const Value t173347 = get(at14_76046, NM(943), SITE(113107)); truthy(t173347) ? t173347 : Value(512.0); }); Value tall_76062 = ({ const Value t173348 = get(at14_76046, NM(983), SITE(113108)); truthy(t173348) ? t173348 : most_76061; }); Value k_76063 = ({ const Value t173349 = get(at14_76046, NM(117), SITE(113109)); truthy(t173349) ? t173349 : Value(3.0); }); double TW_76065 = Jround(Jmin(num(most_76061), num(f12607(std::ceil(((w_76059 * num(k_76063)) * 0.8)))))); double TH2_76066 = Jround(Jmin(num(tall_76062), num(f12607(std::ceil(((h4_76060 * num(k_76063)) * 0.8)))))); double kx2_76067 = Jmin((TW_76065 / w_76059), (num(k_76063) * 1.5)); double ky2_76068 = Jmin((TH2_76066 / h4_76060), (num(k_76063) * 1.5)); Value keep4_76069 = made(SHAPE(1874), {box10_76052, m3_76051->v}); Value out9_76070 = ({ const Value t173350 = self; ({ const Value t173351[] = {Value(TW_76065), Value(TH2_76066)}; invoke(t173350, NM(2963), SITE(113110), t173351, uint32_t(2)); }); }); double ox_76071 = (((W8_76049 / 2.0) - num(element(box10_76052, 0.0))) + 1.5); double oy_76072 = (((H6_76050 * up6_76053) - num(element(box10_76052, 1.0))) + 1.5);
Box* text2_76073 = box(Value(false));
Value go4_76074 = Value(function(w12609, "go4", 1, {out9_76070, Value(reinterpret_cast<uint64_t>(text2_76073), 0), run9_76058, Value(w_76059), Value(h4_76060), Value(reinterpret_cast<uint64_t>(m3_76051), 0), Value(ox_76071), Value(oy_76072), Value(kx2_76067), Value(ky2_76068), at14_76046, self}, 2));
Box* form_76075 = box(null);
Value noon_76076 = Value(function(w12612, "noon", 0, {go4_76074, at14_76046, Value(reinterpret_cast<uint64_t>(notes_76054), 0), out9_76070, Value(reinterpret_cast<uint64_t>(m3_76051), 0), Value(ox_76071), Value(TW_76065), Value(kx2_76067), Value(oy_76072), Value(TH2_76066), Value(ky2_76068), Value(reinterpret_cast<uint64_t>(form_76075), 0), self}, 2)); Value fresh4_76077 = ({ const Value t173352 = get(at14_76046, NM(2964), SITE(113111)); !truthy(t173352) ? t173352 : get(at14_76046, NM(1255), SITE(113112)); }); Value first3_76078 = ({ const Value t173353 = fresh4_76077; !truthy(t173353) ? t173353 : get(self, NM(218), SITE(113113)); });
if (truthy(first3_76078)) {
(void)call(noon_76076, undefined, nullptr, uint32_t(0));
}
(void)call(go4_76074, undefined, nullptr, uint32_t(0));
if (truthy(({ const Value t173354 = fresh4_76077; !truthy(t173354) ? t173354 : leaf4_76057->v; }))) {
{
(void)({ const Value t173357 = ({ const Value t173355 = self; ({ const Value t173356[] = {leaf4_76057->v}; invoke(t173355, NM(2965), SITE(113114), t173356, uint32_t(1)); }); }); set(self, NM(218), t173357, SITE(113115)); t173357; });
if (truthy(({ const Value t173358 = get(self, NM(218), SITE(113116)); !truthy(t173358) ? t173358 : Value(!truthy(first3_76078)); }))) {
{
(void)call(noon_76076, undefined, nullptr, uint32_t(0));
(void)call(go4_76074, undefined, nullptr, uint32_t(0));
}
}
}
}
if (truthy(({ const Value t173359 = get(at14_76046, NM(160), SITE(113117)); !truthy(t173359) ? t173359 : Value(!truthy(f3585(out9_76070, TW_76065, TH2_76066))); }))) {
return null;
}
Value t_76079 = ({ const Value t173360 = get(self, NM(286), SITE(113118)); ({ const Value t173361[] = {Value(TW_76065), Value(TH2_76066)}; invoke(t173360, NM(1303), SITE(113119), t173361, uint32_t(2)); }); });
(void)({ const Value t173362 = get(self, NM(286), SITE(113120)); ({ const Value t173363[] = {t_76079, get(out9_76070, NM(1477), SITE(113121))}; invoke(t173362, NM(143), SITE(113122), t173363, uint32_t(2)); }); });
double X02_76080 = ((-ox_76071) / num(m3_76051->v)); double Y12_76081 = (oy_76072 / num(m3_76051->v)); double sx_76082 = (kx2_76067 * num(m3_76051->v)); double sy_76083 = (ky2_76068 * num(m3_76051->v));
return made(SHAPE(1875), {t_76079, text2_76073->v, notes_76054->v, tone3_76055->v, hue2_76056->v, form_76075->v, m3_76051->v, out9_76070, Value(function(w12613, "pick", 2, {out9_76070, Value(TW_76065), Value(TH2_76066), Value(X02_76080), Value(sx_76082), Value(Y12_76081), Value(sy_76083), Value(reinterpret_cast<uint64_t>(tone3_76055), 0), self}, 2)), keep4_76069, Value(((-ox_76071) / num(m3_76051->v))), Value((((TW_76065 / kx2_76067) - ox_76071) / num(m3_76051->v))), Value((oy_76072 / num(m3_76051->v))), Value(((oy_76072 - (TH2_76066 / ky2_76068)) / num(m3_76051->v))), (truthy(get(at14_76046, NM(317), SITE(113123))) ? f3586(out9_76070, TW_76065, TH2_76066, kx2_76067, ky2_76068, m3_76051->v, ox_76071, oy_76072) : null), Value(function(w12614, "again", 1, {go4_76074, t_76079, out9_76070, self}, 2)), Value(function(w12615, "free", 0, {t_76079, self}, 2))});
}
// one 97545
Value w12622(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_76163 = c[0]; 
Value c2_76164 = get(get(self, NM(873), SITE(113263)), NM(110), SITE(113264)); double z_76165 = 150.0; double n3_76166 = 8.0; double T4_76167 = ({ double t173516 = G.TREE_3038; (t173516 * num(get(q2_76163, NM(160), SITE(113265)))); }); double high4_76168 = 10.0; double k_76169 = 2.0; double m3_76170 = ((T4_76167 / k_76169) / high4_76168); Value hour_76171 = get(self, NM(82), SITE(113266));
(void)({ const double t173517 = 12.4; set(self, NM(82), Value(t173517), SITE(113267)); t173517; });
(void)({ const Value t173518 = c2_76164; ({ const Value t173519[] = {Value(1.0), Value(0.0), Value(0.0), Value(1.0), Value(0.0), Value(0.0)}; invoke(t173518, NM(1021), SITE(113268), t173519, uint32_t(6)); }); });
(void)({ const Value t173520 = c2_76164; ({ const Value t173521[] = {Value(0.0), Value(0.0), Value(G.TREE_3038), Value(G.TREE_3038)}; invoke(t173520, NM(1746), SITE(113269), t173521, uint32_t(4)); }); });
(void)({ const Value t173522 = c2_76164; invoke(t173522, NM(54), SITE(113270), nullptr, uint32_t(0)); });
(void)({ const Value t173523 = Value(function(w12623, "", 0, {}, 2)); set(c2_76164, NM(262), t173523, SITE(113271)); t173523; });
{ Finally fin_173524([&] {
(void)eraseName(c2_76164, NM(262));
(void)({ const Value t173525 = c2_76164; invoke(t173525, NM(61), SITE(113272), nullptr, uint32_t(0)); });
(void)({ const Value t173526 = hour_76171; set(self, NM(82), t173526, SITE(113273)); t173526; });
});
try {
(void)({ const Value t173528 = self; ({ const Value t173529[] = {c2_76164, Value(1200.0), Value(900.0), made(SHAPE(1880), {({ const Value t173530 = get(self, NM(6), SITE(113274)); !t173530.none() ? t173530 : Value(0.0); }), Value(((m3_76170 * z_76165) / 30.0)), Value(1.0)}), Value(function(w12624, "", 1, {c2_76164, Value(n3_76166), Value(z_76165), q2_76163, Value(high4_76168), Value(k_76169)}, 2))}; invoke(t173528, NM(2626), SITE(113275), t173529, uint32_t(5)); }); });
}
 catch (Thrown& t173527) { (void)t173527; Value e_76183 = t173527.v;
(void)({ const Value t173531 = global(NM(2228), SITE(113276)); ({ const Value t173532[] = {TX(250), get(q2_76163, NM(18), SITE(113277)), get(e_76183, NM(2405), SITE(113278))}; invoke(t173531, NM(58), SITE(113279), t173532, uint32_t(3)); }); });
} }
(void)({ const Value t173533 = get(self, NM(286), SITE(113280)); ({ const Value t173534[] = {get(self, NM(2445), SITE(113281)), get(c2_76164, NM(1477), SITE(113282)), Value(({ double t173535 = Jmod(num(get(q2_76163, NM(97), SITE(113283))), 8.0); (t173535 * G.TREE_3038); })), Value(({ double t173536 = double(i32(num(get(q2_76163, NM(97), SITE(113284)))) >> (u32(3.0) & 31)); (t173536 * G.TREE_3038); })), Value(false)}; invoke(t173533, NM(143), SITE(113285), t173534, uint32_t(5)); }); });
return undefined;
}
// function 98150
Value w12650(const Call& c) { (void)c;   const double a2_76270 = num(c.fn->held_()[0]);  Value t_76274 = c[0]; 
return Value(less(get(t_76274, NM(65), SITE(113419)), Value(a2_76270), 1));
}
// draw 98257
Value w12672(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value A3_76394 = c[0]; Value K_76395 = c[1]; Value s2_76396 = c[2]; Value time_76397 = c[3]; 
Value M7_76398 = construct(global(NM(375), SITE(113532)), nullptr, uint32_t(0));
for (Walk t173887(({ const Value t173888 = get(get(A3_76394, NM(1763), SITE(113533)), NM(183), SITE(113534)); invoke(t173888, NM(1278), SITE(113535), nullptr, uint32_t(0)); })); t173887.next();) { Value q2_76402 = t173887.now();
for (Walk t173889(get(q2_76402, NM(419), SITE(113536))); t173889.next();) { Value i_76403 = t173889.now();
if (truthy(({ Value t173891; t173891 = ({ const Value t173893 = ({ const Value t173892 = i_76403; if (t173892.none()) goto L173890; get(t173892, NM(770), SITE(113537)); }); if (t173893.none()) goto L173890; get(t173893, NM(485), SITE(113538)); }); L173890: t173891; }))) {
{
Value e_76404 = ({ const Value t173894 = M7_76398; ({ const Value t173895[] = {get(get(i_76403, NM(770), SITE(113539)), NM(64), SITE(113540))}; invoke(t173894, NM(159), SITE(113541), t173895, uint32_t(1)); }); });
if (!truthy(e_76404)) {
(void)({ const Value t173896 = M7_76398; ({ const Value t173897[] = {get(get(i_76403, NM(770), SITE(113542)), NM(64), SITE(113543)), (e_76404 = made(SHAPE(1883), {get(i_76403, NM(770), SITE(113544)), construct(global(NM(375), SITE(113545)), nullptr, uint32_t(0)), construct(global(NM(375), SITE(113546)), nullptr, uint32_t(0))}))}; invoke(t173896, NM(162), SITE(113547), t173897, uint32_t(2)); }); });
}
(void)({ const Value t173898 = get(e_76404, NM(167), SITE(113548)); ({ const Value t173899[] = {get(q2_76402, NM(117), SITE(113549)), get(get(i_76403, NM(770), SITE(113550)), NM(167), SITE(113551))}; invoke(t173898, NM(162), SITE(113552), t173899, uint32_t(2)); }); });
if (truthy(lengthOf(get(get(i_76403, NM(770), SITE(113553)), NM(373), SITE(113554)), SITE(113555)))) {
(void)({ const Value t173900 = get(e_76404, NM(94), SITE(113556)); ({ const Value t173901[] = {get(q2_76402, NM(117), SITE(113557)), get(get(i_76403, NM(770), SITE(113558)), NM(373), SITE(113559))}; invoke(t173900, NM(162), SITE(113560), t173901, uint32_t(2)); }); });
}
}
}
}
}
if (!truthy(get(M7_76398, NM(160), SITE(113561)))) {
return Value(0.0);
}
Value L3_76399 = get(self, NM(154), SITE(113562)); Value T4_76400 = get(A3_76394, NM(1416), SITE(113563)); Value E2_76401 = get(A3_76394, NM(785), SITE(113564));
(void)({ const double t173902 = 0.0; set(L3_76399, NM(97), Value(t173902), SITE(113565)); t173902; });
(void)({ const Value t173904 = ({ Arr* t173903 = array(1); spread(t173903, E2_76401); Value{t173903}; }); set(self, NM(785), t173904, SITE(113566)); t173904; });
(void)({ const Value t173905 = Value(array()); set(self, NM(226), t173905, SITE(113567)); t173905; });
(void)({ const Value t173907 = ({ const Value t173906[] = {get(get(K_76395, NM(154), SITE(113568)), NM(189), SITE(113569)), Value(0.15), Value(0.7)}; call(G.ease_28, undefined, t173906, uint32_t(3)); }); set(self, NM(189), t173907, SITE(113570)); t173907; });
for (Walk t173908(({ const Value t173910 = M7_76398; invoke(t173910, NM(1278), SITE(113573), nullptr, uint32_t(0)); })); t173908.next();) { const Value t173909 = t173908.now(); needObject(t173909); Value l_76405 = get(t173909, NM(168), SITE(113571)); Value h4_76406 = get(t173909, NM(167), SITE(113572));
{
if (truthy(get(l_76405, NM(1753), SITE(113574)))) {
{
(void)({ const Value t173911 = self; ({ const Value t173912[] = {l_76405, ({ const Value t173913 = M7_76398; ({ const Value t173914[] = {get(l_76405, NM(64), SITE(113575))}; invoke(t173913, NM(159), SITE(113576), t173914, uint32_t(1)); }); }), T4_76400, E2_76401, s2_76396, time_76397}; invoke(t173911, NM(1753), SITE(113577), t173912, uint32_t(6)); }); });
continue;
}
}
Value t_76407 = f52(l_76405, time_76397);
if (!truthy(t_76407)) {
continue;
}
Value r_76408 = Value(function(w12673, "r", 1, {l_76405}, 2)); double len_76409 = (num(get(t_76407, NM(152), SITE(113578))) - 0.8); Value o_76410 = ({ Value t173916 = get(l_76405, NM(373), SITE(113579)); add(t173916, Value((less(get(l_76405, NM(271), SITE(113582)), Value(4.0), 1) ? (({ Value t173915 = get(t_76407, NM(96), SITE(113580)); (num(t173915) * num(get(l_76405, NM(271), SITE(113581)))); }) * 0.46) : 0.0))); }); double end_76411 = (num(get(l_76405, NM(321), SITE(113583))) - 6.0);
{ double j_76422 = 0.0;
for (; ({ double t173918 = j_76422; less(Value(t173918), get(t_76407, NM(97), SITE(113584)), 0); }); (j_76422 = (j_76422 + 1.0))) {
{
double X_76423 = ({ Value t173921 = get(t_76407, NM(0), SITE(113585)); (num(t173921) - ({ double t173920 = ({ Value t173919 = get(t_76407, NM(96), SITE(113586)); (num(t173919) * (j_76422 + 0.5)); }); (t173920 * num(get(t_76407, NM(152), SITE(113587)))); })); });
if ((((X_76423 < (num(s2_76396) - 160.0)) || less(Value(X_76423), add(s2_76396, Value(2500.0)), 1)) || (std::fabs((X_76423 - num(get(l_76405, NM(64), SITE(113588))))) > end_76411))) {
continue;
}
Value f3_76424 = f12674((X_76423 + ((num(get(t_76407, NM(96), SITE(113589))) * len_76409) / 2.0)), h4_76406, l_76405, end_76411, T4_76400, o_76410, E2_76401); Value b_76425 = f12674((X_76423 - ((num(get(t_76407, NM(96), SITE(113590))) * len_76409) / 2.0)), h4_76406, l_76405, end_76411, T4_76400, o_76410, E2_76401);
if ((!truthy(f3_76424) || !truthy(b_76425))) {
continue;
}
(void)({ const Value t173922 = self; ({ const Value t173923[] = {get(l_76405, NM(149), SITE(113591)), Value(j_76422), get(t_76407, NM(97), SITE(113592)), f3_76424, b_76425, r_76408, Value((X_76423 - num(s2_76396))), get(l_76405, NM(86), SITE(113593))}; invoke(t173922, NM(2575), SITE(113594), t173923, uint32_t(8)); }); });
}
} }
}
}
return get(L3_76399, NM(97), SITE(113595));
}
// line8 102188
Value f12969(Value a2_78147, Value b_78148, Value every_78149, Value more7_78150) { if (missing(more7_78150)) more7_78150 = Value(array()); 
Value l_78151 = listed({a2_78147});
{ Value s2_78152 = Value((std::floor(((num(a2_78147) / num(every_78149)) + 1.001)) * num(every_78149)));
for (; ({ Value t177654 = s2_78152; less(t177654, Value((num(b_78148) - 0.01)), 0); }); (void)(s2_78152 = add(s2_78152, every_78149))) {
(void)({ const Value t177655 = l_78151; ({ const Value t177656[] = {s2_78152}; invoke(t177655, NM(5), SITE(115683), t177656, uint32_t(1)); }); });
} }
(void)({ const Value t177657 = l_78151; ({ const Value t177658[] = {b_78148}; invoke(t177657, NM(5), SITE(115684), t177658, uint32_t(1)); }); });
for (Walk t177659(more7_78150); t177659.next();) { Value m3_78153 = t177659.now();
if ((less(m3_78153, add(a2_78147, Value(0.3)), 1) && less(m3_78153, Value((num(b_78148) - 0.3)), 0))) {
(void)({ const Value t177660 = l_78151; ({ const Value t177661[] = {m3_78153}; invoke(t177660, NM(5), SITE(115685), t177661, uint32_t(1)); }); });
}
}
return ({ const Value t177664 = ({ const Value t177662 = l_78151; ({ const Value t177663[] = {Value(function(w12970, "", 2, {}, 2))}; invoke(t177662, NM(21), SITE(115686), t177663, uint32_t(1)); }); }); ({ const Value t177665[] = {Value(function(w12971, "", 3, {}, 2))}; invoke(t177664, NM(4), SITE(115687), t177665, uint32_t(1)); }); });
}
Value w12969(const Call& c) { (void)c;  return Value(f12969(c[0], c[1], c[2], c[3])); }
// function 102249
Value w12983(const Call& c) { (void)c;   const Value P14_78211 = c.fn->held_()[0]; Box* j_78214 = reinterpret_cast<Box*>(c.fn->held_()[1].b);  Value f3_78216 = c[0]; 
return element(({ Value t177801 = ({ const Value t177800[] = {f3_78216}; call(P14_78211, undefined, t177800, uint32_t(1)); }); element(t177801, j_78214->v); }), 0.0);
}
// top2 102326
Value f13021(Value o_78342, Value P14_78333) { Globals& G = *now_; 
{ double i_78343 = 0.0;
for (; (i_78343 < 5.0); (i_78343 = (i_78343 + 1.0))) {
if (((less(o_78342, Value((num(element(element(P14_78333, i_78343), 0.0)) - 0.01)), 3) && less(o_78342, add(element(element(P14_78333, (i_78343 + 1.0)), 0.0), Value(0.01)), 2)) && ({ Value t178061 = element(element(P14_78333, (i_78343 + 1.0)), 0.0); less(t178061, element(element(P14_78333, i_78343), 0.0), 1); }))) {
return ({ const Value t178062[] = {element(element(P14_78333, i_78343), 1.0), element(element(P14_78333, (i_78343 + 1.0)), 1.0), Value(({ double t178064 = (num(o_78342) - num(element(element(P14_78333, i_78343), 0.0))); (t178064 / ({ Value t178063 = element(element(P14_78333, (i_78343 + 1.0)), 0.0); (num(t178063) - num(element(element(P14_78333, i_78343), 0.0))); })); }))}; call(G.mix_26, undefined, t178062, uint32_t(3)); });
}
} }
return Value((-0.4));
}
// function 102395
Value w13037(const Call& c) { (void)c;     Value f3_78446 = c[0]; 
return add(get(f3_78446, NM(1651), SITE(115896)), Value(0.5));
}
// function 102488
Value w13053(const Call& c) { (void)c;     Value z_78568 = c[0]; Value i_78569 = c[1]; 
return listed({add(z_78568, Value(24.0)), ((Jmod(num(i_78569), 3.0) == 1.0) ? listed({Value(92.0), Value(120.0), Value(74.0)}) : ((Jmod(num(i_78569), 3.0) == 2.0) ? listed({Value(130.0), Value(130.0), Value(126.0)}) : listed({Value(112.0), Value(118.0), Value(104.0)})))});
}
// falls 102677
Value w13123(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value k_78861 = c[0]; Value h4_78862 = c[1]; Value Q_78863 = c[2]; Value l_78864 = c[3]; const Value t178660 = c[4]; needObject(t178660); Value X_78865 = get(t178660, NM(90), SITE(116193)); Value wide4_78866 = get(t178660, NM(30), SITE(116194)); Value H6_78867 = get(t178660, NM(186), SITE(116195)); Value a2_78868 = c[5]; Value b_78869 = c[6]; 
Value s2_78870 = ({ const Value t178661 = Q_78863; ({ const Value t178662[] = {X_78865}; invoke(t178661, NM(64), SITE(116196), t178662, uint32_t(1)); }); }); const Value t178663 = k_78861; needObject(t178663); Value F6_78871 = get(t178663, NM(255), SITE(116197)); Value pt_78872 = get(t178663, NM(3014), SITE(116198));
if (((less(s2_78870, a2_78868, 0) || less(s2_78870, b_78869, 3)) || !truthy(get(self, NM(59), SITE(116199))))) {
return undefined;
}
Value f3_78873 = ({ const Value t178664[] = {s2_78870}; call(F6_78871, undefined, t178664, uint32_t(1)); }); double last3_78874 = (num(get(h4_78862, NM(109), SITE(116200))) - 34.0); double e_78875 = (num(wide4_78866) / 2.0); Value side7_78876 = get(Q_78863, NM(91), SITE(116201)); Value col_78878 = listed({Value(206.0), Value(224.0), Value(234.0)});
for (Walk t178665(listed({listed({Value((e_78875 * 0.8)), Value(0.0), Value(0.8)}), listed({Value((e_78875 * 0.5)), Value(5.0), Value(0.5)}), listed({Value((e_78875 * 1.1)), Value(2.0), Value(0.3)})})); t178665.next();) { const Value t178666 = listOf(t178665.now()); Value d_78883 = element(t178666, 0.0); Value x_78884 = element(t178666, 1.0); Value c2_78885 = element(t178666, 2.0);
(void)({ const Value t178667 = self; ({ const Value t178668[] = {f13124(Value((-num(d_78883))), x_78884, H6_78867, pt_78872, f3_78873, side7_78876, last3_78874), f13124(d_78883, x_78884, H6_78867, pt_78872, f3_78873, side7_78876, last3_78874), ({ double t178669 = (num(d_78883) * 1.5); f13124(Value(t178669), add(x_78884, Value(3.0)), Value((-0.3)), pt_78872, f3_78873, side7_78876, last3_78874); }), ({ double t178670 = ((-num(d_78883)) * 1.5); f13124(Value(t178670), add(x_78884, Value(3.0)), Value((-0.3)), pt_78872, f3_78873, side7_78876, last3_78874); }), col_78878, c2_78885, c2_78885, Value((num(c2_78885) * 0.45)), Value((num(c2_78885) * 0.45))}; invoke(t178667, NM(817), SITE(116202), t178668, uint32_t(9)); }); });
}
return undefined;
}
// gather 103116
Value w13194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value D9_79242 = construct(global(NM(375), SITE(116758)), nullptr, uint32_t(0)); Value q2_79243 = get(self, NM(529), SITE(116759));
(void)({ const Value t179231 = f3217(q2_79243); set(self, NM(3031), t179231, SITE(116760)); t179231; });
(void)({ const Value t179233 = ({ const Value t179232[] = {q2_79243}; call(G.lockFolk_2676, undefined, t179232, uint32_t(1)); }); set(self, NM(2133), t179233, SITE(116761)); t179233; });
for (Walk t179234(get(self, NM(3031), SITE(116762))); t179234.next();) { Value e_79253 = t179234.now();
(void)({ Value t179235 = get(e_79253, NM(179), SITE(116763)); f13195(t179235, 12.0, 0.0, 6.2, 33.0, get(e_79253, NM(237), SITE(116764)), undefined, D9_79242); });
}
for (Walk t179236(get(self, NM(2133), SITE(116765))); t179236.next();) { Value e_79254 = t179236.now();
(void)({ Value t179237 = get(e_79254, NM(179), SITE(116766)); f13195(t179237, 2.4, 0.1, 2.5, 58.0, get(e_79254, NM(237), SITE(116767)), undefined, D9_79242); });
}
if (equal(get(q2_79243, NM(9), SITE(116768)), TX(1401))) {
{ Box* i_79255 = box(Value(0.0));
for (bool t179238 = false;; t179238 = true) { if (t179238) { i_79255 = box(i_79255->v); (i_79255->v = Value((num(i_79255->v) + 1.0)));
 } if (!less(i_79255->v, Value(6.0), 0)) break;
(void)({ Value t179239 = add(TX(8507), i_79255->v); f13195(t179239, 12.0, 0.0, 3.2, 13.0, Value(function(w13196, "", 1, {Value(reinterpret_cast<uint64_t>(i_79255), 0)}, 2)), Value(true), D9_79242); });
} }
}

(void)f13195(TX(8508), 6.4, 0.0, 1.05, 44.0, f13197(6.4, 1.05, ({ const Value t179240 = get(q2_79243, NM(18), SITE(116769)); invoke(t179240, NM(1543), SITE(116770), nullptr, uint32_t(0)); }), undefined), undefined, D9_79242);
(void)f13195(TX(8509), 3.6, 0.0, 0.52, 60.0, f13197(3.6, 0.52, (truthy(get(q2_79243, NM(91), SITE(116771))) ? TX(8510) : TX(8511)), undefined), undefined, D9_79242);
(void)({ const Value t179241 = get(q2_79243, NM(1565), SITE(116772)); ({ const Value t179242[] = {Value(function(w13199, "", 2, {D9_79242}, 2))}; invoke(t179241, NM(12), SITE(116773), t179242, uint32_t(1)); }); });
return D9_79242;
}
// f3 106594
Value w13382(const Call& c) { (void)c; const Value self = c.fn->held_()[4];  const Value q2_79900 = c.fn->held_()[0]; const Value side7_79895 = c.fn->held_()[1]; const Value e_79898 = c.fn->held_()[2]; const Value p_79894 = c.fn->held_()[3];  Value d2_79908 = c[0]; 
return ({ const Value t180627 = self; ({ const Value t180628[] = {q2_79900, side7_79895, add(e_79898, d2_79908), ({ const Value t180629 = self; ({ const Value t180630[] = {p_79894, Value((num(side7_79895) * num(add(e_79898, d2_79908))))}; invoke(t180629, NM(2973), SITE(117787), t180630, uint32_t(2)); }); })}; invoke(t180627, NM(739), SITE(117788), t180628, uint32_t(4)); }); });
}
// open11 106875
Value f13454(Value p_80200, Value off3_80010) { 
return ({ const Value t181252 = off3_80010; ({ const Value t181253[] = {Value(function(w13455, "", 1, {p_80200}, 2))}; invoke(t181252, NM(8), SITE(118414), t181253, uint32_t(1)); }); });
}
// at14 107611
Value w13586(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[3];  const Value out9_80996 = c.fn->held_()[0]; const double Y02_81011 = num(c.fn->held_()[1]); const Value up6_81010 = c.fn->held_()[2];  Value X_81020 = c[0]; Value l_81021 = c[1]; 
Value p_81022 = ({ const Value t182824 = self; ({ const Value t182825[] = {X_81020, out9_80996}; invoke(t182824, NM(156), SITE(120018), t182825, uint32_t(2)); }); }); Value o_81023 = ({ const Value t182826[] = {p_81022, l_81021}; call(G.bow2_3029, undefined, t182826, uint32_t(2)); });
return listed({({ Value t182827 = get(p_81022, NM(0), SITE(120019)); add(t182827, Value((num(get(p_81022, NM(110), SITE(120020))) * num(o_81023)))); }), ({ Value t182828 = get(p_81022, NM(88), SITE(120021)); add(t182828, Value((num(get(p_81022, NM(97), SITE(120022))) * num(o_81023)))); }), add(Value(Y02_81011), ({ const Value t182829[] = {X_81020}; call(up6_81010, undefined, t182829, uint32_t(1)); }))});
}
// function 109403
Value w13702(const Call& c) { (void)c;     Value q2_81618 = c[0]; 
return ({ const Value t184127 = q2_81618; ({ const Value t184128[] = {TX(25)}; invoke(t184127, NM(42), SITE(121168), t184128, uint32_t(1)); }); });
}
// put3 109597
Value w13714(const Call& c) { Globals& G = *now_; (void)c;     Value o_81670 = c[0]; 
return ({ const Value t184196 = global(NM(2), SITE(121197)); ({ const Value t184197[] = {G.KINDS7_3477, o_81670}; invoke(t184196, NM(406), SITE(121198), t184197, uint32_t(2)); }); });
}
// face 109998
Value w13742(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81725 = c[0]; 
Value k_81726 = ({ const Value t184538 = get(get(P14_81725, NM(94), SITE(121298)), NM(538), SITE(121299)); truthy(t184538) ? t184538 : TX(268); }); Value c2_81727 = element(made(SHAPE(1992), {listed({Value(31.0), Value(87.0), Value(184.0)}), listed({Value(194.0), Value(42.0), Value(48.0)}), listed({Value(224.0), Value(179.0), Value(46.0)}), listed({Value(31.0), Value(79.0), Value(174.0)}), listed({Value(122.0), Value(31.0), Value(51.0)})}), k_81726);
if (truthy(c2_81727)) {
(void)({ const Value t184539 = P14_81725; ({ const Value t184540[] = {TX(8595), c2_81727, Value(0.95)}; invoke(t184539, NM(76), SITE(121300), t184540, uint32_t(3)); }); });
}
if (equal(k_81726, TX(283))) {
(void)({ const Value t184541[] = {P14_81725, G.WAGON_3481, listed({listed({Value(18.0), Value(53.0), c2_81727})})}; call(G.livery_3484, undefined, t184541, uint32_t(3)); });
}
return undefined;
}
// lid 110808
Value w13798(const Call& c) { Globals& G = *now_; (void)c;     Value P14_81871 = c[0]; 
(void)({ const Value t185453 = P14_81871; ({ const Value t185454[] = {({ const Value t185455[] = {Value((-86.0)), Value(84.0), Value(86.0), Value(91.0)}; call(G.bx_3451, undefined, t185455, uint32_t(4)); }), listed({Value(206.0), Value(164.0), Value(44.0)}), Value(0.9)}; invoke(t185453, NM(166), SITE(121550), t185454, uint32_t(3)); }); });
(void)({ const Value t185456 = P14_81871; ({ const Value t185457[] = {({ const Value t185458[] = {Value((-86.0)), Value(92.5), Value(86.0), Value(95.0)}; call(G.bx_3451, undefined, t185458, uint32_t(4)); }), listed({Value(52.0), Value(60.0), Value(66.0)}), Value(0.8)}; invoke(t185456, NM(166), SITE(121551), t185457, uint32_t(3)); }); });
return undefined;
}
// rear 113274
Value w13987(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82332 = c[0]; 
(void)({ const Value t188167[] = {P14_82332, Value(97.0), Value(32.0), Value(113.0)}; call(G.bars2_3561, undefined, t188167, uint32_t(4)); });
(void)({ const Value t188168[] = {P14_82332, Value(31.4), Value(113.0)}; call(G.mirrorglass_3562, undefined, t188168, uint32_t(3)); });
(void)({ const Value t188169[] = {P14_82332, Value(22.0), Value(12.0)}; call(G.tyre_3552, undefined, t188169, uint32_t(3)); });
Value sk_82333 = listed({Value(146.0), Value(102.0), Value(74.0)});
(void)({ const Value t188170[] = {P14_82332, listed({Value(18.0), Value(126.0)}), listed({Value(29.0), Value(110.0)}), listed({Value(30.0), Value(98.0)}), sk_82333, Value(7.4), sk_82333}; call(G.arm_3556, undefined, t188170, uint32_t(7)); });
(void)({ const Value t188171[] = {P14_82332, listed({Value(12.0), Value(78.0)}), listed({Value(22.0), Value(62.0)}), listed({Value(18.0), Value(27.0)}), G.JEANS_3554, Value(13.0)}; call(G.leg_3555, undefined, t188171, uint32_t(6)); });
(void)({ const Value t188172[] = {P14_82332, Value(74.0), Value(132.0), Value(17.0), Value(21.0), TX(2534)}; call(G.trunk2_3557, undefined, t188172, uint32_t(6)); });
(void)({ const Value t188173 = P14_82332; ({ const Value t188174[] = {TX(8813), Value(10.4), TX(2534), Value(1.0)}; invoke(t188173, NM(1775), SITE(122388), t188174, uint32_t(4)); }); });
(void)({ const Value t188175 = P14_82332; ({ const Value t188176[] = {({ const Value t188177[] = {Value((-16.0)), Value(26.0), Value(4.6)}; call(G.ov_3452, undefined, t188177, uint32_t(3)); }), TX(2502)}; invoke(t188175, NM(166), SITE(122389), t188176, uint32_t(2)); }); });
(void)({ const Value t188178 = P14_82332; ({ const Value t188179[] = {({ const Value t188180[] = {Value((-16.0)), Value(26.0), Value(3.0)}; call(G.ov_3452, undefined, t188180, uint32_t(3)); }), TX(1415)}; invoke(t188178, NM(166), SITE(122390), t188179, uint32_t(2)); }); });
Value b_82334 = ({ const Value t188181[] = {listed({Value((-8.0)), Value(34.0), Value(4.0)}), listed({Value(8.0), Value(34.0), Value(4.0)}), listed({Value(17.0), Value(54.0), Value(8.0)}), listed({Value(15.0), Value(74.0), Value(6.0)}), listed({Value((-15.0)), Value(74.0), Value(6.0)}), listed({Value((-17.0)), Value(54.0), Value(8.0)})}; call(G.pp_3450, undefined, t188181, uint32_t(6)); });
(void)({ const Value t188182 = P14_82332; ({ const Value t188183[] = {b_82334, TX(1437)}; invoke(t188182, NM(166), SITE(122391), t188183, uint32_t(2)); }); });
(void)({ const Value t188184 = P14_82332; ({ const Value t188185[] = {b_82334, Value(34.0), Value(74.0), listed({listed({Value(0.0), G.SH_3459, Value(0.45)}), listed({Value(0.5), G.SH_3459, Value(0.04)}), listed({Value(1.0), TX(1558), Value(0.26)})})}; invoke(t188184, NM(201), SITE(122392), t188185, uint32_t(4)); }); });
(void)({ const Value t188186 = P14_82332; ({ const Value t188187[] = {b_82334, Value((-17.0)), Value(17.0), listed({listed({Value(0.0), G.SH_3459, Value(0.3)}), listed({Value(0.25), G.SH_3459, Value(0.0)}), listed({Value(0.75), G.SH_3459, Value(0.0)}), listed({Value(1.0), G.SH_3459, Value(0.3)})})}; invoke(t188186, NM(1774), SITE(122393), t188187, uint32_t(4)); }); });
(void)({ const Value t188188 = P14_82332; ({ const Value t188189[] = {b_82334, Value(0.6), TX(2484), Value(0.7)}; invoke(t188188, NM(168), SITE(122394), t188189, uint32_t(4)); }); });
(void)({ const Value t188190 = P14_82332; ({ const Value t188191[] = {({ const Value t188192[] = {listed({Value((-15.0)), Value(72.0), Value(3.0)}), listed({Value(15.0), Value(72.0), Value(3.0)}), listed({Value(16.0), Value(80.0), Value(4.0)}), listed({Value((-16.0)), Value(80.0), Value(4.0)})}; call(G.pp_3450, undefined, t188192, uint32_t(4)); }), listed({Value(40.0), Value(36.0), Value(34.0)})}; invoke(t188190, NM(166), SITE(122395), t188191, uint32_t(2)); }); });
(void)({ const Value t188193 = P14_82332; ({ const Value t188194[] = {TX(8814), Value(1.8), TX(1414), Value(1.0)}; invoke(t188193, NM(1775), SITE(122396), t188194, uint32_t(4)); }); });
(void)({ const Value t188195 = P14_82332; ({ const Value t188196[] = {TX(1412), ({ const Value t188197[] = {listed({Value((-7.0)), Value(59.0), Value(2.0)}), listed({Value(7.0), Value(59.0), Value(2.0)}), listed({Value(8.0), Value(67.0), Value(3.0)}), listed({Value((-8.0)), Value(67.0), Value(3.0)})}; call(G.pp_3450, undefined, t188197, uint32_t(4)); })}; invoke(t188195, NM(225), SITE(122397), t188196, uint32_t(2)); }); });
(void)({ const Value t188198 = P14_82332; ({ const Value t188199[] = {TX(1839), ({ const Value t188200[] = {Value(13.0), Value(62.0), Value(2.8), Value(3.6)}; call(G.ov_3452, undefined, t188200, uint32_t(4)); })}; invoke(t188198, NM(225), SITE(122398), t188199, uint32_t(2)); }); });
(void)({ const Value t188201 = P14_82332; ({ const Value t188202[] = {({ const Value t188203[] = {listed({Value((-7.0)), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(30.0), Value(1.0)}), listed({Value(7.0), Value(46.0), Value(1.0)}), listed({Value((-7.0)), Value(46.0), Value(1.0)})}; call(G.pp_3450, undefined, t188203, uint32_t(4)); }), TX(2489)}; invoke(t188201, NM(166), SITE(122399), t188202, uint32_t(2)); }); });
(void)({ const Value t188204 = P14_82332; ({ const Value t188205[] = {Value(0.0), Value(48.0), Value(18.0), Value(14.0)}; invoke(t188204, NM(547), SITE(122400), t188205, uint32_t(4)); }); });
(void)({ const Value t188206[] = {P14_82332, Value(145.0), Value(0.0), sk_82333, listed({Value(190.0), Value(60.0), Value(48.0)})}; call(G.head4_3559, undefined, t188206, uint32_t(5)); });
return undefined;
}
// rear 113744
Value w14017(const Call& c) { (void)c;     Value P14_82413 = c[0]; 
(void)f4450(P14_82413, 0.0);
return undefined;
}
// front 114485
Value w14093(const Call& c) { Globals& G = *now_; (void)c;     Value P14_82582 = c[0]; 
Value B12_82583 = ({ const Value t189549[] = {G.S02_3587, TX(8916)}; call(G.hull4_3582, undefined, t189549, uint32_t(2)); });
(void)({ const Value t189550 = P14_82582; ({ const Value t189551[] = {Value(80.9), Value(36.0), Value(24.5)}; invoke(t189550, NM(518), SITE(122823), t189551, uint32_t(3)); }); });
(void)({ const Value t189552 = P14_82582; ({ const Value t189553[] = {({ const Value t189554[] = {TX(8917)}; call(G.m_3581, undefined, t189554, uint32_t(1)); }), TX(1415)}; invoke(t189552, NM(166), SITE(122824), t189553, uint32_t(2)); }); });
(void)({ const Value t189555 = P14_82582; ({ const Value t189556[] = {B12_82583}; invoke(t189555, NM(166), SITE(122825), t189556, uint32_t(1)); }); });
(void)({ const Value t189557[] = {P14_82582, B12_82583, Value(191.6), Value(137.6), Value(16.0), Value(60.0)}; call(G.round10_3585, undefined, t189557, uint32_t(6)); });
(void)({ const Value t189558 = P14_82582; ({ const Value t189559[] = {({ const Value t189560[] = {TX(8918)}; call(G.m_3581, undefined, t189560, uint32_t(1)); }), TX(1415)}; invoke(t189558, NM(166), SITE(122826), t189559, uint32_t(2)); }); });
(void)({ const Value t189561 = P14_82582; ({ const Value t189562[] = {({ const Value t189563[] = {TX(8919)}; call(G.m_3581, undefined, t189563, uint32_t(1)); }), Value(98.0), Value(130.0), listed({listed({Value(0.0), TX(1401)}), listed({Value(1.0), listed({Value(66.0), Value(82.0), Value(92.0)})})})}; invoke(t189561, NM(201), SITE(122827), t189562, uint32_t(4)); }); });
(void)({ const Value t189564 = P14_82582; ({ const Value t189565[] = {({ const Value t189566[] = {TX(8920)}; call(G.s_3580, undefined, t189566, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.5)}; invoke(t189564, NM(1775), SITE(122828), t189565, uint32_t(4)); }); });
(void)({ const Value t189567 = P14_82582; ({ const Value t189568[] = {({ const Value t189569[] = {Value(0.0), Value(123.4), Value(21.0), Value(5.6), Value(1.6)}; call(G.box5_3584, undefined, t189569, uint32_t(5)); }), TX(1415), Value(0.55)}; invoke(t189567, NM(166), SITE(122829), t189568, uint32_t(3)); }); });
(void)({ const Value t189570 = P14_82582; ({ const Value t189571[] = {({ const Value t189572[] = {TX(8921)}; call(G.s_3580, undefined, t189572, uint32_t(1)); }), Value(82.0), Value(98.0), listed({listed({Value(0.0), TX(1346), Value(0.0)}), listed({Value(0.6), TX(1346), Value(0.22)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t189570, NM(1776), SITE(122830), t189571, uint32_t(4)); }); });
(void)({ const Value t189573 = P14_82582; ({ const Value t189574[] = {({ const Value t189575[] = {TX(8922)}; call(G.s_3580, undefined, t189575, uint32_t(1)); }), Value(0.3), TX(2484), Value(0.35)}; invoke(t189573, NM(1775), SITE(122831), t189574, uint32_t(4)); }); });
Value K_82584 = ({ const Value t189576[] = {TX(8923)}; call(G.m_3581, undefined, t189576, uint32_t(1)); });
(void)({ const Value t189577 = P14_82582; ({ const Value t189578[] = {K_82584, Value(78.0), Value(98.0), listed({listed({Value(0.0), TX(1407), Value(0.35)}), listed({Value(0.25), TX(1346), Value(0.06)}), listed({Value(1.0), TX(1346), Value(0.42)})})}; invoke(t189577, NM(201), SITE(122832), t189578, uint32_t(4)); }); });
(void)({ const Value t189579 = P14_82582; ({ const Value t189580[] = {({ const Value t189581[] = {TX(8924)}; call(G.s_3580, undefined, t189581, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.7)}; invoke(t189579, NM(1775), SITE(122833), t189580, uint32_t(4)); }); });
Value T4_82585 = ({ const Value t189582[] = {TX(8925)}; call(G.m_3581, undefined, t189582, uint32_t(1)); });
(void)({ const Value t189583 = P14_82582; ({ const Value t189584[] = {T4_82585}; invoke(t189583, NM(166), SITE(122834), t189584, uint32_t(1)); }); });
(void)({ const Value t189585 = P14_82582; ({ const Value t189586[] = {T4_82585, Value(87.4), Value(102.6), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(0.3), TX(1346), Value(0.16)}), listed({Value(1.0), TX(1346), Value(0.5)})})}; invoke(t189585, NM(201), SITE(122835), t189586, uint32_t(4)); }); });
(void)({ const Value t189587 = P14_82582; ({ const Value t189588[] = {({ const Value t189589[] = {TX(8926)}; call(G.s_3580, undefined, t189589, uint32_t(1)); }), Value(0.35), TX(2484), Value(0.42)}; invoke(t189587, NM(1775), SITE(122836), t189588, uint32_t(4)); }); });
(void)({ const Value t189590 = P14_82582; ({ const Value t189591[] = {({ const Value t189592[] = {TX(8927)}; call(G.m_3581, undefined, t189592, uint32_t(1)); }), TX(1415)}; invoke(t189590, NM(166), SITE(122837), t189591, uint32_t(2)); }); });
(void)({ const Value t189593 = P14_82582; ({ const Value t189594[] = {({ const Value t189595[] = {TX(8928)}; call(G.m_3581, undefined, t189595, uint32_t(1)); }), TX(1346), Value(0.5)}; invoke(t189593, NM(166), SITE(122838), t189594, uint32_t(3)); }); });
Value G15_82586 = ({ const Value t189596[] = {TX(8929)}; call(G.m_3581, undefined, t189596, uint32_t(1)); });
(void)({ const Value t189597 = P14_82582; ({ const Value t189598[] = {G15_82586, TX(1415)}; invoke(t189597, NM(166), SITE(122839), t189598, uint32_t(2)); }); });
(void)({ const Value t189599 = P14_82582; ({ const Value t189600[] = {G15_82586, Value(0.5), TX(2484), Value(0.8)}; invoke(t189599, NM(168), SITE(122840), t189600, uint32_t(4)); }); });
(void)({ const Value t189601 = P14_82582; ({ const Value t189602[] = {({ const Value t189603[] = {TX(8930)}; call(G.m_3581, undefined, t189603, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t189601, NM(166), SITE(122841), t189602, uint32_t(2)); }); });
for (Walk t189604(listed({Value(12.2), Value(24.4), Value(36.6)})); t189604.next();) { Value x_82588 = t189604.now();
(void)({ const Value t189605 = P14_82582; ({ const Value t189606[] = {({ const Value t189607[] = {glue({Value((num(x_82588) - 0.7)), TX(25), Value((60.2 + (num(x_82588) * 0.03))), TX(8931), add(x_82588, Value(0.7)), TX(25), Value((60.2 + (num(x_82588) * 0.03))), TX(8931), add(x_82588, Value(0.7)), TX(25), Value((75.0 + (num(x_82588) * 0.03))), TX(8931), Value((num(x_82588) - 0.7)), TX(25), Value((75.0 + (num(x_82588) * 0.03))), TX(8932)})}; call(G.s_3580, undefined, t189607, uint32_t(1)); }), listed({Value(52.0), Value(56.0), Value(60.0)})}; invoke(t189605, NM(76), SITE(122842), t189606, uint32_t(2)); }); });
}
(void)({ const Value t189608 = P14_82582; ({ const Value t189609[] = {TX(8933), Value(1.4), listed({Value(52.0), Value(56.0), Value(60.0)}), Value(1.0)}; invoke(t189608, NM(168), SITE(122843), t189609, uint32_t(4)); }); });
(void)({ const Value t189610 = P14_82582; ({ const Value t189611[] = {({ const Value t189612[] = {TX(8934)}; call(G.s_3580, undefined, t189612, uint32_t(1)); }), Value(1.0), listed({Value(60.0), Value(64.0), Value(68.0)}), Value(0.9)}; invoke(t189610, NM(168), SITE(122844), t189611, uint32_t(4)); }); });
for (Walk t189613(listed({Value(6.0), Value(18.0), Value(30.0), Value(42.0)})); t189613.next();) { Value x_82589 = t189613.now();
for (Walk t189614(listed({Value(63.0), Value(65.6), Value(71.6), Value(74.0)})); t189614.next();) { Value y_82590 = t189614.now();
(void)({ const Value t189615 = P14_82582; ({ const Value t189616[] = {glue({TX(1626), Value((num(x_82589) - 4.0)), TX(25), add(y_82590, Value((num(x_82589) * 0.03))), TX(2481), add(x_82589, Value(4.0)), TX(25), add(y_82590, Value((num(x_82589) * 0.03)))}), Value(0.3), listed({Value(40.0), Value(43.0), Value(46.0)}), Value(0.8)}; invoke(t189615, NM(1775), SITE(122845), t189616, uint32_t(4)); }); });
}
}
(void)({ const Value t189617 = P14_82582; ({ const Value t189618[] = {TX(1839), TX(8935), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t189617, NM(225), SITE(122846), t189618, uint32_t(3)); }); });
(void)({ const Value t189619 = P14_82582; ({ const Value t189620[] = {TX(1839), TX(8936), listed({Value(146.0), Value(120.0), Value(98.0)})}; invoke(t189619, NM(225), SITE(122847), t189620, uint32_t(3)); }); });
{ double x_82591 = 49.2;
for (; (x_82591 < 56.0); (void)(x_82591 = (x_82591 + 1.4))) {
(void)({ const Value t189622 = P14_82582; ({ const Value t189623[] = {glue({TX(1626), Value(x_82591), TX(8937), Value(x_82591), TX(8938), Value(x_82591), TX(8939), Value(x_82591), TX(8940)}), Value(0.25), listed({Value(70.0), Value(52.0), Value(40.0)}), Value(0.7)}; invoke(t189622, NM(1775), SITE(122848), t189623, uint32_t(4)); }); });
} }
(void)({ const Value t189624 = P14_82582; ({ const Value t189625[] = {({ const Value t189626[] = {TX(8941)}; call(G.s_3580, undefined, t189626, uint32_t(1)); }), listed({Value(28.0), Value(32.0), Value(36.0)})}; invoke(t189624, NM(76), SITE(122849), t189625, uint32_t(2)); }); });
(void)({ const Value t189627 = P14_82582; ({ const Value t189628[] = {({ const Value t189629[] = {Value(67.4), Value(70.9), Value(8.0), Value(5.9)}; call(G.ring3_3583, undefined, t189629, uint32_t(4)); }), listed({Value(44.0), Value(50.0), Value(55.0)})}; invoke(t189627, NM(76), SITE(122850), t189628, uint32_t(2)); }); });
(void)({ const Value t189630 = P14_82582; ({ const Value t189631[] = {TX(173), ({ const Value t189632[] = {Value(67.4), Value(70.8), Value(4.3)}; call(G.ring3_3583, undefined, t189632, uint32_t(3)); }), listed({Value(104.0), Value(114.0), Value(120.0)})}; invoke(t189630, NM(225), SITE(122851), t189631, uint32_t(3)); }); });
(void)({ const Value t189633 = P14_82582; ({ const Value t189634[] = {({ const Value t189635[] = {Value(67.4), Value(70.8), Value(2.2)}; call(G.ring3_3583, undefined, t189635, uint32_t(3)); }), Value(0.4), listed({Value(90.0), Value(98.0), Value(104.0)}), Value(0.9)}; invoke(t189633, NM(1775), SITE(122852), t189634, uint32_t(4)); }); });
(void)({ const Value t189636 = P14_82582; ({ const Value t189637[] = {TX(8540), TX(8942)}; invoke(t189636, NM(225), SITE(122853), t189637, uint32_t(2)); }); });
(void)({ const Value t189638 = P14_82582; ({ const Value t189639[] = {({ const Value t189640[] = {TX(8943)}; call(G.s_3580, undefined, t189640, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.5)}; invoke(t189638, NM(1775), SITE(122854), t189639, uint32_t(4)); }); });
(void)({ const Value t189641 = P14_82582; ({ const Value t189642[] = {({ const Value t189643[] = {TX(8944)}; call(G.s_3580, undefined, t189643, uint32_t(1)); }), Value(52.0), Value(59.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.0)})})}; invoke(t189641, NM(1776), SITE(122855), t189642, uint32_t(4)); }); });
(void)({ const Value t189644 = P14_82582; ({ const Value t189645[] = {({ const Value t189646[] = {TX(8945)}; call(G.s_3580, undefined, t189646, uint32_t(1)); }), Value(60.0), Value(65.0), listed({listed({Value(0.0), listed({Value(170.0), Value(92.0), Value(28.0)})}), listed({Value(1.0), TX(1417)})})}; invoke(t189644, NM(1776), SITE(122856), t189645, uint32_t(4)); }); });
(void)({ const Value t189647 = P14_82582; ({ const Value t189648[] = {TX(1839), ({ const Value t189649[] = {TX(8946)}; call(G.s_3580, undefined, t189649, uint32_t(1)); }), listed({Value(190.0), Value(106.0), Value(32.0)})}; invoke(t189647, NM(225), SITE(122857), t189648, uint32_t(3)); }); });
(void)({ const Value t189650 = P14_82582; ({ const Value t189651[] = {({ const Value t189652[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3583, undefined, t189652, uint32_t(4)); }), TX(1415)}; invoke(t189650, NM(76), SITE(122858), t189651, uint32_t(2)); }); });
(void)({ const Value t189653 = P14_82582; ({ const Value t189654[] = {({ const Value t189655[] = {Value(75.0), Value(41.4), Value(7.6), Value(8.0)}; call(G.ring3_3583, undefined, t189655, uint32_t(4)); }), Value(0.4), TX(2484), Value(0.8)}; invoke(t189653, NM(1775), SITE(122859), t189654, uint32_t(4)); }); });
(void)({ const Value t189656 = P14_82582; ({ const Value t189657[] = {TX(173), ({ const Value t189658[] = {Value(75.0), Value(41.4), Value(5.0)}; call(G.ring3_3583, undefined, t189658, uint32_t(3)); }), listed({Value(150.0), Value(158.0), Value(162.0)})}; invoke(t189656, NM(225), SITE(122860), t189657, uint32_t(3)); }); });
(void)({ const Value t189659 = P14_82582; ({ const Value t189660[] = {({ const Value t189661[] = {Value(75.0), Value(41.4), Value(2.2)}; call(G.ring3_3583, undefined, t189661, uint32_t(3)); }), Value(0.3), listed({Value(80.0), Value(88.0), Value(92.0)}), Value(0.8)}; invoke(t189659, NM(1775), SITE(122861), t189660, uint32_t(4)); }); });
(void)({ const Value t189662 = P14_82582; ({ const Value t189663[] = {TX(8947), Value(0.25), listed({Value(96.0), Value(104.0), Value(110.0)}), Value(0.5)}; invoke(t189662, NM(1775), SITE(122862), t189663, uint32_t(4)); }); });
Value L3_82587 = ({ const Value t189664[] = {TX(8948)}; call(G.m_3581, undefined, t189664, uint32_t(1)); });
(void)({ const Value t189665 = P14_82582; ({ const Value t189666[] = {L3_82587, TX(1415)}; invoke(t189665, NM(166), SITE(122863), t189666, uint32_t(2)); }); });
(void)({ const Value t189667 = P14_82582; ({ const Value t189668[] = {L3_82587, Value(0.5), TX(2484), Value(0.8)}; invoke(t189667, NM(168), SITE(122864), t189668, uint32_t(4)); }); });
for (Walk t189669(listed({Value(31.8), Value(35.4), Value(39.0)})); t189669.next();) { Value y_82592 = t189669.now();
(void)({ const Value t189670 = P14_82582; ({ const Value t189671[] = {({ const Value t189672[] = {glue({Value(((-55.0) + ((num(y_82592) - 31.0) * 0.3))), TX(25), add(y_82592, Value(1.0)), TX(2529), y_82592, TX(190), Value((55.0 - ((num(y_82592) - 31.0) * 0.3))), TX(25), add(y_82592, Value(1.0))})}; call(G.s_3580, undefined, t189672, uint32_t(1)); }), Value(0.55), listed({Value(70.0), Value(75.0), Value(79.0)}), Value(0.9)}; invoke(t189670, NM(168), SITE(122865), t189671, uint32_t(4)); }); });
}
{ double x_82593 = 0.0;
for (; (x_82593 < 55.0); (void)(x_82593 = (x_82593 + 9.3))) {
(void)({ const Value t189674 = P14_82582; ({ const Value t189675[] = {glue({TX(1626), Value(x_82593), TX(8949), Value(x_82593), TX(8950)}), Value(0.5), listed({Value(48.0), Value(52.0), Value(56.0)}), Value(0.9)}; invoke(t189674, NM(1775), SITE(122866), t189675, uint32_t(4)); }); });
} }
(void)({ const Value t189676 = P14_82582; ({ const Value t189677[] = {({ const Value t189678[] = {TX(8951)}; call(G.m_3581, undefined, t189678, uint32_t(1)); }), Value(20.0), Value(30.0), listed({listed({Value(0.0), TX(1749), Value(0.5)}), listed({Value(0.7), TX(1346), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.18)})})}; invoke(t189676, NM(201), SITE(122867), t189677, uint32_t(4)); }); });
(void)({ const Value t189679 = P14_82582; ({ const Value t189680[] = {({ const Value t189681[] = {TX(8952)}; call(G.s_3580, undefined, t189681, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.55)}; invoke(t189679, NM(168), SITE(122868), t189680, uint32_t(4)); }); });
(void)({ const Value t189682 = P14_82582; ({ const Value t189683[] = {({ const Value t189684[] = {TX(8953)}; call(G.m_3581, undefined, t189684, uint32_t(1)); }), TX(2489)}; invoke(t189682, NM(166), SITE(122869), t189683, uint32_t(2)); }); });
return undefined;
}
// draw 116259
Value w14146(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83013 = c[0]; 
(void)({ const Value t193240 = P14_83013; ({ const Value t193241[] = {({ const Value t193242[] = {TX(9672)}; call(G.s_3580, undefined, t193242, uint32_t(1)); }), listed({Value(34.0), Value(36.0), Value(39.0)})}; invoke(t193240, NM(166), SITE(124107), t193241, uint32_t(2)); }); });
(void)({ const Value t193243 = P14_83013; ({ const Value t193244[] = {({ const Value t193245[] = {TX(9672)}; call(G.s_3580, undefined, t193245, uint32_t(1)); }), Value((-20.0)), Value(7.0), listed({listed({Value(0.0), TX(1415), Value(0.35)}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.35)})})}; invoke(t193243, NM(201), SITE(124108), t193244, uint32_t(4)); }); });
(void)({ const Value t193246 = P14_83013; ({ const Value t193247[] = {({ const Value t193248[] = {TX(9673)}; call(G.s_3580, undefined, t193248, uint32_t(1)); }), Value(0.35), listed({Value(110.0), Value(116.0), Value(120.0)}), Value(0.6)}; invoke(t193246, NM(168), SITE(124109), t193247, uint32_t(4)); }); });
(void)({ const Value t193249 = P14_83013; ({ const Value t193250[] = {TX(9674), Value(0.4), TX(1415), Value(0.7)}; invoke(t193249, NM(1775), SITE(124110), t193250, uint32_t(4)); }); });
(void)({ const Value t193251 = P14_83013; ({ const Value t193252[] = {TX(9675), Value(0.4), TX(1415), Value(0.7)}; invoke(t193251, NM(168), SITE(124111), t193252, uint32_t(4)); }); });
(void)({ const Value t193253 = P14_83013; ({ const Value t193254[] = {({ const Value t193255[] = {Value(0.0), Value(0.0), Value(5.4)}; call(G.ring3_3583, undefined, t193255, uint32_t(3)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t193253, NM(166), SITE(124112), t193254, uint32_t(2)); }); });
(void)({ const Value t193256 = P14_83013; ({ const Value t193257[] = {({ const Value t193258[] = {Value(0.0), Value(0.0), Value(5.2)}; call(G.ring3_3583, undefined, t193258, uint32_t(3)); }), Value(0.4), listed({Value(98.0), Value(104.0), Value(108.0)}), Value(0.7)}; invoke(t193256, NM(168), SITE(124113), t193257, uint32_t(4)); }); });
(void)({ const Value t193259 = P14_83013; ({ const Value t193260[] = {({ const Value t193261[] = {Value(0.0), Value(0.0), Value(3.7)}; call(G.ring3_3583, undefined, t193261, uint32_t(3)); }), TX(1415)}; invoke(t193259, NM(166), SITE(124114), t193260, uint32_t(2)); }); });
(void)({ const Value t193262 = P14_83013; ({ const Value t193263[] = {({ const Value t193264[] = {Value(0.0), Value(0.0), Value(3.6)}; call(G.ring3_3583, undefined, t193264, uint32_t(3)); }), Value((-3.6)), Value(3.6), listed({listed({Value(0.0), TX(1415), Value(0.2)}), listed({Value(1.0), listed({Value(88.0), Value(94.0), Value(98.0)}), Value(0.5)})})}; invoke(t193262, NM(201), SITE(124115), t193263, uint32_t(4)); }); });
{ double q2_83015 = 0.0;
for (; (q2_83015 < 6.0); (q2_83015 = (q2_83015 + 1.0))) {
{
double a2_83016 = ((((q2_83015 * 60.0) + 30.0) * M_PI) / 180.0);
(void)({ const Value t193266 = P14_83013; ({ const Value t193267[] = {({ const Value t193268[] = {Value((std::cos(a2_83016) * 4.5)), Value((std::sin(a2_83016) * 4.5)), Value(0.36)}; call(G.ring3_3583, undefined, t193268, uint32_t(3)); }), TX(2521), Value(0.8)}; invoke(t193266, NM(166), SITE(124116), t193267, uint32_t(3)); }); });
}
} }
Value R3_83014 = ({ const Value t193269[] = {Value(0.0), Value(0.0), Value(21.0)}; call(G.ring3_3583, undefined, t193269, uint32_t(3)); });
(void)({ const Value t193270 = P14_83013; ({ const Value t193271[] = {R3_83014, Value(3.2), listed({Value(27.0), Value(29.0), Value(31.0)}), Value(1.0)}; invoke(t193270, NM(168), SITE(124117), t193271, uint32_t(4)); }); });
(void)({ const Value t193272 = P14_83013; ({ const Value t193273[] = {({ const Value t193274[] = {Value(0.0), Value(0.0), Value(21.6)}; call(G.ring3_3583, undefined, t193274, uint32_t(3)); }), Value(0.5), listed({Value(92.0), Value(97.0), Value(101.0)}), Value(0.5)}; invoke(t193272, NM(168), SITE(124118), t193273, uint32_t(4)); }); });
(void)({ const Value t193275 = P14_83013; ({ const Value t193276[] = {({ const Value t193277[] = {Value(0.0), Value(0.0), Value(19.7)}; call(G.ring3_3583, undefined, t193277, uint32_t(3)); }), Value(0.25), listed({Value(104.0), Value(110.0), Value(114.0)}), Value(0.35)}; invoke(t193275, NM(168), SITE(124119), t193276, uint32_t(4)); }); });
return undefined;
}
// second 116736
Value w14194(const Call& c) { (void)c;     Value P14_83278 = c[0]; 
const Value t194157 = listOf(get(get(P14_83278, NM(117), SITE(124414)), NM(32), SITE(124415))); Value r_83279 = element(t194157, 0.0); Value g_83280 = element(t194157, 1.0); Value b_83281 = element(t194157, 2.0);
return (less(g_83280, add(r_83279, Value(50.0)), 1) ? listed({Value(64.0), Value(48.0), Value(156.0)}) : (less(r_83279, add(g_83280, Value(90.0)), 1) ? listed({Value(36.0), Value(40.0), Value(43.0)}) : listed({Value(31.0), Value(63.0), Value(140.0)})));
}
// front 119760
Value w14305(const Call& c) { Globals& G = *now_; (void)c;     Value P14_83861 = c[0]; 
Value D9_83862 = ({ const Value t199994[] = {G.F24_3675}; call(G.sym_3656, undefined, t199994, uint32_t(1)); });
(void)({ const Value t199995 = P14_83861; ({ const Value t199996[] = {Value(74.0), Value(32.4), Value(18.8)}; invoke(t199995, NM(518), SITE(126439), t199996, uint32_t(3)); }); });
(void)({ const Value t199997[] = {P14_83861, Value(124.0), Value(14.0), Value(37.0)}; call(G.under5_3662, undefined, t199997, uint32_t(4)); });
(void)({ const Value t199998 = P14_83861; ({ const Value t199999[] = {D9_83862}; invoke(t199998, NM(166), SITE(126440), t199999, uint32_t(1)); }); });
(void)({ const Value t200000[] = {P14_83861, D9_83862, Value(89.0), Value(35.0), Value(131.4)}; call(G.round11_3660, undefined, t200000, uint32_t(5)); });
Value W8_83863 = TX(10959);
(void)({ const Value t200001[] = {P14_83861, W8_83863, TX(10960), Value(93.0), Value(125.0), listed({listed({Value(32.0), Value(104.0), Value(24.0), Value(12.0)})})}; call(G.pane6_3663, undefined, t200001, uint32_t(6)); });
(void)({ const Value t200002 = P14_83861; ({ const Value t200003[] = {W8_83863, Value(1.0), TX(2521), Value(0.95)}; invoke(t200002, NM(168), SITE(126441), t200003, uint32_t(4)); }); });
(void)({ const Value t200004 = P14_83861; ({ const Value t200005[] = {W8_83863, Value(0.3), TX(2484), Value(0.4)}; invoke(t200004, NM(168), SITE(126442), t200005, uint32_t(4)); }); });
(void)({ const Value t200006 = P14_83861; ({ const Value t200007[] = {({ const Value t200008[] = {Value(0.0), Value(118.0), Value(19.0), Value(4.4), Value(1.2)}; call(G.box7_3659, undefined, t200008, uint32_t(5)); }), TX(1415), Value(0.8)}; invoke(t200006, NM(166), SITE(126443), t200007, uint32_t(3)); }); });
(void)({ const Value t200009 = P14_83861; ({ const Value t200010[] = {TX(10961), Value(0.8), TX(2521), Value(0.9)}; invoke(t200009, NM(168), SITE(126444), t200010, uint32_t(4)); }); });
(void)({ const Value t200011 = P14_83861; ({ const Value t200012[] = {TX(10962), Value(0.8), TX(2521), Value(0.9)}; invoke(t200011, NM(168), SITE(126445), t200012, uint32_t(4)); }); });
Value N8_83864 = TX(10963);
(void)({ const Value t200013 = P14_83861; ({ const Value t200014[] = {N8_83864, Value(77.0), Value(94.0), listed({listed({Value(0.0), TX(1346), Value(0.75)}), listed({Value(0.4), TX(1346), Value(0.35)}), listed({Value(1.0), TX(1407), Value(0.25)})})}; invoke(t200013, NM(201), SITE(126446), t200014, uint32_t(4)); }); });
(void)({ const Value t200015 = P14_83861; ({ const Value t200016[] = {TX(10964), Value(0.5), TX(2484), Value(0.85)}; invoke(t200015, NM(1775), SITE(126447), t200016, uint32_t(4)); }); });
(void)({ const Value t200017 = P14_83861; ({ const Value t200018[] = {TX(10965), Value(0.6), TX(1407), Value(0.4)}; invoke(t200017, NM(168), SITE(126448), t200018, uint32_t(4)); }); });
(void)({ const Value t200019 = P14_83861; ({ const Value t200020[] = {TX(10966), Value(1.4), TX(1407), Value(0.22)}; invoke(t200019, NM(1775), SITE(126449), t200020, uint32_t(4)); }); });

(void)({ const Value t200021 = P14_83861; ({ const Value t200022[] = {f14306((-0.2)), TX(1414)}; invoke(t200021, NM(166), SITE(126450), t200022, uint32_t(2)); }); });
(void)({ const Value t200023 = P14_83861; ({ const Value t200024[] = {f14306((-0.3)), Value(0.4), TX(2484), Value(0.8)}; invoke(t200023, NM(168), SITE(126451), t200024, uint32_t(4)); }); });
(void)({ const Value t200025 = P14_83861; ({ const Value t200026[] = {f14306(1.3), TX(1437)}; invoke(t200025, NM(166), SITE(126452), t200026, uint32_t(2)); }); });
(void)({ const Value t200027 = P14_83861; ({ const Value t200028[] = {f14306(1.3), Value(54.0), Value(78.0), listed({listed({Value(0.0), TX(1407), Value(0.3)}), listed({Value(1.0), TX(1415), Value(0.55)})})}; invoke(t200027, NM(201), SITE(126453), t200028, uint32_t(4)); }); });
Value q2_83866 = ({ const Value t200029[] = {TX(10967)}; call(G.sym_3656, undefined, t200029, uint32_t(1)); });
(void)({ const Value t200030 = P14_83861; ({ const Value t200031[] = {q2_83866, TX(1415)}; invoke(t200030, NM(166), SITE(126454), t200031, uint32_t(2)); }); });
(void)({ const Value t200032 = P14_83861; ({ const Value t200033[] = {q2_83866, Value(0.5), TX(2503), Value(0.8)}; invoke(t200032, NM(168), SITE(126455), t200033, uint32_t(4)); }); });
{ double x_83870 = 1.6;
for (; (x_83870 < 56.0); (void)(x_83870 = (x_83870 + 2.4))) {
(void)({ const Value t200035 = P14_83861; ({ const Value t200036[] = {glue({TX(1626), Value(x_83870), TX(25), Value(((x_83870 > 47.0) ? (59.4 + ((x_83870 - 47.0) * 0.45)) : 58.9)), TX(2481), Value(x_83870), TX(25), Value((76.6 - (x_83870 * 0.035)))}), Value(0.28), TX(2503), Value(0.5)}; invoke(t200035, NM(1775), SITE(126456), t200036, uint32_t(4)); }); });
} }
{ double y_83871 = 60.4;
for (; (y_83871 < 75.0); (void)(y_83871 = (y_83871 + 2.1))) {
(void)({ const Value t200038 = P14_83861; ({ const Value t200039[] = {glue({TX(1626), Value((-(51.0 + ((y_83871 - 60.0) * 0.5)))), TX(25), Value(y_83871), TX(2481), Value((51.0 + ((y_83871 - 60.0) * 0.5))), TX(25), Value(y_83871)}), Value(0.28), TX(2503), Value(0.5)}; invoke(t200038, NM(168), SITE(126457), t200039, uint32_t(4)); }); });
} }
(void)({ const Value t200040 = P14_83861; ({ const Value t200041[] = {TX(10968), TX(2521)}; invoke(t200040, NM(76), SITE(126458), t200041, uint32_t(2)); }); });
Value C5_83867 = ({ const Value t200042[] = {Value(0.0), Value(65.6), Value(31.0), Value(12.4), Value(2.4)}; call(G.box7_3659, undefined, t200042, uint32_t(5)); });
(void)({ const Value t200043 = P14_83861; ({ const Value t200044[] = {C5_83867, listed({Value(66.0), Value(72.0), Value(76.0)})}; invoke(t200043, NM(166), SITE(126459), t200044, uint32_t(2)); }); });
(void)({ const Value t200045 = P14_83861; ({ const Value t200046[] = {C5_83867, Value(0.8), TX(1414), Value(0.95)}; invoke(t200045, NM(168), SITE(126460), t200046, uint32_t(4)); }); });
(void)({ const Value t200047 = P14_83861; ({ const Value t200048[] = {({ const Value t200049[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3659, undefined, t200049, uint32_t(5)); }), TX(1415)}; invoke(t200047, NM(166), SITE(126461), t200048, uint32_t(2)); }); });
(void)({ const Value t200050 = P14_83861; ({ const Value t200051[] = {({ const Value t200052[] = {Value(0.0), Value(65.6), Value(27.0), Value(8.8), Value(1.6)}; call(G.box7_3659, undefined, t200052, uint32_t(5)); }), Value(0.4), TX(2521), Value(0.8)}; invoke(t200050, NM(168), SITE(126462), t200051, uint32_t(4)); }); });
(void)({ const Value t200053 = P14_83861; ({ const Value t200054[] = {({ const Value t200055[] = {Value(47.0), Value(66.0), Value(7.3)}; call(G.ell_3658, undefined, t200055, uint32_t(3)); }), TX(1415)}; invoke(t200053, NM(76), SITE(126463), t200054, uint32_t(2)); }); });
(void)({ const Value t200056 = P14_83861; ({ const Value t200057[] = {({ const Value t200058[] = {Value(47.0), Value(66.0), Value(6.9)}; call(G.ell_3658, undefined, t200058, uint32_t(3)); }), TX(1414)}; invoke(t200056, NM(76), SITE(126464), t200057, uint32_t(2)); }); });
(void)({ const Value t200059 = P14_83861; ({ const Value t200060[] = {TX(8540), ({ const Value t200061[] = {Value(47.0), Value(66.0), Value(5.9)}; call(G.ell_3658, undefined, t200061, uint32_t(3)); }), listed({Value(208.0), Value(214.0), Value(214.0)})}; invoke(t200059, NM(225), SITE(126465), t200060, uint32_t(3)); }); });
{ double x_83872 = 43.0;
for (; (x_83872 < 52.0); (void)(x_83872 = (x_83872 + 1.6))) {
(void)({ const Value t200063 = P14_83861; ({ const Value t200064[] = {glue({TX(1626), Value(x_83872), TX(25), Value((66.0 - std::sqrt((34.0 - Jpow((x_83872 - 47.0), 2.0))))), TX(2481), Value(x_83872), TX(25), Value((66.0 + std::sqrt((34.0 - Jpow((x_83872 - 47.0), 2.0)))))}), Value(0.25), TX(2503), Value(0.6)}; invoke(t200063, NM(1775), SITE(126466), t200064, uint32_t(4)); }); });
} }
(void)({ const Value t200065 = P14_83861; ({ const Value t200066[] = {({ const Value t200067[] = {Value(76.2), Value(65.6), Value(11.0), Value(11.6)}; call(G.ell_3658, undefined, t200067, uint32_t(4)); }), TX(1407), Value(0.6)}; invoke(t200065, NM(76), SITE(126467), t200066, uint32_t(3)); }); });
(void)({ const Value t200068 = P14_83861; ({ const Value t200069[] = {({ const Value t200070[] = {Value(76.2), Value(65.0), Value(10.2), Value(10.4)}; call(G.ell_3658, undefined, t200070, uint32_t(4)); }), TX(1415), Value(0.85)}; invoke(t200068, NM(76), SITE(126468), t200069, uint32_t(3)); }); });
(void)({ const Value t200071 = P14_83861; ({ const Value t200072[] = {({ const Value t200073[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3658, undefined, t200073, uint32_t(3)); }), TX(1414)}; invoke(t200071, NM(76), SITE(126469), t200072, uint32_t(2)); }); });
(void)({ const Value t200074 = P14_83861; ({ const Value t200075[] = {({ const Value t200076[] = {Value(76.2), Value(65.0), Value(9.6)}; call(G.ell_3658, undefined, t200076, uint32_t(3)); }), Value(0.3), TX(2484), Value(0.6)}; invoke(t200074, NM(1775), SITE(126470), t200075, uint32_t(4)); }); });
(void)({ const Value t200077 = P14_83861; ({ const Value t200078[] = {({ const Value t200079[] = {Value(76.2), Value(65.0), Value(8.5)}; call(G.ell_3658, undefined, t200079, uint32_t(3)); }), TX(2503)}; invoke(t200077, NM(76), SITE(126471), t200078, uint32_t(2)); }); });
(void)({ const Value t200080 = P14_83861; ({ const Value t200081[] = {TX(173), ({ const Value t200082[] = {Value(76.2), Value(65.0), Value(8.2)}; call(G.ell_3658, undefined, t200082, uint32_t(3)); }), listed({Value(206.0), Value(213.0), Value(214.0)})}; invoke(t200080, NM(225), SITE(126472), t200081, uint32_t(3)); }); });
{ double x_83873 = 70.6;
for (; (x_83873 < 83.0); (void)(x_83873 = (x_83873 + 2.0))) {
(void)({ const Value t200084 = P14_83861; ({ const Value t200085[] = {glue({TX(1626), Value(x_83873), TX(25), Value((65.0 - std::sqrt((66.0 - Jpow((x_83873 - 76.2), 2.0))))), TX(2481), Value(x_83873), TX(25), Value((65.0 + std::sqrt((66.0 - Jpow((x_83873 - 76.2), 2.0)))))}), Value(0.25), TX(2503), Value(0.55)}; invoke(t200084, NM(1775), SITE(126473), t200085, uint32_t(4)); }); });
} }
(void)({ const Value t200086 = P14_83861; ({ const Value t200087[] = {TX(10969), Value(0.5), TX(1407), Value(0.5)}; invoke(t200086, NM(1775), SITE(126474), t200087, uint32_t(4)); }); });
(void)({ const Value t200088 = P14_83861; ({ const Value t200089[] = {({ const Value t200090[] = {TX(10970)}; call(G.sym_3656, undefined, t200090, uint32_t(1)); }), Value(35.0), Value(50.0), listed({listed({Value(0.0), TX(1407), Value(0.4)}), listed({Value(1.0), TX(1415), Value(0.6)})})}; invoke(t200088, NM(201), SITE(126475), t200089, uint32_t(4)); }); });
(void)({ const Value t200091 = P14_83861; ({ const Value t200092[] = {({ const Value t200093[] = {TX(10971)}; call(G.sym_3656, undefined, t200093, uint32_t(1)); }), TX(1415), Value(0.7)}; invoke(t200091, NM(166), SITE(126476), t200092, uint32_t(3)); }); });
(void)({ const Value t200094 = P14_83861; ({ const Value t200095[] = {({ const Value t200096[] = {Value(66.0), Value(42.4), Value(5.6), Value(3.0)}; call(G.ell_3658, undefined, t200096, uint32_t(4)); }), TX(1415)}; invoke(t200094, NM(76), SITE(126477), t200095, uint32_t(2)); }); });
(void)({ const Value t200097 = P14_83861; ({ const Value t200098[] = {TX(1839), ({ const Value t200099[] = {Value(66.0), Value(42.4), Value(4.6), Value(2.2)}; call(G.ell_3658, undefined, t200099, uint32_t(4)); }), listed({Value(186.0), Value(120.0), Value(52.0)})}; invoke(t200097, NM(225), SITE(126478), t200098, uint32_t(3)); }); });
(void)({ const Value t200100 = P14_83861; ({ const Value t200101[] = {TX(10972), TX(2489)}; invoke(t200100, NM(76), SITE(126479), t200101, uint32_t(2)); }); });
(void)({ const Value t200102 = P14_83861; ({ const Value t200103[] = {TX(10973), Value(0.5), TX(2503), Value(0.8)}; invoke(t200102, NM(1775), SITE(126480), t200103, uint32_t(4)); }); });
Value M7_83868 = ({ const Value t200104[] = {TX(10974)}; call(G.sym_3656, undefined, t200104, uint32_t(1)); });
(void)({ const Value t200105 = P14_83861; ({ const Value t200106[] = {M7_83868, TX(1414)}; invoke(t200105, NM(166), SITE(126481), t200106, uint32_t(2)); }); });
(void)({ const Value t200107 = P14_83861; ({ const Value t200108[] = {M7_83868, Value(44.0), Value(58.0), listed({listed({Value(0.0), TX(2484), Value(0.7)}), listed({Value(0.14), TX(2503), Value(0.5)}), listed({Value(0.3), TX(1558), Value(0.4)}), listed({Value(0.42), TX(2484), Value(0.35)}), listed({Value(0.52), TX(1558), Value(0.7)}), listed({Value(1.0), TX(1558), Value(0.3)})})}; invoke(t200107, NM(201), SITE(126482), t200108, uint32_t(4)); }); });
(void)({ const Value t200109 = P14_83861; ({ const Value t200110[] = {M7_83868, Value(0.4), TX(2484), Value(0.8)}; invoke(t200109, NM(168), SITE(126483), t200110, uint32_t(4)); }); });
(void)({ const Value t200111 = P14_83861; ({ const Value t200112[] = {TX(10975), Value(0.4), TX(1558), Value(0.8)}; invoke(t200111, NM(1775), SITE(126484), t200112, uint32_t(4)); }); });
return undefined;
}
// rear 121239
Value w14381(const Call& c) { Globals& G = *now_; (void)c;     Value P14_84265 = c[0]; 
(void)({ const Value t202591 = P14_84265; ({ const Value t202592[] = {Value(74.4), Value(30.3), Value(22.0)}; invoke(t202591, NM(518), SITE(127454), t202592, uint32_t(3)); }); });
(void)({ const Value t202593 = P14_84265; ({ const Value t202594[] = {TX(11470), TX(1415)}; invoke(t202593, NM(166), SITE(127455), t202594, uint32_t(2)); }); });
(void)({ const Value t202595[] = {P14_84265, ({ const Value t202596[] = {G.S28_3710}; call(G.hull5_3688, undefined, t202596, uint32_t(1)); }), Value(87.6), Value(132.3), made(SHAPE(2020), {Value(0.13), Value(0.3)})}; call(G.shell3_3692, undefined, t202595, uint32_t(5)); });
(void)({ const Value t202597 = P14_84265; ({ const Value t202598[] = {({ const Value t202599[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3688, undefined, t202599, uint32_t(1)); }), Value(121.0), Value(130.6), listed({listed({Value(0.0), TX(1749), Value(0.55)}), listed({Value(0.35), TX(1437), Value(0.0)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t202597, NM(201), SITE(127456), t202598, uint32_t(4)); }); });
(void)({ const Value t202600 = P14_84265; ({ const Value t202601[] = {({ const Value t202602[] = {listed({listed({Value(0.0), Value(121.8)}), listed({Value(40.0), Value(121.4)}), listed({Value(55.8), Value(120.6), Value(1.0)}), listed({Value(57.4), Value(125.6), Value(1.0)}), listed({Value(55.0), Value(128.4)}), listed({Value(44.0), Value(129.8)}), listed({Value(0.0), Value(130.6)})})}; call(G.hull5_3688, undefined, t202602, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t202600, NM(168), SITE(127457), t202601, uint32_t(4)); }); });
(void)({ const Value t202603[] = {P14_84265, ({ const Value t202604[] = {listed({listed({Value(0.0), Value(83.0)}), listed({Value(48.0), Value(83.0)}), listed({Value(52.6), Value(84.4)}), listed({Value(53.0), Value(88.0)}), listed({Value(47.0), Value(114.0)}), listed({Value(45.0), Value(117.6)}), listed({Value(41.0), Value(118.6)}), listed({Value(0.0), Value(119.4)})})}; call(G.hull5_3688, undefined, t202604, uint32_t(1)); }), ({ const Value t202605[] = {listed({listed({Value(0.0), Value(84.8)}), listed({Value(47.6), Value(84.8)}), listed({Value(50.8), Value(86.0)}), listed({Value(51.0), Value(88.6)}), listed({Value(45.4), Value(113.0)}), listed({Value(43.8), Value(115.8)}), listed({Value(40.4), Value(116.8)}), listed({Value(0.0), Value(117.6)})})}; call(G.hull5_3688, undefined, t202605, uint32_t(1)); }), Value(85.0), Value(118.0), listed({listed({Value(17.0), Value(86.0), Value(18.0), Value(17.0)})})}; call(G.pane7_3693, undefined, t202603, uint32_t(6)); });
(void)({ const Value t202606 = P14_84265; ({ const Value t202607[] = {TX(11471), Value(0.55), TX(2484), Value(0.8)}; invoke(t202606, NM(1775), SITE(127458), t202607, uint32_t(4)); }); });
(void)({ const Value t202608 = P14_84265; ({ const Value t202609[] = {TX(11472), TX(1415)}; invoke(t202608, NM(76), SITE(127459), t202609, uint32_t(2)); }); });
(void)({ const Value t202610 = P14_84265; ({ const Value t202611[] = {TX(11473), Value(1.6), listed({Value(40.0), Value(44.0), Value(47.0)}), Value(0.9)}; invoke(t202610, NM(1775), SITE(127460), t202611, uint32_t(4)); }); });
(void)({ const Value t202612 = P14_84265; ({ const Value t202613[] = {({ const Value t202614[] = {Value((-2.6)), Value(82.6), Value(1.9)}; call(G.el_3691, undefined, t202614, uint32_t(3)); }), TX(1415)}; invoke(t202612, NM(166), SITE(127461), t202613, uint32_t(2)); }); });
(void)({ const Value t202615 = P14_84265; ({ const Value t202616[] = {TX(11474), Value(1.1), TX(1415), Value(1.0)}; invoke(t202615, NM(168), SITE(127462), t202616, uint32_t(4)); }); });
(void)({ const Value t202617 = P14_84265; ({ const Value t202618[] = {TX(11475), Value(0.7), TX(1415), Value(1.0)}; invoke(t202617, NM(168), SITE(127463), t202618, uint32_t(4)); }); });
(void)({ const Value t202619 = P14_84265; ({ const Value t202620[] = {TX(11476), Value(0.9), TX(1415), Value(1.0)}; invoke(t202619, NM(168), SITE(127464), t202620, uint32_t(4)); }); });
(void)({ const Value t202621 = P14_84265; ({ const Value t202622[] = {TX(11477), Value(0.25), listed({Value(84.0), Value(90.0), Value(94.0)}), Value(0.7)}; invoke(t202621, NM(168), SITE(127465), t202622, uint32_t(4)); }); });
Value v_84266 = TX(11478);
(void)({ const Value t202623 = P14_84265; ({ const Value t202624[] = {v_84266, TX(1415)}; invoke(t202623, NM(76), SITE(127466), t202624, uint32_t(2)); }); });
{ double y_84267 = 63.4;
for (; (y_84267 < 79.0); (void)(y_84267 = (y_84267 + 2.0))) {
(void)({ const Value t202626 = P14_84265; ({ const Value t202627[] = {glue({TX(11479), Value(y_84267), TX(2481), Value(((y_84267 > 76.0) ? 78.4 : ((y_84267 > 73.0) ? 80.4 : 81.8))), TX(25), Value(y_84267)}), Value(0.7), listed({Value(58.0), Value(62.0), Value(66.0)}), Value(0.9)}; invoke(t202626, NM(1775), SITE(127467), t202627, uint32_t(4)); }); });
} }
(void)({ const Value t202628 = P14_84265; ({ const Value t202629[] = {v_84266, Value(0.6), TX(2484), Value(0.8)}; invoke(t202628, NM(1775), SITE(127468), t202629, uint32_t(4)); }); });
(void)({ const Value t202630 = P14_84265; ({ const Value t202631[] = {TX(11480), TX(1415)}; invoke(t202630, NM(76), SITE(127469), t202631, uint32_t(2)); }); });
(void)({ const Value t202632 = P14_84265; ({ const Value t202633[] = {TX(1839), TX(11481)}; invoke(t202632, NM(225), SITE(127470), t202633, uint32_t(2)); }); });
(void)({ const Value t202634 = P14_84265; ({ const Value t202635[] = {TX(23), TX(11482)}; invoke(t202634, NM(225), SITE(127471), t202635, uint32_t(2)); }); });
{ double y_84268 = 62.4;
for (; (y_84268 < 81.0); (void)(y_84268 = (y_84268 + 1.8))) {
(void)({ const Value t202637 = P14_84265; ({ const Value t202638[] = {glue({TX(11483), Value(y_84268), TX(2481), Value(((y_84268 > 72.0) ? 71.4 : 73.0)), TX(25), Value(y_84268)}), Value(0.22), TX(1415), Value(0.32)}; invoke(t202637, NM(1775), SITE(127472), t202638, uint32_t(4)); }); });
} }
(void)({ const Value t202639 = P14_84265; ({ const Value t202640[] = {TX(11484), Value(68.0), Value(71.4), listed({listed({Value(0.0), TX(1558), Value(0.0)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t202639, NM(1776), SITE(127473), t202640, uint32_t(4)); }); });
(void)({ const Value t202641 = P14_84265; ({ const Value t202642[] = {TX(11485), TX(1407), Value(0.55)}; invoke(t202641, NM(166), SITE(127474), t202642, uint32_t(3)); }); });
(void)({ const Value t202643 = P14_84265; ({ const Value t202644[] = {TX(11485), Value(61.0), Value(76.0), listed({listed({Value(0.0), TX(1346), Value(0.3)}), listed({Value(0.5), TX(1407), Value(0.0)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t202643, NM(201), SITE(127475), t202644, uint32_t(4)); }); });
(void)({ const Value t202645 = P14_84265; ({ const Value t202646[] = {Value(0.0), Value(68.8), Value(52.0), Value(11.0)}; invoke(t202645, NM(547), SITE(127476), t202646, uint32_t(4)); }); });
(void)({ const Value t202647 = P14_84265; ({ const Value t202648[] = {({ const Value t202649[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3690, undefined, t202649, uint32_t(5)); }), TX(1749)}; invoke(t202647, NM(76), SITE(127477), t202648, uint32_t(2)); }); });
(void)({ const Value t202650 = P14_84265; ({ const Value t202651[] = {({ const Value t202652[] = {Value(33.4), Value(66.4), Value(8.0), Value(7.4), Value(0.8)}; call(G.rr_3690, undefined, t202652, uint32_t(5)); }), Value(66.0), Value(74.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.2)})})}; invoke(t202650, NM(1776), SITE(127478), t202651, uint32_t(4)); }); });
(void)({ const Value t202653 = P14_84265; ({ const Value t202654[] = {({ const Value t202655[] = {Value(40.6), Value(65.4), Value(8.4), Value(9.0), Value(1.4)}; call(G.rr_3690, undefined, t202655, uint32_t(5)); }), TX(1415)}; invoke(t202653, NM(76), SITE(127479), t202654, uint32_t(2)); }); });
(void)({ const Value t202656 = P14_84265; ({ const Value t202657[] = {TX(2514), ({ const Value t202658[] = {Value(41.2), Value(66.0), Value(7.2), Value(7.8), Value(1.0)}; call(G.rr_3690, undefined, t202658, uint32_t(5)); }), listed({Value(206.0), Value(204.0), Value(192.0)})}; invoke(t202656, NM(225), SITE(127480), t202657, uint32_t(3)); }); });
(void)({ const Value t202659 = P14_84265; ({ const Value t202660[] = {TX(11486), Value(0.3), TX(1415), Value(0.4)}; invoke(t202659, NM(1775), SITE(127481), t202660, uint32_t(4)); }); });
(void)({ const Value t202661 = P14_84265; ({ const Value t202662[] = {TX(11487), Value(0.4), TX(2484), Value(0.4)}; invoke(t202661, NM(168), SITE(127482), t202662, uint32_t(4)); }); });
(void)({ const Value t202663 = P14_84265; ({ const Value t202664[] = {({ const Value t202665[] = {Value(0.0), Value(56.8), Value(1.5)}; call(G.el_3691, undefined, t202665, uint32_t(3)); }), TX(1415)}; invoke(t202663, NM(166), SITE(127483), t202664, uint32_t(2)); }); });
(void)({ const Value t202666 = P14_84265; ({ const Value t202667[] = {({ const Value t202668[] = {Value(0.0), Value(56.8), Value(0.8)}; call(G.el_3691, undefined, t202668, uint32_t(3)); }), TX(2521)}; invoke(t202666, NM(166), SITE(127484), t202667, uint32_t(2)); }); });
(void)({ const Value t202669 = P14_84265; ({ const Value t202670[] = {TX(11488), TX(1749), Value(0.8)}; invoke(t202669, NM(166), SITE(127485), t202670, uint32_t(3)); }); });
(void)({ const Value t202671 = P14_84265; ({ const Value t202672[] = {TX(11489), Value(0.8), TX(2484), Value(0.9)}; invoke(t202671, NM(168), SITE(127486), t202672, uint32_t(4)); }); });
(void)({ const Value t202673 = P14_84265; ({ const Value t202674[] = {({ const Value t202675[] = {listed({listed({Value(0.0), Value(38.0)}), listed({Value(87.2), Value(38.0), Value(1.0)}), listed({Value(87.6), Value(49.6), Value(1.0)}), listed({Value(0.0), Value(49.6)})})}; call(G.hull5_3688, undefined, t202675, uint32_t(1)); }), Value(38.0), Value(49.6), listed({listed({Value(0.0), TX(1407), Value(0.1)}), listed({Value(0.6), TX(1346), Value(0.05)}), listed({Value(1.0), TX(1346), Value(0.6)})})}; invoke(t202673, NM(201), SITE(127487), t202674, uint32_t(4)); }); });
(void)({ const Value t202676 = P14_84265; ({ const Value t202677[] = {TX(11490), Value(0.5), TX(2484), Value(0.7)}; invoke(t202676, NM(168), SITE(127488), t202677, uint32_t(4)); }); });
(void)({ const Value t202678 = P14_84265; ({ const Value t202679[] = {({ const Value t202680[] = {listed({listed({Value(0.0), Value(28.0)}), listed({Value(84.0), Value(28.0), Value(1.0)}), listed({Value(87.2), Value(37.4), Value(1.0)}), listed({Value(0.0), Value(37.4)})})}; call(G.hull5_3688, undefined, t202680, uint32_t(1)); }), Value(28.0), Value(37.4), listed({listed({Value(0.0), TX(1749), Value(0.2)}), listed({Value(1.0), TX(1749), Value(0.5)})})}; invoke(t202678, NM(201), SITE(127489), t202679, uint32_t(4)); }); });
(void)({ const Value t202681 = P14_84265; ({ const Value t202682[] = {({ const Value t202683[] = {Value(61.6), Value(39.2), Value(12.0), Value(4.8), Value(0.5)}; call(G.rr_3690, undefined, t202683, uint32_t(5)); }), TX(1749)}; invoke(t202681, NM(76), SITE(127490), t202682, uint32_t(2)); }); });
(void)({ const Value t202684 = P14_84265; ({ const Value t202685[] = {({ const Value t202686[] = {Value(62.4), Value(39.8), Value(10.4), Value(3.6), Value(0.3)}; call(G.rr_3690, undefined, t202686, uint32_t(5)); }), listed({Value(156.0), Value(30.0), Value(26.0)})}; invoke(t202684, NM(76), SITE(127491), t202685, uint32_t(2)); }); });
(void)({ const Value t202687 = P14_84265; ({ const Value t202688[] = {TX(11491), TX(1415)}; invoke(t202687, NM(166), SITE(127492), t202688, uint32_t(2)); }); });
(void)({ const Value t202689 = P14_84265; ({ const Value t202690[] = {TX(11492), Value(0.5), TX(2484), Value(0.8)}; invoke(t202689, NM(168), SITE(127493), t202690, uint32_t(4)); }); });
(void)({ const Value t202691 = P14_84265; ({ const Value t202692[] = {TX(11493), listed({Value(27.0), Value(30.0), Value(33.0)})}; invoke(t202691, NM(166), SITE(127494), t202692, uint32_t(2)); }); });
{ double x_84269 = (-20.0);
for (; (x_84269 < 46.0); (void)(x_84269 = (x_84269 + 11.0))) {
for (Walk t202694(listed({Value(20.0), Value(22.0), Value(24.0)})); t202694.next();) { Value y_84270 = t202694.now();
(void)({ const Value t202695 = P14_84265; ({ const Value t202696[] = {glue({TX(1626), Value(x_84269), TX(25), y_84270, TX(11494)}), TX(1415)}; invoke(t202695, NM(166), SITE(127495), t202696, uint32_t(2)); }); });
}
} }
(void)({ const Value t202697 = P14_84265; ({ const Value t202698[] = {({ const Value t202699[] = {Value((-74.0)), Value(26.4), Value(13.0), Value(5.0), Value(0.8)}; call(G.rr_3690, undefined, t202699, uint32_t(5)); }), TX(1415)}; invoke(t202697, NM(166), SITE(127496), t202698, uint32_t(2)); }); });
(void)({ const Value t202700 = P14_84265; ({ const Value t202701[] = {({ const Value t202702[] = {Value((-73.2)), Value(27.0), Value(11.4), Value(3.8), Value(0.5)}; call(G.rr_3690, undefined, t202702, uint32_t(5)); }), listed({Value(140.0), Value(22.0), Value(22.0)})}; invoke(t202700, NM(166), SITE(127497), t202701, uint32_t(2)); }); });
(void)({ const Value t202703 = P14_84265; ({ const Value t202704[] = {Value((-36.0)), Value(23.3), Value(3.3), Value(3.3), Value(false)}; invoke(t202703, NM(722), SITE(127498), t202704, uint32_t(5)); }); });
(void)({ const Value t202705 = P14_84265; ({ const Value t202706[] = {({ const Value t202707[] = {Value((-36.0)), Value(23.3), Value(2.9)}; call(G.el_3691, undefined, t202707, uint32_t(3)); }), Value(0.7), TX(2521), Value(0.8)}; invoke(t202705, NM(168), SITE(127499), t202706, uint32_t(4)); }); });
return undefined;
}
// front 124335
Value w14487(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85063 = c[0]; 
(void)({ const Value t208052 = P14_85063; ({ const Value t208053[] = {({ const Value t208054[] = {Value((-60.0)), Value(17.0), Value(120.0), Value(18.0)}; call(G.box6_3610, undefined, t208054, uint32_t(4)); }), TX(1415)}; invoke(t208052, NM(166), SITE(129552), t208053, uint32_t(2)); }); });
(void)({ const Value t208055 = P14_85063; ({ const Value t208056[] = {Value(69.4), Value(28.9), Value(18.5)}; invoke(t208055, NM(518), SITE(129553), t208056, uint32_t(3)); }); });
(void)({ const Value t208057 = P14_85063; ({ const Value t208058[] = {({ const Value t208059[] = {G.E55f_3744}; call(G.half2_3605, undefined, t208059, uint32_t(1)); })}; invoke(t208057, NM(166), SITE(129554), t208058, uint32_t(1)); }); });
(void)({ const Value t208060 = P14_85063; ({ const Value t208061[] = {({ const Value t208062[] = {G.E55f_3744}; call(G.half2_3605, undefined, t208062, uint32_t(1)); }), Value(22.0), Value(48.0), listed({listed({Value(0.0), TX(1749), Value(0.75)}), listed({Value(1.0), TX(1749), Value(0.08)})})}; invoke(t208060, NM(201), SITE(129555), t208061, uint32_t(4)); }); });
(void)({ const Value t208063[] = {P14_85063, get(get(P14_85063, NM(94), SITE(129556)), NM(1038), SITE(129557)), Value(function(w14488, "", 0, {P14_85063}, 2))}; call(G.dress5_3615, undefined, t208063, uint32_t(3)); });
if (truthy(({ const Value t208064[] = {P14_85063}; call(G.LIT4_3620, undefined, t208064, uint32_t(1)); }))) {
{
(void)({ const Value t208065 = P14_85063; ({ const Value t208066[] = {({ const Value t208067[] = {TX(12562)}; call(G.shut_3607, undefined, t208067, uint32_t(1)); }), TX(1415)}; invoke(t208065, NM(76), SITE(129558), t208066, uint32_t(2)); }); });
(void)({ const Value t208068[] = {P14_85063, get(get(P14_85063, NM(94), SITE(129559)), NM(1038), SITE(129560)), Value(function(w14489, "", 0, {P14_85063}, 2))}; call(G.dress5_3615, undefined, t208068, uint32_t(3)); });
(void)({ const Value t208069 = P14_85063; ({ const Value t208070[] = {TX(173), ({ const Value t208071[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3610, undefined, t208071, uint32_t(5)); }), listed({Value(196.0), Value(204.0), Value(208.0)})}; invoke(t208069, NM(225), SITE(129561), t208070, uint32_t(3)); }); });
(void)({ const Value t208072 = P14_85063; ({ const Value t208073[] = {({ const Value t208074[] = {Value(40.4), Value(67.4), Value(17.4), Value(13.6), Value(2.4)}; call(G.box6_3610, undefined, t208074, uint32_t(5)); }), Value(0.8), TX(2503), Value(0.9)}; invoke(t208072, NM(1775), SITE(129562), t208073, uint32_t(4)); }); });
}
} else {
(void)({ Value t208076; t208076 = ({ const Value t208077 = get(get(P14_85063, NM(94), SITE(129563)), NM(456), SITE(129564)); if (t208077.none()) goto L208075; ({ const Value t208078[] = {made(SHAPE(1991), {TX(173), listed({Value(40.4), Value(67.0), Value(58.0), Value(82.0)})})}; invoke(t208077, NM(5), SITE(129565), t208078, uint32_t(1)); }); }); L208075: t208076; });
}
(void)({ const Value t208079 = P14_85063; ({ const Value t208080[] = {({ const Value t208081[] = {TX(12563)}; call(G.half2_3605, undefined, t208081, uint32_t(1)); }), listed({Value(24.0), Value(26.0), Value(28.0)})}; invoke(t208079, NM(166), SITE(129566), t208080, uint32_t(2)); }); });
for (Walk t208082(listed({Value(60.0), Value(62.6), Value(65.2), Value(67.8)})); t208082.next();) { Value y_85064 = t208082.now();
(void)({ const Value t208083 = P14_85063; ({ const Value t208084[] = {glue({TX(12564), y_85064, TX(12565)}), Value(0.55), listed({Value(80.0), Value(84.0), Value(87.0)}), Value(0.85)}; invoke(t208083, NM(168), SITE(129567), t208084, uint32_t(4)); }); });
}
(void)({ const Value t208085[] = {P14_85063, get(get(P14_85063, NM(94), SITE(129568)), NM(1038), SITE(129569)), Value(function(w14490, "", 0, {P14_85063}, 2))}; call(G.dress5_3615, undefined, t208085, uint32_t(3)); });
(void)({ const Value t208086 = P14_85063; ({ const Value t208087[] = {TX(1839), ({ const Value t208088[] = {TX(12566)}; call(G.shut_3607, undefined, t208088, uint32_t(1)); }), listed({Value(198.0), Value(92.0), Value(36.0)})}; invoke(t208086, NM(225), SITE(129570), t208087, uint32_t(3)); }); });
(void)({ const Value t208089 = P14_85063; ({ const Value t208090[] = {({ const Value t208091[] = {TX(12566)}; call(G.shut_3607, undefined, t208091, uint32_t(1)); }), Value(62.0), Value(70.0), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(1.0), TX(1558), Value(0.16)})})}; invoke(t208089, NM(1776), SITE(129571), t208090, uint32_t(4)); }); });
(void)({ const Value t208092 = P14_85063; ({ const Value t208093[] = {({ const Value t208094[] = {TX(12567)}; call(G.run4_3608, undefined, t208094, uint32_t(1)); }), Value(0.5), TX(1415), Value(0.8)}; invoke(t208092, NM(1775), SITE(129572), t208093, uint32_t(4)); }); });
(void)({ const Value t208095 = P14_85063; ({ const Value t208096[] = {({ const Value t208097[] = {TX(12568)}; call(G.half2_3605, undefined, t208097, uint32_t(1)); }), Value(55.0), Value(62.0), listed({listed({Value(0.0), TX(1415)}), listed({Value(0.6), listed({Value(44.0), Value(47.0), Value(50.0)})}), listed({Value(1.0), listed({Value(92.0), Value(97.0), Value(101.0)})})})}; invoke(t208095, NM(201), SITE(129573), t208096, uint32_t(4)); }); });
(void)({ const Value t208098[] = {P14_85063, get(get(P14_85063, NM(94), SITE(129574)), NM(1038), SITE(129575)), Value(function(w14491, "", 0, {P14_85063}, 2))}; call(G.dress5_3615, undefined, t208098, uint32_t(3)); });
(void)({ const Value t208099 = P14_85063; ({ const Value t208100[] = {({ const Value t208101[] = {TX(12569)}; call(G.half2_3605, undefined, t208101, uint32_t(1)); }), TX(1415)}; invoke(t208099, NM(166), SITE(129576), t208100, uint32_t(2)); }); });
for (Walk t208102(listed({Value(47.2), Value(49.8), Value(52.4)})); t208102.next();) { Value y_85067 = t208102.now();
(void)({ const Value t208103 = P14_85063; ({ const Value t208104[] = {glue({TX(10830), y_85067, TX(12570)}), Value(0.5), listed({Value(66.0), Value(70.0), Value(73.0)}), Value(0.85)}; invoke(t208103, NM(168), SITE(129577), t208104, uint32_t(4)); }); });
}
(void)({ const Value t208105 = P14_85063; ({ const Value t208106[] = {TX(1839), ({ const Value t208107[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3610, undefined, t208107, uint32_t(5)); }), listed({Value(204.0), Value(98.0), Value(38.0)})}; invoke(t208105, NM(225), SITE(129578), t208106, uint32_t(3)); }); });
(void)({ const Value t208108 = P14_85063; ({ const Value t208109[] = {({ const Value t208110[] = {Value(41.0), Value(46.0), Value(16.0), Value(7.8), Value(0.8)}; call(G.box6_3610, undefined, t208110, uint32_t(5)); }), Value(46.0), Value(54.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1558), Value(0.14)})})}; invoke(t208108, NM(1776), SITE(129579), t208109, uint32_t(4)); }); });
(void)({ const Value t208111 = P14_85063; ({ const Value t208112[] = {({ const Value t208113[] = {TX(12569)}; call(G.half2_3605, undefined, t208113, uint32_t(1)); }), Value(0.5), TX(2484), Value(0.8)}; invoke(t208111, NM(168), SITE(129580), t208112, uint32_t(4)); }); });
(void)({ const Value t208114 = P14_85063; ({ const Value t208115[] = {({ const Value t208116[] = {TX(12571)}; call(G.half2_3605, undefined, t208116, uint32_t(1)); }), Value(33.0), Value(45.0), listed({listed({Value(0.0), TX(1407), Value(0.2)}), listed({Value(0.7), TX(1346), Value(0.08)}), listed({Value(1.0), TX(1346), Value(0.24)})})}; invoke(t208114, NM(201), SITE(129581), t208115, uint32_t(4)); }); });
(void)({ const Value t208117 = P14_85063; ({ const Value t208118[] = {({ const Value t208119[] = {TX(12572)}; call(G.half2_3605, undefined, t208119, uint32_t(1)); }), TX(1415), Value(0.85)}; invoke(t208117, NM(166), SITE(129582), t208118, uint32_t(3)); }); });
for (Walk t208120(listed({Value((-43.0)), Value(43.0)})); t208120.next();) { Value x_85068 = t208120.now();
{
(void)({ const Value t208121 = P14_85063; ({ const Value t208122[] = {({ const Value t208123[] = {Value((num(x_85068) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3610, undefined, t208123, uint32_t(5)); }), listed({Value(28.0), Value(31.0), Value(33.0)})}; invoke(t208121, NM(166), SITE(129583), t208122, uint32_t(2)); }); });
(void)({ const Value t208124 = P14_85063; ({ const Value t208125[] = {({ const Value t208126[] = {Value((num(x_85068) - 5.0)), Value(28.6), Value(10.0), Value(5.6), Value(0.8)}; call(G.box6_3610, undefined, t208126, uint32_t(5)); }), Value(0.4), TX(2503), Value(0.5)}; invoke(t208124, NM(168), SITE(129584), t208125, uint32_t(4)); }); });
}
}
(void)({ const Value t208127 = P14_85063; ({ const Value t208128[] = {({ const Value t208129[] = {TX(12573)}; call(G.half2_3605, undefined, t208129, uint32_t(1)); }), Value(22.0), Value(28.0), listed({listed({Value(0.0), TX(1415), Value(0.3)}), listed({Value(1.0), TX(1346), Value(0.3)})})}; invoke(t208127, NM(201), SITE(129585), t208128, uint32_t(4)); }); });
(void)({ const Value t208130 = P14_85063; ({ const Value t208131[] = {({ const Value t208132[] = {TX(12574)}; call(G.arch2_3606, undefined, t208132, uint32_t(1)); }), Value(0.4), TX(2484), Value(0.6)}; invoke(t208130, NM(168), SITE(129586), t208131, uint32_t(4)); }); });
(void)({ const Value t208133 = P14_85063; ({ const Value t208134[] = {Value(0.0), Value(37.6), Value(33.0), Value(16.4)}; invoke(t208133, NM(547), SITE(129587), t208134, uint32_t(4)); }); });
(void)({ const Value t208135 = P14_85063; ({ const Value t208136[] = {({ const Value t208137[] = {TX(12575)}; call(G.run4_3608, undefined, t208137, uint32_t(1)); }), Value(0.55), TX(2484), Value(0.7)}; invoke(t208135, NM(1775), SITE(129588), t208136, uint32_t(4)); }); });
return undefined;
}
// draw 124805
Value w14505(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85162 = c[0]; 
(void)({ const Value t209032[] = {P14_85162, Value(1.4), Value(24.6)}; call(G.stalks_3619, undefined, t209032, uint32_t(3)); });
Value c2_85163 = listed({Value(40.0), Value(43.0), Value(47.0)});
for (Walk t209033(listed({Value((-1.0)), Value(1.0)})); t209033.next();) { Value k_85164 = t209033.now();
(void)({ const Value t209034[] = {P14_85162, listed({listed({Value((num(k_85164) * 4.0)), Value(0.4)}), listed({Value((num(k_85164) * 16.6)), Value(3.0)})}), Value(7.4), Value(4.6), c2_85163}; call(G.spoke2_3617, undefined, t209034, uint32_t(5)); });
}
(void)({ const Value t209035[] = {P14_85162, listed({listed({Value(0.0), Value((-3.0))}), listed({Value(0.0), Value((-16.6))})}), Value(6.4), Value(4.2), c2_85163}; call(G.spoke2_3617, undefined, t209035, uint32_t(5)); });
(void)({ const Value t209036[] = {P14_85162, Value(18.2), Value(3.0), listed({Value(34.0), Value(37.0), Value(40.0)})}; call(G.rim2_3616, undefined, t209036, uint32_t(4)); });
(void)({ const Value t209037 = P14_85162; ({ const Value t209038[] = {({ const Value t209039[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3609, undefined, t209039, uint32_t(3)); }), Value((-6.4)), Value(7.0), listed({listed({Value(0.0), listed({Value(28.0), Value(30.0), Value(33.0)})}), listed({Value(1.0), listed({Value(74.0), Value(78.0), Value(83.0)})})})}; invoke(t209037, NM(201), SITE(129884), t209038, uint32_t(4)); }); });
(void)({ const Value t209040 = P14_85162; ({ const Value t209041[] = {({ const Value t209042[] = {Value(0.0), Value(0.4), Value(6.6)}; call(G.ov2_3609, undefined, t209042, uint32_t(3)); }), Value(0.35), TX(1415), Value(0.7)}; invoke(t209040, NM(168), SITE(129885), t209041, uint32_t(4)); }); });
{ double k_85165 = 0.0;
for (; (k_85165 < 6.0); (k_85165 = (k_85165 + 1.0))) {
(void)({ const Value t209044 = P14_85162; ({ const Value t209045[] = {({ const Value t209046[] = {Value((5.2 * std::cos((k_85165 * 1.047)))), Value((0.4 + (5.2 * std::sin((k_85165 * 1.047))))), Value(0.5)}; call(G.ov2_3609, undefined, t209046, uint32_t(3)); }), listed({Value(120.0), Value(126.0), Value(130.0)})}; invoke(t209044, NM(166), SITE(129886), t209045, uint32_t(2)); }); });
} }
(void)({ const Value t209047 = P14_85162; ({ const Value t209048[] = {({ const Value t209049[] = {Value(0.0), Value(0.4), Value(3.6)}; call(G.ov2_3609, undefined, t209049, uint32_t(3)); }), TX(1415)}; invoke(t209047, NM(166), SITE(129887), t209048, uint32_t(2)); }); });
(void)({ const Value t209050 = P14_85162; ({ const Value t209051[] = {({ const Value t209052[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3609, undefined, t209052, uint32_t(3)); }), listed({Value(216.0), Value(178.0), Value(28.0)})}; invoke(t209050, NM(166), SITE(129888), t209051, uint32_t(2)); }); });
(void)({ const Value t209053 = P14_85162; ({ const Value t209054[] = {({ const Value t209055[] = {Value(0.0), Value(0.4), Value(2.9)}; call(G.ov2_3609, undefined, t209055, uint32_t(3)); }), Value((-2.4)), Value(3.4), listed({listed({Value(0.0), TX(1415), Value(0.25)}), listed({Value(1.0), TX(1558), Value(0.25)})})}; invoke(t209053, NM(201), SITE(129889), t209054, uint32_t(4)); }); });
return undefined;
}
// screws 125193
Value w14517(const Call& c) { Globals& G = *now_; (void)c;     Value P14_85246 = c[0]; Value l_85247 = c[1]; Value t209799 = c[2]; if (t209799.undef()) t209799 = listed({Value(120.0), Value(126.0), Value(130.0)}); Value c2_85248 = t209799; 
for (Walk t209800(l_85247); t209800.next();) { const Value t209801 = listOf(t209800.now()); Value x_85249 = element(t209801, 0.0); Value y_85250 = element(t209801, 1.0);
(void)({ const Value t209802 = P14_85246; ({ const Value t209803[] = {({ const Value t209804[] = {x_85249, y_85250, Value(0.45)}; call(G.ov2_3609, undefined, t209804, uint32_t(3)); }), c2_85248}; invoke(t209802, NM(166), SITE(130139), t209803, uint32_t(2)); }); });
}
return undefined;
}
// lean3 126924
Value w14705(const Call& c) { Globals& G = *now_; (void)c;      
(void)({ Value t212518; t212518 = ({ const Value t212519 = G.spare2_3806; if (t212519.none()) goto L212517; invoke(t212519, NM(3133), SITE(131214), nullptr, uint32_t(0)); }); L212517: t212518; });
(void)({ Value t212521; t212521 = ({ const Value t212522 = G.spare22_3807; if (t212522.none()) goto L212520; invoke(t212522, NM(3133), SITE(131215), nullptr, uint32_t(0)); }); L212520: t212521; });
(void)(G.spare2_3806 = (G.spare22_3807 = null));
return undefined;
}
// beam 128606
Value w14852(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value o_87047 = c[0]; Value A3_87048 = c[1]; Value K_87049 = c[2]; Value L3_87050 = c[3]; 
return (truthy(({ const Value t214944 = ({ const Value t214943[] = {o_87047}; call(G.unlit_3875, undefined, t214943, uint32_t(1)); }); truthy(t214944) ? t214944 : Value((less(get(o_87047, NM(104), SITE(133339)), Value(2.0), 1) && !truthy(get(o_87047, NM(910), SITE(133340))))); })) ? Value(0.0) : ({ const Value t214941[] = {L3_87050, ({ const Value t214942[] = {get(get(A3_87048, NM(30), SITE(133335)), NM(86), SITE(133336)), Value(991.0), Value(double(i32(num(get(o_87047, NM(1), SITE(133337)))) | i32(0.0)))}; call(G.hash_29, undefined, t214942, uint32_t(3)); }), get(K_87049, NM(1355), SITE(133338))}; call(G.driver2_1508, undefined, t214941, uint32_t(3)); }));
}
// mod3 128680
Value w14860(const Call& c) { (void)c;     Value a2_87114 = c[0]; Value b_87115 = c[1]; 
return Value(Jmod(num(add(Value(Jmod(num(a2_87114), num(b_87115))), b_87115)), num(b_87115)));
}
// after 128830
Value w14876(const Call& c) { Globals& G = *now_; (void)c;     Value L3_87229 = c[0]; 
Value T4_87230 = get(L3_87229, NM(1303), SITE(133600));
{ double i_87231 = 0.0;
for (; ({ double t215260 = i_87231; less(Value(t215260), lengthOf(T4_87230, SITE(133601)), 0); }); (void)(i_87231 = (i_87231 + 4.0))) {
{
(void)({ double t215262 = i_87231; ({ const Value t215261 = element(G.DARK9_3890, 0.0); put(T4_87230, Value(t215262), t215261); t215261; }); });
(void)({ double t215264 = (i_87231 + 1.0); ({ const Value t215263 = element(G.DARK9_3890, 1.0); put(T4_87230, Value(t215264), t215263); t215263; }); });
(void)({ double t215266 = (i_87231 + 2.0); ({ const Value t215265 = element(G.DARK9_3890, 2.0); put(T4_87230, Value(t215266), t215265); t215265; }); });
}
} }
(void)({ const Value t215267 = G.FAR11_3891; set(L3_87229, NM(246), t215267, SITE(133602)); t215267; });
(void)({ const Value t215268 = G.DARK9_3890; set(L3_87229, NM(38), t215268, SITE(133603)); t215268; });
(void)({ const Value t215269 = G.DARK9_3890; set(L3_87229, NM(459), t215269, SITE(133604)); t215269; });
(void)({ const Value t215270 = G.FAR11_3891; set(L3_87229, NM(288), t215270, SITE(133605)); t215270; });
(void)({ const Value t215271 = listed({Value(22.0), Value(24.0), Value(24.0)}); set(L3_87229, NM(63), t215271, SITE(133606)); t215271; });
(void)({ const Value t215272 = listed({Value(150.0), Value(156.0), Value(154.0)}); set(L3_87229, NM(204), t215272, SITE(133607)); t215272; });
(void)({ const Value t215273 = G.FAR11_3891; set(L3_87229, NM(312), t215273, SITE(133608)); t215273; });
(void)({ const Value t215274 = Value(function(w14877, "", 0, {}, 2)); set(L3_87229, NM(324), t215274, SITE(133609)); t215274; });
(void)({ const Value t215275 = Value(function(w14878, "", 0, {}, 2)); set(L3_87229, NM(1307), t215275, SITE(133610)); t215275; });
(void)({ const Value t215276 = Value(function(w14879, "", 0, {}, 2)); set(L3_87229, NM(295), t215276, SITE(133611)); t215276; });
(void)({ const Value t215277 = Value(function(w14880, "", 0, {}, 2)); set(L3_87229, NM(171), t215277, SITE(133612)); t215277; });
(void)({ const Value t215278 = Value(function(w14881, "", 1, {}, 2)); set(L3_87229, NM(237), t215278, SITE(133613)); t215278; });
(void)({ const Value t215279 = Value(function(w14882, "", 1, {}, 2)); set(L3_87229, NM(190), t215279, SITE(133614)); t215279; });
(void)({ const Value t215280 = Value(function(w14883, "", 1, {}, 2)); set(L3_87229, NM(289), t215280, SITE(133615)); t215280; });
(void)({ const Value t215281 = get(L3_87229, NM(237), SITE(133616)); set(L3_87229, NM(357), t215281, SITE(133617)); t215281; });
(void)({ const double t215282 = 0.3; set(L3_87229, NM(231), Value(t215282), SITE(133618)); t215282; });
(void)({ const double t215283 = 0.7; set(L3_87229, NM(300), Value(t215283), SITE(133619)); t215283; });
(void)({ const double t215284 = 0.62; set(L3_87229, NM(189), Value(t215284), SITE(133620)); t215284; });
(void)({ const double t215285 = (-4.0); set(L3_87229, NM(328), Value(t215285), SITE(133621)); t215285; });
(void)({ const double t215286 = (-4.0); set(L3_87229, NM(298), Value(t215286), SITE(133622)); t215286; });
(void)({ const double t215300 = ({ const double t215299 = ({ const double t215298 = ({ const double t215297 = ({ const double t215296 = ({ const double t215295 = ({ const double t215294 = ({ const double t215293 = ({ const double t215292 = ({ const double t215291 = ({ const double t215290 = ({ const double t215289 = ({ const double t215288 = ({ const double t215287 = 0.0; set(L3_87229, NM(209), Value(t215287), SITE(133623)); t215287; }); set(L3_87229, NM(1301), Value(t215288), SITE(133624)); t215288; }); set(L3_87229, NM(1309), Value(t215289), SITE(133625)); t215289; }); set(L3_87229, NM(590), Value(t215290), SITE(133626)); t215290; }); set(L3_87229, NM(275), Value(t215291), SITE(133627)); t215291; }); set(L3_87229, NM(407), Value(t215292), SITE(133628)); t215292; }); set(L3_87229, NM(1129), Value(t215293), SITE(133629)); t215293; }); set(L3_87229, NM(192), Value(t215294), SITE(133630)); t215294; }); set(L3_87229, NM(1300), Value(t215295), SITE(133631)); t215295; }); set(L3_87229, NM(299), Value(t215296), SITE(133632)); t215296; }); set(L3_87229, NM(594), Value(t215297), SITE(133633)); t215297; }); set(L3_87229, NM(1308), Value(t215298), SITE(133634)); t215298; }); set(L3_87229, NM(254), Value(t215299), SITE(133635)); t215299; }); set(L3_87229, NM(230), Value(t215300), SITE(133636)); t215300; });
(void)({ const Value t215301 = listed({Value(0.0), Value(0.0)}); set(L3_87229, NM(1188), t215301, SITE(133637)); t215301; });
(void)({ const Value t215302 = listed({Value(244.0), Value(248.0), Value(242.0)}); set(L3_87229, NM(215), t215302, SITE(133638)); t215302; });
(void)({ const double t215303 = 0.55; set(L3_87229, NM(214), Value(t215303), SITE(133639)); t215303; });
(void)({ const Value t215304 = made(SHAPE(335), {Value(0.0), Value((-0.2)), Value(0.2), Value(0.0)}); set(L3_87229, NM(1017), t215304, SITE(133640)); t215304; });
(void)({ G.mixc_1469; undefined; });
return undefined;
}
// function 129506
Value w14952(const Call& c) { (void)c;   const Value l_87582 = c.fn->held_()[0]; const Value S37_87584 = c.fn->held_()[1]; const Value T4_87576 = c.fn->held_()[2]; const Value q2_87577 = c.fn->held_()[3];   
double d_87587 = Jmax(0.0, Jmin(100.0, ({ double t216606 = ({ Value t216604 = element(get(l_87582, NM(1650), SITE(134837)), 0.0); (num(t216604) * std::sin(num(get(S37_87584, NM(75), SITE(134838))))); }); (t216606 - ({ Value t216605 = element(get(l_87582, NM(1650), SITE(134839)), 2.0); (num(t216605) * std::cos(num(get(S37_87584, NM(75), SITE(134840))))); })); }))); Value e_87588 = ({ const Value t216607 = T4_87576; ({ const Value t216608[] = {add(get(q2_87577, NM(64), SITE(134841)), Value(d_87587)), Value(object())}; invoke(t216607, NM(6), SITE(134842), t216608, uint32_t(2)); }); }); double n3_87589 = (({ Value t216613 = get(({ const Value t216609 = T4_87576; ({ const Value t216610[] = {add(add(get(q2_87577, NM(64), SITE(134843)), Value(d_87587)), Value(6.0)), Value(object())}; invoke(t216609, NM(6), SITE(134844), t216610, uint32_t(2)); }); }), NM(33), SITE(134845)); (num(t216613) - num(get(({ const Value t216611 = T4_87576; ({ const Value t216612[] = {Value((num(add(get(q2_87577, NM(64), SITE(134846)), Value(d_87587))) - 6.0)), Value(object())}; invoke(t216611, NM(6), SITE(134847), t216612, uint32_t(2)); }); }), NM(33), SITE(134848)))); }) / 12.0);
return listed({Value((std::sin(num(get(e_87588, NM(75), SITE(134849)))) * n3_87589)), Value(((-std::cos(num(get(e_87588, NM(75), SITE(134850))))) * n3_87589))});
}
// function 132557
Value w15242(const Call& c) { (void)c;   const Value L3_88907 = c.fn->held_()[0];  Value v_88908 = c[0]; 
Value q2_88909 = ({ const Value t220459 = L3_88907; ({ const Value t220460[] = {v_88908}; invoke(t220459, NM(237), SITE(137410), t220460, uint32_t(1)); }); });
return ({ const Value t220461 = q2_88909; ({ const Value t220462[] = {Value(function(w15243, "", 2, {v_88908}, 2))}; invoke(t220461, NM(41), SITE(137411), t220462, uint32_t(1)); }); });
}
// pose2 133382
Value w15304(const Call& c) { Globals& G = *now_; (void)c;     Value o_89243 = c[0]; Value hip_89244 = c[1]; Value lean5_89245 = c[2]; Value nod_89246 = c[3]; Value l_89247 = c[4]; Value r_89248 = c[5]; 
(void)({ const Value t221166 = hip_89244; put(o_89243, Value(0.0), t221166); t221166; });
(void)({ const double t221167 = (num(lean5_89245) * G.D5_4021); put(o_89243, Value(1.0), Value(t221167)); t221167; });
(void)({ const double t221168 = (num(nod_89246) * G.D5_4021); put(o_89243, Value(2.0), Value(t221168)); t221168; });
(void)({ const double t221169 = 0.0; put(o_89243, Value(3.0), Value(t221169)); t221169; });
(void)({ const double t221170 = G.AN_4041; put(o_89243, Value(4.0), Value(t221170)); t221170; });
(void)({ const double t221171 = 0.0; put(o_89243, Value(5.0), Value(t221171)); t221171; });
(void)({ const double t221172 = 0.0; put(o_89243, Value(6.0), Value(t221172)); t221172; });
(void)({ const double t221173 = G.AN_4041; put(o_89243, Value(7.0), Value(t221173)); t221173; });
(void)({ const double t221174 = 0.0; put(o_89243, Value(8.0), Value(t221174)); t221174; });
(void)({ const Value t221175[] = {o_89243, Value(0.0), l_89247}; call(G.hand_4062, undefined, t221175, uint32_t(3)); });
(void)({ const Value t221176[] = {o_89243, Value(1.0), r_89248}; call(G.hand_4062, undefined, t221176, uint32_t(3)); });
return undefined;
}
// sparks 135765
Value w15464(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value x_90234 = c[0]; Value v_90235 = c[1]; 
Value K_90236 = get(self, NM(970), SITE(140700)); Value k_90237 = get(v_90235, NM(117), SITE(140701)); Value y_90238 = get(v_90235, NM(33), SITE(140702));
double n3_90239 = 0.0; double mx_90240 = 0.0; double my_90241 = 0.0;
{ double i_90246 = 0.0;
for (; ({ double t224441 = i_90246; less(Value(t224441), lengthOf(K_90236, SITE(140703)), 0); }); (void)(i_90246 = (i_90246 + 6.0))) {
if (less(element(K_90236, (i_90246 + 4.0)), Value(0.0), 1)) {
{
double h4_90247 = ({ Value t224442 = element(K_90236, (i_90246 + 4.0)); (num(t224442) / num(element(K_90236, (i_90246 + 5.0)))); });
(void)(n3_90239 = (n3_90239 + h4_90247));
(void)(mx_90240 = ({ double t224443 = mx_90240; (t224443 + (num(element(K_90236, i_90246)) * h4_90247)); }));
(void)(my_90241 = ({ double t224444 = my_90241; (t224444 + (num(element(K_90236, (i_90246 + 1.0))) * h4_90247)); }));
}
}
} }
if (!truthy(n3_90239)) {
return undefined;
}
Value was_90242 = get(x_90234, NM(281), SITE(140704));
(void)({ const Value t224445 = TX(290); set(x_90234, NM(281), t224445, SITE(140705)); t224445; });
(void)({ const Value t224446 = TX(72); set(x_90234, NM(139), t224446, SITE(140706)); t224446; });
double R3_90243 = (Jmin(2.6, (0.5 + (n3_90239 * 0.06))) * num(k_90237)); Value X_90244 = ({ const Value t224447 = v_90235; ({ const Value t224448[] = {Value(({ double t224449 = mx_90240; (t224449 / n3_90239); }))}; invoke(t224447, NM(90), SITE(140707), t224448, uint32_t(1)); }); }); double Y_90245 = (num(y_90238) - (({ double t224450 = my_90241; (t224450 / n3_90239); }) * num(k_90237)));
if ((R3_90243 > 4.0)) {
{
Value g_90248 = ({ const Value t224451 = x_90234; ({ const Value t224452[] = {X_90244, Value(Y_90245), Value(0.0), X_90244, Value(Y_90245), Value(R3_90243)}; invoke(t224451, NM(244), SITE(140708), t224452, uint32_t(6)); }); }); double a2_90249 = Jmin(0.24, (n3_90239 * 0.012));
(void)({ const Value t224453 = g_90248; ({ const Value t224454[] = {Value(0.0), glue({TX(13570), ({ const Value t224455 = Value(a2_90249); ({ const Value t224456[] = {Value(3.0)}; invoke(t224455, NM(157), SITE(140709), t224456, uint32_t(1)); }); }), TX(76)})}; invoke(t224453, NM(234), SITE(140710), t224454, uint32_t(2)); }); });
(void)({ const Value t224457 = g_90248; ({ const Value t224458[] = {Value(0.4), glue({TX(13571), ({ const Value t224459 = Value((a2_90249 * 0.35)); ({ const Value t224460[] = {Value(3.0)}; invoke(t224459, NM(157), SITE(140711), t224460, uint32_t(1)); }); }), TX(76)})}; invoke(t224457, NM(234), SITE(140712), t224458, uint32_t(2)); }); });
(void)({ const Value t224461 = g_90248; ({ const Value t224462[] = {Value(1.0), TX(13572)}; invoke(t224461, NM(234), SITE(140713), t224462, uint32_t(2)); }); });
(void)({ const Value t224463 = g_90248; set(x_90234, NM(49), t224463, SITE(140714)); t224463; });
(void)({ const Value t224464 = x_90234; ({ const Value t224465[] = {Value((num(X_90244) - R3_90243)), Value((Y_90245 - R3_90243)), Value((2.0 * R3_90243)), Value((2.0 * R3_90243))}; invoke(t224464, NM(243), SITE(140715), t224465, uint32_t(4)); }); });
}
}
{ double c2_90250 = 0.0;
for (; (c2_90250 < 4.0); (c2_90250 = (c2_90250 + 1.0))) {
for (Walk t224467(listed({listed({Value(1.0), Value(0.42), Value(0.8)}), listed({Value(0.38), Value(1.0), Value(1.0)})})); t224467.next();) { const Value t224468 = listOf(t224467.now()); Value part_90251 = element(t224468, 0.0); Value al_90252 = element(t224468, 1.0); Value w_90253 = element(t224468, 2.0);
{
(void)({ const Value t224470 = ({ Value t224469 = G.SPARK_4091; element(t224469, c2_90250); }); set(x_90234, NM(140), t224470, SITE(140716)); t224470; });
(void)({ const Value t224471 = al_90252; set(x_90234, NM(163), t224471, SITE(140717)); t224471; });
(void)({ const double t224473 = ({ double t224472 = (Jmax(0.5, (0.011 * num(k_90237))) * num(w_90253)); (t224472 * (1.0 - (0.1 * c2_90250))); }); set(x_90234, NM(144), Value(t224473), SITE(140718)); t224473; });
(void)({ const Value t224474 = x_90234; invoke(t224474, NM(141), SITE(140719), nullptr, uint32_t(0)); });
{ double i_90254 = 0.0;
for (; ({ double t224476 = i_90254; less(Value(t224476), lengthOf(K_90236, SITE(140720)), 0); }); (void)(i_90254 = (i_90254 + 6.0))) {
{
if ((!less(element(K_90236, (i_90254 + 4.0)), Value(0.0), 1) || ({ double t224478 = Jmin(3.0, double(i32(((1.0 - ({ Value t224477 = element(K_90236, (i_90254 + 4.0)); (num(t224477) / num(element(K_90236, (i_90254 + 5.0)))); })) * 4.4)) | i32(0.0))); !(t224478 == c2_90250); }))) {
continue;
}
Value X2_90255 = ({ const Value t224479 = v_90235; ({ const Value t224480[] = {element(K_90236, i_90254)}; invoke(t224479, NM(90), SITE(140721), t224480, uint32_t(1)); }); }); double Y2_90256 = (num(y_90238) - (num(element(K_90236, (i_90254 + 1.0))) * num(k_90237))); double q2_90257 = (((0.007 + ((0.01 * Jmod(((i_90254 / 6.0) * 7.0), 5.0)) / 4.0)) * num(k_90237)) * num(part_90251));
(void)({ const Value t224481 = x_90234; ({ const Value t224482[] = {X2_90255, Value(Y2_90256)}; invoke(t224481, NM(148), SITE(140722), t224482, uint32_t(2)); }); });
(void)({ const Value t224483 = x_90234; ({ const Value t224484[] = {Value((num(X2_90255) - (({ Value t224485 = element(K_90236, (i_90254 + 2.0)); (num(t224485) - num(get(self, NM(150), SITE(140723)))); }) * q2_90257))), Value(Jmin(num(y_90238), (Y2_90256 + (num(element(K_90236, (i_90254 + 3.0))) * q2_90257))))}; invoke(t224483, NM(147), SITE(140724), t224484, uint32_t(2)); }); });
}
} }
(void)({ const Value t224486 = x_90234; invoke(t224486, NM(145), SITE(140725), nullptr, uint32_t(0)); });
}
}
} }
(void)({ const double t224487 = 1.0; set(x_90234, NM(163), Value(t224487), SITE(140726)); t224487; });
(void)({ const Value t224488 = was_90242; set(x_90234, NM(281), t224488, SITE(140727)); t224488; });
return undefined;
}
// start 135956
Value w15482(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value q2_90326 = c[0]; 
Value C5_90327 = get(self, NM(110), SITE(140939)); Value L3_90328 = ({ const Value t224702 = ({ const Value t224701 = construct(G.Loose_3312, nullptr, uint32_t(0)); set(self, NM(489), t224701, SITE(140940)); t224701; }); set(self, NM(74), t224702, SITE(140941)); t224702; });
(void)({ const Value t224703 = self; invoke(t224703, NM(161), SITE(140942), nullptr, uint32_t(0)); });
(void)({ const Value t224705 = ({ const Value t224704 = L3_90328; set(self, NM(489), t224704, SITE(140943)); t224704; }); set(self, NM(74), t224705, SITE(140944)); t224705; });
(void)({ const Value t224706 = global(NM(2), SITE(140945)); ({ const Value t224707[] = {L3_90328, made(SHAPE(2143), {made(SHAPE(2144), {get(C5_90327, NM(167), SITE(140946)), Value(({ Value t224708 = get(C5_90327, NM(336), SITE(140947)); (num(t224708) - num(get(C5_90327, NM(530), SITE(140948)))); })), Value(0.0), get(C5_90327, NM(108), SITE(140949)), Value(({ double t224709 = (num(get(C5_90327, NM(11), SITE(140950))) / 2.0); (t224709 - num(get(C5_90327, NM(530), SITE(140951)))); })), Value(({ double t224710 = ((-num(get(C5_90327, NM(11), SITE(140952)))) / 2.0); (t224710 - num(get(C5_90327, NM(530), SITE(140953)))); }))}), get(C5_90327, NM(9), SITE(140954)), Value((num(get(C5_90327, NM(11), SITE(140955))) / 2.0)), Value((-0.4))})}; invoke(t224706, NM(406), SITE(140956), t224707, uint32_t(2)); }); });
(void)({ const Value t224711 = get(q2_90326, NM(9), SITE(140957)); set(self, NM(9), t224711, SITE(140958)); t224711; });
(void)({ const double t224712 = 0.0; set(self, NM(104), Value(t224712), SITE(140959)); t224712; });
(void)({ const Value t224714 = ({ Obj* t224713 = object(4); t224713->put(NM(37), Value(1000000000.0)); t224713->put(NM(272), Value(1000000000.0)); t224713->put(NM(377), Value(1000000000.0)); copyInto(t224713, q2_90326); Value{t224713}; }); set(self, NM(529), t224714, SITE(140960)); t224714; });
Value n3_90329 = ({ const Value t224715 = get(q2_90326, NM(86), SITE(140961)); !t224715.none() ? t224715 : Value(1.0); });
(void)({ const Value t224718 = ({ const Value t224716 = listed({Value(0.0), Value(1.0), Value(2.0), Value(3.0), Value(4.0), Value(5.0)}); ({ const Value t224717[] = {Value(function(w15483, "", 1, {n3_90329}, 2))}; invoke(t224716, NM(41), SITE(140962), t224717, uint32_t(1)); }); }); set(self, NM(86), t224718, SITE(140963)); t224718; });
if ((std::fabs(num(element(get(self, NM(86), SITE(140964)), 0.0))) < 0.25)) {
(void)({ Value t224720 = get(self, NM(86), SITE(140966)); ({ const double t224719 = (less(element(get(self, NM(86), SITE(140965)), 0.0), Value(0.0), 0) ? (-0.25) : 0.25); put(t224720, Value(0.0), Value(t224719)); t224719; }); });
}
double v_90330 = (num(get(q2_90326, NM(1798), SITE(140967))) / 3.6);
(void)({ const Value t224722 = ({ const Value t224721[] = {Value((num(get(q2_90326, NM(1798), SITE(140968))) / 130.0)), Value(0.08), Value(1.6)}; call(G.clamp19_4102, undefined, t224721, uint32_t(3)); }); set(self, NM(1289), t224722, SITE(140969)); t224722; });
(void)({ const Value t224723 = made(SHAPE(2145), {Value(0.0), Value(0.0), Value(0.0), Value(v_90330), Value(0.0), Value(0.0), Value((equal(get(q2_90326, NM(9), SITE(140970)), TX(13574)) ? 0.55 : 0.0)), Value((equal(get(q2_90326, NM(9), SITE(140971)), TX(13574)) ? 1.5 : 0.0)), Value(0.0)}); set(self, NM(200), t224723, SITE(140972)); t224723; });
Value m3_90331 = get(self, NM(200), SITE(140973)); double way2_90332 = (less(element(get(self, NM(86), SITE(140974)), 0.0), Value(0.0), 1) ? 1.0 : (-1.0));
if (equal(get(q2_90326, NM(9), SITE(140975)), TX(2602))) {
{
(void)({ const Value t224725 = ({ const Value t224724[] = {get(q2_90326, NM(1798), SITE(140976)), get(C5_90327, NM(9), SITE(140977))}; call(G.blow_3307, undefined, t224724, uint32_t(2)); }); set(self, NM(1064), t224725, SITE(140978)); t224725; });
}
}
if (equal(get(q2_90326, NM(9), SITE(140979)), TX(4831))) {
{
(void)({ const double t224727 = (way2_90332 * num(({ const Value t224726[] = {Value((1.1 + (v_90330 * 0.055))), Value(1.2), Value(3.4)}; call(G.clamp19_4102, undefined, t224726, uint32_t(3)); }))); set(m3_90331, NM(30), Value(t224727), SITE(140980)); t224727; });
(void)({ const double t224728 = ((way2_90332 * v_90330) * 0.05); set(m3_90331, NM(3368), Value(t224728), SITE(140981)); t224728; });
}
}
if (equal(get(q2_90326, NM(9), SITE(140982)), TX(1069))) {
{
double s2_90334 = (({ Value t224729 = get(q2_90326, NM(37), SITE(140983)); less(t224729, get(q2_90326, NM(272), SITE(140984)), 0); }) ? (-1.0) : 1.0);
(void)({ const double t224730 = (s2_90334 * 0.1); set(m3_90331, NM(75), Value(t224730), SITE(140985)); t224730; });
(void)({ const double t224731 = ((s2_90334 * v_90330) * 0.1); set(m3_90331, NM(3368), Value(t224731), SITE(140986)); t224731; });
}
}
if (equal(get(q2_90326, NM(9), SITE(140987)), TX(1101))) {
{ double i_90335 = 0.0;
for (; (i_90335 < 16.0); (i_90335 = (i_90335 + 1.0))) {
(void)({ const Value t224733 = L3_90328; ({ const Value t224734[] = {Value(3.0), ({ Value t224736 = get(C5_90327, NM(1865), SITE(140988)); add(t224736, Value(((num(({ const Value t224735[] = {Value(i_90335)}; call(G.rand_4108, undefined, t224735, uint32_t(1)); })) - 0.5) * 0.8))); }), Value((num(get(C5_90327, NM(167), SITE(140989))) * 0.5)), Value(((v_90330 + (num(({ const Value t224737[] = {Value((i_90335 + 50.0))}; call(G.rand_4108, undefined, t224737, uint32_t(1)); })) * 4.0)) - 2.0)), Value((0.5 + (2.0 * num(({ const Value t224738[] = {Value((i_90335 + 90.0))}; call(G.rand_4108, undefined, t224738, uint32_t(1)); }))))), add(Value(1.4), ({ const Value t224739[] = {Value((i_90335 + 20.0))}; call(G.rand_4108, undefined, t224739, uint32_t(1)); })), Value(1.2)}; invoke(t224733, NM(775), SITE(140990), t224734, uint32_t(7)); }); });
} }
}
if (equal(get(q2_90326, NM(9), SITE(140991)), TX(1101))) {
{
(void)({ const Value t224740 = L3_90328; ({ const Value t224741[] = {get(G.BIT_3301, NM(694), SITE(140992)), get(C5_90327, NM(1865), SITE(140993)), Value(0.4), Value((v_90330 * 0.9)), Value(2.5), Value(0.2), Value(0.05)}; invoke(t224740, NM(3038), SITE(140994), t224741, uint32_t(7)); }); });
{ double i_90336 = 0.0;
for (; (i_90336 < 6.0); (i_90336 = (i_90336 + 1.0))) {
(void)({ const Value t224743 = L3_90328; ({ const Value t224744[] = {get(G.BIT_3301, NM(3039), SITE(140995)), get(C5_90327, NM(1865), SITE(140996)), Value(0.4), Value((v_90330 * (0.6 + (0.4 * num(({ const Value t224745[] = {Value(i_90336)}; call(G.rand_4108, undefined, t224745, uint32_t(1)); })))))), Value(((4.0 * num(({ const Value t224746[] = {Value((i_90336 + 9.0))}; call(G.rand_4108, undefined, t224746, uint32_t(1)); }))) - 1.0)), Value(0.05), Value(0.03)}; invoke(t224743, NM(3038), SITE(140997), t224744, uint32_t(7)); }); });
} }
}
}
if (equal(get(q2_90326, NM(9), SITE(140998)), TX(6485))) {
{ double i_90337 = 0.0;
for (; (i_90337 < 9.0); (i_90337 = (i_90337 + 1.0))) {
(void)({ const Value t224748 = L3_90328; ({ const Value t224749[] = {get(G.BIT_3301, NM(1151), SITE(140999)), get(C5_90327, NM(530), SITE(141000)), Value(0.3), Value((v_90330 * (0.4 + (0.5 * num(({ const Value t224750[] = {Value(i_90337)}; call(G.rand_4108, undefined, t224750, uint32_t(1)); })))))), Value((1.0 + (4.0 * num(({ const Value t224751[] = {Value((i_90337 + 5.0))}; call(G.rand_4108, undefined, t224751, uint32_t(1)); }))))), Value((0.1 + (0.4 * Jpow(num(({ const Value t224752[] = {Value((i_90337 + 7.0))}; call(G.rand_4108, undefined, t224752, uint32_t(1)); })), 2.0)))), Value(0.05)}; invoke(t224748, NM(3038), SITE(141001), t224749, uint32_t(7)); }); });
} }
}
return undefined;
}
// side7 137208
Value f15584(Value n3_91050) { 
return ({ Value t226652; t226652 = ({ const Value t226655 = ({ const Value t226653 = global(NM(31), SITE(142872)); ({ const Value t226654[] = {n3_91050}; invoke(t226653, NM(2324), SITE(142873), t226654, uint32_t(1)); }); }); if (t226655.none()) goto L226651; invoke(t226655, NM(36), SITE(142874), nullptr, uint32_t(0)); }); L226651: t226652; });
}
// headOf 137281
Value w15601(const Call& c) { Globals& G = *now_; (void)c;     Value c2_91103 = c[0]; 
return ({ const Value t226760 = ({ const Value t226759 = ({ Value t226753 = G.OWN8_4133; element(t226753, ({ const Value t226752 = get(c2_91103, NM(1840), SITE(142965)); !t226752.none() ? t226752 : get(c2_91103, NM(92), SITE(142966)); })); }); truthy(t226759) ? t226759 : ({ Value t226755; t226755 = ({ const Value t226758 = ({ const Value t226756 = G.HEADS2_4132; ({ const Value t226757[] = {Value(function(w15602, "", 1, {c2_91103}, 2))}; invoke(t226756, NM(332), SITE(142967), t226757, uint32_t(1)); }); }); if (t226758.none()) goto L226754; element(t226758, 0.0); }); L226754: t226755; }); }); truthy(t226760) ? t226760 : G.FUN_4135; });
}
// function 137683
Value w15671(const Call& c) { (void)c;   const Value k_91245 = c.fn->held_()[0];  Value b2_91250 = c[0]; 
return ({ const Value t227281 = get(b2_91250, NM(43), SITE(143477)); ({ const Value t227282[] = {TX(2400), Value(equal(get(get(b2_91250, NM(2316), SITE(143478)), NM(104), SITE(143479)), k_91245))}; invoke(t227281, NM(44), SITE(143480), t227282, uint32_t(2)); }); });
}
// frame 137799
Value w15686(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
(void)({ Value t227415; t227415 = ({ const Value t227416 = get(self, NM(461), SITE(143660)); if (t227416.none()) goto L227414; ({ const Value t227417[] = {null}; invoke(t227416, NM(279), SITE(143661), t227417, uint32_t(1)); }); }); L227414: t227415; });
return undefined;
}
// at11 137883
Value w15692(const Call& c) { (void)c;     Value a2_91311 = c[0]; Value k_91312 = c[1]; 
if (less(k_91312, Value(0.0), 2)) {
return element(a2_91311, 0.0);
}
double n3_91313 = (num(lengthOf(a2_91311, SITE(143663))) - 1.0);
if (less(k_91312, Value(n3_91313), 3)) {
return element(a2_91311, n3_91313);
}
double i_91314 = double(i32(num(k_91312)) | i32(0.0));
return ({ Value t227433 = element(a2_91311, i_91314); add(t227433, Value(({ double t227432 = ({ Value t227431 = element(a2_91311, (i_91314 + 1.0)); (num(t227431) - num(element(a2_91311, i_91314))); }); (t227432 * (num(k_91312) - i_91314)); }))); });
}
// young 138728
Value w15762(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const bool shock_91528 = truthy(c.fn->held_()[0]);  Value v2_91533 = c[0]; 
return Value((!shock_91528 && (({ Value t228503 = get(self, NM(104), SITE(144673)); (num(t228503) - num(get(v2_91533, NM(80), SITE(144674)))); }) < 1.6)));
}
// function 138758
Value w15769(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value v_91544 = c.fn->held_()[0];  Value o_91548 = c[0]; 
return Value((!equal(o_91548, v_91544) && ({ Value t228535 = get(o_91548, NM(484), SITE(144704)); less(t228535, get(self, NM(104), SITE(144705)), 1); })));
}
// function 139101
Value w15829(const Call& c) { Globals& G = *now_; (void)c;     Value e_91697 = c[0]; 
return Value(({ double t229155 = ({ double t229154 = ({ double t229152 = ({ Value t229149 = ({ const Value t229147[] = {e_91697, TX(13788), TX(13791)}; call(G.at12_4200, undefined, t229147, uint32_t(3)); }); (num(t229149) * num(({ Value t229148 = get(e_91697, NM(300), SITE(145242)); add(t229148, Value((0.7 * num(get(e_91697, NM(3535), SITE(145243)))))); }))); }); (t229152 * num(({ const Value t229150 = e_91697; ({ const Value t229151[] = {Value(105.0), Value(190.0)}; invoke(t229150, NM(374), SITE(145244), t229151, uint32_t(2)); }); }))); }); (t229154 * num(({ const Value t229153[] = {get(e_91697, NM(84), SITE(145245)), Value(8.0), Value(13.0)}; call(G.up3_4198, undefined, t229153, uint32_t(3)); }))); }); (t229155 * (truthy(get(e_91697, NM(1310), SITE(145246))) ? 1.5 : 0.9)); }));
}
// function 139108
Value w15836(const Call& c) { (void)c;     Value e_91704 = c[0]; 
return Value(({ double t229221 = ({ double t229220 = ({ Value t229217 = ({ const Value t229213 = e_91704; ({ const Value t229214[] = {TX(1836)}; invoke(t229213, NM(6), SITE(145273), t229214, uint32_t(1)); }); }); (num(t229217) * num(({ const Value t229215 = e_91704; ({ const Value t229216[] = {Value(0.0), Value(5.0)}; invoke(t229215, NM(357), SITE(145274), t229216, uint32_t(2)); }); }))); }); (t229220 * (0.35 + (0.4 * num(({ const Value t229218 = e_91704; ({ const Value t229219[] = {Value(255.0), Value(310.0)}; invoke(t229218, NM(374), SITE(145275), t229219, uint32_t(2)); }); }))))); }); (t229221 * double(less(get(e_91704, NM(167), SITE(145276)), Value(1700.0), 0))); }));
}
// function 139166
Value w15890(const Call& c) { Globals& G = *now_; (void)c;     Value e_91758 = c[0]; 
return Value((({ double t229604 = ({ Value t229601 = ({ Value t229598 = ({ const Value t229596[] = {e_91758, TX(1888), TX(13809), TX(7714), TX(13812)}; call(G.at12_4200, undefined, t229596, uint32_t(5)); }); add(t229598, Value((0.5 * num(({ const Value t229597[] = {e_91758, TX(13810), TX(40)}; call(G.at12_4200, undefined, t229597, uint32_t(3)); }))))); }); (num(t229601) * num(({ const Value t229599 = e_91758; ({ const Value t229600[] = {Value((-1.0)), Value(4.0)}; invoke(t229599, NM(357), SITE(145457), t229600, uint32_t(2)); }); }))); }); (t229604 * num(({ const Value t229602 = e_91758; ({ const Value t229603[] = {Value(235.0), Value(95.0)}; invoke(t229602, NM(374), SITE(145458), t229603, uint32_t(2)); }); }))); }) * 0.8));
}
// function 139213
Value w15933(const Call& c) { Globals& G = *now_; (void)c;     Value e_91801 = c[0]; 
return Value((({ double t229884 = ({ Value t229881 = ({ const Value t229878[] = {e_91801, TX(13826), TX(168), TX(13824), TX(2007), TX(13825)}; call(G.at12_4200, undefined, t229878, uint32_t(6)); }); (num(t229881) * num(({ const Value t229879 = e_91801; ({ const Value t229880[] = {Value((-2.0)), Value(3.0)}; invoke(t229879, NM(357), SITE(145596), t229880, uint32_t(2)); }); }))); }); (t229884 * num(({ const Value t229882 = e_91801; ({ const Value t229883[] = {Value(112.0), Value(206.0)}; invoke(t229882, NM(374), SITE(145597), t229883, uint32_t(2)); }); }))); }) * 1.1));
}
// function 139226
Value w15944(const Call& c) { Globals& G = *now_; (void)c;     Value e_91812 = c[0]; 
return Value((({ double t229977 = ({ Value t229975 = ({ Value t229973 = ({ const Value t229969 = e_91812; ({ const Value t229970[] = {Value(1800.0)}; invoke(t229969, NM(183), SITE(145633), t229970, uint32_t(1)); }); }); add(t229973, Value((0.5 * num(({ const Value t229971 = e_91812; ({ const Value t229972[] = {TX(40)}; invoke(t229971, NM(6), SITE(145634), t229972, uint32_t(1)); }); }))))); }); (num(t229975) * num(({ const Value t229974[] = {e_91812}; call(G.work_4203, undefined, t229974, uint32_t(1)); }))); }); (t229977 * num(({ const Value t229976[] = {get(e_91812, NM(84), SITE(145635)), Value((-4.0)), Value(3.0)}; call(G.up3_4198, undefined, t229976, uint32_t(3)); }))); }) * 0.5));
}
// spl 139624
Value w16194(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value L3_92097 = c[0]; Value x_92098 = c[1]; Value z_92099 = c[2]; Value t231662 = c[3]; if (t231662.undef()) t231662 = Value(0.0); Value h4_92100 = t231662; 
Value e_92101 = get(self, NM(599), SITE(146558)); double d_92102 = Jmax(5.0, Jhypot({(num(x_92098) - num(get(self, NM(1730), SITE(146559)))), num(z_92099), num(h4_92100)})); double low9_92103 = (less(h4_92100, Value(20.0), 0) ? 1.0 : 0.3);
return Value(({ double t231671 = ({ double t231669 = ({ double t231668 = (num(L3_92097) - (20.0 * std::log10(d_92102))); (t231668 - (low9_92103 * Jmin(9.0, (d_92102 * (truthy(({ const Value t231667 = ({ const Value t231663 = get(e_92101, NM(3545), SITE(146560)); ({ const Value t231664[] = {TX(1836)}; invoke(t231663, NM(10), SITE(146561), t231664, uint32_t(1)); }); }); truthy(t231667) ? t231667 : ({ const Value t231665 = get(e_92101, NM(3545), SITE(146562)); ({ const Value t231666[] = {TX(7879)}; invoke(t231665, NM(10), SITE(146563), t231666, uint32_t(1)); }); }); })) ? 0.022 : 0.004))))); }); (t231669 - (truthy(get(e_92101, NM(3548), SITE(146564))) ? (Jmin(7.0, (1.5 + (d_92102 * 0.008))) * low9_92103) : 0.0)); }); (t231671 - (3.0 * num(({ const Value t231670[] = {Value(((num(get(e_92101, NM(245), SITE(146565))) - 4.0) / 8.0))}; call(G.lim4_4219, undefined, t231670, uint32_t(1)); })))); }));
}
// function 140604
Value w16300(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value k2_92547 = c[0]; 
return Value(({ Value t233389 = get(element(get(self, NM(3579), SITE(148190)), k2_92547), NM(63), SITE(148191)); equal(t233389, get(self, NM(63), SITE(148192))); }));
}
// function 140703
Value w16317(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  const Value b_92585 = c.fn->held_()[0];   
(void)({ const bool t233513 = true; set(b_92585, NM(2077), Value(t233513), SITE(148324)); t233513; });
(void)({ const Value t233514 = self; ({ const Value t233515[] = {b_92585, Value(0.5)}; invoke(t233514, NM(3590), SITE(148325), t233515, uint32_t(2)); }); });
return undefined;
}
// function 141068
Value w16351(const Call& c) { (void)c;   const Value b_92733 = c.fn->held_()[0];  Value q2_92744 = c[0]; 
return Value(({ Value t234081 = element(q2_92744, 0.0); equal(t234081, get(b_92733, NM(117), SITE(148921))); }));
}
// G15 141154
Value f16358(Value n4_92779, double v_92780, double s2_92781, Value a2_92766) { if (missing(s2_92781)) s2_92781 = 0.5; 
return ({ const Value t234214 = get(n4_92779, NM(603), SITE(149029)); ({ const Value t234215[] = {Value(v_92780), a2_92766, Value(s2_92781)}; invoke(t234214, NM(3498), SITE(149030), t234215, uint32_t(3)); }); });
}
// n3 141155
Value f16359(double k_92782, double p_92783, Value t_92773) { Globals& G = *now_; 
return ({ const Value t234216[] = {Value(83.0), Value(k_92782), Value((num(t_92773) / p_92783))}; call(G.noise_30, undefined, t234216, uint32_t(3)); });
}
// F6 141458
Value f16394(Value type_92926, Value f3_92927, double q2_92928, double dB_92929, Value c2_92916) { if (missing(q2_92928)) q2_92928 = 0.7; if (missing(dB_92929)) dB_92929 = 0.0; 
Value b_92930 = ({ const Value t234641 = c2_92916; invoke(t234641, NM(3515), SITE(149436), nullptr, uint32_t(0)); });
(void)({ const Value t234642 = type_92926; set(b_92930, NM(68), t234642, SITE(149437)); t234642; });
(void)({ const Value t234643 = f3_92927; set(get(b_92930, NM(3516), SITE(149438)), NM(475), t234643, SITE(149439)); t234643; });
(void)({ const double t234644 = q2_92928; set(get(b_92930, NM(1136), SITE(149440)), NM(475), Value(t234644), SITE(149441)); t234644; });
(void)({ const double t234645 = dB_92929; set(get(b_92930, NM(603), SITE(149442)), NM(475), Value(t234645), SITE(149443)); t234645; });
return b_92930;
}
// function 141750
Value w16450(const Call& c) { (void)c;   const Value car3_93082 = c.fn->held_()[0]; const Value N8_93083 = c.fn->held_()[1];  Value q2_93095 = c[0]; 
return ({ const Value t235145 = car3_93082; ({ const Value t235146[] = {Value(function(w16451, "", 1, {N8_93083, q2_93095}, 2))}; invoke(t235145, NM(276), SITE(149825), t235146, uint32_t(1)); }); });
}
// function 141854
Value w16483(const Call& c) { (void)c;     Value x_93176 = c[0]; 
return Value(!equal(x_93176, ({ 0.0; undefined; })));
}
// say5 142538
Value w16533(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[6];  const Value live3_93423 = c.fn->held_()[0]; const Value t_93402 = c.fn->held_()[1]; const Value tops2_93410 = c.fn->held_()[2]; const Value best2_93424 = c.fn->held_()[3]; const Value x_93401 = c.fn->held_()[4]; const Value Y02_93404 = c.fn->held_()[5];  Value n3_93453 = c[0]; Value at14_93454 = c[1]; 
Value kind3_93455 = (truthy(n3_93453) ? TX(4355) : TX(4596)); Value v_93456 = (truthy(live3_93423) ? ({ const Value t236207 = get(self, NM(739), SITE(150737)); ({ const Value t236208[] = {kind3_93455, Value(Jmax(0.0, num(({ const Value t236209 = G.U_107; ({ const Value t236210[] = {kind3_93455, ({ const Value t236211 = (less(get(t_93402, NM(2273), SITE(150740)), Value(0.0), 1) ? (truthy(n3_93453) ? get(t_93402, NM(29), SITE(150738)) : get(t_93402, NM(1800), SITE(150739))) : Value(0.0)); truthy(t236211) ? t236211 : Value(0.0); })}; invoke(t236209, NM(274), SITE(150741), t236210, uint32_t(2)); }); })))), element(tops2_93410, n3_93453), Value(0.0)}; invoke(t236207, NM(6), SITE(150742), t236208, uint32_t(4)); }); }) : ({ const Value t236212 = G.U_107; ({ const Value t236213[] = {kind3_93455, element(element(best2_93424, n3_93453), 1.0)}; invoke(t236212, NM(274), SITE(150743), t236213, uint32_t(2)); }); }));
(void)({ const Value t236214 = TX(35); set(x_93401, NM(52), t236214, SITE(150744)); t236214; });
(void)({ const Value t236215 = (truthy(n3_93453) ? TX(411) : TX(13953)); set(x_93401, NM(49), t236215, SITE(150745)); t236215; });
(void)({ const Value t236217 = ({ const Value t236216[] = {Value(14.0), Value(600.0)}; call(G.F_115, undefined, t236216, uint32_t(2)); }); set(x_93401, NM(48), t236217, SITE(150746)); t236217; });
Value s2_93457 = ({ const Value t236218 = v_93456; ({ const Value t236219[] = {Value(0.0)}; invoke(t236218, NM(157), SITE(150747), t236219, uint32_t(1)); }); }); double room8_93458 = ({ Value t236222 = get(({ const Value t236220 = x_93401; ({ const Value t236221[] = {TX(33)}; invoke(t236220, NM(50), SITE(150748), t236221, uint32_t(1)); }); }), NM(51), SITE(150749)); (num(t236222) * Jmax(3.0, num(lengthOf(s2_93457, SITE(150750))))); });
(void)({ const Value t236223 = TX(32); set(x_93401, NM(52), t236223, SITE(150751)); t236223; });
(void)({ const Value t236224 = x_93401; ({ const Value t236225[] = {s2_93457, add(at14_93454, Value(room8_93458)), add(Y02_93404, Value(15.0))}; invoke(t236224, NM(53), SITE(150752), t236225, uint32_t(3)); }); });
(void)({ const Value t236226 = TX(35); set(x_93401, NM(52), t236226, SITE(150753)); t236226; });
(void)({ const Value t236227 = get(G.C_114, NM(218), SITE(150754)); set(x_93401, NM(49), t236227, SITE(150755)); t236227; });
(void)({ const Value t236229 = ({ const Value t236228[] = {Value(11.0), Value(500.0)}; call(G.F_115, undefined, t236228, uint32_t(2)); }); set(x_93401, NM(48), t236229, SITE(150756)); t236229; });
(void)({ const Value t236230 = x_93401; ({ const Value t236231[] = {({ const Value t236232 = G.U_107; ({ const Value t236233[] = {kind3_93455}; invoke(t236232, NM(18), SITE(150757), t236233, uint32_t(1)); }); }), add(add(at14_93454, Value(room8_93458)), Value(3.0)), add(Y02_93404, Value(15.0))}; invoke(t236230, NM(53), SITE(150758), t236231, uint32_t(3)); }); });
return ({ Value t236238 = add(add(at14_93454, Value(room8_93458)), Value(6.0)); add(t236238, get(({ const Value t236234 = x_93401; ({ const Value t236235[] = {({ const Value t236236 = G.U_107; ({ const Value t236237[] = {kind3_93455}; invoke(t236236, NM(18), SITE(150759), t236237, uint32_t(1)); }); })}; invoke(t236234, NM(50), SITE(150760), t236235, uint32_t(1)); }); }), NM(51), SITE(150761))); });
}
// function 145612
Value w16844(const Call& c) { (void)c; const Value self = c.fn->held_()[1];  Box* hit2_94964 = reinterpret_cast<Box*>(c.fn->held_()[0].b);  Value v_94968 = c[0]; Value i_94969 = c[1]; 
if ((!truthy(hit2_94964->v) && (std::fabs((num(v_94968) - num(element(get(get(self, NM(67), SITE(155101)), NM(75), SITE(155102)), i_94969)))) > 0.6))) {
(void)(hit2_94964->v = ({ Value t240647 = add(TX(1424), i_94969); add(t240647, (less(v_94968, element(get(get(self, NM(67), SITE(155103)), NM(75), SITE(155104)), i_94969), 1) ? TX(4648) : TX(1363))); }));
}
return undefined;
}
// lines 146625
Value w16922(const Call& c) { (void)c;      
return listed({listed({TX(26), TX(14303)}), listed({TX(3058), TX(14304), TX(14260)}), listed({TX(3058), TX(14305), TX(14260)}), listed({TX(26), TX(14306)})});
}
// then 146907
Value w17013(const Call& c) { (void)c;     Value x_95178 = c[0]; Value k_95179 = c[1]; 
return (equal(k_95179, TX(14640)) ? listed({listed({TX(1383), TX(14644)}), listed({TX(26), TX(14645)}), listed({TX(26), TX(14646)}), listed({TX(2438), TX(14647), TX(14314)}), listed({TX(1383), TX(14648)}), listed({TX(26), TX(14649)}), listed({TX(2438), TX(14492), TX(14314)})}) : listed({listed({TX(2438), TX(14376), TX(150)}), listed({TX(1383), TX(14650)}), listed({TX(26), TX(14651)})}));
}
// then 146954
Value w17027(const Call& c) { (void)c;     Value x_95192 = c[0]; Value k_95193 = c[1]; 
return (equal(k_95193, TX(2860)) ? listed({listed({TX(1383), TX(14711)}), listed({TX(2876), TX(14712), TX(14713)}), listed({TX(2876), TX(14714), TX(14715)}), listed({TX(26), TX(14716)}), listed({TX(2876), TX(14717), TX(14718)})}) : ({ Arr* t240966 = array(4); t240966->push(listed({TX(1383), TX(14711)})); spread(t240966, (equal(k_95193, TX(14706)) ? listed({listed({TX(2876), TX(14719), TX(4610)}), listed({TX(26), TX(14720)})}) : Value(array()))); t240966->push(listed({TX(2876), TX(14721), TX(14722)})); t240966->push(listed({TX(26), TX(14723)})); Value{t240966}; }));
}
// open8 147342
Value w17130(const Call& c) { (void)c;     Value x_95302 = c[0]; 
return ({ const Value t241051 = listed({TX(2866), TX(2382)}); ({ const Value t241052[] = {({ Value t241054; t241054 = ({ const Value t241055 = get(get(x_95302, NM(64), SITE(155655)), NM(1934), SITE(155656)); if (t241055.none()) goto L241053; get(t241055, NM(65), SITE(155657)); }); L241053: t241054; })}; invoke(t241051, NM(249), SITE(155658), t241052, uint32_t(1)); }); });
}
// known2 147831
Value w17191(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95404 = c[0]; Value d_95405 = c[1]; 
(void)({ const Value t241201 = ({ const Value t241200[] = {add(get(s2_95404, NM(18), SITE(155742)), d_95405), Value(0.0), Value(100.0)}; call(G.clamp29_4397, undefined, t241200, uint32_t(3)); }); set(s2_95404, NM(18), t241201, SITE(155743)); t241201; });
return undefined;
}
// jobsNow 148096
Value w17270(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95558 = c[0]; 
Value j_95559 = (truthy(({ const Value t241504[] = {s2_95558, Value(Jmin(0.75, ({ double t241506 = (0.36 + (num(get(s2_95558, NM(18), SITE(155951))) / 400.0)); (t241506 + (0.03 * num(({ const Value t241505 = get(s2_95558, NM(2027), SITE(155952)); truthy(t241505) ? t241505 : Value(0.0); })))); })))}; call(G.hit_4408, undefined, t241504, uint32_t(2)); })) ? f4814(s2_95558, undefined) : null);
return (truthy(j_95559) ? listed({j_95559}) : Value(array()));
}
// ok 148460
Value w17361(const Call& c) { (void)c;      
return Value(true);
}
// show2 148500
Value w17364(const Call& c) { Globals& G = *now_; (void)c;     Value s2_95636 = c[0]; Value place8_95637 = c[1]; Value i_95638 = c[2]; Value what_95639 = c[3]; Value parts3_95640 = c[4]; Value hours2_95641 = c[5]; Value t241638 = c[6]; if (t241638.undef()) t241638 = null; Value botched_95642 = t241638; 
(void)({ const Value t241640 = made(SHAPE(2385), {place8_95637, i_95638, what_95639, parts3_95640, Value(Jround(num(({ const Value t241639[] = {Value((3.0 + (num(hours2_95641) * 0.55))), Value(4.0), Value(12.0)}; call(G.clamp29_4397, undefined, t241639, uint32_t(3)); })))), botched_95642}); set(s2_95636, NM(1016), t241640, SITE(156084)); t241640; });
return undefined;
}
// kms 150431
Value w17522(const Call& c) { (void)c;     Value v_96040 = c[0]; 
return glue({({ const Value t243051 = Value((less(v_96040, Value(20.0), 0) ? (Jround((num(v_96040) * 10.0)) / 10.0) : Jround(num(v_96040)))); ({ const Value t243052[] = {TX(1821)}; invoke(t243051, NM(1434), SITE(157217), t243052, uint32_t(1)); }); }), TX(1817)});
}
// function 150547
Value w17589(const Call& c) { Globals& G = *now_; (void)c;     Value c3_96184 = c[0]; 
return ({ const Value t243699[] = {c3_96184}; call(G.winterCar_4613, undefined, t243699, uint32_t(1)); });
}
// waiting 150665
Value w17666(const Call& c) { Globals& G = *now_; (void)c;     Value s2_96318 = c[0]; 
return ({ const Value t244302 = G.TALE_4633; ({ const Value t244303[] = {s2_96318}; invoke(t244302, NM(1938), SITE(158526), t244303, uint32_t(1)); }); });
}
// function 150672
Value w17678(const Call& c) { (void)c;     Value c2_96333 = c[0]; 
return glue({TX(13623), ({ const Value t244324 = c2_96333; ({ const Value t244325[] = {Value(0.0)}; invoke(t244324, NM(132), SITE(158536), t244325, uint32_t(1)); }); }), TX(1378)});
}
// wear 150897
Value w17710(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value c2_96427 = get(get(get(get(self, NM(3402), SITE(158977)), NM(575), SITE(158978)), NM(2253), SITE(158979)), NM(912), SITE(158980));
return listed({get(c2_96427, NM(1840), SITE(158981)), get(c2_96427, NM(1860), SITE(158982)), get(c2_96427, NM(1669), SITE(158983)), get(c2_96427, NM(1870), SITE(158984))});
}
// function 151629
Value w17781(const Call& c) { Globals& G = *now_; (void)c;     Value c2_96572 = c[0]; 
double a2_96573 = ({ double t244993 = (std::sin((num(get(c2_96572, NM(104), SITE(159427))) * 1.1)) * 0.05); (t244993 + (({ Value t244992 = ({ const Value t244991 = get(get(c2_96572, NM(64), SITE(159428)), NM(1676), SITE(159429)); truthy(t244991) ? t244991 : Value(0.0); }); (num(t244992) * std::sin((num(get(c2_96572, NM(104), SITE(159430))) * 5.0))); }) * 0.4)); }); double L3_96574 = 1.05; double top2_96575 = Jmax(0.0, ({ Value t244995 = get(get(c2_96572, NM(2150), SITE(159431)), NM(67), SITE(159432)); (num(t244995) - ({ double t244994 = G.HIGH4_4657; (t244994 * num(get(get(c2_96572, NM(2150), SITE(159433)), NM(117), SITE(159434)))); })); })); Value X02_96576 = ({ const Value t244996 = c2_96572; ({ const Value t244997[] = {get(get(c2_96572, NM(614), SITE(159435)), NM(1527), SITE(159436))}; invoke(t244996, NM(90), SITE(159437), t244997, uint32_t(1)); }); });
(void)({ const Value t244998 = get(c2_96572, NM(584), SITE(159438)); ({ const Value t244999[] = {X02_96576, Value(top2_96575), Value(function(w17782, "", 1, {Value(L3_96574), c2_96572, Value(a2_96573)}, 2))}; invoke(t244998, NM(6), SITE(159439), t244999, uint32_t(3)); }); });
(void)({ Value t245002 = get(c2_96572, NM(64), SITE(159446)); ({ const Value t245001 = listed({add(get(get(c2_96572, NM(614), SITE(159440)), NM(1527), SITE(159441)), Value((std::sin(a2_96573) * 1.2))), Value(((({ double t245000 = (num(get(get(c2_96572, NM(2150), SITE(159442)), NM(67), SITE(159443))) - top2_96575); (t245000 / num(get(get(c2_96572, NM(2150), SITE(159444)), NM(117), SITE(159445)))); }) - L3_96574) - 0.2))}); set(t245002, NM(3792), t245001, SITE(159447)); t245001; }); });
return undefined;
}
// burrow 152854
Value w17938(const Call& c) { (void)c;     Value p_96946 = c[0]; Value V3_96947 = c[1]; Value P14_96948 = c[2]; Value s2_96949 = c[3]; 
return ({ const Value t245938 = p_96946; ({ const Value t245939[] = {({ const Value t245940 = V3_96947; ({ const Value t245941[] = {get(P14_96948, NM(2145), SITE(160208))}; invoke(t245940, NM(90), SITE(160209), t245941, uint32_t(1)); }); }), ({ Value t245942 = get(V3_96947, NM(33), SITE(160210)); add(t245942, Value((0.47 * num(get(V3_96947, NM(117), SITE(160211)))))); }), Value(function(w17939, "", 1, {}, 2))}; invoke(t245938, NM(6), SITE(160212), t245939, uint32_t(3)); }); });
}
// function 153111
Value w17989(const Call& c) { Globals& G = *now_; (void)c;   const Value hook_97078 = c.fn->held_()[0]; const Value a2_97079 = c.fn->held_()[1]; const Value t_97080 = c.fn->held_()[2]; const Value pull2_97081 = c.fn->held_()[3]; const Value side7_97082 = c.fn->held_()[4];  Value p2_97083 = c[0]; 
return ({ const Value t246295[] = {p2_97083, hook_97078, a2_97079, t_97080, pull2_97081, side7_97082}; call(G.blockAt_4755, undefined, t246295, uint32_t(6)); });
}
// css 153496
Value w18097(const Call& c) { Globals& G = *now_; (void)c;      
return G.css10_4786;
}
// state 153502
Value w18103(const Call& c) { Globals& G = *now_; (void)c;      
return G.state2_4795;
}
// light3 153553
Value w18114(const Call& c) { Globals& G = *now_; (void)c;     Value s2_97282 = c[0]; 
Value d_97283 = ({ const Value t246789[] = {({ const Value t246790 = get(s2_97282, NM(82), SITE(160852)); !t246790.none() ? t246790 : Value(14.0); })}; call(G.dayOf4_4650, undefined, t246789, uint32_t(1)); }); Value dusk4_97284 = ({ const Value t246791[] = {Value((1.0 - (std::fabs((num(d_97283) - 0.45)) * 2.6)))}; call(G.clamp36_4777, undefined, t246791, uint32_t(1)); }); double grey_97285 = (truthy(get(s2_97282, NM(468), SITE(160853))) ? 0.7 : 0.0);
return made(SHAPE(2502), {d_97283, dusk4_97284, Value(function(w18115, "dim", 1, {d_97283, dusk4_97284}, 2)), ({ const Value t246792[] = {({ const Value t246793[] = {listed({Value(10.0), Value(15.0), Value(28.0)}), listed({Value(106.0), Value(158.0), Value(198.0)}), d_97283}; call(G.mixc13_4785, undefined, t246793, uint32_t(3)); }), ({ const Value t246794 = listed({Value(128.0), Value(138.0), Value(144.0)}); ({ const Value t246795[] = {Value(function(w18117, "", 1, {d_97283}, 2))}; invoke(t246794, NM(41), SITE(160854), t246795, uint32_t(1)); }); }), Value(grey_97285)}; call(G.mixc13_4785, undefined, t246792, uint32_t(3)); }), ({ const Value t246796[] = {({ const Value t246797[] = {({ const Value t246798[] = {listed({Value(26.0), Value(32.0), Value(48.0)}), listed({Value(202.0), Value(218.0), Value(222.0)}), d_97283}; call(G.mixc13_4785, undefined, t246798, uint32_t(3)); }), listed({Value(230.0), Value(150.0), Value(98.0)}), Value((num(dusk4_97284) * (1.0 - grey_97285)))}; call(G.mixc13_4785, undefined, t246797, uint32_t(3)); }), ({ const Value t246799 = listed({Value(164.0), Value(170.0), Value(172.0)}); ({ const Value t246800[] = {Value(function(w18118, "", 1, {d_97283}, 2))}; invoke(t246799, NM(41), SITE(160855), t246800, uint32_t(1)); }); }), Value(grey_97285)}; call(G.mixc13_4785, undefined, t246796, uint32_t(3)); })});
}
// overall 154240
Value w18180(const Call& c) { (void)c;     Value p_97462 = c[0]; Value s2_97463 = c[1]; 
(void)({ const Value t247366 = p_97462; ({ const Value t247367[] = {Value(0.28), Value(1.06), Value(0.02), TX(1680)}; invoke(t247366, NM(94), SITE(161276), t247367, uint32_t(4)); }); });
Value c2_97464 = (equal(get(s2_97463, NM(622), SITE(161278)), Value(2.0)) ? TX(3765) : (truthy(get(s2_97463, NM(622), SITE(161277))) ? TX(16144) : TX(3689))); Value e_97465 = (equal(get(s2_97463, NM(622), SITE(161280)), Value(2.0)) ? TX(4033) : (truthy(get(s2_97463, NM(622), SITE(161279))) ? TX(1644) : TX(16145)));
(void)({ const Value t247368 = p_97462; ({ const Value t247369[] = {TX(16146), ({ const Value t247370 = p_97462; ({ const Value t247371[] = {Value(0.0), Value(0.0), Value(0.56), Value(0.0), listed({Value(0.0), TX(16147)}), listed({Value(0.4), c2_97464}), listed({Value(1.0), TX(16148)})}; invoke(t247370, NM(201), SITE(161281), t247371, uint32_t(7)); }); })}; invoke(t247368, NM(768), SITE(161282), t247369, uint32_t(2)); }); });
(void)({ const Value t247372 = p_97462; ({ const Value t247373[] = {listed({listed({Value(0.28), Value(1.02)}), listed({Value(0.28), Value(0.44)})}), e_97465, Value(0.01)}; invoke(t247372, NM(168), SITE(161283), t247373, uint32_t(3)); }); });
for (Walk t247374(listed({Value(0.12), Value(0.44)})); t247374.next();) { Value a2_97466 = t247374.now();
(void)({ const Value t247375 = p_97462; ({ const Value t247376[] = {listed({listed({a2_97466, Value(0.94)}), listed({Value((num(a2_97466) - (less(a2_97466, Value(0.2), 0) ? 0.05 : (-0.05)))), Value(0.56)})}), e_97465, Value(0.018)}; invoke(t247375, NM(168), SITE(161284), t247376, uint32_t(3)); }); });
}
if (equal(get(s2_97463, NM(622), SITE(161285)), Value(2.0))) {
(void)({ const Value t247377 = p_97462; ({ const Value t247378[] = {TX(16149), Value(0.19), Value(0.82), Value(0.045), e_97465}; invoke(t247377, NM(104), SITE(161286), t247378, uint32_t(5)); }); });
} else {
if (!truthy(get(s2_97463, NM(622), SITE(161287)))) {
{
(void)({ const Value t247379 = p_97462; ({ const Value t247380[] = {Value(0.32), Value(0.74), Value(0.09), Value(0.07), TX(2430), Value(0.0)}; invoke(t247379, NM(108), SITE(161288), t247380, uint32_t(6)); }); });
(void)({ const Value t247381 = p_97462; ({ const Value t247382[] = {TX(4301), Value(0.365), Value(0.762), Value(0.03), TX(3681)}; invoke(t247381, NM(104), SITE(161289), t247382, uint32_t(5)); }); });
}
}
}
return undefined;
}
// brought 155539
Value w18374(const Call& c) { (void)c;     Value d_97981 = c[0]; 
return made(SHAPE(2519), {TX(14747), listed({({ Obj* t248824 = object(6); copyInto(t248824, d_97981); t248824->put(NM(398), TX(2186)); t248824->put(NM(911), TX(3221)); t248824->put(NM(82), Value(3.4)); t248824->put(NM(468), Value(0.0)); t248824->put(NM(871), Value(function(w18375, "play", 1, {d_97981}, 2))); Value{t248824}; }), ({ Obj* t248825 = object(6); copyInto(t248825, d_97981); t248825->put(NM(398), TX(2186)); t248825->put(NM(911), TX(3221)); t248825->put(NM(82), Value(7.6)); t248825->put(NM(468), Value(0.0)); t248825->put(NM(871), Value(function(w18376, "play", 1, {d_97981}, 2))); Value{t248825}; })})});
}
// hazyAt 155810
Value w18406(const Call& c) { Globals& G = *now_; (void)c;     Value x_98043 = c[0]; Value V3_98044 = c[1]; Value G15_98045 = c[2]; Value i_98046 = c[3]; Value t_98047 = c[4]; Value dx_98048 = c[5]; Value col_98049 = c[6]; Value a2_98050 = c[7]; 
return ({ const Value t248952[] = {x_98043, ({ Obj* t248953 = object(2); copyInto(t248953, V3_98044); t248953->put(NM(90), Value(function(w18407, "X", 1, {V3_98044, dx_98048}, 2))); Value{t248953}; }), G15_98045, i_98046, t_98047, Value(6.0), col_98049, a2_98050}; call(G.hazy_4866, undefined, t248952, uint32_t(8)); });
}
// function 157243
Value w18522(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98371 = c[0]; 
const Value t249572 = c2_98371; needObject(t249572); Value P14_98372 = get(t249572, NM(614), SITE(162792)); Value w_98373 = ({ const Value t249573[] = {TX(2787), get(P14_98372, NM(426), SITE(162793))}; construct(G.Way2_4691, t249573, uint32_t(2)); });
(void)({ const Value t249582 = ({ const Value t249580 = ({ const Value t249578 = ({ const Value t249576 = ({ const Value t249574 = w_98373; ({ const Value t249575[] = {Value((-1.0))}; invoke(t249574, NM(625), SITE(162794), t249575, uint32_t(1)); }); }); ({ const Value t249577[] = {TX(51), Value(3.0)}; invoke(t249576, NM(904), SITE(162795), t249577, uint32_t(2)); }); }); ({ const Value t249579[] = {TX(51), Value(1.2), made(SHAPE(863), {made(SHAPE(887), {Value(0.5)})})}; invoke(t249578, NM(904), SITE(162796), t249579, uint32_t(3)); }); }); ({ const Value t249581[] = {TX(753), Value(2.6), made(SHAPE(863), {made(SHAPE(887), {Value(0.4)})})}; invoke(t249580, NM(904), SITE(162797), t249581, uint32_t(3)); }); }); invoke(t249582, NM(65), SITE(162798), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {Value(10.0), listed({listed({Value(4.4), TX(2787), TX(16351)})}), Value(array()), Value(function(w18523, "at", 1, {P14_98372, w_98373}, 0))});
}
// function 157352
Value w18553(const Call& c) { Globals& G = *now_; (void)c;     Value c2_98465 = c[0]; 
Value w_98466 = ({ const Value t249828[] = {TX(2787), get(get(c2_98465, NM(614), SITE(162990)), NM(426), SITE(162991))}; construct(G.Way2_4691, t249828, uint32_t(2)); });
(void)({ const Value t249835 = ({ const Value t249833 = ({ const Value t249831 = ({ const Value t249829 = w_98466; ({ const Value t249830[] = {Value((-1.0))}; invoke(t249829, NM(625), SITE(162992), t249830, uint32_t(1)); }); }); ({ const Value t249832[] = {TX(726), Value(5.4), made(SHAPE(98), {TX(49)})}; invoke(t249831, NM(904), SITE(162993), t249832, uint32_t(3)); }); }); ({ const Value t249834[] = {TX(911), Value(2.0), made(SHAPE(101), {TX(4171), TX(410)})}; invoke(t249833, NM(904), SITE(162994), t249834, uint32_t(3)); }); }); invoke(t249835, NM(65), SITE(162995), nullptr, uint32_t(0)); });
return made(SHAPE(2487), {get(w_98466, NM(104), SITE(162996)), listed({listed({Value(1.4), TX(2787), TX(16367)})}), Value(array()), Value(function(w18554, "at", 1, {w_98466}, 2))});
}
// X 158464
Value w18715(const Call& c) { (void)c;   const double cx_98866 = num(c.fn->held_()[0]); const double k_98862 = num(c.fn->held_()[1]);  Value m3_98868 = c[0]; 
return Value((cx_98866 + (num(m3_98868) * k_98862)));
}
// room 158810
Value w18782(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
Value r_99086 = get(get(get(self, NM(337), SITE(165078)), NM(2434), SITE(165079)), NM(398), SITE(165080));
return (truthy(element(G.ROOM12_4979, r_99086)) ? r_99086 : TX(3221));
}
// over20 159168
Value w18854(const Call& c) { (void)c;     Value p_99275 = c[0]; Value x_99276 = c[1]; Value y_99277 = c[2]; Value what_99278 = c[3]; 
return (equal(what_99278, TX(2915)) ? ({ const Value t252426 = p_99275; ({ const Value t252427[] = {x_99276, y_99277, Value(function(w18855, "", 1, {}, 2))}; invoke(t252426, NM(410), SITE(165502), t252427, uint32_t(3)); }); }) : ({ const Value t252428 = p_99275; ({ const Value t252429[] = {x_99276, y_99277, Value(function(w18857, "", 1, {}, 2))}; invoke(t252428, NM(410), SITE(165503), t252429, uint32_t(3)); }); }));
}
// constructor 159557
Value w18904(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value app_99392 = c[0]; Value el2_99393 = c[1]; Value snd_99394 = c[2]; 
(void)({ const Value t252678 = app_99392; set(self, NM(3402), t252678, SITE(165692)); t252678; });
(void)({ const Value t252679 = el2_99393; set(self, NM(298), t252679, SITE(165693)); t252679; });
(void)({ const Value t252680 = snd_99394; set(self, NM(884), t252680, SITE(165694)); t252680; });
Value b_99395 = ({ const Value t252683 = ({ const Value t252681 = global(NM(31), SITE(165695)); ({ const Value t252682[] = {TX(16500)}; invoke(t252681, NM(604), SITE(165696), t252682, uint32_t(1)); }); }); set(self, NM(212), t252683, SITE(165697)); t252683; });
(void)({ const Value t252684 = TX(16501); set(b_99395, NM(2302), t252684, SITE(165698)); t252684; });
(void)({ const Value t252685 = TX(16502); set(b_99395, NM(2306), t252685, SITE(165699)); t252685; });
(void)({ const Value t252688 = ({ const Value t252686 = b_99395; ({ const Value t252687[] = {TX(2381)}; invoke(t252686, NM(2324), SITE(165700), t252687, uint32_t(1)); }); }); set(self, NM(2038), t252688, SITE(165701)); t252688; });
(void)({ const Value t252692 = ({ const Value t252689[] = {({ const Value t252690 = b_99395; ({ const Value t252691[] = {TX(310)}; invoke(t252690, NM(2324), SITE(165702), t252691, uint32_t(1)); }); }), made(SHAPE(2603), {Value(function(w18905, "now", 0, {self}, 2)), Value(function(w18906, "sound", 0, {snd_99394}, 2)), Value(function(w18907, "hold", 0, {snd_99394}, 2)), Value(function(w18908, "tick", 1, {snd_99394}, 2))})}; construct(G.Film_5036, t252689, uint32_t(2)); }); set(self, NM(489), t252692, SITE(165703)); t252692; });
(void)({ Value t252694 = get(self, NM(489), SITE(165704)); ({ const Value t252693 = Value(function(w18909, "", 1, {app_99392, self}, 2)); set(t252694, NM(3848), t252693, SITE(165705)); t252693; }); });
(void)({ const Value t252695 = b_99395; ({ const Value t252696[] = {TX(4264), Value(function(w18910, "", 1, {self}, 2))}; invoke(t252695, NM(2307), SITE(165706), t252696, uint32_t(2)); }); });
return self;
}
// function 159585
Value w18912(const Call& c) { Globals& G = *now_; (void)c; const Value self = c.fn->held_()[0];    Value q2_99404 = c[0]; 
return ({ const Value t252773 = G.Film_5036; ({ const Value t252774[] = {q2_99404, ({ const Value t252775 = self; ({ const Value t252776[] = {q2_99404}; invoke(t252775, NM(912), SITE(165757), t252776, uint32_t(1)); }); })}; invoke(t252773, NM(2779), SITE(165758), t252774, uint32_t(2)); }); });
}
// lamps 160022
Value w18970(const Call& c) { Globals& G = *now_; (void)c;     Value c2_99656 = c[0]; 
Value L3_99657 = ({ const Value t253344 = G.barn_5081; ({ const Value t253345[] = {c2_99656}; invoke(t253344, NM(241), SITE(166059), t253345, uint32_t(1)); }); }); double o_99658 = (truthy(get(c2_99656, NM(81), SITE(166060))) ? 1.0 : 0.0);
return listed({listed({Value(0.7), Value(1.5), Value(4.6), Value(3.1), G.WARM23_5053, Value((1.25 * num(L3_99657)))}), listed({Value(0.7), Value(1.2), Value(2.6), Value(1.9), G.WARM23_5053, Value((0.5 * num(L3_99657)))}), listed({Value(0.7), Value((-0.7)), Value(4.4), Value(1.1), G.WARM23_5053, Value((0.62 * num(L3_99657)))}), listed({Value(4.6), Value(0.55), Value(2.0), Value(0.9), G.COOL6_5054, Value((0.75 * o_99658))}), listed({Value(5.8), Value((-0.4)), Value(2.6), Value(0.5), G.COOL6_5054, Value((0.5 * o_99658))}), listed({Value((-1.0)), Value(0.7), Value(0.7), Value(0.5), listed({Value(255.0), Value(60.0), Value(40.0)}), Value((0.5 * o_99658))})});
}
// box 160082
Value w18982(const Call& c) { Globals& G = *now_; (void)c;     Value v_99714 = c[0]; Value d_99715 = c[1]; 
Value l_99716 = ({ const Value t253430 = G.lot3_5085; ({ const Value t253431[] = {made(SHAPE(2275), {d_99715})}; invoke(t253430, NM(781), SITE(166105), t253431, uint32_t(1)); }); }); Value e_99717 = ({ const Value t253432 = G.lot3_5085; ({ const Value t253433[] = {l_99716}; invoke(t253432, NM(65), SITE(166106), t253433, uint32_t(1)); }); }); double m3_99718 = (num(e_99717) / 2.0);
return listed({Value(({ double t253435 = ((m3_99718 - (num(v_99714) / 2.0)) - 0.4); Jmin(Jmin((-2.4), t253435), (({ Value t253434 = get(element(l_99716, 0.0), NM(200), SITE(166107)); (num(t253434) - (num(v_99714) / 2.0)); }) - 0.4)); })), Value(({ Value t253439 = add(e_99717, Value(2.4)); double t253440 = ((m3_99718 + (num(v_99714) / 2.0)) + 0.4); Jmax(Jmax(num(t253439), t253440), num(add(({ Value t253438 = get(({ const Value t253436 = l_99716; ({ const Value t253437[] = {Value((-1.0))}; invoke(t253436, NM(6), SITE(166108), t253437, uint32_t(1)); }); }), NM(200), SITE(166109)); add(t253438, Value((num(v_99714) / 2.0))); }), Value(0.4)))); }))});
}
// function 160448
Value w19033(const Call& c) { (void)c;     Value u_99909 = c[0]; 
return listed({Value(({ double t253995 = ((-0.046) + (num(u_99909) * 0.078)); (t253995 + (0.007 * std::sin((num(u_99909) * 31.0)))); })), Value(({ double t253998 = (0.0025 + ({ double t253997 = ({ double t253996 = (0.011 * (1.0 - (0.55 * num(u_99909)))); (t253996 + (less(u_99909, Value(0.16), 0) ? 0.008 : 0.0)); }); (t253997 * std::sin(((num(u_99909) * 31.0) + 1.2))); })); (t253998 + (0.004 * std::sin((num(u_99909) * 9.0)))); }))});
}
// function 160481
Value w19039(const Call& c) { (void)c; const Value self = c.fn->held_()[0];    Value e_99926 = c[0]; 
(void)({ const Value t254063 = e_99926; invoke(t254063, NM(3442), SITE(166504), nullptr, uint32_t(0)); });
Value q2_99927 = ({ const Value t254064 = get(e_99926, NM(3419), SITE(166505)); ({ const Value t254065[] = {TX(13630)}; invoke(t254064, NM(3420), SITE(166506), t254065, uint32_t(1)); }); });
if (truthy(q2_99927)) {
(void)({ const Value t254066 = self; ({ const Value t254067[] = {get(get(q2_99927, NM(2316), SITE(166507)), NM(1170), SITE(166508))}; invoke(t254066, NM(3867), SITE(166509), t254067, uint32_t(1)); }); });
} else {
(void)({ const Value t254068 = self; invoke(t254068, NM(1618), SITE(166510), nullptr, uint32_t(0)); });
}
return undefined;
}
// board 161534
Value w19167(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value p_100483 = c[0]; 
(void)({ const Value t255530 = p_100483; ({ const Value t255531[] = {Value((-0.01)), Value((-0.024)), Value(1.02), Value(0.024), ({ const Value t255532 = p_100483; ({ const Value t255533[] = {Value(0.0), Value(0.0), Value(0.0), Value((-0.024)), listed({Value(0.0), TX(16823)}), listed({Value(0.3), TX(16824)}), listed({Value(1.0), TX(16825)})}; invoke(t255532, NM(201), SITE(167799), t255533, uint32_t(7)); }); })}; invoke(t255530, NM(108), SITE(167800), t255531, uint32_t(5)); }); });
{ double i_100484 = 0.0;
for (; (i_100484 < 9.0); (i_100484 = (i_100484 + 1.0))) {
{
Value a2_100485 = ({ const Value t255535[] = {Value(5.0), Value(i_100484)}; call(G.hash_29, undefined, t255535, uint32_t(2)); }); double l_100486 = (0.05 + (0.12 * num(({ const Value t255536[] = {Value(6.0), Value(i_100484)}; call(G.hash_29, undefined, t255536, uint32_t(2)); }))));
(void)({ const Value t255537 = p_100483; ({ const Value t255538[] = {listed({listed({a2_100485, Value(((-0.006) - (0.013 * num(({ const Value t255539[] = {Value(7.0), Value(i_100484)}; call(G.hash_29, undefined, t255539, uint32_t(2)); })))))}), listed({add(a2_100485, Value(l_100486)), Value(((-0.006) - (0.013 * num(({ const Value t255540[] = {Value(7.0), Value(i_100484)}; call(G.hash_29, undefined, t255540, uint32_t(2)); })))))})}), TX(16826), Value(0.0016)}; invoke(t255537, NM(168), SITE(167801), t255538, uint32_t(3)); }); });
}
} }
return undefined;
}
// page3 162331
Value w19276(const Call& c) { Globals& G = *now_; (void)c;     Value p_100989 = c[0]; Value W8_100990 = c[1]; Value h4_100991 = c[2]; Value no_100992 = c[3]; Value f3_100993 = c[4]; 
(void)({ const Value t256744 = p_100989; ({ const Value t256745[] = {Value(0.0), Value(0.0), W8_100990, h4_100991, TX(16963), G.INK21_5172, Value(0.003), Value(0.0025)}; invoke(t256744, NM(108), SITE(168543), t256745, uint32_t(8)); }); });
(void)({ const Value t256746 = p_100989; ({ const Value t256747[] = {Value(0.012), Value((num(h4_100991) - 0.02)), Value((num(W8_100990) - 0.024)), Value(0.0016), TX(16964), Value(0.0)}; invoke(t256746, NM(108), SITE(168544), t256747, uint32_t(6)); }); });
(void)({ const Value t256748 = p_100989; ({ const Value t256749[] = {Value(toStr(no_100992)), Value((num(W8_100990) / 2.0)), Value((num(h4_100991) - 0.0165)), Value(0.011), TX(16965), TX(34), Value(600.0)}; invoke(t256748, NM(104), SITE(168545), t256749, uint32_t(7)); }); });
(void)({ const Value t256750[] = {p_100989}; call(f3_100993, undefined, t256750, uint32_t(1)); });
return undefined;
}
// function 162356
Value w19281(const Call& c) { Globals& G = *now_; (void)c;   const double w_101005 = num(c.fn->held_()[0]); const Value k_101003 = c.fn->held_()[1];  Value p2_101015 = c[0]; 
double W8_101016 = (w_101005 / num(k_101003));
{ double i_101017 = 0.0;
for (; (i_101017 < 15.0); (i_101017 = (i_101017 + 1.0))) {
{
double a2_101018 = (0.3 + ((W8_101016 - 0.6) * num(({ const Value t256809[] = {Value(i_101017), Value(2.0)}; call(G.hash_29, undefined, t256809, uint32_t(2)); })))); double l_101019 = (0.25 + (0.7 * num(({ const Value t256810[] = {Value(i_101017), Value(3.0)}; call(G.hash_29, undefined, t256810, uint32_t(2)); }))));
(void)({ const Value t256811 = p2_101015; ({ const Value t256812[] = {listed({listed({Value(a2_101018), Value(0.05)}), listed({Value((a2_101018 + (0.16 * (num(({ const Value t256813[] = {Value(i_101017), Value(4.0)}; call(G.hash_29, undefined, t256813, uint32_t(2)); })) - 0.5)))), Value(l_101019)})}), (truthy(Jmod(i_101017, 2.0)) ? TX(16972) : TX(16973)), Value(0.025)}; invoke(t256811, NM(168), SITE(168579), t256812, uint32_t(3)); }); });
}
} }
(void)({ const Value t256814 = p2_101015; ({ const Value t256815[] = {Value(0.0), Value(0.02), Value(W8_101016), Value(0.02), TX(16974), Value(0.0)}; invoke(t256814, NM(108), SITE(168580), t256815, uint32_t(6)); }); });
return undefined;
}
// live 162715
Value w19338(const Call& c) { Globals& G = *now_; (void)c;     Value p_101161 = c[0]; Value t_101162 = c[1]; 
Value u_101163 = ({ const Value t257176[] = {t_101162, Value(2.6), Value(3.6)}; call(G.st3_5129, undefined, t257176, uint32_t(3)); }); Value v_101164 = ({ const Value t257177[] = {t_101162, Value(4.0), Value(4.8)}; call(G.st3_5129, undefined, t257177, uint32_t(3)); }); Value x_101165 = ({ const Value t257178[] = {Value(3.05), Value(2.35), u_101163}; call(G.mix38_5174, undefined, t257178, uint32_t(3)); });
(void)({ const Value t257179[] = {p_101161, x_101165, TX(17029), made(SHAPE(2655), {t_101162, Value((less(t_101162, Value(2.5), 0) ? 1.0 : (-1.0))), (less(t_101162, Value(2.5), 0) ? made(SHAPE(1321), {listed({Value(0.4), Value((-0.28))}), listed({Value(0.1), Value((-0.4))}), Value(0.2)}) : (less(t_101162, Value(5.0), 0) ? made(SHAPE(1321), {listed({({ const Value t257180[] = {Value(0.3), Value(0.46), v_101164}; call(G.mix38_5174, undefined, t257180, uint32_t(3)); }), Value((-0.32))}), listed({Value(0.24), Value((-0.36))}), Value(0.1)}) : made(SHAPE(1332), {listed({Value(0.14), Value(((-0.02) + (0.03 * num(({ const Value t257181[] = {Value((num(t_101162) * 5.0))}; call(G.sin9_5177, undefined, t257181, uint32_t(1)); })))))}), listed({Value(0.22), Value((-0.38))}), Value(0.14), Value((0.06 * num(({ const Value t257182[] = {Value((num(t_101162) * 2.0))}; call(G.sin9_5177, undefined, t257182, uint32_t(1)); }))))})))})}; call(G.man2_5182, undefined, t257179, uint32_t(4)); });
(void)({ const Value t257183[] = {p_101161, Value(5.0), Value(0.6)}; call(G.bar2_5199, undefined, t257183, uint32_t(3)); });
(void)({ const Value t257184[] = {p_101161, Value(0.75)}; call(G.till_5200, undefined, t257184, uint32_t(2)); });
if (less(t_101162, Value(2.5), 0)) {
(void)({ const Value t257185[] = {p_101161, Value(3.5), Value(1.09), TX(1721)}; call(G.cup3_5192, undefined, t257185, uint32_t(4)); });
} else {
if (less(t_101162, Value(4.8), 0)) {
(void)({ const Value t257186[] = {p_101161, Value((num(x_101165) - num(({ const Value t257187[] = {Value(0.32), Value(0.48), v_101164}; call(G.mix38_5174, undefined, t257187, uint32_t(3)); })))), Value((0.99 + (0.1 * (1.0 - num(v_101164))))), TX(1721)}; call(G.cup3_5192, undefined, t257186, uint32_t(4)); });
}
}
Value c2_101166 = (less(t_101162, Value(4.8), 0) ? Value(array()) : listed({Value(1.87)}));
for (Walk t257188(({ Arr* t257189 = array(2); spread(t257189, c2_101166); t257189->push(Value(1.66)); Value{t257189}; })); t257188.next();) { Value a2_101167 = t257188.now();
(void)({ const Value t257190[] = {p_101161, a2_101167, Value(0.99), TX(1721)}; call(G.cup3_5192, undefined, t257190, uint32_t(4)); });
}
for (Walk t257191(({ Arr* t257192 = array(2); spread(t257192, c2_101166); t257192->push(Value(1.66)); Value{t257192}; })); t257191.next();) { Value a2_101168 = t257191.now();
(void)({ const Value t257193[] = {p_101161, t_101162, a2_101168, Value(1.12)}; call(G.steam3_5190, undefined, t257193, uint32_t(4)); });
}
return undefined;
}
// before 162887
Value w19363(const Call& c) { (void)c;     Value q2_101231 = c[0]; 
return made(SHAPE(2639), {Value(10.2), Value(9.0), listed({TX(3221), Value(6.4), Value(17.4)}), listed({Value(236.0), Value(214.0), Value(188.0)}), listed({listed({Value(0.0), TX(4255), Value((-13.0)), Value(0.8), Value(0.8)}), listed({Value(3.4), TX(4260), Value((-8.0)), Value(0.15)}), listed({Value(6.4), TX(6468), Value((-17.0)), Value(0.9), Value(0.95)})}), Value(function(w19364, "live", 2, {q2_101231}, 2))});
}
// kid 163050
Value w19390(const Call& c) { (void)c;     Value q2_101300 = c[0]; 
return made(SHAPE(2663), {Value(8.6), Value(9.0), listed({TX(156), Value(5.4), Value(18.7)}), listed({Value(196.0), Value(188.0), Value(204.0)}), listed({listed({Value(3.1), Value(1.3), Value(3.2), Value(2.2), listed({Value(255.0), Value(222.0), Value(160.0)}), Value(0.75)})}), listed({listed({Value(1.3), TX(975), Value((-7.0)), Value(0.5)}), listed({Value(1.45), TX(3788), Value((-8.0)), Value(0.5)}), listed({Value(3.0), TX(975), Value((-6.0)), Value(0.5)}), listed({Value(3.15), TX(3788), Value((-8.0)), Value(0.5)}), listed({Value(4.7), TX(975), Value((-7.0)), Value(0.5)}), listed({Value(4.85), TX(3788), Value((-9.0)), Value(0.5)}), listed({Value(0.0), TX(4277), Value((-13.0)), Value(0.8), Value(0.4)}), listed({Value(7.2), TX(6469), Value((-18.0)), Value(0.9), Value(0.95)})}), Value(function(w19391, "live", 2, {}, 2)), Value(function(w19398, "over", 1, {}, 2))});
}
// function 163104
Value w19401(const Call& c) { (void)c;     Value p2_101319 = c[0]; 
return ({ const Value t257667 = p2_101319; ({ const Value t257668[] = {listed({listed({Value((-0.3)), Value(0.0)}), listed({Value(0.3), Value(0.0)})}), TX(17091), Value(0.06)}; invoke(t257667, NM(168), SITE(168918), t257668, uint32_t(3)); }); });
}
// function 163426
Value w19456(const Call& c) { Globals& G = *now_; (void)c;   const double W8_101446 = num(c.fn->held_()[0]); const double H6_101447 = num(c.fn->held_()[1]);  Value p3_101464 = c[0]; 
(void)({ const Value t258134 = p3_101464; ({ const Value t258135[] = {TX(17165), Value((W8_101446 / 2.0)), Value((H6_101447 - 0.064)), Value(0.044), TX(17147)}; invoke(t258134, NM(104), SITE(169077), t258135, uint32_t(5)); }); });
(void)({ const Value t258136 = p3_101464; ({ const Value t258137[] = {Value(0.02), Value((H6_101447 - 0.078)), Value((W8_101446 - 0.04)), Value(0.002), TX(16964), Value(0.0)}; invoke(t258136, NM(108), SITE(169078), t258137, uint32_t(6)); }); });
(void)({ const Value t258138 = p3_101464; ({ const Value t258139[] = {Value(0.02), Value(0.13), Value(0.29), Value(0.155), TX(17166), TX(16964), Value(0.0), Value(0.002)}; invoke(t258138, NM(108), SITE(169079), t258139, uint32_t(8)); }); });
(void)({ const Value t258140 = p3_101464; ({ const Value t258141[] = {listed({listed({Value(0.02), Value(0.13)}), listed({Value(0.31), Value(0.13)}), listed({Value(0.31), Value(0.18)}), listed({Value(0.2), Value(0.2)}), listed({Value(0.02), Value(0.165)})}), TX(17167), Value(0.0)}; invoke(t258140, NM(584), SITE(169080), t258141, uint32_t(3)); }); });
(void)({ const Value t258142 = p3_101464; ({ const Value t258143[] = {Value(0.1), Value(0.165), Value(0.045), Value(0.06), TX(17168), G.INK21_5172, Value(0.0), Value(0.002)}; invoke(t258142, NM(108), SITE(169081), t258143, uint32_t(8)); }); });
(void)({ const Value t258144 = p3_101464; ({ const Value t258145[] = {listed({listed({Value(0.093), Value(0.225)}), listed({Value(0.152), Value(0.225)}), listed({Value(0.122), Value(0.25)})}), TX(16935), G.INK21_5172, Value(0.002)}; invoke(t258144, NM(584), SITE(169082), t258145, uint32_t(4)); }); });
(void)({ const Value t258146 = p3_101464; ({ const Value t258147[] = {TX(17169), Value(0.165), Value(0.1), Value(0.026), TX(17147)}; invoke(t258146, NM(104), SITE(169083), t258147, uint32_t(5)); }); });
(void)({ const Value t258148[] = {p3_101464, Value(0.02), Value(0.085), Value(0.29), Value(6.0)}; call(G.lines2_5204, undefined, t258148, uint32_t(5)); });
(void)({ const Value t258149[] = {p3_101464, Value(0.335), Value((H6_101447 - 0.1)), Value(0.165), Value(25.0)}; call(G.lines2_5204, undefined, t258149, uint32_t(5)); });
return undefined;
}
// chair2 163942
Value w19512(const Call& c) { (void)c;     Value p_101704 = c[0]; Value a2_101705 = c[1]; Value t258546 = c[2]; if (t258546.undef()) t258546 = Value(1.0); Value dir_101706 = t258546; Value t258547 = c[3]; if (t258547.undef()) t258547 = TX(16960); Value c2_101707 = t258547; 
(void)({ const Value t258548 = p_101704; ({ const Value t258549[] = {Value((num(a2_101705) - 0.2)), Value(0.42), Value(0.44), Value(0.05), c2_101707}; invoke(t258548, NM(108), SITE(169347), t258549, uint32_t(5)); }); });
for (Walk t258550(listed({Value((-0.18)), Value(0.2)})); t258550.next();) { Value x_101708 = t258550.now();
(void)({ const Value t258551 = p_101704; ({ const Value t258552[] = {Value((num(add(a2_101705, x_101708)) - 0.02)), Value(0.0), Value(0.04), Value(0.43), c2_101707}; invoke(t258551, NM(108), SITE(169348), t258552, uint32_t(5)); }); });
}
(void)({ const Value t258553 = p_101704; ({ const Value t258554[] = {Value(((num(a2_101705) - (num(dir_101706) * 0.22)) - 0.02)), Value(0.42), Value(0.045), Value(0.5), c2_101707}; invoke(t258553, NM(108), SITE(169349), t258554, uint32_t(5)); }); });
return undefined;
}
// function 164183
Value w19548(const Call& c) { (void)c;     Value p2_101819 = c[0]; 
(void)({ const Value t258905 = p2_101819; ({ const Value t258906[] = {Value(0.0), Value(0.0), Value(0.42), Value(0.012), TX(17219)}; invoke(t258905, NM(108), SITE(169543), t258906, uint32_t(5)); }); });
return undefined;
}
// function 164276
Value w19568(const Call& c) { Globals& G = *now_; (void)c;     Value p2_101869 = c[0]; 
(void)({ const Value t259031 = p2_101869; ({ const Value t259032[] = {Value(0.0), Value(0.0), Value(0.3), Value(0.19), TX(16520), G.INK22_5224, Value(0.002), Value(0.0015)}; invoke(t259031, NM(108), SITE(169603), t259032, uint32_t(8)); }); });
(void)({ const Value t259033[] = {p2_101869, TX(17310), Value(0.02), Value(0.155), Value(0.016), TX(17291)}; call(G.hand5_5266, undefined, t259033, uint32_t(6)); });
{ double i_101870 = 0.0;
for (; (i_101870 < 5.0); (i_101870 = (i_101870 + 1.0))) {
(void)({ const Value t259035 = p2_101869; ({ const Value t259036[] = {Value(0.02), Value((0.125 - (i_101870 * 0.022))), Value((0.25 - (0.06 * num(({ const Value t259037[] = {Value(i_101870), Value(1.0)}; call(G.hash_29, undefined, t259037, uint32_t(2)); }))))), Value(0.003), TX(17311), Value(0.0)}; invoke(t259035, NM(108), SITE(169604), t259036, uint32_t(6)); }); });
} }
(void)({ const Value t259038[] = {p2_101869, Value(0.15), Value(0.178), TX(16981)}; call(G.magnet_5267, undefined, t259038, uint32_t(4)); });
return undefined;
}
// live 164645
Value w19634(const Call& c) { Globals& G = *now_; (void)c;     Value p_102011 = c[0]; Value t_102012 = c[1]; Value q2_102013 = c[2]; 
(void)({ const Value t259547[] = {p_102011, Value((-0.1)), Value(2.9), Value(4.05), Value(2.1), Value(0.3), t_102012}; call(G.bunting_5245, undefined, t259547, uint32_t(7)); });
(void)({ const Value t259548[] = {p_102011, Value(4.05), Value(2.1), Value(7.5), Value(3.0), Value(0.3), t_102012}; call(G.bunting_5245, undefined, t259548, uint32_t(7)); });
(void)({ const Value t259549[] = {p_102011, Value(6.35), Value((-0.02)), Value(function(w19635, "", 2, {t_102012}, 2))}; call(G.px2_5055, undefined, t259549, uint32_t(4)); });
(void)({ const Value t259550 = q2_102013; ({ const Value t259551[] = {p_102011, t_102012, TX(14660), Value(4.6), made(SHAPE(2709), {TX(950), Value((-1.0)), Value(1.0), TX(985)})}; invoke(t259550, NM(1927), SITE(169802), t259551, uint32_t(5)); }); });
(void)({ const Value t259552 = q2_102013; ({ const Value t259553[] = {p_102011, t_102012, TX(14418), Value(0.95), made(SHAPE(547), {TX(753)})}; invoke(t259552, NM(1927), SITE(169803), t259553, uint32_t(5)); }); });
(void)({ const Value t259554[] = {p_102011, Value(2.2), Value(1.0), TX(16981)}; call(G.chair2_5249, undefined, t259554, uint32_t(4)); });
(void)({ const Value t259555 = q2_102013; ({ const Value t259556[] = {p_102011, t_102012, TX(2465), Value(2.2), made(SHAPE(2710), {Value(1.0), TX(857)})}; invoke(t259555, NM(1927), SITE(169804), t259556, uint32_t(5)); }); });
(void)({ const Value t259557 = p_102011; ({ const Value t259558[] = {Value(3.3), Value((-0.3)), Value(function(w19637, "", 1, {}, 2))}; invoke(t259557, NM(410), SITE(169805), t259558, uint32_t(3)); }); });
return undefined;
}
// pier 164837
Value w19668(const Call& c) { (void)c;      
return made(SHAPE(1015), {Value(8.0), Value(0.6), listed({Value(92.0), Value(98.0), Value(126.0)}), listed({listed({Value(4.0), Value(2.0), Value(3.6), Value(2.6), listed({Value(255.0), Value(214.0), Value(150.0)}), Value(0.5)}), listed({Value(1.0), Value(1.0), Value(2.0), Value(1.2), listed({Value(255.0), Value(226.0), Value(176.0)}), Value(0.25)})}), listed({listed({Value(0.4), TX(808), Value((-12.0)), Value(0.3), Value(0.7)}), listed({Value(3.0), TX(17453), Value((-40.0)), Value(0.5)}), listed({Value(2.6), TX(17454), Value((-26.0)), Value(0.9), Value(0.9)})}), Value(function(w19669, "back", 3, {}, 2)), Value(function(w19670, "live", 3, {}, 2)), Value(function(w19671, "over", 2, {}, 2))});
}
// live 165132
Value w19723(const Call& c) { Globals& G = *now_; (void)c;     Value p_102260 = c[0]; Value t_102261 = c[1]; Value q3_102262 = c[2]; 
double y_102263 = ((num(get(q3_102262, NM(186), SITE(170090))) * 0.3) + 0.06);
(void)({ const Value t260178 = p_102260; ({ const Value t260179[] = {Value(0.46), Value(0.3), Value(0.4), Value(0.03)}; invoke(t260178, NM(289), SITE(170091), t260179, uint32_t(4)); }); });
(void)({ const Value t260180 = p_102260; ({ const Value t260181[] = {Value(0.46), Value((y_102263 - 0.085)), Value(0.16), Value(0.02), TX(17521), Value(0.0)}; invoke(t260180, NM(599), SITE(170092), t260181, uint32_t(6)); }); });
(void)({ const Value t260182 = p_102260; ({ const Value t260183[] = {Value(0.46), Value(y_102263), Value(0.095), TX(17505), G.INK22_5224, Value(0.003)}; invoke(t260182, NM(94), SITE(170093), t260183, uint32_t(6)); }); });
(void)({ const Value t260184 = p_102260; ({ const Value t260185[] = {Value(0.46), Value(y_102263), Value(0.072), TX(17506), TX(17507), Value(0.002)}; invoke(t260184, NM(94), SITE(170094), t260185, uint32_t(6)); }); });
(void)({ const Value t260186 = p_102260; ({ const Value t260187[] = {Value(0.46), Value(y_102263), Value(0.02), TX(1644), G.INK22_5224, Value(0.002)}; invoke(t260186, NM(94), SITE(170095), t260187, uint32_t(6)); }); });
(void)({ const Value t260188 = p_102260; ({ const Value t260189[] = {TX(17508), Value(0.46), Value((y_102263 - 0.05)), Value(0.03), TX(17243)}; invoke(t260188, NM(104), SITE(170096), t260189, uint32_t(5)); }); });
(void)({ const Value t260190 = p_102260; ({ const Value t260191[] = {Value(0.54), Value((y_102263 - 0.07)), Value(0.02), Value(0.012), TX(17323), G.INK22_5224, Value(0.001), Value(0.0014)}; invoke(t260190, NM(108), SITE(170097), t260191, uint32_t(8)); }); });
return undefined;
}
// photo 165243
Value w19743(const Call& c) { Globals& G = *now_; (void)c;     Value q2_102329 = c[0]; 
return ({ const Value t260383[] = {Value(0.62), Value(0.0), Value(function(w19744, "", 3, {}, 2)), made(SHAPE(2741), {listed({Value(214.0), Value(200.0), Value(176.0)}), listed({listed({Value(0.3), Value(0.3), Value(0.4), Value(0.3), listed({Value(255.0), Value(236.0), Value(196.0)}), Value(0.25)})}), Value(function(w19746, "live", 3, {}, 2))})}; call(G.FLAT2_5265, undefined, t260383, uint32_t(4)); });
}
// live 165270
Value w19746(const Call& c) { (void)c;     Value p_102344 = c[0]; Value t_102345 = c[1]; Value q3_102346 = c[2]; 
double a2_102347 = (0.1 + (0.32 * Jmod((num(t_102345) * 0.03), 1.6)));
(void)({ const Value t260441 = p_102344; ({ const Value t260442[] = {listed({listed({Value(a2_102347), Value(0.0)}), listed({Value((a2_102347 + 0.05)), Value(0.0)}), listed({Value((a2_102347 + 0.16)), get(q3_102346, NM(186), SITE(170208))}), listed({Value((a2_102347 + 0.11)), get(q3_102346, NM(186), SITE(170209))})}), TX(5773), Value(0.0)}; invoke(t260441, NM(584), SITE(170210), t260442, uint32_t(3)); }); });
return undefined;
}
// live 165279
Value w19749(const Call& c) { Globals& G = *now_; (void)c;     Value p_102352 = c[0]; Value t_102353 = c[1]; Value q3_102354 = c[2]; 
(void)({ const Value t260454[] = {p_102352, Value(1.22), Value(((num(get(q3_102354, NM(186), SITE(170216))) * 0.14) + 0.03)), TX(16981), Value(1.5)}; call(G.MUG_5283, undefined, t260454, uint32_t(5)); });
(void)({ const Value t260455[] = {p_102352, t_102353, Value(1.22), Value(((num(get(q3_102354, NM(186), SITE(170217))) * 0.14) + 0.2)), Value(3.0)}; call(G.steam3_5190, undefined, t260455, uint32_t(5)); });
(void)({ double t260459 = (num(({ const Value t260456[] = {q3_102354, Value(1.25)}; call(G.pit2_5270, undefined, t260456, uint32_t(2)); })) - 0.04); f5780(p_102352, TX(14326), 0.56, Value(t260459), 1.25, made(SHAPE(2742), {t_102353, TX(910), listed({Value(0.26), Value((-0.3))}), TX(4529), Value(function(w19750, "what", 2, {}, 2)), ({ const Value t260457 = q3_102354; ({ const Value t260458[] = {TX(14326), t_102353}; invoke(t260457, NM(2233), SITE(170218), t260458, uint32_t(2)); }); }), (equal(get(q3_102354, NM(901), SITE(170219)), TX(7711)) ? TX(26) : ((Jmod(num(t_102353), 8.0) > 4.0) ? TX(2623) : TX(26))), TX(4502)})); });
return undefined;
}
// live 165296
Value w19754(const Call& c) { Globals& G = *now_; (void)c;     Value p_102363 = c[0]; Value t_102364 = c[1]; Value q3_102365 = c[2]; 
double y_102366 = ((num(get(q3_102365, NM(186), SITE(170231))) / 2.0) - 0.12); Value took_102367 = (equal(get(q3_102365, NM(901), SITE(170232)), TX(631)) ? ({ const Value t260484[] = {({ const Value t260485[] = {q3_102365, t_102364}; call(G.now3_5272, undefined, t260485, uint32_t(2)); }), Value(0.2), Value(0.8)}; call(G.st3_5129, undefined, t260484, uint32_t(3)); }) : Value(0.0));
(void)({ const Value t260486 = p_102363; ({ const Value t260487[] = {listed({listed({Value(0.26), Value((y_102366 - 0.02))}), listed({Value(0.5), Value((y_102366 - 0.02))}), listed({Value(0.5), Value((y_102366 + 0.02))}), listed({Value(0.3), Value((y_102366 + 0.02))}), listed({Value(0.3), Value((y_102366 + 0.2))}), listed({Value(0.26), Value((y_102366 + 0.2))})}), ({ const Value t260488 = p_102363; ({ const Value t260489[] = {Value(0.26), Value(0.0), Value(0.5), Value(0.0), listed({Value(0.0), TX(4019)}), listed({Value(0.5), TX(4569)}), listed({Value(1.0), TX(3900)})}; invoke(t260488, NM(201), SITE(170233), t260489, uint32_t(7)); }); }), G.INK22_5224, Value(0.003)}; invoke(t260486, NM(584), SITE(170234), t260487, uint32_t(4)); }); });
(void)({ const Value t260490 = p_102363; ({ const Value t260491[] = {listed({listed({Value(0.3), Value((y_102366 + 0.02))}), listed({Value(0.36), Value((y_102366 + 0.02))}), listed({Value(0.3), Value((y_102366 + 0.08))})}), TX(17573), G.INK22_5224, Value(0.002)}; invoke(t260490, NM(584), SITE(170235), t260491, uint32_t(4)); }); });
(void)({ const Value t260492 = p_102363; ({ const Value t260493[] = {Value(0.33), Value((y_102366 + 0.1)), Value(0.22), Value(0.03), ({ const Value t260494 = p_102363; ({ const Value t260495[] = {Value(0.0), Value((y_102366 + 0.1)), Value(0.0), Value((y_102366 + 0.13)), listed({Value(0.0), TX(4019)}), listed({Value(0.5), TX(17574)}), listed({Value(1.0), TX(4019)})}; invoke(t260494, NM(201), SITE(170236), t260495, uint32_t(7)); }); }), G.INK22_5224, Value(0.004), Value(0.003)}; invoke(t260492, NM(108), SITE(170237), t260493, uint32_t(8)); }); });
for (Walk t260496(listed({listed({Value(0.28), Value((y_102366 + 0.16))}), listed({Value(0.28), Value((y_102366 + 0.06))}), listed({Value(0.36), Value(y_102366)}), listed({Value(0.46), Value(y_102366)})})); t260496.next();) { const Value t260497 = listOf(t260496.now()); Value a2_102368 = element(t260497, 0.0); Value b_102369 = element(t260497, 1.0);
{
(void)({ const Value t260498 = p_102363; ({ const Value t260499[] = {a2_102368, b_102369, Value(0.0085), TX(17574), G.INK22_5224, Value(0.0016)}; invoke(t260498, NM(94), SITE(170238), t260499, uint32_t(6)); }); });
(void)({ const Value t260500 = p_102363; ({ const Value t260501[] = {Value((num(a2_102368) - 0.002)), add(b_102369, Value(0.002)), Value(0.003), TX(259), Value(0.0)}; invoke(t260500, NM(94), SITE(170239), t260501, uint32_t(5)); }); });
}
}
(void)({ const Value t260502 = p_102363; ({ const Value t260503[] = {Value(0.36), Value((y_102366 + 0.02)), Value(0.15), Value(0.26), TX(16930), G.INK22_5224, Value(0.02), Value(0.003)}; invoke(t260502, NM(108), SITE(170240), t260503, uint32_t(8)); }); });
(void)({ const Value t260504 = p_102363; ({ const Value t260505[] = {Value(0.375), Value((y_102366 + 0.03)), Value(0.02), Value(0.23), TX(4325), Value(0.0)}; invoke(t260504, NM(108), SITE(170241), t260505, uint32_t(6)); }); });
(void)({ const Value t260506 = p_102363; ({ const Value t260507[] = {Value(0.365), Value((y_102366 + 0.25)), Value(0.14), Value(0.02), TX(1644), G.INK22_5224, Value(0.004), Value(0.002)}; invoke(t260506, NM(108), SITE(170242), t260507, uint32_t(8)); }); });
(void)({ const Value t260508 = p_102363; ({ const Value t260509[] = {Value(0.385), Value((y_102366 + 0.27)), Value(0.1), Value(0.06), TX(1644), G.INK22_5224, Value(0.012), Value(0.003)}; invoke(t260508, NM(108), SITE(170243), t260509, uint32_t(8)); }); });
(void)({ const Value t260510 = p_102363; ({ const Value t260511[] = {Value(0.33), Value((y_102366 + 0.1)), Value(0.06), Value(0.03), TX(1644), Value(0.0)}; invoke(t260510, NM(108), SITE(170244), t260511, uint32_t(6)); }); });
(void)({ const Value t260512[] = {p_102363, Value((0.63 + (0.02 * num(took_102367)))), Value(((y_102366 - 0.02) + (0.09 * num(took_102367)))), TX(1644), Value(0.9)}; call(G.MUG_5283, undefined, t260512, uint32_t(5)); });
if (truthy(took_102367)) {
(void)({ double t260514 = ((y_102366 + 0.03) + (0.09 * num(took_102367))); f5788(p_102363, TX(4529), Value(0.82), Value(t260514), Value(0.05), 0.9, ({ Obj* t260513 = object(2); copyInto(t260513, get(G.CUFF_5275, NM(2009), SITE(170245))); t260513->put(NM(96), Value((-1.0))); Value{t260513}; })); });
}
(void)({ const Value t260515[] = {p_102363, t_102364, Value(0.63), Value(((y_102366 + 0.09) + (0.09 * num(took_102367)))), Value(4.0)}; call(G.steam3_5190, undefined, t260515, uint32_t(5)); });
return undefined;
}
// live 165707
Value w19843(const Call& c) { Globals& G = *now_; (void)c;     Value p_102639 = c[0]; Value t_102640 = c[1]; Value q3_102641 = c[2]; 
double j_102642 = (truthy(get(q3_102641, NM(502), SITE(170521))) ? 0.0 : ({ double t261117 = (std::fabs(num(({ const Value t261115[] = {Value((num(t_102640) * 7.0))}; call(G.sin11_5227, undefined, t261115, uint32_t(1)); }))) * 0.012); (t261117 * (0.6 + (0.4 * num(({ const Value t261116[] = {Value((num(t_102640) * 0.9))}; call(G.sin11_5227, undefined, t261116, uint32_t(1)); }))))); }));
(void)({ double t261121 = ((num(({ const Value t261118[] = {q3_102641, Value(1.2)}; call(G.pit2_5270, undefined, t261118, uint32_t(2)); })) - 0.12) + j_102642); f5780(p_102639, TX(2438), 0.54, Value(t261121), 1.2, made(SHAPE(2758), {t_102640, TX(910), listed({Value(0.44), Value((-0.3))}), listed({Value(0.06), Value((-0.46))}), listed({Value(0.46), Value((-0.26))}), TX(4529), TX(4529), Value(function(w19844, "what", 1, {}, 2)), TX(4503), ((Jmod(num(t_102640), 5.0) < 3.0) ? TX(4488) : TX(26)), Value((-0.12)), Value(1.0), ({ const Value t261119 = q3_102641; ({ const Value t261120[] = {TX(2438), t_102640}; invoke(t261119, NM(2233), SITE(170522), t261120, uint32_t(2)); }); }), Value(!truthy(get(q3_102641, NM(502), SITE(170523)))), Value(0.0)})); });
(void)({ const Value t261122 = p_102639; ({ const Value t261123[] = {Value((-0.1)), Value((-0.1)), Value(2.0), Value((num(get(q3_102641, NM(186), SITE(170524))) * 0.16)), TX(17537), G.INK22_5224, Value(0.0), Value(0.005)}; invoke(t261122, NM(108), SITE(170525), t261123, uint32_t(8)); }); });
(void)({ const Value t261124 = p_102639; ({ const Value t261125[] = {Value((-0.1)), Value(((num(get(q3_102641, NM(186), SITE(170526))) * 0.16) - 0.12)), Value(2.0), Value(0.014), TX(5389), Value(0.0)}; invoke(t261124, NM(108), SITE(170527), t261125, uint32_t(6)); }); });
return undefined;
}
// constructor 166256
Value w19934(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value el2_102856 = c[0]; Value app_102857 = c[1]; 
(void)({ const Value t261790 = el2_102856; set(self, NM(298), t261790, SITE(171170)); t261790; });
(void)({ const Value t261791 = app_102857; set(self, NM(3402), t261791, SITE(171171)); t261791; });
(void)({ Value t261793 = ({ const Value t261792 = get(app_102857, NM(240), SITE(171172)); truthy(t261792) ? t261792 : get(app_102857, NM(1376), SITE(171173)); }); f4780(t261793, get(app_102857, NM(3868), SITE(171174))); });
(void)({ const Value t261794[] = {G.own6_4155}; call(G.useNames_4420, undefined, t261794, uint32_t(1)); });
(void)({ const Value t261801 = ({ const Value t261799 = ({ const Value t261797 = ({ const Value t261795[] = {({ const Value t261796[] = {TX(17737), TX(13119)}; construct(global(NM(3130), SITE(171176)), t261796, uint32_t(2)); })}; call(global(NM(1190), SITE(171175)), undefined, t261795, uint32_t(1)); }); ({ const Value t261798[] = {Value(function(w19935, "", 1, {}, 2))}; invoke(t261797, NM(1201), SITE(171177), t261798, uint32_t(1)); }); }); ({ const Value t261800[] = {Value(function(w19936, "", 1, {}, 2))}; invoke(t261799, NM(1201), SITE(171178), t261800, uint32_t(1)); }); }); ({ const Value t261802[] = {Value(function(w19937, "", 0, {}, 2))}; invoke(t261801, NM(2404), SITE(171179), t261802, uint32_t(1)); }); });
(void)({ const Value t261803 = listed({TX(2793)}); set(self, NM(6), t261803, SITE(171180)); t261803; });
(void)({ const Value t261804 = Value(object()); set(self, NM(1797), t261804, SITE(171181)); t261804; });
if (!truthy(({ const Value t261805 = global(NM(31), SITE(171182)); ({ const Value t261806[] = {TX(17738)}; invoke(t261805, NM(3901), SITE(171183), t261806, uint32_t(1)); }); }))) {
{
Value s2_102860 = ({ const Value t261807 = global(NM(31), SITE(171184)); ({ const Value t261808[] = {TX(17739)}; invoke(t261807, NM(604), SITE(171185), t261808, uint32_t(1)); }); });
(void)({ const Value t261809 = TX(17738); set(s2_102860, NM(1), t261809, SITE(171186)); t261809; });
(void)({ const Value t261817 = ({ Value t261816 = ({ Value t261815 = ({ Value t261814 = ({ Value t261813 = ({ Value t261812 = ({ Value t261811 = ({ Value t261810 = G.CSS8_5299; add(t261810, G.CSS_4986); }); add(t261811, G.CSS2_5034); }); add(t261812, G.CSS3_5109); }); add(t261813, G.CSS4_5140); }); add(t261814, G.CSS5_5165); }); add(t261815, G.CSS6_5179); }); add(t261816, G.CSS7_5287); }); set(s2_102860, NM(2267), t261817, SITE(171187)); t261817; });
(void)({ const Value t261818 = get(global(NM(31), SITE(171188)), NM(520), SITE(171189)); ({ const Value t261819[] = {s2_102860}; invoke(t261818, NM(2301), SITE(171190), t261819, uint32_t(1)); }); });
}
}
(void)({ const Value t261821 = ({ const Value t261820[] = {app_102857}; construct(G.ShopView_4988, t261820, uint32_t(1)); }); set(self, NM(337), t261821, SITE(171191)); t261821; });
(void)({ const Value t261823 = ({ const Value t261822[] = {app_102857, el2_102856, get(get(self, NM(337), SITE(171192)), NM(884), SITE(171193))}; construct(G.FilmView_5037, t261822, uint32_t(3)); }); set(self, NM(489), t261823, SITE(171194)); t261823; });
(void)({ const Value t261826 = ({ const Value t261824[] = {({ Obj* t261825 = object(3); copyInto(t261825, app_102857); t261825->put(NM(1643), G.h3_5297); t261825->put(NM(884), get(get(self, NM(337), SITE(171195)), NM(884), SITE(171196))); Value{t261825}; }), Value(function(w19938, "", 1, {self}, 2))}; construct(G.FirstEvening_5122, t261824, uint32_t(2)); }); set(self, NM(3902), t261826, SITE(171197)); t261826; });
(void)({ const Value t261829 = ({ const Value t261827[] = {({ Obj* t261828 = object(2); copyInto(t261828, app_102857); t261828->put(NM(884), get(get(self, NM(337), SITE(171198)), NM(884), SITE(171199))); Value{t261828}; })}; construct(G.LastWeek_5169, t261827, uint32_t(1)); }); set(self, NM(65), t261829, SITE(171200)); t261829; });
(void)({ const Value t261832 = ({ const Value t261830[] = {({ Obj* t261831 = object(2); copyInto(t261831, app_102857); t261831->put(NM(884), get(get(self, NM(337), SITE(171201)), NM(884), SITE(171202))); Value{t261831}; })}; construct(G.WeekCard_5209, t261830, uint32_t(1)); }); set(self, NM(921), t261832, SITE(171203)); t261832; });
(void)({ const Value t261835 = ({ const Value t261833[] = {({ Obj* t261834 = object(3); copyInto(t261834, app_102857); t261834->put(NM(884), get(get(self, NM(337), SITE(171204)), NM(884), SITE(171205))); t261834->put(NM(2224), Value(function(w19939, "count", 1, {el2_102856}, 2))); Value{t261834}; })}; construct(G.Tin_5147, t261833, uint32_t(1)); }); set(self, NM(1711), t261835, SITE(171206)); t261835; });
(void)({ const Value t261838 = ({ const Value t261836[] = {el2_102856, ({ Obj* t261837 = object(9); copyInto(t261837, app_102857); t261837->put(NM(1643), G.h3_5297); t261837->put(NM(884), get(get(self, NM(337), SITE(171207)), NM(884), SITE(171208))); t261837->put(NM(1942), Value(function(w19940, "ctx", 0, {self}, 2))); t261837->put(NM(827), Value(function(w19941, "me", 0, {self}, 2))); t261837->put(NM(1939), Value(function(w19942, "scene", 1, {self}, 2))); t261837->put(NM(1310), Value(function(w19943, "after", 2, {self}, 2))); t261837->put(NM(840), Value(function(w19944, "done", 2, {self}, 2))); t261837->put(NM(2220), Value(function(w19945, "closed", 0, {self}, 2))); Value{t261837}; })}; construct(G.StoryView_5289, t261836, uint32_t(2)); }); set(self, NM(2295), t261838, SITE(171209)); t261838; });
(void)({ const Value t261839 = get(el2_102856, NM(43), SITE(171210)); ({ const Value t261840[] = {TX(4388)}; invoke(t261839, NM(437), SITE(171211), t261840, uint32_t(1)); }); });
(void)({ const Value t261841 = el2_102856; ({ const Value t261842[] = {TX(4264), Value(function(w19946, "", 1, {self}, 2))}; invoke(t261841, NM(2307), SITE(171212), t261842, uint32_t(2)); }); });
(void)({ const Value t261843[] = {TX(17740), Value(function(w19947, "", 0, {el2_102856, self}, 2))}; call(global(NM(2307), SITE(171213)), undefined, t261843, uint32_t(2)); });
for (Walk t261844(listed({TX(4660), TX(4662), TX(4663), TX(17741)})); t261844.next();) { Value n3_102872 = t261844.now();
(void)({ const Value t261845 = el2_102856; ({ const Value t261846[] = {n3_102872, Value(function(w19948, "", 1, {n3_102872, app_102857}, 2)), Value(true)}; invoke(t261845, NM(2307), SITE(171214), t261846, uint32_t(3)); }); });
}
return self;
}
// quiet 166345
Value w19954(const Call& c) { (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;    
if (truthy(get(self, NM(81), SITE(171303)))) {
{
(void)({ const Value t261934 = null; set(self, NM(81), t261934, SITE(171304)); t261934; });
(void)({ Value t261936; t261936 = ({ const Value t261937 = get(self, NM(3402), SITE(171305)); const Value t261938 = get(t261937, NM(1919), SITE(171306)); if (t261938.none()) goto L261935; ({ const Value t261939[] = {null}; call(t261938, t261937, t261939, uint32_t(1)); }); }); L261935: t261936; });
}
}
return undefined;
}
// function 166544
Value w19976(const Call& c) { (void)c;   const Value c2_102914 = c.fn->held_()[0];  Value x_102920 = c[0]; 
return Value(({ Value t262218 = get(x_102920, NM(1), SITE(171614)); equal(t262218, get(c2_102914, NM(391), SITE(171615))); }));
}
// row 166673
Value w20004(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value c2_102981 = c[0]; 
double n3_102982 = (num(({ const Value t262457 = get(self, NM(73), SITE(171916)); ({ const Value t262458[] = {c2_102981}; invoke(t262457, NM(5), SITE(171917), t262458, uint32_t(1)); }); })) - 1.0); Value sure3_102983 = ({ const Value t262462 = get(c2_102981, NM(904), SITE(171918)); !truthy(t262462) ? t262462 : Value(({ Value t262461 = get(self, NM(273), SITE(171919)); equal(t262461, ({ const Value t262459 = global(NM(2406), SITE(171920)); ({ const Value t262460[] = {get(c2_102981, NM(904), SITE(171921))}; invoke(t262459, NM(2407), SITE(171922), t262460, uint32_t(1)); }); })); })); }); Value t_102984 = ({ const Value t262464 = listed({({ const Value t262463[] = {c2_102981}; call(G.sum4_5300, undefined, t262463, uint32_t(1)); }), (truthy(get(c2_102981, NM(1908), SITE(171925))) ? glue({get(c2_102981, NM(1908), SITE(171923)), TX(2851), (less(get(c2_102981, NM(1908), SITE(171924)), Value(1.0), 1) ? TX(484) : TX(26))}) : TX(26))}); ({ const Value t262465[] = {global(NM(481), SITE(171926))}; invoke(t262464, NM(4), SITE(171927), t262465, uint32_t(1)); }); });
if (!looseEqual(get(c2_102981, NM(766), SITE(171928)), null)) {
return glue({TX(17783), ({ const Value t262466 = self; ({ const Value t262467[] = {({ Obj* t262468 = object(2); copyInto(t262468, c2_102981); t262468->put(NM(766), null); Value{t262468}; })}; invoke(t262466, NM(1364), SITE(171929), t262467, uint32_t(1)); }); }), TX(17784), get(c2_102981, NM(766), SITE(171930)), TX(17785)});
}
return glue({TX(17786), (truthy(sure3_102983) ? TX(14252) : TX(26)), TX(17787), Value(n3_102982), TX(13714), (truthy(get(c2_102981, NM(835), SITE(171931))) ? TX(13715) : TX(26)), TX(17788), (truthy(sure3_102983) ? TX(17789) : ({ const Value t262469[] = {get(c2_102981, NM(1903), SITE(171932))}; call(G.h3_5297, undefined, t262469, uint32_t(1)); })), TX(16697), (truthy(element(t_102984, 0.0)) ? ({ const Value t262470[] = {element(t_102984, 0.0)}; call(G.h3_5297, undefined, t262470, uint32_t(1)); }) : TX(26)), (truthy(element(t_102984, 1.0)) ? glue({TX(4629), element(t_102984, 1.0), TX(17790)}) : TX(26)), (truthy(get(c2_102981, NM(484), SITE(171933))) ? TX(17791) : TX(26)), TX(16698), (truthy(({ const Value t262473 = get(c2_102981, NM(835), SITE(171936)); truthy(t262473) ? t262473 : get(c2_102981, NM(456), SITE(171937)); })) ? glue({TX(17716), ({ const Value t262471[] = {({ const Value t262472 = get(c2_102981, NM(835), SITE(171934)); truthy(t262472) ? t262472 : get(c2_102981, NM(456), SITE(171935)); })}; call(G.h3_5297, undefined, t262471, uint32_t(1)); }), TX(17702)}) : TX(26)), TX(4687)});
}
// pits 166743
Value w20040(const Call& c) { Globals& G = *now_; (void)c; Value self = c.self; const Value fresh = c.fresh; (void)fresh; (void)self;   Value v_103056 = c[0]; 
Value e_103057 = get(get(self, NM(64), SITE(172182)), NM(1985), SITE(172183)); Value out9_103058 = listed({({ const Value t262721 = self; invoke(t262721, NM(2024), SITE(172184), nullptr, uint32_t(0)); })}); Value main_103059 = ({ const Value t262726 = ({ const Value t262724 = ({ const Value t262722 = get(v_103056, NM(1906), SITE(172185)); ({ const Value t262723[] = {Value(function(w20041, "", 1, {}, 2))}; invoke(t262722, NM(4), SITE(172186), t262723, uint32_t(1)); }); }); ({ const Value t262725[] = {Value(function(w20042, "", 1, {}, 2))}; invoke(t262724, NM(452), SITE(172187), t262725, uint32_t(1)); }); }); ({ const Value t262727[] = {Value(function(w20043, "", 1, {}, 2))}; invoke(t262726, NM(332), SITE(172188), t262727, uint32_t(1)); }); });
if (truthy(get(v_103056, NM(60), SITE(172189)))) {
(void)({ const Value t262728 = out9_103058; ({ const Value t262729[] = {glue({TX(17834), ({ const Value t262730[] = {get(v_103056, NM(60), SITE(172190))}; call(G.h3_5297, undefined, t262730, uint32_t(1)); }), TX(4684)})}; invoke(t262728, NM(5), SITE(172191), t262729, uint32_t(1)); }); });
}
Value say5_103060 = (truthy(({ const Value t262733 = ({ const Value t262731 = listed({TX(3219), TX(3228), TX(3230)}); ({ const Value t262732[] = {get(e_103057, NM(1731), SITE(172194))}; invoke(t262731, NM(249), SITE(172195), t262732, uint32_t(1)); }); }); truthy(t262733) ? t262733 : get(e_103057, NM(2063), SITE(172196)); })) ? get(e_103057, NM(2063), SITE(172192)) : get(e_103057, NM(2062), SITE(172193)));
if (truthy(({ const Value t262734 = say5_103060; !truthy(t262734) ? t262734 : get(e_103057, NM(2049), SITE(172197)); }))) {
(void)({ const Value t262735 = out9_103058; ({ const Value t262736[] = {({ const Value t262737 = self; ({ const Value t262738[] = {get(e_103057, NM(2049), SITE(172198)), say5_103060}; invoke(t262737, NM(193), SITE(172199), t262738, uint32_t(2)); }); })}; invoke(t262735, NM(5), SITE(172200), t262736, uint32_t(1)); }); });
}
(void)({ const Value t262739 = out9_103058; ({ const Value t262740[] = {({ const Value t262741 = self; ({ const Value t262742[] = {({ const Value t262743 = get(v_103056, NM(1905), SITE(172201)); ({ const Value t262744[] = {Value(function(w20044, "", 1, {}, 2))}; invoke(t262743, NM(4), SITE(172202), t262744, uint32_t(1)); }); })}; invoke(t262741, NM(1905), SITE(172203), t262742, uint32_t(1)); }); })}; invoke(t262739, NM(5), SITE(172204), t262740, uint32_t(1)); }); });
if (truthy(({ const Value t262745 = listed({TX(3219), TX(3228), TX(3230)}); ({ const Value t262746[] = {get(e_103057, NM(1731), SITE(172205))}; invoke(t262745, NM(249), SITE(172206), t262746, uint32_t(1)); }); }))) {
{
Value l_103067 = get(element(get(v_103056, NM(1906), SITE(172207)), 0.0), NM(1902), SITE(172208)); Value m3_103068 = ({ const Value t262749 = ({ const Value t262747 = l_103067; ({ const Value t262748[] = {Value(function(w20045, "", 1, {}, 2))}; invoke(t262747, NM(332), SITE(172209), t262748, uint32_t(1)); }); }); truthy(t262749) ? t262749 : element(l_103067, 0.0); }); Value o_103069 = ({ const Value t262750 = l_103067; ({ const Value t262751[] = {Value(function(w20046, "", 1, {m3_103068}, 2))}; invoke(t262750, NM(4), SITE(172210), t262751, uint32_t(1)); }); });
return made(SHAPE(2784), {get(v_103056, NM(1888), SITE(172211)), get(e_103057, NM(18), SITE(172212)), ({ const Value t262752 = out9_103058; ({ const Value t262753[] = {TX(26)}; invoke(t262752, NM(42), SITE(172213), t262753, uint32_t(1)); }); }), ({ Value t262762 = ({ const Value t262756 = ({ const Value t262754 = o_103069; ({ const Value t262755[] = {Value(function(w20047, "", 1, {self}, 2))}; invoke(t262754, NM(41), SITE(172214), t262755, uint32_t(1)); }); }); ({ const Value t262757[] = {TX(26)}; invoke(t262756, NM(42), SITE(172215), t262757, uint32_t(1)); }); }); add(t262762, ({ const Value t262758 = self; ({ const Value t262759[] = {m3_103068, ((equal(element(get(m3_103068, NM(904), SITE(172217)), 0.0), TX(3221)) && !truthy(({ const Value t262760 = regex(TX(25), ""); ({ const Value t262761[] = {get(m3_103068, NM(456), SITE(172218))}; invoke(t262760, NM(196), SITE(172219), t262761, uint32_t(1)); }); }))) ? TX(26) : get(m3_103068, NM(456), SITE(172216)))}; invoke(t262758, NM(1912), SITE(172220), t262759, uint32_t(2)); }); })); })});
}
}
Value foot7_103061 = TX(26);
Value home2_103062 = ({ const Value t262765 = ({ const Value t262763 = get(v_103056, NM(1906), SITE(172221)); ({ const Value t262764[] = {Value(function(w20048, "", 1, {}, 2))}; invoke(t262763, NM(452), SITE(172222), t262764, uint32_t(1)); }); }); ({ const Value t262766[] = {Value(function(w20049, "", 1, {}, 2))}; invoke(t262765, NM(332), SITE(172223), t262766, uint32_t(1)); }); });
for (Walk t262767(get(v_103056, NM(1906), SITE(172224))); t262767.next();) { Value g_103075 = t262767.now();
{
if (truthy(get(g_103075, NM(2004), SITE(172225)))) {
{
(void)({ const Value t262769 = self; Value t262768 = get(t262769, NM(2004), SITE(172226)); if (t262768.none()) { t262768 = ({ const Value t262773 = get(({ const Value t262772 = ({ const Value t262770 = get(g_103075, NM(1902), SITE(172228)); ({ const Value t262771[] = {Value(function(w20050, "", 1, {}, 2))}; invoke(t262770, NM(332), SITE(172229), t262771, uint32_t(1)); }); }); truthy(t262772) ? t262772 : Value(object()); }), NM(2004), SITE(172230)); !t262773.none() ? t262773 : get(get(g_103075, NM(2004), SITE(172231)), NM(475), SITE(172232)); }); set(t262769, NM(2004), t262768, SITE(172227)); } t262768; });
Value q2_103077 = get(self, NM(2004), SITE(172233)); Value near13_103078 = ({ const Value t262774 = get(g_103075, NM(1902), SITE(172234)); ({ const Value t262775[] = {Value(function(w20051, "", 2, {q2_103077}, 2))}; invoke(t262774, NM(478), SITE(172235), t262775, uint32_t(1)); }); });
(void)({ const Value t262776 = out9_103058; ({ const Value t262777[] = {glue({TX(17847), ({ const Value t262778[] = {get(g_103075, NM(60), SITE(172236))}; call(G.h3_5297, undefined, t262778, uint32_t(1)); }), TX(17848), ({ const Value t262779 = q2_103077; ({ const Value t262780[] = {Value(2.0)}; invoke(t262779, NM(157), SITE(172237), t262780, uint32_t(1)); }); }), TX(17849), ({ const Value t262783 = ({ const Value t262781 = get(g_103075, NM(1902), SITE(172238)); ({ const Value t262782[] = {Value(function(w20052, "", 1, {q2_103077}, 2))}; invoke(t262781, NM(41), SITE(172239), t262782, uint32_t(1)); }); }); ({ const Value t262784[] = {TX(26)}; invoke(t262783, NM(42), SITE(172240), t262784, uint32_t(1)); }); }), TX(17850), ({ const Value t262785[] = {get(near13_103078, NM(456), SITE(172241))}; call(G.h3_5297, undefined, t262785, uint32_t(1)); }), TX(17851)})}; invoke(t262776, NM(5), SITE(172242), t262777, uint32_t(1)); }); });
(void)(foot7_103061 = glue({TX(17852), (truthy(main_103059) ? TX(17853) : TX(4641)), TX(17854), ({ const Value t262786 = q2_103077; ({ const Value t262787[] = {Value(2.0)}; invoke(t262786, NM(157), SITE(172243), t262787, uint32_t(1)); }); }), TX(17855), (truthy(main_103059) ? ({ const Value t262788 = self; ({ const Value t262789[] = {main_103059, TX(17856)}; invoke(t262788, NM(1912), SITE(172244), t262789, uint32_t(2)); }); }) : TX(26))}));
continue;
}
}
if (!looseEqual(get(g_103075, NM(92), SITE(172245)), null)) {
{
(void)({ const Value t262790 = out9_103058; ({ const Value t262791[] = {glue({TX(17857), ({ const Value t262792[] = {g_103075}; call(G.pic_5290, undefined, t262792, uint32_t(1)); }), TX(17858), ({ const Value t262793[] = {get(g_103075, NM(1888), SITE(172246))}; call(G.h3_5297, undefined, t262793, uint32_t(1)); }), TX(17817), ({ const Value t262794[] = {get(g_103075, NM(60), SITE(172247))}; call(G.h3_5297, undefined, t262794, uint32_t(1)); }), TX(17851)})}; invoke(t262790, NM(5), SITE(172248), t262791, uint32_t(1)); }); });
continue;
}
}
Value l_103076 = ({ const Value t262795 = get(g_103075, NM(1902), SITE(172249)); ({ const Value t262796[] = {Value(function(w20053, "", 1, {main_103059, home2_103062}, 2))}; invoke(t262795, NM(4), SITE(172250), t262796, uint32_t(1)); }); });
if (truthy(get(g_103075, NM(2066), SITE(172251)))) {
{
(void)({ const Value t262797 = out9_103058; ({ const Value t262798[] = {({ const Value t262799 = self; ({ const Value t262800[] = {TX(2631), TX(17859), TX(26), TX(26), Value(function(w20054, "", 0, {l_103076, self}, 2))}; invoke(t262799, NM(3914), SITE(172252), t262800, uint32_t(5)); }); })}; invoke(t262797, NM(5), SITE(172253), t262798, uint32_t(1)); }); });
continue;
}
}
if (truthy(({ const Value t262806 = get(g_103075, NM(1888), SITE(172254)); !truthy(t262806) ? t262806 : ({ const Value t262805 = lengthOf(l_103076, SITE(172255)); truthy(t262805) ? t262805 : ({ const Value t262804 = ({ const Value t262803 = get(g_103075, NM(60), SITE(172256)); !truthy(t262803) ? t262803 : ({ const Value t262801 = get(g_103075, NM(1902), SITE(172257)); ({ const Value t262802[] = {main_103059}; invoke(t262801, NM(249), SITE(172258), t262802, uint32_t(1)); }); }); }); !truthy(t262804) ? t262804 : Value(less(lengthOf(get(v_103056, NM(1906), SITE(172259)), SITE(172260)), Value(5.0), 0)); }); }); }))) {
(void)({ const Value t262807 = out9_103058; ({ const Value t262808[] = {({ const Value t262809 = self; ({ const Value t262810[] = {g_103075, l_103076}; invoke(t262809, NM(212), SITE(172261), t262810, uint32_t(2)); }); })}; invoke(t262807, NM(5), SITE(172262), t262808, uint32_t(1)); }); });
}
}
}
if (truthy(({ const bool t262811 = !truthy(foot7_103061); !t262811 ? Value(t262811) : main_103059; }))) {
(void)(foot7_103061 = ({ const Value t262812 = self; ({ const Value t262813[] = {main_103059}; invoke(t262812, NM(1912), SITE(172263), t262813, uint32_t(1)); }); }));
}
return made(SHAPE(2784), {get(v_103056, NM(1888), SITE(172264)), ({ const Value t262814[] = {get(self, NM(64), SITE(172265))}; call(G.dayOf3_4617, undefined, t262814, uint32_t(1)); }), ({ Value t262819 = ({ const Value t262815 = out9_103058; ({ const Value t262816[] = {TX(26)}; invoke(t262815, NM(42), SITE(172266), t262816, uint32_t(1)); }); }); add(t262819, (truthy(home2_103062) ? glue({TX(17806), ({ const Value t262817 = self; ({ const Value t262818[] = {home2_103062}; invoke(t262817, NM(1364), SITE(172267), t262818, uint32_t(1)); }); }), TX(4638)}) : TX(26))); }), foot7_103061});
}
// function 166748
Value w20044(const Call& c) { (void)c;     Value f3_103066 = c[0]; 
return Value(!equal(element(f3_103066, 0.0), TX(3508)));
}
// function 166793
Value w20064(const Call& c) { (void)c;      
return TX(26);
}
// function 168096
Value w20257(const Call& c) { (void)c;      
return f5867();
}
// controls 168803
Value w20412(const Call& c) { Globals& G = *now_; (void)c;      
return made(SHAPE(2804), {get(get(G.S36_5332, NM(2314), SITE(174213)), NM(37), SITE(174214)), get(get(G.S36_5332, NM(2314), SITE(174215)), NM(183), SITE(174216)), ({ const Value t264874 = get(G.S36_5332, NM(2321), SITE(174217)); truthy(t264874) ? t264874 : Value(Jmax(1.0, num(get(get(G.S36_5332, NM(2279), SITE(174218)), NM(212), SITE(174219))))); }), (truthy(get(G.pad_5533, NM(81), SITE(174234))) ? made(SHAPE(2805), {({ const Value t264875 = G.pad_5533; ({ const Value t264876[] = {get(get(G.pad_5533, NM(41), SITE(174220)), NM(1863), SITE(174221))}; invoke(t264875, NM(18), SITE(174222), t264876, uint32_t(1)); }); }), ({ const Value t264877 = G.pad_5533; ({ const Value t264878[] = {get(get(G.pad_5533, NM(41), SITE(174223)), NM(515), SITE(174224))}; invoke(t264877, NM(18), SITE(174225), t264878, uint32_t(1)); }); }), ({ const Value t264879 = G.pad_5533; ({ const Value t264880[] = {get(get(G.pad_5533, NM(41), SITE(174226)), NM(1813), SITE(174227))}; invoke(t264879, NM(18), SITE(174228), t264880, uint32_t(1)); }); }), ({ const Value t264881 = G.pad_5533; ({ const Value t264882[] = {get(get(G.pad_5533, NM(41), SITE(174229)), NM(616), SITE(174230))}; invoke(t264881, NM(18), SITE(174231), t264882, uint32_t(1)); }); })}) : (truthy(get(({ const Value t264883[] = {TX(18427)}; call(global(NM(3932), SITE(174232)), undefined, t264883, uint32_t(1)); }), NM(2315), SITE(174233))) ? made(SHAPE(2805), {TX(18410), TX(7618), TX(1624), TX(6462)}) : null))});
}
// blip 168808
Value w20417(const Call& c) { Globals& G = *now_; (void)c;     Value on13_103543 = c[0]; 
return ({ const Value t264893 = G.runs4_5516; ({ const Value t264894[] = {on13_103543}; invoke(t264893, NM(3905), SITE(174240), t264894, uint32_t(1)); }); });
}
void endOf25() {}
extern const Place PLACES25[] = {{(const void*)w14, "roadshape.js:74 function"},
{(const void*)f169, "germanyview.js:113 has8"},
{(const void*)f246, "germanyland.js:113 townhouse"},
{(const void*)w276, "road.js:72 function"},
{(const void*)f398, "road.js:208 list4"}, {(const void*)w398, "road.js:208 list4"},
{(const void*)w593, "figure.js:203 pan"},
{(const void*)w759, "roadstop.js:20 function"},
{(const void*)f789, "roadstop.js:72 price"}, {(const void*)w789, "roadstop.js:72 price"},
{(const void*)w838, "restplace.js:71 function"},
{(const void*)f842, "restplace.js:78 shade2"},
{(const void*)w882, "stationlocal.js:64 function"},
{(const void*)w918, "stationlocal.js:91 function"},
{(const void*)g955, "stationlocal.js:115 function"}, {(const void*)w955, "stationlocal.js:115 function"},
{(const void*)g979, "stationlocal.js:124 function"}, {(const void*)w979, "stationlocal.js:124 function"},
{(const void*)g1019, "stationlocal.js:149 function"}, {(const void*)w1019, "stationlocal.js:149 function"},
{(const void*)w1071, "stationwild.js:19 function"},
{(const void*)w1115, "stationwild.js:39 function"},
{(const void*)w1252, "stationrest.js:63 function"},
{(const void*)g1296, "stationmoonrest.js:31 function"}, {(const void*)w1296, "stationmoonrest.js:31 function"},
{(const void*)w1313, "stationmoonrest.js:40 function"},
{(const void*)f1456, "africabeasts.js:97 neck"},
{(const void*)w1461, "africabeasts.js:102 function"},
{(const void*)w1512, "carpipes.js:24 function"},
{(const void*)f1535, "carart.js:1216 windows"},
{(const void*)w1633, "carart.js:1419 function"},
{(const void*)f1683, "clouds.js:204 high4"},
{(const void*)f1692, "clouds.js:255 valley2"},
{(const void*)w1765, "roadcut.js:44 function"},
{(const void*)w1809, "roadpaint.js:41 function"},
{(const void*)f1812, "roadpaint.js:46 e1"}, {(const void*)w1812, "roadpaint.js:46 e1"},
{(const void*)f1860, "roadpaint.js:82 run9"},
{(const void*)w1902, "light.js:128 function"},
{(const void*)f2011, "roadview.js:431 top2"},
{(const void*)f2037, "roadview.js:484 fill"}, {(const void*)w2037, "roadview.js:484 fill"},
{(const void*)f2083, "roadview.js:594 w2"},
{(const void*)w2322, "tow.js:9 function"},
{(const void*)w2408, "nevadaland.js:66 function"},
{(const void*)f2451, "nevadaland.js:164 stucco"},
{(const void*)w2479, "nevadasights.js:168 function"},
{(const void*)w2536, "africalittles.js:16 function"},
{(const void*)f2685, "asiaview.js:166 tar"}, {(const void*)w2685, "asiaview.js:166 tar"},
{(const void*)w2863, "floridaview.js:343 function"},
{(const void*)w2895, "floridaplaces.js:116 function"},
{(const void*)f2991, "mooncity.js:66 t"},
{(const void*)w3044, "mooncity.js:118 function"},
{(const void*)f3177, "moonsky.js:71 guests"},
{(const void*)w3200, "moonlockview.js:90 function"},
{(const void*)w3267, "dreamview.js:88 function"},
{(const void*)f3272, "dreamview.js:96 W8"},
{(const void*)w3308, "japankit.js:154 function"},
{(const void*)f3339, "japantokyo.js:46 plan2"},
{(const void*)w3343, "japantokyo.js:51 function"},
{(const void*)w3375, "japantokyo.js:126 function"},
{(const void*)w3383, "japantokyo.js:135 function"},
{(const void*)w3465, "japantowns.js:20 function"},
{(const void*)f3484, "japantowns.js:45 bathhouse"},
{(const void*)w3527, "japansights.js:90 function"},
{(const void*)w3675, "bridges.js:30 function"},
{(const void*)w3687, "bridges.js:42 function"},
{(const void*)f3719, "sites.js:300 layout2"},
{(const void*)w3739, "sites.js:320 function"},
{(const void*)w3854, "form3.js:126 function"},
{(const void*)w3903, "form3.js:117 function"},
{(const void*)f4015, "cast.js:52 box10"},
{(const void*)f4109, "tokyo.js:16 arches2"},
{(const void*)w4137, "cliffs.js:7 function"},
{(const void*)w4172, "skin.js:11 function"},
{(const void*)w4228, "solid.js:11 function"},
{(const void*)f4239, "solid.js:21 plain8"},
{(const void*)f4366, "solid.js:121 m4"}, {(const void*)w4366, "solid.js:121 m4"},
{(const void*)f4376, "solid.js:127 see3"},
{(const void*)w4416, "traffic.js:153 front"},
{(const void*)f4418, "traffic.js:156 screen3"},
{(const void*)f4664, "builder.js:14 shelf"},
{(const void*)f4669, "builder.js:14 next3"},
{(const void*)f4837, "career.js:360 slow4"},
{(const void*)w5054, "shoprudy.js:33 function"},
{(const void*)w5066, "shoprudy.js:39 function"},
{(const void*)f5099, "shopmarta.js:10 M7"},
{(const void*)w5127, "shopunder.js:26 at"},
{(const void*)w5211, "shopollie.js:132 function"},
{(const void*)f5231, "shopdrive.js:17 plan6"}, {(const void*)w5231, "shopdrive.js:17 plan6"},
{(const void*)w5235, "shopdrive.js:30 function"},
{(const void*)w5239, "shopdrive.js:32 function"},
{(const void*)w5281, "shophome.js:48 function"},
{(const void*)w5284, "shophome.js:48 function"},
{(const void*)w5328, "shophome.js:68 function"},
{(const void*)w5458, "shopshed.js:238 view"},
{(const void*)w5510, "shopshed.js:280 function"},
{(const void*)w5578, "shopacts.js:46 at"},
{(const void*)f5596, "shopacts.js:63 engineOut"}, {(const void*)w5596, "shopacts.js:63 engineOut"},
{(const void*)f5669, "shopvoice.js:30 seeded2"},
{(const void*)w5773, "shopfilm.js:59 function"},
{(const void*)w5821, "main.js:92 function"},
{(const void*)w5927, "report.js:27 start"},
{(const void*)w5957, "ready.js:14 off"},
{(const void*)w6020, "motion.js:138 tail"},
{(const void*)w6040, "draw.js:16 finer"},
{(const void*)w6210, "dials2.js:169 back"},
{(const void*)w6237, "dials2.js:238 back"},
{(const void*)w6280, "dials2.js:346 live"},
{(const void*)w6323, "dials2.js:442 live"},
{(const void*)w6416, "dials.js:205 live"},
{(const void*)w6427, "dials.js:236 band"},
{(const void*)w6457, "dials.js:299 live"},
{(const void*)w6465, "dials.js:322 arc"},
{(const void*)w6504, "dials.js:366 pos"},
{(const void*)w6538, "dials.js:399 function"},
{(const void*)w6662, "water.js:57 level"},
{(const void*)w6670, "water.js:64 function"},
{(const void*)w6731, "germanyview.js:116 far2"},
{(const void*)w6788, "germanydom.js:43 function"},
{(const void*)w6820, "germanydom.js:105 species"},
{(const void*)w6854, "alpsview.js:61 function"},
{(const void*)w6920, "alpsview.js:153 krampus"},
{(const void*)w7004, "germanysights.js:137 farmstead"},
{(const void*)w7095, "germanyland.js:163 function"},
{(const void*)w7107, "germanyregions.js:7 day"},
{(const void*)w7296, "roadhorn.js:69 function"},
{(const void*)w7338, "roadfast.js:75 hear"},
{(const void*)w7405, "roadsolid.js:56 step"},
{(const void*)w7517, "traffic.js:173 clear"},
{(const void*)w7533, "figure.js:15 hips"},
{(const void*)w7556, "figure.js:38 squat"},
{(const void*)w7573, "figure.js:56 dance"},
{(const void*)w7633, "figure.js:116 shiver"},
{(const void*)w7644, "figure.js:128 over"},
{(const void*)w7681, "fauna.js:272 curveTo"},
{(const void*)w7696, "wildkin.js:137 monkeyWalk"},
{(const void*)w7706, "roadbeasts.js:31 function"},
{(const void*)w7791, "moonsuit.js:18 function"},
{(const void*)w8103, "stationlife.js:87 enter"},
{(const void*)w8172, "stationlife.js:170 vac"},
{(const void*)w8209, "stationlife.js:206 function"},
{(const void*)w8379, "bodylight.js:6 run3"},
{(const void*)w8406, "paint.js:91 paintOf2"},
{(const void*)w8499, "shopthings.js:1 caliper"},
{(const void*)w8562, "roadage.js:53 function"},
{(const void*)w8574, "roadage.js:71 strips"},
{(const void*)w8582, "roadage.js:78 function"},
{(const void*)w8818, "wild.js:83 at14"},
{(const void*)w9046, "shopwrecks.js:62 function"},
{(const void*)w9102, "roaddust.js:18 roll"},
{(const void*)w9171, "stills.js:15 constructor"},
{(const void*)w9223, "roadview.js:117 function"},
{(const void*)w9227, "roadview.js:123 topOf"},
{(const void*)w9291, "alpssights.js:71 function"},
{(const void*)w9337, "alpsvillage.js:24 r"},
{(const void*)f9346, "alpsvillage.js:50 h4"},
{(const void*)w9482, "alpslittles.js:66 kerbstones"},
{(const void*)w9524, "tow.js:6 function"},
{(const void*)f9627, "nevadaview.js:254 X"},
{(const void*)w9788, "nevadacanyon.js:9 strat"},
{(const void*)w9795, "nevadacanyon.js:29 share2"},
{(const void*)w9814, "nevadasights.js:6 kit3"},
{(const void*)w9838, "nevadasights.js:29 function"},
{(const void*)w9905, "nevadasights.js:112 function"},
{(const void*)w10116, "nevadacity.js:10 wash3"},
{(const void*)w10237, "africaplants.js:32 function"},
{(const void*)w10275, "africalittles.js:18 sackOf"},
{(const void*)w10292, "africalittles.js:36 each"},
{(const void*)w10316, "africalittles.js:48 function"},
{(const void*)w10338, "africalittles.js:68 goats"},
{(const void*)w10409, "africaview.js:35 function"},
{(const void*)w10415, "africaview.js:44 domes"},
{(const void*)w10442, "africaview.js:66 mosque"},
{(const void*)w10494, "stalls.js:22 function"},
{(const void*)w10523, "africamarket.js:21 function"},
{(const void*)w10690, "asiaview.js:309 function"},
{(const void*)w10729, "asiaview.js:407 function"},
{(const void*)w10760, "asiaplaces.js:30 groves2"},
{(const void*)w10779, "asiaplaces.js:168 function"},
{(const void*)w10800, "asiaplaces.js:191 flowerbeds"},
{(const void*)w10877, "africaplaces.js:90 lot"},
{(const void*)f10910, "africaplaces.js:146 q2"},
{(const void*)f11045, "africa.js:193 to"},
{(const void*)w11096, "asiabazaar.js:55 function"},
{(const void*)w11125, "asia.js:7 ridge5"},
{(const void*)w11242, "floridaview.js:175 stilthouse"},
{(const void*)w11268, "floridaview.js:208 rocketpark"},
{(const void*)w11385, "floridaplaces.js:40 springs"},
{(const void*)w11396, "floridaplaces.js:147 megayacht"},
{(const void*)w11555, "floridacity.js:25 small6"},
{(const void*)w11581, "florida.js:9 key"},
{(const void*)w11620, "florida.js:84 function"},
{(const void*)w11641, "grains.js:17 place3"},
{(const void*)w11743, "moontown.js:15 door2"},
{(const void*)w11761, "moontown.js:45 old"},
{(const void*)w11922, "moonlockview.js:16 base5"},
{(const void*)w11940, "moonlockview.js:60 function"},
{(const void*)f12171, "japankit.js:91 X"},
{(const void*)f12225, "japantokyo.js:35 q2"},
{(const void*)w12244, "japantokyo.js:156 function"},
{(const void*)f12288, "japanplaces.js:23 low9"}, {(const void*)w12288, "japanplaces.js:23 low9"},
{(const void*)w12303, "japanplaces.js:37 factoryhall"},
{(const void*)w12355, "japanplaces.js:85 skihill"},
{(const void*)w12484, "japanlittles.js:134 logs"},
{(const void*)w12522, "japanview.js:23 B8"},
{(const void*)w12582, "track.js:22 at"},
{(const void*)w12600, "stamps.js:20 paint_"},
{(const void*)w12622, "stamps.js:48 one"},
{(const void*)w12650, "rails.js:19 function"},
{(const void*)w12672, "rails.js:57 draw"},
{(const void*)f12969, "moon.js:49 line8"}, {(const void*)w12969, "moon.js:49 line8"},
{(const void*)w12983, "moon.js:65 function"},
{(const void*)f13021, "moon.js:84 top2"},
{(const void*)w13037, "moon.js:100 function"},
{(const void*)w13053, "moon.js:115 function"},
{(const void*)w13123, "moon.js:147 falls"},
{(const void*)w13194, "moon.js:221 gather"},
{(const void*)w13382, "scene.js:56 f3"},
{(const void*)f13454, "scene.js:107 open11"},
{(const void*)w13586, "scene.js:252 at14"},
{(const void*)w13702, "traffic.js:15 function"},
{(const void*)w13714, "traffic.js:65 put3"},
{(const void*)w13742, "traffic.js:129 face"},
{(const void*)w13798, "traffic.js:248 lid"},
{(const void*)w13987, "traffic.js:560 rear"},
{(const void*)w14017, "traffic.js:615 rear"},
{(const void*)w14093, "eight.js:58 front"},
{(const void*)w14146, "eight.js:649 draw"},
{(const void*)w14194, "young.js:48 second"},
{(const void*)w14305, "street.js:286 front"},
{(const void*)w14381, "icons.js:318 rear"},
{(const void*)w14487, "cars2.js:168 front"},
{(const void*)w14505, "cars2.js:327 draw"},
{(const void*)w14517, "groupc.js:3 screws"},
{(const void*)w14705, "mirror.js:8 lean3"},
{(const void*)w14852, "others.js:49 beam"},
{(const void*)w14860, "fall.js:5 mod3"},
{(const void*)w14876, "hall.js:7 after"},
{(const void*)w14952, "view.js:102 function"},
{(const void*)w15242, "cab.js:32 function"},
{(const void*)w15304, "scene.js:121 pose2"},
{(const void*)w15464, "scene.js:647 sparks"},
{(const void*)w15482, "crash.js:32 start"},
{(const void*)f15584, "strip.js:77 side7"},
{(const void*)w15601, "order.js:7 headOf"},
{(const void*)w15671, "garage.js:66 function"},
{(const void*)w15686, "garage.js:89 frame"},
{(const void*)w15692, "rival.js:3 at11"},
{(const void*)w15762, "crowd.js:241 young"},
{(const void*)w15769, "crowd.js:249 function"},
{(const void*)w15829, "surroundlife.js:29 function"},
{(const void*)w15836, "surroundlife.js:36 function"},
{(const void*)w15890, "surroundlife.js:93 function"},
{(const void*)w15933, "surroundlife.js:138 function"},
{(const void*)w15944, "surroundlife.js:151 function"},
{(const void*)w16194, "surround.js:194 spl"},
{(const void*)w16300, "station.js:126 function"},
{(const void*)w16317, "station.js:142 function"},
{(const void*)w16351, "station.js:207 function"},
{(const void*)f16358, "station.js:217 G15"},
{(const void*)f16359, "station.js:218 n3"},
{(const void*)f16394, "radio.js:53 F6"},
{(const void*)w16450, "announcer.js:82 function"},
{(const void*)w16483, "announcer.js:115 function"},
{(const void*)w16533, "stage.js:121 say5"},
{(const void*)w16844, "pad.js:45 function"},
{(const void*)w16922, "story.js:115 lines"},
{(const void*)w17013, "story.js:277 then"},
{(const void*)w17027, "story.js:304 then"},
{(const void*)w17130, "story.js:504 open8"},
{(const void*)w17191, "career.js:183 known2"},
{(const void*)w17270, "career.js:334 jobsNow"},
{(const void*)w17361, "career.js:474 ok"},
{(const void*)w17364, "career.js:501 show2"},
{(const void*)w17522, "career.js:893 kms"},
{(const void*)w17589, "career.js:946 function"},
{(const void*)w17666, "career.js:998 waiting"},
{(const void*)w17678, "careerrun.js:7 function"},
{(const void*)w17710, "careerrun.js:75 wear"},
{(const void*)w17781, "shoprudy.js:72 function"},
{(const void*)w17938, "shopollie.js:79 burrow"},
{(const void*)w17989, "shopollie.js:115 function"},
{(const void*)w18097, "shopdrive.js:1 css"},
{(const void*)w18103, "shopdrive.js:1 state"},
{(const void*)w18114, "shopdrive.js:26 light3"},
{(const void*)w18180, "shophome.js:38 overall"},
{(const void*)w18374, "shopshed.js:113 brought"},
{(const void*)w18406, "shopshed.js:204 hazyAt"},
{(const void*)w18522, "shoplife.js:37 function"},
{(const void*)w18553, "shoplife.js:47 function"},
{(const void*)w18715, "shop.js:69 X"},
{(const void*)w18782, "shopview.js:22 room"},
{(const void*)w18854, "shopdeal.js:83 over20"},
{(const void*)w18904, "shopfilm.js:35 constructor"},
{(const void*)w18912, "shopfilm.js:41 function"},
{(const void*)w18970, "firstplaces.js:86 lamps"},
{(const void*)w18982, "firstplaces.js:104 box"},
{(const void*)w19033, "firstevening.js:29 function"},
{(const void*)w19039, "firstevening.js:40 function"},
{(const void*)w19167, "tin.js:55 board"},
{(const void*)w19276, "weekcard.js:52 page3"},
{(const void*)w19281, "weekcard.js:55 function"},
{(const void*)w19338, "weekcard.js:109 live"},
{(const void*)w19363, "weekcard.js:125 before"},
{(const void*)w19390, "weekcard.js:142 kid"},
{(const void*)w19401, "weekcard.js:149 function"},
{(const void*)w19456, "weekcard.js:185 function"},
{(const void*)w19512, "storyart.js:39 chair2"},
{(const void*)w19548, "storyart.js:74 function"},
{(const void*)w19568, "storyart.js:88 function"},
{(const void*)w19634, "storyart.js:120 live"},
{(const void*)w19668, "storyart.js:132 pier"},
{(const void*)w19723, "storyart.js:165 live"},
{(const void*)w19743, "storyart.js:173 photo"},
{(const void*)w19746, "storyart.js:173 live"},
{(const void*)w19749, "storyart.js:174 live"},
{(const void*)w19754, "storyart.js:176 live"},
{(const void*)w19843, "storyart.js:207 live"},
{(const void*)w19934, "careerview.js:67 constructor"},
{(const void*)w19954, "careerview.js:79 quiet"},
{(const void*)w19976, "careerview.js:118 function"},
{(const void*)w20004, "careerview.js:151 row"},
{(const void*)w20040, "careerview.js:192 pits"},
{(const void*)w20044, "careerview.js:193 function"},
{(const void*)w20064, "careerview.js:213 function"},
{(const void*)w20257, "main.js:275 function"},
{(const void*)w20412, "main.js:426 controls"},
{(const void*)w20417, "main.js:426 blip"},
{(const void*)endOf25, nullptr}};
extern const size_t PLACED25 = sizeof PLACES25 / sizeof(Place);
